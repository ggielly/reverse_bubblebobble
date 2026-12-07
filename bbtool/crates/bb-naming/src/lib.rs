//! Naming engine.
//!
//! Order of trust (step J6):
//!
//! 1. hardware facts from `memmap.toml` (confidence 1.0);
//! 2. reset / RST / NMI / IRQ vectors (1.0);
//! 3. instruction patterns (`memcpy`, `memset`, VBLANK wait, input read,
//!    delay, RNG, BCD, table dispatch) (0.85–0.95);
//! 4. cross references on RAM (0.6–0.7).
//!
//! Nothing here knows a game address: every rule reads [`MachineProfile`],
//! the discovered [`Program`] and the optional baseline. Every proposal goes
//! through [`bb_model::check_name`] before it reaches the batch, and a
//! `Locked` baseline symbol is never duplicated or renamed.
//!
//! [`MachineProfile`]: bb_model::MachineProfile
//! [`Program`]: bb_analysis::Program

pub mod registry;
pub mod rules;

use std::collections::BTreeMap;

use bb_analysis::Program;
use bb_model::{
    Address, Cpu, IssueSeverity, MachineProfile, Symbol, SymbolBatch, SymbolId, SymbolKind,
    SymbolState, TypeRef, check_name,
};

pub use registry::{MAX_NAME_LEN, NameRegistry};

/// Everything a rule may look at.
#[derive(Debug, Clone, Copy)]
pub struct NamingContext<'a> {
    pub profile: &'a MachineProfile,
    pub program: &'a Program,
    pub cpu: Cpu,
    pub bank: u8,
    /// May be empty; `Locked` symbols always win.
    pub baseline: &'a SymbolBatch,
}

/// One name proposed by a rule, before uniqueness and policy checks.
#[derive(Debug, Clone, PartialEq)]
pub struct Candidate {
    pub at: Address,
    pub kind: SymbolKind,
    pub name: String,
    pub confidence: bb_model::Confidence,
    pub state: SymbolState,
    pub evidence: Vec<bb_model::Evidence>,
    pub summary: Option<String>,
    pub ty: Option<TypeRef>,
    /// Rule identifier, also used as the `by_rule` key.
    pub rule: &'static str,
}

/// What the engine produced.
#[derive(Debug, Clone, PartialEq)]
pub struct NamingResult {
    /// Only `Proposed`/`Validated`/`Locked` symbols with policy-clean names.
    pub batch: SymbolBatch,
    pub report: NamingReport,
}

/// Human-readable account of a naming run.
#[derive(Debug, Clone, Default, PartialEq, Eq)]
pub struct NamingReport {
    pub accepted: usize,
    pub rejected: usize,
    pub by_rule: BTreeMap<String, usize>,
    /// Review notes: collisions, locked skips, policy rejections.
    pub issues: Vec<String>,
}

/// Run every rule and validate the result.
#[must_use]
pub fn propose(context: &NamingContext<'_>) -> NamingResult {
    let mut registry = NameRegistry::from_baseline(context.baseline);
    let mut report = NamingReport::default();
    let mut symbols = Vec::new();

    // Rules run in decreasing confidence order, and each accepted batch is
    // registered before the next rule so lower-confidence rules cannot name
    // an address (or reuse a name) that a stronger rule already owns.
    accept(
        context,
        rules::hardware::propose(context),
        &mut registry,
        &mut report,
        &mut symbols,
    );
    accept(
        context,
        rules::vectors::propose(context),
        &mut registry,
        &mut report,
        &mut symbols,
    );
    accept(
        context,
        rules::patterns::propose(context, &registry),
        &mut registry,
        &mut report,
        &mut symbols,
    );
    accept(
        context,
        rules::data::propose(context, &registry),
        &mut registry,
        &mut report,
        &mut symbols,
    );

    NamingResult {
        batch: SymbolBatch::new(symbols),
        report,
    }
}

fn accept(
    context: &NamingContext<'_>,
    candidates: Vec<Candidate>,
    registry: &mut NameRegistry,
    report: &mut NamingReport,
    symbols: &mut Vec<Symbol>,
) {
    for candidate in candidates {
        if registry.is_locked(candidate.at) {
            report.rejected += 1;
            report.issues.push(format!(
                "skipped {} ({}): locked baseline symbol wins",
                candidate.name, candidate.at
            ));
            continue;
        }
        if registry.is_named(candidate.at) {
            report.rejected += 1;
            report.issues.push(format!(
                "skipped {} ({}): address already named",
                candidate.name, candidate.at
            ));
            continue;
        }

        let (name, collision) = registry.claim(context.cpu, &candidate.name);
        if let Some(index) = collision {
            report.issues.push(format!(
                "collision on {:?}: renamed {name} (suffix _{index})",
                candidate.name
            ));
        }

        let errors: Vec<_> = check_name(candidate.at.cpu, &name, candidate.confidence)
            .into_iter()
            .filter(|issue| issue.severity == IssueSeverity::Error)
            .collect();
        if !errors.is_empty() {
            report.rejected += 1;
            let detail = errors
                .iter()
                .map(|issue| format!("{}: {}", issue.code, issue.message))
                .collect::<Vec<_>>()
                .join("; ");
            report.issues.push(format!(
                "rejected {} ({}): policy {detail}",
                name, candidate.at
            ));
            continue;
        }

        let id = SymbolId(u64::try_from(symbols.len()).unwrap_or(u64::MAX) + 1);
        registry.reserve(candidate.at, &name);

        report.accepted += 1;
        *report.by_rule.entry(candidate.rule.to_owned()).or_default() += 1;

        symbols.push(Symbol {
            id,
            at: candidate.at,
            kind: candidate.kind,
            name,
            signature: None,
            ty: candidate.ty,
            summary: candidate.summary,
            confidence: candidate.confidence,
            state: candidate.state,
            evidence: candidate.evidence,
            aliases: Vec::new(),
            tags: vec![candidate.rule.to_owned()],
        });
    }
}

/// Split a symbolic name into `prefix` + `stem`, truncated to the policy limit
/// without cutting the prefix.
pub(crate) fn join_name(prefix: &str, stem: &str) -> String {
    let budget = MAX_NAME_LEN.saturating_sub(prefix.len());
    let stem: String = stem.chars().take(budget).collect();
    format!("{prefix}{stem}")
}

/// Normalise a MAME handler/device token into the policy alphabet.
pub(crate) fn snake_case(text: &str) -> String {
    let mut out = String::new();
    let mut previous_lower = false;
    for ch in text.chars() {
        if ch.is_ascii_alphanumeric() {
            if ch.is_ascii_uppercase() && previous_lower {
                out.push('_');
            }
            out.push(ch.to_ascii_lowercase());
            previous_lower = ch.is_ascii_lowercase() || ch.is_ascii_digit();
        } else {
            if !out.ends_with('_') && !out.is_empty() {
                out.push('_');
            }
            previous_lower = false;
        }
    }
    out.trim_matches('_').to_owned()
}

/// Build a checked address in the ROM space that contains `entry`.
pub(crate) fn rom_address(context: &NamingContext<'_>, entry: u16) -> Option<Address> {
    let space = context
        .profile
        .space_of(context.cpu, u32::from(entry), context.bank)
        .filter(|space| {
            matches!(
                space,
                bb_model::Space::RomFixed | bb_model::Space::Rom { .. }
            )
        })
        .unwrap_or(bb_model::Space::RomFixed);
    Address::new(context.cpu, space, u32::from(entry)).ok()
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn snake_case_normalises_mame_tokens() {
        assert_eq!(snake_case("bublbobl_bankswitch_w"), "bublbobl_bankswitch_w");
        assert_eq!(snake_case("watchdog::reset_w"), "watchdog_reset_w");
        assert_eq!(snake_case("YM2203DataW"), "ym2203_data_w");
        assert_eq!(
            snake_case("common_sound_semaphores_r"),
            "common_sound_semaphores_r"
        );
        assert_eq!(snake_case("  weird--name  "), "weird_name");
    }

    #[test]
    fn join_name_keeps_the_prefix() {
        let long = "x".repeat(100);
        let name = join_name("m_", &long);
        assert_eq!(name.len(), MAX_NAME_LEN);
        assert!(name.starts_with("m_"));
    }
}
