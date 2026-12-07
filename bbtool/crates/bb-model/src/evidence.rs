//! Provenance records attached to every symbol.
//!
//! A symbol without evidence is not allowed into IDA. The enum keeps the
//! source machine-readable so the reports can group names by proof type.

use serde::{Deserialize, Serialize};

/// Where a claim comes from.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(tag = "kind", rename_all = "snake_case", deny_unknown_fields)]
pub enum Evidence {
    /// MAME source line that defines the hardware fact.
    MameSource {
        file: String,
        line: u32,
        symbol: String,
    },
    /// Existing IDA comment or name (passes 1 and 2).
    IdaDb {
        db: String,
        addr: String,
        comment: String,
    },
    /// Observation made in a MAME trace.
    Trace {
        trace_id: String,
        frame: u64,
        detail: String,
    },
    /// Comparison with another ROM set of the same hardware.
    CrossSet {
        set: String,
        crc: String,
        detail: String,
    },
    /// Public documentation.
    Doc { url: String, quote: String },
    /// Rule-based inference produced by `bb-analysis` or `bb-naming`.
    Inference { rule: String, detail: String },
}

impl Evidence {
    /// One-line human summary used in reports.
    #[must_use]
    pub fn summary(&self) -> String {
        match self {
            Self::MameSource { file, line, symbol } => {
                format!("MAME {file}:{line} ({symbol})")
            }
            Self::IdaDb { db, addr, comment } => {
                format!("IDA {db} {addr}: {comment}")
            }
            Self::Trace {
                trace_id,
                frame,
                detail,
            } => format!("trace {trace_id} frame {frame}: {detail}"),
            Self::CrossSet { set, crc, detail } => {
                format!("set {set} crc {crc}: {detail}")
            }
            Self::Doc { url, quote } => format!("doc {url}: {quote}"),
            Self::Inference { rule, detail } => format!("rule {rule}: {detail}"),
        }
    }

    /// True when the evidence is a firmware/hardware fact from MAME.
    #[must_use]
    pub const fn is_hardware(&self) -> bool {
        matches!(self, Self::MameSource { .. })
    }

    /// True when the evidence was produced by an automatic rule.
    #[must_use]
    pub const fn is_inference(&self) -> bool {
        matches!(self, Self::Inference { .. })
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn json_is_tagged_and_strict() {
        let json = r#"{"kind":"mame_source","file":"src/mame/taito/bublbobl.cpp","line":294,"symbol":"rom"}"#;
        let ev: Evidence = serde_json::from_str(json).unwrap();
        assert!(ev.is_hardware());
        assert!(!ev.is_inference());
        assert!(ev.summary().contains("bublbobl.cpp:294"));

        let unknown = r#"{"kind":"mame_source","file":"x","line":1,"symbol":"y","extra":1}"#;
        assert!(serde_json::from_str::<Evidence>(unknown).is_err());
    }
}
