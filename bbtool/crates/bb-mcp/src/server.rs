//! `ServerHandler` exposing the tools over MCP.

use std::sync::Arc;

use rmcp::handler::server::ServerHandler;
use rmcp::model::{
    CallToolRequestParams, CallToolResponse, CallToolResult, ContentBlock, Implementation,
    ListToolsResult, PaginatedRequestParams, ServerCapabilities, ServerConfig,
};
use rmcp::service::RequestContext;
use rmcp::{ErrorData, RoleServer};
use serde_json::{Value, json};

use crate::state::ServerState;
use crate::tools::dispatch;

/// The stdio MCP server.
#[derive(Clone)]
pub struct BbServer {
    state: Arc<ServerState>,
}

impl BbServer {
    /// Wrap a loaded project.
    #[must_use]
    pub fn new(state: Arc<ServerState>) -> Self {
        Self { state }
    }

    /// Load the project and wrap it.
    pub fn load(project: Option<std::path::PathBuf>) -> anyhow::Result<Self> {
        Ok(Self::new(Arc::new(ServerState::load(project)?)))
    }

    /// Run one tool and shape the result (success or tool-level error).
    #[must_use]
    pub fn tool_result(&self, name: &str, arguments: Option<Value>) -> CallToolResult {
        match dispatch(&self.state, name, arguments) {
            Ok(value) => CallToolResult::structured(value),
            Err(error) => tool_error(name, &format!("{error:#}")),
        }
    }
}

fn tool_error(name: &str, message: &str) -> CallToolResult {
    let mut result = CallToolResult::error(vec![ContentBlock::text(format!("{name}: {message}"))]);
    result.structured_content = Some(json!({"error": message, "tool": name}));
    result
}

impl ServerHandler for BbServer {
    fn get_info(&self) -> ServerConfig {
        ServerConfig::new(ServerCapabilities::builder().enable_tools().build())
            .with_server_info(Implementation::new(
                crate::BINARY_NAME,
                env!("CARGO_PKG_VERSION"),
            ))
            .with_instructions(
                "bbtool pipeline over MCP: project profile, Z80 analysis, naming, IDA apply, \
                 ROM diff, MAME traces, C emission and reports. Every write tool defaults to \
                 dry_run = true.",
            )
    }

    #[allow(clippy::unused_async_trait_impl)]
    async fn list_tools(
        &self,
        _request: Option<PaginatedRequestParams>,
        _context: RequestContext<RoleServer>,
    ) -> Result<ListToolsResult, ErrorData> {
        Ok(ListToolsResult::with_all_items(crate::tool_definitions()))
    }

    #[allow(clippy::unused_async_trait_impl)]
    async fn call_tool(
        &self,
        request: CallToolRequestParams,
        _context: RequestContext<RoleServer>,
    ) -> Result<CallToolResponse, ErrorData> {
        let name = request.name.to_string();
        let result = self.tool_result(&name, request.arguments.map(Value::Object));
        Ok(result.into())
    }
}
