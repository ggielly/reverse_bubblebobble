//! ROM set verification: size and CRC32 of every `RomEntry`.
//!
//! The directory is expected to contain the loose ROM files under their MAME
//! names. Zips are not opened: `verify_roms` reports unexpected files (a zip
//! included) so the caller can extract the set first.

use std::collections::BTreeSet;
use std::path::{Path, PathBuf};

use bb_model::MachineProfile;
use serde::{Deserialize, Serialize};

use crate::error::{Error, Result};

/// Outcome for one ROM file.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Serialize, Deserialize)]
#[serde(rename_all = "snake_case")]
pub enum RomStatus {
    /// File exists with the expected size and CRC32.
    Ok,
    /// File absent from the directory.
    Missing,
    /// File exists but its length differs.
    SizeMismatch,
    /// File exists with the right length but a different CRC32.
    CrcMismatch,
}

impl RomStatus {
    /// `true` only for [`RomStatus::Ok`].
    #[must_use]
    pub const fn is_ok(self) -> bool {
        matches!(self, Self::Ok)
    }
}

/// Verification result for one ROM.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct RomCheck {
    /// ROM file name as written in the driver.
    pub name: String,
    /// Size declared by `ROM_LOAD`.
    pub expected_size: u32,
    /// Size found on disk.
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub actual_size: Option<u64>,
    /// Lowercase CRC32 declared in the driver.
    pub expected_crc: String,
    /// Lowercase CRC32 computed from the file.
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub actual_crc: Option<String>,
    /// Verification outcome.
    pub status: RomStatus,
}

/// Whole-directory verification report.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct VerifyReport {
    /// Directory that was scanned.
    pub rom_dir: PathBuf,
    /// Machine whose ROMs were expected.
    pub machine: String,
    /// One entry per ROM of the profile.
    pub entries: Vec<RomCheck>,
    /// Files present in the directory but not referenced by the profile.
    pub unexpected: Vec<String>,
}

impl VerifyReport {
    /// All expected ROMs are present and correct.
    #[must_use]
    pub fn all_ok(&self) -> bool {
        self.entries.iter().all(|entry| entry.status.is_ok())
    }

    /// Entries that are not [`RomStatus::Ok`].
    pub fn failures(&self) -> impl Iterator<Item = &RomCheck> {
        self.entries.iter().filter(|entry| !entry.status.is_ok())
    }
}

/// Check every ROM of `profile` against the loose files in `dir`.
///
/// The directory is read once; CRC32 is computed with `crc32fast`.
pub fn verify_roms(profile: &MachineProfile, dir: impl AsRef<Path>) -> Result<VerifyReport> {
    let dir = dir.as_ref();
    if !dir.is_dir() {
        return Err(Error::Roms(format!(
            "ROM directory {} does not exist",
            dir.display()
        )));
    }

    let mut present = BTreeSet::new();
    let entries = std::fs::read_dir(dir).map_err(|error| Error::io(dir, error))?;
    for entry in entries {
        let entry = entry.map_err(|error| Error::io(dir, error))?;
        let path = entry.path();
        if path.is_file()
            && let Some(name) = path.file_name().and_then(|name| name.to_str())
        {
            present.insert(name.to_owned());
        }
    }

    let mut checks = Vec::with_capacity(profile.roms.len());
    let mut expected = BTreeSet::new();
    for rom in &profile.roms {
        expected.insert(rom.name.clone());
        let path = dir.join(&rom.name);
        let check = if path.is_file() {
            let bytes = std::fs::read(&path).map_err(|error| Error::io(&path, error))?;
            let actual_size = u64::try_from(bytes.len()).unwrap_or(u64::MAX);
            let actual_crc = hex::encode(crc32fast::hash(&bytes).to_be_bytes());
            let status = if u64::from(rom.size) != actual_size {
                RomStatus::SizeMismatch
            } else if !actual_crc.eq_ignore_ascii_case(&rom.crc) {
                RomStatus::CrcMismatch
            } else {
                RomStatus::Ok
            };
            RomCheck {
                name: rom.name.clone(),
                expected_size: rom.size,
                actual_size: Some(actual_size),
                expected_crc: rom.crc.clone(),
                actual_crc: Some(actual_crc),
                status,
            }
        } else {
            RomCheck {
                name: rom.name.clone(),
                expected_size: rom.size,
                actual_size: None,
                expected_crc: rom.crc.clone(),
                actual_crc: None,
                status: RomStatus::Missing,
            }
        };
        checks.push(check);
    }

    let unexpected = present
        .into_iter()
        .filter(|name| !expected.contains(name))
        .collect();

    Ok(VerifyReport {
        rom_dir: dir.to_path_buf(),
        machine: profile.id.clone(),
        entries: checks,
        unexpected,
    })
}

#[cfg(test)]
mod tests {
    use super::*;
    use bb_model::{Cpu, CpuKind, CpuProfile, RomEntry};

    fn profile(roms: Vec<RomEntry>) -> MachineProfile {
        MachineProfile {
            schema_version: MachineProfile::SCHEMA_VERSION,
            id: "demo".to_owned(),
            description: "Demo".to_owned(),
            year: 1986,
            manufacturer: "Nobody".to_owned(),
            mame_version: "0.289".to_owned(),
            source_file: "demo.cpp".to_owned(),
            source_sha256: "00".to_owned(),
            cpus: vec![CpuProfile {
                slot: Cpu::Master,
                tag: "maincpu".to_owned(),
                kind: CpuKind::Z80,
                clock_hz: 1,
                map: Vec::new(),
                reset_vector: None,
                irq_vector: None,
                notes: Vec::new(),
            }],
            roms,
            banks: Vec::new(),
            shared: Vec::new(),
            dips: Vec::new(),
            notes: Vec::new(),
        }
    }

    fn rom(name: &str, size: u32, crc: &str) -> RomEntry {
        RomEntry {
            name: name.to_owned(),
            size,
            crc: crc.to_owned(),
            sha1: None,
            region: "maincpu".to_owned(),
            offset: 0,
            loadflag: None,
        }
    }

    #[test]
    fn statuses() {
        let dir = tempfile::tempdir().expect("tempdir");
        std::fs::write(dir.path().join("ok.bin"), b"abc").expect("write");
        std::fs::write(dir.path().join("short.bin"), b"ab").expect("write");
        std::fs::write(dir.path().join("bad.bin"), b"abd").expect("write");
        std::fs::write(dir.path().join("extra.bin"), b"x").expect("write");

        let crc_abc = hex::encode(crc32fast::hash(b"abc").to_be_bytes());
        let crc_short = hex::encode(crc32fast::hash(b"ab").to_be_bytes());
        let crc_bad = hex::encode(crc32fast::hash(b"abc").to_be_bytes());
        let report = verify_roms(
            &profile(vec![
                rom("ok.bin", 3, &crc_abc),
                rom("missing.bin", 1, "00000000"),
                rom("short.bin", 3, &crc_short),
                rom("bad.bin", 3, &crc_bad),
            ]),
            dir.path(),
        )
        .expect("verify");

        let status = |name: &str| {
            report
                .entries
                .iter()
                .find(|entry| entry.name == name)
                .map(|entry| entry.status)
                .expect("entry")
        };
        assert_eq!(status("ok.bin"), RomStatus::Ok);
        assert_eq!(status("missing.bin"), RomStatus::Missing);
        assert_eq!(status("short.bin"), RomStatus::SizeMismatch);
        assert_eq!(status("bad.bin"), RomStatus::CrcMismatch);
        assert_eq!(report.unexpected, vec!["extra.bin".to_owned()]);
        assert!(!report.all_ok());
        assert_eq!(report.failures().count(), 3);
    }

    #[test]
    fn missing_directory_is_an_error() {
        let dir = tempfile::tempdir().expect("tempdir");
        let error = verify_roms(&profile(Vec::new()), dir.path().join("nope")).unwrap_err();
        assert!(matches!(error, Error::Roms(_)));
    }
}
