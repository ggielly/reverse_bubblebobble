//! Hardware rule: every small I/O or port map entry and every shared RAM
//! region named from `memmap.toml`, with the MAME source as evidence.

use std::collections::BTreeSet;

use bb_model::{Address, Confidence, Evidence, MapKind, Space, SymbolKind, SymbolState, TypeRef};

use crate::{Candidate, NamingContext, join_name, snake_case};

/// Handlers that carry no information on their own; the device or the address
/// is more useful than `m_read`.
const GENERIC_HANDLERS: &[&str] = &["read", "write", "read_write", "rw", "read_r", "write_w"];

/// Propose one symbol per I/O/port entry of the context CPU and one per shared
/// RAM region of its map.
#[must_use]
pub fn propose(context: &NamingContext<'_>) -> Vec<Candidate> {
    let Some(cpu) = context.profile.cpu(context.cpu) else {
        return Vec::new();
    };

    let prefix = context.cpu.prefix();
    let machine = snake_case(&context.profile.id);
    let mut out = Vec::new();
    let mut seen_io = BTreeSet::new();
    let mut seen_shared = BTreeSet::new();

    for entry in &cpu.map {
        match &entry.kind {
            MapKind::Io | MapKind::Port if entry.size() <= 4 => {
                if !seen_io.insert(entry.start) {
                    continue;
                }
                let Ok(at) = Address::new(context.cpu, Space::Io, entry.start) else {
                    continue;
                };
                let stem =
                    hardware_stem(entry.handler.as_deref(), entry.device.as_deref(), &machine)
                        .unwrap_or_else(|| format!("io_{:04x}", entry.start));
                let kind = match entry.kind {
                    MapKind::Port => "port",
                    _ => "I/O",
                };
                let handler = entry
                    .handler
                    .clone()
                    .or_else(|| entry.device.clone())
                    .unwrap_or_else(|| format!("{kind} @ 0x{:04X}", entry.start));

                out.push(Candidate {
                    at,
                    kind: SymbolKind::IoPort,
                    name: join_name(&prefix, &stem),
                    confidence: Confidence::new(1.0),
                    state: SymbolState::Validated,
                    evidence: vec![Evidence::MameSource {
                        file: entry.evidence.file.clone(),
                        line: entry.evidence.line,
                        symbol: handler.clone(),
                    }],
                    summary: Some(format!(
                        "{kind} register, {} byte(s) at 0x{:04X}, MAME handler {handler}",
                        entry.size(),
                        entry.start
                    )),
                    ty: Some(type_for_size(entry.size())),
                    rule: "hardware",
                });
            }
            MapKind::SharedRam { share } => {
                if !seen_shared.insert(entry.start) {
                    continue;
                }
                let Ok(at) = Address::new(context.cpu, Space::SharedRam, entry.start) else {
                    continue;
                };
                let stem = format!("shared_{}", snake_case(share));
                out.push(Candidate {
                    at,
                    kind: SymbolKind::Global,
                    name: join_name(&prefix, &stem),
                    confidence: Confidence::new(1.0),
                    state: SymbolState::Validated,
                    evidence: vec![Evidence::MameSource {
                        file: entry.evidence.file.clone(),
                        line: entry.evidence.line,
                        symbol: share.clone(),
                    }],
                    summary: Some(format!(
                        "shared RAM region {share:?}, {} byte(s) at 0x{:04X}-0x{:04X}",
                        entry.size(),
                        entry.start,
                        entry.end
                    )),
                    ty: Some(type_for_size(entry.size())),
                    rule: "hardware",
                });
            }
            _ => {}
        }
    }

    out
}

/// Pick the most informative token of a MAME handler/device pair.
fn hardware_stem(handler: Option<&str>, device: Option<&str>, machine: &str) -> Option<String> {
    if let Some(handler) = handler {
        // `device::method` -> `method`.
        let last = handler.rsplit("::").next().unwrap_or(handler);
        let mut stem = snake_case(last);
        // The driver name is already carried by the CPU prefix.
        if !machine.is_empty() {
            let driver = format!("{machine}_");
            if let Some(rest) = stem.strip_prefix(&driver).map(str::to_owned) {
                stem = rest;
            }
        }
        if !stem.is_empty() && !GENERIC_HANDLERS.contains(&stem.as_str()) {
            if let Some(device) = device {
                let device = snake_case(device);
                if !device.is_empty() && device != stem {
                    return Some(format!("{device}_{stem}"));
                }
            }
            return Some(stem);
        }
    }
    device.map(snake_case).filter(|device| !device.is_empty())
}

fn type_for_size(size: u32) -> TypeRef {
    match size {
        1 => TypeRef::U8,
        2 => TypeRef::U16,
        _ => TypeRef::Array {
            elem: Box::new(TypeRef::U8),
            len: size,
        },
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn stems_use_handler_device_then_address() {
        assert_eq!(
            hardware_stem(Some("bublbobl_bankswitch_w"), None, "bublbobl").as_deref(),
            Some("bankswitch_w")
        );
        assert_eq!(
            hardware_stem(Some("reset_w"), Some("watchdog"), "bublbobl").as_deref(),
            Some("watchdog_reset_w")
        );
        assert_eq!(
            hardware_stem(Some("read"), None, "bublbobl"),
            None,
            "generic handlers fall back to the address"
        );
        assert_eq!(
            hardware_stem(None, Some("ymsnd"), "bublbobl").as_deref(),
            Some("ymsnd")
        );
    }
}
