//! IDA integration through `idalib-mcp` (step J3).
//!
//! Responsibilities:
//!
//! - [`transport`] / [`client`]: speak MCP over the child process
//!   `idalib-mcp.exe --stdio`;
//! - [`baseline`]: import every name already present in the pass 1/2
//!   databases as `Locked` symbols;
//! - [`tools`]: typed wrappers for `idb_open`, `list_funcs`, `list_globals`,
//!   `rename`, `set_comments` and `idb_save`;
//! - [`apply`]: `dry_run` by default, timestamped backup, rename, save and a
//!   JSONL journal;
//! - [`backup`] and [`journal`]: the safety net.
//!
//! Hex-Rays is never called: there is no Z80 decompiler.

pub mod apply;
pub mod backup;
pub mod baseline;
pub mod client;
mod clock;
pub mod journal;
pub mod tools;
pub mod transport;

pub use apply::{ApplyOptions, ApplyReport, PlannedChange, SkippedSymbol, apply_names};
pub use backup::backup_database;
pub use baseline::{
    AUTO_GENERATED_TAG, FixedSpace, HUMAN_TAG, NEEDS_REVIEW_TAG, RomBankResolver, SpaceResolver,
    import_baseline, is_auto_generated, parse_hex_address,
};
pub use client::{InitializeResult, McpClient, PROTOCOL_VERSION, ToolDescriptor};
pub use journal::{Journal, RenameRecord};
pub use tools::{
    CommentItem, FunctionEntry, GlobalEntry, RenameItem, RenameKind, RenameOutcome, idb_close,
    idb_open, idb_save, list_functions, list_globals, rename, rename_with, set_comments,
};
pub use transport::{StdioTransport, Transport};
