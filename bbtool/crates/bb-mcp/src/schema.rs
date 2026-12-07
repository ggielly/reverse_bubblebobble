//! Tool catalogue advertised through `tools/list`.

use std::sync::Arc;

use rmcp::model::{JsonObject, Tool};
use serde_json::{Value, json};

/// Tool names in the order they are advertised.
pub const TOOL_NAMES: [&str; 12] = [
    "load_project",
    "list_functions",
    "get_function_context",
    "propose_names",
    "validate_names",
    "apply_names",
    "diff_sets",
    "run_mame_trace",
    "watch_address",
    "export_c",
    "build_and_test_c",
    "report",
];

/// Every tool with its description and JSON input schema.
#[must_use]
pub fn tool_definitions() -> Vec<Tool> {
    TOOL_NAMES
        .iter()
        .map(|name| {
            let (description, schema) = describe(name);
            Tool::new(*name, description, object(schema))
        })
        .collect()
}

#[allow(clippy::too_many_lines)]
fn describe(name: &str) -> (&'static str, Value) {
    match name {
        "load_project" => (
            "Load the data/project.toml machine profile (CPUs, ROMs, memory map path).",
            json!({
                "type": "object",
                "properties": {
                    "project": {"type": "string", "description": "Path to data/project.toml; defaults to the nearest one."}
                }
            }),
        ),
        "list_functions" => (
            "List the functions discovered for one CPU and ROM bank.",
            json!({
                "type": "object",
                "properties": {
                    "cpu": {"type": "string", "description": "master, slave, sound or mcu."},
                    "bank": {"type": "integer", "minimum": 0, "maximum": 255, "default": 0},
                    "baseline": {"type": "string", "description": "Optional IDA baseline SymbolBatch used as seeds."},
                    "filter": {"type": "string", "description": "Case-insensitive substring on the name or address."},
                    "limit": {"type": "integer", "minimum": 1, "default": 1000}
                },
                "required": ["cpu"]
            }),
        ),
        "get_function_context" => (
            "Blocks, calls, callers, cross references and the listing of one function.",
            json!({
                "type": "object",
                "properties": {
                    "cpu": {"type": "string"},
                    "addr": {"type": "integer", "minimum": 0, "maximum": 65535},
                    "bank": {"type": "integer", "minimum": 0, "maximum": 255, "default": 0},
                    "baseline": {"type": "string"}
                },
                "required": ["cpu", "addr"]
            }),
        ),
        "propose_names" => (
            "Run the naming engine over the discovered program and optionally write the batch.",
            json!({
                "type": "object",
                "properties": {
                    "cpu": {"type": "string"},
                    "bank": {"type": "integer", "minimum": 0, "maximum": 255, "default": 0},
                    "baseline": {"type": "string"},
                    "out": {"type": "string", "description": "Optional path for the produced SymbolBatch JSON."}
                },
                "required": ["cpu"]
            }),
        ),
        "validate_names" => (
            "Validate a SymbolBatch file or an inline symbol array against the naming policy.",
            json!({
                "type": "object",
                "properties": {
                    "batch": {"type": "string", "description": "Path to a SymbolBatch or a bare symbol array."},
                    "symbols": {"type": "array", "items": {"type": "object"}, "description": "Inline symbols."}
                }
            }),
        ),
        "apply_names" => (
            "Apply a SymbolBatch to an IDA database through idalib-mcp. Dry run by default.",
            json!({
                "type": "object",
                "properties": {
                    "db": {"type": "string", "description": "Path of the .i64/.idb."},
                    "batch": {"type": "string", "description": "Path of the SymbolBatch JSON."},
                    "dry_run": {"type": "boolean", "default": true},
                    "overwrite_locked": {"type": "boolean", "default": false},
                    "allow_policy_errors": {"type": "boolean", "default": false},
                    "journal_dir": {"type": "string"},
                    "backup_dir": {"type": "string"}
                },
                "required": ["db", "batch"]
            }),
        ),
        "diff_sets" => (
            "Compare two loose ROM directories byte for byte for one CPU and bank (zips are not opened).",
            json!({
                "type": "object",
                "properties": {
                    "set_a": {"type": "string", "description": "First ROM directory."},
                    "set_b": {"type": "string", "description": "Second ROM directory."},
                    "cpu": {"type": "string", "default": "master"},
                    "bank": {"type": "integer", "minimum": 0, "maximum": 255, "default": 0}
                },
                "required": ["set_a", "set_b"]
            }),
        ),
        "run_mame_trace" => (
            "Run MAME headless with a Lua script and return the tail of its output.",
            json!({
                "type": "object",
                "properties": {
                    "lua": {"type": "string", "description": "Lua script path, or the script source itself."},
                    "seconds": {"type": "integer", "minimum": 1},
                    "project": {"type": "string"}
                },
                "required": ["lua", "seconds"]
            }),
        ),
        "watch_address" => (
            "Generate a Lua watch script, run MAME and return the byte observed each frame.",
            json!({
                "type": "object",
                "properties": {
                    "cpu": {"type": "string"},
                    "addr": {"type": "integer", "minimum": 0, "maximum": 65535},
                    "frames": {"type": "integer", "minimum": 1},
                    "seconds": {"type": "integer", "minimum": 1},
                    "project": {"type": "string"}
                },
                "required": ["cpu", "addr", "frames", "seconds"]
            }),
        ),
        "export_c" => (
            "Emit the discovered functions as multi-file C under `out`.",
            json!({
                "type": "object",
                "properties": {
                    "cpu": {"type": "string"},
                    "bank": {"type": "integer", "minimum": 0, "maximum": 255, "default": 0},
                    "symbols": {"type": "string", "description": "Optional SymbolBatch used for function names."},
                    "out": {"type": "string", "default": "out/c"},
                    "max_lines": {"type": "integer", "minimum": 50, "default": 1500}
                },
                "required": ["cpu"]
            }),
        ),
        "build_and_test_c" => (
            "Compile every .c under `dir` plus the C runtime with gcc -std=c11 -Wall -Wextra -Werror.",
            json!({
                "type": "object",
                "properties": {
                    "dir": {"type": "string", "description": "Directory of generated C files."}
                },
                "required": ["dir"]
            }),
        ),
        "report" => (
            "Write the Markdown report of one CPU (coverage, symbols, confidence, unresolved, jump tables).",
            json!({
                "type": "object",
                "properties": {
                    "cpu": {"type": "string"},
                    "bank": {"type": "integer", "minimum": 0, "maximum": 255, "default": 0},
                    "symbols": {"type": "string"},
                    "baseline": {"type": "string"},
                    "out": {"type": "string"}
                },
                "required": ["cpu"]
            }),
        ),
        _ => (
            "Unknown bbtool tool.",
            json!({"type": "object", "properties": {}}),
        ),
    }
}

fn object(schema: Value) -> Arc<JsonObject> {
    match schema {
        Value::Object(map) => Arc::new(map),
        _ => Arc::new(JsonObject::default()),
    }
}
