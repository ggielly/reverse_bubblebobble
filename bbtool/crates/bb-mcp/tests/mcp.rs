//! Integration tests that do not need MAME, IDA or gcc.
//!
//! The heavy paths (MAME run, idalib-mcp apply, gcc) are exercised by the CLI
//! tests and by the ignored handshake test below.

use std::io::{BufRead, BufReader, Write};
use std::path::{Path, PathBuf};
use std::process::{Command, Stdio};
use std::sync::Arc;

use bb_mcp::BbServer;
use bb_mcp::state::ServerState;
use bb_mcp::tools::dispatch;
use serde_json::{Value, json};

fn manifest() -> PathBuf {
    PathBuf::from(env!("CARGO_MANIFEST_DIR"))
}

fn repo_relative(relative: &str) -> PathBuf {
    manifest().join(relative)
}

fn project_file() -> PathBuf {
    repo_relative("../../data/project.toml")
}

fn baseline_file() -> Option<PathBuf> {
    let candidates = [
        repo_relative("../../work/baseline_master.json"),
        repo_relative("../../../work/baseline_master.json"),
    ];
    candidates.into_iter().find(|path| path.is_file())
}

fn state() -> ServerState {
    ServerState::load(Some(project_file())).expect("load data/project.toml")
}

fn call(state: &ServerState, name: &str, arguments: Value) -> anyhow::Result<Value> {
    dispatch(state, name, Some(arguments))
}

#[test]
fn load_project_reports_the_bublbobl_profile() {
    let result = call(&state(), "load_project", json!({})).expect("load_project");
    assert_eq!(result["machine"], "bublbobl");
    let cpus = result["cpus"].as_array().expect("cpus array");
    assert_eq!(cpus.len(), 4, "3 Z80 + 1 MC6801U4");
    let slots: Vec<&str> = cpus.iter().filter_map(|cpu| cpu["slot"].as_str()).collect();
    for slot in ["master", "slave", "sound", "mcu"] {
        assert!(slots.contains(&slot), "missing {slot} in {slots:?}");
    }
    assert!(
        result["project_file"]
            .as_str()
            .is_some_and(|path| path.ends_with("project.toml"))
    );
}

#[test]
fn list_functions_discovers_the_whole_master_bank() {
    let Some(baseline) = baseline_file() else {
        eprintln!("skipping: baseline_master.json not found near the workspace");
        return;
    };
    let state = state();
    let result = call(
        &state,
        "list_functions",
        json!({"cpu": "master", "bank": 0, "baseline": baseline, "limit": 5000}),
    )
    .expect("list_functions");
    let functions = result.as_array().expect("function array");
    assert!(
        functions.len() > 400,
        "expected more than 400 functions, got {}",
        functions.len()
    );
    assert!(
        functions
            .iter()
            .any(|function| function["entry"] == "0x0000"),
        "the reset entry 0x0000 must be discovered"
    );
}

#[test]
fn validate_names_accepts_the_reference_proposals() {
    let path = repo_relative("../../data/proposals_master.json");
    if !path.is_file() {
        eprintln!("skipping: {} not found", path.display());
        return;
    }
    let result = call(&state(), "validate_names", json!({"batch": path})).expect("validate");
    assert_eq!(result["errors"], 0, "issues: {}", result["issues"]);
    assert!(result["symbols"].as_u64().unwrap_or(0) > 0);
}

#[test]
fn export_c_writes_header_and_dispatch_files() {
    let dir = tempfile::tempdir().expect("tempdir");
    let state = state();
    let result = call(
        &state,
        "export_c",
        json!({"cpu": "master", "bank": 0, "out": dir.path()}),
    )
    .expect("export_c");

    let files = result["files"].as_u64().unwrap_or(0);
    assert!(files > 0, "no file emitted: {result}");
    assert!(result["functions"].as_u64().unwrap_or(0) > 0);

    let mut checked_header = false;
    let mut checked_dispatch = false;
    for path in walk_c(dir.path()) {
        let text = std::fs::read_to_string(&path).expect("read generated file");
        let first_line = text.lines().next().unwrap_or_default();
        assert!(
            first_line.contains("bbtool generated"),
            "{} first line is not the bbtool header: {first_line:?}",
            path.display()
        );
        checked_header = true;
        if path
            .file_name()
            .is_some_and(|name| name.to_string_lossy().ends_with("_dispatch.c"))
        {
            checked_dispatch = true;
        }
    }
    assert!(checked_header, "no .c file written");
    assert!(checked_dispatch, "no dispatch file written");
}

#[test]
fn get_function_context_returns_blocks_and_listing() {
    let state = state();
    let result = call(
        &state,
        "get_function_context",
        json!({"cpu": "master", "addr": 0, "bank": 0}),
    )
    .expect("get_function_context");
    assert_eq!(result["entry"], "0x0000");
    assert!(
        result["blocks"]
            .as_array()
            .is_some_and(|blocks| !blocks.is_empty())
    );
    assert!(
        result["listing"]
            .as_array()
            .is_some_and(|listing| !listing.is_empty())
    );
    assert_eq!(result["listing_truncated"], false);
}

#[test]
fn propose_names_produces_rules() {
    let Some(baseline) = baseline_file() else {
        eprintln!("skipping: baseline_master.json not found near the workspace");
        return;
    };
    let state = state();
    let result = call(
        &state,
        "propose_names",
        json!({"cpu": "master", "bank": 0, "baseline": baseline}),
    )
    .expect("propose_names");
    assert!(result["accepted"].as_u64().unwrap_or(0) > 0);
    assert!(result["symbols"].as_u64().unwrap_or(0) > 0);
    assert!(result["by_rule"].is_object());
}

#[test]
fn diff_sets_of_the_same_directory_is_empty() {
    let state = state();
    let dir = state.rom_dir().to_path_buf();
    let result = call(
        &state,
        "diff_sets",
        json!({"set_a": dir, "set_b": dir, "cpu": "master", "bank": 0}),
    )
    .expect("diff_sets");
    assert_eq!(result["different_bytes"], 0);
    assert_eq!(result["ranges"].as_array().map(Vec::len), Some(0));
}

#[test]
fn report_writes_the_expected_sections() {
    let dir = tempfile::tempdir().expect("tempdir");
    let out = dir.path().join("report.md");
    let result = call(
        &state(),
        "report",
        json!({"cpu": "master", "bank": 0, "out": out}),
    )
    .expect("report");
    assert_eq!(result["path"], out.display().to_string());
    let text = std::fs::read_to_string(&out).expect("read report");
    assert!(text.contains("## Coverage"));
    assert!(text.contains("## Confidence distribution"));
    assert!(text.contains("## Unresolved control flow"));
    assert!(text.contains("## Jump tables"));
}

#[test]
fn argument_errors_are_structured_tool_errors() {
    let state = Arc::new(state());
    let server = BbServer::new(Arc::clone(&state));

    let missing_cpu = server.tool_result("list_functions", Some(json!({"bank": 0})));
    assert_eq!(missing_cpu.is_error, Some(true));
    let payload = missing_cpu.structured_content.expect("structured error");
    assert!(
        payload["error"]
            .as_str()
            .is_some_and(|text| text.contains("missing field `cpu`")),
        "unexpected error payload: {payload}"
    );

    let missing_batch = server.tool_result("validate_names", Some(json!({})));
    assert_eq!(missing_batch.is_error, Some(true));
    assert!(
        missing_batch
            .structured_content
            .as_ref()
            .and_then(|payload| payload["error"].as_str())
            .is_some_and(|text| text.contains("batch") && text.contains("symbols"))
    );

    // No panic on an entirely absent argument object either.
    let none = server.tool_result("get_function_context", None);
    assert_eq!(none.is_error, Some(true));
}

fn walk_c(dir: &Path) -> Vec<PathBuf> {
    let mut out = Vec::new();
    let Ok(entries) = std::fs::read_dir(dir) else {
        return out;
    };
    for entry in entries.flatten() {
        let path = entry.path();
        if path.is_dir() {
            out.extend(walk_c(&path));
        } else if path.extension().is_some_and(|ext| ext == "c") {
            out.push(path);
        }
    }
    out.sort();
    out
}

/// Real MCP handshake against the built binary.
#[test]
#[ignore = "spawns the binary and performs the MCP initialize handshake"]
fn stdio_server_answers_initialize() {
    let exe = env!("CARGO_BIN_EXE_bbtool-mcp");
    let mut child = Command::new(exe)
        .arg("--project")
        .arg(project_file())
        .stdin(Stdio::piped())
        .stdout(Stdio::piped())
        .stderr(Stdio::null())
        .spawn()
        .expect("spawn bbtool-mcp");

    let mut stdin = child.stdin.take().expect("stdin");
    let stdout = child.stdout.take().expect("stdout");
    let mut reader = BufReader::new(stdout);

    let request = json!({
        "jsonrpc": "2.0",
        "id": 1,
        "method": "initialize",
        "params": {
            "protocolVersion": "2025-06-18",
            "capabilities": {},
            "clientInfo": {"name": "bb-mcp-test", "version": "0.1.0"}
        }
    });
    writeln!(stdin, "{request}").expect("write initialize");
    stdin.flush().expect("flush");

    let mut line = String::new();
    reader
        .read_line(&mut line)
        .expect("read initialize response");
    let response: Value = serde_json::from_str(line.trim()).expect("decode response");
    assert_eq!(response["id"], 1);
    assert_eq!(response["result"]["serverInfo"]["name"], "bbtool-mcp");
    assert!(response["result"]["capabilities"]["tools"].is_object());

    let _ = child.kill();
    let _ = child.wait();
}
