//! Typed wrappers for the `idalib-mcp` tools `bbtool` actually uses.
//!
//! Schemas were captured from the installed `idalib-mcp` 1.0.0 (see
//! `tests/fixtures/tools_list.json`). Notes:
//!
//! - the listing tool is called `list_funcs`, not `list_functions`;
//! - `list_funcs`/`list_globals` take `queries: [{offset, count}]` and return
//!   `{"result": [{"data": [...], "next_offset": n|null}]}`;
//! - `rename` takes a `batch` object with a `func` list (`addr`, `name`) and a
//!   `data` list (`old`, `new`), plus `dry_run` and `allow_overwrite`;
//! - `set_comments` takes `items: [{addr, comment}]`;
//! - `idb_save` returns `{ok, path}`.
//!
//! Wrappers return the parsed payload where a stable shape exists and the raw
//! payload when the server may add fields. The generic
//! [`McpClient::call_tool`](crate::client::McpClient::call_tool) remains
//! available for anything new.

use anyhow::{Context, Result, anyhow, bail};
use serde::{Deserialize, Serialize};
use serde_json::{Value, json};

use crate::client::McpClient;
use crate::transport::Transport;

/// One function entry of `list_funcs`.
#[derive(Debug, Clone, PartialEq, Eq, Deserialize)]
pub struct FunctionEntry {
    pub addr: String,
    pub name: String,
    #[serde(default)]
    pub size: Option<String>,
}

/// One global entry of `list_globals`.
#[derive(Debug, Clone, PartialEq, Eq, Deserialize)]
pub struct GlobalEntry {
    pub addr: String,
    pub name: String,
}

#[derive(Debug, Deserialize)]
struct Page {
    #[serde(default)]
    data: Vec<Value>,
    #[serde(default)]
    next_offset: Option<u64>,
}

#[derive(Debug, Deserialize)]
struct Pages {
    #[serde(default)]
    result: Vec<Page>,
}

fn decode_page<T: serde::de::DeserializeOwned>(page: Page) -> Result<Vec<T>> {
    page.data
        .into_iter()
        .map(|item| serde_json::from_value(item).context("decoding list entry"))
        .collect()
}

/// Open a binary or database and return the session id.
pub fn idb_open<T: Transport>(client: &mut McpClient<T>, input_path: &str) -> Result<String> {
    let payload = client
        .call_tool("idb_open", json!({ "input_path": input_path }))
        .with_context(|| format!("opening {input_path}"))?;
    if payload.get("success").and_then(Value::as_bool) == Some(false) {
        let message = payload
            .get("error")
            .and_then(Value::as_str)
            .unwrap_or("idb_open reported failure");
        bail!("idb_open failed: {message}");
    }
    payload
        .pointer("/session/session_id")
        .and_then(Value::as_str)
        .map(str::to_owned)
        .ok_or_else(|| anyhow!("idb_open returned no session_id: {payload}"))
}

/// List every function of a database, following pagination.
pub fn list_functions<T: Transport>(
    client: &mut McpClient<T>,
    database: &str,
) -> Result<Vec<FunctionEntry>> {
    let mut entries = Vec::new();
    let mut offset = 0_u64;
    loop {
        let payload = client.call_tool(
            "list_funcs",
            json!({
                "database": database,
                "queries": [{ "offset": offset, "count": 0 }],
            }),
        )?;
        let pages: Pages =
            serde_json::from_value(payload).context("decoding list_funcs payload")?;
        let Some(page) = pages.result.into_iter().next() else {
            break;
        };
        let next = page.next_offset;
        entries.extend(decode_page::<FunctionEntry>(page)?);
        match next {
            Some(next) if next > offset => offset = next,
            _ => break,
        }
    }
    Ok(entries)
}

/// List every global of a database, following pagination.
pub fn list_globals<T: Transport>(
    client: &mut McpClient<T>,
    database: &str,
) -> Result<Vec<GlobalEntry>> {
    let mut entries = Vec::new();
    let mut offset = 0_u64;
    loop {
        let payload = client.call_tool(
            "list_globals",
            json!({
                "database": database,
                "queries": [{ "offset": offset, "count": 0 }],
            }),
        )?;
        let pages: Pages =
            serde_json::from_value(payload).context("decoding list_globals payload")?;
        let Some(page) = pages.result.into_iter().next() else {
            break;
        };
        let next = page.next_offset;
        entries.extend(decode_page::<GlobalEntry>(page)?);
        match next {
            Some(next) if next > offset => offset = next,
            _ => break,
        }
    }
    Ok(entries)
}

/// Entity type of a rename item.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum RenameKind {
    Function,
    Data,
}

/// One rename operation.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct RenameItem {
    /// IDA address as a hexadecimal string (`0x1234`) or decimal.
    pub addr: String,
    /// Current name; required for `Data`, ignored for `Function`.
    pub old: Option<String>,
    /// New name.
    pub new: String,
    pub kind: RenameKind,
}

/// Aggregated result of a `rename` batch.
#[derive(Debug, Clone, PartialEq)]
pub struct RenameOutcome {
    pub total: u64,
    pub ok: u64,
    pub failed: u64,
    pub errors: Vec<String>,
    pub raw: Value,
}

impl RenameOutcome {
    fn from_payload(payload: Value) -> Self {
        let summary = payload.get("summary").cloned().unwrap_or(Value::Null);
        let count = |key: &str| summary.get(key).and_then(Value::as_u64).unwrap_or(0);
        let mut errors = Vec::new();
        for section in ["func", "data", "local", "stack"] {
            if let Some(items) = payload.get(section).and_then(Value::as_array) {
                for item in items {
                    if let Some(error) = item.get("error").and_then(Value::as_str) {
                        let who = item
                            .get("addr")
                            .or_else(|| item.get("old"))
                            .and_then(Value::as_str)
                            .unwrap_or("?");
                        errors.push(format!("{who}: {error}"));
                    }
                }
            }
        }
        Self {
            total: count("total"),
            ok: count("ok"),
            failed: count("failed"),
            errors,
            raw: payload,
        }
    }
}

/// Rename a batch of functions and globals.
///
/// `dry_run` is forwarded to the server. Returns an aggregated outcome so the
/// caller can refuse to save when at least one rename failed.
pub fn rename<T: Transport>(
    client: &mut McpClient<T>,
    database: &str,
    items: &[RenameItem],
    dry_run: bool,
) -> Result<RenameOutcome> {
    rename_with(client, database, items, dry_run, false)
}

/// Rename with explicit control over overwriting existing names.
pub fn rename_with<T: Transport>(
    client: &mut McpClient<T>,
    database: &str,
    items: &[RenameItem],
    dry_run: bool,
    allow_overwrite: bool,
) -> Result<RenameOutcome> {
    let mut funcs = Vec::new();
    let mut data = Vec::new();
    for item in items {
        match item.kind {
            RenameKind::Function => {
                funcs.push(json!({ "addr": item.addr, "name": item.new }));
            }
            RenameKind::Data => {
                let old = item
                    .old
                    .as_deref()
                    .ok_or_else(|| anyhow!("data rename at {} has no old name", item.addr))?;
                data.push(json!({ "old": old, "new": item.new }));
            }
        }
    }
    if funcs.is_empty() && data.is_empty() {
        return Ok(RenameOutcome {
            total: 0,
            ok: 0,
            failed: 0,
            errors: Vec::new(),
            raw: Value::Null,
        });
    }
    let payload = client.call_tool(
        "rename",
        json!({
            "database": database,
            "batch": {
                "func": funcs,
                "data": data,
                "dry_run": dry_run,
                "allow_overwrite": allow_overwrite,
            },
        }),
    )?;
    Ok(RenameOutcome::from_payload(payload))
}

/// One comment operation.
#[derive(Debug, Clone, PartialEq, Eq, Serialize)]
pub struct CommentItem {
    pub addr: String,
    pub comment: String,
}

/// Set disassembly comments; returns the raw `{result: [...]}` payload.
pub fn set_comments<T: Transport>(
    client: &mut McpClient<T>,
    database: &str,
    items: &[CommentItem],
) -> Result<Value> {
    let payload = client.call_tool(
        "set_comments",
        json!({ "database": database, "items": items }),
    )?;
    if let Some(entries) = payload.get("result").and_then(Value::as_array) {
        let failures: Vec<&str> = entries
            .iter()
            .filter_map(|item| item.get("error").and_then(Value::as_str))
            .collect();
        if !failures.is_empty() {
            bail!("set_comments failed: {}", failures.join("; "));
        }
    }
    Ok(payload)
}

/// Save the database and return the payload (`{ok, path}`).
pub fn idb_save<T: Transport>(client: &mut McpClient<T>, database: &str) -> Result<Value> {
    let payload = client.call_tool("idb_save", json!({ "database": database }))?;
    if payload.get("ok").and_then(Value::as_bool) == Some(false) {
        let message = payload
            .get("error")
            .and_then(Value::as_str)
            .unwrap_or("idb_save reported failure");
        bail!("idb_save failed: {message}");
    }
    Ok(payload)
}

/// Close the database session held by the idalib worker.
///
/// Without this call the worker keeps the `.i64` and its sidecars open after
/// the stdio transport is dropped, which locks the files on Windows.
pub fn idb_close<T: Transport>(
    client: &mut McpClient<T>,
    database: &str,
    save: bool,
) -> Result<Value> {
    let payload = client.call_tool("idb_close", json!({ "database": database, "save": save }))?;
    if payload.get("ok").and_then(Value::as_bool) == Some(false) {
        let message = payload
            .get("error")
            .and_then(Value::as_str)
            .unwrap_or("idb_close reported failure");
        bail!("idb_close failed: {message}");
    }
    Ok(payload)
}
