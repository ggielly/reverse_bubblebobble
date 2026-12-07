//! C emission for discovered Z80 functions (step J8).
//!
//! One C function per recovered Z80 function, one C statement per Z80
//! instruction, labels plus `goto` for intra-function control flow and
//! `bb_call` for inter-function transfers. Functions that are not a literal
//! listing carry a [`bb_model::EmissionNote`] header rendered by
//! [`crate::layout`], with the original disassembly as inline comments.

use std::collections::{BTreeMap, BTreeSet};
use std::fmt;
use std::fmt::Write as _;

use bb_analysis::{Function, Program};
use bb_model::{
    Address, Cpu, EmissionNote, Evidence, Fidelity, IssueSeverity, MachineProfile, Space,
    SymbolBatch, SymbolKind, check_name,
};
use bb_z80::{
    Alu16Op, AluOp, BlockOp, Condition, Decoded, Insn, Ix, Operand, Reg8, Reg16, RotOp,
    format_listing,
};

use crate::layout::{self, FunctionUnit, PlannedFile};

/// Default maximum number of lines per generated `.c` file.
pub const DEFAULT_MAX_LINES: usize = layout::DEFAULT_MAX_LINES;

/// Emission parameters.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct EmitOptions {
    /// Line budget passed to [`layout::plan_files`].
    pub max_lines: usize,
    /// CPU whose functions are emitted.
    pub cpu: Cpu,
    /// ROM bank selected in the banking register, used to name the space.
    pub bank: u8,
}

impl Default for EmitOptions {
    fn default() -> Self {
        Self {
            max_lines: DEFAULT_MAX_LINES,
            cpu: Cpu::Master,
            bank: 0,
        }
    }
}

/// Sizes and fidelity mix of one emission run.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct EmitStats {
    pub functions: usize,
    pub direct: usize,
    pub reconstructed: usize,
    pub unknown: usize,
    /// Total number of lines across every emitted file.
    pub lines: usize,
}

/// Generated files, paths relative to `out/c/`.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct EmitResult {
    pub files: Vec<PlannedFile>,
    pub stats: EmitStats,
}

/// Why an emission run could not start.
#[derive(Debug, Clone, PartialEq, Eq)]
pub enum EmitError {
    /// The machine profile has no entry for the requested CPU.
    UnknownCpu(Cpu),
    /// The requested CPU is not a Z80.
    NotZ80(Cpu),
    /// The profile does not map an address the program uses.
    UnmappedAddress { cpu: Cpu, addr: u16 },
}

impl fmt::Display for EmitError {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        match self {
            Self::UnknownCpu(cpu) => write!(f, "machine profile has no {cpu} CPU"),
            Self::NotZ80(cpu) => write!(f, "{cpu} is not a Z80; C emission is Z80-only"),
            Self::UnmappedAddress { cpu, addr } => {
                write!(f, "{cpu} address 0x{addr:04X} is not mapped by the profile")
            }
        }
    }
}

impl std::error::Error for EmitError {}

/// Emit C for every discovered function of `options.cpu`.
pub fn emit(
    profile: &MachineProfile,
    program: &Program,
    program_name: &str,
    options: &EmitOptions,
) -> Result<EmitResult, EmitError> {
    emit_inner(profile, program, program_name, options, None)
}

/// Emit C, using validated symbol names when they exist.
///
/// A symbol is used only when it names a function of `options.cpu` at the
/// recovered entry address and passes [`bb_model::check_name`] without errors.
/// Every other function keeps the deterministic `sub_<ADDR>` name.
pub fn emit_with_symbols(
    profile: &MachineProfile,
    program: &Program,
    program_name: &str,
    options: &EmitOptions,
    symbols: &SymbolBatch,
) -> Result<EmitResult, EmitError> {
    emit_inner(profile, program, program_name, options, Some(symbols))
}

fn emit_inner(
    profile: &MachineProfile,
    program: &Program,
    program_name: &str,
    options: &EmitOptions,
    symbols: Option<&SymbolBatch>,
) -> Result<EmitResult, EmitError> {
    let cpu = options.cpu;
    let cpu_profile = profile.cpu(cpu).ok_or(EmitError::UnknownCpu(cpu))?;
    if !cpu_profile.kind.is_z80() {
        return Err(EmitError::NotZ80(cpu));
    }

    let entries: Vec<u16> = program.functions.keys().copied().collect();
    let mut names: BTreeMap<u16, String> = BTreeMap::new();
    let mut used: BTreeSet<String> = BTreeSet::new();
    let symbol_names = symbol_names(symbols, cpu, &entries);
    for &entry in &entries {
        let candidate = symbol_names
            .get(&entry)
            .cloned()
            .unwrap_or_else(|| default_name(cpu, entry));
        let name = if used.contains(&candidate) {
            default_name(cpu, entry)
        } else {
            candidate
        };
        used.insert(name.clone());
        names.insert(entry, name);
    }

    let mut units = Vec::new();
    let mut stats = EmitStats {
        functions: entries.len(),
        ..EmitStats::default()
    };
    for &entry in &entries {
        let function = &program.functions[&entry];
        let space = profile
            .space_of(cpu, u32::from(entry), options.bank)
            .ok_or(EmitError::UnmappedAddress { cpu, addr: entry })?;
        let translation = translate(program, function, cpu, space);
        match translation.fidelity {
            Fidelity::Direct => stats.direct += 1,
            Fidelity::Reconstructed => stats.reconstructed += 1,
            Fidelity::Unknown => stats.unknown += 1,
        }
        units.push(FunctionUnit {
            at: Address::new(cpu, space, u32::from(entry))
                .map_err(|_| EmitError::UnmappedAddress { cpu, addr: entry })?,
            name: names[&entry].clone(),
            source: translation.source,
            note: translation.note,
        });
    }

    let mut files = layout::plan_files(&units, options.max_lines);
    files.push(protocol_header(cpu, program_name, &entries, &names));
    files.push(dispatch_file(cpu, program_name, &entries, &names));
    stats.lines = files.iter().map(|file| file.content.lines().count()).sum();

    Ok(EmitResult { files, stats })
}

fn default_name(cpu: Cpu, entry: u16) -> String {
    format!("{}sub_{entry:04X}", cpu.prefix())
}

fn symbol_names(symbols: Option<&SymbolBatch>, cpu: Cpu, entries: &[u16]) -> BTreeMap<u16, String> {
    let mut names = BTreeMap::new();
    let Some(batch) = symbols else {
        return names;
    };
    let entries: BTreeSet<u16> = entries.iter().copied().collect();
    for symbol in &batch.symbols {
        if symbol.at.cpu != cpu || symbol.kind != SymbolKind::Function {
            continue;
        }
        let Some(entry) = u16::try_from(symbol.at.addr).ok() else {
            continue;
        };
        if !entries.contains(&entry) || names.contains_key(&entry) {
            continue;
        }
        let issues = check_name(cpu, &symbol.name, symbol.confidence);
        if issues
            .iter()
            .any(|issue| issue.severity == IssueSeverity::Error)
        {
            continue;
        }
        names.insert(entry, symbol.name.clone());
    }
    names
}

fn protocol_header(
    cpu: Cpu,
    program_name: &str,
    entries: &[u16],
    names: &BTreeMap<u16, String>,
) -> PlannedFile {
    let mut content = String::new();
    let _ = writeln!(content, "/*");
    let _ = writeln!(
        content,
        " * bbtool generated prototypes - do not edit by hand."
    );
    let _ = writeln!(content, " * PROGRAM: {}", comment_safe(program_name));
    let _ = writeln!(content, " * CPU:     {cpu}");
    let _ = writeln!(content, " */");
    content.push_str("#ifndef BB_GENERATED_PROTO_H\n");
    content.push_str("#define BB_GENERATED_PROTO_H\n\n");
    content.push_str("#include \"bb_runtime.h\"\n\n");
    for entry in entries {
        let _ = writeln!(content, "void {}(bb_cpu *c);", names[entry]);
    }
    content.push_str("\n#endif /* BB_GENERATED_PROTO_H */\n");
    PlannedFile {
        relative_path: format!("{0}/{0}_proto.h", sanitize(&cpu.as_str())),
        content,
    }
}

fn dispatch_file(
    cpu: Cpu,
    program_name: &str,
    entries: &[u16],
    names: &BTreeMap<u16, String>,
) -> PlannedFile {
    let stem = sanitize(&cpu.as_str());
    let mut content = String::new();
    let _ = writeln!(content, "/*");
    let _ = writeln!(
        content,
        " * bbtool generated dispatch - do not edit by hand."
    );
    let _ = writeln!(content, " * PROGRAM: {}", comment_safe(program_name));
    let _ = writeln!(content, " * CPU:     {cpu}");
    let _ = writeln!(
        content,
        " * Every recovered entry is reachable through `bb_call`; anything else"
    );
    let _ = writeln!(content, " * is reported instead of being guessed.");
    let _ = writeln!(content, " */");
    content.push_str("#include \"bb_runtime.h\"\n");
    let _ = writeln!(content, "#include \"{stem}_proto.h\"\n");
    content.push_str("int bb_call(bb_cpu *c, uint16_t addr)\n{\n");
    content.push_str("    switch (addr) {\n");
    for entry in entries {
        let _ = writeln!(content, "    case 0x{entry:04X}u:");
        let _ = writeln!(content, "        {}(c);", names[entry]);
        content.push_str("        return 1;\n");
    }
    content.push_str("    default:\n");
    content.push_str("        bb_unsupported(c, addr, \"address is not a recovered function\");\n");
    content.push_str("        return 0;\n");
    content.push_str("    }\n");
    content.push_str("}\n");
    PlannedFile {
        relative_path: format!("{stem}/{stem}_dispatch.c"),
        content,
    }
}

fn sanitize(text: &str) -> String {
    text.chars()
        .map(|c| {
            if c.is_ascii_alphanumeric() || c == '_' {
                c
            } else {
                '_'
            }
        })
        .collect()
}

fn comment_safe(text: &str) -> String {
    text.replace("*/", "* /").replace('\n', " ")
}

fn c_string(text: &str) -> String {
    text.replace('\\', "\\\\").replace('"', "\\\"")
}

struct Translation {
    source: String,
    note: Option<EmissionNote>,
    fidelity: Fidelity,
}

#[allow(clippy::too_many_lines)]
fn translate(program: &Program, function: &Function, cpu: Cpu, space: Space) -> Translation {
    let mut instructions: Vec<Decoded> = function
        .blocks
        .iter()
        .flat_map(|block| block.instructions.iter().copied())
        .collect();
    instructions.sort_by_key(|decoded| decoded.addr);
    instructions.dedup_by_key(|decoded| decoded.addr);
    let original_asm = instructions
        .iter()
        .map(format_listing)
        .collect::<Vec<_>>()
        .join("\n");
    let at = Address::new(cpu, space, u32::from(function.entry))
        .unwrap_or_else(|_| Address::new(cpu, space, 0).expect("0 is a valid address"));

    let mut problems: Vec<String> = Vec::new();
    for unresolved in &function.unresolved {
        problems.push(format!(
            "unresolved edge at 0x{:04X}: {}",
            unresolved.at, unresolved.reason
        ));
    }
    for call in &function.calls {
        if !program.functions.contains_key(&call.target) {
            problems.push(format!(
                "call at 0x{:04X} targets 0x{:04X}, which is not a recovered function",
                call.at, call.target
            ));
        }
    }
    let indirect: Vec<u16> = instructions
        .iter()
        .filter_map(|decoded| match decoded.insn {
            Insn::Jp { target, .. } if !matches!(target, Operand::Imm16(_)) => Some(decoded.addr),
            _ => None,
        })
        .collect();
    for addr in &indirect {
        problems.push(format!(
            "indirect jump at 0x{addr:04X} has no static target, dispatched through bb_call"
        ));
    }

    let empty = instructions.is_empty();

    if empty {
        problems.insert(
            0,
            "no instruction could be recovered at this entry point".to_owned(),
        );
        let fidelity = Fidelity::Unknown;
        let note = EmissionNote {
            at,
            fidelity,
            problem: problems.join("; "),
            original_asm,
            evidence: vec![Evidence::Inference {
                rule: "emission".to_owned(),
                detail: "entry point produced no instructions".to_owned(),
            }],
        };
        let mut source = String::new();
        let _ = writeln!(
            source,
            "void {}(bb_cpu *c)\n{{",
            default_name(cpu, function.entry)
        );
        let _ = writeln!(source, "    c->pc = 0x{:04X}u;", function.entry);
        let _ = writeln!(
            source,
            "    bb_unsupported(c, 0x{:04X}u, \"no instruction recovered\");",
            function.entry
        );
        source.push_str("    return;\n}\n");
        return Translation {
            source,
            note: Some(note),
            fidelity,
        };
    }

    let mut lowerer = Lowerer::new(program, function, cpu);
    lowerer.run();
    if lowerer.unsupported {
        problems.push("at least one operand shape was not lowered literally".to_owned());
    }
    let fidelity = if lowerer.unsupported {
        Fidelity::Unknown
    } else if !problems.is_empty() || !indirect.is_empty() {
        Fidelity::Reconstructed
    } else {
        Fidelity::Direct
    };
    let note = (fidelity != Fidelity::Direct).then(|| EmissionNote {
        at,
        fidelity,
        problem: if problems.is_empty() {
            "function body was reconstructed from the recovered control flow".to_owned()
        } else {
            problems.join("; ")
        },
        original_asm,
        evidence: vec![Evidence::Inference {
            rule: "emission".to_owned(),
            detail: format!(
                "{} block(s), {} instruction(s), {} unresolved edge(s)",
                function.blocks.len(),
                instructions.len(),
                function.unresolved.len()
            ),
        }],
    });
    Translation {
        source: lowerer.out,
        note,
        fidelity,
    }
}

struct Lowerer<'a> {
    program: &'a Program,
    function: &'a Function,
    cpu: Cpu,
    block_starts: BTreeSet<u16>,
    used_labels: BTreeSet<u16>,
    out: String,
    unsupported: bool,
}

impl<'a> Lowerer<'a> {
    fn new(program: &'a Program, function: &'a Function, cpu: Cpu) -> Self {
        let block_starts: BTreeSet<u16> = function.blocks.iter().map(|block| block.start).collect();
        let mut used_labels = BTreeSet::new();
        for block in &function.blocks {
            for decoded in &block.instructions {
                for target in branch_targets(decoded) {
                    if block_starts.contains(&target) {
                        used_labels.insert(target);
                    }
                }
            }
        }
        Self {
            program,
            function,
            cpu,
            block_starts,
            used_labels,
            out: String::new(),
            unsupported: false,
        }
    }

    fn run(&mut self) {
        let _ = writeln!(
            self.out,
            "void {}(bb_cpu *c)",
            default_name(self.cpu, self.function.entry)
        );
        self.out.push_str("{\n");
        let mut instructions: BTreeMap<u16, Decoded> = BTreeMap::new();
        for block in &self.function.blocks {
            for decoded in &block.instructions {
                instructions.entry(decoded.addr).or_insert(*decoded);
            }
        }
        let mut previous: Option<Decoded> = None;
        for decoded in instructions.values() {
            if let Some(previous) = previous
                && previous.end() != decoded.addr
                && !ends_control_flow(previous)
            {
                let _ = writeln!(
                    self.out,
                    "    /* gap after 0x{:04X}: the previous block had no terminator */",
                    previous.addr
                );
                self.fallback(previous.end(), "control left the recovered block");
            }
            if self.used_labels.contains(&decoded.addr) {
                let _ = writeln!(self.out, "L{:04X}:", decoded.addr);
            }
            self.lower(decoded);
            previous = Some(*decoded);
        }
        if !self.ends_with_terminator() {
            let _ = writeln!(
                self.out,
                "    /* control leaves the recovered range without a terminator */"
            );
            let _ = writeln!(
                self.out,
                "    bb_unsupported(c, 0x{:04X}u, \"control falls off the recovered function\");",
                self.function.entry
            );
            self.out.push_str("    return;\n");
        }
        self.out.push_str("}\n");
    }

    fn ends_with_terminator(&self) -> bool {
        self.function
            .blocks
            .iter()
            .flat_map(|block| block.instructions.iter())
            .max_by_key(|decoded| decoded.addr)
            .is_some_and(|decoded| ends_control_flow(*decoded))
    }

    fn stmt(&mut self, text: &str) {
        let _ = writeln!(self.out, "    {text}");
    }

    fn fallback(&mut self, addr: u16, why: &str) {
        let why = c_string(why);
        let _ = writeln!(self.out, "    bb_unsupported(c, 0x{addr:04X}u, \"{why}\");");
        self.out.push_str("    return;\n");
    }

    fn unsupported_operand(&mut self, addr: u16, insn: Insn) {
        self.unsupported = true;
        self.fallback(addr, &format!("operand shape not lowered: {insn:?}"));
    }

    #[allow(clippy::too_many_lines)]
    fn lower(&mut self, decoded: &Decoded) {
        let addr = decoded.addr;
        let next = decoded.end();
        let _ = writeln!(self.out, "    /* {} */", format_listing(decoded));
        let _ = writeln!(self.out, "    c->pc = 0x{addr:04X}u;");
        match decoded.insn {
            Insn::Nop | Insn::EdNop => self.stmt("(void)0;"),
            Insn::Halt => {
                self.stmt("c->halted = 1u;");
                let _ = writeln!(
                    self.out,
                    "    return; /* halt: execution stops at 0x{addr:04X} */"
                );
            }
            Insn::Di => self.stmt("bb_di(c);"),
            Insn::Ei => self.stmt("bb_ei(c);"),
            Insn::Im(mode) => self.stmt(&format!("bb_im(c, {mode}u);")),
            Insn::Ld8 { dst, src } => self.lower_ld8(addr, dst, src),
            Insn::Ld16 { dst, src } => {
                let statement = pair_write(dst, &format!("0x{src:04X}u"));
                self.stmt(&statement);
            }
            Insn::Ld16Direct { addr: target, src } => {
                let statement = format!("bb_write16(c, 0x{target:04X}u, {});", pair_read(src));
                self.stmt(&statement);
            }
            Insn::Ld16FromDirect { dst, addr: target } => {
                let statement = pair_write(dst, &format!("bb_read16(c, 0x{target:04X}u)"));
                self.stmt(&statement);
            }
            Insn::Ld8Direct { addr: target, src } => {
                let statement = format!("WR8(0x{target:04X}u, {});", reg8_read(src));
                self.stmt(&statement);
            }
            Insn::Ld8FromDirect { dst, addr: target } => {
                let statement = reg8_write(dst, &format!("RD8(0x{target:04X}u)"));
                self.stmt(&statement);
            }
            Insn::LdSp { src } => {
                let statement = format!("c->sp = {};", pair_read(src));
                self.stmt(&statement);
            }
            Insn::Push(reg) => {
                let statement = format!("bb_push16(c, {});", pair_read(reg));
                self.stmt(&statement);
            }
            Insn::Pop(reg) => {
                let statement = pair_write(reg, "bb_pop16(c)");
                self.stmt(&statement);
            }
            Insn::ExAfAf => self.stmt("bb_ex_af(c);"),
            Insn::Exx => self.stmt("bb_exx(c);"),
            Insn::ExDeHl => self.stmt("bb_ex_de_hl(c);"),
            Insn::ExSp { reg } => {
                let helper = match reg {
                    Reg16::IX => "bb_ex_sp_ix",
                    Reg16::IY => "bb_ex_sp_iy",
                    _ => "bb_ex_sp_hl",
                };
                self.stmt(&format!("{helper}(c);"));
            }
            Insn::Alu8 { op, src } => self.lower_alu8(addr, op, src),
            Insn::Alu16 { op, dst, src } => self.lower_alu16(op, dst, src),
            Insn::Inc8(operand) => {
                if let Some(statement) = rm_mutate(operand, "bb_inc8") {
                    self.stmt(&statement);
                } else {
                    self.unsupported_operand(addr, Insn::Inc8(operand));
                }
            }
            Insn::Dec8(operand) => {
                if let Some(statement) = rm_mutate(operand, "bb_dec8") {
                    self.stmt(&statement);
                } else {
                    self.unsupported_operand(addr, Insn::Dec8(operand));
                }
            }
            Insn::Inc16(reg) => {
                let statement = pair_write(reg, &format!("(uint16_t)({} + 1u)", pair_read(reg)));
                self.stmt(&statement);
            }
            Insn::Dec16(reg) => {
                let statement = pair_write(reg, &format!("(uint16_t)({} - 1u)", pair_read(reg)));
                self.stmt(&statement);
            }
            Insn::Daa => self.stmt("bb_daa(c);"),
            Insn::Cpl => self.stmt("bb_cpl(c);"),
            Insn::Scf => self.stmt("bb_scf(c);"),
            Insn::Ccf => self.stmt("bb_ccf(c);"),
            Insn::Neg => self.stmt("bb_neg(c);"),
            Insn::Rlca => self.stmt("bb_rlca(c);"),
            Insn::Rrca => self.stmt("bb_rrca(c);"),
            Insn::Rla => self.stmt("bb_rla(c);"),
            Insn::Rra => self.stmt("bb_rra(c);"),
            Insn::Rot { op, dst } => {
                let helper = format!("bb_{}", rotate_name(op));
                if let Some(statement) = rm_mutate(dst, &helper) {
                    self.stmt(&statement);
                } else {
                    self.unsupported_operand(addr, Insn::Rot { op, dst });
                }
            }
            Insn::Bit { bit, src } => self.lower_bit(addr, bit, src),
            Insn::Res { bit, dst } => self.lower_bit_modify(addr, bit, dst, false),
            Insn::Set { bit, dst } => self.lower_bit_modify(addr, bit, dst, true),
            Insn::Jp { cond, target } => self.lower_jp(cond, target),
            Insn::Jr { cond, disp } => {
                let target = next.wrapping_add_signed(i16::from(disp));
                self.lower_jump(cond, target);
            }
            Insn::Djnz { disp } => {
                let target = next.wrapping_add_signed(i16::from(disp));
                self.stmt("c->b = (uint8_t)(c->b - 1u);");
                self.lower_djnz(target);
            }
            Insn::Call { cond, target } => {
                let call =
                    format!("bb_push16(c, 0x{next:04X}u);\n        bb_call(c, 0x{target:04X}u);");
                if let Some(condition) = cond {
                    let _ = writeln!(
                        self.out,
                        "    if ({}) {{\n        {call}\n    }}",
                        cond_expr(condition)
                    );
                } else {
                    self.stmt(&format!("bb_push16(c, 0x{next:04X}u);"));
                    self.stmt(&format!("bb_call(c, 0x{target:04X}u);"));
                }
            }
            Insn::Ret { cond } => {
                if let Some(condition) = cond {
                    let _ = writeln!(
                        self.out,
                        "    if ({}) {{\n        c->pc = bb_pop16(c);\n        return;\n    }}",
                        cond_expr(condition)
                    );
                } else {
                    self.stmt("c->pc = bb_pop16(c);");
                    self.stmt("return;");
                }
            }
            Insn::Reti | Insn::Retn => {
                self.stmt("c->pc = bb_pop16(c);");
                self.stmt("c->iff1 = c->iff2;");
                self.stmt("return;");
            }
            Insn::Rst(vector) => {
                self.stmt(&format!("bb_push16(c, 0x{next:04X}u);"));
                self.stmt(&format!("bb_call(c, 0x{vector:02X}u);"));
            }
            Insn::In { dst, port } => {
                let port = port_expr(port);
                let _ = writeln!(self.out, "    {{");
                let _ = writeln!(self.out, "        uint8_t value = IN8({port});");
                if let Some(reg) = dst {
                    let _ = writeln!(self.out, "        {}", reg8_write(reg, "value"));
                }
                let _ = writeln!(self.out, "        bb_in_flags(c, value);");
                let _ = writeln!(self.out, "    }}");
            }
            Insn::Out { port, src } => {
                let port = port_expr(port);
                let value = src.map_or_else(|| "0u".to_owned(), reg8_read);
                self.stmt(&format!("OUT8({port}, {value});"));
            }
            Insn::LdIA => self.stmt("c->i = c->a;"),
            Insn::LdRA => self.stmt("c->r = c->a;"),
            Insn::LdAI => self.stmt("bb_ld_ai(c);"),
            Insn::LdAR => self.stmt("bb_ld_ar(c);"),
            Insn::Rrd => self.stmt("bb_rrd(c);"),
            Insn::Rld => self.stmt("bb_rld(c);"),
            Insn::Block { op, repeat } => {
                let helper = format!("bb_{}", block_name(op, repeat));
                self.stmt(&format!("{helper}(c);"));
            }
        }
    }

    fn lower_ld8(&mut self, addr: u16, dst: Operand, src: Operand) {
        let Some(value) = value_read(src) else {
            self.unsupported_operand(addr, Insn::Ld8 { dst, src });
            return;
        };
        if let Operand::Reg8(reg) = dst {
            let statement = reg8_write(reg, &value);
            self.stmt(&statement);
        } else {
            let Some(statement) = mem_write(dst, &value) else {
                self.unsupported_operand(addr, Insn::Ld8 { dst, src });
                return;
            };
            self.stmt(&statement);
        }
    }

    fn lower_alu8(&mut self, addr: u16, op: AluOp, src: Operand) {
        let Some(value) = value_read(src) else {
            self.unsupported_operand(addr, Insn::Alu8 { op, src });
            return;
        };
        let statement = match op {
            AluOp::Add => format!("c->a = bb_add8(c, c->a, {value}, 0u);"),
            AluOp::Adc => format!("c->a = bb_adc8(c, c->a, {value}, BB_CARRY(c));"),
            AluOp::Sub => format!("c->a = bb_sub8(c, c->a, {value}, 0u);"),
            AluOp::Sbc => format!("c->a = bb_sbc8(c, c->a, {value}, BB_CARRY(c));"),
            AluOp::And => format!("c->a = bb_and8(c, c->a, {value});"),
            AluOp::Or => format!("c->a = bb_or8(c, c->a, {value});"),
            AluOp::Xor => format!("c->a = bb_xor8(c, c->a, {value});"),
            AluOp::Cp => format!("bb_cp8(c, c->a, {value});"),
        };
        self.stmt(&statement);
    }

    fn lower_alu16(&mut self, op: Alu16Op, dst: Reg16, src: Reg16) {
        let (left, right) = (pair_read(dst), pair_read(src));
        let expression = match op {
            Alu16Op::Add => format!("bb_add16(c, {left}, {right})"),
            Alu16Op::Adc => format!("bb_adc16(c, {left}, {right}, BB_CARRY(c))"),
            Alu16Op::Sbc => format!("bb_sbc16(c, {left}, {right}, BB_CARRY(c))"),
        };
        let statement = pair_write(dst, &expression);
        self.stmt(&statement);
    }

    fn lower_bit(&mut self, addr: u16, bit: u8, src: Operand) {
        let Some(value) = value_read(src) else {
            self.unsupported_operand(addr, Insn::Bit { bit, src });
            return;
        };
        let high = match src {
            Operand::Indexed { .. } => mem_addr(src).map_or_else(
                || value.clone(),
                |address| format!("(uint8_t)({address} >> 8)"),
            ),
            _ => value.clone(),
        };
        self.stmt(&format!("bb_bit(c, {bit}u, {value}, {high});"));
    }

    fn lower_bit_modify(&mut self, addr: u16, bit: u8, dst: Operand, set: bool) {
        let operation = if set { "|" } else { "&" };
        let mask = if set {
            format!("(uint8_t)(1u << {bit})")
        } else {
            format!("(uint8_t)~(1u << {bit})")
        };
        match dst {
            Operand::Reg8(reg) => {
                let statement = reg8_write(
                    reg,
                    &format!("(uint8_t)({} {operation} {mask})", reg8_read(reg)),
                );
                self.stmt(&statement);
            }
            _ => {
                if let Some(address) = mem_addr(dst) {
                    self.stmt(&format!(
                        "WR8({address}, (uint8_t)(RD8({address}) {operation} {mask}));"
                    ));
                } else {
                    self.unsupported_operand(
                        addr,
                        if set {
                            Insn::Set { bit, dst }
                        } else {
                            Insn::Res { bit, dst }
                        },
                    );
                }
            }
        }
    }

    fn lower_jp(&mut self, cond: Option<Condition>, target: Operand) {
        if let Operand::Imm16(target) = target {
            self.lower_jump(cond, target);
            return;
        }
        let value = match target {
            Operand::IndirectReg16(reg) | Operand::Reg16(reg) => pair_read(reg),
            Operand::Indexed { .. } => mem_addr(target).unwrap_or_else(|| "c->pc".to_owned()),
            _ => "c->pc".to_owned(),
        };
        // `jp (hl)` and friends: the target is only known at run time.
        self.stmt(&format!("bb_jump_indirect(c, {value});"));
        self.stmt("return;");
    }

    fn lower_jump(&mut self, cond: Option<Condition>, target: u16) {
        let inside = self.block_starts.contains(&target);
        let recovered = self.program.functions.contains_key(&target)
            || self.program.function_at(target).is_some();
        if inside {
            match cond {
                Some(condition) => self.stmt(&format!(
                    "if ({}) goto L{target:04X};",
                    cond_expr(condition)
                )),
                None => self.stmt(&format!("goto L{target:04X};")),
            }
            return;
        }
        if recovered {
            if let Some(condition) = cond {
                let _ = writeln!(
                    self.out,
                    "    if ({}) {{\n        bb_call(c, 0x{target:04X}u);\n        return;\n    }}",
                    cond_expr(condition)
                );
            } else {
                self.stmt(&format!("bb_call(c, 0x{target:04X}u);"));
                self.stmt("return;");
            }
            return;
        }
        if let Some(condition) = cond {
            let _ = writeln!(
                self.out,
                "    if ({}) {{\n        bb_unsupported(c, 0x{target:04X}u, \"jump target was not recovered\");\n        return;\n    }}",
                cond_expr(condition)
            );
        } else {
            self.fallback(target, "jump target was not recovered");
        }
    }

    fn lower_djnz(&mut self, target: u16) {
        if self.block_starts.contains(&target) {
            self.stmt(&format!("if (c->b != 0u) goto L{target:04X};"));
        } else if self.program.function_at(target).is_some() {
            let _ = writeln!(
                self.out,
                "    if (c->b != 0u) {{\n        bb_call(c, 0x{target:04X}u);\n        return;\n    }}"
            );
        } else {
            let _ = writeln!(
                self.out,
                "    if (c->b != 0u) {{\n        bb_unsupported(c, 0x{target:04X}u, \"djnz target was not recovered\");\n        return;\n    }}"
            );
        }
    }
}

fn ends_control_flow(decoded: Decoded) -> bool {
    matches!(
        decoded.insn,
        Insn::Jp { .. }
            | Insn::Jr { .. }
            | Insn::Djnz { .. }
            | Insn::Ret { .. }
            | Insn::Reti
            | Insn::Retn
            | Insn::Rst(_)
            | Insn::Halt
    )
}

fn branch_targets(decoded: &Decoded) -> Vec<u16> {
    let next = decoded.end();
    match decoded.insn {
        Insn::Jp {
            target: Operand::Imm16(target),
            ..
        } => vec![target],
        Insn::Jr { disp, .. } | Insn::Djnz { disp } => {
            vec![next.wrapping_add_signed(i16::from(disp))]
        }
        _ => Vec::new(),
    }
}

fn reg8_read(reg: Reg8) -> String {
    match reg {
        Reg8::B => "c->b".to_owned(),
        Reg8::C => "c->c".to_owned(),
        Reg8::D => "c->d".to_owned(),
        Reg8::E => "c->e".to_owned(),
        Reg8::H => "c->h".to_owned(),
        Reg8::L => "c->l".to_owned(),
        Reg8::A => "c->a".to_owned(),
        Reg8::IXH => "((uint8_t)(c->ix >> 8))".to_owned(),
        Reg8::IXL => "((uint8_t)(c->ix & 0x00FFu))".to_owned(),
        Reg8::IYH => "((uint8_t)(c->iy >> 8))".to_owned(),
        Reg8::IYL => "((uint8_t)(c->iy & 0x00FFu))".to_owned(),
    }
}

fn reg8_write(reg: Reg8, value: &str) -> String {
    match reg {
        Reg8::B | Reg8::C | Reg8::D | Reg8::E | Reg8::H | Reg8::L | Reg8::A => {
            format!("c->{} = {value};", reg.name())
        }
        Reg8::IXH => format!("c->ix = (uint16_t)((c->ix & 0x00FFu) | ((uint16_t)({value}) << 8));"),
        Reg8::IXL => format!("c->ix = (uint16_t)((c->ix & 0xFF00u) | (uint16_t)({value}));"),
        Reg8::IYH => format!("c->iy = (uint16_t)((c->iy & 0x00FFu) | ((uint16_t)({value}) << 8));"),
        Reg8::IYL => format!("c->iy = (uint16_t)((c->iy & 0xFF00u) | (uint16_t)({value}));"),
    }
}

fn pair_read(reg: Reg16) -> String {
    match reg {
        Reg16::BC => "bb_get_bc(c)".to_owned(),
        Reg16::DE => "bb_get_de(c)".to_owned(),
        Reg16::HL => "bb_get_hl(c)".to_owned(),
        Reg16::AF => "bb_get_af(c)".to_owned(),
        Reg16::SP => "c->sp".to_owned(),
        Reg16::IX => "c->ix".to_owned(),
        Reg16::IY => "c->iy".to_owned(),
    }
}

fn pair_write(reg: Reg16, value: &str) -> String {
    match reg {
        Reg16::BC => format!("bb_set_bc(c, {value});"),
        Reg16::DE => format!("bb_set_de(c, {value});"),
        Reg16::HL => format!("bb_set_hl(c, {value});"),
        Reg16::AF => format!("bb_set_af(c, {value});"),
        Reg16::SP => format!("c->sp = {value};"),
        Reg16::IX => format!("c->ix = {value};"),
        Reg16::IY => format!("c->iy = {value};"),
    }
}

fn mem_addr(operand: Operand) -> Option<String> {
    match operand {
        Operand::IndirectReg16(reg) => Some(pair_read(reg)),
        Operand::Indexed { reg, disp } => {
            let base = match reg {
                Ix::IX => "c->ix",
                Ix::IY => "c->iy",
            };
            Some(format!("bb_index16({base}, {disp})"))
        }
        _ => None,
    }
}

fn value_read(operand: Operand) -> Option<String> {
    match operand {
        Operand::Reg8(reg) => Some(reg8_read(reg)),
        Operand::Imm8(value) => Some(format!("0x{value:02X}u")),
        Operand::Imm16(value) => Some(format!("0x{value:04X}u")),
        Operand::IndirectReg16(_) | Operand::Indexed { .. } => {
            mem_addr(operand).map(|address| format!("RD8({address})"))
        }
        Operand::Condition(_)
        | Operand::Bit(_)
        | Operand::Restart(_)
        | Operand::PortC
        | Operand::PortImm(_)
        | Operand::Reg16(_) => None,
    }
}

fn mem_write(operand: Operand, value: &str) -> Option<String> {
    mem_addr(operand).map(|address| format!("WR8({address}, {value});"))
}

fn rm_mutate(operand: Operand, helper: &str) -> Option<String> {
    match operand {
        Operand::Reg8(reg) => Some(reg8_write(reg, &format!("{helper}(c, {})", reg8_read(reg)))),
        _ => {
            mem_addr(operand).map(|address| format!("WR8({address}, {helper}(c, RD8({address})));"))
        }
    }
}

fn rotate_name(op: RotOp) -> &'static str {
    match op {
        RotOp::Rlc => "rlc",
        RotOp::Rrc => "rrc",
        RotOp::Rl => "rl",
        RotOp::Rr => "rr",
        RotOp::Sla => "sla",
        RotOp::Sra => "sra",
        RotOp::Sll => "sll",
        RotOp::Srl => "srl",
    }
}

fn block_name(op: BlockOp, repeat: bool) -> &'static str {
    if repeat {
        match op {
            BlockOp::Ldi => "ldir",
            BlockOp::Ldd => "lddr",
            BlockOp::Cpi => "cpir",
            BlockOp::Cpd => "cpdr",
            BlockOp::Ini => "inir",
            BlockOp::Ind => "indr",
            BlockOp::Outi => "otir",
            BlockOp::Outd => "otdr",
        }
    } else {
        match op {
            BlockOp::Ldi => "ldi",
            BlockOp::Ldd => "ldd",
            BlockOp::Cpi => "cpi",
            BlockOp::Cpd => "cpd",
            BlockOp::Ini => "ini",
            BlockOp::Ind => "ind",
            BlockOp::Outi => "outi",
            BlockOp::Outd => "outd",
        }
    }
}

fn cond_expr(cond: Condition) -> &'static str {
    match cond {
        Condition::NZ => "!(c->f & BB_F_Z)",
        Condition::Z => "(c->f & BB_F_Z)",
        Condition::NC => "!(c->f & BB_F_C)",
        Condition::C => "(c->f & BB_F_C)",
        Condition::PO => "!(c->f & BB_F_PV)",
        Condition::PE => "(c->f & BB_F_PV)",
        Condition::P => "!(c->f & BB_F_S)",
        Condition::M => "(c->f & BB_F_S)",
    }
}

fn port_expr(port: Operand) -> String {
    match port {
        Operand::PortImm(value) | Operand::Imm8(value) => {
            format!("(uint16_t)(((uint16_t)c->a << 8) | 0x{value:02X}u)")
        }
        _ => "bb_get_bc(c)".to_owned(),
    }
}
