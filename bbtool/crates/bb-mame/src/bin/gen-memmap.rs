//! Generate `data/machines/<machine>/memmap.toml` from a MAME driver source.
//!
//! Usage (from the project directory, or anywhere below it):
//!
//! ```text
//! gen-memmap [--project PATH] [--mame-version VERSION] [--out PATH]
//! ```
//!
//! The machine, ROM directory and MAME tree all come from
//! `data/project.toml`; nothing is hardcoded here. The generated profile is
//! structurally validated and parsed back from TOML before the command
//! reports success.

use std::path::PathBuf;

use anyhow::{Context, bail};
use bb_mame::driver;
use bb_mame::project;

fn main() -> anyhow::Result<()> {
    let mut project_path: Option<PathBuf> = None;
    let mut mame_version = driver::MAME_VERSION.to_owned();
    let mut out: Option<PathBuf> = None;

    let mut args = std::env::args().skip(1);
    while let Some(argument) = args.next() {
        match argument.as_str() {
            "--project" => {
                project_path = Some(PathBuf::from(
                    args.next().context("--project needs a path")?,
                ));
            }
            "--mame-version" => {
                mame_version = args.next().context("--mame-version needs a value")?;
            }
            "--out" => {
                out = Some(PathBuf::from(args.next().context("--out needs a path")?));
            }
            "--help" | "-h" => {
                println!(
                    "usage: gen-memmap [--project PATH] [--mame-version VERSION] [--out PATH]"
                );
                return Ok(());
            }
            other => bail!("unknown argument {other:?} (try --help)"),
        }
    }

    let config = if let Some(path) = project_path {
        let resolved = if path.is_dir() {
            path.join("data").join(project::PROJECT_FILE)
        } else {
            path
        };
        project::load_resolved(&resolved)?.1
    } else {
        let (file, config) = project::find_project(
            std::env::current_dir().context("cannot read the current directory")?,
        )?;
        project::resolve_paths(config, &file)
    };

    let driver_path = driver::locate_driver_file(&config.source_dir, &config.machine)?;
    let profile = driver::parse_project(&config.machine, &driver_path, &mame_version)?;

    let problems = profile.validate();
    if !problems.is_empty() {
        for problem in &problems {
            eprintln!("invalid profile: {problem}");
        }
        bail!("generated profile for {:?} is invalid", config.machine);
    }

    let out = out.unwrap_or_else(|| config.memmap_path());
    if let Some(parent) = out.parent() {
        std::fs::create_dir_all(parent)
            .with_context(|| format!("cannot create {}", parent.display()))?;
    }
    let text = toml::to_string_pretty(&profile).context("cannot serialize the profile")?;
    std::fs::write(&out, &text).with_context(|| format!("cannot write {}", out.display()))?;

    // Read back so a serialization bug is caught immediately.
    let reread = std::fs::read_to_string(&out)
        .with_context(|| format!("cannot re-read {}", out.display()))?;
    let parsed: bb_model::MachineProfile =
        toml::from_str(&reread).context("generated memmap.toml does not parse back")?;
    if parsed != profile {
        bail!("generated memmap.toml does not round-trip into the same profile");
    }

    println!(
        "wrote {} ({} bytes): machine {} — {} CPUs, {} ROMs, {} banks, {} shared regions",
        out.display(),
        text.len(),
        profile.id,
        profile.cpus.len(),
        profile.roms.len(),
        profile.banks.len(),
        profile.shared.len()
    );
    println!(
        "source: {} sha256 {}… version {}",
        profile.source_file,
        &profile.source_sha256[..profile.source_sha256.len().min(12)],
        profile.mame_version
    );
    for note in &profile.notes {
        println!("note: {note}");
    }
    Ok(())
}
