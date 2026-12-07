//! Static analysis for `bbtool`: code discovery, CFG, cross references,
//! jump tables, indexed-field access and cross-set diff.
//!
//! Everything is driven by a [`image::RomImage`] composed by the caller from a
//! `MachineProfile`; no address of any particular game appears here.
//!
//! ```no_run
//! use bb_analysis::{discover, DiscoveryOptions, ImagePage, RomImage};
//!
//! # fn main() -> Result<(), Box<dyn std::error::Error>> {
//! let rom = std::fs::read("fixed.bin")?;
//! let image = RomImage::new(vec![ImagePage::rom(0x0000, rom)])?;
//! let program = discover(&image, &DiscoveryOptions::default());
//! println!("{} functions", program.functions.len());
//! # Ok(())
//! # }
//! ```

pub mod diff;
pub mod discover;
pub mod image;
pub mod xrefs;

pub use diff::{ByteDiff, DiffRange, diff_bytes, diff_ranges};
pub use discover::{
    Block, CallSite, DiscoveryOptions, DiscoveryStats, Function, JumpTable, NMI_VECTOR, Program,
    Unresolved, discover, discovery_stats,
};
pub use image::{ImageError, ImagePage, PageKind, RomImage};
pub use xrefs::{FieldAccess, Xref, XrefKind, Xrefs, data_xrefs, indexed_accesses};
