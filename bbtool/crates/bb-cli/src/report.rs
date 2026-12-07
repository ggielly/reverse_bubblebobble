//! `bbtool report`: Markdown report per CPU.

use std::collections::BTreeMap;
use std::fmt::Write as _;
use std::path::{Path, PathBuf};

use anyhow::{Context, Result};
use bb_model::{Cpu, Symbol, SymbolBatch, SymbolKind};

use crate::analyze;

/// Options of `bbtool report`.
pub struct ReportRequest<'a> {
    pub project: Option<&'a Path>,
    pub cpu: Cpu,
    pub bank: u8,
    pub seeds: &'a [u16],
    pub baseline: Option<&'a Path>,
    pub symbols: Option<&'a Path>,
    pub out: Option<&'a Path>,
}

#[allow(clippy::too_many_lines)]
pub fn report_cmd(request: &ReportRequest<'_>) -> Result<()> {
    let loaded = analyze::load_program(
        request.project,
        request.cpu,
        request.bank,
        request.seeds,
        request.baseline,
    )?;
    let batch = match request.symbols {
        Some(path) => crate::load_batch(path)?,
        None => SymbolBatch::new(Vec::new()),
    };

    let cpu_profile = loaded.profile.cpu(request.cpu);
    let stats = bb_analysis::discovery_stats(&loaded.program);

    let mut md = String::new();
    let _ = writeln!(
        md,
        "# Rapport {} — {}\n",
        request.cpu, loaded.profile.description
    );
    let _ = writeln!(md, "| Champ | Valeur |");
    let _ = writeln!(md, "|---|---|");
    let _ = writeln!(md, "| Machine | `{}` |", loaded.profile.id);
    let _ = writeln!(md, "| MAME | {} |", loaded.profile.mame_version);
    let _ = writeln!(md, "| Driver | `{}` |", loaded.profile.source_file);
    if let Some(cpu) = cpu_profile {
        let _ = writeln!(
            md,
            "| CPU | {} ({}) @ {} Hz |",
            cpu.slot,
            cpu.kind.label(),
            cpu.clock_hz
        );
        let _ = writeln!(md, "| Banque analysée | {} |", request.bank);
    }
    let _ = writeln!(md);

    let _ = writeln!(md, "## Couverture\n");
    let _ = writeln!(
        md,
        "| Fonctions | Blocs | Instructions | Tables | Xrefs | Non résolu |"
    );
    let _ = writeln!(md, "|---:|---:|---:|---:|---:|---:|");
    let _ = writeln!(
        md,
        "| {} | {} | {} | {} | {} | {} |\n",
        stats.functions,
        stats.blocks,
        stats.instructions,
        stats.jump_tables,
        stats.xrefs,
        stats.unresolved
    );

    let named = batch.symbols.len();
    let mut by_kind: BTreeMap<&'static str, Vec<&Symbol>> = BTreeMap::new();
    for symbol in &batch.symbols {
        by_kind
            .entry(kind_label(symbol.kind))
            .or_default()
            .push(symbol);
    }

    let _ = writeln!(
        md,
        "## Symboles ({named} nommés, {} fonctions découvertes)\n",
        stats.functions
    );
    if batch.symbols.is_empty() {
        let _ = writeln!(md, "_Aucun lot de symboles fourni (`--symbols`)._\n");
    }
    for (kind, mut symbols) in by_kind {
        symbols.sort_by_key(|symbol| (symbol.at.space, symbol.at.addr));
        let _ = writeln!(md, "### {kind}\n");
        let _ = writeln!(md, "| Adresse | Nom | Confiance | État | Preuves |");
        let _ = writeln!(md, "|---|---|---:|---|---|");
        for symbol in symbols {
            let evidence = if symbol.evidence.is_empty() {
                "—".to_owned()
            } else {
                symbol
                    .evidence
                    .iter()
                    .map(bb_model::Evidence::summary)
                    .collect::<Vec<_>>()
                    .join("<br>")
            };
            let _ = writeln!(
                md,
                "| `{}` | `{}` | {} ({}) | {:?} | {} |",
                symbol.at,
                symbol.name,
                symbol.confidence,
                symbol.confidence.band().label(),
                symbol.state,
                evidence
            );
        }
        let _ = writeln!(md);
    }

    let mut bands: BTreeMap<&'static str, usize> = BTreeMap::new();
    for symbol in &batch.symbols {
        *bands.entry(symbol.confidence.band().label()).or_default() += 1;
    }
    let _ = writeln!(md, "## Distribution de confiance\n");
    let _ = writeln!(md, "| Bande | Symboles |");
    let _ = writeln!(md, "|---|---:|");
    for (band, count) in bands {
        let _ = writeln!(md, "| {band} | {count} |");
    }
    let _ = writeln!(md);

    let unresolved: Vec<_> = loaded.program.unresolved().collect();
    let _ = writeln!(md, "## Sauts non résolus\n");
    if unresolved.is_empty() {
        let _ = writeln!(md, "_Aucun._\n");
    } else {
        let _ = writeln!(md, "| Site | Fonction | Raison |");
        let _ = writeln!(md, "|---|---|---|");
        for (function, item) in &unresolved {
            let _ = writeln!(
                md,
                "| `{:#06X}` | `{:#06X}` | {} |",
                item.at, function.entry, item.reason
            );
        }
        let _ = writeln!(md);
    }

    let _ = writeln!(md, "## Tables de saut\n");
    if loaded.program.jump_tables.is_empty() {
        let _ = writeln!(md, "_Aucune._\n");
    } else {
        let _ = writeln!(md, "| Table | Source | Entrées |");
        let _ = writeln!(md, "|---|---|---:|");
        for table in &loaded.program.jump_tables {
            let _ = writeln!(
                md,
                "| `{:#06X}` | `{:#06X}` | {} |",
                table.at,
                table.source,
                table.entries.len()
            );
        }
        let _ = writeln!(md);
    }

    if let Some(path) = request.baseline
        && path.is_file()
    {
        let baseline = crate::load_batch(path)?;
        let locked = baseline
            .symbols
            .iter()
            .filter(|symbol| symbol.state == bb_model::SymbolState::Locked)
            .count();
        let _ = writeln!(
            md,
            "## Baseline IDA\n\n- {} symboles importés, {} verrouillés\n- fichier : `{}`\n",
            baseline.symbols.len(),
            locked,
            path.display()
        );
    }

    let out = request.out.map_or_else(
        || PathBuf::from(format!("out/reports/report_{}.md", request.cpu)),
        Path::to_path_buf,
    );
    if let Some(parent) = out.parent()
        && !parent.as_os_str().is_empty()
    {
        std::fs::create_dir_all(parent)
            .with_context(|| format!("creating {}", parent.display()))?;
    }
    std::fs::write(&out, md).with_context(|| format!("writing {}", out.display()))?;
    println!("wrote {}", out.display());
    Ok(())
}

const fn kind_label(kind: SymbolKind) -> &'static str {
    match kind {
        SymbolKind::Function => "Fonctions",
        SymbolKind::Global => "Variables",
        SymbolKind::IoPort => "Entrées/sorties",
        SymbolKind::Table => "Tables",
        SymbolKind::Struct => "Structures",
        SymbolKind::Field => "Champs",
        SymbolKind::EnumConst => "Constantes",
    }
}
