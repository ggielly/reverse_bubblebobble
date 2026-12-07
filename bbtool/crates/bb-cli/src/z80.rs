//! `bbtool z80 disasm`: linear disassembly of a ROM file with bb-z80.
//!
//! This is the quickest way to sanity-check the decoder against the IDA
//! listings: same bytes in, same mnemonics out, with the exact
//! `format_listing` shape that ends up in generated C comments.

use std::path::Path;

use anyhow::{Context, Result};
use bb_z80::{decode_at, format_listing};

/// Disassemble `count` instructions starting at `start`, from a file loaded at
/// `base` (so `start` uses the address space of the CPU, not the file
/// offset).
pub fn disasm(file: &Path, base: u16, start: u16, count: usize) -> Result<()> {
    let bytes = std::fs::read(file).with_context(|| format!("reading {}", file.display()))?;
    if bytes.is_empty() {
        anyhow::bail!("{} is empty", file.display());
    }
    let end = usize::from(base) + bytes.len();
    if end > 0x1_0000 {
        anyhow::bail!(
            "{} is {} bytes, it does not fit at 0x{base:04X} in a 16-bit space",
            file.display(),
            bytes.len()
        );
    }
    if start < base {
        anyhow::bail!("--addr 0x{start:04X} is below --base 0x{base:04X}");
    }

    let read = |addr: u16| -> u8 {
        let index = usize::from(addr).wrapping_sub(usize::from(base));
        bytes.get(index).copied().unwrap_or(0)
    };

    let mut pc = start;
    let mut printed = 0_usize;
    while printed < count {
        let decoded = match decode_at(pc, read) {
            Ok(decoded) => decoded,
            Err(error) => {
                println!("{pc:04X}  ??            <{error}>");
                break;
            }
        };
        let len = decoded.len;
        println!("{}", format_listing(decoded));
        pc = pc.wrapping_add(u16::from(len));
        printed += 1;
        if pc < base {
            break;
        }
    }
    Ok(())
}
