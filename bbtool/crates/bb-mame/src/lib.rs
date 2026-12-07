//! MAME integration: driver parsing, ROM checks, headless runs and traces.
//!
//! This crate never contains a game-specific constant. A machine is described
//! by a [`bb_model::MachineProfile`] produced from the MAME driver source; the
//! project file ([`project`]) selects the machine, the ROM directory and the
//! MAME tree. Pointing at another driver means another project file, not a
//! code change.
//!
//! Modules:
//!
//! - [`project`] — `data/project.toml` loading and path resolution;
//! - [`driver`] — driver source → `MachineProfile` with `file:line` evidence;
//! - [`clock`] — MAME clock expression evaluation;
//! - [`roms`] — CRC32/size verification of a loose ROM directory;
//! - [`runner`] — deterministic headless MAME invocation;
//! - [`lua`] — frame-scheduled Lua script generation;
//! - [`trace`] — JSONL execution traces;
//! - [`digest`] — SHA-256 of the driver source.

#![deny(missing_docs)]
#![forbid(unsafe_code)]

pub mod clock;
pub mod digest;
pub mod driver;
pub mod error;
pub mod lua;
pub mod project;
pub mod romimage;
pub mod roms;
pub mod runner;
pub mod trace;

mod syntax;

pub use error::{Error, Result};
