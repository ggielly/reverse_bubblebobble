//! Pattern rule: recognise small, well-known Z80 idioms from the decoded
//! instruction stream.
//!
//! `bb-analysis` exports discovered blocks but not the `bb-z80` opcode enum,
//! so the rules look at `(address, raw bytes)` pairs and match encodings.
//! Every constant below is a Z80 opcode, never a game-specific fact.

use std::collections::BTreeSet;

use bb_analysis::{Function, JumpTable};
use bb_model::{Confidence, Evidence, SymbolKind, SymbolState};

use crate::registry::NameRegistry;
use crate::{Candidate, NamingContext, join_name, rom_address};

/// One decoded instruction reduced to what the byte rules need.
type Encoded = (u16, [u8; 4]);

/// A delay leaf must be small enough to be the whole point of the function.
const MAX_DELAY_INSTRUCTIONS: usize = 8;
/// A polling leaf.
const MAX_WAIT_INSTRUCTIONS: usize = 12;
/// Beyond this size a copy/fill is only accepted in the entry block.
const MAX_ENTRY_BLOCK_INSTRUCTIONS: usize = 24;
/// A copy leaf that is dominated by the transfer.
const MAX_PATTERN_INSTRUCTIONS: usize = 16;

/// A pattern found in one function.
struct Pattern {
    stem: String,
    confidence: f32,
    rule: &'static str,
    detail: String,
}

/// Propose at most one pattern name per not-yet-named function entry.
#[must_use]
pub fn propose(context: &NamingContext<'_>, registry: &NameRegistry) -> Vec<Candidate> {
    let prefix = context.cpu.prefix();
    let mut out = Vec::new();
    // Patterns are proposed as a whole before `propose` accepts them, so
    // track the names this rule already took: the second copy must get its
    // address suffix, not the first one.
    let mut used = registry.clone();

    for function in context.program.functions.values() {
        let Some(at) = rom_address(context, function.entry) else {
            continue;
        };
        if registry.is_named(at) {
            continue;
        }
        let Some(pattern) = recognise(function, context) else {
            continue;
        };
        let stem = unique_stem(context, &used, &pattern.stem, function.entry);
        let name = join_name(&prefix, &stem);
        used.claim(context.cpu, &name);
        out.push(Candidate {
            at,
            kind: SymbolKind::Function,
            name,
            confidence: Confidence::new(pattern.confidence),
            state: SymbolState::Proposed,
            evidence: vec![Evidence::Inference {
                rule: pattern.rule.to_owned(),
                detail: pattern.detail.clone(),
            }],
            summary: Some(format!(
                "{} at 0x{:04X}: {}",
                pattern.rule, function.entry, pattern.detail
            )),
            ty: None,
            rule: pattern.rule,
        });
    }

    out
}

fn recognise(function: &Function, context: &NamingContext<'_>) -> Option<Pattern> {
    let insns = sorted_instructions(function);
    if insns.is_empty() {
        return None;
    }
    if let Some(pattern) = memcpy(function, &insns) {
        return Some(pattern);
    }
    if let Some(pattern) = memset(function, &insns) {
        return Some(pattern);
    }
    if let Some(pattern) = table_dispatch(function, &insns, context) {
        return Some(pattern);
    }
    if let Some(pattern) = delay(function, &insns) {
        return Some(pattern);
    }
    if let Some(pattern) = wait(function, &insns) {
        return Some(pattern);
    }
    if let Some(pattern) = rng(&insns) {
        return Some(pattern);
    }
    bcd(function, &insns)
}

/// Repeating a pattern must point at the instance, not at an arbitrary
/// counter: the first `m_memcpy` keeps the short name, later ones become
/// `m_memcpy_8a2f` (function entry).
fn unique_stem(
    context: &NamingContext<'_>,
    registry: &NameRegistry,
    stem: &str,
    entry: u16,
) -> String {
    let short = join_name(&context.cpu.prefix(), stem);
    if registry.is_name_used(context.cpu, &short) {
        match stem.strip_suffix("_maybe") {
            Some(base) => format!("{base}_{entry:04x}_maybe"),
            None => format!("{stem}_{entry:04x}"),
        }
    } else {
        stem.to_owned()
    }
}

fn sorted_instructions(function: &Function) -> Vec<Encoded> {
    let mut insns: Vec<Encoded> = function
        .blocks
        .iter()
        .flat_map(|block| block.instructions.iter())
        .map(|decoded| (decoded.addr, decoded.bytes))
        .collect();
    insns.sort_by_key(|(addr, _)| *addr);
    insns
}

// --- idioms -----------------------------------------------------------------

fn memcpy(function: &Function, insns: &[Encoded]) -> Option<Pattern> {
    let (position, addr, mnemonic) =
        insns
            .iter()
            .enumerate()
            .find_map(|(index, (addr, bytes))| {
                if bytes[0] == 0xED {
                    match bytes[1] {
                        0xB0 => return Some((index, *addr, "LDIR")),
                        0xB8 => return Some((index, *addr, "LDDR")),
                        _ => {}
                    }
                }
                None
            })?;

    // `ld hl,nn`, `ld de,nn`, `ld bc,nn` before the block copy. A bare LDIR
    // with no setup in the same function is a tail of code entered at an
    // overlapping address, not a copy routine.
    let setup = insns[..position]
        .iter()
        .filter(|(_, bytes)| matches!(bytes[0], 0x21 | 0x11 | 0x01))
        .count();
    if setup < 2 {
        return None;
    }

    // A block copy is only the point of the function when the function is
    // small, or when the copy sits in the entry block of a small wrapper.
    if !is_dominated_by_copy(function, insns.len(), addr) {
        return None;
    }

    Some(Pattern {
        stem: "memcpy".to_owned(),
        confidence: 0.9,
        rule: "pattern/memcpy",
        detail: format!(
            "{mnemonic} block copy after {setup} source/destination/count setup load(s)"
        ),
    })
}

fn memset(function: &Function, insns: &[Encoded]) -> Option<Pattern> {
    // Canonical fill loop: `ld (hl),a` then `inc hl` then `djnz`, close
    // together. A lone DJNZ or a stray `ld (hl),a` elsewhere is not a fill.
    let store = insns.iter().position(|(_, bytes)| bytes[0] == 0x77)?;
    let increment = insns[store + 1..]
        .iter()
        .take(4)
        .position(|(_, bytes)| bytes[0] == 0x23)?;
    let has_djnz = insns[store + 1 + increment + 1..]
        .iter()
        .take(4)
        .any(|(_, bytes)| bytes[0] == 0x10);
    if !has_djnz || writes_memory(&insns[store + 1..]) {
        return None;
    }

    let store_addr = insns[store].0;
    if !is_dominated_by_copy(function, insns.len(), store_addr) {
        return None;
    }
    Some(Pattern {
        stem: "memset".to_owned(),
        confidence: 0.9,
        rule: "pattern/memset",
        detail: "`ld (hl),a` + `inc hl` + `djnz` fill loop".to_owned(),
    })
}

fn table_dispatch(
    function: &Function,
    insns: &[Encoded],
    context: &NamingContext<'_>,
) -> Option<Pattern> {
    let last = insns.iter().max_by_key(|(addr, _)| *addr)?;
    if !is_jump_indirect(*last) {
        return None;
    }
    let table: &JumpTable = context
        .program
        .jump_tables
        .iter()
        .find(|table| insns.iter().any(|(addr, _)| *addr == table.source))?;
    Some(Pattern {
        stem: format!("dispatch_{:04x}", function.entry),
        confidence: 0.9,
        rule: "pattern/dispatch",
        detail: format!(
            "ends in an indirect jump through a recognised jump table at 0x{:04X} ({} entries)",
            table.at,
            table.entries.len()
        ),
    })
}

fn delay(function: &Function, insns: &[Encoded]) -> Option<Pattern> {
    // A delay leaf is tiny and self-contained.
    if insns.len() > MAX_DELAY_INSTRUCTIONS || has_call(insns) || writes_memory(insns) {
        return None;
    }
    let headers: BTreeSet<u16> = function
        .back_edges()
        .into_iter()
        .map(|(_, header)| header)
        .collect();
    let djnz_in_loop = insns.iter().any(|(addr, bytes)| {
        bytes[0] == 0x10
            && headers.iter().any(|header| {
                function
                    .block_at(*header)
                    .is_some_and(|block| block.contains(*addr))
            })
    });
    if !djnz_in_loop {
        return None;
    }
    Some(Pattern {
        stem: "delay".to_owned(),
        confidence: 0.9,
        rule: "pattern/delay",
        detail: "`djnz` countdown loop with no memory write".to_owned(),
    })
}

fn wait(function: &Function, insns: &[Encoded]) -> Option<Pattern> {
    // Polling loops are small leaves too.
    if insns.len() > MAX_WAIT_INSTRUCTIONS || has_call(insns) {
        return None;
    }
    let edges = function.back_edges();
    if edges.is_empty() {
        return None;
    }
    let loop_starts: BTreeSet<u16> = edges
        .into_iter()
        .flat_map(|(from, to)| [from, to])
        .collect();

    let read_in_loop = insns.iter().any(|encoded| {
        (is_port_read(*encoded) || is_memory_read(*encoded))
            && loop_starts.iter().any(|start| {
                function
                    .block_at(*start)
                    .is_some_and(|block| block.contains(encoded.0))
            })
    });
    let branches = insns.iter().any(|(_, bytes)| is_conditional_branch(*bytes));
    if !(read_in_loop && branches) {
        return None;
    }

    let reads_port = insns.iter().copied().any(is_port_read);
    if reads_port {
        return Some(Pattern {
            stem: "wait_input".to_owned(),
            confidence: 0.85,
            rule: "pattern/wait_input",
            detail: "loop polling an I/O port until a bit changes".to_owned(),
        });
    }
    Some(Pattern {
        stem: "wait_vblank".to_owned(),
        confidence: 0.85,
        rule: "pattern/wait_vblank",
        detail: "loop polling a memory-mapped flag until a bit changes".to_owned(),
    })
}

fn rng(insns: &[Encoded]) -> Option<Pattern> {
    let rotates = insns.iter().filter(|(_, bytes)| is_rotate(*bytes)).count();
    let xors = insns
        .iter()
        .any(|(_, bytes)| matches!(bytes[0], 0xA8..=0xAF | 0xEE));
    if rotates >= 2 && xors && !writes_memory(insns) {
        return Some(Pattern {
            stem: "rng".to_owned(),
            confidence: 0.85,
            rule: "pattern/rng",
            detail: format!(
                "{rotates} rotate/shift step(s) with an XOR feedback and no memory write"
            ),
        });
    }
    None
}

fn bcd(function: &Function, insns: &[Encoded]) -> Option<Pattern> {
    let daa = insns.iter().any(|(_, bytes)| bytes[0] == 0x27);
    if daa && insns.len() <= 12 {
        return Some(Pattern {
            stem: format!("bcd_{:04x}", function.entry),
            confidence: 0.85,
            rule: "pattern/bcd",
            detail: format!(
                "tiny function ({} instructions) containing `daa`",
                insns.len()
            ),
        });
    }
    None
}

// --- byte-level predicates --------------------------------------------------

fn is_in_entry_block(function: &Function, addr: u16) -> bool {
    function
        .blocks
        .iter()
        .any(|block| block.start == function.entry && block.contains(addr))
}

/// The copy/fill must be the dominant activity: a small function, or an
/// entry-block wrapper that is still small enough to have no other purpose.
fn is_dominated_by_copy(function: &Function, instruction_count: usize, addr: u16) -> bool {
    instruction_count <= MAX_PATTERN_INSTRUCTIONS
        || (instruction_count <= MAX_ENTRY_BLOCK_INSTRUCTIONS && is_in_entry_block(function, addr))
}

fn has_call(insns: &[Encoded]) -> bool {
    insns.iter().any(|(_, bytes)| {
        matches!(
            bytes[0],
            0xCD | 0xC4 | 0xCC | 0xD4 | 0xDC | 0xE4 | 0xEC | 0xF4 | 0xFC
        ) || matches!(
            bytes[0],
            0xC7 | 0xCF | 0xD7 | 0xDF | 0xE7 | 0xEF | 0xF7 | 0xFF
        )
    })
}

fn is_memory_read((_, bytes): Encoded) -> bool {
    matches!(bytes[0], 0x3A | 0x7E | 0x0A | 0x1A)
}

fn is_jump_indirect((_, bytes): Encoded) -> bool {
    bytes[0] == 0xE9 || (matches!(bytes[0], 0xDD | 0xFD) && bytes[1] == 0xE9)
}

fn is_port_read((_, bytes): Encoded) -> bool {
    // `in a,(n)` or `in r,(c)`.
    bytes[0] == 0xDB
        || (bytes[0] == 0xED && (0x40..=0x7F).contains(&bytes[1]) && bytes[1].trailing_zeros() >= 3)
}

fn is_rotate(bytes: [u8; 4]) -> bool {
    matches!(bytes[0], 0x07 | 0x0F | 0x17 | 0x1F) || (bytes[0] == 0xCB && bytes[1] < 0x40)
}

fn is_conditional_branch(bytes: [u8; 4]) -> bool {
    matches!(
        bytes[0],
        0x10 | 0x20 | 0x28 | 0x30 | 0x38 | 0xC2 | 0xCA | 0xD2 | 0xDA | 0xE2 | 0xEA | 0xF2 | 0xFA
    )
}

fn writes_memory(insns: &[Encoded]) -> bool {
    insns.iter().any(|(_, bytes)| {
        let byte = bytes[0];
        let direct = matches!(byte, 0x02 | 0x12 | 0x32 | 0x22 | 0x70..=0x77) && byte != 0x76;
        let indexed = matches!(byte, 0xDD | 0xFD) && (0x70..=0x77).contains(&bytes[1]);
        let block = byte == 0xED && matches!(bytes[1], 0xA0 | 0xA8 | 0xB0 | 0xB8);
        let bit_write = byte == 0xCB && (0x80..=0xBF).contains(&bytes[1]);
        direct || indexed || block || bit_write
    })
}

/// Names the rule engine knows how to produce; useful for tests and reports.
#[must_use]
pub fn pattern_names() -> BTreeSet<&'static str> {
    [
        "memcpy",
        "memset",
        "dispatch",
        "delay",
        "wait_input",
        "wait_vblank",
        "rng",
        "bcd",
    ]
    .into_iter()
    .collect()
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn known_patterns_are_listed() {
        let names = pattern_names();
        assert!(names.contains("memcpy"));
        assert!(names.contains("wait_vblank"));
        assert_eq!(names.len(), 8);
    }
}
