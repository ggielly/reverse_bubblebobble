//! `bbtool emit …`: write generated C and compile it.

use std::path::{Path, PathBuf};
use std::process::Command;

use anyhow::{Context, Result, bail};
use bb_emit_c::EmitOptions;
use bb_model::{Cpu, SymbolBatch};

use crate::analyze;

/// Options of `bbtool emit c`.
pub struct EmitRequest<'a> {
    pub project: Option<&'a Path>,
    pub cpu: Cpu,
    pub bank: u8,
    pub seeds: &'a [u16],
    pub baseline: Option<&'a Path>,
    pub symbols: Option<&'a Path>,
    pub out: &'a Path,
    pub max_lines: usize,
}

pub fn c_cmd(request: &EmitRequest<'_>) -> Result<()> {
    let loaded = analyze::load_program(
        request.project,
        request.cpu,
        request.bank,
        request.seeds,
        request.baseline,
    )?;

    let options = EmitOptions {
        max_lines: request.max_lines,
        cpu: request.cpu,
        bank: request.bank,
    };

    let symbols: Option<SymbolBatch> = match request.symbols {
        Some(path) => Some(crate::load_batch(path)?),
        None => None,
    };

    let result = match &symbols {
        Some(batch) => bb_emit_c::emit_with_symbols(
            &loaded.profile,
            &loaded.program,
            &loaded.profile.id,
            &options,
            batch,
        ),
        None => bb_emit_c::emit(
            &loaded.profile,
            &loaded.program,
            &loaded.profile.id,
            &options,
        ),
    }
    .context("emitting C")?;

    for file in &result.files {
        let target = request.out.join(&file.relative_path);
        if let Some(parent) = target.parent() {
            std::fs::create_dir_all(parent)
                .with_context(|| format!("creating {}", parent.display()))?;
        }
        std::fs::write(&target, &file.content)
            .with_context(|| format!("writing {}", target.display()))?;
    }

    println!(
        "{}: {} functions ({} direct, {} reconstructed, {} unknown), {} files, {} lines -> {}",
        loaded.profile.id,
        result.stats.functions,
        result.stats.direct,
        result.stats.reconstructed,
        result.stats.unknown,
        result.files.len(),
        result.stats.lines,
        request.out.display()
    );
    for file in &result.files {
        println!("  {}", file.relative_path);
    }
    Ok(())
}

/// Compile every generated `.c` with the runtime sources using `gcc`.
pub fn test_cmd(dir: &Path) -> Result<()> {
    let runtime = PathBuf::from(env!("CARGO_MANIFEST_DIR"))
        .join("..")
        .join("bb-runtime-c")
        .join("csrc");
    let header = runtime.join("bb_runtime.h");
    if !header.is_file() {
        bail!("runtime header not found at {}", header.display());
    }

    let mut sources = Vec::new();
    collect_c(dir, &mut sources)?;
    if sources.is_empty() {
        bail!("no .c file under {}", dir.display());
    }

    let objects = std::env::temp_dir().join(format!("bbtool-cc-{}", std::process::id()));
    std::fs::create_dir_all(&objects)?;

    let mut compiled = 0_usize;
    for source in &sources {
        let object = objects.join(format!("{compiled}.o"));
        let status = Command::new("gcc")
            .args(["-std=c11", "-Wall", "-Wextra", "-Werror"])
            .arg("-I")
            .arg(dir)
            .arg("-I")
            .arg(&runtime)
            .arg("-c")
            .arg(source)
            .arg("-o")
            .arg(&object)
            .status()
            .with_context(|| "running gcc (is it on PATH?)")?;
        if !status.success() {
            bail!("gcc failed on {}", source.display());
        }
        compiled += 1;
    }

    let status = Command::new("gcc")
        .args(["-std=c11", "-Wall", "-Wextra", "-Werror"])
        .arg("-I")
        .arg(dir)
        .arg("-I")
        .arg(&runtime)
        .arg("-c")
        .arg(runtime.join("bb_runtime.c"))
        .arg("-o")
        .arg(objects.join("bb_runtime.o"))
        .status()
        .context("running gcc on the runtime")?;
    if !status.success() {
        bail!("gcc failed on the runtime");
    }

    println!("{compiled} generated files compiled cleanly (plus the runtime)");
    let _ = std::fs::remove_dir_all(&objects);
    Ok(())
}

fn collect_c(dir: &Path, out: &mut Vec<PathBuf>) -> Result<()> {
    for entry in std::fs::read_dir(dir).with_context(|| format!("reading {}", dir.display()))? {
        let entry = entry?;
        let path = entry.path();
        if path.is_dir() {
            collect_c(&path, out)?;
        } else if path.extension().is_some_and(|ext| ext == "c") {
            out.push(path);
        }
    }
    out.sort();
    Ok(())
}
