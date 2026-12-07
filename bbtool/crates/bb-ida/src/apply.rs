//! Validated write path: policy check, backup, rename, save, journal.
//!
//! Safety is the point of this module. The order is fixed:
//!
//! 1. [`bb_model::check_batch`] runs on the whole batch (or only on the
//!    symbols selected for change when [`ApplyOptions::check_only_candidates`]
//!    is set); any error aborts unless
//!    [`ApplyOptions::allow_policy_errors`] is set.
//! 2. Non-writable symbols and `Locked` ones are skipped (the latter unless
//!    [`ApplyOptions::overwrite_locked`], or unless the symbol carries the
//!    `auto_generated` tag: an IDA-invented name is always renameable).
//! 3. [`ApplyOptions::dry_run`] is `true` by default: the report lists the
//!    planned changes and the transport is never touched.
//! 4. A real apply backs up the database **before** the first write, then
//!    calls `rename`, `set_comments` and `idb_save`.
//! 5. Every change is appended to a JSONL journal, dry run or not.
//!
//! # Old names
//!
//! A [`bb_model::Symbol`] is keyed by `(cpu, space, addr)` and does not carry
//! the name currently stored in IDA. For a global rename the old name is taken
//! from `aliases[0]`, falling back to `name`. A caller that renames data must
//! therefore record the current IDA name in `aliases`; functions are renamed by
//! address and need no old name.

use std::path::PathBuf;

use anyhow::{Context, Result, anyhow, bail};
use bb_model::{
    BatchIssue, Evidence, IssueSeverity, SymbolBatch, SymbolId, SymbolKind, SymbolState,
    check_batch,
};
use serde::Serialize;

use crate::backup::backup_database;
use crate::baseline::AUTO_GENERATED_TAG;
use crate::client::McpClient;
use crate::journal::{Journal, RenameRecord, record};
use crate::tools::{self, CommentItem, RenameItem, RenameKind};
use crate::transport::Transport;

/// Options of [`apply_names`].
#[derive(Debug, Clone)]
#[allow(clippy::struct_excessive_bools)] // one boolean per independent safety switch
pub struct ApplyOptions {
    /// Plan only; never touch the transport. Defaults to `true`.
    pub dry_run: bool,
    /// Apply even when `check_batch` reports errors.
    pub allow_policy_errors: bool,
    /// Rename symbols whose state is `Locked`.
    ///
    /// Imported baseline symbols tagged [`AUTO_GENERATED_TAG`] are the
    /// exception: IDA's own `sub_…`/`loc_…` names may always be replaced
    /// without this flag. Human `Locked` names still require it.
    pub overwrite_locked: bool,
    /// Run the naming policy on the symbols that would change only.
    ///
    /// `false` (default) keeps the historical behaviour: `check_batch` runs on
    /// the whole batch and baseline noise aborts the call. `true` filters the
    /// batch down to planned candidates first, so untouched locked symbols
    /// cannot block an apply.
    pub check_only_candidates: bool,
    /// Path of the `.i64`/`.idb`; required for a real apply.
    pub db_path: Option<PathBuf>,
    /// Root for the timestamped backup; defaults to `<db dir>/backups`.
    pub backup_root: Option<PathBuf>,
    /// Journal directory; required for a real apply.
    pub journal_dir: Option<PathBuf>,
}

impl Default for ApplyOptions {
    fn default() -> Self {
        Self {
            dry_run: true,
            allow_policy_errors: false,
            overwrite_locked: false,
            check_only_candidates: false,
            db_path: None,
            backup_root: None,
            journal_dir: None,
        }
    }
}

impl ApplyOptions {
    /// Options with `dry_run = true` and no write location.
    pub fn dry_run() -> Self {
        Self::default()
    }
}

/// A rename that will be (or was) sent to IDA.
#[derive(Debug, Clone, PartialEq, Serialize)]
pub struct PlannedChange {
    pub id: SymbolId,
    pub addr: String,
    pub kind: String,
    pub old_name: String,
    pub new_name: String,
    pub reason: String,
    pub evidence: Vec<String>,
}

/// A symbol deliberately left untouched.
#[derive(Debug, Clone, PartialEq, Eq, Serialize)]
pub struct SkippedSymbol {
    pub id: SymbolId,
    pub addr: String,
    pub name: String,
    pub reason: String,
}

/// Outcome of [`apply_names`].
#[derive(Debug, Clone, PartialEq)]
pub struct ApplyReport {
    pub dry_run: bool,
    pub changes: Vec<PlannedChange>,
    pub skipped: Vec<SkippedSymbol>,
    pub policy_issues: Vec<BatchIssue>,
    pub backup: Option<PathBuf>,
    pub journal: Option<PathBuf>,
}

/// Validate, plan and (unless dry run) apply a symbol batch.
pub fn apply_names<T: Transport>(
    client: &mut McpClient<T>,
    database: &str,
    batch: &SymbolBatch,
    opts: &ApplyOptions,
) -> Result<ApplyReport> {
    let (changes, skipped) = plan(batch, opts);
    let issues = policy_gate(batch, &changes, opts)?;

    if opts.dry_run {
        let journal = journal_changes(database, &changes, opts, true)?;
        return Ok(ApplyReport {
            dry_run: true,
            changes,
            skipped,
            policy_issues: issues,
            backup: None,
            journal,
        });
    }

    if changes.is_empty() {
        return Ok(ApplyReport {
            dry_run: false,
            changes,
            skipped,
            policy_issues: issues,
            backup: None,
            journal: None,
        });
    }

    let (backup, journal) = execute(client, database, batch, opts, &changes)?;
    Ok(ApplyReport {
        dry_run: false,
        changes,
        skipped,
        policy_issues: issues,
        backup: Some(backup),
        journal,
    })
}

fn policy_gate(
    batch: &SymbolBatch,
    changes: &[PlannedChange],
    opts: &ApplyOptions,
) -> Result<Vec<BatchIssue>> {
    // IDA's own generated names are not human claims: the gate only sees the
    // symbols selected for change when `check_only_candidates` is on, so an
    // untouched baseline entry cannot abort the apply.
    let checked: Vec<bb_model::Symbol> = if opts.check_only_candidates {
        let candidate_ids: std::collections::HashSet<SymbolId> =
            changes.iter().map(|change| change.id).collect();
        batch
            .symbols
            .iter()
            .filter(|symbol| candidate_ids.contains(&symbol.id))
            .cloned()
            .collect()
    } else {
        batch.symbols.clone()
    };
    let issues = check_batch(&checked);
    if opts.allow_policy_errors {
        return Ok(issues);
    }
    let messages: Vec<String> = issues
        .iter()
        .filter(|issue| issue.severity == IssueSeverity::Error)
        .map(|issue| format!("{}: {}", issue.code, issue.message))
        .collect();
    if messages.is_empty() {
        return Ok(issues);
    }
    bail!(
        "naming policy rejected the batch ({} error(s)): {}",
        messages.len(),
        messages.join(" | ")
    );
}

fn plan(batch: &SymbolBatch, opts: &ApplyOptions) -> (Vec<PlannedChange>, Vec<SkippedSymbol>) {
    let mut changes = Vec::new();
    let mut skipped = Vec::new();
    for symbol in &batch.symbols {
        let address = symbol.at.key();
        let mut skip = |reason: String| {
            skipped.push(SkippedSymbol {
                id: symbol.id,
                addr: address.clone(),
                name: symbol.name.clone(),
                reason,
            });
        };
        if !symbol.state.writable() {
            skip(format!("state {:?} is not writable", symbol.state));
            continue;
        }
        if symbol.state == SymbolState::Locked
            && !opts.overwrite_locked
            && !symbol.tags.iter().any(|tag| tag == AUTO_GENERATED_TAG)
        {
            skip("locked symbol, overwrite_locked is off".to_owned());
            continue;
        }
        if !symbol.confidence.may_write_to_ida() {
            skip(format!(
                "confidence {} is below the write threshold",
                symbol.confidence
            ));
            continue;
        }
        changes.push(PlannedChange {
            id: symbol.id,
            addr: address,
            kind: kind_label(symbol.kind).to_owned(),
            old_name: symbol
                .aliases
                .first()
                .cloned()
                .unwrap_or_else(|| symbol.name.clone()),
            new_name: symbol.name.clone(),
            reason: format!("state {:?}, confidence {}", symbol.state, symbol.confidence),
            evidence: symbol.evidence.iter().map(Evidence::summary).collect(),
        });
    }
    (changes, skipped)
}

fn execute<T: Transport>(
    client: &mut McpClient<T>,
    database: &str,
    batch: &SymbolBatch,
    opts: &ApplyOptions,
    changes: &[PlannedChange],
) -> Result<(PathBuf, Option<PathBuf>)> {
    let db_path = opts
        .db_path
        .as_ref()
        .ok_or_else(|| anyhow!("db_path is required for a real apply"))?;
    if opts.journal_dir.is_none() {
        bail!("journal_dir is required for a real apply");
    }
    let backup_root = opts.backup_root.clone().unwrap_or_else(|| {
        db_path
            .parent()
            .unwrap_or_else(|| std::path::Path::new("."))
            .join("backups")
    });

    // Backup first: nothing is written before a restorable copy exists.
    let backup = backup_database(db_path, &backup_root)
        .with_context(|| format!("backing up {}", db_path.display()))?;

    let rename_items = changes_to_rename_items(changes);
    let outcome = tools::rename_with(
        client,
        database,
        &rename_items,
        false,
        opts.overwrite_locked,
    )
    .context("renaming symbols in IDA")?;
    if outcome.failed > 0 || !outcome.errors.is_empty() {
        let failed = outcome
            .failed
            .max(u64::try_from(outcome.errors.len()).unwrap_or(u64::MAX));
        bail!(
            "rename failed for {failed} item(s): {}",
            outcome.errors.join(" | ")
        );
    }

    let comments = comments_for(&batch.symbols);
    if !comments.is_empty() {
        tools::set_comments(client, database, &comments).context("setting comments")?;
    }
    tools::idb_save(client, database).context("saving the IDA database")?;

    let journal = journal_changes(database, changes, opts, false)?;
    Ok((backup, journal))
}

fn kind_label(kind: SymbolKind) -> &'static str {
    match kind {
        SymbolKind::Function => "function",
        _ => "global",
    }
}

fn changes_to_rename_items(changes: &[PlannedChange]) -> Vec<RenameItem> {
    changes
        .iter()
        .map(|change| match change.kind.as_str() {
            "function" => RenameItem {
                addr: ida_address(&change.addr),
                old: None,
                new: change.new_name.clone(),
                kind: RenameKind::Function,
            },
            _ => RenameItem {
                addr: ida_address(&change.addr),
                old: Some(change.old_name.clone()),
                new: change.new_name.clone(),
                kind: RenameKind::Data,
            },
        })
        .collect()
}

/// Translate `master:bank0:0x1234` back to an IDA address string.
fn ida_address(key: &str) -> String {
    key.rsplit(':').next().unwrap_or(key).to_owned()
}

fn comments_for(symbols: &[bb_model::Symbol]) -> Vec<CommentItem> {
    symbols
        .iter()
        .filter_map(|symbol| {
            symbol.summary.as_ref().map(|summary| CommentItem {
                addr: format!("0x{:04X}", symbol.at.addr),
                comment: summary.clone(),
            })
        })
        .collect()
}

fn journal_changes(
    database: &str,
    changes: &[PlannedChange],
    opts: &ApplyOptions,
    dry_run: bool,
) -> Result<Option<PathBuf>> {
    let Some(directory) = &opts.journal_dir else {
        return Ok(None);
    };
    let journal = Journal::new(directory);
    let mut last = None;
    for change in changes {
        let entry: RenameRecord = record(
            database,
            &change.addr,
            &change.kind,
            &change.old_name,
            &change.new_name,
            &change.reason,
            change.evidence.clone(),
            dry_run,
        );
        last = Some(journal.append(&entry)?);
    }
    Ok(last)
}
