//! Thin MCP client: JSON-RPC framing, tool listing and tool calls.
//!
//! The client only knows the MCP envelope. Domain wrappers live in
//! [`crate::tools`]; keeping them apart means a schema change in
//! `idalib-mcp` only touches one module.

use anyhow::{Context, Result, anyhow, bail};
use serde::Deserialize;
use serde_json::{Value, json};

use crate::transport::Transport;

/// MCP protocol revision spoken by the installed server.
pub const PROTOCOL_VERSION: &str = "2025-06-18";

/// Result of the `initialize` handshake.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct InitializeResult {
    pub protocol_version: String,
    pub server_name: String,
    pub server_version: String,
    /// Raw server capabilities, kept for diagnostics.
    pub raw: Value,
}

/// One entry of `tools/list`.
#[derive(Debug, Clone, PartialEq, Deserialize)]
pub struct ToolDescriptor {
    pub name: String,
    #[serde(default)]
    pub description: Option<String>,
    #[serde(rename = "inputSchema", default)]
    pub input_schema: Value,
}

#[derive(Debug, Deserialize)]
struct ToolsListResult {
    #[serde(default)]
    tools: Vec<ToolDescriptor>,
}

/// JSON-RPC client over any [`Transport`].
pub struct McpClient<T: Transport> {
    transport: T,
    next_id: u64,
}

impl<T: Transport> McpClient<T> {
    /// Wrap a transport.
    pub fn new(transport: T) -> Self {
        Self {
            transport,
            next_id: 1,
        }
    }

    /// Perform the `initialize` handshake and the `initialized` notification.
    pub fn initialize(&mut self) -> Result<InitializeResult> {
        let response = self.request(
            "initialize",
            json!({
                "protocolVersion": PROTOCOL_VERSION,
                "capabilities": {},
                "clientInfo": {
                    "name": "bbtool",
                    "version": env!("CARGO_PKG_VERSION"),
                },
            }),
        )?;
        let server_info = response.get("serverInfo").cloned().unwrap_or(Value::Null);
        let result = InitializeResult {
            protocol_version: response
                .get("protocolVersion")
                .and_then(Value::as_str)
                .unwrap_or(PROTOCOL_VERSION)
                .to_owned(),
            server_name: server_info
                .get("name")
                .and_then(Value::as_str)
                .unwrap_or("unknown")
                .to_owned(),
            server_version: server_info
                .get("version")
                .and_then(Value::as_str)
                .unwrap_or("unknown")
                .to_owned(),
            raw: response,
        };
        self.notify("notifications/initialized", json!({}))?;
        Ok(result)
    }

    /// List every tool advertised by the server.
    pub fn list_tools(&mut self) -> Result<Vec<ToolDescriptor>> {
        let response = self.request("tools/list", json!({}))?;
        let parsed: ToolsListResult =
            serde_json::from_value(response).context("decoding tools/list")?;
        Ok(parsed.tools)
    }

    /// Call a tool and return its payload with the MCP envelope removed.
    ///
    /// Order of preference: `structuredContent`, then the first `content`
    /// item if it is JSON text, then the raw `result` object. Tool errors
    /// (`isError: true`) become `Err`.
    #[allow(clippy::needless_pass_by_value)] // ergonomic public API
    pub fn call_tool(&mut self, name: &str, arguments: Value) -> Result<Value> {
        let result = self.request(
            "tools/call",
            json!({ "name": name, "arguments": arguments }),
        )?;

        if result.get("isError").and_then(Value::as_bool) == Some(true) {
            let text = content_text(&result).unwrap_or_else(|| "unknown tool error".to_owned());
            bail!("tool {name} failed: {text}");
        }

        if let Some(structured) = result.get("structuredContent") {
            return Ok(structured.clone());
        }
        if let Some(text) = content_text(&result) {
            return match serde_json::from_str::<Value>(&text) {
                Ok(payload) => Ok(payload),
                Err(_) => Ok(Value::String(text)),
            };
        }
        Ok(result)
    }

    /// Send a request and unwrap the JSON-RPC `result` field.
    #[allow(clippy::needless_pass_by_value)] // ergonomic public API
    pub fn request(&mut self, method: &str, params: Value) -> Result<Value> {
        let id = self.next_id;
        self.next_id += 1;
        let message = json!({
            "jsonrpc": "2.0",
            "id": id,
            "method": method,
            "params": params,
        });
        let response = self
            .transport
            .request(&message)
            .with_context(|| format!("transport failed for {method} (id {id})"))?;
        if let Some(error) = response.get("error") {
            let code = error.get("code").and_then(Value::as_i64).unwrap_or(0);
            let message = error
                .get("message")
                .and_then(Value::as_str)
                .unwrap_or("unknown JSON-RPC error");
            bail!("JSON-RPC error {code} from {method}: {message}");
        }
        response
            .get("result")
            .cloned()
            .ok_or_else(|| anyhow!("JSON-RPC response for {method} has no result"))
    }

    /// Send a notification (no `id`, no response).
    #[allow(clippy::needless_pass_by_value)] // ergonomic public API
    pub fn notify(&mut self, method: &str, params: Value) -> Result<()> {
        let message = json!({
            "jsonrpc": "2.0",
            "method": method,
            "params": params,
        });
        self.transport
            .request(&message)
            .with_context(|| format!("transport failed for notification {method}"))?;
        Ok(())
    }

    /// Last request id handed out; useful in tests.
    pub fn next_id(&self) -> u64 {
        self.next_id
    }

    /// Close the underlying transport.
    pub fn close(&mut self) -> Result<()> {
        self.transport.close()
    }

    /// Access the transport (tests, diagnostics).
    pub fn transport(&self) -> &T {
        &self.transport
    }

    /// Mutable access to the transport (tests).
    pub fn transport_mut(&mut self) -> &mut T {
        &mut self.transport
    }
}

fn content_text(result: &Value) -> Option<String> {
    result
        .get("content")
        .and_then(Value::as_array)
        .and_then(|items| items.first())
        .and_then(|item| item.get("text"))
        .and_then(Value::as_str)
        .map(str::to_owned)
}
