//! Shared types for `bbtool`.
//!
//! Every symbol is identified by `(cpu, space, addr)` and never by a bare
//! address: the three Z80s and the 6801 have different memory maps, and the
//! master ROM window `0x8000..0xBFFF` is banked.
//!
//! This crate has no I/O and no knowledge of IDA, MAME or the LLM: it only
//! defines the vocabulary used by every other crate.

pub mod address;
pub mod confidence;
pub mod evidence;
pub mod fidelity;
pub mod machine;
pub mod naming;
pub mod project;
pub mod symbol;

pub use address::{Address, AddressError, Cpu, Space};
pub use confidence::{Confidence, ConfidenceBand};
pub use evidence::Evidence;
pub use fidelity::{EmissionNote, Fidelity};
pub use machine::{
    Access, BankEntry, BankProfile, CpuKind, CpuProfile, DipSwitch, MachineProfile, MapEntry,
    MapKind, RomEntry, SharedRegion, SourceLoc,
};
pub use naming::{BatchIssue, IssueSeverity, NameIssue, check_batch, check_name};
pub use project::ProjectConfig;
pub use symbol::{Symbol, SymbolBatch, SymbolId, SymbolKind, SymbolState, TypeRef};

/// Version of the JSON symbol exchange format.
///
/// Bump it whenever a field is removed or its meaning changes. Adding an
/// optional field with `#[serde(default)]` does not require a bump.
pub const SCHEMA_VERSION: u32 = 1;

/// Minimum confidence required before writing a name into IDA.
pub const WRITE_THRESHOLD: f32 = 0.60;

/// Below this confidence a name must carry the `_maybe` suffix.
pub const MAYBE_THRESHOLD: f32 = 0.75;
