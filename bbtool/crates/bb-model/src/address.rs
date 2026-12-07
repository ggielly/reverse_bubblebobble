//! CPU identity and address spaces.
//!
//! An [`Address`] is `(cpu, space, addr)`. The same numeric address has a
//! different meaning on the master Z80, the slave Z80, the sound Z80 and the
//! MC6801, so the CPU is part of every key.

use std::borrow::Cow;
use std::fmt;
use std::str::FromStr;

use serde::{Deserialize, Serialize};
use thiserror::Error;

/// The processors of the board.
///
/// The four named slots cover the Bubble Bobble hardware. [`Cpu::Extra`] keeps
/// the model usable for other boards with more processors without changing the
/// symbol identity.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, PartialOrd, Ord, Serialize, Deserialize)]
#[serde(rename_all = "snake_case")]
pub enum Cpu {
    /// Master Z80: boot, video, sound latch, inputs, item logic.
    Master,
    /// Slave Z80: level decompression, object simulation, collisions.
    Slave,
    /// Sound Z80: YM2203 + YM3526.
    Sound,
    /// Motorola MC6801U4. Not a Z80: never feed it to the Z80 decoder.
    Mcu,
    /// Additional processor on a different board, indexed from 0.
    Extra(u8),
}

impl Cpu {
    pub const ALL: [Self; 4] = [Self::Master, Self::Slave, Self::Sound, Self::Mcu];

    /// Mandatory symbol prefix for this CPU.
    #[must_use]
    pub fn prefix(self) -> Cow<'static, str> {
        match self {
            Self::Master => Cow::Borrowed("m_"),
            Self::Slave => Cow::Borrowed("s_"),
            Self::Sound => Cow::Borrowed("snd_"),
            Self::Mcu => Cow::Borrowed("mcu_"),
            Self::Extra(index) => Cow::Owned(format!("cpu{index}_")),
        }
    }

    #[must_use]
    pub fn as_str(self) -> Cow<'static, str> {
        match self {
            Self::Master => Cow::Borrowed("master"),
            Self::Slave => Cow::Borrowed("slave"),
            Self::Sound => Cow::Borrowed("sound"),
            Self::Mcu => Cow::Borrowed("mcu"),
            Self::Extra(index) => Cow::Owned(format!("cpu{index}")),
        }
    }
}

impl fmt::Display for Cpu {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        f.write_str(&self.as_str())
    }
}

impl FromStr for Cpu {
    type Err = AddressError;

    fn from_str(s: &str) -> Result<Self, Self::Err> {
        match s {
            "master" => Ok(Self::Master),
            "slave" => Ok(Self::Slave),
            "sound" => Ok(Self::Sound),
            "mcu" => Ok(Self::Mcu),
            other => {
                if let Some(digits) = other.strip_prefix("cpu") {
                    let index: u8 = digits
                        .parse()
                        .map_err(|_| AddressError::UnknownCpu(other.to_owned()))?;
                    return Ok(Self::Extra(index));
                }
                Err(AddressError::UnknownCpu(other.to_owned()))
            }
        }
    }
}

/// An address space of one CPU.
///
/// `Rom { bank }` is the banked window (`0x8000..0xBFFF` on the master),
/// `RomFixed` the unbanked `0x0000..0x7FFF` region.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, PartialOrd, Ord, Serialize, Deserialize)]
#[serde(tag = "kind", rename_all = "snake_case")]
pub enum Space {
    /// Banked ROM window. `bank` is the *logical* entry selected by the
    /// banking register (after the MAME `(data ^ 4) & 7` transform).
    Rom { bank: u8 },
    /// Unbanked ROM window `0x0000..0x7FFF`.
    RomFixed,
    /// Private RAM of the CPU.
    Ram,
    /// Shared RAM (`share1` or `mcu_sharedram`).
    SharedRam,
    /// Memory-mapped I/O register.
    Io,
    /// On-chip peripheral (6801 ports, timers, internal ROM).
    Internal,
}

impl fmt::Display for Space {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        match self {
            Self::Rom { bank } => write!(f, "bank{bank}"),
            Self::RomFixed => f.write_str("fixed"),
            Self::Ram => f.write_str("ram"),
            Self::SharedRam => f.write_str("shared"),
            Self::Io => f.write_str("io"),
            Self::Internal => f.write_str("internal"),
        }
    }
}

impl FromStr for Space {
    type Err = AddressError;

    fn from_str(s: &str) -> Result<Self, Self::Err> {
        match s {
            "fixed" | "rom" => Ok(Self::RomFixed),
            "ram" => Ok(Self::Ram),
            "shared" | "sharedram" => Ok(Self::SharedRam),
            "io" => Ok(Self::Io),
            "internal" => Ok(Self::Internal),
            other => {
                for prefix in ["bank", "rom"] {
                    if let Some(digits) = other.strip_prefix(prefix) {
                        let bank: u8 = digits
                            .parse()
                            .map_err(|_| AddressError::UnknownSpace(other.to_owned()))?;
                        if bank > 7 {
                            return Err(AddressError::BankOutOfRange(bank));
                        }
                        return Ok(Self::Rom { bank });
                    }
                }
                Err(AddressError::UnknownSpace(other.to_owned()))
            }
        }
    }
}

/// A fully qualified address.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, PartialOrd, Ord, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct Address {
    pub cpu: Cpu,
    pub space: Space,
    pub addr: u32,
}

impl Address {
    /// Highest address the tooling accepts (16-bit buses on every CPU here,
    /// including the 6801).
    pub const MAX_ADDR: u32 = 0xFFFF;

    /// Build a checked address.
    pub fn new(cpu: Cpu, space: Space, addr: u32) -> Result<Self, AddressError> {
        if addr > Self::MAX_ADDR {
            return Err(AddressError::AddressOutOfRange(addr));
        }
        Ok(Self { cpu, space, addr })
    }

    /// Stable textual key, e.g. `master:bank0:0x1234` or `master:ram:0xE60B`.
    #[must_use]
    pub fn key(self) -> String {
        self.to_string()
    }
}

impl fmt::Display for Address {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        write!(f, "{}:{}:0x{:04X}", self.cpu, self.space, self.addr)
    }
}

impl FromStr for Address {
    type Err = AddressError;

    fn from_str(s: &str) -> Result<Self, Self::Err> {
        let mut parts = s.splitn(3, ':');
        let (Some(cpu), Some(space), Some(addr)) = (parts.next(), parts.next(), parts.next())
        else {
            return Err(AddressError::Malformed(s.to_owned()));
        };
        if parts.next().is_some() {
            return Err(AddressError::Malformed(s.to_owned()));
        }
        let cpu: Cpu = cpu.parse()?;
        let space: Space = space.parse()?;
        let addr = parse_u32(addr).ok_or_else(|| AddressError::BadAddress(addr.to_owned()))?;
        Self::new(cpu, space, addr)
    }
}

fn parse_u32(text: &str) -> Option<u32> {
    if let Some(hex) = text.strip_prefix("0x").or_else(|| text.strip_prefix("0X")) {
        u32::from_str_radix(hex, 16).ok()
    } else if let Some(hex) = text.strip_prefix('$') {
        u32::from_str_radix(hex, 16).ok()
    } else {
        text.parse().ok()
    }
}

/// Errors while building or parsing an [`Address`].
#[derive(Debug, Error, PartialEq, Eq)]
pub enum AddressError {
    #[error("malformed address {0:?}, expected <cpu>:<space>:<addr>")]
    Malformed(String),
    #[error("unknown CPU {0:?}")]
    UnknownCpu(String),
    #[error("unknown address space {0:?}")]
    UnknownSpace(String),
    #[error("ROM bank {0} out of range (0..=7)")]
    BankOutOfRange(u8),
    #[error("address 0x{0:04X} exceeds the 16-bit bus")]
    AddressOutOfRange(u32),
    #[error("invalid numeric address {0:?}")]
    BadAddress(String),
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn roundtrips_every_space() {
        let spaces = [
            Space::RomFixed,
            Space::Rom { bank: 0 },
            Space::Rom { bank: 7 },
            Space::Ram,
            Space::SharedRam,
            Space::Io,
            Space::Internal,
        ];
        for space in spaces {
            let addr = Address::new(Cpu::Master, space, 0x1234).unwrap();
            let text = addr.to_string();
            let parsed: Address = text.parse().unwrap();
            assert_eq!(addr, parsed, "roundtrip failed for {text}");
        }
    }

    #[test]
    fn matches_expected_textual_key() {
        let addr = Address::new(Cpu::Master, Space::Rom { bank: 0 }, 0x1234).unwrap();
        assert_eq!(addr.key(), "master:bank0:0x1234");
    }

    #[test]
    fn accepts_rom_alias_and_dollar_hex() {
        let addr: Address = "slave:rom3:$E000".parse().unwrap();
        assert_eq!(addr.space, Space::Rom { bank: 3 });
        assert_eq!(addr.addr, 0xE000);
    }

    #[test]
    fn rejects_out_of_range() {
        let err = Address::new(Cpu::Mcu, Space::Internal, 0x1_0000).unwrap_err();
        assert_eq!(err, AddressError::AddressOutOfRange(0x1_0000));
        assert!("master:bank0:0x10000".parse::<Address>().is_err());
        assert!("master:bank8:0x1000".parse::<Address>().is_err());
        assert!("master:0x1000".parse::<Address>().is_err());
        assert!("nope:ram:0x1000".parse::<Address>().is_err());
    }

    #[test]
    fn prefixes_are_mandatory_per_cpu() {
        assert_eq!(Cpu::Master.prefix().as_ref(), "m_");
        assert_eq!(Cpu::Slave.prefix().as_ref(), "s_");
        assert_eq!(Cpu::Sound.prefix().as_ref(), "snd_");
        assert_eq!(Cpu::Mcu.prefix().as_ref(), "mcu_");
        assert_eq!(Cpu::Extra(2).prefix().as_ref(), "cpu2_");
    }

    #[test]
    fn extra_cpus_roundtrip() {
        let addr = Address::new(Cpu::Extra(3), Space::Ram, 0x1234).unwrap();
        assert_eq!(addr.to_string(), "cpu3:ram:0x1234");
        assert_eq!("cpu3:ram:0x1234".parse::<Address>().unwrap(), addr);
    }
}
