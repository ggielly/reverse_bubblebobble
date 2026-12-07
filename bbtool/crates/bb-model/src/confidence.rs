//! Confidence values and the write policy derived from them.

use std::fmt;

use serde::de::{self, Visitor};
use serde::{Deserialize, Deserializer, Serialize, Serializer};

use crate::{MAYBE_THRESHOLD, WRITE_THRESHOLD};

/// A confidence in `0.0..=1.0`, clamped at construction.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Confidence(f32);

impl Confidence {
    /// Clamp `value` into `0.0..=1.0`; NaN becomes `0.0`.
    #[must_use]
    pub fn new(value: f32) -> Self {
        if value.is_nan() {
            Self(0.0)
        } else {
            Self(value.clamp(0.0, 1.0))
        }
    }

    #[must_use]
    pub const fn value(self) -> f32 {
        self.0
    }

    #[must_use]
    pub fn band(self) -> ConfidenceBand {
        let v = self.0;
        if v >= 0.95 {
            ConfidenceBand::Certain
        } else if v >= 0.80 {
            ConfidenceBand::Probable
        } else if v >= WRITE_THRESHOLD {
            ConfidenceBand::Corroborated
        } else if v >= 0.30 {
            ConfidenceBand::Hypothesis
        } else {
            ConfidenceBand::Rejected
        }
    }

    /// A name may be written to IDA only at or above the write threshold.
    #[must_use]
    pub fn may_write_to_ida(self) -> bool {
        self.0 >= WRITE_THRESHOLD
    }

    /// Below [`MAYBE_THRESHOLD`] the name must carry the `_maybe` suffix.
    #[must_use]
    pub fn requires_maybe_suffix(self) -> bool {
        self.0 < MAYBE_THRESHOLD
    }
}

impl Default for Confidence {
    fn default() -> Self {
        Self(0.0)
    }
}

impl fmt::Display for Confidence {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        write!(f, "{:.2}", self.0)
    }
}

impl Serialize for Confidence {
    fn serialize<S: Serializer>(&self, serializer: S) -> Result<S::Ok, S::Error> {
        serializer.serialize_f32(self.0)
    }
}

struct ConfidenceVisitor;

impl Visitor<'_> for ConfidenceVisitor {
    type Value = Confidence;

    fn expecting(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        f.write_str("a confidence between 0.0 and 1.0")
    }

    fn visit_f32<E: de::Error>(self, v: f32) -> Result<Self::Value, E> {
        Ok(Confidence::new(v))
    }

    fn visit_f64<E: de::Error>(self, v: f64) -> Result<Self::Value, E> {
        #[allow(clippy::cast_possible_truncation)]
        Ok(Confidence::new(v as f32))
    }

    fn visit_u64<E: de::Error>(self, v: u64) -> Result<Self::Value, E> {
        Ok(Confidence::new(v as f32))
    }

    fn visit_i64<E: de::Error>(self, v: i64) -> Result<Self::Value, E> {
        Ok(Confidence::new(v as f32))
    }
}

impl<'de> Deserialize<'de> for Confidence {
    fn deserialize<D: Deserializer<'de>>(deserializer: D) -> Result<Self, D::Error> {
        deserializer.deserialize_any(ConfidenceVisitor)
    }
}

/// Coarse buckets used by the reports.
#[derive(Debug, Clone, Copy, PartialEq, Eq, PartialOrd, Ord)]
pub enum ConfidenceBand {
    Certain,
    Probable,
    Corroborated,
    Hypothesis,
    Rejected,
}

impl ConfidenceBand {
    #[must_use]
    pub const fn label(self) -> &'static str {
        match self {
            Self::Certain => "certain",
            Self::Probable => "probable",
            Self::Corroborated => "corroborated",
            Self::Hypothesis => "hypothesis",
            Self::Rejected => "rejected",
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn clamps_and_handles_nan() {
        assert_eq!(Confidence::new(1.5).value(), 1.0);
        assert_eq!(Confidence::new(-2.0).value(), 0.0);
        assert_eq!(Confidence::new(f32::NAN).value(), 0.0);
    }

    #[test]
    fn bands_match_policy() {
        assert_eq!(Confidence::new(0.99).band(), ConfidenceBand::Certain);
        assert_eq!(Confidence::new(0.85).band(), ConfidenceBand::Probable);
        assert_eq!(Confidence::new(0.65).band(), ConfidenceBand::Corroborated);
        assert_eq!(Confidence::new(0.40).band(), ConfidenceBand::Hypothesis);
        assert_eq!(Confidence::new(0.10).band(), ConfidenceBand::Rejected);
    }

    #[test]
    fn thresholds_are_inclusive_exclusive_as_documented() {
        let write = Confidence::new(WRITE_THRESHOLD);
        assert!(write.may_write_to_ida());
        assert!(write.requires_maybe_suffix());

        let sure = Confidence::new(MAYBE_THRESHOLD);
        assert!(sure.may_write_to_ida());
        assert!(!sure.requires_maybe_suffix());
    }

    #[test]
    fn json_roundtrip_clamps() {
        let c: Confidence = serde_json::from_str("1.7").unwrap();
        assert_eq!(c.value(), 1.0);
        assert_eq!(serde_json::to_string(&Confidence::new(0.5)).unwrap(), "0.5");
    }
}
