//! JSONL trace records and their reader.
//!
//! One record per line, stable field order, so a trace file can be hashed and
//! compared byte for byte. The file format is:
//!
//! ```json
//! {"frame":60,"cpu":"master","pc":291,"addr":59915,"value":4}
//! ```
//!
//! `addr`/`value` are optional and omitted when absent.

use std::io::{BufRead, BufWriter, Write};
use std::path::Path;

use bb_model::Cpu;
use serde::{Deserialize, Serialize};

use crate::error::{Error, Result};

/// One execution or memory observation.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct TraceRecord {
    /// Frame counter (1-based, MAME frame boundary).
    pub frame: u64,
    /// CPU that produced the record.
    pub cpu: Cpu,
    /// Program counter.
    pub pc: u32,
    /// Observed address, when the record is a memory access.
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub addr: Option<u32>,
    /// Observed byte/word value.
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub value: Option<u32>,
}

impl TraceRecord {
    /// PC-only record.
    #[must_use]
    pub const fn new(frame: u64, cpu: Cpu, pc: u32) -> Self {
        Self {
            frame,
            cpu,
            pc,
            addr: None,
            value: None,
        }
    }

    /// Record with a memory address and value.
    #[must_use]
    pub const fn access(mut self, addr: u32, value: u32) -> Self {
        self.addr = Some(addr);
        self.value = Some(value);
        self
    }

    /// One JSONL line (without the trailing newline).
    pub fn to_json_line(&self) -> Result<String> {
        Ok(serde_json::to_string(self)?)
    }
}

/// Append-only JSONL writer.
#[derive(Debug)]
pub struct TraceWriter {
    writer: BufWriter<std::fs::File>,
    path: std::path::PathBuf,
    records: u64,
}

impl TraceWriter {
    /// Create (or truncate) `path`.
    pub fn create(path: impl AsRef<Path>) -> Result<Self> {
        let path = path.as_ref();
        if let Some(parent) = path.parent() {
            std::fs::create_dir_all(parent).map_err(|error| Error::io(parent, error))?;
        }
        let file = std::fs::File::create(path).map_err(|error| Error::io(path, error))?;
        Ok(Self {
            writer: BufWriter::new(file),
            path: path.to_path_buf(),
            records: 0,
        })
    }

    /// Append one record.
    pub fn push(&mut self, record: &TraceRecord) -> Result<()> {
        let line = record.to_json_line()?;
        self.writer
            .write_all(line.as_bytes())
            .and_then(|()| self.writer.write_all(b"\n"))
            .map_err(|error| Error::io(&self.path, error))?;
        self.records += 1;
        Ok(())
    }

    /// Flush and return the number of records written.
    pub fn finish(mut self) -> Result<u64> {
        self.writer
            .flush()
            .map_err(|error| Error::io(&self.path, error))?;
        Ok(self.records)
    }
}

/// Parse one JSONL line.
pub fn parse_line(path: &Path, line: usize, text: &str) -> Result<TraceRecord> {
    serde_json::from_str(text).map_err(|error| Error::Trace {
        path: path.to_path_buf(),
        line,
        reason: error.to_string(),
    })
}

/// Read a whole JSONL trace.
pub fn read_trace(path: impl AsRef<Path>) -> Result<Vec<TraceRecord>> {
    let path = path.as_ref();
    let file = std::fs::File::open(path).map_err(|error| Error::io(path, error))?;
    let reader = std::io::BufReader::new(file);
    let mut records = Vec::new();
    for (index, line) in reader.lines().enumerate() {
        let line = line.map_err(|error| Error::io(path, error))?;
        if line.trim().is_empty() {
            continue;
        }
        records.push(parse_line(path, index + 1, &line)?);
    }
    Ok(records)
}

/// Write a slice of records as JSONL.
pub fn write_trace(path: impl AsRef<Path>, records: &[TraceRecord]) -> Result<()> {
    let mut writer = TraceWriter::create(path)?;
    for record in records {
        writer.push(record)?;
    }
    let _ = writer.finish()?;
    Ok(())
}

#[cfg(test)]
mod tests {
    use super::*;

    fn sample() -> Vec<TraceRecord> {
        vec![
            TraceRecord::new(1, Cpu::Master, 0x0000),
            TraceRecord::new(2, Cpu::Master, 0x291).access(0xE60B, 4),
            TraceRecord::new(3, Cpu::Mcu, 0x0100),
        ]
    }

    #[test]
    fn jsonl_shape_is_stable() {
        let records = sample();
        let line = records[1].to_json_line().expect("json");
        assert_eq!(
            line,
            r#"{"frame":2,"cpu":"master","pc":657,"addr":58891,"value":4}"#
        );
        let pc_only = records[0].to_json_line().expect("json");
        assert!(!pc_only.contains("addr"));
    }

    #[test]
    fn roundtrip_file() {
        let dir = tempfile::tempdir().expect("tempdir");
        let path = dir.path().join("trace.jsonl");
        write_trace(&path, &sample()).expect("write");
        let back = read_trace(&path).expect("read");
        assert_eq!(back, sample());
    }

    #[test]
    fn malformed_line_reports_position() {
        let dir = tempfile::tempdir().expect("tempdir");
        let path = dir.path().join("bad.jsonl");
        std::fs::write(&path, "{\"frame\":1}\n").expect("write");
        let error = read_trace(&path).unwrap_err();
        match error {
            Error::Trace { line, .. } => assert_eq!(line, 1),
            other => panic!("unexpected error {other:?}"),
        }
    }

    #[test]
    fn blank_lines_are_skipped() {
        let dir = tempfile::tempdir().expect("tempdir");
        let path = dir.path().join("trace.jsonl");
        let text = format!(
            "{}\n\n{}\n",
            TraceRecord::new(1, Cpu::Sound, 1).to_json_line().unwrap(),
            TraceRecord::new(2, Cpu::Sound, 2).to_json_line().unwrap()
        );
        std::fs::write(&path, text).expect("write");
        assert_eq!(read_trace(&path).expect("read").len(), 2);
    }
}
