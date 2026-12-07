//! End-to-end tests: discovery -> C emission -> gcc -> differential execution.

use std::collections::BTreeMap;
use std::fmt::Write as _;
use std::fs;
use std::path::{Path, PathBuf};
use std::process::Command;

use bb_analysis::{DiscoveryOptions, ImagePage, RomImage, discover};
use bb_emit_c::{EmitOptions, EmitResult, emit, emit_with_symbols};
use bb_model::{
    Access, Address, Confidence, Cpu, CpuKind, CpuProfile, Evidence, MachineProfile, MapEntry,
    MapKind, SourceLoc, Space, Symbol, SymbolBatch, SymbolId, SymbolKind, SymbolState,
};
use bb_z80::{Bus, Cpu as RefCpu, Flags};

const RUNTIME_DIR: &str = concat!(env!("CARGO_MANIFEST_DIR"), "/../bb-runtime-c/csrc");

/// Routines used by every test. Addresses are in the fixed ROM window.
fn program_patches() -> Vec<(u16, Vec<u8>)> {
    vec![
        // 0x0100: ld a,5 / ld b,3 / add a,b / ret
        (0x0100, vec![0x3E, 0x05, 0x06, 0x03, 0x80, 0xC9]),
        // 0x0110: ld b,4 / inc a / djnz 0x0112 / ret
        (0x0110, vec![0x06, 0x04, 0x3C, 0x10, 0xFD, 0xC9]),
        // 0x0120: call 0x0100 / inc a / ret
        (0x0120, vec![0xCD, 0x00, 0x01, 0x3C, 0xC9]),
        // 0x0130: ld a,0 / jp z,0x0138 / inc a / inc a / ret / ret
        (
            0x0130,
            vec![0x3E, 0x00, 0xCA, 0x38, 0x01, 0x3C, 0x3C, 0xC9, 0xC9],
        ),
        // 0x0140: ld hl,0x8000 / ld de,0x9000 / ld bc,4 / ldir / ret
        (
            0x0140,
            vec![
                0x21, 0x00, 0x80, 0x11, 0x00, 0x90, 0x01, 0x04, 0x00, 0xED, 0xB0, 0xC9,
            ],
        ),
        // 0x0150: jp (hl), no static table
        (0x0150, vec![0xE9]),
        // 0x0160: ld a,9 / add a,1 / daa / ret
        (0x0160, vec![0x3E, 0x09, 0xC6, 0x01, 0x27, 0xC9]),
        // 0x0200: ld a,12 / ld b,34 / ld c,a / ld (hl),a / ld a,(hl) / ret
        (0x0200, vec![0x3E, 0x12, 0x06, 0x34, 0x4F, 0x77, 0x7E, 0xC9]),
        // 0x0210: adc a,b / ret
        (0x0210, vec![0x88, 0xC9]),
        // 0x0220: sub b / ret
        (0x0220, vec![0x90, 0xC9]),
        // 0x0230: cp b / ret
        (0x0230, vec![0xB8, 0xC9]),
        // 0x0240: inc (hl) / dec (hl) / ret
        (0x0240, vec![0x34, 0x35, 0xC9]),
        // 0x0250: ld b,3 / inc a / djnz 0x0252 / ret
        (0x0250, vec![0x06, 0x03, 0x3C, 0x10, 0xFD, 0xC9]),
        // 0x0260: call 0x0200 / ret
        (0x0260, vec![0xCD, 0x00, 0x02, 0xC9]),
        // 0x0270: ld hl,0x8000 / ld de,0x9000 / ld bc,5 / ldir / ret
        (
            0x0270,
            vec![
                0x21, 0x00, 0x80, 0x11, 0x00, 0x90, 0x01, 0x05, 0x00, 0xED, 0xB0, 0xC9,
            ],
        ),
        // 0x0280: ld a,9 / add a,1 / daa / ret
        (0x0280, vec![0x3E, 0x09, 0xC6, 0x01, 0x27, 0xC9]),
        // 0x0290: cp 0 / jp z,0x0295 / inc a / ret
        (0x0290, vec![0xFE, 0x00, 0xCA, 0x95, 0x02, 0x3C, 0xC9]),
        // 0x0300: kitchen sink, straight-line forms of every instruction family.
        // Indirect control flow (JP (HL)), RST and HALT have their own entries.
        (
            0x0300,
            vec![
                0x31, 0x00, 0x9F, // ld sp,0x9F00
                0x01, 0x34, 0x12, // ld bc,0x1234
                0x11, 0x78, 0x56, // ld de,0x5678
                0x21, 0x00, 0x90, // ld hl,0x9000
                0xED, 0x43, 0x00, 0x91, // ld (0x9100),bc
                0xED, 0x4B, 0x02, 0x91, // ld bc,(0x9102)
                0x32, 0x00, 0x92, // ld (0x9200),a
                0x3A, 0x00, 0x92, // ld a,(0x9200)
                0xDD, 0x21, 0x00, 0x93, // ld ix,0x9300
                0xFD, 0x21, 0x00, 0x94, // ld iy,0x9400
                0xDD, 0x7E, 0x05, // ld a,(ix+5)
                0xDD, 0x77, 0x06, // ld (ix+6),a
                0xDD, 0x36, 0x07, 0x33, // ld (ix+7),0x33
                0xDD, 0x66, 0x08, // ld ixh,(ix+8)
                0xFD, 0x66, 0x01, // ld iyh,(iy+1)
                0x06, 0x03, 0x0E, 0x04, 0x16, 0x05, 0x1E, 0x06, // ld b,c,d,e
                0x26, 0x07, 0x2E, 0x08, 0x3E, 0x09, // ld h,l,a
                0x80, 0x88, 0x90, 0x98, 0xA0, 0xA8, 0xB0, 0xB8, // alu a,r
                0xC6, 0x01, 0xCE, 0x02, 0xD6, 0x03, 0xDE, 0x04, // alu imm
                0xE6, 0x0F, 0xEE, 0x0F, 0xF6, 0x0F, 0xFE, 0x0F, 0x04, 0x05, 0x0C, 0x0D, 0x14, 0x15,
                0x1C, 0x1D, // inc/dec r
                0x24, 0x25, 0x2C, 0x2D, 0x34, 0x35, 0x3C, 0x3D, 0x03, 0x0B, 0x13, 0x1B, 0x23, 0x2B,
                0x33, 0x3B, // inc/dec rr
                0x09, 0x19, 0x29, 0x39, // add hl,rr
                0xED, 0x4A, 0xED, 0x5A, 0xED, 0x6A, 0xED, 0x7A, // adc hl
                0xED, 0x42, 0xED, 0x52, 0xED, 0x62, 0xED, 0x72, // sbc hl
                0x27, 0x2F, 0x37, 0x3F, 0xED, 0x44, // daa cpl scf ccf neg
                0x07, 0x0F, 0x17, 0x1F, // rlca rrca rla rra
                0xCB, 0x00, 0xCB, 0x08, 0xCB, 0x10, 0xCB, 0x18, // cb rotates
                0xCB, 0x20, 0xCB, 0x28, 0xCB, 0x30, 0xCB, 0x38, 0xCB, 0x40, 0xCB, 0x7F, 0xCB, 0x80,
                0xCB, 0xFF, // bit/res/set
                0xCB, 0x06, // rlc (hl)
                0xCB, 0x7E, 0xCB, 0x86, 0xCB, 0xC6, // bit/res/set (hl)
                0xDD, 0xCB, 0x01, 0x06, // rlc (ix+1)
                0xE5, 0xE1, 0xF5, 0xF1, 0xC5, 0xC1, 0xD5, 0xD1, // push/pop
                0x08, 0xD9, 0xEB, 0xE3, 0xDD, 0xE3, 0xFD, 0xE3, // exchanges
                0xED, 0x47, 0xED, 0x4F, 0xED, 0x57, 0xED, 0x5F, // ld i/r,a
                0xED, 0x67, 0xED, 0x6F, // rrd, rld
                0xED, 0x40, 0xED, 0x70, 0xED, 0x41, 0xED, 0x71, // in/out (c)
                0xDB, 0x12, 0xD3, 0x34, // in a,(n) / out (n),a
                0xED, 0xA0, 0xED, 0xA8, 0xED, 0xA1, 0xED, 0xA9, // ldi..cpd
                0xED, 0xA2, 0xED, 0xAA, 0xED, 0xA3, 0xED, 0xAB, // ini..outd
                0xED, 0xB0, 0xED, 0xB8, 0xED, 0xB1, 0xED, 0xB9, // repeats
                0xED, 0xB2, 0xED, 0xBA, 0xED, 0xB3, 0xED, 0xBB, 0xF3, 0xFB, 0xED, 0x46, 0xED, 0x56,
                0xED, 0x5E, // di/ei/im
                0x18, 0x00, 0x20, 0x00, 0x10, 0x00, // jr/jr nz/djnz
                0xCA, 0x00, 0x03, 0xDA, 0x00, 0x03, // jp cc, entry
                0xE2, 0x00, 0x03, 0xF2, 0x00, 0x03, 0xCD, 0x00, 0x03, 0xC4, 0x00,
                0x03, // call / call cc
                0xC0, 0xC8, 0xD0, 0xD8, 0xE0, 0xE8, 0xF0, 0xF8, // ret cc
                0xED, 0x45, // retn (terminator)
            ],
        ),
        // 0x03E0: halt
        (0x03E0, vec![0x76]),
    ]
}

fn seeds() -> Vec<u16> {
    vec![
        0x0100, 0x0110, 0x0120, 0x0130, 0x0140, 0x0150, 0x0160, 0x0200, 0x0210, 0x0220, 0x0230,
        0x0240, 0x0250, 0x0260, 0x0270, 0x0280, 0x0290, 0x0300, 0x03E0,
    ]
}

fn base_memory() -> Vec<u8> {
    let mut memory = vec![0x76_u8; 0x1_0000];
    for (addr, bytes) in program_patches() {
        let start = usize::from(addr);
        memory[start..start + bytes.len()].copy_from_slice(&bytes);
    }
    memory
}

fn rom_image() -> RomImage {
    let memory = base_memory();
    RomImage::new(vec![ImagePage::rom(0x0000, memory[..0x8000].to_vec())]).unwrap()
}

fn discover_program() -> bb_analysis::Program {
    let options = DiscoveryOptions {
        seeds: seeds(),
        ..DiscoveryOptions::default()
    };
    discover(&rom_image(), &options)
}

fn profile() -> MachineProfile {
    let loc = SourceLoc {
        file: "tests/synthetic.rs".to_owned(),
        line: 1,
    };
    MachineProfile {
        schema_version: MachineProfile::SCHEMA_VERSION,
        id: "synthetic".to_owned(),
        description: "synthetic Z80 fixture".to_owned(),
        year: 2026,
        manufacturer: "bbtool".to_owned(),
        mame_version: "test".to_owned(),
        source_file: "tests/synthetic.rs".to_owned(),
        source_sha256: "0".to_owned(),
        cpus: vec![CpuProfile {
            slot: Cpu::Master,
            tag: "maincpu".to_owned(),
            kind: CpuKind::Z80,
            clock_hz: 3_072_000,
            map: vec![MapEntry {
                start: 0x0000,
                end: 0xFFFF,
                kind: MapKind::Rom,
                access: Access::ReadWrite,
                mirror: None,
                handler: None,
                device: None,
                evidence: loc,
            }],
            reset_vector: Some(0),
            irq_vector: None,
            notes: Vec::new(),
        }],
        roms: Vec::new(),
        banks: Vec::new(),
        shared: Vec::new(),
        dips: Vec::new(),
        notes: Vec::new(),
    }
}

fn emit_fixture(max_lines: usize) -> EmitResult {
    emit(
        &profile(),
        &discover_program(),
        "synthetic",
        &EmitOptions {
            max_lines,
            cpu: Cpu::Master,
            bank: 0,
        },
    )
    .expect("emission succeeds")
}

fn file<'a>(result: &'a EmitResult, path: &str) -> &'a str {
    &result
        .files
        .iter()
        .find(|file| file.relative_path == path)
        .unwrap_or_else(|| panic!("missing {path}"))
        .content
}

#[test]
fn emission_is_split_and_covers_every_entry() {
    let program = discover_program();
    let result = emit_fixture(1500);

    let paths: Vec<&str> = result
        .files
        .iter()
        .map(|file| file.relative_path.as_str())
        .collect();
    assert!(paths.contains(&"master/master_fixed.c"), "{paths:?}");
    assert!(paths.contains(&"master/master_proto.h"), "{paths:?}");
    assert!(paths.contains(&"master/master_dispatch.c"), "{paths:?}");

    let source = file(&result, "master/master_fixed.c");
    let proto = file(&result, "master/master_proto.h");
    let dispatch = file(&result, "master/master_dispatch.c");

    assert_eq!(
        result.stats.functions,
        program.functions.len(),
        "every discovered function must be emitted"
    );
    assert_eq!(
        result.stats.direct + result.stats.reconstructed + result.stats.unknown,
        result.stats.functions
    );

    for entry in program.functions.keys() {
        let name = format!("m_sub_{entry:04X}");
        assert!(
            proto.contains(&format!("void {name}(bb_cpu *c);")),
            "{name}"
        );
        assert!(
            dispatch.contains(&format!("case 0x{entry:04X}u:")),
            "dispatch misses 0x{entry:04X}"
        );
        assert!(
            dispatch.contains(&format!("        {name}(c);")),
            "dispatch does not call {name}"
        );
    }

    let mut seen = std::collections::BTreeSet::new();
    for function in program.functions.values() {
        for block in &function.blocks {
            for decoded in &block.instructions {
                seen.insert(decoded.addr);
            }
        }
    }
    let instructions = seen.len();
    let pc_sets = source.matches("c->pc = 0x").count();
    assert!(
        pc_sets >= instructions,
        "{pc_sets} pc assignments for {instructions} unique instructions"
    );

    // Every non-direct function has a header, and only those.
    let headers = source.matches("FIDELITY: ").count();
    assert_eq!(
        headers,
        result.stats.reconstructed + result.stats.unknown,
        "fidelity headers must match the non-direct functions"
    );

    // The `jp (hl)` routine is reconstructed and keeps its disassembly.
    assert!(source.contains("FIDELITY: reconstructed"));
    assert!(source.contains("ORIGINAL DISASSEMBLY"));
    assert!(source.contains("jp (hl)"));

    // The plain `add a,b` routine is direct: no header right before it.
    let at = source.find("void m_sub_0100(bb_cpu *c)").unwrap();
    let window = &source[at.saturating_sub(400)..at];
    assert!(!window.contains("FIDELITY"), "direct function got a header");
    assert!(window.contains("void m_sub_"));
}

#[test]
fn small_budget_splits_into_parts() {
    let result = emit_fixture(50);
    let parts: Vec<&str> = result
        .files
        .iter()
        .map(|file| file.relative_path.as_str())
        .filter(|path| path.to_ascii_lowercase().ends_with(".c"))
        .collect();
    assert!(
        parts.iter().any(|path| path.contains("_p2.c")),
        "expected a split, got {parts:?}"
    );
    let oversized: Vec<&str> = result
        .files
        .iter()
        .filter(|planned| {
            !planned.relative_path.ends_with("_dispatch.c")
                && !planned.relative_path.ends_with("_proto.h")
                && planned.content.lines().count() > 60
        })
        .map(|planned| planned.relative_path.as_str())
        .collect();
    // A single function bigger than the budget cannot be split; only the
    // kitchen-sink fixture may exceed it.
    assert!(
        oversized.len() <= 1,
        "unexpected large files: {oversized:?}"
    );
}

fn function_symbol(addr: u32, name: &str, state: SymbolState) -> Symbol {
    Symbol {
        id: SymbolId(u64::from(addr)),
        at: Address::new(Cpu::Master, Space::RomFixed, addr).unwrap(),
        kind: SymbolKind::Function,
        name: name.to_owned(),
        signature: None,
        ty: None,
        summary: None,
        confidence: Confidence::new(0.95),
        state,
        evidence: vec![Evidence::Inference {
            rule: "test".to_owned(),
            detail: "fixture".to_owned(),
        }],
        aliases: Vec::new(),
        tags: Vec::new(),
    }
}

#[test]
fn validated_symbols_replace_generated_names() {
    let batch = SymbolBatch::new(vec![
        function_symbol(0x0100, "m_add_registers", SymbolState::Validated),
        // Invalid name: not snake_case, must be ignored.
        function_symbol(0x0110, "Bad Name", SymbolState::Validated),
    ]);
    let result = emit_with_symbols(
        &profile(),
        &discover_program(),
        "synthetic",
        &EmitOptions::default(),
        &batch,
    )
    .unwrap();
    let proto = file(&result, "master/master_proto.h");
    assert!(proto.contains("void m_add_registers(bb_cpu *c);"));
    assert!(proto.contains("void m_sub_0110(bb_cpu *c);"));
    let dispatch = file(&result, "master/master_dispatch.c");
    assert!(dispatch.contains("m_add_registers(c);"));
}

fn gcc_available() -> bool {
    Command::new("gcc")
        .arg("--version")
        .output()
        .is_ok_and(|output| output.status.success())
}

fn write_files(result: &EmitResult, dir: &Path) {
    for planned in &result.files {
        let path = dir.join(&planned.relative_path);
        if let Some(parent) = path.parent() {
            fs::create_dir_all(parent).unwrap();
        }
        fs::write(&path, &planned.content).unwrap();
    }
}

fn c_files(result: &EmitResult, dir: &Path) -> Vec<PathBuf> {
    result
        .files
        .iter()
        .filter(|file| file.relative_path.to_ascii_lowercase().ends_with(".c"))
        .map(|file| dir.join(&file.relative_path))
        .collect()
}

#[test]
fn generated_c_compiles_with_gcc() {
    if !gcc_available() {
        eprintln!("gcc unavailable, skipping compile test");
        return;
    }
    let result = emit_fixture(1500);
    let temp = tempfile::tempdir().unwrap();
    write_files(&result, temp.path());
    for source in c_files(&result, temp.path()) {
        let object = source.with_extension("o");
        let output = Command::new("gcc")
            .args(["-std=c11", "-Wall", "-Wextra", "-Werror"])
            .arg("-I")
            .arg(RUNTIME_DIR)
            .arg("-c")
            .arg(&source)
            .arg("-o")
            .arg(&object)
            .output()
            .unwrap();
        assert!(
            output.status.success(),
            "gcc failed on {}:\n{}",
            source.display(),
            String::from_utf8_lossy(&output.stderr)
        );
    }
}

fn symbol_table(result: &EmitResult) -> BTreeMap<u16, String> {
    let proto = file(result, "master/master_proto.h");
    let mut table = BTreeMap::new();
    for line in proto.lines() {
        if let Some(rest) = line.strip_prefix("void ")
            && let Some(name) = rest.strip_suffix("(bb_cpu *c);")
            && let Some(hex) = name.strip_prefix("m_sub_")
            && let Ok(addr) = u16::from_str_radix(hex, 16)
        {
            table.insert(addr, name.to_owned());
        }
    }
    table
}

#[derive(Debug, Clone)]
struct Case {
    entry: u16,
    a: u8,
    f: u8,
    b: u8,
    c: u8,
    d: u8,
    e: u8,
    h: u8,
    l: u8,
    sp: u16,
    ix: u16,
    iy: u16,
    extra: Vec<(u16, u8)>,
}

impl Case {
    fn new(entry: u16) -> Self {
        Self {
            entry,
            a: 0,
            f: 0,
            b: 0,
            c: 0,
            d: 0,
            e: 0,
            h: 0,
            l: 0,
            sp: 0xFFFE,
            ix: 0,
            iy: 0,
            extra: Vec::new(),
        }
    }

    fn with(mut self, f: impl FnOnce(&mut Self)) -> Self {
        f(&mut self);
        self
    }
}

fn cases() -> Vec<Case> {
    vec![
        Case::new(0x0200).with(|case| case.h = 0x91),
        Case::new(0x0210).with(|case| {
            case.a = 0x0F;
            case.b = 0x01;
            case.f = 0x01;
        }),
        Case::new(0x0220).with(|case| {
            case.a = 0x10;
            case.b = 0x20;
        }),
        Case::new(0x0230).with(|case| {
            case.a = 0x40;
            case.b = 0x40;
        }),
        Case::new(0x0240).with(|case| {
            case.h = 0x92;
            case.extra.push((0x9200, 0x7F));
        }),
        Case::new(0x0250).with(|case| case.b = 0x03),
        Case::new(0x0260).with(|case| case.h = 0x91),
        Case::new(0x0270),
        Case::new(0x0280),
        Case::new(0x0290),
        Case::new(0x0290).with(|case| case.a = 0x05),
    ]
}

#[derive(Debug, PartialEq, Eq)]
struct Observed {
    a: u8,
    f: u8,
    b: u8,
    c: u8,
    d: u8,
    e: u8,
    h: u8,
    l: u8,
    sp: u16,
    ix: u16,
    iy: u16,
    memory: [u8; 5],
}

struct MemBus {
    memory: Vec<u8>,
}

impl Bus for MemBus {
    fn read8(&mut self, addr: u16) -> u8 {
        self.memory[usize::from(addr)]
    }

    fn write8(&mut self, addr: u16, value: u8) {
        self.memory[usize::from(addr)] = value;
    }

    fn in8(&mut self, _port: u16) -> u8 {
        0xFF
    }

    fn out8(&mut self, _port: u16, _value: u8) {}
}

fn interpret(case: &Case) -> Observed {
    let mut memory = base_memory();
    for (addr, value) in &case.extra {
        memory[usize::from(*addr)] = *value;
    }
    memory[0xFFFE] = 0xAD;
    memory[0xFFFF] = 0xDE;
    let mut bus = MemBus { memory };
    let mut cpu = RefCpu::new();
    cpu.a = case.a;
    cpu.f = Flags::from_bits(case.f);
    cpu.b = case.b;
    cpu.c = case.c;
    cpu.d = case.d;
    cpu.e = case.e;
    cpu.h = case.h;
    cpu.l = case.l;
    cpu.sp = case.sp;
    cpu.ix = case.ix;
    cpu.iy = case.iy;
    cpu.pc = case.entry;
    for _ in 0..10_000 {
        if cpu.pc == 0xDEAD {
            break;
        }
        cpu.step(&mut bus);
    }
    assert_eq!(
        cpu.pc, 0xDEAD,
        "routine 0x{:04X} did not return",
        case.entry
    );
    let mut observed = [0_u8; 5];
    observed.copy_from_slice(&bus.memory[0x9000..0x9005]);
    Observed {
        a: cpu.a,
        f: cpu.f.bits(),
        b: cpu.b,
        c: cpu.c,
        d: cpu.d,
        e: cpu.e,
        h: cpu.h,
        l: cpu.l,
        sp: cpu.sp,
        ix: cpu.ix,
        iy: cpu.iy,
        memory: observed,
    }
}

fn c_main(cases: &[Case], names: &BTreeMap<u16, String>) -> String {
    let mut source = String::new();
    source.push_str("#include <stdint.h>\n#include <stdio.h>\n");
    source.push_str("#include \"master_proto.h\"\n\n");
    source.push_str("static uint8_t mem[0x10000];\n\n");
    source.push_str(
        "static uint8_t bus_read8(void *ctx, uint16_t addr) { (void)ctx; return mem[addr]; }\n",
    );
    source.push_str("static void bus_write8(void *ctx, uint16_t addr, uint8_t value) { (void)ctx; mem[addr] = value; }\n");
    source.push_str("static uint8_t bus_in8(void *ctx, uint16_t port) { (void)ctx; (void)port; return 0xFFu; }\n");
    source.push_str("static void bus_out8(void *ctx, uint16_t port, uint8_t value) { (void)ctx; (void)port; (void)value; }\n\n");
    source.push_str("static void init_mem(void)\n{\n    int i;\n    for (i = 0; i < 0x10000; i++) mem[i] = 0x76;\n");
    for (addr, bytes) in program_patches() {
        for (index, byte) in bytes.iter().enumerate() {
            let _ = writeln!(
                source,
                "    mem[0x{:04X}] = 0x{byte:02X};",
                usize::from(addr) + index
            );
        }
    }
    source.push_str("    for (i = 0x8000; i < 0x10000; i++) mem[i] = 0x76;\n");
    source.push_str("    mem[0xFFFE] = 0xAD;\n    mem[0xFFFF] = 0xDE;\n}\n\n");
    source.push_str("int main(void)\n{\n    bb_bus bus;\n    bb_cpu c;\n");
    source.push_str(
        "    bus.ctx = NULL;\n    bus.read8 = bus_read8;\n    bus.write8 = bus_write8;\n",
    );
    source.push_str("    bus.in8 = bus_in8;\n    bus.out8 = bus_out8;\n");
    for case in cases {
        let name = names
            .get(&case.entry)
            .unwrap_or_else(|| panic!("no name for 0x{:04X}", case.entry));
        source.push_str("\n    init_mem();\n");
        for (addr, value) in &case.extra {
            let _ = writeln!(source, "    mem[0x{addr:04X}] = 0x{value:02X};");
        }
        source.push_str("    bb_cpu_reset(&c);\n    c.bus = &bus;\n");
        let _ = writeln!(
            source,
            "    c.a = 0x{:02X}u; c.f = 0x{:02X}u; c.b = 0x{:02X}u; c.c = 0x{:02X}u;",
            case.a, case.f, case.b, case.c
        );
        let _ = writeln!(
            source,
            "    c.d = 0x{:02X}u; c.e = 0x{:02X}u; c.h = 0x{:02X}u; c.l = 0x{:02X}u;",
            case.d, case.e, case.h, case.l
        );
        let _ = writeln!(
            source,
            "    c.sp = 0x{:04X}u; c.ix = 0x{:04X}u; c.iy = 0x{:04X}u; c.pc = 0x{:04X}u;",
            case.sp, case.ix, case.iy, case.entry
        );
        let _ = writeln!(source, "    {name}(&c);");
        let _ = writeln!(
            source,
            "    printf(\"R {:04X} A=%02X F=%02X B=%02X C=%02X D=%02X E=%02X H=%02X L=%02X SP=%04X IX=%04X IY=%04X M=%02X%02X%02X%02X%02X\\n\",",
            case.entry
        );
        source.push_str("        (unsigned)c.a, (unsigned)c.f, (unsigned)c.b, (unsigned)c.c,\n");
        source.push_str("        (unsigned)c.d, (unsigned)c.e, (unsigned)c.h, (unsigned)c.l,\n");
        source.push_str("        (unsigned)c.sp, (unsigned)c.ix, (unsigned)c.iy,\n");
        source.push_str(
            "        (unsigned)mem[0x9000], (unsigned)mem[0x9001], (unsigned)mem[0x9002],\n",
        );
        source.push_str("        (unsigned)mem[0x9003], (unsigned)mem[0x9004]);\n");
    }
    source.push_str("    return 0;\n}\n");
    source
}

fn parse_observed(line: &str) -> (u16, Observed) {
    let mut tokens = line.split_whitespace();
    assert_eq!(tokens.next(), Some("R"), "bad result line: {line}");
    let entry = u16::from_str_radix(tokens.next().unwrap(), 16).unwrap();
    let mut fields: BTreeMap<&str, u32> = BTreeMap::new();
    let mut memory = [0_u8; 5];
    for token in tokens {
        let Some((key, value)) = token.split_once('=') else {
            continue;
        };
        if key == "M" {
            for (index, slot) in memory.iter_mut().enumerate() {
                *slot = u8::from_str_radix(&value[index * 2..index * 2 + 2], 16).unwrap();
            }
        } else {
            fields.insert(key, u32::from_str_radix(value, 16).unwrap());
        }
    }
    let byte = |key: &str| u8::try_from(fields[key]).unwrap();
    let word = |key: &str| u16::try_from(fields[key]).unwrap();
    let observed = Observed {
        a: byte("A"),
        f: byte("F"),
        b: byte("B"),
        c: byte("C"),
        d: byte("D"),
        e: byte("E"),
        h: byte("H"),
        l: byte("L"),
        sp: word("SP"),
        ix: word("IX"),
        iy: word("IY"),
        memory,
    };
    (entry, observed)
}

#[test]
fn generated_c_matches_the_reference_interpreter() {
    if !gcc_available() {
        eprintln!("gcc unavailable, skipping execution test");
        return;
    }
    let result = emit_fixture(1500);
    let temp = tempfile::tempdir().unwrap();
    write_files(&result, temp.path());
    let names = symbol_table(&result);
    let cases = cases();
    fs::write(temp.path().join("main.c"), c_main(&cases, &names)).unwrap();

    let executable = temp.path().join("prog.exe");
    let mut command = Command::new("gcc");
    command
        .args(["-std=c11", "-Wall", "-Wextra", "-Werror"])
        .arg("-I")
        .arg(RUNTIME_DIR)
        .arg("-I")
        .arg(temp.path().join("master"))
        .arg("-o")
        .arg(&executable)
        .arg(temp.path().join("main.c"))
        .arg(Path::new(RUNTIME_DIR).join("bb_runtime.c"));
    for source in c_files(&result, temp.path()) {
        command.arg(source);
    }
    let output = command.output().unwrap();
    assert!(
        output.status.success(),
        "gcc failed:\n{}",
        String::from_utf8_lossy(&output.stderr)
    );

    let run = Command::new(&executable).output().unwrap();
    assert!(
        run.status.success(),
        "generated program failed: {}",
        String::from_utf8_lossy(&run.stderr)
    );
    let stdout = String::from_utf8_lossy(&run.stdout);
    let expected: Vec<Observed> = cases.iter().map(interpret).collect();
    let actual: Vec<Observed> = stdout
        .lines()
        .filter(|line| line.starts_with('R'))
        .map(|line| parse_observed(line).1)
        .collect();
    assert_eq!(expected.len(), actual.len());
    assert_eq!(expected.len(), cases.len());
    for (index, case) in cases.iter().enumerate() {
        assert_eq!(
            actual[index], expected[index],
            "case {index} (entry 0x{:04X}) diverged",
            case.entry
        );
    }
}
