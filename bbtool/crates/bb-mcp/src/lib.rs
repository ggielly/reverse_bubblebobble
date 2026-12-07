//! MCP server (step J9).
//!
//! Tools to expose, all returning typed JSON and all write tools defaulting to
//! `dry_run = true`:
//!
//! `load_project`, `list_functions`, `get_function_context`, `propose_names`,
//! `validate_names`, `apply_names`, `diff_sets`, `run_mame_trace`,
//! `watch_address`, `export_c`, `build_and_test_c`, `report`.
//!
//! Transport: stdio for agent integration, streamable HTTP for long jobs.
