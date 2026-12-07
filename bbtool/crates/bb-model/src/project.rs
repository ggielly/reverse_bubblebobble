//! Project configuration: what to analyse and where things live.
//!
//! One project file (`data/project.toml`) selects a machine. Nothing else in
//! the tool knows the game name, so pointing at another ROM set is a matter of
//! writing another project file plus a machine profile.

use std::path::PathBuf;

use serde::{Deserialize, Serialize};

/// Contents of `data/project.toml`.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct ProjectConfig {
    /// Human name of the project.
    pub name: String,
    /// MAME machine name (`bublbobl`, `bublboblr`, `tokio`…).
    pub machine: String,
    /// MAME ROM set to load (defaults to `machine`).
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub romset: Option<String>,
    /// Directory containing the ROM zip(s).
    pub rom_path: PathBuf,
    /// MAME executable. Empty means "find `mame` on `PATH`".
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub mame_path: Option<PathBuf>,
    /// Directory holding the MAME `src/mame/...` tree used for memmap parsing.
    pub source_dir: PathBuf,
    /// Data directory (defaults to `data`).
    #[serde(default = "default_data_dir")]
    pub data_dir: PathBuf,
    /// Optional per-machine overrides merged over the parsed profile.
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub overrides: Option<PathBuf>,
}

fn default_data_dir() -> PathBuf {
    PathBuf::from("data")
}

impl ProjectConfig {
    /// ROM set name, falling back to the machine name.
    #[must_use]
    pub fn romset(&self) -> &str {
        self.romset.as_deref().unwrap_or(&self.machine)
    }

    /// `data/machines/<machine>`.
    #[must_use]
    pub fn machine_dir(&self) -> PathBuf {
        self.data_dir.join("machines").join(&self.machine)
    }

    /// Generated `memmap.toml` path.
    #[must_use]
    pub fn memmap_path(&self) -> PathBuf {
        self.machine_dir().join("memmap.toml")
    }

    /// SQLite symbol database path.
    #[must_use]
    pub fn symbols_db(&self) -> PathBuf {
        self.data_dir.join("symbols.sqlite")
    }

    /// Traces directory.
    #[must_use]
    pub fn traces_dir(&self) -> PathBuf {
        self.data_dir.join("traces")
    }

    /// Rename journal directory.
    #[must_use]
    pub fn journal_dir(&self) -> PathBuf {
        self.data_dir.join("journal")
    }

    /// Backup directory.
    #[must_use]
    pub fn backups_dir(&self) -> PathBuf {
        self.data_dir.join("backups")
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    fn sample() -> ProjectConfig {
        ProjectConfig {
            name: "bublbobl".to_owned(),
            machine: "bublbobl".to_owned(),
            romset: None,
            rom_path: PathBuf::from("../rom_orig"),
            mame_path: Some(PathBuf::from("C:/tools/mame/mame.exe")),
            source_dir: PathBuf::from("../work/mame_src"),
            data_dir: PathBuf::from("data"),
            overrides: None,
        }
    }

    #[test]
    fn paths_are_derived_from_the_machine_name() {
        let config = sample();
        assert_eq!(config.romset(), "bublbobl");
        assert_eq!(
            config.memmap_path(),
            PathBuf::from("data")
                .join("machines")
                .join("bublbobl")
                .join("memmap.toml")
        );
        assert_eq!(config.symbols_db(), PathBuf::from("data/symbols.sqlite"));
    }

    #[test]
    fn romset_can_differ_from_machine() {
        let mut config = sample();
        config.machine = "bublboblr".to_owned();
        config.romset = Some("bublbobl".to_owned());
        assert_eq!(config.romset(), "bublbobl");
        assert!(config.machine_dir().ends_with("bublboblr"));
    }

    #[test]
    fn json_roundtrip() {
        let config = sample();
        let json = serde_json::to_string(&config).unwrap();
        assert_eq!(
            serde_json::from_str::<ProjectConfig>(&json).unwrap(),
            config
        );
    }
}
