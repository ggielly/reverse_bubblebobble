//! Semantic view of decoded instructions for the lifter and analysis passes.
//!
//! Everything here is derived from [`Insn`]; there is no second opcode table.

use crate::decode::{Alu16Op, AluOp, BlockOp, Insn, Operand, RotOp};
use crate::registers::{Condition, Flags, Reg8, Reg16};

/// A memory, register, port or flag access performed by an instruction.
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum Effect {
    Read8(Operand),
    Read16(Reg16),
    Write8(Operand),
    Write16(Reg16),
    ReadAddr8(u16),
    WriteAddr8(u16),
    ReadAddr16(u16),
    WriteAddr16(u16),
    PortIn(Operand),
    PortOut(Operand),
    StackPush(Reg16),
    StackPop(Reg16),
    FlagsRead(Flags),
    FlagsWritten(Flags),
}

/// Control-flow classification of an instruction.
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum Flow {
    FallThrough,
    Jump(u16),
    JumpIndirect,
    JumpConditional { target: u16, condition: Condition },
    JumpRelative(i8),
    JumpRelativeConditional { condition: Condition, disp: i8 },
    Djnz(i8),
    Call(u16),
    CallIndirect,
    CallConditional { target: u16, condition: Condition },
    Return,
    ReturnConditional(Condition),
    Restart(u8),
    Halt,
    BlockRepeat,
}

/// Effects and control flow of one instruction.
#[derive(Clone, Debug, PartialEq, Eq)]
pub struct Semantics {
    /// Explicit reads and writes.
    pub effects: Vec<Effect>,
    /// Flags that must be known before the instruction executes.
    pub flags_read: Flags,
    /// Flags whose value may change.
    pub flags_written: Flags,
    /// Control-flow class.
    pub flow: Flow,
}

const ALL_FLAGS: Flags = Flags::S
    .union(Flags::Z)
    .union(Flags::F5)
    .union(Flags::H)
    .union(Flags::F3)
    .union(Flags::PV)
    .union(Flags::N)
    .union(Flags::C);

const SZ53: Flags = Flags::S.union(Flags::Z).union(Flags::F5).union(Flags::F3);

const SZ53P: Flags = SZ53.union(Flags::PV);

impl Insn {
    /// Derive the semantic effects and the control-flow class.
    #[must_use]
    pub fn semantics(&self) -> Semantics {
        let mut effects = Vec::new();
        let mut flags_read = Flags::empty();
        let mut flags_written = Flags::empty();
        let flow = match *self {
            Insn::Nop | Insn::Halt | Insn::Di | Insn::Ei | Insn::Im(_) | Insn::EdNop => {
                if matches!(self, Insn::Halt) {
                    Flow::Halt
                } else {
                    Flow::FallThrough
                }
            }
            Insn::Ld8 { dst, src } => {
                read8(src, &mut effects);
                write8(dst, &mut effects);
                Flow::FallThrough
            }
            Insn::Ld16 { dst, src } => {
                effects.push(Effect::Write16(dst));
                effects.push(Effect::Read8(Operand::Imm8((src & 0xFF) as u8)));
                effects.push(Effect::Read8(Operand::Imm8((src >> 8) as u8)));
                Flow::FallThrough
            }
            Insn::Ld16Direct { addr, src } => {
                effects.push(Effect::Read16(src));
                effects.push(Effect::WriteAddr16(addr));
                Flow::FallThrough
            }
            Insn::Ld16FromDirect { dst, addr } => {
                effects.push(Effect::ReadAddr16(addr));
                effects.push(Effect::Write16(dst));
                Flow::FallThrough
            }
            Insn::Ld8Direct { addr, src } => {
                effects.push(Effect::Read8(Operand::Reg8(src)));
                effects.push(Effect::WriteAddr8(addr));
                Flow::FallThrough
            }
            Insn::Ld8FromDirect { dst, addr } => {
                effects.push(Effect::ReadAddr8(addr));
                effects.push(Effect::Write8(Operand::Reg8(dst)));
                Flow::FallThrough
            }
            Insn::LdSp { src } => {
                effects.push(Effect::Read16(src));
                effects.push(Effect::Write16(Reg16::SP));
                Flow::FallThrough
            }
            Insn::Push(reg) => {
                effects.push(Effect::Read16(reg));
                effects.push(Effect::StackPush(reg));
                Flow::FallThrough
            }
            Insn::Pop(reg) => {
                effects.push(Effect::StackPop(reg));
                effects.push(Effect::Write16(reg));
                Flow::FallThrough
            }
            Insn::ExAfAf => {
                effects.push(Effect::Read16(Reg16::AF));
                effects.push(Effect::Write16(Reg16::AF));
                Flow::FallThrough
            }
            Insn::Exx => {
                effects.push(Effect::Read16(Reg16::BC));
                effects.push(Effect::Read16(Reg16::DE));
                effects.push(Effect::Read16(Reg16::HL));
                effects.push(Effect::Write16(Reg16::BC));
                effects.push(Effect::Write16(Reg16::DE));
                effects.push(Effect::Write16(Reg16::HL));
                Flow::FallThrough
            }
            Insn::ExDeHl => {
                effects.push(Effect::Read16(Reg16::DE));
                effects.push(Effect::Read16(Reg16::HL));
                effects.push(Effect::Write16(Reg16::DE));
                effects.push(Effect::Write16(Reg16::HL));
                Flow::FallThrough
            }
            Insn::ExSp { reg } => {
                effects.push(Effect::Read16(Reg16::SP));
                effects.push(Effect::Read16(reg));
                effects.push(Effect::Write16(reg));
                Flow::FallThrough
            }
            Insn::Alu8 { op, src } => {
                effects.push(Effect::Read8(Operand::Reg8(Reg8::A)));
                read8(src, &mut effects);
                if op != AluOp::Cp {
                    effects.push(Effect::Write8(Operand::Reg8(Reg8::A)));
                }
                flags_written = if matches!(op, AluOp::Add | AluOp::Adc | AluOp::Sub | AluOp::Sbc) {
                    ALL_FLAGS
                } else {
                    SZ53P.union(Flags::H).union(Flags::N).union(Flags::C)
                };
                if matches!(op, AluOp::Adc | AluOp::Sbc) {
                    flags_read = Flags::C;
                }
                Flow::FallThrough
            }
            Insn::Alu16 { op, dst, src } => {
                effects.push(Effect::Read16(dst));
                effects.push(Effect::Read16(src));
                effects.push(Effect::Write16(dst));
                match op {
                    Alu16Op::Add => {
                        flags_written = Flags::H
                            .union(Flags::N)
                            .union(Flags::C)
                            .union(Flags::F5)
                            .union(Flags::F3);
                    }
                    Alu16Op::Adc | Alu16Op::Sbc => {
                        flags_written = ALL_FLAGS;
                        flags_read = Flags::C;
                    }
                }
                Flow::FallThrough
            }
            Insn::Inc8(op) => {
                read8(op, &mut effects);
                write8(op, &mut effects);
                flags_written = SZ53P.union(Flags::H).union(Flags::N);
                Flow::FallThrough
            }
            Insn::Dec8(op) => {
                read8(op, &mut effects);
                write8(op, &mut effects);
                flags_written = SZ53P.union(Flags::H).union(Flags::N);
                Flow::FallThrough
            }
            Insn::Inc16(reg) => {
                effects.push(Effect::Read16(reg));
                effects.push(Effect::Write16(reg));
                Flow::FallThrough
            }
            Insn::Dec16(reg) => {
                effects.push(Effect::Read16(reg));
                effects.push(Effect::Write16(reg));
                Flow::FallThrough
            }
            Insn::Daa => {
                flags_read = Flags::H.union(Flags::N).union(Flags::C);
                flags_written = ALL_FLAGS;
                Flow::FallThrough
            }
            Insn::Cpl => {
                effects.push(Effect::Read8(Operand::Reg8(Reg8::A)));
                effects.push(Effect::Write8(Operand::Reg8(Reg8::A)));
                flags_written = Flags::H.union(Flags::N).union(Flags::F5).union(Flags::F3);
                Flow::FallThrough
            }
            Insn::Scf | Insn::Ccf => {
                flags_written = Flags::H
                    .union(Flags::N)
                    .union(Flags::C)
                    .union(Flags::F5)
                    .union(Flags::F3);
                Flow::FallThrough
            }
            Insn::Neg => {
                effects.push(Effect::Read8(Operand::Reg8(Reg8::A)));
                effects.push(Effect::Write8(Operand::Reg8(Reg8::A)));
                flags_written = ALL_FLAGS;
                Flow::FallThrough
            }
            Insn::Rlca | Insn::Rrca | Insn::Rla | Insn::Rra => {
                flags_written = Flags::H
                    .union(Flags::N)
                    .union(Flags::C)
                    .union(Flags::F5)
                    .union(Flags::F3);
                if matches!(self, Insn::Rla | Insn::Rra) {
                    flags_read = Flags::C;
                }
                Flow::FallThrough
            }
            Insn::Rot { op, dst } => {
                read8(dst, &mut effects);
                write8(dst, &mut effects);
                flags_written = ALL_FLAGS;
                if matches!(op, RotOp::Rl | RotOp::Rr) {
                    flags_read = Flags::C;
                }
                Flow::FallThrough
            }
            Insn::Bit { src, .. } => {
                read8(src, &mut effects);
                flags_written = SZ53P.union(Flags::H).union(Flags::N).difference(Flags::C);
                Flow::FallThrough
            }
            Insn::Res { dst, .. } | Insn::Set { dst, .. } => {
                read8(dst, &mut effects);
                write8(dst, &mut effects);
                Flow::FallThrough
            }
            Insn::Jp { cond, target } => match (cond, target) {
                (None, Operand::Imm16(target)) => Flow::Jump(target),
                (None, _) => Flow::JumpIndirect,
                (Some(condition), Operand::Imm16(target)) => {
                    Flow::JumpConditional { target, condition }
                }
                (Some(_), _) => Flow::JumpIndirect,
            },
            Insn::Jr { cond, disp } => match cond {
                Some(condition) => Flow::JumpRelativeConditional { condition, disp },
                None => Flow::JumpRelative(disp),
            },
            Insn::Djnz { disp } => {
                flags_read = Flags::Z;
                Flow::Djnz(disp)
            }
            Insn::Call { cond, target } => match cond {
                Some(condition) => Flow::CallConditional { target, condition },
                None => Flow::Call(target),
            },
            Insn::Ret { cond } => match cond {
                Some(condition) => Flow::ReturnConditional(condition),
                None => Flow::Return,
            },
            Insn::Reti | Insn::Retn => Flow::Return,
            Insn::Rst(vector) => Flow::Restart(vector),
            Insn::In { dst, port } => {
                effects.push(Effect::PortIn(port));
                if let Some(reg) = dst {
                    effects.push(Effect::Write8(Operand::Reg8(reg)));
                }
                flags_written = SZ53P.union(Flags::H).union(Flags::N);
                Flow::FallThrough
            }
            Insn::Out { port, src } => {
                if let Some(reg) = src {
                    effects.push(Effect::Read8(Operand::Reg8(reg)));
                }
                effects.push(Effect::PortOut(port));
                Flow::FallThrough
            }
            Insn::LdIA | Insn::LdRA => {
                effects.push(Effect::Read8(Operand::Reg8(Reg8::A)));
                Flow::FallThrough
            }
            Insn::LdAI | Insn::LdAR => {
                effects.push(Effect::Write8(Operand::Reg8(Reg8::A)));
                flags_written = SZ53P.union(Flags::H).union(Flags::N);
                Flow::FallThrough
            }
            Insn::Rrd | Insn::Rld => {
                effects.push(Effect::Read8(Operand::Reg8(Reg8::A)));
                effects.push(Effect::Read8(Operand::IndirectReg16(Reg16::HL)));
                effects.push(Effect::Write8(Operand::Reg8(Reg8::A)));
                effects.push(Effect::Write8(Operand::IndirectReg16(Reg16::HL)));
                flags_written = SZ53P.union(Flags::H).union(Flags::N);
                Flow::FallThrough
            }
            Insn::Block { op, repeat } => {
                match op {
                    BlockOp::Ldi | BlockOp::Ldd => {
                        effects.push(Effect::Read8(Operand::IndirectReg16(Reg16::HL)));
                        effects.push(Effect::Write8(Operand::IndirectReg16(Reg16::DE)));
                        effects.push(Effect::Read16(Reg16::HL));
                        effects.push(Effect::Read16(Reg16::DE));
                        effects.push(Effect::Read16(Reg16::BC));
                        effects.push(Effect::Write16(Reg16::HL));
                        effects.push(Effect::Write16(Reg16::DE));
                        effects.push(Effect::Write16(Reg16::BC));
                        flags_written = Flags::H
                            .union(Flags::N)
                            .union(Flags::PV)
                            .union(Flags::F5)
                            .union(Flags::F3);
                    }
                    BlockOp::Cpi | BlockOp::Cpd => {
                        effects.push(Effect::Read8(Operand::IndirectReg16(Reg16::HL)));
                        effects.push(Effect::Read8(Operand::Reg8(Reg8::A)));
                        effects.push(Effect::Write16(Reg16::HL));
                        effects.push(Effect::Write16(Reg16::BC));
                        flags_written = SZ53P
                            .union(Flags::H)
                            .union(Flags::N)
                            .union(Flags::F5)
                            .union(Flags::F3);
                    }
                    BlockOp::Ini | BlockOp::Ind | BlockOp::Outi | BlockOp::Outd => {
                        effects.push(Effect::PortIn(Operand::PortC));
                        effects.push(Effect::PortOut(Operand::PortC));
                        effects.push(Effect::Write16(Reg16::HL));
                        effects.push(Effect::Write16(Reg16::BC));
                        flags_written = ALL_FLAGS;
                    }
                }
                if repeat {
                    Flow::BlockRepeat
                } else {
                    Flow::FallThrough
                }
            }
        };
        if flags_read != Flags::empty() {
            effects.push(Effect::FlagsRead(flags_read));
        }
        if flags_written != Flags::empty() {
            effects.push(Effect::FlagsWritten(flags_written));
        }
        Semantics {
            effects,
            flags_read,
            flags_written,
            flow,
        }
    }

    /// True when the instruction conditionally or unconditionally transfers
    /// control away from the next sequential instruction.
    #[must_use]
    pub const fn is_control_flow(&self) -> bool {
        matches!(
            self,
            Insn::Jp { .. }
                | Insn::Jr { .. }
                | Insn::Djnz { .. }
                | Insn::Call { .. }
                | Insn::Ret { .. }
                | Insn::Reti
                | Insn::Retn
                | Insn::Rst(_)
                | Insn::Halt
        )
    }
}

fn read8(op: Operand, effects: &mut Vec<Effect>) {
    match op {
        Operand::Imm8(_)
        | Operand::Imm16(_)
        | Operand::Condition(_)
        | Operand::Bit(_)
        | Operand::Restart(_)
        | Operand::PortC
        | Operand::PortImm(_) => {}
        _ => effects.push(Effect::Read8(op)),
    }
}

fn write8(op: Operand, effects: &mut Vec<Effect>) {
    match op {
        Operand::Imm8(_)
        | Operand::Imm16(_)
        | Operand::Condition(_)
        | Operand::Bit(_)
        | Operand::Restart(_)
        | Operand::PortC
        | Operand::PortImm(_) => {}
        _ => effects.push(Effect::Write8(op)),
    }
}
