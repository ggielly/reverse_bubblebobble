//! JSON-RPC transport for `idalib-mcp`.
//!
//! The only transport implemented for now is stdio: spawn
//! `idalib-mcp.exe --stdio` and exchange one JSON object per line. The HTTP
//! sidecar (`--host/--port`) can be added later behind the same [`Transport`]
//! trait without changing the client or the wrappers.
//!
//! # Blocking behaviour
//!
//! [`StdioTransport::request`] blocks on `read_line` until the server answers
//! or closes its stdout. There is **no timeout**: a wedged worker hangs the
//! caller. This is acceptable for the CLI (the user can interrupt) but a
//! long-running service should run IDA calls on a worker thread with its own
//! deadline. A closed stdout is always reported as an error carrying the tail
//! of stderr, because `idalib-mcp` logs its failures there.

use std::io::{BufRead, BufReader, Read, Write};
use std::path::Path;
use std::process::{Child, ChildStdin, ChildStdout, Command, Stdio};
use std::sync::{Arc, Mutex};
use std::thread::{self, JoinHandle};

use anyhow::{Context, Result, anyhow, bail};
use serde_json::Value;

/// Number of stderr bytes kept for the error message.
const STDERR_TAIL: usize = 4_096;

/// A request/response channel to an MCP server.
///
/// `request` sends one JSON-RPC message and returns the matching response.
/// Messages without an `id` are notifications: the transport writes them and
/// returns [`Value::Null`] immediately.
pub trait Transport {
    /// Send one message and return the server response object.
    fn request(&mut self, msg: &Value) -> Result<Value>;

    /// Release the underlying resources. Safe to call more than once.
    fn close(&mut self) -> Result<()> {
        Ok(())
    }
}

/// Stdio transport over a child process.
pub struct StdioTransport {
    child: Child,
    stdin: Option<ChildStdin>,
    stdout: BufReader<ChildStdout>,
    stderr_tail: Arc<Mutex<String>>,
    stderr_thread: Option<JoinHandle<()>>,
    closed: bool,
}

impl StdioTransport {
    /// Spawn `exe --stdio` and start draining its stderr.
    pub fn spawn(exe: &Path) -> Result<Self> {
        let mut child = Command::new(exe)
            .arg("--stdio")
            .stdin(Stdio::piped())
            .stdout(Stdio::piped())
            .stderr(Stdio::piped())
            .spawn()
            .with_context(|| format!("spawning {}", exe.display()))?;

        let stdin = child
            .stdin
            .take()
            .ok_or_else(|| anyhow!("child stdin was not piped"))?;
        let stdout = child
            .stdout
            .take()
            .ok_or_else(|| anyhow!("child stdout was not piped"))?;
        let stderr = child
            .stderr
            .take()
            .ok_or_else(|| anyhow!("child stderr was not piped"))?;

        let stderr_tail = Arc::new(Mutex::new(String::new()));
        let sink = Arc::clone(&stderr_tail);
        let stderr_thread = thread::spawn(move || drain_stderr(stderr, &sink));

        Ok(Self {
            child,
            stdin: Some(stdin),
            stdout: BufReader::new(stdout),
            stderr_tail,
            stderr_thread: Some(stderr_thread),
            closed: false,
        })
    }

    /// Current stderr tail, for diagnostics.
    pub fn stderr_tail(&self) -> String {
        self.stderr_tail
            .lock()
            .map(|text| text.clone())
            .unwrap_or_default()
    }

    fn write_message(&mut self, msg: &Value) -> Result<()> {
        let stdin = self
            .stdin
            .as_mut()
            .ok_or_else(|| anyhow!("transport is closed"))?;
        let line = serde_json::to_string(msg).context("serializing JSON-RPC message")?;
        stdin
            .write_all(line.as_bytes())
            .context("writing to idalib-mcp stdin")?;
        stdin.write_all(b"\n").context("writing newline")?;
        stdin.flush().context("flushing idalib-mcp stdin")
    }
}

impl Transport for StdioTransport {
    fn request(&mut self, msg: &Value) -> Result<Value> {
        let expected_id = msg.get("id").cloned();
        self.write_message(msg)?;
        if expected_id.is_none() {
            return Ok(Value::Null);
        }

        loop {
            let mut line = String::new();
            let read = self
                .stdout
                .read_line(&mut line)
                .context("reading from idalib-mcp stdout")?;
            if read == 0 {
                let status = self.child.try_wait().ok().flatten();
                bail!(
                    "idalib-mcp closed stdout ({status:?}); stderr tail:\n{}",
                    self.stderr_tail()
                );
            }
            let trimmed = line.trim();
            if trimmed.is_empty() {
                continue;
            }
            let value: Value = serde_json::from_str(trimmed)
                .with_context(|| format!("invalid JSON from idalib-mcp: {trimmed}"))?;
            // Server notifications carry no id: skip them.
            if value.get("id").is_none() {
                continue;
            }
            if value.get("id") == expected_id.as_ref() {
                return Ok(value);
            }
            // A stale response for another request: keep reading.
        }
    }

    fn close(&mut self) -> Result<()> {
        if self.closed {
            return Ok(());
        }
        self.closed = true;
        drop(self.stdin.take());
        let _ = self.child.kill();
        let _ = self.child.wait();
        if let Some(handle) = self.stderr_thread.take() {
            let _ = handle.join();
        }
        Ok(())
    }
}

impl Drop for StdioTransport {
    fn drop(&mut self) {
        let _ = self.close();
    }
}

fn drain_stderr(mut stderr: impl Read, sink: &Arc<Mutex<String>>) {
    let mut chunk = [0_u8; 1_024];
    loop {
        match stderr.read(&mut chunk) {
            Ok(0) | Err(_) => break,
            Ok(count) => {
                if let Ok(mut tail) = sink.lock() {
                    tail.push_str(&String::from_utf8_lossy(&chunk[..count]));
                    if tail.len() > STDERR_TAIL {
                        let cut = tail.len() - STDERR_TAIL;
                        tail.drain(..cut);
                    }
                }
            }
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn spawn_fails_for_missing_executable() {
        let path = Path::new("C:/definitely/not/a/real/idalib-mcp.exe");
        let result = StdioTransport::spawn(path);
        assert!(result.is_err());
        let err = result.err().unwrap();
        assert!(err.to_string().contains("spawning"));
    }
}
