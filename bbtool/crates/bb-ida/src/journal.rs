//! Append-only JSONL journal of every rename.
//!
//! One file per UTC day: `<journal_dir>/rename-YYYYMMDD.jsonl`. Each line is a
//! [`RenameRecord`] with the timestamp, the address, the old and new names, the
//! reason, the evidence and whether the change was a dry run. The journal is
//! the human-readable counterpart of the binary backup.

use std::fs::{self, OpenOptions};
use std::io::{BufRead, BufReader, Write};
use std::path::{Path, PathBuf};

use anyhow::{Context, Result, anyhow};
use serde::{Deserialize, Serialize};

use crate::clock::Stamp;

/// One rename, as written to the journal.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
pub struct RenameRecord {
    /// RFC 3339 UTC timestamp.
    pub timestamp: String,
    /// MCP session id the command was sent to.
    pub database: String,
    /// `master:bank0:0x1234`.
    pub addr: String,
    /// `function` or `global`.
    pub kind: String,
    pub old_name: String,
    pub new_name: String,
    pub reason: String,
    #[serde(default)]
    pub evidence: Vec<String>,
    pub dry_run: bool,
}

/// Journal rooted at a directory.
#[derive(Debug, Clone)]
pub struct Journal {
    directory: PathBuf,
}

impl Journal {
    /// Create a journal writing into `directory` (created on first append).
    pub fn new(directory: impl Into<PathBuf>) -> Self {
        Self {
            directory: directory.into(),
        }
    }

    /// Directory holding the journal files.
    pub fn directory(&self) -> &Path {
        &self.directory
    }

    /// Path of the file for the current UTC day.
    pub fn today_path(&self) -> PathBuf {
        self.path_for(&Stamp::now())
    }

    fn path_for(&self, stamp: &Stamp) -> PathBuf {
        self.directory
            .join(format!("rename-{}.jsonl", stamp.compact_date()))
    }

    /// Append one record to today's file.
    pub fn append(&self, record: &RenameRecord) -> Result<PathBuf> {
        fs::create_dir_all(&self.directory)
            .with_context(|| format!("creating journal directory {}", self.directory.display()))?;
        let path = self.today_path();
        let line = serde_json::to_string(record).context("serializing rename record")?;
        let mut file = OpenOptions::new()
            .create(true)
            .append(true)
            .open(&path)
            .with_context(|| format!("opening journal {}", path.display()))?;
        writeln!(file, "{line}").with_context(|| format!("appending to {}", path.display()))?;
        Ok(path)
    }

    /// Read every journal file of the directory, in file-name order.
    pub fn read_all(&self) -> Result<Vec<RenameRecord>> {
        if !self.directory.is_dir() {
            return Ok(Vec::new());
        }
        let mut files = Vec::new();
        for entry in fs::read_dir(&self.directory)
            .with_context(|| format!("listing {}", self.directory.display()))?
        {
            let path = entry?.path();
            if path
                .file_name()
                .and_then(|name| name.to_str())
                .is_some_and(|name| name.starts_with("rename-"))
                && path
                    .extension()
                    .is_some_and(|extension| extension.eq_ignore_ascii_case("jsonl"))
            {
                files.push(path);
            }
        }
        files.sort();

        let mut records = Vec::new();
        for path in files {
            records.extend(read_file(&path)?);
        }
        Ok(records)
    }

    /// Read one specific file.
    pub fn read_file(&self, path: &Path) -> Result<Vec<RenameRecord>> {
        read_file(path)
    }
}

fn read_file(path: &Path) -> Result<Vec<RenameRecord>> {
    let file = OpenOptions::new()
        .read(true)
        .open(path)
        .with_context(|| format!("opening journal {}", path.display()))?;
    let mut records = Vec::new();
    for (index, line) in BufReader::new(file).lines().enumerate() {
        let line = line.with_context(|| format!("reading {}", path.display()))?;
        if line.trim().is_empty() {
            continue;
        }
        let record: RenameRecord = serde_json::from_str(&line)
            .map_err(|error| anyhow!("{}:{}: {error}", path.display(), index + 1))?;
        records.push(record);
    }
    Ok(records)
}

/// Build a record stamped now.
#[allow(clippy::too_many_arguments)] // a plain constructor, clearer than a builder here
pub fn record(
    database: &str,
    addr: &str,
    kind: &str,
    old_name: &str,
    new_name: &str,
    reason: &str,
    evidence: Vec<String>,
    dry_run: bool,
) -> RenameRecord {
    RenameRecord {
        timestamp: Stamp::now().rfc3339(),
        database: database.to_owned(),
        addr: addr.to_owned(),
        kind: kind.to_owned(),
        old_name: old_name.to_owned(),
        new_name: new_name.to_owned(),
        reason: reason.to_owned(),
        evidence,
        dry_run,
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn appends_two_records_and_reads_them_back() {
        let temp = tempfile::tempdir().unwrap();
        let journal = Journal::new(temp.path().join("journal"));
        let first = record(
            "db1",
            "master:bank0:0x1234",
            "function",
            "sub_1234",
            "m_reset",
            "validated",
            vec!["trace boot".to_owned()],
            true,
        );
        let second = record(
            "db1",
            "master:ram:0xE60B",
            "global",
            "byte_E60B",
            "m_levels_started",
            "validated",
            vec!["mame source".to_owned()],
            false,
        );
        let path = journal.append(&first).unwrap();
        journal.append(&second).unwrap();
        assert!(path.starts_with(journal.directory()));

        let back = journal.read_all().unwrap();
        assert_eq!(back, vec![first, second]);
    }

    #[test]
    fn missing_directory_reads_empty() {
        let temp = tempfile::tempdir().unwrap();
        let journal = Journal::new(temp.path().join("absent"));
        assert_eq!(journal.read_all().unwrap(), Vec::new());
    }
}
