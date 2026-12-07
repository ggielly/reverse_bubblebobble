//! MCP server exposing the `bbtool` pipeline.
//!
//! One stdio server, twelve tools, every write tool defaulting to
//! `dry_run = true`. Tool arguments arrive as JSON objects; [`args::Args`]
//! turns them into typed values and names the missing field on failure.
//!
//! ```text
//! cargo run -p bb-mcp -- --project data/project.toml
//! ```

pub mod args;
pub mod schema;
pub mod server;
pub mod state;
pub mod tools;

pub use schema::tool_definitions;
pub use server::BbServer;
pub use state::ServerState;
pub use tools::TOOL_NAMES;

/// Name of the binary produced by this crate.
pub const BINARY_NAME: &str = "bbtool-mcp";
