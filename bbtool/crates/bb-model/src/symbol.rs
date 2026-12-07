//! Symbols, the unit of work of the whole tool.

use std::fmt;

use serde::{Deserialize, Serialize};

use crate::address::Address;
use crate::confidence::Confidence;
use crate::evidence::Evidence;

/// Stable numeric identifier inside one project database.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, PartialOrd, Ord, Serialize, Deserialize)]
#[serde(transparent)]
pub struct SymbolId(pub u64);

impl fmt::Display for SymbolId {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        write!(f, "sym{}", self.0)
    }
}

/// What kind of thing a symbol names.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, Serialize, Deserialize)]
#[serde(rename_all = "snake_case")]
pub enum SymbolKind {
    Function,
    Global,
    IoPort,
    Table,
    Struct,
    Field,
    EnumConst,
}

/// Lifecycle of a name. Only `Validated` and `Locked` may reach IDA.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, Serialize, Deserialize)]
#[serde(rename_all = "snake_case")]
pub enum SymbolState {
    /// Raw guess, report only.
    Hypothesis,
    /// Produced by the naming engine, awaiting batch validation.
    Proposed,
    /// Passed every check; may be written with `apply_names`.
    Validated,
    /// Human-confirmed or imported from the existing IDA bases. Never
    /// overwritten without an explicit override.
    Locked,
    /// Explicitly rejected; kept for the audit trail.
    Rejected,
}

impl SymbolState {
    /// Whether `apply_names` is allowed to write this symbol.
    #[must_use]
    pub const fn writable(self) -> bool {
        matches!(self, Self::Validated | Self::Locked)
    }
}

/// Minimal C type model, enough for signatures and globals.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(tag = "kind", rename_all = "snake_case", deny_unknown_fields)]
pub enum TypeRef {
    U8,
    U16,
    U32,
    Bool,
    Ptr { elem: Box<TypeRef> },
    Array { elem: Box<TypeRef>, len: u32 },
    Struct { name: String },
    Unknown,
}

impl TypeRef {
    /// Render as a C type, e.g. `uint8_t *` or `bb_player[2]`.
    #[must_use]
    pub fn c_type(&self) -> String {
        match self {
            Self::U8 => "uint8_t".to_owned(),
            Self::U16 => "uint16_t".to_owned(),
            Self::U32 => "uint32_t".to_owned(),
            Self::Bool => "bool".to_owned(),
            Self::Ptr { elem } => format!("{} *", elem.c_type()),
            Self::Array { elem, len } => format!("{}[{}]", elem.c_type(), len),
            Self::Struct { name } => format!("struct {name}"),
            Self::Unknown => "/* unknown */ uint8_t".to_owned(),
        }
    }
}

/// A named entity at a precise `(cpu, space, addr)`.
#[derive(Debug, Clone, PartialEq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct Symbol {
    pub id: SymbolId,
    pub at: Address,
    pub kind: SymbolKind,
    pub name: String,
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub signature: Option<String>,
    #[serde(rename = "type", default, skip_serializing_if = "Option::is_none")]
    pub ty: Option<TypeRef>,
    #[serde(default, skip_serializing_if = "Option::is_none")]
    pub summary: Option<String>,
    pub confidence: Confidence,
    pub state: SymbolState,
    #[serde(default)]
    pub evidence: Vec<Evidence>,
    #[serde(default)]
    pub aliases: Vec<String>,
    #[serde(default)]
    pub tags: Vec<String>,
}

impl Symbol {
    /// True when this symbol is protected against automatic renaming.
    #[must_use]
    pub const fn is_locked(&self) -> bool {
        matches!(self.state, SymbolState::Locked)
    }

    /// True when the symbol satisfies the write policy.
    #[must_use]
    pub fn may_write_to_ida(&self) -> bool {
        self.state.writable() && self.confidence.may_write_to_ida()
    }
}

/// A batch of symbols, the unit exchanged with IDA and the LLM.
#[derive(Debug, Clone, PartialEq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct SymbolBatch {
    pub schema_version: u32,
    #[serde(default)]
    pub symbols: Vec<Symbol>,
}

impl SymbolBatch {
    #[must_use]
    pub fn new(symbols: Vec<Symbol>) -> Self {
        Self {
            schema_version: crate::SCHEMA_VERSION,
            symbols,
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::{Address, Cpu, Space};

    fn sample() -> Symbol {
        Symbol {
            id: SymbolId(1),
            at: Address::new(Cpu::Master, Space::Ram, 0xE60B).unwrap(),
            kind: SymbolKind::Global,
            name: "m_levels_started".to_owned(),
            signature: None,
            ty: Some(TypeRef::U16),
            summary: Some("16-bit count of started levels".to_owned()),
            confidence: Confidence::new(0.98),
            state: SymbolState::Validated,
            evidence: vec![Evidence::Trace {
                trace_id: "boot-001".to_owned(),
                frame: 600,
                detail: "wraps at 777".to_owned(),
            }],
            aliases: vec!["levels_counter".to_owned()],
            tags: vec!["counter".to_owned()],
        }
    }

    #[test]
    fn json_roundtrip() {
        let sym = sample();
        let json = serde_json::to_string(&sym).unwrap();
        let back: Symbol = serde_json::from_str(&json).unwrap();
        assert_eq!(sym, back);
        assert!(json.contains("\"type\":{\"kind\":\"u16\"}"));
    }

    #[test]
    fn rejects_unknown_fields() {
        let json = r#"{"id":1,"at":{"cpu":"master","space":{"kind":"ram"},"addr":58635},"kind":"global","name":"x","confidence":0.9,"state":"validated","bogus":true}"#;
        assert!(serde_json::from_str::<Symbol>(json).is_err());
    }

    #[test]
    fn write_policy() {
        let mut sym = sample();
        assert!(sym.may_write_to_ida());
        sym.state = SymbolState::Proposed;
        assert!(!sym.may_write_to_ida());
        sym.state = SymbolState::Validated;
        sym.confidence = Confidence::new(0.5);
        assert!(!sym.may_write_to_ida());
        assert!(!sym.is_locked());
        sym.state = SymbolState::Locked;
        sym.confidence = Confidence::new(0.2);
        assert!(sym.is_locked());
        assert!(!sym.may_write_to_ida());
    }

    #[test]
    fn c_types() {
        assert_eq!(TypeRef::U8.c_type(), "uint8_t");
        assert_eq!(
            TypeRef::Ptr {
                elem: Box::new(TypeRef::U16)
            }
            .c_type(),
            "uint16_t *"
        );
        assert_eq!(
            TypeRef::Array {
                elem: Box::new(TypeRef::Struct {
                    name: "bb_player".to_owned()
                }),
                len: 2
            }
            .c_type(),
            "struct bb_player[2]"
        );
    }
}
