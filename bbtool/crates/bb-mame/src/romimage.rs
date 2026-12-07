//! Build a `bb-analysis` image from a `MachineProfile` and a ROM directory.

use std::collections::BTreeMap;
use std::path::Path;

use anyhow::{Context, Result, bail};
use bb_analysis::{ImagePage, RomImage};
use bb_model::{BankProfile, Cpu, MachineProfile, MapKind};

/// Compose the address space of `cpu` with bank `bank` selected.
pub fn build_image(
    profile: &MachineProfile,
    cpu: Cpu,
    bank: u8,
    rom_dir: &Path,
) -> Result<RomImage> {
    let cpu_profile = profile
        .cpu(cpu)
        .with_context(|| format!("machine {} has no {cpu} CPU", profile.id))?;
    if cpu_profile.map.is_empty() {
        bail!("{cpu} has no memory map in the profile; cannot build an image");
    }

    let mut regions: BTreeMap<String, Vec<u8>> = BTreeMap::new();
    for rom in &profile.roms {
        let size = usize::try_from(rom.offset)
            .ok()
            .and_then(|offset| usize::try_from(rom.size).ok().map(|s| offset + s))
            .context("ROM offset/size overflow")?;
        let region = regions
            .entry(rom.region.clone())
            .or_insert_with(|| vec![0xFF; size]);
        if region.len() < size {
            region.resize(size, 0xFF);
        }
        let path = rom_dir.join(&rom.name);
        let bytes = std::fs::read(&path).with_context(|| format!("reading {}", path.display()))?;
        if bytes.len() < rom.size as usize {
            bail!(
                "{} is {} bytes, expected at least {}",
                path.display(),
                bytes.len(),
                rom.size
            );
        }
        let offset = rom.offset as usize;
        region[offset..offset + rom.size as usize].copy_from_slice(&bytes[..rom.size as usize]);
    }

    let mut pages = Vec::new();
    for entry in &cpu_profile.map {
        let start_addr = u16::try_from(entry.start)
            .with_context(|| format!("{cpu}: map start {:#X} is above 0xFFFF", entry.start))?;
        let window = usize::try_from(entry.size()).context("window size overflow")?;
        let page = match &entry.kind {
            MapKind::Rom => {
                let region = regions
                    .get(&cpu_profile.tag)
                    .with_context(|| format!("ROM region {:?} was not loaded", cpu_profile.tag))?;
                // MAME `.rom()` always maps the region base at `entry.start`,
                // so the region offset is 0, not the address.
                let start = 0_usize;
                if window > region.len() {
                    bail!(
                        "{cpu}: ROM window {:04X}-{:04X} exceeds region {:?} ({} bytes)",
                        entry.start,
                        entry.end,
                        cpu_profile.tag,
                        region.len()
                    );
                }
                ImagePage::rom(start_addr, region[start..start + window].to_vec())
            }
            MapKind::BankWindow { bank: name } => {
                let bank_profile: &BankProfile = profile
                    .banks
                    .iter()
                    .find(|candidate| &candidate.name == name)
                    .with_context(|| format!("unknown bank {name:?}"))?;
                let bank_entry = bank_profile
                    .entries
                    .iter()
                    .find(|candidate| candidate.index == bank)
                    .with_context(|| {
                        format!("bank {name:?} has no entry {bank} (profile is stale?)")
                    })?;
                let region = regions.get(&bank_entry.region).with_context(|| {
                    format!("bank region {:?} was not loaded", bank_entry.region)
                })?;
                let start = bank_entry.offset as usize;
                let size = (bank_entry.size as usize).min(window);
                if start + size > region.len() {
                    bail!(
                        "{cpu}: bank {bank} at 0x{start:05X}+0x{size:X} exceeds region {:?} ({} bytes)",
                        bank_entry.region,
                        region.len()
                    );
                }
                ImagePage::rom(start_addr, region[start..start + size].to_vec())
            }
            MapKind::Ram | MapKind::SharedRam { .. } => ImagePage::ram(start_addr, vec![0; window]),
            MapKind::Io | MapKind::Port | MapKind::Unmapped => continue,
        };
        pages.push(page);
    }

    if pages.is_empty() {
        bail!("{cpu}: no ROM or RAM page could be built");
    }
    RomImage::new(pages).context("assembling the image")
}
