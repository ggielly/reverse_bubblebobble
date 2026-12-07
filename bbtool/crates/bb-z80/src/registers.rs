//! Architectural registers and flag bits of the Z80.

use core::fmt;
use core::ops::{BitAnd, BitOr, BitOrAssign};

/// One of the eight-bit registers, including the undocumented index halves.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Hash)]
pub enum Reg8 {
    B,
    C,
    D,
    E,
    H,
    L,
    A,
    /// `IXH` (undocumented).
    IXH,
    /// `IXL` (undocumented).
    IXL,
    /// `IYH` (undocumented).
    IYH,
    /// `IYL` (undocumented).
    IYL,
}

impl Reg8 {
    /// Lower-case mnemonic used by the listing formatter.
    #[must_use]
    pub const fn name(self) -> &'static str {
        match self {
            Self::B => "b",
            Self::C => "c",
            Self::D => "d",
            Self::E => "e",
            Self::H => "h",
            Self::L => "l",
            Self::A => "a",
            Self::IXH => "ixh",
            Self::IXL => "ixl",
            Self::IYH => "iyh",
            Self::IYL => "iyl",
        }
    }

    /// True for the four undocumented index halves.
    #[must_use]
    pub const fn is_index_half(self) -> bool {
        matches!(self, Self::IXH | Self::IXL | Self::IYH | Self::IYL)
    }
}

/// A sixteen-bit register pair.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Hash)]
pub enum Reg16 {
    BC,
    DE,
    HL,
    SP,
    AF,
    IX,
    IY,
}

impl Reg16 {
    /// Lower-case mnemonic used by the listing formatter.
    #[must_use]
    pub const fn name(self) -> &'static str {
        match self {
            Self::BC => "bc",
            Self::DE => "de",
            Self::HL => "hl",
            Self::SP => "sp",
            Self::AF => "af",
            Self::IX => "ix",
            Self::IY => "iy",
        }
    }
}

/// Index register selected by the `DD` / `FD` prefix.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Hash)]
pub enum Ix {
    IX,
    IY,
}

impl Ix {
    /// Lower-case mnemonic.
    #[must_use]
    pub const fn name(self) -> &'static str {
        match self {
            Self::IX => "ix",
            Self::IY => "iy",
        }
    }

    /// The corresponding register pair.
    #[must_use]
    pub const fn reg16(self) -> Reg16 {
        match self {
            Self::IX => Reg16::IX,
            Self::IY => Reg16::IY,
        }
    }
}

/// Condition codes encoded in the low three bits of many opcodes.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Hash)]
pub enum Condition {
    NZ,
    Z,
    NC,
    C,
    PO,
    PE,
    P,
    M,
}

impl Condition {
    /// Decode the three-bit condition field (`0..=7`).
    #[must_use]
    pub const fn from_bits(bits: u8) -> Self {
        match bits & 7 {
            0 => Self::NZ,
            1 => Self::Z,
            2 => Self::NC,
            3 => Self::C,
            4 => Self::PO,
            5 => Self::PE,
            6 => Self::P,
            _ => Self::M,
        }
    }

    /// Lower-case mnemonic.
    #[must_use]
    pub const fn name(self) -> &'static str {
        match self {
            Self::NZ => "nz",
            Self::Z => "z",
            Self::NC => "nc",
            Self::C => "c",
            Self::PO => "po",
            Self::PE => "pe",
            Self::P => "p",
            Self::M => "m",
        }
    }

    /// Evaluate the condition against a flag word.
    #[must_use]
    pub const fn is_true(self, flags: Flags) -> bool {
        match self {
            Self::NZ => !flags.contains(Flags::Z),
            Self::Z => flags.contains(Flags::Z),
            Self::NC => !flags.contains(Flags::C),
            Self::C => flags.contains(Flags::C),
            Self::PO => !flags.contains(Flags::PV),
            Self::PE => flags.contains(Flags::PV),
            Self::P => !flags.contains(Flags::S),
            Self::M => flags.contains(Flags::S),
        }
    }
}

/// The Z80 flag register, ordered exactly `S Z 5 H 3 P/V N C`.
#[derive(Clone, Copy, Default, PartialEq, Eq, Hash)]
pub struct Flags(u8);

impl Flags {
    /// Sign.
    pub const S: Self = Self(0x80);
    /// Zero.
    pub const Z: Self = Self(0x40);
    /// Undocumented bit 5 of the result.
    pub const F5: Self = Self(0x20);
    /// Half carry / borrow.
    pub const H: Self = Self(0x10);
    /// Undocumented bit 3 of the result.
    pub const F3: Self = Self(0x08);
    /// Parity / overflow.
    pub const PV: Self = Self(0x04);
    /// Add / subtract.
    pub const N: Self = Self(0x02);
    /// Carry / borrow.
    pub const C: Self = Self(0x01);

    /// No flags set.
    #[must_use]
    pub const fn empty() -> Self {
        Self(0)
    }

    /// Build a flag word from raw bits.
    #[must_use]
    pub const fn from_bits(bits: u8) -> Self {
        Self(bits)
    }

    /// Raw bits, with `C` in bit 0 and `S` in bit 7.
    #[must_use]
    pub const fn bits(self) -> u8 {
        self.0
    }

    /// True when every flag in `other` is set.
    #[must_use]
    pub const fn contains(self, other: Self) -> bool {
        self.0 & other.0 == other.0
    }

    /// Set every flag in `other`.
    #[must_use]
    pub const fn union(self, other: Self) -> Self {
        Self(self.0 | other.0)
    }

    /// Clear every flag in `other`.
    #[must_use]
    pub const fn difference(self, other: Self) -> Self {
        Self(self.0 & !other.0)
    }
}

impl BitOr for Flags {
    type Output = Self;

    fn bitor(self, rhs: Self) -> Self::Output {
        Self(self.0 | rhs.0)
    }
}

impl BitAnd for Flags {
    type Output = Self;

    fn bitand(self, rhs: Self) -> Self::Output {
        Self(self.0 & rhs.0)
    }
}

impl BitOrAssign for Flags {
    fn bitor_assign(&mut self, rhs: Self) {
        self.0 |= rhs.0;
    }
}

impl fmt::Debug for Flags {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        let names = [
            (0x80, "S"),
            (0x40, "Z"),
            (0x20, "5"),
            (0x10, "H"),
            (0x08, "3"),
            (0x04, "P/V"),
            (0x02, "N"),
            (0x01, "C"),
        ];
        let mut first = true;
        for (bit, name) in names {
            if self.0 & bit != 0 {
                if !first {
                    f.write_str("|")?;
                }
                f.write_str(name)?;
                first = false;
            }
        }
        if first { f.write_str("-") } else { Ok(()) }
    }
}
