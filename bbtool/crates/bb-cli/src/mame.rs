//! `bbtool mame …` commands, driven by `data/project.toml`.

use std::path::{Path, PathBuf};
use std::process::ExitCode;

use anyhow::{Context, Result, bail};
use bb_mame::{driver, project, roms, runner};
use bb_model::MachineProfile;

/// A loaded project: its file and resolved configuration.
pub struct LoadedProject {
    pub file: PathBuf,
    pub config: bb_model::ProjectConfig,
}

pub fn load(project: Option<&Path>) -> Result<LoadedProject> {
    let (file, config) = if let Some(path) = project {
        project::load_resolved(path)
            .with_context(|| format!("loading project {}", path.display()))?
    } else {
        let cwd = std::env::current_dir().context("current directory")?;
        project::find_project(cwd).context("no data/project.toml found; pass --project <file>")?
    };
    Ok(LoadedProject { file, config })
}

/// Load the generated profile, or build it from the driver source.
pub fn ensure_profile(project: &LoadedProject) -> Result<MachineProfile> {
    let path = project.config.memmap_path();
    if path.is_file() {
        let text = std::fs::read_to_string(&path)
            .with_context(|| format!("reading {}", path.display()))?;
        let profile: MachineProfile =
            toml::from_str(&text).with_context(|| format!("parsing {}", path.display()))?;
        let problems = profile.validate();
        if !problems.is_empty() {
            bail!(
                "invalid profile {}: {}",
                path.display(),
                problems.join("; ")
            );
        }
        return Ok(profile);
    }

    let driver_path =
        driver::locate_driver_file(&project.config.source_dir, &project.config.machine)?;
    let profile =
        driver::parse_project(&project.config.machine, &driver_path, driver::MAME_VERSION)?;
    let problems = profile.validate();
    if !problems.is_empty() {
        bail!(
            "generated profile for {} is invalid: {}",
            project.config.machine,
            problems.join("; ")
        );
    }
    Ok(profile)
}

/// `bbtool mame memmap [--write]`
pub fn memmap(project: Option<&Path>, write: bool, out: Option<&Path>) -> Result<ExitCode> {
    let project = load(project)?;
    println!("project: {}", project.file.display());
    let driver_path =
        driver::locate_driver_file(&project.config.source_dir, &project.config.machine)?;
    let profile =
        driver::parse_project(&project.config.machine, &driver_path, driver::MAME_VERSION)
            .with_context(|| format!("parsing {}", driver_path.display()))?;

    let problems = profile.validate();
    if !problems.is_empty() {
        for problem in &problems {
            eprintln!("invalid: {problem}");
        }
        bail!("{} structural problems in the profile", problems.len());
    }

    println!(
        "{}: {} CPUs, {} ROMs ({} bytes), {} banks, {} shared regions",
        profile.id,
        profile.cpus.len(),
        profile.roms.len(),
        profile.rom_bytes(),
        profile.banks.len(),
        profile.shared.len()
    );
    for cpu in &profile.cpus {
        println!(
            "  {:<7} {:<10} {:<12} {:>8} Hz  {} map entries",
            cpu.slot.to_string(),
            cpu.tag,
            cpu.kind.label(),
            cpu.clock_hz,
            cpu.map.len()
        );
    }
    for note in &profile.notes {
        println!("  note: {note}");
    }

    if write {
        let target = out.map_or_else(|| project.config.memmap_path(), Path::to_path_buf);
        write_profile(&profile, &target)?;
        println!("wrote {}", target.display());
    }
    Ok(ExitCode::SUCCESS)
}

fn write_profile(profile: &MachineProfile, target: &Path) -> Result<()> {
    if let Some(parent) = target.parent()
        && !parent.as_os_str().is_empty()
    {
        std::fs::create_dir_all(parent)
            .with_context(|| format!("creating {}", parent.display()))?;
    }
    let text = toml::to_string_pretty(profile).context("serializing profile")?;
    std::fs::write(target, text).with_context(|| format!("writing {}", target.display()))?;
    Ok(())
}

/// `bbtool mame verify-roms`
pub fn verify_roms(project: Option<&Path>, as_json: bool) -> Result<ExitCode> {
    let project = load(project)?;
    let profile = ensure_profile(&project)?;
    let report = roms::verify_roms(&profile, &project.config.rom_path)?;

    if as_json {
        println!("{}", serde_json::to_string_pretty(&report)?);
    } else {
        for entry in &report.entries {
            if !entry.status.is_ok() {
                let name = &entry.name;
                let status = entry.status;
                let size = entry.expected_size;
                let crc = &entry.expected_crc;
                let actual_size = entry.actual_size;
                let actual_crc = &entry.actual_crc;
                println!(
                    "{name:<10} {status:?} expected {size} bytes crc {crc}, got {actual_size:?} / {actual_crc:?}"
                );
            }
        }
        let ok = report.entries.iter().filter(|e| e.status.is_ok()).count();
        println!(
            "{}: {}/{} ROMs ok in {}",
            report.machine,
            ok,
            report.entries.len(),
            report.rom_dir.display()
        );
        if !report.unexpected.is_empty() {
            println!(
                "{} other files in the directory (use --json for the list)",
                report.unexpected.len()
            );
        }
    }

    Ok(if report.entries.iter().all(|entry| entry.status.is_ok()) {
        ExitCode::SUCCESS
    } else {
        ExitCode::from(1)
    })
}

/// `bbtool mame run --lua <file> --seconds N`
pub fn run_lua(project: Option<&Path>, lua_path: &Path, seconds: u32) -> Result<ExitCode> {
    let project = load(project)?;
    let lua = std::fs::read_to_string(lua_path)
        .with_context(|| format!("reading {}", lua_path.display()))?;
    let runner = runner::MameRunner::from_project(&project.config)?;
    let output = runner.run(&lua, seconds)?;
    println!("status: {}", output.status);
    if !output.stdout_tail.is_empty() {
        println!("--- stdout ---\n{}", output.stdout_tail);
    }
    if !output.stderr_tail.is_empty() {
        println!("--- stderr ---\n{}", output.stderr_tail);
    }
    if output.status.success() {
        Ok(ExitCode::SUCCESS)
    } else {
        Ok(ExitCode::from(1))
    }
}
