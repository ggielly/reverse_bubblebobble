//! Cross references extracted from decoded instructions.

use std::collections::BTreeMap;

use bb_z80::{Insn, Operand, Reg16};
use serde::{Deserialize, Serialize};

use crate::image::RomImage;

/// Direction of a reference.
#[derive(Debug, Clone, Copy, PartialEq, Eq, PartialOrd, Ord, Serialize, Deserialize)]
#[serde(rename_all = "snake_case")]
pub enum XrefKind {
    /// Control flow: call, jump, restart vector.
    Execute,
    /// Data read.
    Read,
    /// Data write.
    Write,
    /// Address used as a pointer (for example the base of a table).
    Pointer,
    /// Port input/output, value is the port number.
    Port,
}

/// One reference from a code address to a target address.
#[derive(Debug, Clone, Copy, PartialEq, Eq, PartialOrd, Ord, Serialize, Deserialize)]
pub struct Xref {
    pub from: u16,
    pub to: u16,
    pub kind: XrefKind,
}

/// All references, indexed by target.
#[derive(Debug, Clone, Default, PartialEq, Eq, Serialize, Deserialize)]
pub struct Xrefs {
    by_target: BTreeMap<u16, Vec<Xref>>,
}

impl Xrefs {
    pub fn add(&mut self, xref: Xref) {
        let list = self.by_target.entry(xref.to).or_default();
        if !list.contains(&xref) {
            list.push(xref);
            list.sort();
        }
    }

    #[must_use]
    pub fn to(&self, addr: u16) -> &[Xref] {
        self.by_target.get(&addr).map_or(&[], Vec::as_slice)
    }

    pub fn to_kind(&self, addr: u16, kind: XrefKind) -> impl Iterator<Item = &Xref> + '_ {
        self.to(addr).iter().filter(move |xref| xref.kind == kind)
    }

    pub fn targets(&self) -> impl Iterator<Item = u16> + '_ {
        self.by_target.keys().copied()
    }

    pub fn len(&self) -> usize {
        self.by_target.values().map(Vec::len).sum()
    }

    pub fn is_empty(&self) -> bool {
        self.by_target.is_empty()
    }

    /// Merge another set into this one.
    pub fn extend(&mut self, other: &Self) {
        for list in other.by_target.values() {
            for xref in list {
                self.add(*xref);
            }
        }
    }
}

/// Extract data references from one instruction.
///
/// Code targets are recorded by the discovery pass, which knows whether the
/// target is code; this function only reports data and pointer uses.
pub fn data_xrefs(image: &RomImage, from: u16, insn: &Insn) -> Vec<Xref> {
    let mut out = Vec::new();
    let mut push = |to: u16, kind: XrefKind| out.push(Xref { from, to, kind });

    match *insn {
        Insn::Ld8Direct { addr, .. } | Insn::Ld16Direct { addr, .. } => {
            push(addr, XrefKind::Write);
        }
        Insn::Ld8FromDirect { addr, .. } | Insn::Ld16FromDirect { addr, .. } => {
            push(addr, XrefKind::Read);
        }
        Insn::Ld16 { src, .. } => {
            if image.contains(src) {
                push(src, XrefKind::Pointer);
            }
        }
        Insn::Alu8 { src, .. }
        | Insn::Inc8(src)
        | Insn::Dec8(src)
        | Insn::Rot { dst: src, .. }
        | Insn::Bit { src, .. }
        | Insn::Res { dst: src, .. }
        | Insn::Set { dst: src, .. } => {
            if let Operand::Imm16(addr) = src
                && image.contains(addr)
            {
                push(addr, XrefKind::Read);
            }
        }
        Insn::Ld8 { dst, src } => {
            for operand in [dst, src] {
                if let Operand::Imm16(addr) = operand
                    && image.contains(addr)
                {
                    push(addr, XrefKind::Read);
                }
            }
        }
        Insn::In { port, .. } | Insn::Out { port, .. } => {
            if let Operand::PortImm(port) = port {
                push(u16::from(port), XrefKind::Port);
            }
        }
        _ => {}
    }
    out
}

/// Indexed accesses per base register and displacement, used to infer
/// structures and player/object layouts.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct FieldAccess {
    pub base: Reg16,
    pub disp: i8,
    pub reads: u32,
    pub writes: u32,
    pub first_site: u16,
}

/// Scan every operand of an instruction that addresses `(ix+d)` or `(iy+d)`.
#[must_use]
pub fn indexed_accesses(insn: &Insn) -> Vec<(Reg16, i8, bool)> {
    let mut out = Vec::new();
    let mut visit = |operand: Operand, write: bool| {
        if let Operand::Indexed { reg, disp } = operand {
            let base = match reg {
                bb_z80::Ix::IX => Reg16::IX,
                bb_z80::Ix::IY => Reg16::IY,
            };
            out.push((base, disp, write));
        }
    };
    match *insn {
        Insn::Ld8 { dst, src } => {
            visit(dst, true);
            visit(src, false);
        }
        Insn::Alu8 { src, .. } | Insn::Bit { src, .. } => visit(src, false),
        Insn::Inc8(op) | Insn::Dec8(op) | Insn::Rot { dst: op, .. } => visit(op, true),
        Insn::Res { dst, .. } | Insn::Set { dst, .. } => visit(dst, true),
        _ => {}
    }
    out
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::image::ImagePage;

    fn image() -> RomImage {
        RomImage::new(vec![ImagePage::rom(0, vec![0; 0x8000])]).unwrap()
    }

    fn decode(bytes: &[u8], addr: u16) -> Insn {
        bb_z80::decode_at(addr, |absolute| {
            bytes
                .get(usize::from(absolute.wrapping_sub(addr)))
                .copied()
                .unwrap_or(0xFF)
        })
        .unwrap()
        .insn
    }

    #[test]
    fn direct_reads_and_writes() {
        let image = image();
        // ld a,(0xE60B) = 3A 0B E6
        let insn = decode(&[0x3A, 0x0B, 0xE6], 0x1000);
        let refs = data_xrefs(&image, 0x1000, &insn);
        assert_eq!(
            refs,
            vec![Xref {
                from: 0x1000,
                to: 0xE60B,
                kind: XrefKind::Read
            }]
        );

        // ld (0xE60A),a = 32 0A E6
        let insn = decode(&[0x32, 0x0A, 0xE6], 0x1003);
        let refs = data_xrefs(&image, 0x1003, &insn);
        assert_eq!(refs[0].kind, XrefKind::Write);
        assert_eq!(refs[0].to, 0xE60A);
    }

    #[test]
    fn pointer_immediates_are_reported_when_mapped() {
        let image = image();
        // ld hl,0x4000 = 21 00 40
        let insn = decode(&[0x21, 0x00, 0x40], 0x0100);
        let refs = data_xrefs(&image, 0x0100, &insn);
        assert_eq!(refs[0].kind, XrefKind::Pointer);
        assert_eq!(refs[0].to, 0x4000);

        // ld hl,0x0002 -> mapped but in ROM, still a pointer candidate
        let insn = decode(&[0x21, 0x02, 0x00], 0x0103);
        assert_eq!(data_xrefs(&image, 0x0103, &insn)[0].to, 0x0002);
    }

    #[test]
    fn ports_are_indexed_separately() {
        let image = image();
        // out (0x48),a = D3 48
        let insn = decode(&[0xD3, 0x48], 0x0200);
        let refs = data_xrefs(&image, 0x0200, &insn);
        assert_eq!(refs[0].kind, XrefKind::Port);
        assert_eq!(refs[0].to, 0x48);
    }

    #[test]
    fn indexed_accesses_cover_reads_and_writes() {
        // ld (ix+3),a = DD 77 03
        let insn = decode(&[0xDD, 0x77, 0x03], 0x0300);
        assert_eq!(indexed_accesses(&insn), vec![(Reg16::IX, 3, true)]);

        // bit 7,(iy-2) = FD CB FE 7E
        let insn = decode(&[0xFD, 0xCB, 0xFE, 0x7E], 0x0303);
        assert_eq!(indexed_accesses(&insn), vec![(Reg16::IY, -2, false)]);
    }

    #[test]
    fn xrefs_dedupe() {
        let mut xrefs = Xrefs::default();
        let xref = Xref {
            from: 1,
            to: 2,
            kind: XrefKind::Read,
        };
        xrefs.add(xref);
        xrefs.add(xref);
        assert_eq!(xrefs.len(), 1);
        assert_eq!(xrefs.to(2), &[xref]);
    }
}
