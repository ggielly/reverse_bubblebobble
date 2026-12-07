//! Z80 decoder, typed IR and reference interpreter.
//!
//! The crate covers the complete base, `CB`, `ED`, `DD`, `FD`, `DDCB` and
//! `FDCB` opcode spaces, including the undocumented opcodes. There is no I/O
//! policy here: callers provide a [`Bus`] implementation, which lets the same
//! core decode firmware across bank boundaries and drive the interpreter in
//! tests or in the generated-C fallback.
//!
//! ```
//! use bb_z80::{decode_one, format_listing};
//!
//! let decoded = decode_one(&[0x3E, 0x01], 0).unwrap();
//! assert_eq!(format_listing(&decoded), "0000  3E 01        ld a,01");
//! ```

// Emulation code deliberately truncates and sign-extends fixed-width values.
#![allow(
    clippy::cast_possible_truncation,
    clippy::cast_possible_wrap,
    clippy::cast_sign_loss,
    clippy::match_same_arms,
    clippy::struct_excessive_bools,
    clippy::too_many_lines,
    clippy::verbose_bit_mask
)]

pub mod decode;
pub mod interp;
pub mod ir;
pub mod registers;

pub use decode::{
    Alu16Op, AluOp, BlockOp, DecodeError, Decoded, Insn, Operand, RotOp, decode_at, decode_one,
    format_listing,
};
pub use interp::{Bus, Cpu};
pub use ir::{Effect, Flow, Semantics};
pub use registers::{Condition, Flags, Ix, Reg8, Reg16};
