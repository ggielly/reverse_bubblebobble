//! Deterministic headless MAME runs.
//!
//! Every run gets a fresh temporary directory holding the generated Lua
//! script and disposable `cfg`, `nvram`, `sta` and `snap` directories. A stale
//! `cfg` file previously left the machine in Test mode and invalidated the
//! traces, so nothing outside the temporary directory is read or written.
//!
//! The command line is fixed:
//! `-rompath <abs> -video none -sound none -nothrottle -skip_gameinfo
//!  -seconds_to_run N -autoboot_script <abs> <romset>` plus the four
//! directory options. MAME is expected to exit by itself when the frame count
//! reaches the script's `stop` or when `-seconds_to_run` elapses.

use std::path::{Path, PathBuf};
use std::process::{Command, ExitStatus};

use bb_model::ProjectConfig;

use crate::error::{Error, Result};
use crate::lua::ScriptBuilder;

/// Outcome of one headless run.
#[derive(Debug, Clone)]
pub struct MameOutput {
    /// Process exit status (`None` if terminated by a signal).
    pub status: ExitStatus,
    /// Last lines of stdout (bounded).
    pub stdout_tail: String,
    /// Last lines of stderr (bounded).
    pub stderr_tail: String,
    /// Temporary directory used by the run (already deleted when `run`
    /// returns, kept here for diagnostics).
    pub work_dir: PathBuf,
    /// Script actually passed to MAME.
    pub script: String,
}

impl MameOutput {
    /// Whether MAME exited with status 0.
    #[must_use]
    pub fn success(&self) -> bool {
        self.status.success()
    }
}

/// Configured MAME executable and ROM set.
#[derive(Debug, Clone)]
pub struct MameRunner {
    mame: PathBuf,
    romset: String,
    rom_path: PathBuf,
    work_dir: Option<PathBuf>,
    extra_args: Vec<String>,
}

impl MameRunner {
    /// New runner. `mame` may be a bare name resolved through `PATH`.
    #[must_use]
    pub fn new(mame: impl Into<PathBuf>, romset: &str, rom_path: impl Into<PathBuf>) -> Self {
        Self {
            mame: mame.into(),
            romset: romset.to_owned(),
            rom_path: rom_path.into(),
            work_dir: None,
            extra_args: Vec::new(),
        }
    }

    /// Runner from a resolved project configuration.
    pub fn from_project(config: &ProjectConfig) -> Result<Self> {
        if config.rom_path.as_os_str().is_empty() {
            return Err(Error::Runner("project has no rom_path".to_owned()));
        }
        let mame = config
            .mame_path
            .clone()
            .unwrap_or_else(|| PathBuf::from("mame"));
        Ok(Self::new(mame, config.romset(), config.rom_path.clone()))
    }

    /// Base directory for temporary run directories.
    #[must_use]
    pub fn with_work_dir(mut self, directory: impl Into<PathBuf>) -> Self {
        self.work_dir = Some(directory.into());
        self
    }

    /// Append an extra MAME command-line argument (for debugging only).
    #[must_use]
    pub fn with_extra_args(mut self, args: impl IntoIterator<Item = String>) -> Self {
        self.extra_args.extend(args);
        self
    }

    /// Run `lua` for at most `seconds` seconds.
    pub fn run(&self, lua: &str, seconds: u32) -> Result<MameOutput> {
        self.run_lua(lua, seconds)
    }

    /// Run a generated [`ScriptBuilder`].
    pub fn run_script(&self, builder: &ScriptBuilder, seconds: u32) -> Result<MameOutput> {
        self.run_lua(&builder.render(), seconds)
    }

    /// Run raw Lua source.
    pub fn run_lua(&self, lua: &str, seconds: u32) -> Result<MameOutput> {
        let temp = match &self.work_dir {
            Some(directory) => {
                std::fs::create_dir_all(directory).map_err(|error| Error::io(directory, error))?;
                tempfile::Builder::new()
                    .prefix("bb-mame-")
                    .tempdir_in(directory)
                    .map_err(|error| Error::io(directory, error))?
            }
            None => tempfile::Builder::new()
                .prefix("bb-mame-")
                .tempdir()
                .map_err(|error| Error::Runner(format!("cannot create temp dir: {error}")))?,
        };
        let work_dir = temp.path().to_path_buf();
        for name in ["cfg", "nvram", "sta", "snap"] {
            let dir = work_dir.join(name);
            std::fs::create_dir_all(&dir).map_err(|error| Error::io(&dir, error))?;
        }
        let script_path = work_dir.join("autoboot.lua");
        std::fs::write(&script_path, lua).map_err(|error| Error::io(&script_path, error))?;

        let script_abs =
            std::path::absolute(&script_path).map_err(|error| Error::io(&script_path, error))?;
        let rom_abs = std::path::absolute(&self.rom_path)
            .map_err(|error| Error::io(&self.rom_path, error))?;

        let mut command = Command::new(&self.mame);
        command
            .arg("-rompath")
            .arg(&rom_abs)
            .arg("-video")
            .arg("none")
            .arg("-sound")
            .arg("none")
            .arg("-nothrottle")
            .arg("-skip_gameinfo")
            .arg("-seconds_to_run")
            .arg(seconds.to_string())
            .arg("-autoboot_script")
            .arg(&script_abs)
            .arg("-cfg_directory")
            .arg(work_dir.join("cfg"))
            .arg("-nvram_directory")
            .arg(work_dir.join("nvram"))
            .arg("-state_directory")
            .arg(work_dir.join("sta"))
            .arg("-snapshot_directory")
            .arg(work_dir.join("snap"));
        for argument in &self.extra_args {
            command.arg(argument);
        }
        command.arg(&self.romset);

        let output = command.output().map_err(|error| {
            Error::Runner(format!("cannot run {}: {error}", self.mame.display()))
        })?;
        let stdout = String::from_utf8_lossy(&output.stdout);
        let stderr = String::from_utf8_lossy(&output.stderr);
        Ok(MameOutput {
            status: output.status,
            stdout_tail: tail(&stdout, 8_000),
            stderr_tail: tail(&stderr, 8_000),
            work_dir,
            script: script_path.to_string_lossy().into_owned(),
        })
    }
}

/// Keep the last `max` bytes of `text` on a character boundary.
fn tail(text: &str, max: usize) -> String {
    if text.len() <= max {
        return text.to_owned();
    }
    let mut start = text.len() - max;
    while start < text.len() && !text.is_char_boundary(start) {
        start += 1;
    }
    text[start..].to_owned()
}

/// Find `mame` on `PATH`, for callers without a `mame_path`.
#[must_use]
pub fn find_mame_on_path() -> Option<PathBuf> {
    let path = std::env::var_os("PATH")?;
    let names: &[&str] = if cfg!(windows) {
        &["mame.exe", "mame64.exe"]
    } else {
        &["mame", "mame64"]
    };
    for directory in std::env::split_paths(&path) {
        for name in names {
            let candidate = directory.join(name);
            if candidate.is_file() {
                return Some(candidate);
            }
        }
    }
    None
}

/// Convenience: run `lua` with the project's machine and ROM path.
pub fn run_project(
    config: &ProjectConfig,
    builder: &ScriptBuilder,
    seconds: u32,
) -> Result<MameOutput> {
    let runner = MameRunner::from_project(config)?;
    runner.run_script(builder, seconds)
}

/// `Path` helper kept public so callers do not depend on `tempfile`.
#[must_use]
pub fn is_mame_dir(path: impl AsRef<Path>) -> bool {
    path.as_ref().join("mame.exe").is_file() || path.as_ref().join("mame").is_file()
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn tail_keeps_the_end() {
        assert_eq!(tail("abcdef", 3), "def");
        assert_eq!(tail("abc", 10), "abc");
        assert_eq!(tail("ééé", 2), "é"); // never splits a character
    }

    #[test]
    fn missing_binary_is_an_explicit_error() {
        let dir = tempfile::tempdir().expect("tempdir");
        let runner = MameRunner::new(
            dir.path().join("definitely-not-mame"),
            "bublbobl",
            dir.path(),
        )
        .with_work_dir(dir.path());
        let error = runner.run("", 1).unwrap_err();
        assert!(matches!(error, Error::Runner(_)));
    }

    #[test]
    fn runner_from_project_honours_mame_path() {
        let config = ProjectConfig {
            name: "demo".to_owned(),
            machine: "demo".to_owned(),
            romset: None,
            rom_path: PathBuf::from("roms"),
            mame_path: Some(PathBuf::from("C:/mame/mame.exe")),
            source_dir: PathBuf::from("src"),
            data_dir: PathBuf::from("data"),
            overrides: None,
        };
        let runner = MameRunner::from_project(&config).expect("runner");
        assert_eq!(runner.mame, PathBuf::from("C:/mame/mame.exe"));
        assert_eq!(runner.romset, "demo");
    }

    /// Real MAME run; never executed by `cargo test`.
    ///
    /// Enable with `cargo test -p bb-mame -- --ignored headless_run` on a
    /// machine with MAME and the loose ROM set available.
    #[test]
    #[ignore = "requires a MAME executable and the loose ROM set"]
    fn headless_run_is_deterministic() {
        let manifest = std::path::Path::new(env!("CARGO_MANIFEST_DIR"));
        let rom_dir = manifest.join("../../..");
        let mame = std::env::var_os("MAME_EXE")
            .map(PathBuf::from)
            .or_else(find_mame_on_path)
            .expect("set MAME_EXE or put mame on PATH");

        let mut builder = crate::lua::ScriptBuilder::new();
        builder.watch(10, "maincpu", 0xE60B, 1, "probe").stop(12);
        let runner = MameRunner::new(mame, "bublbobl", rom_dir)
            .with_work_dir(std::env::temp_dir().join("bb-mame-test-runs"));
        let first = runner.run_script(&builder, 5).expect("first run");
        assert!(first.success(), "stderr: {}", first.stderr_tail);
        let second = runner.run_script(&builder, 5).expect("second run");
        assert!(second.success(), "stderr: {}", second.stderr_tail);
        assert_eq!(
            first
                .stdout_tail
                .lines()
                .find(|line| line.contains("\"kind\":\"watch\"")),
            second
                .stdout_tail
                .lines()
                .find(|line| line.contains("\"kind\":\"watch\"")),
            "two runs must produce the same watch record"
        );
    }
}
