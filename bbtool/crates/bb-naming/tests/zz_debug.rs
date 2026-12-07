use std::collections::BTreeSet;
use std::path::PathBuf;

use bb_analysis::{DiscoveryOptions, ImagePage, RomImage, discover};
use bb_model::{Cpu, MachineProfile, Space, SymbolBatch};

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
fn debug_patterns() {
    let memmap = repo_path(&["data", "machines", "bublbobl", "memmap.toml"]);
    let rom_path = repo_path(&["..", "work", "maincpu_fixed.bin"]);
    let base_path = repo_path(&["..", "work", "baseline_master.json"]);
    let Ok(memmap_text) = std::fs::read_to_string(&memmap) else {
        return;
    };
    let Ok(rom) = std::fs::read(&rom_path) else {
        return;
    };
    let profile: MachineProfile = toml::from_str(&memmap_text).unwrap();
    let baseline: SymbolBatch = std::fs::read_to_string(&base_path)
        .ok()
        .and_then(|t| serde_json::from_str(&t).ok())
        .unwrap_or_else(|| SymbolBatch::new(Vec::new()));
    let mut seeds = vec![0u16, 0x044D];
    for symbol in &baseline.symbols {
        if matches!(symbol.at.space, Space::RomFixed | Space::Rom { .. }) {
            seeds.push(u16::try_from(symbol.at.addr).unwrap_or(0));
        }
    }
    seeds.sort_unstable();
    seeds.dedup();
    let image = RomImage::new(vec![
        ImagePage::rom(0, rom),
        ImagePage::ram(0xC000, vec![0; 0x4000]),
    ])
    .unwrap();
    let program = discover(
        &image,
        &DiscoveryOptions {
            seeds,
            ..DiscoveryOptions::default()
        },
    );

    let registry = bb_naming::NameRegistry::from_baseline(&baseline);
    let mut djnz_small = 0;
    let mut poll_small = 0;
    for function in program.functions.values() {
        let insns: Vec<(u16, [u8; 4])> = function
            .blocks
            .iter()
            .flat_map(|b| b.instructions.iter())
            .map(|d| (d.addr, d.bytes))
            .collect();
        let djnz: Vec<u16> = insns
            .iter()
            .filter(|(_, b)| b[0] == 0x10)
            .map(|(a, _)| *a)
            .collect();
        let poll = insns.iter().any(|(_, b)| {
            b[0] == 0xDB
                || (b[0] == 0xED && (0x40..=0x7F).contains(&b[1]) && b[1].trailing_zeros() >= 3)
                || matches!(b[0], 0x3A | 0x7E | 0x0A | 0x1A)
        });
        let calls = insns.iter().any(|(_, b)| {
            matches!(
                b[0],
                0xCD | 0xC4 | 0xCC | 0xD4 | 0xDC | 0xE4 | 0xEC | 0xF4 | 0xFC
            ) || matches!(b[0], 0xC7 | 0xCF | 0xD7 | 0xDF | 0xE7 | 0xEF | 0xF7 | 0xFF)
        });
        let writes = insns.iter().any(|(_, b)| {
            let byte = b[0];
            let direct = matches!(byte, 0x02 | 0x12 | 0x32 | 0x22 | 0x70..=0x77) && byte != 0x76;
            let indexed = matches!(byte, 0xDD | 0xFD) && (0x70..=0x77).contains(&b[1]);
            let block = byte == 0xED && matches!(b[1], 0xA0 | 0xA8 | 0xB0 | 0xB8);
            let bit_write = byte == 0xCB && (0x80..=0xBF).contains(&b[1]);
            direct || indexed || block || bit_write
        });
        let headers: BTreeSet<u16> = function.back_edges().into_iter().map(|(_, t)| t).collect();
        let djnz_in_header = djnz.iter().any(|a| {
            headers
                .iter()
                .any(|h| function.block_at(*h).is_some_and(|b| b.contains(*a)))
        });
        let at = bb_model::Address::new(Cpu::Master, Space::RomFixed, u32::from(function.entry)).unwrap();
        let block_copy = insns.iter().find(|(_, b)| b[0] == 0xED && matches!(b[1], 0xB0 | 0xB8)).map(|(a, _)| *a);
        if let Some(addr) = block_copy {
            let entry_block = function.blocks.iter().find(|b| b.contains(addr)).map(|b| b.start);
            let position = insns.iter().position(|(a, _)| *a == addr).unwrap_or(0);
            let setup = insns[..position]
                .iter()
                .filter(|(_, b)| matches!(b[0], 0x21 | 0x11 | 0x01))
                .count();
            println!(
                "MEMCPY entry={:04x} len={} blocks={} copy_at={:04x} entry_block={:?} setup={setup} named={}",
                function.entry, insns.len(), function.blocks.len(), addr, entry_block, registry.is_named(at)
            );
        }
        if (insns.len() <= 8 && !djnz.is_empty()) || (poll && !function.back_edges().is_empty()) {
            println!(
                "entry={:04x} len={} blocks={} edges={:?} djnz={:?} djnz_in_header={} call={} write={} poll={} named={}",
                function.entry, insns.len(), function.blocks.len(), function.back_edges(),
                djnz, djnz_in_header, calls, writes, poll, registry.is_named(at)
            );
            if !djnz.is_empty() { djnz_small += 1; }
            if poll { poll_small += 1; }
        }
    }
    println!("djnz_small={djnz_small} poll_small={poll_small}");
}
