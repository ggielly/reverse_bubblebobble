//! End-to-end naming tests: synthetic ROM images discovered by
//! `bb-analysis`, plus the real `bublbobl` ROM when `work/` is present.

use std::path::PathBuf;

use bb_analysis::{DiscoveryOptions, ImagePage, Program, RomImage, discover};
use bb_model::{
    Access, Address, Confidence, Cpu, CpuKind, CpuProfile, IssueSeverity, MachineProfile, MapEntry,
    MapKind, SourceLoc, Space, SymbolBatch, SymbolId, SymbolState, check_name,
};
use bb_naming::{NamingContext, NamingResult, propose};

// --- fixtures ---------------------------------------------------------------

fn loc(line: u32) -> SourceLoc {
    SourceLoc {
        file: "fixtures.cpp".to_owned(),
        line,
    }
}

fn map_entry(
    start: u32,
    end: u32,
    kind: MapKind,
    access: Access,
    handler: Option<&str>,
) -> MapEntry {
    MapEntry {
        start,
        end,
        kind,
        access,
        mirror: None,
        handler: handler.map(str::to_owned),
        device: None,
        evidence: loc(1),
    }
}

fn fixture_profile() -> MachineProfile {
    MachineProfile {
        schema_version: MachineProfile::SCHEMA_VERSION,
        id: "fixture".to_owned(),
        description: "naming fixture".to_owned(),
        year: 2026,
        manufacturer: "test".to_owned(),
        mame_version: "0.289".to_owned(),
        source_file: "fixtures.cpp".to_owned(),
        source_sha256: "0".to_owned(),
        cpus: vec![CpuProfile {
            slot: Cpu::Master,
            tag: "maincpu".to_owned(),
            kind: CpuKind::Z80,
            clock_hz: 6_000_000,
            map: vec![
                map_entry(0x0000, 0x7FFF, MapKind::Rom, Access::Read, None),
                map_entry(0x8000, 0xBFFF, MapKind::Ram, Access::ReadWrite, None),
                map_entry(0xE000, 0xE7FF, MapKind::Ram, Access::ReadWrite, None),
                map_entry(
                    0xFB40,
                    0xFB40,
                    MapKind::Io,
                    Access::Write,
                    Some("fixture_bankswitch_w"),
                ),
            ],
            reset_vector: Some(0),
            irq_vector: Some(0x044D),
            notes: Vec::new(),
        }],
        roms: Vec::new(),
        banks: Vec::new(),
        shared: Vec::new(),
        dips: Vec::new(),
        notes: Vec::new(),
    }
}

fn image_with(code: &[(u16, &[u8])]) -> RomImage {
    let mut rom = vec![0x76_u8; 0x8000];
    for (addr, bytes) in code {
        let start = usize::from(*addr);
        rom[start..start + bytes.len()].copy_from_slice(bytes);
    }
    RomImage::new(vec![
        ImagePage::rom(0x0000, rom),
        ImagePage::ram(0xE000, vec![0; 0x100]),
    ])
    .unwrap()
}

fn discover_at(image: &RomImage, seeds: &[u16]) -> Program {
    discover(
        image,
        &DiscoveryOptions {
            seeds: seeds.to_vec(),
            ..DiscoveryOptions::default()
        },
    )
}

fn run(profile: &MachineProfile, program: &Program, baseline: &SymbolBatch) -> NamingResult {
    propose(&NamingContext {
        profile,
        program,
        cpu: Cpu::Master,
        bank: 0,
        baseline,
    })
}

fn symbol<'a>(result: &'a NamingResult, name: &str) -> Option<&'a bb_model::Symbol> {
    result
        .batch
        .symbols
        .iter()
        .find(|symbol| symbol.name == name)
}

fn assert_policy_clean(result: &NamingResult) {
    for symbol in &result.batch.symbols {
        let errors: Vec<_> = check_name(symbol.at.cpu, &symbol.name, symbol.confidence)
            .into_iter()
            .filter(|issue| issue.severity == IssueSeverity::Error)
            .collect();
        assert!(
            errors.is_empty(),
            "{} violates policy: {errors:?}",
            symbol.name
        );
        assert!(
            matches!(
                symbol.state,
                SymbolState::Proposed | SymbolState::Validated | SymbolState::Locked
            ),
            "{} has state {:?}",
            symbol.name,
            symbol.state
        );
        assert!(
            !symbol.evidence.is_empty(),
            "{} has no evidence",
            symbol.name
        );
    }
}

// --- synthetic discovery ----------------------------------------------------

#[test]
fn ldir_function_becomes_memcpy() {
    // ld hl,0xE000 ; ld de,0xE010 ; ld bc,0x0010 ; ldir ; ret
    let image = image_with(&[(
        0x0100,
        &[
            0x21, 0x00, 0xE0, 0x11, 0x10, 0xE0, 0x01, 0x10, 0x00, 0xED, 0xB0, 0xC9,
        ],
    )]);
    let program = discover_at(&image, &[0x0100]);
    let profile = fixture_profile();

    let result = run(&profile, &program, &SymbolBatch::new(Vec::new()));
    assert_policy_clean(&result);

    let symbol = symbol(&result, "m_memcpy").expect("m_memcpy");
    assert_eq!(
        symbol.at,
        Address::new(Cpu::Master, Space::RomFixed, 0x0100).unwrap()
    );
    assert_eq!(symbol.state, SymbolState::Proposed);
    assert!(
        symbol
            .evidence
            .iter()
            .any(|evidence| evidence.summary().contains("pattern"))
    );
}

#[test]
fn reset_vector_becomes_m_reset() {
    let image = image_with(&[]);
    let program = discover_at(&image, &[]);
    let profile = fixture_profile();

    let result = run(&profile, &program, &SymbolBatch::new(Vec::new()));
    assert_policy_clean(&result);

    let reset = symbol(&result, "m_reset").expect("m_reset");
    assert_eq!(
        reset.at,
        Address::new(Cpu::Master, Space::RomFixed, 0x0000).unwrap()
    );
    assert_eq!(reset.confidence, Confidence::new(1.0));
    assert!(
        reset
            .evidence
            .iter()
            .any(|evidence| evidence.summary().contains("vector"))
    );
    // The RST vectors are functions too.
    assert!(symbol(&result, "m_rst_38").is_some());
}

#[test]
fn ram_address_with_four_refs_becomes_a_global() {
    let mut code = Vec::new();
    for _ in 0..4 {
        // ld a,(0xE000)
        code.extend_from_slice(&[0x3A, 0x00, 0xE0]);
    }
    for _ in 0..4 {
        // ld (0xE000),a
        code.extend_from_slice(&[0x32, 0x00, 0xE0]);
    }
    code.push(0xC9);

    let image = image_with(&[(0x0200, &code)]);
    let program = discover_at(&image, &[0x0200]);
    let profile = fixture_profile();

    let result = run(&profile, &program, &SymbolBatch::new(Vec::new()));
    assert_policy_clean(&result);

    let global = result
        .batch
        .symbols
        .iter()
        .find(|symbol| symbol.at == Address::new(Cpu::Master, Space::Ram, 0xE000).unwrap())
        .expect("a global at 0xE000");
    assert!(
        global.name.starts_with("m_var_e000"),
        "unexpected name {}",
        global.name
    );
    assert_eq!(global.kind, bb_model::SymbolKind::Global);
    assert!(global.summary.as_deref().unwrap().contains("read-dominant"));
    assert!(
        global
            .evidence
            .iter()
            .any(|evidence| evidence.summary().contains("rule data")),
        "{:?}",
        global.evidence
    );
}

#[test]
fn port_map_entry_becomes_a_hardware_symbol() {
    let image = image_with(&[]);
    let program = discover_at(&image, &[]);
    let profile = fixture_profile();

    let result = run(&profile, &program, &SymbolBatch::new(Vec::new()));
    assert_policy_clean(&result);

    let port = symbol(&result, "m_bankswitch_w").expect("m_bankswitch_w");
    assert_eq!(
        port.at,
        Address::new(Cpu::Master, Space::Io, 0xFB40).unwrap()
    );
    assert_eq!(port.state, SymbolState::Validated);
    assert!(
        port.evidence.iter().any(bb_model::Evidence::is_hardware),
        "hardware names must carry the MAME source"
    );
}

#[test]
fn two_runs_are_identical() {
    let image = image_with(&[(
        0x0100,
        &[
            0x21, 0x00, 0xE0, 0x11, 0x10, 0xE0, 0x01, 0x10, 0x00, 0xED, 0xB0, 0xC9,
        ],
    )]);
    let program = discover_at(&image, &[0x0100]);
    let profile = fixture_profile();
    let baseline = SymbolBatch::new(Vec::new());

    let first = run(&profile, &program, &baseline);
    let second = run(&profile, &program, &baseline);
    assert_eq!(first, second);
}

#[test]
fn locked_baseline_blocks_the_data_rule() {
    let mut code = Vec::new();
    for _ in 0..4 {
        code.extend_from_slice(&[0x3A, 0x0B, 0xE6]);
        code.extend_from_slice(&[0x32, 0x0B, 0xE6]);
    }
    code.push(0xC9);

    let image = image_with(&[(0x0300, &code)]);
    let program = discover_at(&image, &[0x0300]);
    let profile = fixture_profile();

    let baseline = SymbolBatch::new(vec![bb_model::Symbol {
        id: SymbolId(1),
        at: Address::new(Cpu::Master, Space::Ram, 0xE60B).unwrap(),
        kind: bb_model::SymbolKind::Global,
        name: "m_levels_started".to_owned(),
        signature: None,
        ty: None,
        summary: None,
        confidence: Confidence::new(0.99),
        state: SymbolState::Locked,
        evidence: Vec::new(),
        aliases: Vec::new(),
        tags: Vec::new(),
    }]);

    let result = run(&profile, &program, &baseline);
    assert!(
        !result
            .batch
            .symbols
            .iter()
            .any(|symbol| symbol.at.addr == 0xE60B),
        "the locked address must not receive a second symbol"
    );
    assert!(symbol(&result, "m_var_e60b").is_none());
    assert!(
        !result
            .batch
            .symbols
            .iter()
            .any(|symbol| symbol.name.starts_with("m_var_e60b")),
        "the locked address must not receive a data-rule name"
    );
    assert!(
        result.report.issues.is_empty(),
        "{:?}",
        result.report.issues
    );
}

#[test]
fn repeated_patterns_are_suffixed_with_their_address() {
    // Two independent LDIR leaves.
    let ldir = [
        0x21, 0x00, 0xE0, 0x11, 0x10, 0xE0, 0x01, 0x10, 0x00, 0xED, 0xB0, 0xC9,
    ];
    let image = image_with(&[(0x0100, &ldir), (0x0140, &ldir)]);
    let program = discover_at(&image, &[0x0100, 0x0140]);
    let profile = fixture_profile();

    let result = run(&profile, &program, &SymbolBatch::new(Vec::new()));
    assert_policy_clean(&result);

    assert!(symbol(&result, "m_memcpy").is_some());
    let second = symbol(&result, "m_memcpy_0140").expect("address-suffixed memcpy");
    assert_eq!(
        second.at,
        Address::new(Cpu::Master, Space::RomFixed, 0x0140).unwrap()
    );
    assert!(
        !result
            .batch
            .symbols
            .iter()
            .any(|symbol| symbol.name == "m_memcpy_2"),
        "pattern collisions must be address-based"
    );
}

#[test]
fn large_function_with_djnz_is_not_a_delay() {
    // 10 nops, `ld b,5`, `djnz` self-loop, ret: 13 instructions, too big to
    // be a delay leaf even though it contains DJNZ.
    let mut code = vec![0x00_u8; 10];
    code.extend_from_slice(&[0x06, 0x05, 0x10, 0xFE, 0xC9]);
    // A real delay leaf at 0x0500: `ld b,5` ; `djnz` self ; ret.
    let delay = [0x06, 0x05, 0x10, 0xFE, 0xC9];

    let image = image_with(&[(0x0400, &code), (0x0500, &delay)]);
    let program = discover_at(&image, &[0x0400, 0x0500]);
    let profile = fixture_profile();

    let result = run(&profile, &program, &SymbolBatch::new(Vec::new()));
    assert_policy_clean(&result);

    assert!(
        !result
            .batch
            .symbols
            .iter()
            .any(|symbol| symbol.at.addr == 0x0400 && symbol.name.starts_with("m_delay")),
        "large function must not be named as a delay"
    );
    assert!(
        result
            .batch
            .symbols
            .iter()
            .any(|symbol| symbol.at.addr == 0x0500 && symbol.name.starts_with("m_delay")),
        "the small leaf must still be recognised"
    );
}

// --- real ROM ---------------------------------------------------------------

fn repo_path(parts: &[&str]) -> PathBuf {
    let mut path = PathBuf::from(env!("CARGO_MANIFEST_DIR"));
    path.push("..");
    path.push("..");
    for part in parts {
        path.push(part);
    }
    path
}

#[test]
#[allow(clippy::too_many_lines)]
fn real_bublbobl_profile() {
    let memmap_path = repo_path(&["data", "machines", "bublbobl", "memmap.toml"]);
    let rom_path = repo_path(&["..", "work", "maincpu_fixed.bin"]);

    let (Ok(memmap_text), Ok(rom)) = (
        std::fs::read_to_string(&memmap_path),
        std::fs::read(&rom_path),
    ) else {
        eprintln!(
            "skipping: {} or {} not present",
            memmap_path.display(),
            rom_path.display()
        );
        return;
    };

    let profile: MachineProfile = toml::from_str(&memmap_text).expect("memmap.toml parses");

    // Reproduce the CLI path: the IDA baseline seeds discovery and is passed
    // back as the baseline (auto-generated names are only reserved).
    let baseline_path = repo_path(&["..", "work", "baseline_master.json"]);
    let baseline = std::fs::read_to_string(&baseline_path)
        .ok()
        .and_then(|text| serde_json::from_str::<SymbolBatch>(&text).ok())
        .unwrap_or_else(|| SymbolBatch::new(Vec::new()));
    let mut seeds = vec![0x0000_u16, 0x044D];
    for symbol in &baseline.symbols {
        if matches!(symbol.at.space, Space::RomFixed | Space::Rom { .. }) {
            seeds.push(u16::try_from(symbol.at.addr).unwrap_or(0));
        }
    }
    seeds.sort_unstable();
    seeds.dedup();

    let mut pages = vec![
        ImagePage::rom(0x0000, rom),
        ImagePage::ram(0xC000, vec![0; 0x4000]),
    ];
    if let Ok(bank0) = std::fs::read(repo_path(&["..", "work", "bank0.bin"])) {
        pages.push(ImagePage::rom(0x8000, bank0));
    }
    let image = RomImage::new(pages).unwrap();

    let program = discover(
        &image,
        &DiscoveryOptions {
            seeds,
            ..DiscoveryOptions::default()
        },
    );

    let result = run(&profile, &program, &baseline);
    assert_policy_clean(&result);

    let bank = result
        .batch
        .symbols
        .iter()
        .find(|symbol| symbol.at.cpu == Cpu::Master && symbol.at.addr == 0xFB40)
        .expect("hardware symbol at 0xFB40");
    assert_eq!(bank.at.space, Space::Io);
    assert!(
        bank.evidence.iter().any(bb_model::Evidence::is_hardware),
        "0xFB40 must cite the MAME source"
    );

    assert!(
        result
            .batch
            .symbols
            .iter()
            .any(|symbol| symbol.name == "m_reset")
            || baseline.symbols.iter().any(|symbol| {
                symbol.at.cpu == Cpu::Master
                    && symbol.at.addr == 0
                    && symbol.state == SymbolState::Locked
            }),
        "reset must be named, unless the baseline already locks address 0"
    );

    let count = |rule: &str| *result.report.by_rule.get(rule).unwrap_or(&0);
    let memcpy = count("pattern/memcpy");
    let memset = count("pattern/memset");
    let delay = count("pattern/delay");
    let wait = count("pattern/wait_vblank") + count("pattern/wait_input");
    eprintln!(
        "real ROM: {} symbols, {} rejected, memcpy={memcpy} memset={memset} \
         delay={delay} wait={wait}, by_rule={:?}, issues={}",
        result.report.accepted,
        result.report.rejected,
        result.report.by_rule,
        result.report.issues.len()
    );
    for issue in &result.report.issues {
        eprintln!("  issue: {issue}");
    }

    assert!(memcpy <= 18, "too many memcpy names: {memcpy}");
    assert!(memset <= 12, "too many memset names: {memset}");
    assert!(delay <= 12, "too many delay names: {delay}");
    assert!(wait <= 12, "too many wait names: {wait}");
    assert!(
        result.batch.symbols.iter().all(|symbol| {
            let Some(suffix) = symbol.name.strip_prefix("m_memcpy_") else {
                return true;
            };
            u16::from_str_radix(suffix, 16).is_ok_and(|addr| {
                result
                    .batch
                    .symbols
                    .iter()
                    .any(|other| other.at.addr == u32::from(addr))
            })
        }),
        "pattern suffixes must be function addresses"
    );
}
