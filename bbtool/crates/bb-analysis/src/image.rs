//! Flat address-space view used by the analysis passes.
//!
//! A CPU sees a 16-bit space assembled from ROM pages (fixed ROM, selected
//! bank) and RAM pages. Pages may repeat or overlap; the first page that
//! contains an address wins, which matches how a banked window shadows the
//! space beneath it.

use thiserror::Error;

/// What a page contains.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum PageKind {
    /// Read-only code or data.
    Rom,
    /// Writable RAM (code may be copied there at runtime).
    Ram,
}

/// One contiguous region mapped at a start address.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct ImagePage {
    pub start: u16,
    pub kind: PageKind,
    pub data: Vec<u8>,
}

impl ImagePage {
    #[must_use]
    pub fn rom(start: u16, data: Vec<u8>) -> Self {
        Self {
            start,
            kind: PageKind::Rom,
            data,
        }
    }

    #[must_use]
    pub fn ram(start: u16, data: Vec<u8>) -> Self {
        Self {
            start,
            kind: PageKind::Ram,
            data,
        }
    }

    fn end(&self) -> u32 {
        u32::from(self.start) + u32::try_from(self.data.len()).unwrap_or(u32::MAX)
    }
}

#[derive(Debug, Error, PartialEq, Eq)]
pub enum ImageError {
    #[error("page at 0x{start:04X} is empty or wraps past 0xFFFF")]
    BadPage { start: u16 },
    #[error("image has no page")]
    Empty,
}

/// A composed 16-bit address space.
#[derive(Debug, Clone, Default, PartialEq, Eq)]
pub struct RomImage {
    pages: Vec<ImagePage>,
}

impl RomImage {
    /// Build an image. Pages must not wrap past `0xFFFF`.
    pub fn new(mut pages: Vec<ImagePage>) -> Result<Self, ImageError> {
        if pages.is_empty() {
            return Err(ImageError::Empty);
        }
        for page in &pages {
            if page.data.is_empty() || page.end() > 0x1_0000 {
                return Err(ImageError::BadPage { start: page.start });
            }
        }
        pages.sort_by_key(|page| page.start);
        Ok(Self { pages })
    }

    /// First mapped page containing `addr`.
    #[must_use]
    pub fn page_at(&self, addr: u16) -> Option<&ImagePage> {
        self.pages.iter().find(|page| {
            let start = u32::from(page.start);
            u32::from(addr) >= start && u32::from(addr) < page.end()
        })
    }

    /// Read one byte, or `None` when unmapped.
    #[must_use]
    pub fn read(&self, addr: u16) -> Option<u8> {
        let page = self.page_at(addr)?;
        let index = usize::from(addr - page.start);
        page.data.get(index).copied()
    }

    /// Little-endian 16-bit read.
    #[must_use]
    pub fn read_u16(&self, addr: u16) -> Option<u16> {
        let low = u16::from(self.read(addr)?);
        let high = u16::from(self.read(addr.wrapping_add(1))?);
        Some(low | (high << 8))
    }

    /// True when the address is mapped at all.
    #[must_use]
    pub fn contains(&self, addr: u16) -> bool {
        self.page_at(addr).is_some()
    }

    /// True when the address maps to ROM.
    #[must_use]
    pub fn is_executable(&self, addr: u16) -> bool {
        self.page_at(addr)
            .is_some_and(|page| page.kind == PageKind::Rom)
    }

    /// True when the address maps to RAM.
    #[must_use]
    pub fn is_ram(&self, addr: u16) -> bool {
        self.page_at(addr)
            .is_some_and(|page| page.kind == PageKind::Ram)
    }

    #[must_use]
    pub fn pages(&self) -> &[ImagePage] {
        &self.pages
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    fn image() -> RomImage {
        RomImage::new(vec![
            ImagePage::rom(0x0000, vec![0x00, 0x01, 0x02, 0x03]),
            ImagePage::rom(0x8000, vec![0xAA, 0xBB]),
            ImagePage::ram(0xE000, vec![0x00; 4]),
        ])
        .unwrap()
    }

    #[test]
    fn reads_mapped_bytes_and_rejects_holes() {
        let image = image();
        assert_eq!(image.read(0x0001), Some(0x01));
        assert_eq!(image.read(0x8001), Some(0xBB));
        assert_eq!(image.read(0x4000), None);
        assert_eq!(image.read_u16(0x0002), Some(0x0302));
        assert_eq!(image.read_u16(0x0003), None, "second byte unmapped");
    }

    #[test]
    fn classifies_rom_and_ram() {
        let image = image();
        assert!(image.is_executable(0x0000));
        assert!(!image.is_executable(0xE000));
        assert!(image.is_ram(0xE000));
        assert!(!image.contains(0xC000));
    }

    #[test]
    fn rejects_wrapping_or_empty_pages() {
        assert_eq!(
            RomImage::new(vec![ImagePage::rom(0xFFFF, vec![1, 2])]).unwrap_err(),
            ImageError::BadPage { start: 0xFFFF }
        );
        assert_eq!(
            RomImage::new(vec![ImagePage::rom(0, Vec::new())]).unwrap_err(),
            ImageError::BadPage { start: 0 }
        );
        assert_eq!(RomImage::new(Vec::new()).unwrap_err(), ImageError::Empty);
    }

    #[test]
    fn first_page_wins_on_overlap() {
        let image = RomImage::new(vec![
            ImagePage::rom(0x8000, vec![0x11; 0x4000]),
            ImagePage::rom(0x9000, vec![0x22; 0x100]),
        ])
        .unwrap();
        assert_eq!(image.read(0x9000), Some(0x11));
    }
}
