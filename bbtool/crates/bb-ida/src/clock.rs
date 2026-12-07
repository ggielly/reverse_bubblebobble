//! Minimal UTC clock helpers: no external date dependency.
//!
//! The journal and the backup directory need a stable, sortable timestamp.
//! `std` only exposes a duration since the Unix epoch, so the civil-date
//! conversion is done here (Howard Hinnant's `civil_from_days`).

use std::time::{SystemTime, UNIX_EPOCH};

/// Seconds and nanoseconds since the Unix epoch.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub(crate) struct Stamp {
    pub(crate) secs: i64,
    pub(crate) nanos: u32,
}

impl Stamp {
    /// Current system time, or the epoch if the clock is before 1970.
    pub(crate) fn now() -> Self {
        let elapsed = SystemTime::now()
            .duration_since(UNIX_EPOCH)
            .unwrap_or_default();
        Self {
            secs: i64::try_from(elapsed.as_secs()).unwrap_or(i64::MAX),
            nanos: elapsed.subsec_nanos(),
        }
    }

    /// `YYYYMMDD` in UTC, the journal file stem.
    pub(crate) fn compact_date(self) -> String {
        let (year, month, day) = civil_from_days(self.secs.div_euclid(86_400));
        format!("{year:04}{month:02}{day:02}")
    }

    /// RFC 3339 timestamp with nanosecond precision.
    pub(crate) fn rfc3339(self) -> String {
        let days = self.secs.div_euclid(86_400);
        let seconds_of_day = self.secs.rem_euclid(86_400);
        let (year, month, day) = civil_from_days(days);
        let hour = seconds_of_day / 3_600;
        let minute = (seconds_of_day % 3_600) / 60;
        let second = seconds_of_day % 60;
        format!(
            "{year:04}-{month:02}-{day:02}T{hour:02}:{minute:02}:{second:02}.{:09}Z",
            self.nanos
        )
    }

    /// Compact token for a directory name, e.g. `20261207T101112Z`.
    pub(crate) fn compact_token(self) -> String {
        let days = self.secs.div_euclid(86_400);
        let seconds_of_day = self.secs.rem_euclid(86_400);
        let (year, month, day) = civil_from_days(days);
        let hour = seconds_of_day / 3_600;
        let minute = (seconds_of_day % 3_600) / 60;
        let second = seconds_of_day % 60;
        format!("{year:04}{month:02}{day:02}T{hour:02}{minute:02}{second:02}Z")
    }
}

/// Convert days since 1970-01-01 to a proleptic Gregorian date.
#[allow(
    clippy::cast_possible_truncation,
    clippy::cast_sign_loss,
    clippy::cast_possible_wrap
)]
fn civil_from_days(days: i64) -> (i64, u32, u32) {
    let z = days + 719_468;
    let era = if z >= 0 { z } else { z - 146_096 } / 146_097;
    let doe = (z - era * 146_097) as u32;
    let yoe = (doe - doe / 1_460 + doe / 36_524 - doe / 146_096) / 365;
    let year = i64::from(yoe) + era * 400;
    let doy = doe - (365 * yoe + yoe / 4 - yoe / 100);
    let mp = (5 * doy + 2) / 153;
    let day = doy - (153 * mp + 2) / 5 + 1;
    let month = if mp < 10 { mp + 3 } else { mp - 9 };
    (if month <= 2 { year + 1 } else { year }, month, day)
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn epoch_is_1970() {
        let stamp = Stamp { secs: 0, nanos: 0 };
        assert_eq!(stamp.rfc3339(), "1970-01-01T00:00:00.000000000Z");
        assert_eq!(stamp.compact_date(), "19700101");
    }

    #[test]
    fn known_instant_matches_utc() {
        // 2026-12-07T01:02:03Z
        let stamp = Stamp {
            secs: 1_796_605_323,
            nanos: 123,
        };
        assert_eq!(stamp.rfc3339(), "2026-12-07T01:02:03.000000123Z");
        assert_eq!(stamp.compact_date(), "20261207");
        assert_eq!(stamp.compact_token(), "20261207T010203Z");
    }
}
