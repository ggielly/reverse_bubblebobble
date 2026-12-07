//! Error type shared by the `bb-mame` modules.
//!
//! User-facing failures (missing project file, unknown machine, unreadable
//! ROM directory) are explicit variants: callers may degrade to a note instead
//! of aborting.

use std::path::PathBuf;

use thiserror::Error;

/// Everything `bb-mame` can fail on.
#[derive(Debug, Error)]
pub enum Error {
    /// Filesystem access failed.
    #[error("I/O error on {path}: {source}")]
    Io {
        /// Path that failed.
        path: PathBuf,
        /// Underlying OS error.
        #[source]
        source: std::io::Error,
    },
    /// A TOML document could not be decoded.
    #[error("cannot decode TOML from {path}: {source}")]
    TomlDecode {
        /// Path being decoded.
        path: PathBuf,
        /// TOML decoder error.
        #[source]
        source: toml::de::Error,
    },
    /// A TOML document could not be encoded.
    #[error("cannot encode TOML: {0}")]
    TomlEncode(#[from] toml::ser::Error),
    /// JSON (trace) decoding failed.
    #[error("cannot decode JSON: {0}")]
    Json(#[from] serde_json::Error),
    /// No `data/project.toml` exists in the start directory or above it.
    #[error("no data/project.toml found in {0} or any parent directory")]
    ProjectNotFound(PathBuf),
    /// The MAME driver source could not be parsed into a profile.
    #[error("driver {file}: {reason}")]
    Driver {
        /// Driver file the error refers to.
        file: String,
        /// Human-readable reason.
        reason: String,
    },
    /// The requested machine is absent from the driver source.
    #[error("machine {machine:?} not found in {file}")]
    MachineNotFound {
        /// MAME machine name that was searched.
        machine: String,
        /// Driver source file that was searched.
        file: String,
    },
    /// A construct is outside the deliberately line-oriented parser.
    #[error("unsupported: {0}")]
    Unsupported(String),
    /// The driver source tree did not contain the requested machine.
    #[error("no driver source for machine {0:?} under {1}")]
    DriverSourceNotFound(String, PathBuf),
    /// MAME could not be spawned or exited abnormally.
    #[error("MAME run failed: {0}")]
    Runner(String),
    /// A ROM set could not be inspected.
    #[error("ROM verification failed: {0}")]
    Roms(String),
    /// A trace file is malformed.
    #[error("trace parse error at {path}:{line}: {reason}")]
    Trace {
        /// File being read.
        path: PathBuf,
        /// 1-based line number.
        line: usize,
        /// What was expected.
        reason: String,
    },
}

impl Error {
    /// Wrap an I/O error with the path that caused it.
    pub fn io(path: impl Into<PathBuf>, source: std::io::Error) -> Self {
        Self::Io {
            path: path.into(),
            source,
        }
    }
}

/// Result alias used throughout the crate.
pub type Result<T> = std::result::Result<T, Error>;
