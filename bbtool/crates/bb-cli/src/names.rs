//! `bbtool names …` commands: rule-based proposals.

use std::path::Path;

use anyhow::{Context, Result};
use bb_model::{Cpu, SymbolBatch};
use bb_naming::{NamingContext, propose};

use crate::analyze;

/// Options of `bbtool names propose`.
pub struct ProposeRequest<'a> {
    pub project: Option<&'a Path>,
    pub cpu: Cpu,
    pub bank: u8,
    pub seeds: &'a [u16],
    pub baseline: Option<&'a Path>,
    pub out: Option<&'a Path>,
}

pub fn propose_cmd(request: &ProposeRequest<'_>) -> Result<()> {
    let loaded = analyze::load_program(
        request.project,
        request.cpu,
        request.bank,
        request.seeds,
        request.baseline,
    )?;

    let baseline = match request.baseline {
        Some(path) if path.is_file() => crate::load_batch(path)?,
        _ => SymbolBatch::new(Vec::new()),
    };

    let result = propose(&NamingContext {
        profile: &loaded.profile,
        program: &loaded.program,
        cpu: request.cpu,
        bank: request.bank,
        baseline: &baseline,
    });

    let out = request.out.map_or_else(
        || analyze::default_proposals_path(request.cpu),
        Path::to_path_buf,
    );
    if let Some(parent) = out.parent()
        && !parent.as_os_str().is_empty()
    {
        std::fs::create_dir_all(parent)
            .with_context(|| format!("creating {}", parent.display()))?;
    }
    std::fs::write(&out, serde_json::to_string_pretty(&result.batch)?)
        .with_context(|| format!("writing {}", out.display()))?;

    println!(
        "{}: {} accepted, {} rejected, {} symbols -> {}",
        loaded.profile.id,
        result.report.accepted,
        result.report.rejected,
        result.batch.symbols.len(),
        out.display()
    );
    for (rule, count) in &result.report.by_rule {
        println!("  {rule:<12} {count}");
    }
    for issue in result.report.issues.iter().take(20) {
        println!("  note: {issue}");
    }
    if result.report.issues.len() > 20 {
        println!("  … {} more notes", result.report.issues.len() - 20);
    }
    Ok(())
}
