//! Naming policy: the gate between a proposal and an IDA write.
//!
//! The rules are deliberately mechanical so they can run in CI and in the MCP
//! server without an LLM.

use std::collections::HashMap;
use std::fmt;

use crate::address::Cpu;
use crate::confidence::Confidence;
use crate::symbol::{Symbol, SymbolState};

/// Severity of a naming issue.
#[derive(Debug, Clone, Copy, PartialEq, Eq, PartialOrd, Ord)]
pub enum IssueSeverity {
    Warning,
    Error,
}

impl fmt::Display for IssueSeverity {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        match self {
            Self::Warning => f.write_str("warning"),
            Self::Error => f.write_str("error"),
        }
    }
}

/// A problem found in a single name.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct NameIssue {
    pub severity: IssueSeverity,
    pub code: &'static str,
    pub message: String,
}

impl NameIssue {
    fn error(code: &'static str, message: impl Into<String>) -> Self {
        Self {
            severity: IssueSeverity::Error,
            code,
            message: message.into(),
        }
    }

    fn warning(code: &'static str, message: impl Into<String>) -> Self {
        Self {
            severity: IssueSeverity::Warning,
            code,
            message: message.into(),
        }
    }
}

/// An issue that spans several symbols.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct BatchIssue {
    pub severity: IssueSeverity,
    pub code: &'static str,
    pub message: String,
}

impl BatchIssue {
    fn error(code: &'static str, message: impl Into<String>) -> Self {
        Self {
            severity: IssueSeverity::Error,
            code,
            message: message.into(),
        }
    }

    fn warning(code: &'static str, message: impl Into<String>) -> Self {
        Self {
            severity: IssueSeverity::Warning,
            code,
            message: message.into(),
        }
    }
}

const MAX_NAME_LEN: usize = 63;

const C_KEYWORDS: &[&str] = &[
    "auto",
    "break",
    "case",
    "char",
    "const",
    "continue",
    "default",
    "do",
    "double",
    "else",
    "enum",
    "extern",
    "float",
    "for",
    "goto",
    "if",
    "inline",
    "int",
    "long",
    "register",
    "restrict",
    "return",
    "short",
    "signed",
    "sizeof",
    "static",
    "struct",
    "switch",
    "typedef",
    "union",
    "unsigned",
    "void",
    "volatile",
    "while",
    "bool",
    "true",
    "false",
    "nullptr",
    "class",
    "namespace",
    "template",
    "this",
    "new",
    "delete",
    "operator",
    "public",
    "private",
    "protected",
    "virtual",
];

/// Check one name against the policy.
#[must_use]
pub fn check_name(cpu: Cpu, name: &str, confidence: Confidence) -> Vec<NameIssue> {
    let mut issues = Vec::new();

    if name.is_empty() {
        issues.push(NameIssue::error("empty", "name is empty"));
        return issues;
    }
    if name.len() > MAX_NAME_LEN {
        issues.push(NameIssue::error(
            "too_long",
            format!("name is {} bytes, limit is {MAX_NAME_LEN}", name.len()),
        ));
    }
    if !name.is_ascii() {
        issues.push(NameIssue::error("not_ascii", "name must be ASCII"));
    }

    let has_maybe = name.ends_with("_maybe");
    let stem = name.strip_suffix("_maybe").unwrap_or(name);

    if !is_snake_case(stem) {
        issues.push(NameIssue::error(
            "not_snake_case",
            format!("{stem:?} is not snake_case (expected [a-z0-9][a-z0-9_]*)"),
        ));
    }

    let prefix = cpu.prefix();
    if !stem.starts_with(prefix.as_ref()) || stem.len() == prefix.len() {
        issues.push(NameIssue::error(
            "wrong_prefix",
            format!("{cpu} symbols must start with {prefix:?} and have a stem"),
        ));
    }

    if C_KEYWORDS.contains(&stem) {
        issues.push(NameIssue::error(
            "reserved_identifier",
            format!("{stem:?} is a C keyword"),
        ));
    }
    if stem.contains("__") {
        issues.push(NameIssue::warning(
            "double_underscore",
            "double underscore is reserved to the implementation",
        ));
    }
    if stem.ends_with('_') {
        issues.push(NameIssue::warning(
            "trailing_underscore",
            "trailing underscore is easy to confuse",
        ));
    }

    if confidence.requires_maybe_suffix() && !has_maybe {
        issues.push(NameIssue::error(
            "missing_maybe_suffix",
            format!("confidence {confidence} is below 0.75, the name must end with _maybe"),
        ));
    }
    if !confidence.requires_maybe_suffix() && has_maybe {
        issues.push(NameIssue::warning(
            "unexpected_maybe_suffix",
            format!("confidence {confidence} is high, drop the _maybe suffix"),
        ));
    }

    issues
}

fn is_snake_case(text: &str) -> bool {
    let mut chars = text.chars();
    match chars.next() {
        Some(c) if c.is_ascii_lowercase() || c.is_ascii_digit() => {}
        _ => return false,
    }
    chars.all(|c| c.is_ascii_lowercase() || c.is_ascii_digit() || c == '_')
}

/// Check a whole batch: per-name rules plus cross-symbol consistency.
#[must_use]
pub fn check_batch(symbols: &[Symbol]) -> Vec<BatchIssue> {
    let mut issues = Vec::new();
    let mut by_name: HashMap<(Cpu, &str), u64> = HashMap::new();
    let mut by_addr: HashMap<(Cpu, String, u32), u64> = HashMap::new();

    for sym in symbols {
        for name_issue in check_name(sym.at.cpu, &sym.name, sym.confidence) {
            issues.push(BatchIssue {
                severity: name_issue.severity,
                code: name_issue.code,
                message: format!("{} ({}): {}", sym.id, sym.at, name_issue.message),
            });
        }

        if sym.state == SymbolState::Validated && !sym.confidence.may_write_to_ida() {
            issues.push(BatchIssue::error(
                "validated_below_threshold",
                format!(
                    "{} ({}) is Validated with confidence {} (needs >= 0.60)",
                    sym.id, sym.at, sym.confidence
                ),
            ));
        }
        if sym.state == SymbolState::Hypothesis && !sym.confidence.requires_maybe_suffix() {
            issues.push(BatchIssue::warning(
                "hypothesis_high_confidence",
                format!(
                    "{} ({}) is Hypothesis but has confidence {}",
                    sym.id, sym.at, sym.confidence
                ),
            ));
        }
        if sym.evidence.is_empty() {
            issues.push(BatchIssue::warning(
                "no_evidence",
                format!("{} ({}) has no evidence", sym.id, sym.at),
            ));
        }
        if sym.is_locked() && sym.confidence.requires_maybe_suffix() {
            issues.push(BatchIssue::warning(
                "locked_maybe",
                format!(
                    "{} ({}) is Locked but carries a _maybe suffix",
                    sym.id, sym.at
                ),
            ));
        }

        let name_key = (sym.at.cpu, sym.name.as_str());
        if let Some(previous) = by_name.insert(name_key, sym.id.0) {
            issues.push(BatchIssue::error(
                "duplicate_name",
                format!(
                    "{} and {} share the name {:?} on {}",
                    previous, sym.id, sym.name, sym.at.cpu
                ),
            ));
        }

        let addr_key = (sym.at.cpu, sym.at.space.to_string(), sym.at.addr);
        if let Some(previous) = by_addr.insert(addr_key, sym.id.0) {
            issues.push(BatchIssue::warning(
                "duplicate_address",
                format!(
                    "{} and {} both name {} (aliases are allowed but must be explicit)",
                    previous, sym.id, sym.at
                ),
            ));
        }
    }

    issues
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::address::{Address, Space};
    use crate::evidence::Evidence;
    use crate::symbol::{SymbolId, SymbolKind};

    fn sym(id: u64, name: &str, cpu: Cpu, addr: u32) -> Symbol {
        Symbol {
            id: SymbolId(id),
            at: Address::new(cpu, Space::Ram, addr).unwrap(),
            kind: SymbolKind::Global,
            name: name.to_owned(),
            signature: None,
            ty: None,
            summary: None,
            confidence: Confidence::new(0.9),
            state: SymbolState::Validated,
            evidence: vec![Evidence::Inference {
                rule: "test".to_owned(),
                detail: "fixture".to_owned(),
            }],
            aliases: Vec::new(),
            tags: Vec::new(),
        }
    }

    #[test]
    fn accepts_a_good_name() {
        assert_eq!(
            check_name(Cpu::Master, "m_levels_started", Confidence::new(0.9)),
            Vec::new()
        );
    }

    #[test]
    fn rejects_wrong_prefix_and_casing() {
        let codes: Vec<_> = check_name(Cpu::Master, "snd_ym2203_write", Confidence::new(1.0))
            .into_iter()
            .map(|i| i.code)
            .collect();
        assert!(codes.contains(&"wrong_prefix"));

        let codes: Vec<_> = check_name(Cpu::Sound, "SndWrite", Confidence::new(1.0))
            .into_iter()
            .map(|i| i.code)
            .collect();
        assert!(codes.contains(&"not_snake_case"));
    }

    #[test]
    fn enforces_maybe_suffix() {
        let codes: Vec<_> = check_name(Cpu::Master, "m_unknown_thing", Confidence::new(0.4))
            .into_iter()
            .map(|i| i.code)
            .collect();
        assert!(codes.contains(&"missing_maybe_suffix"));
        assert_eq!(
            check_name(Cpu::Master, "m_unknown_thing_maybe", Confidence::new(0.4)),
            Vec::new()
        );
    }

    #[test]
    fn batch_detects_duplicates() {
        let symbols = vec![
            sym(1, "m_counter", Cpu::Master, 0xE600),
            sym(2, "m_counter", Cpu::Master, 0xE601),
            sym(3, "s_counter", Cpu::Slave, 0xE600),
        ];
        let issues = check_batch(&symbols);
        assert!(issues.iter().any(|i| i.code == "duplicate_name"));
        assert!(!issues.iter().any(|i| i.code == "duplicate_address"));
    }

    #[test]
    fn batch_flags_validated_below_threshold() {
        let mut s = sym(1, "m_counter", Cpu::Master, 0xE600);
        s.confidence = Confidence::new(0.5);
        let issues = check_batch(&[s]);
        assert!(issues.iter().any(|i| i.code == "validated_below_threshold"));
    }
}
