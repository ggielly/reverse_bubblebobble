//! Fidelity metadata for the C emitter.
//!
//! Rule (validated by the user): whenever the emitter does **not** translate
//! instructions one-to-one, it must
//!
//! 1. put the original disassembly in a comment next to the generated code;
//! 2. open the function with a header comment explaining what is uncertain
//!    and why the emitter had to reconstruct the behaviour.
//!
//! [`EmissionNote`] carries that information from `bb-analysis` to
//! `bb-emit-c`; [`EmissionNote::render_header`] is the canonical rendering so
//! the format stays identical across files.

use serde::{Deserialize, Serialize};

use crate::address::Address;
use crate::evidence::Evidence;

/// How close the generated C is to the original machine code.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Serialize, Deserialize)]
#[serde(rename_all = "snake_case")]
pub enum Fidelity {
    /// One C statement per decoded instruction, control flow preserved.
    Direct,
    /// Structure was inferred (loops, switch, typed ABI, register pairing).
    /// The generated code is believed equivalent but not a literal listing.
    Reconstructed,
    /// Behaviour could not be resolved; the C calls the interpreter or
    /// returns a documented placeholder.
    Unknown,
}

impl Fidelity {
    #[must_use]
    pub const fn label(self) -> &'static str {
        match self {
            Self::Direct => "direct",
            Self::Reconstructed => "reconstructed",
            Self::Unknown => "unknown",
        }
    }

    /// `Direct` is the only fidelity that needs no warning header.
    #[must_use]
    pub const fn needs_header(self) -> bool {
        !matches!(self, Self::Direct)
    }
}

/// Everything the emitter must say about one generated function.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
#[serde(deny_unknown_fields)]
pub struct EmissionNote {
    pub at: Address,
    pub fidelity: Fidelity,
    /// What could not be translated literally, in plain language.
    pub problem: String,
    /// Verbatim disassembly of the original routine, one instruction per
    /// line, including addresses and raw bytes.
    pub original_asm: String,
    #[serde(default)]
    pub evidence: Vec<Evidence>,
}

impl EmissionNote {
    /// Render the mandatory header comment.
    ///
    /// `*/` sequences are neutralised so the output always compiles.
    #[must_use]
    pub fn render_header(&self) -> String {
        use std::fmt::Write as _;

        let mut out = String::new();
        out.push_str("/*\n");
        let _ = writeln!(out, " * FIDELITY: {}", self.fidelity.label());
        let _ = writeln!(out, " * ORIGIN:   {}", self.at);
        let _ = writeln!(out, " * PROBLEM:  {}", escape_comment(&self.problem));
        if !self.evidence.is_empty() {
            out.push_str(" * EVIDENCE:\n");
            for ev in &self.evidence {
                let _ = writeln!(out, " *   - {}", escape_comment(&ev.summary()));
            }
        }
        out.push_str(" * ORIGINAL DISASSEMBLY:\n");
        if self.original_asm.is_empty() {
            out.push_str(" *   (not available)\n");
        } else {
            for line in self.original_asm.lines() {
                let _ = writeln!(out, " *   {}", escape_comment(line));
            }
        }
        out.push_str(" */\n");
        out
    }
}

fn escape_comment(text: &str) -> String {
    text.replace("*/", "* /")
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::{Cpu, Space};

    fn note(fidelity: Fidelity) -> EmissionNote {
        EmissionNote {
            at: Address::new(Cpu::Master, Space::Rom { bank: 0 }, 0x1234).unwrap(),
            fidelity,
            problem: "jump table target not resolved statically".to_owned(),
            original_asm: "1234  3E 01     ld a,01\n1236  C9        ret".to_owned(),
            evidence: vec![Evidence::Inference {
                rule: "jump_table".to_owned(),
                detail: "one target missing".to_owned(),
            }],
        }
    }

    #[test]
    fn direct_needs_no_header() {
        assert!(!Fidelity::Direct.needs_header());
        assert!(Fidelity::Reconstructed.needs_header());
        assert!(Fidelity::Unknown.needs_header());
    }

    #[test]
    fn header_contains_problem_and_original_code() {
        let text = note(Fidelity::Reconstructed).render_header();
        assert!(text.starts_with("/*\n"));
        assert!(text.contains("FIDELITY: reconstructed"));
        assert!(text.contains("ORIGIN:   master:bank0:0x1234"));
        assert!(text.contains("PROBLEM:  jump table"));
        assert!(text.contains("ld a,01"));
        assert!(text.ends_with(" */\n"));
        // every line is inside the comment
        for line in text.lines() {
            assert!(line.starts_with(" *") || line == "/*" || line == " */");
        }
    }

    #[test]
    fn comment_terminator_is_escaped() {
        let mut n = note(Fidelity::Unknown);
        n.problem = "unterminated */ block".to_owned();
        let text = n.render_header();
        assert!(!text.contains("*/ block"));
        assert!(text.contains("* / block"));
    }

    #[test]
    fn json_roundtrip() {
        let n = note(Fidelity::Unknown);
        let json = serde_json::to_string(&n).unwrap();
        assert_eq!(serde_json::from_str::<EmissionNote>(&json).unwrap(), n);
    }
}
