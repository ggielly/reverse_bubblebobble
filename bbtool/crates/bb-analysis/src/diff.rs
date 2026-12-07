//! Byte-level comparison between two ROM images.
//!
//! Used to compare MAME sets (`bublbobl` vs `bublboblr`) and to spot patches
//! that touch code rather than data. Differences are reported per address so
//! the naming pass can ask "does this function differ between sets?".

use serde::{Deserialize, Serialize};

/// One differing byte.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Serialize, Deserialize)]
pub struct ByteDiff {
    pub addr: u16,
    pub a: Option<u8>,
    pub b: Option<u8>,
}

/// A contiguous run of differences.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
pub struct DiffRange {
    pub start: u16,
    /// Exclusive end.
    pub end: u16,
    pub a: Vec<u8>,
    pub b: Vec<u8>,
}

/// Every address whose byte differs (including unmapped holes).
#[must_use]
pub fn diff_bytes(a: &crate::image::RomImage, b: &crate::image::RomImage) -> Vec<ByteDiff> {
    let mut out = Vec::new();
    for addr in 0..=u16::MAX {
        let left = a.read(addr);
        let right = b.read(addr);
        if left != right {
            out.push(ByteDiff {
                addr,
                a: left,
                b: right,
            });
        }
    }
    out
}

/// Group byte differences into contiguous ranges, allowing holes smaller than
/// `max_gap` to be merged. Unmapped bytes are encoded as `0x00` inside the
/// range buffers; use [`diff_bytes`] when the mapping matters.
#[must_use]
pub fn diff_ranges(diffs: &[ByteDiff], max_gap: u16) -> Vec<DiffRange> {
    let mut ranges: Vec<DiffRange> = Vec::new();
    for diff in diffs {
        let extend = ranges
            .last()
            .is_some_and(|last| u32::from(diff.addr) <= u32::from(last.end) + u32::from(max_gap));
        if extend {
            let last = ranges.last_mut().expect("checked above");
            while last.end < diff.addr {
                last.a.push(0);
                last.b.push(0);
                last.end += 1;
            }
            last.a.push(diff.a.unwrap_or(0));
            last.b.push(diff.b.unwrap_or(0));
            last.end = diff.addr + 1;
        } else {
            ranges.push(DiffRange {
                start: diff.addr,
                end: diff.addr + 1,
                a: vec![diff.a.unwrap_or(0)],
                b: vec![diff.b.unwrap_or(0)],
            });
        }
    }
    ranges
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::image::ImagePage;

    fn image(bytes: &[u8]) -> crate::image::RomImage {
        crate::image::RomImage::new(vec![ImagePage::rom(0x0000, bytes.to_vec())]).unwrap()
    }

    #[test]
    fn identical_images_have_no_diff() {
        let a = image(&[1, 2, 3, 4]);
        assert_eq!(diff_bytes(&a, &a).len(), 0);
    }

    #[test]
    fn reports_single_bytes_and_holes() {
        let a = image(&[1, 2, 3, 4]);
        let b = image(&[1, 9, 3, 4]);
        let diffs = diff_bytes(&a, &b);
        assert_eq!(
            diffs,
            vec![ByteDiff {
                addr: 1,
                a: Some(2),
                b: Some(9)
            }]
        );

        let c = image(&[1, 2]);
        let diffs = diff_bytes(&a, &c);
        assert!(diffs.iter().any(|d| d.addr == 2 && d.b.is_none()));
    }

    #[test]
    fn merges_nearby_runs() {
        let diffs = vec![
            ByteDiff {
                addr: 0x10,
                a: Some(0),
                b: Some(1),
            },
            ByteDiff {
                addr: 0x11,
                a: Some(0),
                b: Some(2),
            },
            ByteDiff {
                addr: 0x20,
                a: Some(0),
                b: Some(3),
            },
        ];
        let ranges = diff_ranges(&diffs, 4);
        assert_eq!(ranges.len(), 2);
        assert_eq!(ranges[0].start, 0x10);
        assert_eq!(ranges[0].end, 0x12);
        assert_eq!(ranges[0].b, vec![1, 2]);

        let merged = diff_ranges(&diffs, 0x20);
        assert_eq!(merged.len(), 1);
        assert_eq!(merged[0].start, 0x10);
        assert_eq!(merged[0].end, 0x21);
        assert_eq!(merged[0].b.first(), Some(&1));
        assert_eq!(merged[0].b.last(), Some(&3));
        assert_eq!(
            merged[0].b.len(),
            0x21 - 0x10,
            "gaps are materialised as zero bytes"
        );
    }
}
