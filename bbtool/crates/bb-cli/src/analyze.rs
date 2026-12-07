//! `bbtool analyze …` commands.

use std::path::{Path, PathBuf};

use anyhow::{Context, Result, bail};
use bb_analysis::{DiscoveryOptions, Program};
use bb_model::{Cpu, MachineProfile};
use serde_json::json;

use crate::image;
use crate::mame;

/// A project, its machine profile and a discovered program.
pub struct LoadedProgram {
    pub profile: MachineProfile,
    pub program: Program,
}

/// Load the project, build the CPU image and run discovery.
pub fn load_program(
    project_path: Option<&Path>,
    cpu: Cpu,
    bank: u8,
    seeds: &[u16],
    baseline: Option<&Path>,
) -> Result<LoadedProgram> {
    let project = mame::load(project_path)?;
    let profile = mame::ensure_profile(&project)?;

    let cpu_profile = profile
        .cpu(cpu)
        .with_context(|| format!("machine {} has no {cpu} CPU", profile.id))?;
    if !cpu_profile.kind.is_z80() {
        bail!(
            "{} is a {}: the Z80 decoder does not apply (marked unsupported)",
            cpu,
            cpu_profile.kind.label()
        );
    }

    let image = image::build_image(&profile, cpu, bank, &project.config.rom_path)?;

    let mut all_seeds = seeds.to_vec();
    if let Some(path) = baseline
        && path.is_file()
    {
        let count = add_baseline_seeds(path, &image, &mut all_seeds)?;
        println!("baseline: {count} seeds from {}", path.display());
    }

    let program = bb_analysis::discover(
        &image,
        &DiscoveryOptions {
            seeds: all_seeds,
            ..DiscoveryOptions::default()
        },
    );

    Ok(LoadedProgram { profile, program })
}

/// Options of `bbtool analyze discover`.
pub struct DiscoverRequest<'a> {
    pub project: Option<&'a Path>,
    pub cpu: Cpu,
    pub bank: u8,
    pub seeds: &'a [u16],
    pub baseline: Option<&'a Path>,
    pub json_out: Option<&'a Path>,
    pub top: usize,
}

pub fn discover_cmd(request: &DiscoverRequest<'_>) -> Result<()> {
    let loaded = load_program(
        request.project,
        request.cpu,
        request.bank,
        request.seeds,
        request.baseline,
    )?;

    let stats = bb_analysis::discovery_stats(&loaded.program);
    println!(
        "{}: {} functions, {} blocks, {} instructions, {} jump tables, {} xrefs, {} unresolved",
        loaded.profile.id,
        stats.functions,
        stats.blocks,
        stats.instructions,
        stats.jump_tables,
        stats.xrefs,
        stats.unresolved
    );

    print_top(&loaded.program, request.top);

    if let Some(path) = request.json_out {
        write_json(path, &loaded.program)?;
        println!("wrote {}", path.display());
    }
    Ok(())
}

fn add_baseline_seeds(
    path: &Path,
    image: &bb_analysis::RomImage,
    seeds: &mut Vec<u16>,
) -> Result<usize> {
    let text =
        std::fs::read_to_string(path).with_context(|| format!("reading {}", path.display()))?;
    let value: serde_json::Value =
        serde_json::from_str(&text).with_context(|| format!("parsing {}", path.display()))?;
    let symbols = value
        .get("symbols")
        .and_then(serde_json::Value::as_array)
        .or_else(|| value.as_array())
        .with_context(|| format!("{} has no symbols array", path.display()))?;

    let mut count = 0;
    for symbol in symbols {
        let kind = symbol
            .pointer("/at/space/kind")
            .and_then(serde_json::Value::as_str)
            .unwrap_or_default();
        if kind != "rom" && kind != "rom_fixed" {
            continue;
        }
        let Some(addr) = symbol
            .pointer("/at/addr")
            .and_then(serde_json::Value::as_u64)
        else {
            continue;
        };
        let Ok(addr) = u16::try_from(addr) else {
            continue;
        };
        if image.is_executable(addr) && !seeds.contains(&addr) {
            seeds.push(addr);
            count += 1;
        }
    }
    Ok(count)
}

fn print_top(program: &Program, top: usize) {
    let mut functions: Vec<_> = program.functions.values().collect();
    functions.sort_by_key(|function| {
        std::cmp::Reverse(
            function
                .blocks
                .iter()
                .map(|block| block.instructions.len())
                .sum::<usize>(),
        )
    });
    for function in functions.into_iter().take(top) {
        let instructions: usize = function
            .blocks
            .iter()
            .map(|block| block.instructions.len())
            .sum();
        println!(
            "  {:#06X}  {:4} blocks {:5} insns {:3} calls {:3} callers",
            function.entry,
            function.blocks.len(),
            instructions,
            function.calls.len(),
            function.callers.len()
        );
    }

    let unresolved: Vec<_> = program.unresolved().collect();
    if !unresolved.is_empty() {
        println!("  unresolved control flow:");
        for (function, entry) in unresolved.iter().take(20) {
            println!(
                "    {:#06X} in {:#06X}: {}",
                entry.at, function.entry, entry.reason
            );
        }
        if unresolved.len() > 20 {
            println!("    … {} more", unresolved.len() - 20);
        }
    }
}

fn write_json(path: &Path, program: &Program) -> Result<()> {
    let functions: Vec<_> = program
        .functions
        .values()
        .map(|function| {
            let instructions: usize = function
                .blocks
                .iter()
                .map(|block| block.instructions.len())
                .sum();
            json!({
                "entry": format!("{:#06X}", function.entry),
                "blocks": function.blocks.iter().map(|block| json!({
                    "start": format!("{:#06X}", block.start),
                    "end": format!("{:#06X}", block.end),
                    "instructions": block.instructions.len(),
                    "successors": block.successors.iter().map(|addr| format!("{addr:#06X}")).collect::<Vec<_>>(),
                })).collect::<Vec<_>>(),
                "instructions": instructions,
                "calls": function.calls,
                "callers": function.callers.iter().map(|addr| format!("{addr:#06X}")).collect::<Vec<_>>(),
                "unresolved": function.unresolved,
            })
        })
        .collect();

    let value = json!({
        "schema_version": 1,
        "stats": {
            "functions": program.functions.len(),
            "blocks": program.block_count(),
            "instructions": program.instruction_count(),
            "jump_tables": program.jump_tables.len(),
            "xrefs": program.xrefs.len(),
        },
        "functions": functions,
        "jump_tables": program.jump_tables,
    });

    if let Some(parent) = path.parent()
        && !parent.as_os_str().is_empty()
    {
        std::fs::create_dir_all(parent)?;
    }
    std::fs::write(path, serde_json::to_string_pretty(&value)?)
        .with_context(|| format!("writing {}", path.display()))?;
    Ok(())
}

/// Default path for `names propose` output.
#[must_use]
pub fn default_proposals_path(cpu: Cpu) -> PathBuf {
    PathBuf::from(format!("data/proposals_{cpu}.json"))
}
