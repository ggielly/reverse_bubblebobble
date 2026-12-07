//! Generic machine description, independent from any particular game.
//!
//! `bbtool` never hardcodes ROM names, addresses or bank numbers: everything
//! comes from a [`MachineProfile`] produced by `bb-mame` from the MAME driver
//! source and `-listxml`. Supporting a new board (or another Bubble Bobble
//! revision) means producing another profile, not editing the analysis code.

use std::fmt;

use serde::{Deserialize, Serialize};

use crate::address::Cpu;

/// A file and line in the MAME sources, used as evidence for every fact.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct SourceLoc {
    pub file: String,
    pub line: u32,
}

impl fmt::Display for SourceLoc {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        write!(f, "{}:{}", self.file, self.line)
    }
}

/// Access direction of a memory map entry.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Serialize, Deserialize)]
#[serde(rename_all = "snake_case")]
pub enum Access {
    Read,
    Write,
    ReadWrite,
}

/// What a memory map range contains. Deliberately generic: any MAME driver
/// maps onto these categories.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(tag = "kind", rename_all = "snake_case", deny_unknown_fields)]
pub enum MapKind {
    Rom,
    Ram,
    /// Window whose contents are selected by a banking register.
    BankWindow {
        bank: String,
    },
    /// RAM shared with another CPU or device.
    SharedRam {
        share: String,
    },
    /// Memory-mapped I/O register (latch, palette, watchdog, custom chip).
    Io,
    /// Read-only port (DIP switches, inputs).
    Port,
    /// Unmapped/open bus, kept for completeness.
    Unmapped,
}

/// One `map(start, end).xxx()` entry.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
pub struct MapEntry {
    pub start: u32,
    pub end: u32,
    #[serde(flatten)]
    pub kind: MapKind,
    pub access: Access,
    /// MAME address-mask mirroring, when present.
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub mirror: Option<u32>,
    /// Handler name as written in the driver (`watchdog_timer_device::reset_w`).
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub handler: Option<String>,
    /// MAME device tag this range belongs to, when not the CPU itself.
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub device: Option<String>,
    pub evidence: SourceLoc,
}

impl MapEntry {
    #[must_use]
    pub fn contains(&self, addr: u32) -> bool {
        addr >= self.start && addr <= self.end
    }

    #[must_use]
    pub fn size(&self) -> u32 {
        self.end.saturating_sub(self.start) + 1
    }
}

/// CPU family. Never assume Z80: the MC6801 is a different instruction set.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(tag = "kind", rename_all = "snake_case", deny_unknown_fields)]
pub enum CpuKind {
    Z80,
    M6801U4,
    M6803,
    M6809,
    Other { name: String },
}

impl CpuKind {
    #[must_use]
    pub const fn is_z80(&self) -> bool {
        matches!(self, Self::Z80)
    }

    #[must_use]
    pub fn label(&self) -> &str {
        match self {
            Self::Z80 => "Z80",
            Self::M6801U4 => "MC6801U4",
            Self::M6803 => "MC6803",
            Self::M6809 => "MC6809",
            Self::Other { name } => name,
        }
    }
}

/// One processor of the board.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct CpuProfile {
    /// Logical role used by symbols: `master`, `slave`, `sound`, `mcu`…
    pub slot: Cpu,
    /// MAME device tag (`maincpu`, `subcpu`, `audiocpu`, `mcu`).
    pub tag: String,
    pub kind: CpuKind,
    pub clock_hz: u64,
    #[serde(default)]
    pub map: Vec<MapEntry>,
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub reset_vector: Option<u32>,
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub irq_vector: Option<u32>,
    #[serde(default)]
    pub notes: Vec<String>,
}

impl CpuProfile {
    /// Entry that contains `addr`, if any.
    #[must_use]
    pub fn entry_at(&self, addr: u32) -> Option<&MapEntry> {
        self.map.iter().find(|entry| entry.contains(addr))
    }
}

/// One physical ROM file.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct RomEntry {
    pub name: String,
    pub size: u32,
    /// Lowercase hexadecimal CRC32, as printed by MAME.
    pub crc: String,
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub sha1: Option<String>,
    /// MAME region (`maincpu`, `audiocpu`, `gfx1`…).
    pub region: String,
    /// Load offset inside the region.
    pub offset: u32,
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub loadflag: Option<String>,
}

/// One entry of a banked window.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct BankEntry {
    pub index: u8,
    pub region: String,
    pub offset: u32,
    pub size: u32,
}

/// A banking register and the bank it selects.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct BankProfile {
    pub name: String,
    /// Address of the write-only register, in the CPU space that owns it.
    pub register_addr: u32,
    pub register_cpu: Cpu,
    /// MAME expression, verbatim: `(data ^ 4) & 7`, `data & 7`…
    pub value_expr: String,
    #[serde(default)]
    pub entries: Vec<BankEntry>,
    #[serde(default)]
    pub notes: Vec<String>,
    pub evidence: SourceLoc,
}

/// A RAM region shared between CPUs.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct SharedRegion {
    pub name: String,
    pub size: u32,
    #[serde(default)]
    pub consumers: Vec<Cpu>,
    pub evidence: SourceLoc,
}

/// A DIP switch bank, as exposed by MAME.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct DipSwitch {
    pub tag: String,
    pub mask: u32,
    pub name: String,
    #[serde(default)]
    pub values: Vec<String>,
}

/// Everything needed to analyse one ROM set, with no game-specific constant.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct MachineProfile {
    pub schema_version: u32,
    /// MAME machine name (`bublbobl`, `bublboblr`…).
    pub id: String,
    pub description: String,
    pub year: u16,
    pub manufacturer: String,
    pub mame_version: String,
    /// Driver source file, relative to the MAME tree.
    pub source_file: String,
    /// SHA-256 of the driver source, so a stale profile is detected.
    pub source_sha256: String,
    #[serde(default)]
    pub cpus: Vec<CpuProfile>,
    #[serde(default)]
    pub roms: Vec<RomEntry>,
    #[serde(default)]
    pub banks: Vec<BankProfile>,
    #[serde(default)]
    pub shared: Vec<SharedRegion>,
    #[serde(default)]
    pub dips: Vec<DipSwitch>,
    #[serde(default)]
    pub notes: Vec<String>,
}

impl MachineProfile {
    pub const SCHEMA_VERSION: u32 = 1;

    #[must_use]
    pub fn cpu(&self, slot: Cpu) -> Option<&CpuProfile> {
        self.cpus.iter().find(|cpu| cpu.slot == slot)
    }

    /// Map a raw address to the symbol [`Space`] it belongs to.
    ///
    /// `bank` is the bank currently selected in the banking register; it is
    /// used for [`MapKind::BankWindow`] ranges. Returns `None` when the
    /// address is not mapped, so callers can decide to drop or reject a name
    /// instead of guessing.
    #[must_use]
    pub fn space_of(&self, cpu: Cpu, addr: u32, bank: u8) -> Option<crate::Space> {
        let profile = self.cpu(cpu)?;
        let entry = profile.entry_at(addr)?;
        match &entry.kind {
            MapKind::Rom => Some(crate::Space::RomFixed),
            // The caller passes the bank actually selected in the register;
            // the MAME bank *name* is metadata, not a logical index.
            MapKind::BankWindow { .. } => Some(crate::Space::Rom { bank }),
            MapKind::SharedRam { .. } => Some(crate::Space::SharedRam),
            MapKind::Ram => Some(crate::Space::Ram),
            MapKind::Io | MapKind::Port => Some(crate::Space::Io),
            MapKind::Unmapped => None,
        }
    }

    /// Total size of the ROM set, useful for progress reports.
    #[must_use]
    pub fn rom_bytes(&self) -> u64 {
        self.roms.iter().map(|rom| u64::from(rom.size)).sum()
    }

    /// Structural checks. Returns human-readable problems; empty means valid.
    #[must_use]
    pub fn validate(&self) -> Vec<String> {
        let mut problems = Vec::new();
        if self.id.is_empty() {
            problems.push("machine id is empty".to_owned());
        }
        if self.cpus.is_empty() {
            problems.push("machine has no CPU".to_owned());
        }
        let mut slots = std::collections::HashSet::new();
        for cpu in &self.cpus {
            if !slots.insert(cpu.slot) {
                problems.push(format!("duplicate CPU slot {}", cpu.slot));
            }
            for entry in &cpu.map {
                if entry.start > entry.end {
                    problems.push(format!(
                        "{}: map {:04X}-{:04X} has start > end",
                        cpu.slot, entry.start, entry.end
                    ));
                }
                if let MapKind::BankWindow { bank } = &entry.kind
                    && !self.banks.iter().any(|b| &b.name == bank)
                {
                    problems.push(format!(
                        "{}: window {:04X}-{:04X} references unknown bank {bank:?}",
                        cpu.slot, entry.start, entry.end
                    ));
                }
            }
        }
        for bank in &self.banks {
            if bank.entries.is_empty() {
                problems.push(format!("bank {:?} has no entry", bank.name));
            }
        }
        problems
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::address::Space;

    fn loc(line: u32) -> SourceLoc {
        SourceLoc {
            file: "src/mame/taito/bublbobl.cpp".to_owned(),
            line,
        }
    }

    fn profile() -> MachineProfile {
        MachineProfile {
            schema_version: MachineProfile::SCHEMA_VERSION,
            id: "bublbobl".to_owned(),
            description: "Bubble Bobble (Japan, Ver 0.1)".to_owned(),
            year: 1986,
            manufacturer: "Taito".to_owned(),
            mame_version: "0.289".to_owned(),
            source_file: "src/mame/taito/bublbobl.cpp".to_owned(),
            source_sha256: "deadbeef".to_owned(),
            cpus: vec![CpuProfile {
                slot: Cpu::Master,
                tag: "maincpu".to_owned(),
                kind: CpuKind::Z80,
                clock_hz: 6_000_000,
                map: vec![
                    MapEntry {
                        start: 0x0000,
                        end: 0x7FFF,
                        kind: MapKind::Rom,
                        access: Access::Read,
                        mirror: None,
                        handler: None,
                        device: None,
                        evidence: loc(294),
                    },
                    MapEntry {
                        start: 0x8000,
                        end: 0xBFFF,
                        kind: MapKind::BankWindow {
                            bank: "bank1".to_owned(),
                        },
                        access: Access::Read,
                        mirror: None,
                        handler: None,
                        device: None,
                        evidence: loc(295),
                    },
                ],
                reset_vector: Some(0),
                irq_vector: Some(0x044D),
                notes: Vec::new(),
            }],
            roms: vec![RomEntry {
                name: "a78-06-1.51".to_owned(),
                size: 0x8000,
                crc: "567934b6".to_owned(),
                sha1: None,
                region: "maincpu".to_owned(),
                offset: 0,
                loadflag: None,
            }],
            banks: vec![BankProfile {
                name: "bank1".to_owned(),
                register_addr: 0xFB40,
                register_cpu: Cpu::Master,
                value_expr: "(data ^ 4) & 7".to_owned(),
                entries: (0..8)
                    .map(|index| BankEntry {
                        index,
                        region: "maincpu".to_owned(),
                        offset: u32::from(index) * 0x4000,
                        size: 0x4000,
                    })
                    .collect(),
                notes: Vec::new(),
                evidence: SourceLoc {
                    file: "src/mame/taito/bublbobl_m.cpp".to_owned(),
                    line: 47,
                },
            }],
            shared: vec![SharedRegion {
                name: "share1".to_owned(),
                size: 0x1800,
                consumers: vec![Cpu::Master, Cpu::Slave],
                evidence: loc(298),
            }],
            dips: Vec::new(),
            notes: Vec::new(),
        }
    }

    #[test]
    fn json_roundtrip() {
        let p = profile();
        let json = serde_json::to_string(&p).unwrap();
        let back: MachineProfile = serde_json::from_str(&json).unwrap();
        assert_eq!(p, back);
    }

    #[test]
    fn lookup_helpers() {
        let p = profile();
        let cpu = p.cpu(Cpu::Master).unwrap();
        assert_eq!(cpu.entry_at(0x1234).unwrap().kind, MapKind::Rom);
        assert_eq!(
            cpu.entry_at(0x9000).unwrap().kind,
            MapKind::BankWindow {
                bank: "bank1".to_owned()
            }
        );
        assert!(cpu.entry_at(0xC000).is_none());
        assert_eq!(p.rom_bytes(), 0x8000);
        assert!(p.cpu(Cpu::Slave).is_none());
    }

    #[test]
    fn validation_catches_dangling_bank() {
        let mut p = profile();
        p.banks.clear();
        let problems = p.validate();
        assert!(
            problems.iter().any(|m| m.contains("unknown bank")),
            "{problems:?}"
        );
    }

    #[test]
    fn space_of_maps_every_range_kind() {
        let p = profile();
        assert_eq!(
            p.space_of(Cpu::Master, 0x1234, 0),
            Some(crate::Space::RomFixed)
        );
        assert_eq!(
            p.space_of(Cpu::Master, 0x9000, 3),
            Some(crate::Space::Rom { bank: 3 }),
            "the caller selects the bank; the MAME name is metadata"
        );
        assert_eq!(
            p.space_of(Cpu::Master, 0x9000, 0),
            Some(crate::Space::Rom { bank: 0 })
        );
        assert_eq!(p.space_of(Cpu::Master, 0xC000, 0), None);
        assert_eq!(p.space_of(Cpu::Slave, 0x0000, 0), None);
    }

    #[test]
    fn cpu_kind_is_not_assumed_z80() {
        assert!(!CpuKind::M6801U4.is_z80());
        assert_eq!(CpuKind::M6801U4.label(), "MC6801U4");
    }

    #[test]
    fn slot_is_part_of_symbol_identity() {
        let a = crate::Address::new(Cpu::Slave, Space::SharedRam, 0xE000).unwrap();
        let b = crate::Address::new(Cpu::Master, Space::SharedRam, 0xE000).unwrap();
        assert_ne!(a, b);
    }
}
