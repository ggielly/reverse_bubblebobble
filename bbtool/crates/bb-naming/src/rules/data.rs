//! Data rule: name RAM and shared RAM addresses that the program reads or
//! writes, with the reference mix deciding the prefix.

use bb_analysis::XrefKind;
use bb_model::{Address, Confidence, Evidence, Space, SymbolKind, SymbolState, TypeRef};

use crate::registry::NameRegistry;
use crate::{Candidate, NamingContext, join_name};

/// How many reference sites are quoted as evidence.
const MAX_EVIDENCE_SITES: usize = 3;

/// Propose a global for every well-referenced RAM target.
#[must_use]
pub fn propose(context: &NamingContext<'_>, registry: &NameRegistry) -> Vec<Candidate> {
    let prefix = context.cpu.prefix();
    let mut out = Vec::new();

    for target in context.program.xrefs.targets() {
        let Some(space) = context
            .profile
            .space_of(context.cpu, u32::from(target), context.bank)
        else {
            continue;
        };
        if !matches!(space, Space::Ram | Space::SharedRam) {
            continue;
        }
        let Ok(at) = Address::new(context.cpu, space, u32::from(target)) else {
            continue;
        };
        if registry.is_named(at) || registry.is_near_named(at) {
            continue;
        }

        let (reads, writes, sites) = count_refs(context, target);
        let total = reads + writes;
        let Some((stem, confidence)) = classify(target, reads, writes) else {
            continue;
        };
        if total == 0 {
            continue;
        }

        let dominant = if reads >= writes { "read" } else { "write" };
        let evidence: Vec<Evidence> = sites
            .iter()
            .take(MAX_EVIDENCE_SITES)
            .map(|(from, label)| Evidence::Inference {
                rule: "data".to_owned(),
                detail: format!("{label} at 0x{from:04X}"),
            })
            .collect();

        out.push(Candidate {
            at,
            kind: SymbolKind::Global,
            name: join_name(&prefix, &stem),
            confidence: Confidence::new(confidence),
            state: SymbolState::Proposed,
            evidence,
            summary: Some(format!(
                "{dominant}-dominant global at {}: {reads} read(s), {writes} write(s)",
                at.addr
            )),
            ty: Some(TypeRef::U8),
            rule: "data",
        });
    }

    out
}

fn classify(target: u16, reads: u32, writes: u32) -> Option<(String, f32)> {
    let total = reads + writes;
    if total >= 4 {
        Some((format!("var_{target:04x}_maybe"), 0.7))
    } else if writes >= 2 && reads == 0 {
        Some((format!("out_{target:04x}_maybe"), 0.65))
    } else if reads >= 2 && writes == 0 {
        Some((format!("in_{target:04x}_maybe"), 0.6))
    } else {
        None
    }
}

fn count_refs(context: &NamingContext<'_>, target: u16) -> (u32, u32, Vec<(u16, &'static str)>) {
    let mut reads = 0_u32;
    let mut writes = 0_u32;
    let mut sites = Vec::new();
    for xref in context.program.xrefs.to(target) {
        match xref.kind {
            XrefKind::Read | XrefKind::Pointer => {
                reads += 1;
                sites.push((xref.from, "read"));
            }
            XrefKind::Write => {
                writes += 1;
                sites.push((xref.from, "write"));
            }
            XrefKind::Execute | XrefKind::Port => {}
        }
    }
    (reads, writes, sites)
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn reference_mix_selects_the_prefix() {
        assert_eq!(
            classify(0xE000, 2, 3),
            Some(("var_e000_maybe".to_owned(), 0.7))
        );
        assert_eq!(
            classify(0xE001, 0, 2),
            Some(("out_e001_maybe".to_owned(), 0.65))
        );
        assert_eq!(
            classify(0xE002, 2, 0),
            Some(("in_e002_maybe".to_owned(), 0.6))
        );
        assert_eq!(
            classify(0xE003, 1, 0),
            None,
            "a single reference is not enough"
        );
        assert_eq!(classify(0xE004, 1, 2), None, "mixed low counts are noisy");
    }
}
