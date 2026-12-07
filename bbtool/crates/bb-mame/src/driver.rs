//! Parsing of a MAME driver C++ source into a [`MachineProfile`].
//!
//! # Scope and limits
//!
//! The parser is deliberately line-oriented: it extracts the facts `bbtool`
//! needs and records a `file:line` for each of them. It does **not** preprocess,
//! evaluate conditionals, expand function-like macros other than the ones it
//! knows, or resolve clone ROM sets.
//!
//! Understood constructs:
//!
//! - `ROM_START( machine ) … ROM_END` with `ROM_REGION`, `ROM_LOAD`,
//!   `ROM_LOAD16_BYTE`, `ROM_LOAD32_BYTE`, `ROM_CONTINUE`, `ROM_RELOAD`,
//!   `CRC()`, `SHA1()`, `NO_DUMP` and `BAD_DUMP`;
//! - `GAME` / `GAMEL` / `CONS` entries (year, name, parent, machine config,
//!   state class, company, description);
//! - `<state>::machine(machine_config &config)` and one level of composition
//!   by calls such as `bublbobl_nomcu(config);`;
//! - device declarations `<Type>(config, m_member, <clock>)` and
//!   `<Type>(config, "tag", <clock>)`, including `config.replace()` and
//!   `auto &x(Type(config, ...))`;
//! - `->set_addrmap(AS_PROGRAM, &State::fn)`;
//! - address maps with `map(a, b)` chains of `.rom()`, `.bankr()`, `.bankw()`,
//!   `.ram()`, `.share()`, `.portr()`, `.r()`, `.w()`, `.rw()`, `.nopw()`,
//!   `.nopr()`, `.unmap()` and `.mirror()`, plus one-level composition of
//!   map functions;
//! - banking: a `<Type>::*_bankswitch_w` handler containing
//!   `membank("name")->set_entry(expr)`, matched to the write entry that
//!   installs it; the bank register address is that write entry's start.
//!
//! Everything else (DIP switches, input ports, `.region()`, `.mask()`,
//! `ROM_FILL`, `ROMX_LOAD`, clone inheritance, `#ifdef` blocks) is either
//! skipped with a note in [`MachineProfile::notes`] or rejected with an
//! explicit error. Nothing is guessed: an unparsed ROM is absent, an unknown
//! CPU type becomes `CpuKind::Other`, and an unresolved clock is `0 Hz` with a
//! note.
//!
//! Note that `bb-model`'s `RomEntry` and `BankEntry` have no evidence field,
//! so only map entries, shared regions, banks and CPUs can carry `file:line`.

use std::collections::{BTreeMap, HashSet};
use std::path::{Path, PathBuf};

use bb_model::{
    Access, BankEntry, BankProfile, Cpu, CpuKind, CpuProfile, MachineProfile, MapEntry, MapKind,
    RomEntry, SharedRegion, SourceLoc,
};
use regex::Regex;

use crate::clock;
use crate::digest;
use crate::error::{Error, Result};
use crate::syntax::{self, CodeLine};

/// MAME version used when the caller does not provide one.
///
/// Only informational: it is copied into `MachineProfile::mame_version`.
pub const MAME_VERSION: &str = "0.289";

/// One named source fed to the parser.
#[derive(Debug, Clone, Copy)]
pub struct SourceFile<'a> {
    /// File name as it should appear in evidence (`bublbobl_m.cpp` or a
    /// path relative to the MAME source tree).
    pub file: &'a str,
    /// Raw file contents.
    pub text: &'a str,
}

impl<'a> SourceFile<'a> {
    /// Convenience constructor.
    pub const fn new(file: &'a str, text: &'a str) -> Self {
        Self { file, text }
    }
}

struct Doc<'a> {
    file: &'a str,
    lines: Vec<CodeLine>,
}

impl Doc<'_> {
    fn loc(&self, line: u32) -> SourceLoc {
        SourceLoc {
            file: self.file.to_owned(),
            line,
        }
    }
}

/// Parse one driver source file into a profile.
///
/// `source_sha256` must be the digest of `source` (use [`digest::sha256_hex`]);
/// the caller owns that choice so a profile can be regenerated from a
/// different checkout.
pub fn parse_driver(
    source: &str,
    machine: &str,
    source_file: &str,
    mame_version: &str,
    source_sha256: &str,
) -> Result<MachineProfile> {
    let sources = [SourceFile::new(source_file, source)];
    parse_driver_sources(&sources, machine, mame_version, source_sha256)
}

/// Parse a profile from one driver file plus companion files.
///
/// Companion files (`*_m.cpp`, `*_video.cpp`…) are only used to resolve
/// address-map functions and banking handlers; the `GAME` and `ROM_START`
/// blocks must live in the first source.
#[allow(clippy::too_many_lines)]
pub fn parse_driver_sources(
    sources: &[SourceFile<'_>],
    machine: &str,
    mame_version: &str,
    source_sha256: &str,
) -> Result<MachineProfile> {
    let Some(primary) = sources.first() else {
        return Err(Error::Unsupported("no driver source given".to_owned()));
    };
    if sources.iter().all(|source| source.text.is_empty()) {
        return Err(Error::Driver {
            file: primary.file.to_owned(),
            reason: "empty driver source".to_owned(),
        });
    }

    let docs: Vec<Doc<'_>> = sources
        .iter()
        .map(|source| Doc {
            file: source.file,
            lines: syntax::code_lines(source.text),
        })
        .collect();
    let defines = collect_defines(&docs);

    let rom_span = find_rom_block(&docs, machine)?;
    let game = parse_game(&docs, machine)?;
    let mut notes = Vec::new();

    if game.parent.is_some() {
        notes.push(format!(
            "machine {machine} is a clone; ROMs inherited from the parent set are not merged"
        ));
    }

    let rom_block = parse_rom_block(&docs[rom_span.0], rom_span.1, rom_span.2, machine);
    notes.extend(rom_block.notes);

    let (decls, addrmaps) = collect_machine_config(
        &docs,
        &game.state_class,
        &game.machine_config,
        &defines,
        &mut notes,
    );

    let mut seen_tags = HashSet::new();
    let mut extras = 0u8;
    let mut cpus = Vec::new();
    for decl in decls {
        if !seen_tags.insert(decl.tag.clone()) {
            notes.push(format!(
                "duplicate CPU declaration for tag {:?} ignored",
                decl.tag
            ));
            continue;
        }
        let slot = slot_for_tag(&decl.tag, &mut extras);
        let mut cpu = CpuProfile {
            slot,
            tag: decl.tag.clone(),
            kind: decl.kind,
            clock_hz: decl.clock_hz,
            map: Vec::new(),
            reset_vector: None,
            irq_vector: None,
            notes: decl.notes,
        };
        if let Some(map_fn) = addrmaps.get(&decl.var) {
            let mut stack = vec![map_fn.clone()];
            cpu.map = parse_map_fn(&docs, map_fn, &mut notes, &mut stack);
        } else {
            cpu.notes.push(format!(
                "{}: no AS_PROGRAM address map declared (internal or unmapped)",
                decl.tag
            ));
        }
        cpus.push(cpu);
    }
    cpus.sort_by_key(|cpu| cpu.slot);

    for cpu in &mut cpus {
        cpu.map.sort_by_key(|entry| (entry.start, entry.end));
        let mut unique: Vec<MapEntry> = Vec::with_capacity(cpu.map.len());
        for entry in cpu.map.drain(..) {
            if !unique.contains(&entry) {
                unique.push(entry);
            }
        }
        cpu.map = unique;
    }

    let shared = collect_shared(&cpus, &mut notes);
    let banks = collect_banks(&docs, &cpus, &rom_block.regions);

    for cpu in &cpus {
        if cpu.kind.is_z80() && cpu.clock_hz == 0 {
            notes.push(format!("{}: clock could not be evaluated", cpu.tag));
        }
    }
    notes.push(
        "DIP switches and input ports are not parsed: PORT_START blocks are out of scope"
            .to_owned(),
    );

    dedupe_notes(&mut notes);
    let mut profile = MachineProfile {
        schema_version: MachineProfile::SCHEMA_VERSION,
        id: machine.to_owned(),
        description: game.description,
        year: game.year,
        manufacturer: game.manufacturer,
        mame_version: mame_version.to_owned(),
        source_file: primary.file.to_owned(),
        source_sha256: source_sha256.to_owned(),
        cpus,
        roms: rom_block.roms,
        banks,
        shared,
        dips: Vec::new(),
        notes,
    };
    dedupe_notes(&mut profile.notes);
    Ok(profile)
}

/// Parse a machine from its driver file, then parse sibling `.cpp` files when
/// the banking handler lives outside the main driver (e.g. `bublbobl_m.cpp`).
pub fn parse_project(
    machine: &str,
    driver_path: &Path,
    mame_version: &str,
) -> Result<MachineProfile> {
    let main_text =
        std::fs::read_to_string(driver_path).map_err(|error| Error::io(driver_path, error))?;
    let sha = digest::sha256_hex(main_text.as_bytes());
    let main_file = file_label(driver_path);
    let mut profile = parse_driver(&main_text, machine, &main_file, mame_version, &sha)?;

    if profile.banks.is_empty() {
        let mut extras: Vec<(String, String)> = Vec::new();
        let directory = driver_path.parent().unwrap_or_else(|| Path::new("."));
        let mut siblings: Vec<PathBuf> = std::fs::read_dir(directory)
            .map_err(|error| Error::io(directory, error))?
            .filter_map(|entry| entry.ok().map(|entry| entry.path()))
            .filter(|path| path.extension().is_some_and(|ext| ext == "cpp"))
            .filter(|path| path != driver_path)
            .collect();
        siblings.sort();
        for sibling in siblings {
            let text =
                std::fs::read_to_string(&sibling).map_err(|error| Error::io(&sibling, error))?;
            let needed = profile
                .cpus
                .iter()
                .flat_map(|cpu| cpu.map.iter())
                .filter_map(|entry| entry.handler.as_deref())
                .any(|handler| text.contains(&format!("::{handler}(")));
            if needed {
                extras.push((file_label(&sibling), text));
            }
        }
        if !extras.is_empty() {
            let mut sources = vec![SourceFile::new(main_file.as_str(), main_text.as_str())];
            for (file, text) in &extras {
                sources.push(SourceFile::new(file.as_str(), text.as_str()));
            }
            profile = parse_driver_sources(&sources, machine, mame_version, &sha)?;
        }
    }
    Ok(profile)
}

fn file_label(path: &Path) -> String {
    path.file_name().map_or_else(
        || path.display().to_string(),
        |name| name.to_string_lossy().into_owned(),
    )
}

/// Find the `.cpp` file of `machine` under `source_dir`.
///
/// Exact `<machine>.cpp` name match first (the MAME convention); otherwise the
/// first `.cpp` whose name contains the machine name and whose text has a
/// matching `ROM_START`.
pub fn locate_driver_file(source_dir: &Path, machine: &str) -> Result<PathBuf> {
    if !source_dir.is_dir() {
        return Err(Error::DriverSourceNotFound(
            machine.to_owned(),
            source_dir.to_path_buf(),
        ));
    }
    let mut files = Vec::new();
    collect_cpp(source_dir, 0, &mut files);
    files.sort();

    let wanted = format!("{machine}.cpp");
    if let Some(exact) = files
        .iter()
        .find(|path| path.file_name().is_some_and(|name| name == wanted.as_str()))
    {
        return Ok(exact.clone());
    }

    let needle = format!("ROM_START({machine}");
    let pattern = Regex::new(&format!(
        r"ROM_START\s*\(\s*{}\s*\)",
        regex::escape(machine)
    ))
    .expect("static pattern");
    for candidate in &files {
        let Some(name) = candidate.file_name().and_then(|name| name.to_str()) else {
            continue;
        };
        if !name.contains(machine) && !candidate.to_string_lossy().contains(machine) {
            continue;
        }
        let Ok(text) = std::fs::read_to_string(candidate) else {
            continue;
        };
        if text.contains(&needle) || pattern.is_match(&text) {
            return Ok(candidate.clone());
        }
    }
    Err(Error::DriverSourceNotFound(
        machine.to_owned(),
        source_dir.to_path_buf(),
    ))
}

fn collect_cpp(directory: &Path, depth: usize, out: &mut Vec<PathBuf>) {
    if depth > 8 || out.len() > 50_000 {
        return;
    }
    let Ok(entries) = std::fs::read_dir(directory) else {
        return;
    };
    for entry in entries.flatten() {
        let path = entry.path();
        if path.is_dir() {
            let skip = path
                .file_name()
                .and_then(|name| name.to_str())
                .is_some_and(|name| name.starts_with('.') || name == "build" || name == "3rdparty");
            if !skip {
                collect_cpp(&path, depth + 1, out);
            }
        } else if path.extension().is_some_and(|ext| ext == "cpp") {
            out.push(path);
        }
    }
}

// ---------------------------------------------------------------------------
// #define and constants
// ---------------------------------------------------------------------------

fn collect_defines(docs: &[Doc<'_>]) -> BTreeMap<String, String> {
    static RE: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    let re = RE.get_or_init(|| {
        Regex::new(r"^\s*#define\s+([A-Za-z_]\w*)\s+(.+?)\s*$").expect("static pattern")
    });
    let mut defines = BTreeMap::new();
    for doc in docs {
        for line in &doc.lines {
            let text = line.code.trim_end();
            if !text.trim_start().starts_with("#define") {
                continue;
            }
            let Some(caps) = re.captures(text) else {
                continue;
            };
            let name = caps.get(1).map(|m| m.as_str().to_owned());
            let value = caps.get(2).map(|m| m.as_str().trim().to_owned());
            if let (Some(name), Some(value)) = (name, value) {
                // Drop a trailing comment marker and macro continuations.
                let value = value.trim_end_matches('\\').trim().to_owned();
                defines.entry(name).or_insert(value);
            }
        }
    }
    defines
}

// ---------------------------------------------------------------------------
// GAME entry
// ---------------------------------------------------------------------------

struct GameInfo {
    year: u16,
    manufacturer: String,
    description: String,
    machine_config: String,
    state_class: String,
    parent: Option<String>,
}

fn parse_game(docs: &[Doc<'_>], machine: &str) -> Result<GameInfo> {
    for doc in docs {
        for (line, text) in syntax::statements(&doc.lines, 0, doc.lines.len()) {
            let cleaned = text.trim().trim_start_matches('{').trim();
            let Some((callee, args)) = syntax::call_parts(cleaned) else {
                continue;
            };
            if !matches!(callee, "GAME" | "GAMEL" | "CONS") {
                continue;
            }
            let fields = syntax::split_args(args);
            if fields.len() < 10 || fields[1] != machine {
                continue;
            }
            let year = syntax::parse_number(fields[0]).ok_or_else(|| Error::Driver {
                file: doc.file.to_owned(),
                reason: format!("GAME {machine}: invalid year {:?}", fields[0]),
            })?;
            let year = u16::try_from(year).map_err(|_| Error::Driver {
                file: doc.file.to_owned(),
                reason: format!("GAME {machine}: year {year} out of range"),
            })?;
            let manufacturer = syntax::unquote(fields[8]).unwrap_or_default();
            let description = syntax::unquote(fields[9]).unwrap_or_default();
            let parent = if fields[2] == "0" {
                None
            } else {
                Some(fields[2].to_owned())
            };
            let machine_config = fields[3].to_owned();
            let state_class = fields[5].to_owned();
            let _ = line;
            return Ok(GameInfo {
                year,
                manufacturer,
                description,
                machine_config,
                state_class,
                parent,
            });
        }
    }
    Err(Error::MachineNotFound {
        machine: machine.to_owned(),
        file: docs
            .first()
            .map_or_else(String::new, |doc| doc.file.to_owned()),
    })
}

// ---------------------------------------------------------------------------
// ROM_START block
// ---------------------------------------------------------------------------

struct RomBlock {
    roms: Vec<RomEntry>,
    regions: BTreeMap<String, u32>,
    notes: Vec<String>,
}

fn find_rom_block(docs: &[Doc<'_>], machine: &str) -> Result<(usize, usize, usize)> {
    let pattern = format!(r"ROM_START\s*\(\s*{}\s*\)", regex::escape(machine));
    let re = Regex::new(&pattern).expect("static pattern");
    for (index, doc) in docs.iter().enumerate() {
        for (line_index, line) in doc.lines.iter().enumerate() {
            if re.is_match(&line.code) {
                let end = doc.lines[line_index..]
                    .iter()
                    .position(|candidate| candidate.code.contains("ROM_END"))
                    .map(|offset| line_index + offset);
                let Some(end) = end else {
                    return Err(Error::Driver {
                        file: doc.file.to_owned(),
                        reason: format!("ROM_START({machine}) has no ROM_END"),
                    });
                };
                return Ok((index, line_index, end));
            }
        }
    }
    Err(Error::MachineNotFound {
        machine: machine.to_owned(),
        file: docs
            .first()
            .map_or_else(String::new, |doc| doc.file.to_owned()),
    })
}

#[allow(clippy::too_many_lines)]
fn parse_rom_block(doc: &Doc<'_>, start: usize, end: usize, machine: &str) -> RomBlock {
    let statements = syntax::statements(&doc.lines, start, end);
    let mut roms = Vec::new();
    let mut regions = BTreeMap::new();
    let mut notes = Vec::new();
    let mut current_region: Option<String> = None;
    let mut cursors: BTreeMap<String, u32> = BTreeMap::new();
    let mut last_rom: BTreeMap<String, String> = BTreeMap::new();

    for (line, text) in statements {
        let cleaned = text
            .trim()
            .trim_start_matches('{')
            .trim_end_matches('}')
            .trim();
        let Some((callee, args)) = syntax::call_parts(cleaned) else {
            continue;
        };
        let fields = syntax::split_args(args);
        match callee {
            "ROM_REGION" => {
                if fields.len() < 2 {
                    notes.push(format!("{machine}: malformed ROM_REGION at line {line}"));
                    continue;
                }
                let Some(size) = syntax::parse_number(fields[0]) else {
                    notes.push(format!(
                        "{machine}: ROM_REGION at line {line} has a non-numeric size {:?}",
                        fields[0]
                    ));
                    continue;
                };
                let Some(tag) = syntax::unquote(fields[1]) else {
                    notes.push(format!(
                        "{machine}: ROM_REGION at line {line} has no quoted tag"
                    ));
                    continue;
                };
                if fields
                    .iter()
                    .any(|field| field.contains("ROMREGION_INVERT"))
                {
                    notes.push(format!("region {tag}: ROMREGION_INVERT is not modelled"));
                }
                if fields.iter().any(|field| field.contains("ROMREGION_ERASE")) {
                    notes.push(format!("region {tag}: ROMREGION_ERASE is not modelled"));
                }
                regions.insert(tag.clone(), size);
                cursors.insert(tag.clone(), 0);
                current_region = Some(tag);
            }
            "ROM_LOAD" | "ROM_LOAD16_BYTE" | "ROM_LOAD32_BYTE" | "ROM_LOAD16_WORD_SWAP" => {
                let Some(region) = current_region.clone() else {
                    notes.push(format!(
                        "{machine}: {callee} at line {line} outside a ROM_REGION"
                    ));
                    continue;
                };
                if fields.len() < 3 {
                    notes.push(format!(
                        "{machine}: {callee} at line {line}: too few arguments"
                    ));
                    continue;
                }
                let Some(name) = syntax::unquote(fields[0]) else {
                    notes.push(format!("{machine}: {callee} at line {line}: no ROM name"));
                    continue;
                };
                let Some(raw_offset) = syntax::parse_number(fields[1]) else {
                    notes.push(format!(
                        "{machine}: {callee} {name}: invalid offset {:?}",
                        fields[1]
                    ));
                    continue;
                };
                let Some(size) = syntax::parse_number(fields[2]) else {
                    notes.push(format!(
                        "{machine}: {callee} {name}: invalid size {:?}",
                        fields[2]
                    ));
                    continue;
                };
                let hash = fields.get(3).copied().unwrap_or_default();
                let offset = match callee {
                    "ROM_LOAD16_BYTE" | "ROM_LOAD16_WORD_SWAP" => raw_offset & !1,
                    "ROM_LOAD32_BYTE" => raw_offset & !3,
                    _ => raw_offset,
                };
                if hash.contains("NO_DUMP") {
                    notes.push(format!(
                        "region {region}: {name} has no dump; entry skipped"
                    ));
                    cursors.insert(region.clone(), offset.saturating_add(size));
                    continue;
                }
                let Some(crc) = extract_hash(hash, "CRC") else {
                    notes.push(format!("region {region}: {name} has no CRC; entry skipped"));
                    cursors.insert(region.clone(), offset.saturating_add(size));
                    continue;
                };
                let loadflag = match callee {
                    "ROM_LOAD16_BYTE" => Some("load16_byte".to_owned()),
                    "ROM_LOAD32_BYTE" => Some("load32_byte".to_owned()),
                    _ if hash.contains("BAD_DUMP") => Some("bad_dump".to_owned()),
                    _ => None,
                };
                roms.push(RomEntry {
                    name: name.clone(),
                    size,
                    crc: crc.to_ascii_lowercase(),
                    sha1: extract_hash(hash, "SHA1").map(|value| value.to_ascii_lowercase()),
                    region: region.clone(),
                    offset,
                    loadflag,
                });
                cursors.insert(region.clone(), offset.saturating_add(size));
                last_rom.insert(region, name);
            }
            "ROM_CONTINUE" | "ROM_RELOAD" => {
                let Some(region) = current_region.clone() else {
                    notes.push(format!(
                        "{machine}: {callee} at line {line} outside a ROM_REGION"
                    ));
                    continue;
                };
                let Some(name) = last_rom.get(&region).cloned() else {
                    notes.push(format!(
                        "{machine}: {callee} at line {line} has no preceding ROM_LOAD"
                    ));
                    continue;
                };
                let (offset, size) = match fields.as_slice() {
                    [offset, size] => (syntax::parse_number(offset), syntax::parse_number(size)),
                    [size] => (None, syntax::parse_number(size)),
                    _ => (None, None),
                };
                let region_size = regions.get(&region).copied().unwrap_or(0);
                let offset = offset.unwrap_or_else(|| cursors.get(&region).copied().unwrap_or(0));
                let size = size.unwrap_or_else(|| region_size.saturating_sub(offset));
                if size == 0 {
                    notes.push(format!(
                        "{machine}: {callee} {name} at line {line}: cannot infer size"
                    ));
                    continue;
                }
                let Some(crc) = roms
                    .iter()
                    .rev()
                    .find(|rom| rom.name == name)
                    .map(|rom| rom.crc.clone())
                else {
                    notes.push(format!(
                        "{machine}: {callee} {name} at line {line}: original CRC unknown"
                    ));
                    continue;
                };
                let loadflag = if callee == "ROM_CONTINUE" {
                    "continue"
                } else {
                    "reload"
                };
                roms.push(RomEntry {
                    name,
                    size,
                    crc,
                    sha1: None,
                    region: region.clone(),
                    offset,
                    loadflag: Some(loadflag.to_owned()),
                });
                cursors.insert(region, offset.saturating_add(size));
            }
            "ROM_FILL" | "ROMX_LOAD" | "ROM_LOAD_OPTIONAL" => {
                notes.push(format!(
                    "{machine}: {callee} at line {line} is not modelled; entry skipped"
                ));
            }
            _ => {}
        }
    }
    RomBlock {
        roms,
        regions,
        notes,
    }
}
fn extract_hash(hash: &str, kind: &str) -> Option<String> {
    static CRC: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    static SHA: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    let re = match kind {
        "CRC" => CRC
            .get_or_init(|| Regex::new(r"CRC\s*\(\s*([0-9A-Fa-f]+)\s*\)").expect("static pattern")),
        _ => SHA.get_or_init(|| {
            Regex::new(r"SHA1\s*\(\s*([0-9A-Fa-f]+)\s*\)").expect("static pattern")
        }),
    };
    re.captures(hash)
        .and_then(|caps| caps.get(1).map(|m| m.as_str().to_owned()))
}

// ---------------------------------------------------------------------------
// machine_config: CPUs and address map bindings
// ---------------------------------------------------------------------------

struct CpuDecl {
    var: String,
    tag: String,
    kind: CpuKind,
    clock_hz: u64,
    notes: Vec<String>,
}

fn collect_machine_config(
    docs: &[Doc<'_>],
    class: &str,
    entry: &str,
    defines: &BTreeMap<String, String>,
    notes: &mut Vec<String>,
) -> (Vec<CpuDecl>, BTreeMap<String, String>) {
    let mut decls = Vec::new();
    let mut addrmaps = BTreeMap::new();
    let mut visited = HashSet::new();
    visit_config(
        docs,
        class,
        entry,
        defines,
        &mut decls,
        &mut addrmaps,
        &mut visited,
        notes,
    );
    (decls, addrmaps)
}

#[allow(clippy::too_many_arguments)]
fn visit_config(
    docs: &[Doc<'_>],
    class: &str,
    name: &str,
    defines: &BTreeMap<String, String>,
    decls: &mut Vec<CpuDecl>,
    addrmaps: &mut BTreeMap<String, String>,
    visited: &mut HashSet<String>,
    notes: &mut Vec<String>,
) {
    if !visited.insert(name.to_owned()) {
        return;
    }
    let Some((doc_index, open, close)) = find_body(docs, name, "machine_config") else {
        notes.push(format!(
            "machine_config {class}::{name} not found; CPUs of this block are missing"
        ));
        return;
    };
    let doc = &docs[doc_index];
    for (line, text) in syntax::statements(&doc.lines, open, close + 1) {
        let cleaned = text
            .trim()
            .trim_start_matches('{')
            .trim_end_matches('}')
            .trim();
        if cleaned.is_empty() {
            continue;
        }
        if let Some((callee, args)) = syntax::call_parts(cleaned)
            && args.trim() == "config"
        {
            visit_config(
                docs, class, callee, defines, decls, addrmaps, visited, notes,
            );
            continue;
        }
        if let Some(caps) = addrmap_regex().captures(cleaned)
            && let (Some(var), Some(func)) = (caps.get(1), caps.get(2))
        {
            addrmaps.insert(var.as_str().to_owned(), func.as_str().to_owned());
        }
        if let Some(caps) = vblank_regex().captures(cleaned)
            && let Some(var) = caps.get(1)
        {
            notes.push(format!(
                "{}: vblank interrupt wired at {}:{}",
                var.as_str(),
                doc.file,
                line
            ));
        }
        if cleaned.contains("set_irq_acknowledge_callback") {
            notes.push(format!(
                "{}: IRQ acknowledge callback set at {}:{}",
                cleaned.split("->").next().unwrap_or("cpu").trim(),
                doc.file,
                line
            ));
        }
        let Some(caps) = device_regex().captures(cleaned) else {
            continue;
        };
        let member = caps.get(1).map(|m| m.as_str().to_owned());
        let Some(device) = caps.get(2) else {
            continue;
        };
        let device = device.as_str();
        let target = caps
            .get(3)
            .map(|m| m.as_str().to_owned())
            .or_else(|| caps.get(4).map(|m| m.as_str().to_owned()))
            .or_else(|| member.clone())
            .unwrap_or_default();
        let tag = target.strip_prefix("m_").unwrap_or(&target).to_owned();
        if !is_cpu_type(device) && !is_cpu_tag(&tag) {
            continue;
        }
        let var = target.clone();
        let clock_text = clock_after(cleaned, caps.get(0).map_or(0, |m| m.end()));
        let mut decl_notes = Vec::new();
        let clock_hz = if let Some(expr) = clock_text {
            match clock::evaluate_with_defines(expr, defines) {
                Ok(value) => value,
                Err(error) => {
                    decl_notes.push(format!("clock {expr:?} not evaluated: {error}"));
                    0
                }
            }
        } else {
            decl_notes.push("clock expression not found".to_owned());
            0
        };
        let kind = cpu_kind(device);
        if matches!(kind, CpuKind::Other { .. }) {
            decl_notes.push(format!(
                "unknown CPU type {device} kept as Other (slot {tag})"
            ));
        }
        decls.push(CpuDecl {
            var,
            tag,
            kind,
            clock_hz,
            notes: decl_notes,
        });
    }
}

fn addrmap_regex() -> &'static Regex {
    static RE: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    RE.get_or_init(|| {
        Regex::new(
            r"([A-Za-z_]\w*)\s*->\s*set_addrmap\s*\(\s*AS_PROGRAM\s*,\s*&\s*[A-Za-z_]\w*\s*::\s*([A-Za-z_]\w*)",
        )
        .expect("static pattern")
    })
}

fn vblank_regex() -> &'static Regex {
    static RE: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    RE.get_or_init(|| Regex::new(r"([A-Za-z_]\w*)\s*->\s*set_vblank_int").expect("static pattern"))
}

fn device_regex() -> &'static Regex {
    static RE: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    RE.get_or_init(|| {
        Regex::new(
            r#"(?:(?:auto\s*&\s*|&\s*)([A-Za-z_]\w*)\s*\(\s*)?([A-Za-z_]\w*)\s*\(\s*config(?:\.replace\(\))?\s*,\s*(?:"([^"]*)"|([A-Za-z_]\w*))\s*,"#,
        )
        .expect("static pattern")
    })
}

fn clock_after(text: &str, start: usize) -> Option<&str> {
    let rest = &text[start.min(text.len())..];
    let mut depth = 0i32;
    for (offset, ch) in rest.char_indices() {
        match ch {
            '(' => depth += 1,
            ')' | ',' if depth == 0 => return Some(rest[..offset].trim()),
            ')' => depth -= 1,
            _ => {}
        }
    }
    None
}

fn is_cpu_type(device: &str) -> bool {
    const KNOWN: [&str; 40] = [
        "Z80",
        "Z80A",
        "Z84C00",
        "M6800",
        "M6801",
        "M6801U3",
        "M6801U4",
        "M6802",
        "M6803",
        "M6808",
        "M6809",
        "MC6809",
        "MC6809E",
        "HD6301",
        "HD63701",
        "M68705P3",
        "M68705P5",
        "M68705U3",
        "I8035",
        "I8039",
        "I8048",
        "I8049",
        "I8051",
        "I8085",
        "I8748",
        "I8749",
        "TAITO68705_MCU",
        "M6502",
        "M6510",
        "R6502",
        "M68000",
        "M68010",
        "M68K",
        "Z8000",
        "R3000",
        "ARM7",
        "I386",
        "I80186",
        "MCS48",
        "M68705",
    ];
    KNOWN.contains(&device)
}

fn is_cpu_tag(tag: &str) -> bool {
    tag.ends_with("cpu") || tag.ends_with("mcu") || tag == "master" || tag == "slave"
}

fn cpu_kind(device: &str) -> CpuKind {
    match device {
        "Z80" | "Z80A" | "Z84C00" | "Z8400" => CpuKind::Z80,
        "M6801U4" | "MC6801U4" => CpuKind::M6801U4,
        "M6803" | "MC6803" => CpuKind::M6803,
        "M6809" | "MC6809" | "MC6809E" => CpuKind::M6809,
        other => CpuKind::Other {
            name: other.to_owned(),
        },
    }
}

fn slot_for_tag(tag: &str, extras: &mut u8) -> Cpu {
    if tag.ends_with("maincpu") || tag == "master" {
        Cpu::Master
    } else if tag.ends_with("subcpu") || tag == "slave" {
        Cpu::Slave
    } else if tag.ends_with("audiocpu") || tag.ends_with("soundcpu") || tag == "sound" {
        Cpu::Sound
    } else if tag == "mcu" || tag.ends_with("mcu") {
        Cpu::Mcu
    } else {
        let index = *extras;
        *extras = extras.saturating_add(1);
        Cpu::Extra(index)
    }
}

fn find_body(docs: &[Doc<'_>], name: &str, signature_hint: &str) -> Option<(usize, usize, usize)> {
    let pattern = format!(
        r"::\s*{}\s*\(\s*{}\s*&",
        regex::escape(name),
        regex::escape(signature_hint)
    );
    let re = Regex::new(&pattern).ok()?;
    for (doc_index, doc) in docs.iter().enumerate() {
        for (line_index, line) in doc.lines.iter().enumerate() {
            if !re.is_match(&line.code) {
                continue;
            }
            let mut open = line_index;
            while open < doc.lines.len() && !doc.lines[open].code.contains('{') {
                open += 1;
            }
            if open >= doc.lines.len() {
                continue;
            }
            if let Some((_, close)) = syntax::brace_span(&doc.lines, open) {
                return Some((doc_index, open, close));
            }
        }
    }
    None
}

// ---------------------------------------------------------------------------
// Address maps
// ---------------------------------------------------------------------------

fn parse_map_fn(
    docs: &[Doc<'_>],
    name: &str,
    notes: &mut Vec<String>,
    stack: &mut Vec<String>,
) -> Vec<MapEntry> {
    if stack.len() > 6 {
        notes.push(format!(
            "address map composition too deep at {name}; recursion stopped"
        ));
        return Vec::new();
    }
    let Some((doc_index, open, close)) = find_map_body(docs, name) else {
        notes.push(format!("address map {name} not found"));
        return Vec::new();
    };
    let doc = &docs[doc_index];
    let mut entries = Vec::new();
    for (line, text) in syntax::statements(&doc.lines, open, close + 1) {
        let cleaned = text
            .trim()
            .trim_start_matches('{')
            .trim_end_matches('}')
            .trim();
        if cleaned.is_empty() {
            continue;
        }
        let is_map_entry = cleaned
            .strip_prefix("map")
            .is_some_and(|rest| rest.trim_start().starts_with('('));
        if is_map_entry {
            if let Some(entry) = parse_map_entry(doc, line, cleaned, notes) {
                entries.push(entry);
            }
            continue;
        }
        if let Some((callee, args)) = syntax::call_parts(cleaned) {
            if callee == "map" {
                if let Some(entry) = parse_map_entry(doc, line, cleaned, notes) {
                    entries.push(entry);
                }
            } else if args.trim() == "map" && !stack.iter().any(|item| item == callee) {
                stack.push(callee.to_owned());
                entries.extend(parse_map_fn(docs, callee, notes, stack));
                stack.pop();
            }
            continue;
        }
        notes.push(format!(
            "{}:{}: map statement not understood: {cleaned}",
            doc.file, line
        ));
    }
    entries
}

fn find_map_body(docs: &[Doc<'_>], name: &str) -> Option<(usize, usize, usize)> {
    let pattern = format!(r"::\s*{}\s*\(\s*address_map\s*&", regex::escape(name));
    let re = Regex::new(&pattern).ok()?;
    for (doc_index, doc) in docs.iter().enumerate() {
        for (line_index, line) in doc.lines.iter().enumerate() {
            if !re.is_match(&line.code) {
                continue;
            }
            let mut open = line_index;
            while open < doc.lines.len() && !doc.lines[open].code.contains('{') {
                open += 1;
            }
            if open >= doc.lines.len() {
                continue;
            }
            if let Some((_, close)) = syntax::brace_span(&doc.lines, open) {
                return Some((doc_index, open, close));
            }
        }
    }
    None
}

struct EntryBuilder {
    kind: Option<MapKind>,
    read: bool,
    write: bool,
    mirror: Option<u32>,
    handler: Option<String>,
    device: Option<String>,
}

#[allow(clippy::too_many_lines)]
fn parse_map_entry(
    doc: &Doc<'_>,
    line: u32,
    statement: &str,
    notes: &mut Vec<String>,
) -> Option<MapEntry> {
    let open = statement.find('(')?;
    let close = syntax::matching_paren(statement, open)?;
    let fields = syntax::split_args(&statement[open + 1..close]);
    if fields.len() != 2 {
        notes.push(format!(
            "{}:{line}: map() with {} ranges is not supported: {statement}",
            doc.file,
            fields.len()
        ));
        return None;
    }
    let start = syntax::parse_number(fields[0])?;
    let end = syntax::parse_number(fields[1])?;
    let mut builder = EntryBuilder {
        kind: None,
        read: false,
        write: false,
        mirror: None,
        handler: None,
        device: None,
    };

    let rest = &statement[close + 1..];
    let mut cursor = 0usize;
    while let Some(caps) = method_regex().captures(&rest[cursor..]) {
        let Some(whole) = caps.get(0) else {
            break;
        };
        let name = caps.get(1).map_or("", |m| m.as_str()).to_owned();
        let method_open = cursor + whole.end() - 1;
        let Some(method_close) = syntax::matching_paren(rest, method_open) else {
            notes.push(format!(
                "{}:{line}: unterminated .{name}() in map entry",
                doc.file
            ));
            break;
        };
        let args = &rest[method_open + 1..method_close];
        cursor = method_close + 1;
        apply_method(&mut builder, &name, args, doc, line, notes);
    }

    let kind = builder.kind.unwrap_or_else(|| {
        notes.push(format!(
            "{}:{line}: map {:04X}-{:04X} has no terminal method; kept as unmapped",
            doc.file, start, end
        ));
        MapKind::Unmapped
    });
    let access = match (builder.read, builder.write) {
        (true, false) => Access::Read,
        (false, true) => Access::Write,
        _ => Access::ReadWrite,
    };
    Some(MapEntry {
        start,
        end,
        kind,
        access,
        mirror: builder.mirror,
        handler: builder.handler,
        device: builder.device,
        evidence: doc.loc(line),
    })
}

fn method_regex() -> &'static Regex {
    static RE: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    RE.get_or_init(|| Regex::new(r"\.\s*([A-Za-z_]\w*)\s*\(").expect("static pattern"))
}

fn apply_method(
    builder: &mut EntryBuilder,
    name: &str,
    args: &str,
    doc: &Doc<'_>,
    line: u32,
    notes: &mut Vec<String>,
) {
    let first = syntax::split_args(args)
        .first()
        .copied()
        .unwrap_or("")
        .to_owned();
    match name {
        "rom" => {
            builder.kind.get_or_insert(MapKind::Rom);
            builder.read = true;
        }
        "bankr" | "bankw" => {
            let bank = syntax::first_string(args).unwrap_or_else(|| "unknown".to_owned());
            builder.kind.get_or_insert(MapKind::BankWindow { bank });
            if name == "bankr" {
                builder.read = true;
            } else {
                builder.write = true;
            }
        }
        "ram" => {
            if !matches!(builder.kind, Some(MapKind::SharedRam { .. })) {
                builder.kind.get_or_insert(MapKind::Ram);
            }
            builder.read = true;
            builder.write = true;
        }
        "share" => {
            let share = syntax::first_string(args).unwrap_or_else(|| "unknown".to_owned());
            builder.kind = Some(MapKind::SharedRam { share });
        }
        "portr" | "portw" => {
            builder.kind.get_or_insert(MapKind::Port);
            if name == "portr" {
                builder.read = true;
            } else {
                builder.write = true;
            }
        }
        "r" | "w" | "rw" => {
            builder.kind.get_or_insert(MapKind::Io);
            if matches!(name, "r" | "rw") {
                builder.read = true;
            }
            if matches!(name, "w" | "rw") {
                builder.write = true;
            }
            if builder.handler.is_none() {
                builder.handler = func_handler(args);
            }
            if builder.device.is_none() && syntax::unquote(&first).is_some() {
                builder.device = syntax::unquote(&first);
            }
        }
        "nopw" | "nopr" | "unmap" => {
            builder.kind.get_or_insert(MapKind::Unmapped);
            builder.read |= name != "nopw";
            builder.write |= name != "nopr";
        }
        "mirror" => {
            builder.mirror = syntax::parse_number(&first);
            if builder.mirror.is_none() {
                notes.push(format!(
                    "{}:{line}: .mirror({first}) is not a numeric mask",
                    doc.file
                ));
            }
        }
        "mask" => notes.push(format!(
            "{}:{line}: .mask({first}) is not modelled",
            doc.file
        )),
        other => notes.push(format!(
            "{}:{line}: address map method .{other}() is not modelled",
            doc.file
        )),
    }
}

fn func_handler(args: &str) -> Option<String> {
    static RE: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    let re = RE.get_or_init(|| {
        Regex::new(r"FUNC\s*\(\s*([A-Za-z_][A-Za-z0-9_:]*)").expect("static pattern")
    });
    re.captures(args).and_then(|caps| {
        caps.get(1)
            .map(|m| syntax::last_component(m.as_str()).to_owned())
    })
}

// ---------------------------------------------------------------------------
// Shared regions and banking
// ---------------------------------------------------------------------------

fn collect_shared(cpus: &[CpuProfile], notes: &mut Vec<String>) -> Vec<SharedRegion> {
    let mut shared: Vec<SharedRegion> = Vec::new();
    for cpu in cpus {
        for entry in &cpu.map {
            let MapKind::SharedRam { share } = &entry.kind else {
                continue;
            };
            let size = entry.size();
            if let Some(existing) = shared.iter_mut().find(|item| &item.name == share) {
                if existing.size != size {
                    notes.push(format!(
                        "shared region {share}: size {size:#X} on {} differs from {:#X}; keeping first",
                        cpu.slot, existing.size
                    ));
                }
                if !existing.consumers.contains(&cpu.slot) {
                    existing.consumers.push(cpu.slot);
                }
            } else {
                shared.push(SharedRegion {
                    name: share.clone(),
                    size,
                    consumers: vec![cpu.slot],
                    evidence: entry.evidence.clone(),
                });
            }
        }
    }
    shared.sort_by(|a, b| a.name.cmp(&b.name));
    shared
}

fn collect_banks(
    docs: &[Doc<'_>],
    cpus: &[CpuProfile],
    regions: &BTreeMap<String, u32>,
) -> Vec<BankProfile> {
    let mut banks = Vec::new();
    for cpu in cpus {
        for entry in &cpu.map {
            if !matches!(entry.access, Access::Write | Access::ReadWrite) {
                continue;
            }
            let Some(handler) = entry.handler.clone() else {
                continue;
            };
            if handler.is_empty() {
                continue;
            }
            let Some((doc_index, line, bank_name, expression)) = find_bank_switch(docs, &handler)
            else {
                continue;
            };
            let region = cpu.tag.clone();
            let region_size = regions.get(&region).copied().unwrap_or(0);
            let window = cpu
                .map
                .iter()
                .find_map(|window| match &window.kind {
                    MapKind::BankWindow { bank } if bank == &bank_name => Some(window.size()),
                    _ => None,
                })
                .unwrap_or_else(|| entry.size());
            let (mut entries, mut bank_notes) =
                bank_entries(&bank_name, &expression, window, region_size, &region);
            if let Some((start, count, base, stride)) = configure_entries_layout(docs, &bank_name) {
                let mut built = Vec::new();
                for step in 0..count {
                    let Some(index) = start.checked_add(step).and_then(|v| u8::try_from(v).ok())
                    else {
                        continue;
                    };
                    let Some(offset) = base.checked_add(step.saturating_mul(stride)) else {
                        continue;
                    };
                    built.push(BankEntry {
                        index,
                        region: region.clone(),
                        offset,
                        size: stride,
                    });
                }
                if !built.is_empty() {
                    entries = built;
                    bank_notes.push(format!(
                        "bank {bank_name}: layout from configure_entries(start={start}, count={count}, base={base:#X}, stride={stride:#X})"
                    ));
                }
            }
            if let MapKind::BankWindow { bank } = &entry.kind
                && bank != &bank_name
            {
                bank_notes.push(format!(
                    "handler {handler} sets bank {bank_name:?} but the write entry is a window for {bank:?}"
                ));
            }
            banks.push(BankProfile {
                name: bank_name,
                register_addr: entry.start,
                register_cpu: cpu.slot,
                value_expr: expression,
                entries,
                notes: bank_notes,
                evidence: docs[doc_index].loc(line),
            });
        }
    }
    banks.sort_by(|a, b| a.name.cmp(&b.name));
    banks
}

type BankSwitch = (usize, u32, String, String);

/// Find the body of `handler` and its first `membank(...)->set_entry(expr)`.
///
/// Returns `None` when the body is absent from the given sources or does not
/// switch a bank.
fn find_bank_switch(docs: &[Doc<'_>], handler: &str) -> Option<BankSwitch> {
    let pattern = format!(r"::\s*{}\s*\(", regex::escape(handler));
    let re = Regex::new(&pattern).ok()?;
    for (doc_index, doc) in docs.iter().enumerate() {
        for (line_index, line) in doc.lines.iter().enumerate() {
            if line.code.trim().ends_with(';') || !re.is_match(&line.code) {
                continue;
            }
            let mut open = line_index;
            while open < doc.lines.len() && !doc.lines[open].code.contains('{') {
                open += 1;
            }
            if open >= doc.lines.len() {
                continue;
            }
            let Some((_, close)) = syntax::brace_span(&doc.lines, open) else {
                continue;
            };
            for body_line in &doc.lines[open..=close] {
                for caps in membank_regex().captures_iter(&body_line.code) {
                    let (Some(bank_name), Some(expression)) = (caps.get(1), caps.get(2)) else {
                        continue;
                    };
                    let expression = expression
                        .as_str()
                        .trim()
                        .trim_end_matches(';')
                        .trim()
                        .to_owned();
                    return Some((
                        doc_index,
                        body_line.number,
                        bank_name.as_str().to_owned(),
                        expression,
                    ));
                }
            }
            return None;
        }
    }
    None
}

fn membank_regex() -> &'static Regex {
    static RE: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    RE.get_or_init(|| {
        Regex::new(r#"membank\s*\(\s*"([^"]+)"\s*\)\s*->\s*set_entry\s*\(\s*([^;]+?)\s*\)\s*;"#)
            .expect("static pattern")
    })
}

/// Parse `membank("x")->configure_entries(start, count, &ROM[base], stride)`.
///
/// This is the authoritative bank layout: the base offset is not always zero
/// (Bubble Bobble's bank window starts at `ROM[0x10000]`, after the fixed ROM).
fn configure_entries_layout(docs: &[Doc<'_>], bank: &str) -> Option<(u32, u32, u32, u32)> {
    static RE: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    let re = RE.get_or_init(|| {
        Regex::new(
            r#"membank\s*\(\s*"([^"]+)"\s*\)\s*->\s*configure_entries\s*\(\s*([^,]+?)\s*,\s*([^,]+?)\s*,\s*([^,]+?)\s*,\s*([^)]+?)\s*\)"#,
        )
        .expect("static pattern")
    });
    for doc in docs {
        for line in &doc.lines {
            for caps in re.captures_iter(&line.code) {
                let Some(name) = caps.get(1) else { continue };
                if name.as_str() != bank {
                    continue;
                }
                let Some(start) = caps.get(2).and_then(|m| syntax::parse_number(m.as_str())) else {
                    continue;
                };
                let Some(count) = caps.get(3).and_then(|m| syntax::parse_number(m.as_str())) else {
                    continue;
                };
                let Some(base) = caps.get(4).and_then(|m| last_number(m.as_str())) else {
                    continue;
                };
                let Some(stride) = caps.get(5).and_then(|m| syntax::parse_number(m.as_str()))
                else {
                    continue;
                };
                return Some((start, count, base, stride));
            }
        }
    }
    None
}

fn last_number(text: &str) -> Option<u32> {
    static RE: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    let re = RE.get_or_init(|| {
        Regex::new(r"(0[xX][0-9A-Fa-f_']+|[0-9][0-9_']*)").expect("static pattern")
    });
    re.captures_iter(text)
        .filter_map(|caps| caps.get(1))
        .filter_map(|m| syntax::parse_number(m.as_str()))
        .last()
}

fn bank_entries(
    bank: &str,
    expression: &str,
    window: u32,
    region_size: u32,
    region: &str,
) -> (Vec<BankEntry>, Vec<String>) {
    let mut notes = Vec::new();
    let mask = bank_mask_regex()
        .captures_iter(expression)
        .filter_map(|caps| caps.get(1).and_then(|m| syntax::parse_number(m.as_str())))
        .last();
    let Some(mask) = mask else {
        notes.push(format!(
            "bank {bank}: cannot infer the entry count from {expression:?}; entries left empty"
        ));
        return (Vec::new(), notes);
    };
    let count = mask.saturating_add(1);
    if window == 0 {
        notes.push(format!(
            "bank {bank}: window size unknown; entries left empty"
        ));
        return (Vec::new(), notes);
    }
    let needed = u64::from(count) * u64::from(window);
    if u64::from(region_size) < needed {
        notes.push(format!(
            "bank {bank}: {count} entries of {window:#X} do not fit in region {region} ({region_size:#X}); entries left empty"
        ));
        return (Vec::new(), notes);
    }
    let Ok(count) = u8::try_from(count) else {
        notes.push(format!("bank {bank}: too many entries ({count})"));
        return (Vec::new(), notes);
    };
    let entries = (0..count)
        .map(|index| BankEntry {
            index,
            region: region.to_owned(),
            offset: u32::from(index) * window,
            size: window,
        })
        .collect();
    (entries, notes)
}

fn bank_mask_regex() -> &'static Regex {
    static RE: std::sync::OnceLock<Regex> = std::sync::OnceLock::new();
    RE.get_or_init(|| Regex::new(r"&\s*(0[xX][0-9A-Fa-f_']+|[0-9']+)").expect("static pattern"))
}

fn dedupe_notes(notes: &mut Vec<String>) {
    let mut seen = HashSet::new();
    notes.retain(|note| seen.insert(note.clone()));
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::digest;
    use std::path::PathBuf;

    fn repo_path(relative: &str) -> PathBuf {
        Path::new(env!("CARGO_MANIFEST_DIR"))
            .join("../..")
            .join(relative)
    }

    fn read_work(name: &str) -> String {
        let path = repo_path(&format!("../work/mame_src/{name}"));
        std::fs::read_to_string(&path).unwrap_or_else(|error| panic!("{}: {error}", path.display()))
    }

    fn bublbobl_profile() -> MachineProfile {
        let main = read_work("bublbobl.cpp");
        let bankswitch = read_work("bublbobl_m.cpp");
        let sha = digest::sha256_hex(main.as_bytes());
        let sources = [
            SourceFile::new("bublbobl.cpp", &main),
            SourceFile::new("bublbobl_m.cpp", &bankswitch),
        ];
        parse_driver_sources(&sources, "bublbobl", "0.289", &sha).expect("driver parses")
    }

    fn master_map(profile: &MachineProfile, start: u32, end: u32) -> MapEntry {
        profile
            .cpu(Cpu::Master)
            .expect("master cpu")
            .map
            .iter()
            .find(|entry| entry.start == start && entry.end == end)
            .unwrap_or_else(|| panic!("no master map entry {start:04X}-{end:04X}"))
            .clone()
    }

    #[test]
    fn game_metadata() {
        let profile = bublbobl_profile();
        assert_eq!(profile.id, "bublbobl");
        assert_eq!(profile.description, "Bubble Bobble (Japan, Ver 0.1)");
        assert_eq!(profile.year, 1986);
        assert_eq!(profile.manufacturer, "Taito");
        assert_eq!(profile.source_file, "bublbobl.cpp");
        assert_eq!(profile.source_sha256.len(), 64);
    }

    #[test]
    fn four_cpus_with_expected_kinds_and_clocks() {
        let profile = bublbobl_profile();
        assert_eq!(profile.cpus.len(), 4, "{:#?}", profile.cpus);
        let master = profile.cpu(Cpu::Master).expect("master");
        let slave = profile.cpu(Cpu::Slave).expect("slave");
        let sound = profile.cpu(Cpu::Sound).expect("sound");
        let mcu = profile.cpu(Cpu::Mcu).expect("mcu");
        assert_eq!(master.kind, CpuKind::Z80);
        assert_eq!(slave.kind, CpuKind::Z80);
        assert_eq!(sound.kind, CpuKind::Z80);
        assert_eq!(mcu.kind, CpuKind::M6801U4);
        assert_eq!(master.clock_hz, 6_000_000);
        assert_eq!(slave.clock_hz, 6_000_000);
        assert_eq!(sound.clock_hz, 3_000_000);
        assert_eq!(mcu.clock_hz, 4_000_000);
        assert_eq!(master.tag, "maincpu");
        assert_eq!(slave.tag, "subcpu");
        assert_eq!(sound.tag, "audiocpu");
        assert_eq!(mcu.tag, "mcu");
    }

    #[test]
    fn master_map_entries() {
        let profile = bublbobl_profile();
        let rom = master_map(&profile, 0x0000, 0x7FFF);
        assert_eq!(rom.kind, MapKind::Rom);
        assert_eq!(rom.access, Access::Read);
        assert_eq!(rom.evidence.line, 294);

        let bank = master_map(&profile, 0x8000, 0xBFFF);
        assert_eq!(
            bank.kind,
            MapKind::BankWindow {
                bank: "bank1".to_owned()
            }
        );
        assert_eq!(bank.access, Access::Read);
        assert_eq!(bank.evidence.line, 295);

        let video = master_map(&profile, 0xC000, 0xDCFF);
        assert_eq!(
            video.kind,
            MapKind::SharedRam {
                share: "videoram".to_owned()
            }
        );

        let mcu = master_map(&profile, 0xFC00, 0xFFFF);
        assert_eq!(
            mcu.kind,
            MapKind::SharedRam {
                share: "mcu_sharedram".to_owned()
            }
        );
        assert_eq!(mcu.evidence.line, 311);

        // Composed map: the NMI trigger and bank register come from the
        // second map function.
        let nmi = master_map(&profile, 0xFB00, 0xFB00);
        assert_eq!(nmi.access, Access::Write);
        assert_eq!(nmi.mirror, Some(0x003F));
        assert_eq!(nmi.handler.as_deref(), Some("bublbobl_nmitrigger_w"));
    }

    #[test]
    fn bank1_matches_the_driver() {
        let profile = bublbobl_profile();
        let bank = profile
            .banks
            .iter()
            .find(|bank| bank.name == "bank1")
            .expect("bank1");
        assert_eq!(bank.register_addr, 0xFB40);
        assert_eq!(bank.register_cpu, Cpu::Master);
        assert_eq!(bank.value_expr, "(data ^ 4) & 7");
        assert_eq!(bank.entries.len(), 8);
        assert!(bank.entries.iter().all(|entry| entry.size == 0x4000));
        assert_eq!(bank.entries[0].offset, 0x10000, "after the fixed ROM");
        assert_eq!(bank.entries[7].offset, 0x2C000);
        assert_eq!(bank.entries[3].offset, 0x1C000);
        assert_eq!(bank.evidence.file, "bublbobl_m.cpp");
        assert_eq!(bank.evidence.line, 47);
    }

    #[test]
    fn rom_entries() {
        let profile = bublbobl_profile();
        let rom = profile
            .roms
            .iter()
            .find(|rom| rom.name == "a78-06-1.51")
            .expect("main ROM");
        assert_eq!(rom.size, 0x8000);
        assert_eq!(rom.crc, "567934b6");
        assert_eq!(rom.region, "maincpu");
        assert_eq!(rom.offset, 0);
        assert_eq!(
            rom.sha1.as_deref(),
            Some("b0c4d49fd551f465d148c25c3e80b278835e2f0d")
        );

        let banked = profile
            .roms
            .iter()
            .find(|rom| rom.name == "a78-05-1.52")
            .expect("banked ROM");
        assert_eq!(banked.offset, 0x10000);
        assert_eq!(banked.size, 0x10000);

        // NO_DUMP PLDs must be skipped, with a note.
        assert!(profile.roms.iter().all(|rom| rom.name != "pal16l8.bin"));
        assert!(
            profile
                .notes
                .iter()
                .any(|note| note.contains("has no dump")),
            "{:?}",
            profile.notes
        );
    }

    #[test]
    fn evidence_lines_are_plausible() {
        let profile = bublbobl_profile();
        let line_counts = BTreeMap::from([
            (
                "bublbobl.cpp".to_owned(),
                read_work("bublbobl.cpp").lines().count(),
            ),
            (
                "bublbobl_m.cpp".to_owned(),
                read_work("bublbobl_m.cpp").lines().count(),
            ),
        ]);
        for cpu in &profile.cpus {
            for entry in &cpu.map {
                let total = line_counts
                    .get(&entry.evidence.file)
                    .unwrap_or_else(|| panic!("unknown evidence file {}", entry.evidence.file));
                assert!(
                    entry.evidence.line >= 1
                        && usize::try_from(entry.evidence.line).unwrap() <= *total,
                    "{}:{} out of range",
                    entry.evidence.file,
                    entry.evidence.line
                );
            }
        }
        for bank in &profile.banks {
            let total = line_counts[&bank.evidence.file];
            assert!(usize::try_from(bank.evidence.line).unwrap() <= total);
        }
        for shared in &profile.shared {
            assert!(shared.evidence.line >= 1);
        }
    }

    #[test]
    fn profile_is_structurally_valid() {
        let profile = bublbobl_profile();
        let problems = profile.validate();
        assert!(problems.is_empty(), "{problems:?}");
    }

    #[test]
    fn shared_regions_are_merged() {
        let profile = bublbobl_profile();
        let share1 = profile
            .shared
            .iter()
            .find(|region| region.name == "share1")
            .expect("share1");
        assert_eq!(share1.size, 0x1800);
        assert!(share1.consumers.contains(&Cpu::Master));
        assert!(share1.consumers.contains(&Cpu::Slave));
    }

    #[test]
    fn another_machine_needs_no_code_change() {
        let main = read_work("bublbobl.cpp");
        let sha = digest::sha256_hex(main.as_bytes());
        let profile = parse_driver(&main, "tokio", "bublbobl.cpp", "0.289", &sha)
            .expect("tokio parses from the same file");
        assert_eq!(profile.id, "tokio");
        assert_eq!(profile.description, "Tokio / Scramble Formation (newer)");
        assert_eq!(profile.cpus.len(), 4);
        assert_eq!(profile.cpus[0].clock_hz, 6_000_000);
        assert!(
            profile
                .cpus
                .iter()
                .any(|cpu| matches!(cpu.kind, CpuKind::Other { .. }))
        );
    }

    #[test]
    fn rom_offsets_accumulate_and_continue() {
        let source = r#"
ROM_START( demo )
	ROM_REGION( 0x8000, "maincpu", 0 )
	ROM_LOAD( "a.bin", 0x0000, 0x4000, CRC(11111111) SHA1(22) )
	ROM_LOAD16_BYTE( "b.bin", 0x4001, 0x2000, CRC(33333333) SHA1(44) )
	ROM_RELOAD( 0x6000, 0x2000 )
ROM_END
"#;
        let sha = digest::sha256_hex(source.as_bytes());
        let (doc_index, start, end) = {
            let doc = Doc {
                file: "demo.cpp",
                lines: syntax::code_lines(source),
            };
            let docs = [doc];
            let span = find_rom_block(&docs, "demo").expect("rom block");
            (span.0, span.1, span.2)
        };
        assert_eq!(doc_index, 0);
        let docs = [Doc {
            file: "demo.cpp",
            lines: syntax::code_lines(source),
        }];
        let block = parse_rom_block(&docs[0], start, end, "demo");
        assert_eq!(block.roms.len(), 3);
        assert_eq!(block.roms[0].offset, 0x0000);
        assert_eq!(block.roms[1].offset, 0x4000, "16-bit offset drops bit 0");
        assert_eq!(block.roms[1].loadflag.as_deref(), Some("load16_byte"));
        assert_eq!(block.roms[2].offset, 0x6000);
        assert_eq!(block.roms[2].size, 0x2000);
        assert_eq!(block.roms[2].loadflag.as_deref(), Some("reload"));
        assert_eq!(block.regions.get("maincpu"), Some(&0x8000));
        assert_eq!(sha.len(), 64);
    }

    #[test]
    fn unknown_machine_is_an_error() {
        let source = "ROM_START( demo )\nROM_END\nGAME( 1986, demo, 0, demo, demo, demo_state, empty_init, ROT0, \"x\", \"Demo\", 0 )\n";
        let error = parse_driver(source, "other", "demo.cpp", "0.289", "00").unwrap_err();
        assert!(matches!(error, Error::MachineNotFound { .. }));
    }

    #[test]
    fn toml_roundtrip_of_a_profile() {
        let profile = bublbobl_profile();
        let text = toml::to_string_pretty(&profile).expect("serialize");
        let back: MachineProfile = toml::from_str(&text).expect("deserialize");
        assert_eq!(profile, back);
    }

    #[test]
    fn roms_verify_against_the_loose_set() {
        use crate::roms::{RomStatus, verify_roms};

        let profile = bublbobl_profile();
        // The zipped set lives in rom_orig; the loose files were extracted at
        // the repository root, so accept either directory that has them.
        let candidates = [repo_path("../rom_orig"), repo_path("..")];
        let dir = candidates
            .iter()
            .find(|dir| dir.join("a78-06-1.51").is_file())
            .unwrap_or_else(|| panic!("no loose bublbobl ROM files in {candidates:?}"));
        let report = verify_roms(&profile, dir).expect("verify");
        for check in &report.entries {
            assert_eq!(
                check.status,
                RomStatus::Ok,
                "{} expected crc {} size {}, got {:?}/{:?}",
                check.name,
                check.expected_crc,
                check.expected_size,
                check.actual_crc,
                check.actual_size
            );
        }
        assert!(report.all_ok(), "{report:#?}");
    }

    #[test]
    fn project_sources_include_bankswitch_file() {
        let path = repo_path("../work/mame_src/bublbobl.cpp");
        let profile = parse_project("bublbobl", &path, "0.289").expect("parse_project");
        assert_eq!(profile.banks.len(), 1);
        assert_eq!(profile.banks[0].name, "bank1");
    }

    #[test]
    fn driver_file_lookup() {
        let dir = repo_path("../work/mame_src");
        let found = locate_driver_file(&dir, "bublbobl").expect("located");
        assert!(found.ends_with("bublbobl.cpp"));
        assert!(locate_driver_file(&dir, "does_not_exist").is_err());
    }
}
