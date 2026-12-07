//! Recursive code discovery, basic blocks and reachability.
//!
//! The pass starts from explicit seeds (reset, `RST` vectors, NMI, IRQ, and
//! any address imported from IDA), follows every direct call and jump, and
//! stops at indirect control flow. Indirect jumps are fed to the jump-table
//! recogniser; anything still unresolved is recorded instead of guessed.

use std::collections::{BTreeMap, BTreeSet, VecDeque};

use bb_z80::{Decoded, Flow, Insn, Operand, Reg16, decode_at};
use serde::{Deserialize, Serialize};

use crate::image::RomImage;
use crate::xrefs::{Xref, XrefKind, Xrefs, data_xrefs};

/// RST vectors, always present in Z80 code.
const RST_VECTORS: [u16; 8] = [
    0x0008, 0x0010, 0x0018, 0x0020, 0x0028, 0x0030, 0x0038, 0x0000,
];

/// NMI vector of the Z80.
pub const NMI_VECTOR: u16 = 0x0066;

/// Limits and starting points of a discovery run.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct DiscoveryOptions {
    /// Additional entry points (IRQ vector, IDA functions…).
    pub seeds: Vec<u16>,
    /// Hard limit on discovered functions.
    pub max_functions: usize,
    /// Hard limit on decoded instructions.
    pub max_instructions: usize,
}

impl Default for DiscoveryOptions {
    fn default() -> Self {
        Self {
            seeds: Vec::new(),
            max_functions: 4096,
            max_instructions: 500_000,
        }
    }
}

/// A straight-line run of instructions with its outgoing edges.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Block {
    pub start: u16,
    /// Address just after the last instruction.
    pub end: u16,
    /// Branch targets, in the order they were found.
    pub successors: Vec<u16>,
    pub instructions: Vec<Decoded>,
}

impl Block {
    #[must_use]
    pub fn contains(&self, addr: u16) -> bool {
        addr >= self.start && addr < self.end
    }
}

/// A call or restart found inside a function.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Serialize, Deserialize)]
pub struct CallSite {
    pub at: u16,
    pub target: u16,
    pub conditional: bool,
    pub restart: bool,
}

/// Control flow that could not be resolved statically.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
pub struct Unresolved {
    pub at: u16,
    pub reason: String,
}

/// One discovered function.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Function {
    pub entry: u16,
    pub blocks: Vec<Block>,
    pub calls: Vec<CallSite>,
    pub callers: Vec<u16>,
    pub unresolved: Vec<Unresolved>,
}

impl Function {
    #[must_use]
    pub fn block_at(&self, addr: u16) -> Option<&Block> {
        self.blocks.iter().find(|block| block.contains(addr))
    }

    #[must_use]
    pub fn contains(&self, addr: u16) -> bool {
        self.block_at(addr).is_some()
    }

    /// Outgoing edges resolved to the block that contains each target.
    #[must_use]
    pub fn block_successors(&self, block: &Block) -> Vec<u16> {
        let mut out: Vec<u16> = block
            .successors
            .iter()
            .filter_map(|target| {
                if self
                    .blocks
                    .iter()
                    .any(|candidate| candidate.start == *target)
                {
                    Some(*target)
                } else {
                    self.block_at(*target).map(|b| b.start)
                }
            })
            .collect();
        out.sort_unstable();
        out.dedup();
        out
    }

    /// Back edges (loop headers) found by a depth-first search.
    #[must_use]
    pub fn back_edges(&self) -> Vec<(u16, u16)> {
        let mut state: BTreeMap<u16, u8> = BTreeMap::new();
        let mut edges = Vec::new();
        for block in &self.blocks {
            if !state.contains_key(&block.start) {
                self.dfs(block.start, &mut state, &mut edges);
            }
        }
        edges.sort_unstable();
        edges.dedup();
        edges
    }

    fn dfs(&self, start: u16, state: &mut BTreeMap<u16, u8>, edges: &mut Vec<(u16, u16)>) {
        state.insert(start, 1);
        if let Some(block) = self.blocks.iter().find(|block| block.start == start) {
            for next in self.block_successors(block) {
                match state.get(&next).copied().unwrap_or(0) {
                    0 => self.dfs(next, state, edges),
                    1 => edges.push((start, next)),
                    _ => {}
                }
            }
        }
        state.insert(start, 2);
    }
}

/// A recognised jump table.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
pub struct JumpTable {
    /// Address of the `ld rr,<table>` instruction.
    pub source: u16,
    /// Address of the table itself.
    pub at: u16,
    pub entries: Vec<u16>,
}

/// Result of a discovery pass.
#[derive(Debug, Clone, Default, PartialEq, Eq)]
pub struct Program {
    pub entry: u16,
    pub functions: BTreeMap<u16, Function>,
    pub xrefs: Xrefs,
    pub jump_tables: Vec<JumpTable>,
}

impl Program {
    #[must_use]
    pub fn function_at(&self, addr: u16) -> Option<&Function> {
        self.functions
            .values()
            .find(|function| function.contains(addr))
    }

    #[must_use]
    pub fn instruction_count(&self) -> usize {
        self.functions
            .values()
            .flat_map(|function| &function.blocks)
            .map(|block| block.instructions.len())
            .sum()
    }

    #[must_use]
    pub fn block_count(&self) -> usize {
        self.functions
            .values()
            .map(|function| function.blocks.len())
            .sum()
    }

    pub fn unresolved(&self) -> impl Iterator<Item = (&Function, &Unresolved)> {
        self.functions.values().flat_map(|function| {
            function
                .unresolved
                .iter()
                .map(move |unresolved| (function, unresolved))
        })
    }

    /// Aggregate `(ix+d)` / `(iy+d)` accesses across the whole program, the
    /// raw material for structure inference.
    #[must_use]
    pub fn field_accesses(&self) -> Vec<crate::xrefs::FieldAccess> {
        use crate::xrefs::{FieldAccess, indexed_accesses};

        let mut map: std::collections::BTreeMap<(bool, i8), (u32, u32, u16)> =
            std::collections::BTreeMap::new();
        for function in self.functions.values() {
            for block in &function.blocks {
                for decoded in &block.instructions {
                    for (base, disp, write) in indexed_accesses(&decoded.insn) {
                        let key = (base == Reg16::IY, disp);
                        let entry = map.entry(key).or_insert((0, 0, decoded.addr));
                        if write {
                            entry.1 += 1;
                        } else {
                            entry.0 += 1;
                        }
                        entry.2 = entry.2.min(decoded.addr);
                    }
                }
            }
        }
        map.into_iter()
            .map(|((is_iy, disp), (reads, writes, first_site))| FieldAccess {
                base: if is_iy { Reg16::IY } else { Reg16::IX },
                disp,
                reads,
                writes,
                first_site,
            })
            .collect()
    }
}

/// Aggregate numbers of a discovery run.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Serialize, Deserialize)]
pub struct DiscoveryStats {
    pub functions: usize,
    pub blocks: usize,
    pub instructions: usize,
    pub jump_tables: usize,
    pub xrefs: usize,
    pub unresolved: usize,
}

/// Compute [`DiscoveryStats`] for a program.
#[must_use]
pub fn discovery_stats(program: &Program) -> DiscoveryStats {
    DiscoveryStats {
        functions: program.functions.len(),
        blocks: program.block_count(),
        instructions: program.instruction_count(),
        jump_tables: program.jump_tables.len(),
        xrefs: program.xrefs.len(),
        unresolved: program.unresolved().count(),
    }
}

struct Discoverer<'a> {
    image: &'a RomImage,
    options: &'a DiscoveryOptions,
    decoded: BTreeSet<u16>,
    block_owner: BTreeMap<u16, u16>,
    functions: BTreeMap<u16, Function>,
    queue: VecDeque<u16>,
    queued: BTreeSet<u16>,
    xrefs: Xrefs,
    jump_tables: Vec<JumpTable>,
    instructions: usize,
}

/// Discover code from `options.seeds` plus the standard Z80 vectors.
#[must_use]
pub fn discover(image: &RomImage, options: &DiscoveryOptions) -> Program {
    let mut seeds: Vec<u16> = options.seeds.clone();
    seeds.extend(RST_VECTORS);
    seeds.push(NMI_VECTOR);
    seeds.retain(|addr| image.is_executable(*addr));

    let mut discoverer = Discoverer {
        image,
        options,
        decoded: BTreeSet::new(),
        block_owner: BTreeMap::new(),
        functions: BTreeMap::new(),
        queue: VecDeque::new(),
        queued: BTreeSet::new(),
        xrefs: Xrefs::default(),
        jump_tables: Vec::new(),
        instructions: 0,
    };
    for seed in seeds {
        if discoverer.queued.insert(seed) {
            discoverer.queue.push_back(seed);
        }
    }

    while let Some(entry) = discoverer.queue.pop_front() {
        if discoverer.functions.contains_key(&entry)
            || discoverer.functions.len() >= discoverer.options.max_functions
        {
            continue;
        }
        let function = discoverer.walk(entry);
        discoverer.functions.insert(entry, function);
    }

    let mut program = Program {
        entry: if discoverer.functions.contains_key(&0) {
            0
        } else {
            discoverer.functions.keys().next().copied().unwrap_or(0)
        },
        functions: discoverer.functions,
        xrefs: discoverer.xrefs,
        jump_tables: discoverer.jump_tables,
    };
    link_callers(&mut program);
    program
}

fn link_callers(program: &mut Program) {
    let mut callers: BTreeMap<u16, Vec<u16>> = BTreeMap::new();
    for (entry, function) in &program.functions {
        for call in &function.calls {
            callers.entry(call.target).or_default().push(*entry);
        }
    }
    for (entry, mut list) in callers {
        if let Some(function) = program.functions.get_mut(&entry) {
            list.sort_unstable();
            list.dedup();
            function.callers = list;
        }
    }
}

impl Discoverer<'_> {
    // The walk deliberately keeps calls, jump tables and unresolved edges in
    // one place; splitting it would scatter the control-flow rules.
    #[allow(clippy::too_many_lines)]
    fn walk(&mut self, entry: u16) -> Function {
        let mut blocks: Vec<Block> = Vec::new();
        let mut calls: Vec<CallSite> = Vec::new();
        let mut unresolved: Vec<Unresolved> = Vec::new();
        let mut pending: Vec<u16> = vec![entry];
        let mut seen: BTreeSet<u16> = BTreeSet::new();
        let mut budget_hit = false;

        while let Some(start) = pending.pop() {
            if !self.image.is_executable(start) {
                unresolved.push(Unresolved {
                    at: start,
                    reason: "target is not executable memory".to_owned(),
                });
                continue;
            }
            if !seen.insert(start) {
                continue;
            }
            if let Some(owner) = self.block_owner.get(&start)
                && *owner != entry
            {
                continue;
            }
            if self.instructions >= self.options.max_instructions {
                budget_hit = true;
                break;
            }
            self.block_owner.insert(start, entry);

            let mut addr = start;
            let mut instructions = Vec::new();
            let mut successors = Vec::new();

            loop {
                if !self.image.is_executable(addr) {
                    unresolved.push(Unresolved {
                        at: addr,
                        reason: "left executable memory".to_owned(),
                    });
                    break;
                }
                if addr != start && self.block_owner.contains_key(&addr) {
                    successors.push(addr);
                    break;
                }
                if self.instructions >= self.options.max_instructions {
                    budget_hit = true;
                    break;
                }

                let decoded = match decode_at(addr, |a| self.image.read(a).unwrap_or(0xFF)) {
                    Ok(decoded) => decoded,
                    Err(error) => {
                        unresolved.push(Unresolved {
                            at: addr,
                            reason: format!("decode error: {error}"),
                        });
                        break;
                    }
                };

                self.decoded.insert(addr);
                self.instructions += 1;
                for xref in data_xrefs(self.image, decoded.addr, &decoded.insn) {
                    self.xrefs.add(xref);
                }

                let next = addr.wrapping_add(u16::from(decoded.len));
                let flow = decoded.insn.semantics().flow;
                let mut stop = false;

                match flow {
                    Flow::FallThrough | Flow::BlockRepeat => {}
                    Flow::Jump(target) => {
                        self.xrefs.add(Xref {
                            from: decoded.addr,
                            to: target,
                            kind: XrefKind::Execute,
                        });
                        self.push_block(target, entry, &mut pending, &mut unresolved);
                        successors.push(target);
                        stop = true;
                    }
                    Flow::JumpConditional { target, .. } => {
                        self.xrefs.add(Xref {
                            from: decoded.addr,
                            to: target,
                            kind: XrefKind::Execute,
                        });
                        self.push_block(target, entry, &mut pending, &mut unresolved);
                        self.push_block(next, entry, &mut pending, &mut unresolved);
                        successors.push(target);
                        successors.push(next);
                        stop = true;
                    }
                    Flow::JumpRelative(disp) => {
                        let target = next.wrapping_add_signed(i16::from(disp));
                        self.xrefs.add(Xref {
                            from: decoded.addr,
                            to: target,
                            kind: XrefKind::Execute,
                        });
                        self.push_block(target, entry, &mut pending, &mut unresolved);
                        successors.push(target);
                        stop = true;
                    }
                    Flow::JumpRelativeConditional { disp, .. } | Flow::Djnz(disp) => {
                        let target = next.wrapping_add_signed(i16::from(disp));
                        self.xrefs.add(Xref {
                            from: decoded.addr,
                            to: target,
                            kind: XrefKind::Execute,
                        });
                        self.push_block(target, entry, &mut pending, &mut unresolved);
                        self.push_block(next, entry, &mut pending, &mut unresolved);
                        successors.push(target);
                        successors.push(next);
                        stop = true;
                    }
                    Flow::Call(target) => {
                        calls.push(CallSite {
                            at: decoded.addr,
                            target,
                            conditional: false,
                            restart: false,
                        });
                        self.xrefs.add(Xref {
                            from: decoded.addr,
                            to: target,
                            kind: XrefKind::Execute,
                        });
                        self.schedule_function(target);
                    }
                    Flow::CallConditional { target, .. } => {
                        calls.push(CallSite {
                            at: decoded.addr,
                            target,
                            conditional: true,
                            restart: false,
                        });
                        self.xrefs.add(Xref {
                            from: decoded.addr,
                            to: target,
                            kind: XrefKind::Execute,
                        });
                        self.schedule_function(target);
                    }
                    Flow::CallIndirect => {
                        unresolved.push(Unresolved {
                            at: decoded.addr,
                            reason: "indirect call".to_owned(),
                        });
                    }
                    Flow::Restart(vector) => {
                        let target = u16::from(vector) * 8;
                        calls.push(CallSite {
                            at: decoded.addr,
                            target,
                            conditional: false,
                            restart: true,
                        });
                        self.xrefs.add(Xref {
                            from: decoded.addr,
                            to: target,
                            kind: XrefKind::Execute,
                        });
                        self.schedule_function(target);
                    }
                    Flow::Return | Flow::Halt => {
                        stop = true;
                    }
                    Flow::ReturnConditional(_) => {
                        self.push_block(next, entry, &mut pending, &mut unresolved);
                        successors.push(next);
                        stop = true;
                    }
                    Flow::JumpIndirect => {
                        if let Some(table) = self.recognise_jump_table(&instructions, decoded.insn)
                        {
                            for target in &table.entries {
                                self.xrefs.add(Xref {
                                    from: decoded.addr,
                                    to: *target,
                                    kind: XrefKind::Execute,
                                });
                                self.schedule_function(*target);
                            }
                            self.jump_tables.push(table);
                        } else {
                            unresolved.push(Unresolved {
                                at: decoded.addr,
                                reason: "indirect jump without a static table".to_owned(),
                            });
                        }
                        stop = true;
                    }
                }

                instructions.push(decoded);
                addr = next;
                if stop {
                    break;
                }
            }

            blocks.push(Block {
                start,
                end: addr,
                successors,
                instructions,
            });
        }

        blocks.sort_by_key(|block| block.start);
        if budget_hit {
            unresolved.push(Unresolved {
                at: entry,
                reason: "instruction budget exhausted".to_owned(),
            });
        }

        Function {
            entry,
            blocks,
            calls,
            callers: Vec::new(),
            unresolved,
        }
    }

    fn push_block(
        &mut self,
        target: u16,
        owner: u16,
        pending: &mut Vec<u16>,
        unresolved: &mut Vec<Unresolved>,
    ) {
        if !self.image.is_executable(target) {
            unresolved.push(Unresolved {
                at: target,
                reason: "branch target is not executable memory".to_owned(),
            });
        } else if self
            .block_owner
            .get(&target)
            .is_none_or(|existing| *existing == owner)
        {
            pending.push(target);
        }
    }

    fn schedule_function(&mut self, target: u16) {
        if self.image.is_executable(target) && self.queued.insert(target) {
            self.queue.push_back(target);
        }
    }

    fn recognise_jump_table(&self, history: &[Decoded], current: Insn) -> Option<JumpTable> {
        let Insn::Jp { target, .. } = current else {
            return None;
        };
        let (Operand::Reg16(register) | Operand::IndirectReg16(register)) = target else {
            return None;
        };
        if !matches!(register, Reg16::HL | Reg16::IX | Reg16::IY) {
            return None;
        }

        let source = history
            .iter()
            .rev()
            .find_map(|decoded| match decoded.insn {
                Insn::Ld16 { dst, src } if dst == register => Some((decoded.addr, src)),
                _ => None,
            })?;

        let (source_addr, table_at) = source;
        if !self.image.contains(table_at) {
            return None;
        }
        let mut entries = Vec::new();
        let mut cursor = table_at;
        for _ in 0..64 {
            let Some(entry) = self.image.read_u16(cursor) else {
                break;
            };
            if entry == 0 || !self.image.is_executable(entry) {
                break;
            }
            entries.push(entry);
            cursor = cursor.wrapping_add(2);
        }
        if entries.len() < 3 {
            return None;
        }
        Some(JumpTable {
            source: source_addr,
            at: table_at,
            entries,
        })
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::image::ImagePage;

    fn image_with(program: &[u8]) -> RomImage {
        let mut rom = vec![0x76; 0x8000];
        rom[..program.len()].copy_from_slice(program);
        RomImage::new(vec![
            ImagePage::rom(0x0000, rom),
            ImagePage::ram(0xE000, vec![0; 0x100]),
        ])
        .unwrap()
    }

    #[test]
    fn follows_calls_jumps_and_returns() {
        // 0000: ld a,5 ; ld (E000),a ; call 0020 ; jp 0010 ; 0010: halt
        // 0020: ld a,(E000) ; ret
        let program = [
            0x3E, 0x05, 0x32, 0x00, 0xE0, 0xCD, 0x20, 0x00, 0xC3, 0x10, 0x00, 0x76, 0x00, 0x00,
            0x00, 0x00, 0x3A, 0x00, 0xE0, 0xC9,
        ];
        let page = image_with(&program);
        let program = discover(
            &page,
            &DiscoveryOptions {
                seeds: vec![0x0000],
                ..DiscoveryOptions::default()
            },
        );

        let main = program.functions.get(&0x0000).unwrap();
        assert_eq!(main.calls.len(), 1);
        assert_eq!(main.calls[0].target, 0x0020);
        assert!(main.contains(0x0000));
        assert!(main.contains(0x0010));
        assert!(program.functions.contains_key(&0x0020));
        assert_eq!(program.functions[&0x0020].callers, vec![0x0000]);

        let writes: Vec<_> = program.xrefs.to(0xE000).iter().collect();
        assert!(
            writes
                .iter()
                .any(|x| x.kind == XrefKind::Write && x.from == 0x0002)
        );
        assert!(
            writes
                .iter()
                .any(|x| x.kind == XrefKind::Read && x.from == 0x0010)
        );
    }

    #[test]
    fn detects_a_loop_back_edge() {
        // 0300: ld a,0 ; 0302: inc a ; cp 10 ; jr nz,0302 ; ret
        let code = [0x3E, 0x00, 0x3C, 0xFE, 0x0A, 0x20, 0xFB, 0xC9];
        let mut rom = vec![0x76; 0x8000];
        rom[0x300..0x300 + code.len()].copy_from_slice(&code);
        let image = RomImage::new(vec![ImagePage::rom(0, rom)]).unwrap();
        let program = discover(
            &image,
            &DiscoveryOptions {
                seeds: vec![0x0300],
                ..DiscoveryOptions::default()
            },
        );
        let function = program.function_at(0x0302).unwrap();
        assert_eq!(function.entry, 0x0300);
        assert!(
            function.back_edges().contains(&(0x0302, 0x0302)),
            "{:?}",
            function.back_edges()
        );
    }

    #[test]
    fn resolves_a_jump_table() {
        let mut rom = vec![0x76; 0x8000];
        // 0400: ld hl,040C ; jp (hl) ; 0404: ret ; 0405: ret ; 0406: ret
        rom[0x400..0x408].copy_from_slice(&[0x21, 0x0C, 0x04, 0xE9, 0xC9, 0xC9, 0xC9, 0xC9]);
        // table at 040C -> 0404, 0405, 0406, then an invalid entry
        rom[0x40C..0x414].copy_from_slice(&[0x04, 0x04, 0x05, 0x04, 0x06, 0x04, 0x00, 0x00]);
        let image = RomImage::new(vec![ImagePage::rom(0, rom)]).unwrap();
        let program = discover(
            &image,
            &DiscoveryOptions {
                seeds: vec![0x0400],
                ..DiscoveryOptions::default()
            },
        );
        assert_eq!(program.jump_tables.len(), 1);
        let table = &program.jump_tables[0];
        assert_eq!(table.at, 0x040C);
        assert_eq!(table.entries, vec![0x0404, 0x0405, 0x0406]);
        assert!(program.functions.contains_key(&0x0404));
    }

    #[test]
    fn stops_at_indirect_jumps_without_a_table() {
        // 0500: jp (hl)
        let mut rom = vec![0x00; 0x8000];
        rom[0x500] = 0xE9;
        let image = RomImage::new(vec![ImagePage::rom(0, rom)]).unwrap();
        let program = discover(
            &image,
            &DiscoveryOptions {
                seeds: vec![0x0500],
                ..DiscoveryOptions::default()
            },
        );
        let function = program.functions.get(&0x0500).unwrap();
        assert!(
            function
                .unresolved
                .iter()
                .any(|u| u.reason.contains("indirect jump"))
        );
    }

    #[test]
    fn aggregates_indexed_fields() {
        let mut rom = vec![0x76; 0x8000];
        rom[0..7].copy_from_slice(&[0xDD, 0x7E, 0x03, 0xDD, 0x77, 0x04, 0xC9]);
        let image = RomImage::new(vec![ImagePage::rom(0, rom)]).unwrap();
        let program = discover(
            &image,
            &DiscoveryOptions {
                seeds: vec![0x0000],
                ..DiscoveryOptions::default()
            },
        );
        let fields = program.field_accesses();
        let read = fields
            .iter()
            .find(|field| field.base == Reg16::IX && field.disp == 3)
            .expect("ix+3");
        assert_eq!((read.reads, read.writes), (1, 0));
        let write = fields
            .iter()
            .find(|field| field.base == Reg16::IX && field.disp == 4)
            .expect("ix+4");
        assert_eq!((write.reads, write.writes), (0, 1));
    }

    fn repo_path(parts: &[&str]) -> std::path::PathBuf {
        let mut path = std::path::PathBuf::from(env!("CARGO_MANIFEST_DIR"));
        path.push("..");
        path.push("..");
        path.push("..");
        for part in parts {
            path.push(part);
        }
        path
    }

    #[test]
    fn discovery_seeded_with_ida_functions_covers_the_program() {
        let fixed_path = repo_path(&["work", "maincpu_fixed.bin"]);
        let bank0_path = repo_path(&["work", "bank0.bin"]);
        let baseline_path = repo_path(&["work", "baseline_master.json"]);
        let (Ok(fixed), Ok(bank0), Ok(baseline_text)) = (
            std::fs::read(&fixed_path),
            std::fs::read(&bank0_path),
            std::fs::read_to_string(&baseline_path),
        ) else {
            eprintln!("skipping: work/ artifacts not present");
            return;
        };

        let image = RomImage::new(vec![
            ImagePage::rom(0x0000, fixed),
            ImagePage::rom(0x8000, bank0),
            ImagePage::ram(0xE000, vec![0; 0x1800]),
        ])
        .unwrap();

        let baseline: serde_json::Value = serde_json::from_str(&baseline_text).unwrap();
        let mut seeds = Vec::new();
        for symbol in baseline["symbols"].as_array().unwrap() {
            let kind = &symbol["at"]["space"]["kind"];
            if kind == "rom_fixed" || kind == "rom" {
                seeds.push(u16::try_from(symbol["at"]["addr"].as_u64().unwrap()).unwrap());
            }
        }
        assert!(seeds.len() > 400, "{}", seeds.len());

        let program = discover(
            &image,
            &DiscoveryOptions {
                seeds: seeds.clone(),
                ..DiscoveryOptions::default()
            },
        );

        let discovered_entries = seeds
            .iter()
            .filter(|addr| {
                program
                    .functions
                    .get(addr)
                    .is_some_and(|f| !f.blocks.is_empty())
            })
            .count();
        let covered = seeds
            .iter()
            .filter(|addr| program.function_at(**addr).is_some())
            .count();
        eprintln!(
            "seeds={} entries={} covered={} functions={} blocks={} instructions={} tables={} xrefs={} unresolved={}",
            seeds.len(),
            discovered_entries,
            covered,
            program.functions.len(),
            program.block_count(),
            program.instruction_count(),
            program.jump_tables.len(),
            program.xrefs.len(),
            program.unresolved().count()
        );

        assert_eq!(covered, seeds.len(), "every seed must be inside a function");
        assert!(
            discovered_entries * 100 / seeds.len() >= 70,
            "only {discovered_entries}/{} seeds became entry blocks",
            seeds.len()
        );
        assert!(
            program.instruction_count() > 5_000,
            "{}",
            program.instruction_count()
        );
        assert!(program.function_at(0x225C).is_some());
        assert_ne!(program.xrefs.to(0xE60B).len(), 0);
        assert!(
            program
                .xrefs
                .to(0xFB40)
                .iter()
                .any(|x| x.kind == XrefKind::Write)
        );
    }
}
