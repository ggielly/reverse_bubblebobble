//! `bbtool ida …` commands.
//!
//! Everything here is explicit about its target database: the tool never
//! guesses which IDB to modify, and every write goes through
//! `apply_names` (dry-run by default, backup + journal otherwise).

use std::path::{Path, PathBuf};

use anyhow::{Context, Result, bail};
use bb_ida::{ApplyOptions, McpClient, SpaceResolver, StdioTransport, import_baseline};
use bb_model::{Cpu, MachineProfile, Space, SymbolBatch, SymbolKind};
use serde_json::json;

/// Default location of the IDA bridge installed on this machine.
const DEFAULT_IDALIB_MCP: &str = "C:/Users/Guillaume/.rea/ida-env/Scripts/idalib-mcp.exe";

/// Resolve the bridge executable: argument, environment, known path, PATH.
pub fn resolve_exe(explicit: Option<&Path>) -> PathBuf {
    if let Some(path) = explicit {
        return path.to_path_buf();
    }
    if let Ok(path) = std::env::var("IDALIB_MCP_EXE") {
        return PathBuf::from(path);
    }
    let known = PathBuf::from(DEFAULT_IDALIB_MCP);
    if known.is_file() {
        return known;
    }
    PathBuf::from("idalib-mcp")
}

fn connect(exe: &Path) -> Result<McpClient<StdioTransport>> {
    let transport = StdioTransport::spawn(exe)
        .with_context(|| format!("spawning {} (set IDALIB_MCP_EXE)", exe.display()))?;
    let mut client = McpClient::new(transport);
    client.initialize().context("MCP initialize")?;
    Ok(client)
}

/// `bbtool ida list-tools`
pub fn list_tools(exe: &Path) -> Result<()> {
    let mut client = connect(exe)?;
    let tools = client.list_tools().context("tools/list")?;
    for tool in &tools {
        println!("{}", tool.name);
    }
    println!("{} tools", tools.len());
    let _ = client.close();
    Ok(())
}

/// `bbtool ida import-baseline`
pub fn import_baseline_cmd(
    exe: &Path,
    db: &Path,
    cpu: Cpu,
    memmap: Option<&Path>,
    bank: u8,
    out: &Path,
) -> Result<()> {
    let db = absolute(db)?;
    let mut client = connect(exe)?;
    let database = bb_ida::idb_open(&mut client, &db.to_string_lossy())
        .with_context(|| format!("opening {}", db.display()))?;

    let batch = if let Some(path) = memmap {
        let profile = load_profile(path)?;
        let resolver = ProfileResolver {
            profile: &profile,
            fallback_bank: bank,
        };
        import_baseline(&mut client, &database, cpu, &resolver)?
    } else {
        let resolver = HeuristicResolver {
            bank,
            banked_from: 0x8000,
        };
        import_baseline(&mut client, &database, cpu, &resolver)?
    };

    let errors = batch
        .symbols
        .iter()
        .filter(|symbol| symbol.tags.iter().any(|tag| tag == "human"))
        .flat_map(|symbol| bb_model::check_name(symbol.at.cpu, &symbol.name, symbol.confidence))
        .filter(|issue| matches!(issue.severity, bb_model::IssueSeverity::Error))
        .count();
    let needs_review = batch
        .symbols
        .iter()
        .filter(|symbol| symbol.tags.iter().any(|tag| tag == "needs_review"))
        .count();

    if let Some(parent) = out.parent()
        && !parent.as_os_str().is_empty()
    {
        std::fs::create_dir_all(parent)?;
    }
    std::fs::write(out, serde_json::to_string_pretty(&batch)?)
        .with_context(|| format!("writing {}", out.display()))?;

    println!(
        "{} symbols ({} functions, {} globals), {} policy errors, {} needs_review -> {}",
        batch.symbols.len(),
        batch
            .symbols
            .iter()
            .filter(|s| s.kind == SymbolKind::Function)
            .count(),
        batch
            .symbols
            .iter()
            .filter(|s| s.kind == SymbolKind::Global)
            .count(),
        errors,
        needs_review,
        out.display()
    );
    let _ = bb_ida::idb_close(&mut client, &database, false);
    let _ = client.close();
    Ok(())
}

/// `bbtool ida apply-names`
pub struct ApplyRequest<'a> {
    pub exe: &'a Path,
    pub db: &'a Path,
    pub batch_path: &'a Path,
    pub apply: bool,
    pub overwrite_locked: bool,
    pub allow_policy_errors: bool,
    pub journal_dir: &'a Path,
    pub backup_dir: &'a Path,
}

pub fn apply_names_cmd(request: &ApplyRequest<'_>) -> Result<()> {
    let exe = request.exe;
    let db = request.db;
    let batch_path = request.batch_path;
    let apply = request.apply;
    let overwrite_locked = request.overwrite_locked;
    let allow_policy_errors = request.allow_policy_errors;
    let journal_dir = request.journal_dir;
    let backup_dir = request.backup_dir;
    let db = absolute(db)?;
    let batch: SymbolBatch = serde_json::from_str(
        &std::fs::read_to_string(batch_path)
            .with_context(|| format!("reading {}", batch_path.display()))?,
    )
    .with_context(|| format!("parsing {}", batch_path.display()))?;

    let mut client = connect(exe)?;
    let database = bb_ida::idb_open(&mut client, &db.to_string_lossy())
        .with_context(|| format!("opening {}", db.display()))?;

    let options = ApplyOptions {
        dry_run: !apply,
        allow_policy_errors,
        overwrite_locked,
        db_path: Some(db.clone()),
        backup_root: Some(backup_dir.to_path_buf()),
        journal_dir: Some(journal_dir.to_path_buf()),
        check_only_candidates: true,
    };

    let report = bb_ida::apply_names(&mut client, &database, &batch, &options)?;
    println!(
        "{}",
        serde_json::to_string_pretty(&json!({
            "dry_run": report.dry_run,
            "changes": report.changes.len(),
            "skipped": report.skipped.len(),
            "policy_issues": report.policy_issues.len(),
            "backup": report.backup,
            "journal": report.journal,
            "planned": report.changes,
        }))?
    );

    if !report.dry_run {
        bb_ida::idb_save(&mut client, &database).context("saving database")?;
    }
    let _ = bb_ida::idb_close(&mut client, &database, false);
    let _ = client.close();
    Ok(())
}

fn absolute(path: &Path) -> Result<PathBuf> {
    if path.is_absolute() {
        return Ok(path.to_path_buf());
    }
    let cwd = std::env::current_dir().context("current directory")?;
    let joined = cwd.join(path);
    if !joined.exists() {
        bail!("{} does not exist", joined.display());
    }
    Ok(joined)
}

fn load_profile(path: &Path) -> Result<MachineProfile> {
    let text =
        std::fs::read_to_string(path).with_context(|| format!("reading {}", path.display()))?;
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
    Ok(profile)
}

/// Resolver driven by the machine profile: correct for any board.
struct ProfileResolver<'a> {
    profile: &'a MachineProfile,
    fallback_bank: u8,
}

impl SpaceResolver for ProfileResolver<'_> {
    fn resolve(&self, cpu: Cpu, addr: u32, _kind: SymbolKind) -> Option<Space> {
        self.profile.space_of(cpu, addr, self.fallback_bank)
    }
}

/// Fallback when no profile has been generated yet.
///
/// This is deliberately coarse and machine-shaped; the CLI prints a warning so
/// it cannot be mistaken for a profile-driven mapping.
struct HeuristicResolver {
    bank: u8,
    banked_from: u32,
}

impl SpaceResolver for HeuristicResolver {
    fn resolve(&self, _cpu: Cpu, addr: u32, _kind: SymbolKind) -> Option<Space> {
        Some(if addr < self.banked_from {
            Space::RomFixed
        } else if addr < 0xC000 {
            Space::Rom { bank: self.bank }
        } else {
            Space::Ram
        })
    }
}

/// `bbtool ida list-functions` (read-only diagnostic).
pub fn list_functions(exe: &Path, db: &Path) -> Result<()> {
    let db = absolute(db)?;
    let mut client = connect(exe)?;
    let database = bb_ida::idb_open(&mut client, &db.to_string_lossy())?;
    let functions = bb_ida::list_functions(&mut client, &database)?;
    let globals = bb_ida::list_globals(&mut client, &database)?;
    println!("{} functions, {} globals", functions.len(), globals.len());
    for function in functions.iter().take(20) {
        println!("{} {}", function.addr, function.name);
    }
    let _ = bb_ida::idb_close(&mut client, &database, false);
    let _ = client.close();
    Ok(())
}
