//! Deterministic multi-file layout for generated C.
//!
//! The user requirement is explicit: never one giant file. Functions are
//! grouped by CPU and address space (ROM bank, fixed ROM, RAM…), then split
//! into parts when a file would exceed the line budget.
//!
//! This module is pure: it plans files, it does not write them. `bb-cli`
//! writes the plan under `out/c/`.

use std::collections::BTreeMap;
use std::fmt::Write as _;

use bb_model::{Address, Cpu, EmissionNote, Fidelity, Space};

/// Default maximum size of one generated `.c` file.
pub const DEFAULT_MAX_LINES: usize = 1_500;

/// One generated C function.
#[derive(Debug, Clone, PartialEq)]
pub struct FunctionUnit {
    pub at: Address,
    /// C identifier, already validated by `bb-naming`.
    pub name: String,
    /// Full C definition, signature and body included.
    pub source: String,
    /// Mandatory when fidelity is not `Direct`.
    pub note: Option<EmissionNote>,
}

/// One planned file, path relative to `out/c/`.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct PlannedFile {
    pub relative_path: String,
    pub content: String,
}

/// Group key: CPU plus the address space as it appears in a file name.
#[derive(Debug, Clone, Copy, PartialEq, Eq, PartialOrd, Ord)]
struct GroupKey {
    cpu: Cpu,
    space: Space,
}

/// Plan the files. `max_lines` is clamped to at least 50.
#[must_use]
pub fn plan_files(units: &[FunctionUnit], max_lines: usize) -> Vec<PlannedFile> {
    let max_lines = max_lines.max(50);
    let mut groups: BTreeMap<GroupKey, Vec<&FunctionUnit>> = BTreeMap::new();
    for unit in units {
        groups
            .entry(GroupKey {
                cpu: unit.at.cpu,
                space: unit.at.space,
            })
            .or_default()
            .push(unit);
    }

    let mut files = Vec::new();
    for (key, mut group) in groups {
        group.sort_by_key(|unit| unit.at.addr);
        let base = file_stem(key.cpu, key.space);
        let mut part = 1_usize;
        let mut current: Vec<&FunctionUnit> = Vec::new();
        let mut current_lines = 0_usize;

        for unit in group {
            let unit_lines = render_unit(unit).lines().count() + 1;
            let header_lines = file_header(key.cpu, key.space, part, &[]).lines().count();
            if !current.is_empty() && current_lines + unit_lines + header_lines > max_lines {
                files.push(render_file(&base, part, key, &current));
                part += 1;
                current.clear();
                current_lines = 0;
            }
            current.push(unit);
            current_lines += unit_lines;
        }
        if !current.is_empty() {
            files.push(render_file(&base, part, key, &current));
        }
    }
    files
}

fn render_file(base: &str, part: usize, key: GroupKey, units: &[&FunctionUnit]) -> PlannedFile {
    let mut content = file_header(key.cpu, key.space, part, units);
    for unit in units {
        content.push('\n');
        content.push_str(&render_unit(unit));
        content.push('\n');
    }
    let suffix = if part == 1 {
        String::new()
    } else {
        format!("_p{part}")
    };
    PlannedFile {
        relative_path: format!("{}/{base}{suffix}.c", cpu_dir(key.cpu)),
        content,
    }
}

fn render_unit(unit: &FunctionUnit) -> String {
    let mut out = String::new();
    if let Some(note) = &unit.note
        && note.fidelity.needs_header()
    {
        out.push_str(&note.render_header());
    }
    out.push_str(&unit.source);
    out
}

fn file_header(cpu: Cpu, space: Space, part: usize, units: &[&FunctionUnit]) -> String {
    let mut direct = 0_usize;
    let mut reconstructed = 0_usize;
    let mut unknown = 0_usize;
    for unit in units {
        match unit
            .note
            .as_ref()
            .map_or(Fidelity::Direct, |note| note.fidelity)
        {
            Fidelity::Direct => direct += 1,
            Fidelity::Reconstructed => reconstructed += 1,
            Fidelity::Unknown => unknown += 1,
        }
    }

    let mut out = String::new();
    out.push_str("/*\n");
    out.push_str(" * bbtool generated file - do not edit by hand.\n");
    let _ = writeln!(out, " * CPU:   {cpu}");
    let _ = writeln!(out, " * SPACE: {space}");
    let _ = writeln!(out, " * PART:  {part}");
    let _ = writeln!(
        out,
        " * FUNCTIONS: {} (direct {direct}, reconstructed {reconstructed}, unknown {unknown})",
        units.len()
    );
    if unknown > 0 {
        out.push_str(
            " * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are\n * not equivalent C and must be reviewed.\n",
        );
    }
    out.push_str(
        " * Every non-direct function carries a FIDELITY/PROBLEM header and its\n * original disassembly as comments.\n",
    );
    out.push_str(" */\n");
    out.push_str("#include \"bb_runtime.h\"\n");
    out
}

fn cpu_dir(cpu: Cpu) -> String {
    sanitize(&cpu.as_str())
}

fn file_stem(cpu: Cpu, space: Space) -> String {
    format!("{}_{}", sanitize(&cpu.as_str()), space_label(space))
}

fn space_label(space: Space) -> String {
    match space {
        Space::Rom { bank } => format!("bank{bank}"),
        Space::RomFixed => "fixed".to_owned(),
        Space::Ram => "ram".to_owned(),
        Space::SharedRam => "shared".to_owned(),
        Space::Io => "io".to_owned(),
        Space::Internal => "internal".to_owned(),
    }
}

fn sanitize(text: &str) -> String {
    text.chars()
        .map(|c| {
            if c.is_ascii_alphanumeric() || c == '_' {
                c
            } else {
                '_'
            }
        })
        .collect()
}

#[cfg(test)]
mod tests {
    use super::*;
    use bb_model::{Confidence, Evidence};

    fn unit(cpu: Cpu, space: Space, addr: u32, name: &str, lines: usize) -> FunctionUnit {
        let at = Address::new(cpu, space, addr).unwrap();
        let mut source = format!("void {name}(void) {{\n");
        for index in 0..lines.saturating_sub(2) {
            let _ = writeln!(source, "    bb_step({index});");
        }
        source.push_str("}\n");
        FunctionUnit {
            at,
            name: name.to_owned(),
            source,
            note: None,
        }
    }

    fn note(fidelity: Fidelity) -> EmissionNote {
        EmissionNote {
            at: Address::new(Cpu::Master, Space::Rom { bank: 0 }, 0x1234).unwrap(),
            fidelity,
            problem: "loop shape inferred".to_owned(),
            original_asm: "1234  3E 01   ld a,01".to_owned(),
            evidence: vec![Evidence::Inference {
                rule: "test".to_owned(),
                detail: "fixture".to_owned(),
            }],
        }
    }

    #[test]
    fn groups_by_cpu_and_space() {
        let units = vec![
            unit(Cpu::Master, Space::Rom { bank: 1 }, 0x9000, "m_b", 3),
            unit(Cpu::Master, Space::Rom { bank: 0 }, 0x8000, "m_a", 3),
            unit(Cpu::Slave, Space::RomFixed, 0x0100, "s_a", 3),
        ];
        let files = plan_files(&units, DEFAULT_MAX_LINES);
        let paths: Vec<_> = files.iter().map(|f| f.relative_path.as_str()).collect();
        assert_eq!(
            paths,
            vec![
                "master/master_bank0.c",
                "master/master_bank1.c",
                "slave/slave_fixed.c"
            ]
        );
        assert!(files[0].content.contains("void m_a"));
        assert!(!files[0].content.contains("void m_b"));
    }

    #[test]
    fn sorts_functions_by_address() {
        let units = vec![
            unit(Cpu::Master, Space::RomFixed, 0x0300, "m_third", 2),
            unit(Cpu::Master, Space::RomFixed, 0x0100, "m_first", 2),
            unit(Cpu::Master, Space::RomFixed, 0x0200, "m_second", 2),
        ];
        let files = plan_files(&units, DEFAULT_MAX_LINES);
        assert_eq!(files.len(), 1);
        let text = &files[0].content;
        let first = text.find("void m_first").unwrap();
        let second = text.find("void m_second").unwrap();
        let third = text.find("void m_third").unwrap();
        assert!(first < second && second < third);
    }

    #[test]
    fn splits_files_over_the_budget() {
        let units = vec![
            unit(Cpu::Master, Space::RomFixed, 0x0100, "m_big_one", 400),
            unit(Cpu::Master, Space::RomFixed, 0x0200, "m_big_two", 400),
            unit(Cpu::Master, Space::RomFixed, 0x0300, "m_big_three", 400),
        ];
        let files = plan_files(&units, 420);
        assert_eq!(files.len(), 3);
        assert_eq!(files[0].relative_path, "master/master_fixed.c");
        assert_eq!(files[1].relative_path, "master/master_fixed_p2.c");
        assert_eq!(files[2].relative_path, "master/master_fixed_p3.c");
        for file in &files {
            assert!(file.content.lines().count() <= 430);
        }
    }

    #[test]
    fn reconstructed_function_gets_a_fidelity_header() {
        let mut u = unit(Cpu::Master, Space::Rom { bank: 0 }, 0x1234, "m_odd", 3);
        u.note = Some(note(Fidelity::Reconstructed));
        let files = plan_files(&[u], DEFAULT_MAX_LINES);
        let text = &files[0].content;
        assert!(text.contains("FIDELITY: reconstructed"));
        assert!(text.contains("ORIGINAL DISASSEMBLY"));
        assert!(text.contains("ld a,01"));
        assert!(text.contains("void m_odd"));
    }

    #[test]
    fn header_reports_fidelity_mix_and_warns_on_unknown() {
        let mut a = unit(Cpu::Master, Space::RomFixed, 0x0100, "m_a", 2);
        a.note = Some(note(Fidelity::Unknown));
        let files = plan_files(&[a], DEFAULT_MAX_LINES);
        let text = &files[0].content;
        assert!(text.contains("unknown 1"));
        assert!(text.contains("WARNING"));
        assert!(text.contains("FIDELITY: unknown"));
    }

    #[test]
    fn works_for_extra_cpus_and_is_deterministic() {
        let units = vec![
            unit(Cpu::Extra(1), Space::Ram, 0x0010, "cpu1_b", 2),
            unit(Cpu::Extra(1), Space::Ram, 0x0000, "cpu1_a", 2),
        ];
        let one = plan_files(&units, DEFAULT_MAX_LINES);
        let two = plan_files(&units, DEFAULT_MAX_LINES);
        assert_eq!(one, two);
        assert_eq!(one[0].relative_path, "cpu1/cpu1_ram.c");
        assert!(one[0].content.contains("CPU:   cpu1"));
    }

    #[test]
    fn confidence_and_idle_types_are_not_needed_but_model_links() {
        // Keeps the test module honest about the bb-model dependency.
        let confidence = Confidence::new(0.9);
        assert!(confidence.may_write_to_ida());
    }
}
