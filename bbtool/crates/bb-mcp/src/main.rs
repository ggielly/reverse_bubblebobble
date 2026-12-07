//! `bbtool-mcp` entry point: stdio MCP server.
//!
//! ```text
//! cargo run -p bb-mcp -- --project data/project.toml
//! ```

use std::path::PathBuf;

use anyhow::{Result, bail};
use bb_mcp::BbServer;
use rmcp::ServiceExt;

#[tokio::main]
async fn main() -> Result<()> {
    let project = parse_args(std::env::args().skip(1))?;
    let server = BbServer::load(project)?;
    let running = server.serve(rmcp::transport::stdio()).await?;
    running.waiting().await?;
    Ok(())
}

fn parse_args(arguments: impl Iterator<Item = String>) -> Result<Option<PathBuf>> {
    let mut project = None;
    let mut arguments = arguments.peekable();
    while let Some(argument) = arguments.next() {
        match argument.as_str() {
            "--project" => {
                let value = arguments
                    .next()
                    .ok_or_else(|| anyhow::anyhow!("--project needs a path"))?;
                project = Some(PathBuf::from(value));
            }
            "--help" | "-h" => {
                println!(
                    "bbtool-mcp: MCP stdio server exposing the bbtool pipeline.\n\
                     Usage: bbtool-mcp [--project <data/project.toml>]"
                );
                std::process::exit(0);
            }
            "--version" | "-V" => {
                println!("bbtool-mcp {}", env!("CARGO_PKG_VERSION"));
                std::process::exit(0);
            }
            other if other.starts_with("--project=") => {
                project = Some(PathBuf::from(&other["--project=".len()..]));
            }
            other => bail!("unknown argument `{other}`; usage: bbtool-mcp [--project <file>]"),
        }
    }
    Ok(project)
}
