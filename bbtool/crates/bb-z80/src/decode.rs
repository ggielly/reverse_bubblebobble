//! Complete Z80 instruction decoder, including the undocumented opcodes.
//!
//! The decoder is table-free in the sense that the six prefix spaces are
//! handled by small, explicit functions. Every one of the 256 values of the
//! base, `CB`, `ED`, `DD`, `FD`, `DDCB` and `FDCB` spaces maps to an
//! [`Insn`]; no value panics or returns [`DecodeError::Unsupported`].

use core::borrow::Borrow;
use core::fmt;

use thiserror::Error;

use crate::registers::{Condition, Ix, Reg8, Reg16};

/// Result type used by the decoder.
pub type Result<T> = core::result::Result<T, DecodeError>;

/// Error returned when an instruction cannot be decoded.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Error)]
pub enum DecodeError {
    /// The byte stream ended before the instruction was complete.
    #[error("truncated instruction: need {needed} byte(s)")]
    Truncated {
        /// Number of bytes required from the instruction start.
        needed: usize,
    },
    /// No defined or documented-unefined semantics exist for this opcode.
    #[error("unsupported opcode {opcode:#04x}")]
    Unsupported {
        /// The offending opcode byte.
        opcode: u8,
    },
}

/// An explicit instruction operand.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Hash)]
pub enum Operand {
    /// An eight-bit register (including undocumented index halves).
    Reg8(Reg8),
    /// A sixteen-bit register pair.
    Reg16(Reg16),
    /// An eight-bit immediate.
    Imm8(u8),
    /// A sixteen-bit immediate or direct address.
    Imm16(u16),
    /// Memory addressed through a register pair: `(bc)`, `(de)`, `(hl)`, `(sp)`.
    IndirectReg16(Reg16),
    /// Indexed memory: `(ix+d)` or `(iy+d)`.
    Indexed {
        /// Index register.
        reg: Ix,
        /// Signed displacement.
        disp: i8,
    },
    /// A condition code.
    Condition(Condition),
    /// A bit number, `0..=7`.
    Bit(u8),
    /// An `RST` vector, always a multiple of eight.
    Restart(u8),
    /// Port addressed through `C`: `(c)`.
    PortC,
    /// Port addressed by an immediate byte.
    PortImm(u8),
}

/// Eight-bit arithmetic/logic operations.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Hash)]
pub enum AluOp {
    Add,
    Adc,
    Sub,
    Sbc,
    And,
    Xor,
    Or,
    Cp,
}

impl AluOp {
    /// Lower-case mnemonic.
    #[must_use]
    pub const fn name(self) -> &'static str {
        match self {
            Self::Add => "add",
            Self::Adc => "adc",
            Self::Sub => "sub",
            Self::Sbc => "sbc",
            Self::And => "and",
            Self::Xor => "xor",
            Self::Or => "or",
            Self::Cp => "cp",
        }
    }
}

/// Sixteen-bit arithmetic operations (`HL` destination).
#[derive(Clone, Copy, Debug, PartialEq, Eq, Hash)]
pub enum Alu16Op {
    Add,
    Adc,
    Sbc,
}

impl Alu16Op {
    /// Lower-case mnemonic.
    #[must_use]
    pub const fn name(self) -> &'static str {
        match self {
            Self::Add => "add",
            Self::Adc => "adc",
            Self::Sbc => "sbc",
        }
    }
}

/// Rotate/shift operations available in the `CB` space.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Hash)]
pub enum RotOp {
    Rlc,
    Rrc,
    Rl,
    Rr,
    Sla,
    Sra,
    Sll,
    Srl,
}

impl RotOp {
    /// Lower-case mnemonic.
    #[must_use]
    pub const fn name(self) -> &'static str {
        match self {
            Self::Rlc => "rlc",
            Self::Rrc => "rrc",
            Self::Rl => "rl",
            Self::Rr => "rr",
            Self::Sla => "sla",
            Self::Sra => "sra",
            Self::Sll => "sll",
            Self::Srl => "srl",
        }
    }
}

/// Block transfer / search / I/O operation.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Hash)]
pub enum BlockOp {
    Ldi,
    Ldd,
    Cpi,
    Cpd,
    Ini,
    Ind,
    Outi,
    Outd,
}

impl BlockOp {
    /// Lower-case mnemonic without the repeat suffix.
    #[must_use]
    pub const fn base_name(self) -> &'static str {
        match self {
            Self::Ldi => "ldi",
            Self::Ldd => "ldd",
            Self::Cpi => "cpi",
            Self::Cpd => "cpd",
            Self::Ini => "ini",
            Self::Ind => "ind",
            Self::Outi => "outi",
            Self::Outd => "outd",
        }
    }

    /// Lower-case mnemonic including the repeat suffix when requested.
    #[must_use]
    pub const fn name(self, repeat: bool) -> &'static str {
        match (self, repeat) {
            (Self::Ldi, true) => "ldir",
            (Self::Ldd, true) => "lddr",
            (Self::Cpi, true) => "cpir",
            (Self::Cpd, true) => "cpdr",
            (Self::Ini, true) => "inir",
            (Self::Ind, true) => "indr",
            (Self::Outi, true) => "otir",
            (Self::Outd, true) => "otdr",
            _ => self.base_name(),
        }
    }
}

/// A decoded Z80 instruction with explicit operands.
#[allow(clippy::module_name_repetitions)]
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum Insn {
    Nop,
    Halt,
    Di,
    Ei,
    /// `ld dst,src`, where either operand may be an eight-bit register or
    /// memory.
    Ld8 {
        dst: Operand,
        src: Operand,
    },
    /// `ld rr,nn`.
    Ld16 {
        dst: Reg16,
        src: u16,
    },
    /// `ld (nn),rr`.
    Ld16Direct {
        addr: u16,
        src: Reg16,
    },
    /// `ld rr,(nn)`.
    Ld16FromDirect {
        dst: Reg16,
        addr: u16,
    },
    /// `ld (nn),a`.
    Ld8Direct {
        addr: u16,
        src: Reg8,
    },
    /// `ld a,(nn)`.
    Ld8FromDirect {
        dst: Reg8,
        addr: u16,
    },
    /// `ld sp,hl` / `ld sp,ix` / `ld sp,iy`.
    LdSp {
        src: Reg16,
    },
    Push(Reg16),
    Pop(Reg16),
    ExAfAf,
    Exx,
    ExDeHl,
    /// `ex (sp),hl` / `ex (sp),ix` / `ex (sp),iy`.
    ExSp {
        reg: Reg16,
    },
    Alu8 {
        op: AluOp,
        src: Operand,
    },
    Alu16 {
        op: Alu16Op,
        dst: Reg16,
        src: Reg16,
    },
    Inc8(Operand),
    Dec8(Operand),
    Inc16(Reg16),
    Dec16(Reg16),
    Daa,
    Cpl,
    Scf,
    Ccf,
    Neg,
    Rlca,
    Rrca,
    Rla,
    Rra,
    Rot {
        op: RotOp,
        dst: Operand,
    },
    Bit {
        bit: u8,
        src: Operand,
    },
    Res {
        bit: u8,
        dst: Operand,
    },
    Set {
        bit: u8,
        dst: Operand,
    },
    Jp {
        cond: Option<Condition>,
        target: Operand,
    },
    Jr {
        cond: Option<Condition>,
        disp: i8,
    },
    Djnz {
        disp: i8,
    },
    Call {
        cond: Option<Condition>,
        target: u16,
    },
    Ret {
        cond: Option<Condition>,
    },
    Reti,
    Retn,
    Rst(u8),
    Im(u8),
    /// `in r,(c)`; `dst` is `None` for the undocumented `in (c)`.
    In {
        dst: Option<Reg8>,
        port: Operand,
    },
    /// `out (c),r`; `src` is `None` for the undocumented `out (c),0`.
    Out {
        port: Operand,
        src: Option<Reg8>,
    },
    LdIA,
    LdRA,
    LdAI,
    LdAR,
    Rrd,
    Rld,
    Block {
        op: BlockOp,
        repeat: bool,
    },
    /// Undefined `ED` opcode: a two-byte no-operation on real hardware.
    EdNop,
}

/// A decoded instruction together with its address and raw bytes.
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub struct Decoded {
    /// Address of the first byte.
    pub addr: u16,
    /// Up to the first four raw bytes (zero padded).
    pub bytes: [u8; 4],
    /// Real instruction length, including prefixes.
    pub len: u8,
    /// The decoded instruction.
    pub insn: Insn,
}

impl Decoded {
    /// Address immediately following the instruction.
    #[must_use]
    pub const fn end(&self) -> u16 {
        self.addr.wrapping_add(self.len as u16)
    }
}

struct Fetcher<F> {
    start: u16,
    offset: u16,
    read: F,
    bytes: [u8; 4],
    len: usize,
}

impl<F: FnMut(u16) -> Option<u8>> Fetcher<F> {
    const fn new(start: u16, read: F) -> Self {
        Self {
            start,
            offset: 0,
            read,
            bytes: [0; 4],
            len: 0,
        }
    }

    fn next(&mut self) -> Result<u8> {
        let addr = self.start.wrapping_add(self.offset);
        let Some(byte) = (self.read)(addr) else {
            return Err(DecodeError::Truncated {
                needed: self.offset as usize + 1,
            });
        };
        if self.len < 4 {
            self.bytes[self.len] = byte;
        }
        self.len += 1;
        self.offset = self.offset.wrapping_add(1);
        Ok(byte)
    }

    fn next16(&mut self) -> Result<u16> {
        let lo = u16::from(self.next()?);
        let hi = u16::from(self.next()?);
        Ok(lo | (hi << 8))
    }
}

/// Decode one instruction from a flat slice.
///
/// `addr` is the address of the first byte and is also used as an index into
/// `mem`, so a caller working with a bank should prefer [`decode_at`].
pub fn decode_one(mem: &[u8], addr: u16) -> Result<Decoded> {
    let mut fetcher = Fetcher::new(addr, |a: u16| mem.get(usize::from(a)).copied());
    decode_with(&mut fetcher)
}

/// Decode one instruction using a byte reader.
///
/// The closure receives absolute addresses and is expected to be able to read
/// across bank boundaries. It is only called for bytes that belong to the
/// instruction.
pub fn decode_at<F>(addr: u16, read: F) -> Result<Decoded>
where
    F: FnMut(u16) -> u8,
{
    let mut read = read;
    let mut fetcher = Fetcher::new(addr, |a: u16| Some(read(a)));
    decode_with(&mut fetcher)
}

fn decode_with<F>(fetcher: &mut Fetcher<F>) -> Result<Decoded>
where
    F: FnMut(u16) -> Option<u8>,
{
    let first = fetcher.next()?;
    let insn = match first {
        0xCB => decode_cb(fetcher)?,
        0xED => decode_ed(fetcher)?,
        0xDD => decode_indexed(fetcher, Ix::IX)?,
        0xFD => decode_indexed(fetcher, Ix::IY)?,
        op => decode_base(fetcher, op)?,
    };
    Ok(Decoded {
        addr: fetcher.start,
        bytes: fetcher.bytes,
        len: u8::try_from(fetcher.len).unwrap_or(u8::MAX),
        insn,
    })
}

fn decode_indexed<F>(fetcher: &mut Fetcher<F>, mut ix: Ix) -> Result<Insn>
where
    F: FnMut(u16) -> Option<u8>,
{
    loop {
        let op = fetcher.next()?;
        match op {
            0xDD => ix = Ix::IX,
            0xFD => ix = Ix::IY,
            0xCB => return decode_ddcb(fetcher, ix),
            // A `DD`/`FD` prefix before `ED` is ignored by the CPU.
            0xED => return decode_ed(fetcher),
            // `ld (ix+d),n` reads the displacement before the immediate.
            0x36 => {
                let disp = fetcher.next()? as i8;
                let imm = fetcher.next()?;
                return Ok(Insn::Ld8 {
                    dst: Operand::Indexed { reg: ix, disp },
                    src: Operand::Imm8(imm),
                });
            }
            _ => {
                let insn = decode_base(fetcher, op)?;
                if uses_hl_memory(insn) {
                    let disp = fetcher.next()? as i8;
                    return Ok(apply_index(insn, ix, disp));
                }
                return Ok(apply_index(insn, ix, 0));
            }
        }
    }
}

fn decode_cb<F>(fetcher: &mut Fetcher<F>) -> Result<Insn>
where
    F: FnMut(u16) -> Option<u8>,
{
    let op = fetcher.next()?;
    Ok(cb_insn(op, r8_operand(op)))
}

fn decode_ddcb<F>(fetcher: &mut Fetcher<F>, ix: Ix) -> Result<Insn>
where
    F: FnMut(u16) -> Option<u8>,
{
    let disp = fetcher.next()? as i8;
    let op = fetcher.next()?;
    let dst = Operand::Indexed { reg: ix, disp };
    Ok(cb_insn(op, dst))
}

fn cb_insn(op: u8, dst: Operand) -> Insn {
    if op < 0x40 {
        let rot = match (op >> 3) & 7 {
            0 => RotOp::Rlc,
            1 => RotOp::Rrc,
            2 => RotOp::Rl,
            3 => RotOp::Rr,
            4 => RotOp::Sla,
            5 => RotOp::Sra,
            6 => RotOp::Sll,
            _ => RotOp::Srl,
        };
        Insn::Rot { op: rot, dst }
    } else if op < 0x80 {
        Insn::Bit {
            bit: (op >> 3) & 7,
            src: dst,
        }
    } else if op < 0xC0 {
        Insn::Res {
            bit: (op >> 3) & 7,
            dst,
        }
    } else {
        Insn::Set {
            bit: (op >> 3) & 7,
            dst,
        }
    }
}

fn decode_ed<F>(fetcher: &mut Fetcher<F>) -> Result<Insn>
where
    F: FnMut(u16) -> Option<u8>,
{
    let op = fetcher.next()?;
    let insn = match op {
        0x40 => Insn::In {
            dst: Some(Reg8::B),
            port: Operand::PortC,
        },
        0x41 => Insn::Out {
            port: Operand::PortC,
            src: Some(Reg8::B),
        },
        0x42 => Insn::Alu16 {
            op: Alu16Op::Sbc,
            dst: Reg16::HL,
            src: Reg16::BC,
        },
        0x43 => Insn::Ld16Direct {
            addr: fetcher.next16()?,
            src: Reg16::BC,
        },
        0x44 => Insn::Neg,
        0x45 => Insn::Retn,
        0x46 => Insn::Im(0),
        0x47 => Insn::LdIA,
        0x48 => Insn::In {
            dst: Some(Reg8::C),
            port: Operand::PortC,
        },
        0x49 => Insn::Out {
            port: Operand::PortC,
            src: Some(Reg8::C),
        },
        0x4A => Insn::Alu16 {
            op: Alu16Op::Adc,
            dst: Reg16::HL,
            src: Reg16::BC,
        },
        0x4B => Insn::Ld16FromDirect {
            dst: Reg16::BC,
            addr: fetcher.next16()?,
        },
        0x4D => Insn::Reti,
        0x4F => Insn::LdRA,
        0x50 => Insn::In {
            dst: Some(Reg8::D),
            port: Operand::PortC,
        },
        0x51 => Insn::Out {
            port: Operand::PortC,
            src: Some(Reg8::D),
        },
        0x52 => Insn::Alu16 {
            op: Alu16Op::Sbc,
            dst: Reg16::HL,
            src: Reg16::DE,
        },
        0x53 => Insn::Ld16Direct {
            addr: fetcher.next16()?,
            src: Reg16::DE,
        },
        0x57 => Insn::LdAI,
        0x58 => Insn::In {
            dst: Some(Reg8::E),
            port: Operand::PortC,
        },
        0x59 => Insn::Out {
            port: Operand::PortC,
            src: Some(Reg8::E),
        },
        0x5A => Insn::Alu16 {
            op: Alu16Op::Adc,
            dst: Reg16::HL,
            src: Reg16::DE,
        },
        0x5B => Insn::Ld16FromDirect {
            dst: Reg16::DE,
            addr: fetcher.next16()?,
        },
        0x5D => Insn::Reti,
        0x5F => Insn::LdAR,
        0x60 => Insn::In {
            dst: Some(Reg8::H),
            port: Operand::PortC,
        },
        0x61 => Insn::Out {
            port: Operand::PortC,
            src: Some(Reg8::H),
        },
        0x62 => Insn::Alu16 {
            op: Alu16Op::Sbc,
            dst: Reg16::HL,
            src: Reg16::HL,
        },
        0x63 => Insn::Ld16Direct {
            addr: fetcher.next16()?,
            src: Reg16::HL,
        },
        0x67 => Insn::Rrd,
        0x68 => Insn::In {
            dst: Some(Reg8::L),
            port: Operand::PortC,
        },
        0x69 => Insn::Out {
            port: Operand::PortC,
            src: Some(Reg8::L),
        },
        0x6A => Insn::Alu16 {
            op: Alu16Op::Adc,
            dst: Reg16::HL,
            src: Reg16::HL,
        },
        0x6B => Insn::Ld16FromDirect {
            dst: Reg16::HL,
            addr: fetcher.next16()?,
        },
        0x6F => Insn::Rld,
        0x70 => Insn::In {
            dst: None,
            port: Operand::PortC,
        },
        0x71 => Insn::Out {
            port: Operand::PortC,
            src: None,
        },
        0x72 => Insn::Alu16 {
            op: Alu16Op::Sbc,
            dst: Reg16::HL,
            src: Reg16::SP,
        },
        0x73 => Insn::Ld16Direct {
            addr: fetcher.next16()?,
            src: Reg16::SP,
        },
        0x78 => Insn::In {
            dst: Some(Reg8::A),
            port: Operand::PortC,
        },
        0x79 => Insn::Out {
            port: Operand::PortC,
            src: Some(Reg8::A),
        },
        0x7A => Insn::Alu16 {
            op: Alu16Op::Adc,
            dst: Reg16::HL,
            src: Reg16::SP,
        },
        0x7B => Insn::Ld16FromDirect {
            dst: Reg16::SP,
            addr: fetcher.next16()?,
        },
        0xA0 => Insn::Block {
            op: BlockOp::Ldi,
            repeat: false,
        },
        0xA1 => Insn::Block {
            op: BlockOp::Cpi,
            repeat: false,
        },
        0xA2 => Insn::Block {
            op: BlockOp::Ini,
            repeat: false,
        },
        0xA3 => Insn::Block {
            op: BlockOp::Outi,
            repeat: false,
        },
        0xA8 => Insn::Block {
            op: BlockOp::Ldd,
            repeat: false,
        },
        0xA9 => Insn::Block {
            op: BlockOp::Cpd,
            repeat: false,
        },
        0xAA => Insn::Block {
            op: BlockOp::Ind,
            repeat: false,
        },
        0xAB => Insn::Block {
            op: BlockOp::Outd,
            repeat: false,
        },
        0xB0 => Insn::Block {
            op: BlockOp::Ldi,
            repeat: true,
        },
        0xB1 => Insn::Block {
            op: BlockOp::Cpi,
            repeat: true,
        },
        0xB2 => Insn::Block {
            op: BlockOp::Ini,
            repeat: true,
        },
        0xB3 => Insn::Block {
            op: BlockOp::Outi,
            repeat: true,
        },
        0xB8 => Insn::Block {
            op: BlockOp::Ldd,
            repeat: true,
        },
        0xB9 => Insn::Block {
            op: BlockOp::Cpd,
            repeat: true,
        },
        0xBA => Insn::Block {
            op: BlockOp::Ind,
            repeat: true,
        },
        0xBB => Insn::Block {
            op: BlockOp::Outd,
            repeat: true,
        },
        // Undocumented duplicates of the 40..7F block.
        0x4C | 0x54 | 0x5C | 0x64 | 0x6C | 0x74 | 0x7C => Insn::Neg,
        0x4E => Insn::Im(0),
        0x55 | 0x65 | 0x75 => Insn::Retn,
        0x56 | 0x66 | 0x6E | 0x76 => Insn::Im(1),
        0x5E | 0x7E => Insn::Im(2),
        0x6D | 0x7D => Insn::Reti,
        // Remaining ED 40..7F opcodes are two-byte no-ops on real hardware.
        _ => Insn::EdNop,
    };
    Ok(insn)
}

fn decode_base<F>(fetcher: &mut Fetcher<F>, op: u8) -> Result<Insn>
where
    F: FnMut(u16) -> Option<u8>,
{
    let insn = match op {
        0x00 => Insn::Nop,
        0x01 => Insn::Ld16 {
            dst: Reg16::BC,
            src: fetcher.next16()?,
        },
        0x02 => Insn::Ld8 {
            dst: Operand::IndirectReg16(Reg16::BC),
            src: Operand::Reg8(Reg8::A),
        },
        0x03 => Insn::Inc16(Reg16::BC),
        0x04 => Insn::Inc8(Operand::Reg8(Reg8::B)),
        0x05 => Insn::Dec8(Operand::Reg8(Reg8::B)),
        0x06 => Insn::Ld8 {
            dst: Operand::Reg8(Reg8::B),
            src: Operand::Imm8(fetcher.next()?),
        },
        0x07 => Insn::Rlca,
        0x08 => Insn::ExAfAf,
        0x09 => Insn::Alu16 {
            op: Alu16Op::Add,
            dst: Reg16::HL,
            src: Reg16::BC,
        },
        0x0A => Insn::Ld8 {
            dst: Operand::Reg8(Reg8::A),
            src: Operand::IndirectReg16(Reg16::BC),
        },
        0x0B => Insn::Dec16(Reg16::BC),
        0x0C => Insn::Inc8(Operand::Reg8(Reg8::C)),
        0x0D => Insn::Dec8(Operand::Reg8(Reg8::C)),
        0x0E => Insn::Ld8 {
            dst: Operand::Reg8(Reg8::C),
            src: Operand::Imm8(fetcher.next()?),
        },
        0x0F => Insn::Rrca,
        0x10 => Insn::Djnz {
            disp: fetcher.next()? as i8,
        },
        0x11 => Insn::Ld16 {
            dst: Reg16::DE,
            src: fetcher.next16()?,
        },
        0x12 => Insn::Ld8 {
            dst: Operand::IndirectReg16(Reg16::DE),
            src: Operand::Reg8(Reg8::A),
        },
        0x13 => Insn::Inc16(Reg16::DE),
        0x14 => Insn::Inc8(Operand::Reg8(Reg8::D)),
        0x15 => Insn::Dec8(Operand::Reg8(Reg8::D)),
        0x16 => Insn::Ld8 {
            dst: Operand::Reg8(Reg8::D),
            src: Operand::Imm8(fetcher.next()?),
        },
        0x17 => Insn::Rla,
        0x18 => Insn::Jr {
            cond: None,
            disp: fetcher.next()? as i8,
        },
        0x19 => Insn::Alu16 {
            op: Alu16Op::Add,
            dst: Reg16::HL,
            src: Reg16::DE,
        },
        0x1A => Insn::Ld8 {
            dst: Operand::Reg8(Reg8::A),
            src: Operand::IndirectReg16(Reg16::DE),
        },
        0x1B => Insn::Dec16(Reg16::DE),
        0x1C => Insn::Inc8(Operand::Reg8(Reg8::E)),
        0x1D => Insn::Dec8(Operand::Reg8(Reg8::E)),
        0x1E => Insn::Ld8 {
            dst: Operand::Reg8(Reg8::E),
            src: Operand::Imm8(fetcher.next()?),
        },
        0x1F => Insn::Rra,
        0x20 => Insn::Jr {
            cond: Some(Condition::NZ),
            disp: fetcher.next()? as i8,
        },
        0x21 => Insn::Ld16 {
            dst: Reg16::HL,
            src: fetcher.next16()?,
        },
        0x22 => Insn::Ld16Direct {
            addr: fetcher.next16()?,
            src: Reg16::HL,
        },
        0x23 => Insn::Inc16(Reg16::HL),
        0x24 => Insn::Inc8(Operand::Reg8(Reg8::H)),
        0x25 => Insn::Dec8(Operand::Reg8(Reg8::H)),
        0x26 => Insn::Ld8 {
            dst: Operand::Reg8(Reg8::H),
            src: Operand::Imm8(fetcher.next()?),
        },
        0x27 => Insn::Daa,
        0x28 => Insn::Jr {
            cond: Some(Condition::Z),
            disp: fetcher.next()? as i8,
        },
        0x29 => Insn::Alu16 {
            op: Alu16Op::Add,
            dst: Reg16::HL,
            src: Reg16::HL,
        },
        0x2A => Insn::Ld16FromDirect {
            dst: Reg16::HL,
            addr: fetcher.next16()?,
        },
        0x2B => Insn::Dec16(Reg16::HL),
        0x2C => Insn::Inc8(Operand::Reg8(Reg8::L)),
        0x2D => Insn::Dec8(Operand::Reg8(Reg8::L)),
        0x2E => Insn::Ld8 {
            dst: Operand::Reg8(Reg8::L),
            src: Operand::Imm8(fetcher.next()?),
        },
        0x2F => Insn::Cpl,
        0x30 => Insn::Jr {
            cond: Some(Condition::NC),
            disp: fetcher.next()? as i8,
        },
        0x31 => Insn::Ld16 {
            dst: Reg16::SP,
            src: fetcher.next16()?,
        },
        0x32 => Insn::Ld8Direct {
            addr: fetcher.next16()?,
            src: Reg8::A,
        },
        0x33 => Insn::Inc16(Reg16::SP),
        0x34 => Insn::Inc8(Operand::IndirectReg16(Reg16::HL)),
        0x35 => Insn::Dec8(Operand::IndirectReg16(Reg16::HL)),
        0x36 => Insn::Ld8 {
            dst: Operand::IndirectReg16(Reg16::HL),
            src: Operand::Imm8(fetcher.next()?),
        },
        0x37 => Insn::Scf,
        0x38 => Insn::Jr {
            cond: Some(Condition::C),
            disp: fetcher.next()? as i8,
        },
        0x39 => Insn::Alu16 {
            op: Alu16Op::Add,
            dst: Reg16::HL,
            src: Reg16::SP,
        },
        0x3A => Insn::Ld8FromDirect {
            dst: Reg8::A,
            addr: fetcher.next16()?,
        },
        0x3B => Insn::Dec16(Reg16::SP),
        0x3C => Insn::Inc8(Operand::Reg8(Reg8::A)),
        0x3D => Insn::Dec8(Operand::Reg8(Reg8::A)),
        0x3E => Insn::Ld8 {
            dst: Operand::Reg8(Reg8::A),
            src: Operand::Imm8(fetcher.next()?),
        },
        0x3F => Insn::Ccf,
        0x76 => Insn::Halt,
        0x40..=0x7F => Insn::Ld8 {
            dst: r8_operand((op >> 3) & 7),
            src: r8_operand(op & 7),
        },
        0x80..=0xBF => Insn::Alu8 {
            op: match (op >> 3) & 7 {
                0 => AluOp::Add,
                1 => AluOp::Adc,
                2 => AluOp::Sub,
                3 => AluOp::Sbc,
                4 => AluOp::And,
                5 => AluOp::Xor,
                6 => AluOp::Or,
                _ => AluOp::Cp,
            },
            src: r8_operand(op & 7),
        },
        0xC0 => Insn::Ret {
            cond: Some(Condition::NZ),
        },
        0xC1 => Insn::Pop(Reg16::BC),
        0xC2 => Insn::Jp {
            cond: Some(Condition::NZ),
            target: Operand::Imm16(fetcher.next16()?),
        },
        0xC3 => Insn::Jp {
            cond: None,
            target: Operand::Imm16(fetcher.next16()?),
        },
        0xC4 => Insn::Call {
            cond: Some(Condition::NZ),
            target: fetcher.next16()?,
        },
        0xC5 => Insn::Push(Reg16::BC),
        0xC6 => Insn::Alu8 {
            op: AluOp::Add,
            src: Operand::Imm8(fetcher.next()?),
        },
        0xC7 => Insn::Rst(0x00),
        0xC8 => Insn::Ret {
            cond: Some(Condition::Z),
        },
        0xC9 => Insn::Ret { cond: None },
        0xCA => Insn::Jp {
            cond: Some(Condition::Z),
            target: Operand::Imm16(fetcher.next16()?),
        },
        0xCC => Insn::Call {
            cond: Some(Condition::Z),
            target: fetcher.next16()?,
        },
        0xCD => Insn::Call {
            cond: None,
            target: fetcher.next16()?,
        },
        0xCE => Insn::Alu8 {
            op: AluOp::Adc,
            src: Operand::Imm8(fetcher.next()?),
        },
        0xCF => Insn::Rst(0x08),
        0xD0 => Insn::Ret {
            cond: Some(Condition::NC),
        },
        0xD1 => Insn::Pop(Reg16::DE),
        0xD2 => Insn::Jp {
            cond: Some(Condition::NC),
            target: Operand::Imm16(fetcher.next16()?),
        },
        0xD3 => Insn::Out {
            port: Operand::PortImm(fetcher.next()?),
            src: Some(Reg8::A),
        },
        0xD4 => Insn::Call {
            cond: Some(Condition::NC),
            target: fetcher.next16()?,
        },
        0xD5 => Insn::Push(Reg16::DE),
        0xD6 => Insn::Alu8 {
            op: AluOp::Sub,
            src: Operand::Imm8(fetcher.next()?),
        },
        0xD7 => Insn::Rst(0x10),
        0xD8 => Insn::Ret {
            cond: Some(Condition::C),
        },
        0xD9 => Insn::Exx,
        0xDA => Insn::Jp {
            cond: Some(Condition::C),
            target: Operand::Imm16(fetcher.next16()?),
        },
        0xDB => Insn::In {
            dst: Some(Reg8::A),
            port: Operand::PortImm(fetcher.next()?),
        },
        0xDC => Insn::Call {
            cond: Some(Condition::C),
            target: fetcher.next16()?,
        },
        0xDE => Insn::Alu8 {
            op: AluOp::Sbc,
            src: Operand::Imm8(fetcher.next()?),
        },
        0xDF => Insn::Rst(0x18),
        0xE0 => Insn::Ret {
            cond: Some(Condition::PO),
        },
        0xE1 => Insn::Pop(Reg16::HL),
        0xE2 => Insn::Jp {
            cond: Some(Condition::PO),
            target: Operand::Imm16(fetcher.next16()?),
        },
        0xE3 => Insn::ExSp { reg: Reg16::HL },
        0xE4 => Insn::Call {
            cond: Some(Condition::PO),
            target: fetcher.next16()?,
        },
        0xE5 => Insn::Push(Reg16::HL),
        0xE6 => Insn::Alu8 {
            op: AluOp::And,
            src: Operand::Imm8(fetcher.next()?),
        },
        0xE7 => Insn::Rst(0x20),
        0xE8 => Insn::Ret {
            cond: Some(Condition::PE),
        },
        0xE9 => Insn::Jp {
            cond: None,
            target: Operand::IndirectReg16(Reg16::HL),
        },
        0xEA => Insn::Jp {
            cond: Some(Condition::PE),
            target: Operand::Imm16(fetcher.next16()?),
        },
        0xEB => Insn::ExDeHl,
        0xEC => Insn::Call {
            cond: Some(Condition::PE),
            target: fetcher.next16()?,
        },
        0xEE => Insn::Alu8 {
            op: AluOp::Xor,
            src: Operand::Imm8(fetcher.next()?),
        },
        0xEF => Insn::Rst(0x28),
        0xF0 => Insn::Ret {
            cond: Some(Condition::P),
        },
        0xF1 => Insn::Pop(Reg16::AF),
        0xF2 => Insn::Jp {
            cond: Some(Condition::P),
            target: Operand::Imm16(fetcher.next16()?),
        },
        0xF3 => Insn::Di,
        0xF4 => Insn::Call {
            cond: Some(Condition::P),
            target: fetcher.next16()?,
        },
        0xF5 => Insn::Push(Reg16::AF),
        0xF6 => Insn::Alu8 {
            op: AluOp::Or,
            src: Operand::Imm8(fetcher.next()?),
        },
        0xF7 => Insn::Rst(0x30),
        0xF8 => Insn::Ret {
            cond: Some(Condition::M),
        },
        0xF9 => Insn::LdSp { src: Reg16::HL },
        0xFA => Insn::Jp {
            cond: Some(Condition::M),
            target: Operand::Imm16(fetcher.next16()?),
        },
        0xFB => Insn::Ei,
        0xFC => Insn::Call {
            cond: Some(Condition::M),
            target: fetcher.next16()?,
        },
        0xFE => Insn::Alu8 {
            op: AluOp::Cp,
            src: Operand::Imm8(fetcher.next()?),
        },
        0xFF => Insn::Rst(0x38),
        _ => return Err(DecodeError::Unsupported { opcode: op }),
    };
    Ok(insn)
}

const fn r8_operand(index: u8) -> Operand {
    match index & 7 {
        0 => Operand::Reg8(Reg8::B),
        1 => Operand::Reg8(Reg8::C),
        2 => Operand::Reg8(Reg8::D),
        3 => Operand::Reg8(Reg8::E),
        4 => Operand::Reg8(Reg8::H),
        5 => Operand::Reg8(Reg8::L),
        6 => Operand::IndirectReg16(Reg16::HL),
        _ => Operand::Reg8(Reg8::A),
    }
}

const fn is_hl_memory(op: Operand) -> bool {
    matches!(op, Operand::IndirectReg16(Reg16::HL))
}

fn uses_hl_memory(insn: Insn) -> bool {
    match insn {
        Insn::Ld8 { dst, src } => is_hl_memory(dst) || is_hl_memory(src),
        Insn::Inc8(op) | Insn::Dec8(op) => is_hl_memory(op),
        Insn::Alu8 { src, .. } => is_hl_memory(src),
        Insn::Rot { dst, .. } | Insn::Res { dst, .. } | Insn::Set { dst, .. } => is_hl_memory(dst),
        Insn::Bit { src, .. } => is_hl_memory(src),
        _ => false,
    }
}

fn apply_index(insn: Insn, ix: Ix, disp: i8) -> Insn {
    match insn {
        Insn::Ld8 { dst, src } => {
            if is_hl_memory(dst) || is_hl_memory(src) {
                Insn::Ld8 {
                    dst: map_memory_operand(dst, ix, disp),
                    src: map_memory_operand(src, ix, disp),
                }
            } else {
                Insn::Ld8 {
                    dst: map_index_half(dst, ix),
                    src: map_index_half(src, ix),
                }
            }
        }
        Insn::Ld16 { dst, src } => Insn::Ld16 {
            dst: map_reg16(dst, ix),
            src,
        },
        Insn::Ld16Direct { addr, src } => Insn::Ld16Direct {
            addr,
            src: map_reg16(src, ix),
        },
        Insn::Ld16FromDirect { dst, addr } => Insn::Ld16FromDirect {
            dst: map_reg16(dst, ix),
            addr,
        },
        Insn::LdSp { src } => Insn::LdSp {
            src: map_reg16(src, ix),
        },
        Insn::Push(reg) => Insn::Push(map_reg16(reg, ix)),
        Insn::Pop(reg) => Insn::Pop(map_reg16(reg, ix)),
        Insn::ExSp { reg } => Insn::ExSp {
            reg: map_reg16(reg, ix),
        },
        Insn::Inc16(reg) => Insn::Inc16(map_reg16(reg, ix)),
        Insn::Dec16(reg) => Insn::Dec16(map_reg16(reg, ix)),
        Insn::Alu16 { op, dst, src } => Insn::Alu16 {
            op,
            dst: map_reg16(dst, ix),
            src: map_reg16(src, ix),
        },
        Insn::Inc8(op) => Insn::Inc8(map_index_operand(op, ix, disp)),
        Insn::Dec8(op) => Insn::Dec8(map_index_operand(op, ix, disp)),
        Insn::Alu8 { op, src } => Insn::Alu8 {
            op,
            src: map_index_operand(src, ix, disp),
        },
        Insn::Rot { op, dst } => Insn::Rot {
            op,
            dst: map_index_operand(dst, ix, disp),
        },
        Insn::Bit { bit, src } => Insn::Bit {
            bit,
            src: map_index_operand(src, ix, disp),
        },
        Insn::Res { bit, dst } => Insn::Res {
            bit,
            dst: map_index_operand(dst, ix, disp),
        },
        Insn::Set { bit, dst } => Insn::Set {
            bit,
            dst: map_index_operand(dst, ix, disp),
        },
        Insn::Jp { cond, target } => Insn::Jp {
            cond,
            target: match target {
                Operand::IndirectReg16(Reg16::HL) => Operand::IndirectReg16(ix.reg16()),
                other => other,
            },
        },
        other => other,
    }
}

const fn map_reg16(reg: Reg16, ix: Ix) -> Reg16 {
    match reg {
        Reg16::HL => ix.reg16(),
        other => other,
    }
}

const fn map_memory_operand(op: Operand, ix: Ix, disp: i8) -> Operand {
    match op {
        Operand::IndirectReg16(Reg16::HL) => Operand::Indexed { reg: ix, disp },
        other => other,
    }
}

const fn map_index_half(op: Operand, ix: Ix) -> Operand {
    let reg = match op {
        Operand::Reg8(Reg8::H) => match ix {
            Ix::IX => Reg8::IXH,
            Ix::IY => Reg8::IYH,
        },
        Operand::Reg8(Reg8::L) => match ix {
            Ix::IX => Reg8::IXL,
            Ix::IY => Reg8::IYL,
        },
        _ => return op,
    };
    Operand::Reg8(reg)
}

const fn map_index_operand(op: Operand, ix: Ix, disp: i8) -> Operand {
    match op {
        Operand::IndirectReg16(Reg16::HL) => Operand::Indexed { reg: ix, disp },
        Operand::Reg8(Reg8::H | Reg8::L) => map_index_half(op, ix),
        other => other,
    }
}

/// Format one decoded instruction as `addr  bytes  mnemonic operands`.
///
/// The exact shape is stable because generated C embeds it verbatim:
///
/// ```text
/// 1234  3E 01        ld a,01
/// ```
#[must_use]
pub fn format_listing<D: Borrow<Decoded>>(decoded: D) -> String {
    let decoded = decoded.borrow();
    let mut bytes = String::new();
    for (index, byte) in decoded.bytes.iter().enumerate() {
        if index < usize::from(decoded.len.min(4)) {
            use core::fmt::Write as _;
            let _ = write!(bytes, "{byte:02X} ");
        }
    }
    while bytes.len() < 12 {
        bytes.push(' ');
    }
    format!("{:04X}  {} {}", decoded.addr, bytes, format_insn(decoded))
}

fn format_insn(decoded: &Decoded) -> String {
    let addr = decoded.addr;
    let len = decoded.len;
    match decoded.insn {
        Insn::Nop | Insn::EdNop => "nop".to_owned(),
        Insn::Halt => "halt".to_owned(),
        Insn::Di => "di".to_owned(),
        Insn::Ei => "ei".to_owned(),
        Insn::Daa => "daa".to_owned(),
        Insn::Cpl => "cpl".to_owned(),
        Insn::Scf => "scf".to_owned(),
        Insn::Ccf => "ccf".to_owned(),
        Insn::Neg => "neg".to_owned(),
        Insn::Rlca => "rlca".to_owned(),
        Insn::Rrca => "rrca".to_owned(),
        Insn::Rla => "rla".to_owned(),
        Insn::Rra => "rra".to_owned(),
        Insn::ExAfAf => "ex af,af'".to_owned(),
        Insn::Exx => "exx".to_owned(),
        Insn::ExDeHl => "ex de,hl".to_owned(),
        Insn::LdIA => "ld i,a".to_owned(),
        Insn::LdRA => "ld r,a".to_owned(),
        Insn::LdAI => "ld a,i".to_owned(),
        Insn::LdAR => "ld a,r".to_owned(),
        Insn::Rrd => "rrd".to_owned(),
        Insn::Rld => "rld".to_owned(),
        Insn::Reti => "reti".to_owned(),
        Insn::Retn => "retn".to_owned(),
        Insn::Ld8 { dst, src } => format!("ld {},{}", format_operand(dst), format_operand(src)),
        Insn::Ld16 { dst, src } => format!("ld {},{:04X}", dst.name(), src),
        Insn::Ld16Direct { addr: target, src } => {
            format!("ld ({target:04X}),{}", src.name())
        }
        Insn::Ld16FromDirect { dst, addr: target } => {
            format!("ld {},({target:04X})", dst.name())
        }
        Insn::Ld8Direct {
            addr: target,
            src: reg,
        } => format!("ld ({target:04X}),{}", reg.name()),
        Insn::Ld8FromDirect {
            dst: reg,
            addr: target,
        } => {
            format!("ld {},({target:04X})", reg.name())
        }
        Insn::LdSp { src } => format!("ld sp,{}", src.name()),
        Insn::Push(reg) => format!("push {}", reg.name()),
        Insn::Pop(reg) => format!("pop {}", reg.name()),
        Insn::ExSp { reg } => format!("ex (sp),{}", reg.name()),
        Insn::Alu8 { op, src } => format!("{} a,{}", op.name(), format_operand(src)),
        Insn::Alu16 { op, dst, src } => {
            format!("{} {},{}", op.name(), dst.name(), src.name())
        }
        Insn::Inc8(op) => format!("inc {}", format_operand(op)),
        Insn::Dec8(op) => format!("dec {}", format_operand(op)),
        Insn::Inc16(reg) => format!("inc {}", reg.name()),
        Insn::Dec16(reg) => format!("dec {}", reg.name()),
        Insn::Rot { op, dst } => format!("{} {}", op.name(), format_operand(dst)),
        Insn::Bit { bit, src } => format!("bit {bit},{}", format_operand(src)),
        Insn::Res { bit, dst } => format!("res {bit},{}", format_operand(dst)),
        Insn::Set { bit, dst } => format!("set {bit},{}", format_operand(dst)),
        Insn::Jp { cond, target } => match cond {
            Some(cond) => format!("jp {},{}", cond.name(), format_operand(target)),
            None => format!("jp {}", format_operand(target)),
        },
        Insn::Jr { cond, disp } => {
            let target = target(addr, len, disp);
            match cond {
                Some(cond) => format!("jr {},{}", cond.name(), format_addr(target)),
                None => format!("jr {}", format_addr(target)),
            }
        }
        Insn::Djnz { disp } => format!("djnz {}", format_addr(target(addr, len, disp))),
        Insn::Call { cond, target } => match cond {
            Some(cond) => format!("call {},{}", cond.name(), format_addr(target)),
            None => format!("call {}", format_addr(target)),
        },
        Insn::Ret { cond } => match cond {
            Some(cond) => format!("ret {}", cond.name()),
            None => "ret".to_owned(),
        },
        Insn::Rst(vector) => format!("rst {vector:02X}h"),
        Insn::Im(mode) => format!("im {mode}"),
        Insn::In { dst, port } => match dst {
            Some(reg) => format!("in {},{}", reg.name(), format_operand(port)),
            None => format!("in {}", format_operand(port)),
        },
        Insn::Out { port, src } => match src {
            Some(reg) => format!("out {},{}", format_operand(port), reg.name()),
            None => format!("out {},0", format_operand(port)),
        },
        Insn::Block { op, repeat } => op.name(repeat).to_owned(),
    }
}

fn target(addr: u16, len: u8, disp: i8) -> u16 {
    addr.wrapping_add(u16::from(len)).wrapping_add(disp as u16)
}

fn format_addr(addr: u16) -> String {
    format!("{addr:04X}")
}

fn format_operand(op: Operand) -> String {
    match op {
        Operand::Reg8(reg) => reg.name().to_owned(),
        Operand::Reg16(reg) => reg.name().to_owned(),
        Operand::Imm8(value) => format!("{value:02X}"),
        Operand::Imm16(value) => format!("{value:04X}"),
        Operand::IndirectReg16(reg) => format!("({})", reg.name()),
        Operand::Indexed { reg, disp } => {
            if disp < 0 {
                format!("({}-{:02X})", reg.name(), disp.unsigned_abs())
            } else {
                format!("({}+{:02X})", reg.name(), disp)
            }
        }
        Operand::Condition(cond) => cond.name().to_owned(),
        Operand::Bit(bit) => bit.to_string(),
        Operand::Restart(vector) => format!("{vector:02X}h"),
        Operand::PortC => "(c)".to_owned(),
        Operand::PortImm(port) => format!("({port:02X})"),
    }
}

impl fmt::Display for Operand {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        f.write_str(&format_operand(*self))
    }
}
