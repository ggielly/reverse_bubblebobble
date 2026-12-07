//! Integration tests with a recorded MCP transport: no IDA, no writes.

#![allow(clippy::assert_is_empty)] // is_empty() reads better than assert_eq!(x, Vec::new())

use std::collections::VecDeque;
use std::fs;

use anyhow::{Result, anyhow};
use bb_ida::{
    AUTO_GENERATED_TAG, ApplyOptions, FixedSpace, HUMAN_TAG, Journal, McpClient, NEEDS_REVIEW_TAG,
    RomBankResolver, SpaceResolver, StdioTransport, Transport, apply_names, import_baseline,
    is_auto_generated, journal::record, tools,
};
use bb_model::{
    Address, Confidence, Cpu, Evidence, Space, Symbol, SymbolBatch, SymbolId, SymbolKind,
    SymbolState,
};
use serde_json::{Value, json};

/// Replays recorded JSON-RPC responses and records every request.
struct MockTransport {
    responses: VecDeque<Value>,
    sent: Vec<Value>,
    closed: bool,
}

impl MockTransport {
    fn new(responses: Vec<Value>) -> Self {
        Self {
            responses: responses.into(),
            sent: Vec::new(),
            closed: false,
        }
    }

    fn no_responses() -> Self {
        Self::new(Vec::new())
    }

    fn methods(&self) -> Vec<String> {
        self.sent
            .iter()
            .filter_map(|msg| msg.get("method").and_then(Value::as_str))
            .map(str::to_owned)
            .collect()
    }

    fn tool_names(&self) -> Vec<String> {
        self.sent
            .iter()
            .filter_map(|msg| msg.pointer("/params/name").and_then(Value::as_str))
            .map(str::to_owned)
            .collect()
    }
}

impl Transport for MockTransport {
    fn request(&mut self, msg: &Value) -> Result<Value> {
        self.sent.push(msg.clone());
        if msg.get("id").is_none() {
            return Ok(Value::Null);
        }
        self.responses
            .pop_front()
            .ok_or_else(|| anyhow!("unexpected request: {msg}"))
    }

    fn close(&mut self) -> Result<()> {
        self.closed = true;
        Ok(())
    }
}

#[allow(clippy::needless_pass_by_value)] // mirrors the JSON shape in tests
fn rpc_result(id: u64, result: Value) -> Value {
    json!({ "jsonrpc": "2.0", "id": id, "result": result })
}

#[allow(clippy::needless_pass_by_value)] // mirrors the JSON shape in tests
fn tool_ok(payload: Value) -> Value {
    json!({
        "content": [{ "type": "text", "text": payload.to_string() }],
        "isError": false,
        "structuredContent": payload,
    })
}

fn symbol(state: SymbolState, name: &str, addr: u32, confidence: f32) -> Symbol {
    Symbol {
        id: SymbolId(1),
        at: Address::new(Cpu::Master, Space::RomFixed, addr).unwrap(),
        kind: SymbolKind::Function,
        name: name.to_owned(),
        signature: None,
        ty: None,
        summary: None,
        confidence: Confidence::new(confidence),
        state,
        evidence: vec![Evidence::Inference {
            rule: "test".to_owned(),
            detail: "fixture".to_owned(),
        }],
        aliases: Vec::new(),
        tags: Vec::new(),
    }
}

fn tagged_symbol(id: u64, state: SymbolState, name: &str, tags: &[&str]) -> Symbol {
    let mut symbol = symbol(state, name, 0x0000, 1.0);
    symbol.id = SymbolId(id);
    symbol.tags = tags.iter().map(|tag| (*tag).to_owned()).collect();
    symbol
}

#[test]
fn initialize_handshake_and_tool_listing() {
    let transport = MockTransport::new(vec![
        rpc_result(
            1,
            json!({
                "protocolVersion": "2025-06-18",
                "capabilities": { "tools": {} },
                "serverInfo": { "name": "ida-pro-mcp", "version": "1.0.0" },
            }),
        ),
        rpc_result(
            2,
            json!({ "tools": [{
                "name": "idb_open",
                "description": "open",
                "inputSchema": { "type": "object" }
            }] }),
        ),
    ]);
    let mut client = McpClient::new(transport);
    let init = client.initialize().unwrap();
    assert_eq!(init.protocol_version, "2025-06-18");
    assert_eq!(init.server_name, "ida-pro-mcp");
    assert_eq!(init.server_version, "1.0.0");

    let tools = client.list_tools().unwrap();
    assert_eq!(tools.len(), 1);
    assert_eq!(tools[0].name, "idb_open");

    let transport = client.transport();
    assert_eq!(
        transport.methods(),
        vec!["initialize", "notifications/initialized", "tools/list"]
    );
    assert_eq!(transport.sent[0]["id"], json!(1));
    assert_eq!(transport.sent[1].get("id"), None);
    assert_eq!(transport.sent[2]["id"], json!(2));
    assert_eq!(transport.sent[0]["jsonrpc"], json!("2.0"));
    assert_eq!(transport.sent[0]["params"]["clientInfo"]["name"], "bbtool");
    assert_eq!(client.next_id(), 3);
}

#[test]
fn json_rpc_errors_propagate() {
    let transport = MockTransport::new(vec![json!({
        "jsonrpc": "2.0",
        "id": 1,
        "error": { "code": -32601, "message": "method not found" }
    })]);
    let mut client = McpClient::new(transport);
    let error = client.call_tool("nope", json!({})).unwrap_err();
    let text = format!("{error:#}");
    assert!(text.contains("-32601"));
    assert!(text.contains("method not found"));
}

#[test]
fn tool_is_error_propagates() {
    let transport = MockTransport::new(vec![rpc_result(
        1,
        json!({
            "content": [{ "type": "text", "text": "database is not open" }],
            "isError": true
        }),
    )]);
    let mut client = McpClient::new(transport);
    let error = client.call_tool("list_funcs", json!({})).unwrap_err();
    assert!(error.to_string().contains("database is not open"));
}

#[test]
fn structured_content_is_unwrapped() {
    let transport = MockTransport::new(vec![rpc_result(
        1,
        tool_ok(json!({ "result": [{ "data": [], "next_offset": null }] })),
    )]);
    let mut client = McpClient::new(transport);
    let payload = client.call_tool("list_funcs", json!({})).unwrap();
    assert_eq!(
        payload,
        json!({ "result": [{ "data": [], "next_offset": null }] })
    );
}

#[test]
fn content_text_is_used_when_structured_content_is_absent() {
    let transport = MockTransport::new(vec![rpc_result(
        1,
        json!({
            "content": [{ "type": "text", "text": "{\"ok\":true,\"path\":\"x.i64\"}" }],
            "isError": false
        }),
    )]);
    let mut client = McpClient::new(transport);
    let payload = client.call_tool("idb_save", json!({})).unwrap();
    assert_eq!(payload, json!({ "ok": true, "path": "x.i64" }));
}

#[test]
fn idb_open_returns_the_session_id() {
    let transport = MockTransport::new(vec![rpc_result(
        1,
        tool_ok(json!({ "success": true, "session": { "session_id": "sess-42" } })),
    )]);
    let mut client = McpClient::new(transport);
    let session = tools::idb_open(&mut client, "C:/db/bublbobl.i64").unwrap();
    assert_eq!(session, "sess-42");
    assert_eq!(client.transport().tool_names(), vec!["idb_open"]);
    assert_eq!(
        client.transport().sent[0]["params"]["arguments"]["input_path"],
        json!("C:/db/bublbobl.i64")
    );
}

fn functions_payload() -> Value {
    json!({
        "result": [{
            "data": [
                { "addr": "0x0000", "name": "m_reset", "size": "0x10" },
                { "addr": "0x8000", "name": "sub_8000", "size": "0x20" },
                { "addr": "0x9ABC", "name": "s_wrong_cpu", "size": "0x30" }
            ],
            "next_offset": null
        }]
    })
}

#[test]
fn baseline_import_maps_real_list_funcs_shape() {
    let transport = MockTransport::new(vec![
        rpc_result(1, tool_ok(functions_payload())),
        rpc_result(
            2,
            tool_ok(json!({
                "result": [{
                    "data": [
                        { "addr": "0xE60B", "name": "m_levels_started" },
                        { "addr": "0xE60C", "name": "byte_E60C" }
                    ],
                    "next_offset": null
                }]
            })),
        ),
    ]);
    let mut client = McpClient::new(transport);
    let batch = import_baseline(
        &mut client,
        "db-bublbobl",
        Cpu::Master,
        &RomBankResolver::new(3),
    )
    .unwrap();

    assert_eq!(batch.schema_version, bb_model::SCHEMA_VERSION);
    assert_eq!(batch.symbols.len(), 5);

    let reset = &batch.symbols[0];
    assert_eq!(reset.id, SymbolId(1));
    assert_eq!(reset.kind, SymbolKind::Function);
    assert_eq!(reset.at.addr, 0x0000);
    assert_eq!(reset.at.space, Space::RomFixed);
    assert_eq!(reset.state, SymbolState::Locked);
    assert_eq!(reset.confidence.value(), 1.0);
    assert_eq!(
        reset.evidence,
        vec![Evidence::IdaDb {
            db: "db-bublbobl".to_owned(),
            addr: "0x0000".to_owned(),
            comment: "existing name imported as locked baseline".to_owned(),
        }]
    );
    assert_eq!(reset.tags, vec!["human".to_owned()]);

    let banked = &batch.symbols[1];
    assert_eq!(banked.at.space, Space::Rom { bank: 3 });
    assert_eq!(banked.at.addr, 0x8000);
    assert_eq!(banked.tags, vec!["auto_generated".to_owned()]);

    let wrong_cpu = &batch.symbols[2];
    assert_eq!(
        wrong_cpu.tags,
        vec!["human".to_owned(), "needs_review".to_owned()]
    );

    let global = &batch.symbols[3];
    assert_eq!(global.id, SymbolId(4));
    assert_eq!(global.kind, SymbolKind::Global);
    assert_eq!(global.at.space, Space::Rom { bank: 3 });
    assert_eq!(global.at.addr, 0xE60B);
    assert_eq!(global.tags, vec!["human".to_owned()]);
    assert_eq!(batch.symbols[4].tags, vec!["auto_generated".to_owned()]);
}

#[test]
fn fixed_space_resolver_overrides_the_bank() {
    let transport = MockTransport::new(vec![
        rpc_result(1, tool_ok(functions_payload())),
        rpc_result(
            2,
            tool_ok(json!({ "result": [{ "data": [], "next_offset": null }] })),
        ),
    ]);
    let mut client = McpClient::new(transport);
    let batch =
        import_baseline(&mut client, "db", Cpu::Master, &FixedSpace(Space::RomFixed)).unwrap();
    assert!(
        batch
            .symbols
            .iter()
            .all(|symbol| symbol.at.space == Space::RomFixed)
    );
    assert_eq!(
        FixedSpace(Space::Ram).resolve(Cpu::Master, 0x10, SymbolKind::Global),
        Some(Space::Ram)
    );
}

#[test]
fn hex_addresses_parse() {
    assert_eq!(bb_ida::parse_hex_address("0x9ABC").unwrap(), 0x9ABC);
    assert_eq!(bb_ida::parse_hex_address("$E60B").unwrap(), 0xE60B);
    assert_eq!(bb_ida::parse_hex_address("0x10").unwrap(), 16);
    assert!(bb_ida::parse_hex_address("not-an-address").is_err());
    assert!(bb_ida::parse_hex_address("").is_err());
}

#[test]
fn dry_run_plans_without_touching_the_transport() {
    let transport = MockTransport::no_responses();
    let mut client = McpClient::new(transport);
    let batch = SymbolBatch::new(vec![symbol(
        SymbolState::Validated,
        "m_reset",
        0x0000,
        0.95,
    )]);

    let report = apply_names(&mut client, "db", &batch, &ApplyOptions::default()).unwrap();
    assert!(report.dry_run);
    assert_eq!(report.changes.len(), 1);
    assert!(report.skipped.is_empty());
    assert_eq!(report.changes[0].new_name, "m_reset");
    assert_eq!(report.changes[0].addr, "master:fixed:0x0000");
    assert!(report.backup.is_none());
    assert!(client.transport().sent.is_empty());
    assert_eq!(client.next_id(), 1);
}

#[test]
fn locked_symbols_are_skipped_without_overwrite() {
    let mut client = McpClient::new(MockTransport::no_responses());
    let batch = SymbolBatch::new(vec![symbol(SymbolState::Locked, "m_reset", 0x0000, 1.0)]);

    let report = apply_names(&mut client, "db", &batch, &ApplyOptions::default()).unwrap();
    assert!(report.changes.is_empty());
    assert_eq!(report.skipped.len(), 1);
    assert!(report.skipped[0].reason.contains("locked"));
    assert!(client.transport().sent.is_empty());
}

#[test]
fn overwrite_locked_plans_the_change() {
    let mut client = McpClient::new(MockTransport::no_responses());
    let batch = SymbolBatch::new(vec![symbol(SymbolState::Locked, "m_reset", 0x0000, 1.0)]);
    let options = ApplyOptions {
        overwrite_locked: true,
        ..ApplyOptions::default()
    };

    let report = apply_names(&mut client, "db", &batch, &options).unwrap();
    assert_eq!(report.changes.len(), 1);
    assert!(report.skipped.is_empty());
}

#[test]
fn auto_generated_name_table() {
    for name in [
        "sub_DA7",
        "loc_1234",
        "off_4000",
        "byte_E60B",
        "word_E60C",
        "j_1234",
        "nullsub_1",
        "unk_1234",
        "",
    ] {
        assert!(is_auto_generated(name), "{name:?} should be auto-generated");
    }
    for name in [
        "m_reset",
        "s_main",
        "main",
        "start",
        "submarine",
        "jump_table",
    ] {
        assert!(!is_auto_generated(name), "{name:?} should be human");
    }
}

#[test]
fn baseline_tags_auto_and_human_names() {
    let transport = MockTransport::new(vec![
        rpc_result(
            1,
            tool_ok(json!({
                "result": [{
                    "data": [
                        { "addr": "0x0100", "name": "sub_DA7", "size": "0x10" },
                        { "addr": "0x0200", "name": "loc_1234", "size": "0x10" },
                        { "addr": "0x0300", "name": "start_game", "size": "0x10" }
                    ],
                    "next_offset": null
                }]
            })),
        ),
        rpc_result(
            2,
            tool_ok(json!({ "result": [{ "data": [], "next_offset": null }] })),
        ),
    ]);
    let mut client = McpClient::new(transport);
    let batch =
        import_baseline(&mut client, "db", Cpu::Master, &FixedSpace(Space::RomFixed)).unwrap();

    assert_eq!(batch.symbols.len(), 3);
    assert_eq!(batch.symbols[0].tags, vec![AUTO_GENERATED_TAG.to_owned()]);
    assert_eq!(batch.symbols[1].tags, vec![AUTO_GENERATED_TAG.to_owned()]);
    assert_eq!(
        batch.symbols[2].tags,
        vec![HUMAN_TAG.to_owned(), NEEDS_REVIEW_TAG.to_owned()]
    );
    let needs_review = batch
        .symbols
        .iter()
        .filter(|symbol| symbol.tags.iter().any(|tag| tag == NEEDS_REVIEW_TAG))
        .count();
    assert_eq!(needs_review, 1);
    assert!(
        batch
            .symbols
            .iter()
            .all(|symbol| symbol.state == SymbolState::Locked)
    );
}

#[test]
fn auto_generated_locked_symbols_need_no_override() {
    let mut client = McpClient::new(MockTransport::no_responses());
    let auto = tagged_symbol(1, SymbolState::Locked, "m_boot", &[AUTO_GENERATED_TAG]);
    let human = tagged_symbol(2, SymbolState::Locked, "m_human", &[HUMAN_TAG]);
    let batch = SymbolBatch::new(vec![auto, human]);

    let report = apply_names(&mut client, "db", &batch, &ApplyOptions::default()).unwrap();
    assert_eq!(report.changes.len(), 1);
    assert_eq!(report.changes[0].id, SymbolId(1));
    assert_eq!(report.skipped.len(), 1);
    assert_eq!(report.skipped[0].id, SymbolId(2));
    assert!(report.skipped[0].reason.contains("locked"));

    let options = ApplyOptions {
        overwrite_locked: true,
        ..ApplyOptions::default()
    };
    let report = apply_names(&mut client, "db", &batch, &options).unwrap();
    assert_eq!(report.changes.len(), 2);
    assert!(report.skipped.is_empty());
}

#[test]
fn check_only_candidates_ignores_untouched_errors() {
    let candidate = tagged_symbol(1, SymbolState::Locked, "m_boot", &[AUTO_GENERATED_TAG]);
    let untouched = tagged_symbol(2, SymbolState::Locked, "BadName", &[HUMAN_TAG]);
    let batch = SymbolBatch::new(vec![candidate, untouched]);

    let mut client = McpClient::new(MockTransport::no_responses());
    let error = apply_names(&mut client, "db", &batch, &ApplyOptions::default()).unwrap_err();
    assert!(error.to_string().contains("not_snake_case"));

    let options = ApplyOptions {
        check_only_candidates: true,
        ..ApplyOptions::default()
    };
    let report = apply_names(&mut client, "db", &batch, &options).unwrap();
    assert_eq!(report.changes.len(), 1);
    assert_eq!(report.changes[0].new_name, "m_boot");
    assert_eq!(report.skipped.len(), 1);
    assert!(
        report
            .policy_issues
            .iter()
            .all(|issue| !issue.message.contains("BadName"))
    );
}

#[test]
fn policy_errors_abort_before_planning() {
    let mut client = McpClient::new(MockTransport::no_responses());
    let mut first = symbol(SymbolState::Validated, "m_same", 0x0000, 0.95);
    first.id = SymbolId(1);
    let mut second = symbol(SymbolState::Validated, "m_same", 0x0010, 0.95);
    second.id = SymbolId(2);
    let batch = SymbolBatch::new(vec![first, second]);

    let error = apply_names(&mut client, "db", &batch, &ApplyOptions::default()).unwrap_err();
    assert!(error.to_string().contains("duplicate_name"));
    assert!(client.transport().sent.is_empty());

    let options = ApplyOptions {
        allow_policy_errors: true,
        ..ApplyOptions::default()
    };
    let report = apply_names(&mut client, "db", &batch, &options).unwrap();
    assert_eq!(report.changes.len(), 2);
    assert!(
        report
            .policy_issues
            .iter()
            .any(|issue| issue.code == "duplicate_name")
    );
}

#[test]
fn low_confidence_symbols_are_skipped() {
    let mut client = McpClient::new(MockTransport::no_responses());
    let batch = SymbolBatch::new(vec![symbol(
        SymbolState::Validated,
        "m_guess_maybe",
        0x0010,
        0.40,
    )]);
    let options = ApplyOptions {
        allow_policy_errors: true,
        ..ApplyOptions::default()
    };
    let report = apply_names(&mut client, "db", &batch, &options).unwrap();
    assert!(report.changes.is_empty());
    assert!(report.skipped[0].reason.contains("confidence"));
}

#[test]
fn real_apply_backs_up_renames_saves_and_journals() {
    let temp = tempfile::tempdir().unwrap();
    let db_path = temp.path().join("bublbobl.i64");
    fs::write(&db_path, b"fake-database").unwrap();
    fs::write(temp.path().join("bublbobl.id0"), b"fake-id0").unwrap();

    let transport = MockTransport::new(vec![
        rpc_result(
            1,
            tool_ok(json!({
                "func": [{ "addr": "0x0000", "new": "m_reset" }],
                "summary": { "total": 1, "ok": 1, "failed": 0 }
            })),
        ),
        rpc_result(2, tool_ok(json!({ "ok": true, "path": "bublbobl.i64" }))),
    ]);
    let mut client = McpClient::new(transport);
    let batch = SymbolBatch::new(vec![symbol(
        SymbolState::Validated,
        "m_reset",
        0x0000,
        0.95,
    )]);
    let journal_dir = temp.path().join("journal");
    let options = ApplyOptions {
        dry_run: false,
        db_path: Some(db_path.clone()),
        backup_root: Some(temp.path().join("backups")),
        journal_dir: Some(journal_dir.clone()),
        ..ApplyOptions::default()
    };

    let report = apply_names(&mut client, "db", &batch, &options).unwrap();
    assert!(!report.dry_run);
    assert_eq!(report.changes.len(), 1);
    let backup = report.backup.expect("backup directory");
    assert_eq!(
        fs::read(backup.join("bublbobl.i64")).unwrap(),
        b"fake-database"
    );
    assert_eq!(fs::read(backup.join("bublbobl.id0")).unwrap(), b"fake-id0");

    assert_eq!(
        client.transport().tool_names(),
        vec!["rename".to_owned(), "idb_save".to_owned()]
    );
    let rename_batch = &client.transport().sent[0]["params"]["arguments"]["batch"];
    assert_eq!(rename_batch["dry_run"], json!(false));
    assert_eq!(rename_batch["func"][0]["addr"], json!("0x0000"));
    assert_eq!(rename_batch["func"][0]["name"], json!("m_reset"));

    let records = Journal::new(&journal_dir).read_all().unwrap();
    assert_eq!(records.len(), 1);
    assert_eq!(records[0].new_name, "m_reset");
    assert_eq!(records[0].old_name, "m_reset");
    assert!(!records[0].dry_run);
    assert_eq!(records[0].addr, "master:fixed:0x0000");
}

#[test]
fn rename_wrapper_builds_the_live_batch_schema() {
    let transport = MockTransport::new(vec![rpc_result(
        1,
        tool_ok(json!({
            "summary": { "total": 2, "ok": 2, "failed": 0 },
            "func": [{ "addr": "0x100", "new": "m_a" }],
            "data": [{ "old": "byte_E60B", "new": "m_levels_started" }]
        })),
    )]);
    let mut client = McpClient::new(transport);
    let items = vec![
        tools::RenameItem {
            addr: "0x0100".to_owned(),
            old: None,
            new: "m_a".to_owned(),
            kind: tools::RenameKind::Function,
        },
        tools::RenameItem {
            addr: "0xE60B".to_owned(),
            old: Some("byte_E60B".to_owned()),
            new: "m_levels_started".to_owned(),
            kind: tools::RenameKind::Data,
        },
    ];
    let outcome = tools::rename(&mut client, "db", &items, false).unwrap();
    assert_eq!(outcome.total, 2);
    assert_eq!(outcome.ok, 2);
    assert_eq!(outcome.failed, 0);

    let batch = &client.transport().sent[0]["params"]["arguments"]["batch"];
    assert_eq!(batch["func"][0]["addr"], json!("0x0100"));
    assert_eq!(batch["data"][0]["old"], json!("byte_E60B"));
    assert_eq!(batch["data"][0]["new"], json!("m_levels_started"));
    assert_eq!(batch["allow_overwrite"], json!(false));
}

#[test]
fn set_comments_posts_items() {
    let transport = MockTransport::new(vec![rpc_result(
        1,
        tool_ok(json!({ "result": [{ "addr": "0x10" }] })),
    )]);
    let mut client = McpClient::new(transport);
    let items = vec![tools::CommentItem {
        addr: "0x0010".to_owned(),
        comment: "counter".to_owned(),
    }];
    tools::set_comments(&mut client, "db", &items).unwrap();
    let arguments = &client.transport().sent[0]["params"]["arguments"];
    assert_eq!(arguments["items"][0]["addr"], json!("0x0010"));
    assert_eq!(arguments["items"][0]["comment"], json!("counter"));
}

#[test]
fn journal_record_roundtrips_through_jsonl() {
    let temp = tempfile::tempdir().unwrap();
    let journal = Journal::new(temp.path().join("journal"));
    let entry = record(
        "db",
        "master:fixed:0x0000",
        "function",
        "sub_0",
        "m_reset",
        "state Validated",
        vec!["rule x: y".to_owned()],
        true,
    );
    journal.append(&entry).unwrap();
    assert_eq!(journal.read_all().unwrap(), vec![entry]);
}

#[test]
fn recorded_tools_fixture_has_the_wrapped_schemas() {
    let path = std::path::Path::new(env!("CARGO_MANIFEST_DIR"))
        .join("tests")
        .join("fixtures")
        .join("tools_list.json");
    let raw = fs::read_to_string(&path).unwrap();
    let response: Value = serde_json::from_str(&raw).unwrap();
    let tools = response
        .pointer("/result/tools")
        .and_then(Value::as_array)
        .expect("recorded tools/list result");
    assert!(tools.len() >= 60);
    let names: Vec<&str> = tools
        .iter()
        .filter_map(|tool| tool["name"].as_str())
        .collect();
    for expected in [
        "idb_open",
        "list_funcs",
        "list_globals",
        "rename",
        "set_comments",
        "idb_save",
    ] {
        assert!(names.contains(&expected), "missing tool {expected}");
    }

    let rename = tools.iter().find(|tool| tool["name"] == "rename").unwrap();
    assert_eq!(
        rename["inputSchema"]["required"],
        json!(["batch", "database"])
    );
    let list_funcs = tools
        .iter()
        .find(|tool| tool["name"] == "list_funcs")
        .unwrap();
    assert_eq!(
        list_funcs["inputSchema"]["required"],
        json!(["queries", "database"])
    );
}

#[test]
fn spawn_missing_executable_is_reported() {
    let result = StdioTransport::spawn(std::path::Path::new(
        "C:/definitely/not/here/idalib-mcp.exe",
    ));
    assert!(result.is_err());
    let error = result.err().unwrap();
    assert!(error.to_string().contains("spawning"));
}
