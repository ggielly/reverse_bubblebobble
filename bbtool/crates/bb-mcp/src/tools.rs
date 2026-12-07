//! Implementation of the twelve MCP tools.
//!
//! Every function takes the parsed arguments and returns a JSON value; the
//! server wraps errors into a structured tool error so a bad call never
//! panics the process.

use std::fmt::Write as _;
use std::path::{Path, PathBuf};
use std::process::Command;

use anyhow::{Context, Result, anyhow, bail};
use bb_analysis::Program;
use bb_emit_c::EmitOptions;
use bb_ida::ApplyOptions;
use bb_model::{
    BatchIssue, Cpu, IssueSeverity, NameIssue, Symbol, SymbolBatch, SymbolKind, SymbolState,
};
use bb_z80::format_listing;
use serde::Serialize;
use serde_json::{Value, json};

use crate::args::Args;
use crate::state::{ServerState, batch_from_value};

/// Names advertised by `tools/list`.
pub use crate::schema::TOOL_NAMES;

/// Run one tool by name.
pub fn dispatch(state: &ServerState, name: &str, arguments: Option<Value>) -> Result<Value> {
    let args = Args::from_value(arguments.unwrap_or(Value::Null))?;
    match name {
        "load_project" => load_project(state, &args),
        "list_functions" => list_functions(state, &args),
        "get_function_context" => get_function_context(state, &args),
        "propose_names" => propose_names(state, &args),
        "validate_names" => validate_names(&args),
        "apply_names" => apply_names(&args),
        "diff_sets" => diff_sets(state, &args),
        "run_mame_trace" => run_mame_trace(state, &args),
        "watch_address" => watch_address(state, &args),
        "export_c" => export_c(state, &args),
        "build_and_test_c" => build_and_test_c(&args),
        "report" => report(state, &args),
        other => bail!("unknown tool `{other}`"),
    }
}

// ---------------------------------------------------------------------------
// load_project
// ---------------------------------------------------------------------------

#[derive(Debug, Serialize)]
struct CpuSummary {
    slot: String,
    tag: String,
    kind: String,
    clock_hz: u64,
    map_entries: usize,
}

#[derive(Debug, Serialize)]
struct LoadProjectResult {
    machine: String,
    description: String,
    cpus: Vec<CpuSummary>,
    roms: usize,
    rom_bytes: u64,
    memmap_path: String,
    project_file: String,
}

fn load_project(state: &ServerState, args: &Args) -> Result<Value> {
    let project = args.optional_str("project")?.map(PathBuf::from);
    let loaded;
    let state = if let Some(path) = project {
        loaded = ServerState::load(Some(path))?;
        &loaded
    } else {
        state
    };

    let profile = state.profile();
    let cpus = profile
        .cpus
        .iter()
        .map(|cpu| CpuSummary {
            slot: cpu.slot.to_string(),
            tag: cpu.tag.clone(),
            kind: cpu.kind.label().to_owned(),
            clock_hz: cpu.clock_hz,
            map_entries: cpu.map.len(),
        })
        .collect();

    Ok(serde_json::to_value(LoadProjectResult {
        machine: profile.id.clone(),
        description: profile.description.clone(),
        cpus,
        roms: profile.roms.len(),
        rom_bytes: profile.rom_bytes(),
        memmap_path: state.config().memmap_path().display().to_string(),
        project_file: state.project_file().display().to_string(),
    })?)
}

// ---------------------------------------------------------------------------
// list_functions / get_function_context
// ---------------------------------------------------------------------------

#[derive(Debug, Serialize)]
struct FunctionSummary {
    entry: String,
    #[serde(skip_serializing_if = "Option::is_none")]
    name: Option<String>,
    instructions: usize,
    blocks: usize,
    calls: usize,
    callers: usize,
}

fn list_functions(state: &ServerState, args: &Args) -> Result<Value> {
    let cpu = parse_cpu(args)?;
    let bank = args.u8_or("bank", 0)?;
    let baseline = args.optional_str("baseline")?.map(PathBuf::from);
    let filter = args.optional_str("filter")?.map(str::to_lowercase);
    let limit = args.usize_or("limit", 1000)?.max(1);

    let program = state.program(cpu, bank, baseline.as_deref())?;
    let names = baseline.as_deref().map(load_names).transpose()?;

    let mut functions = Vec::new();
    for function in program.functions.values() {
        let name = names
            .as_ref()
            .and_then(|map| map.get(&(cpu, function.entry)))
            .cloned();
        if let Some(needle) = &filter {
            let entry = format!("{:#06X}", function.entry).to_lowercase();
            let matches = name
                .as_ref()
                .is_some_and(|name| name.to_lowercase().contains(needle))
                || entry.contains(needle);
            if !matches {
                continue;
            }
        }
        functions.push(function_summary(function, name));
        if functions.len() >= limit {
            break;
        }
    }

    Ok(serde_json::to_value(functions)?)
}

fn function_summary(function: &bb_analysis::Function, name: Option<String>) -> FunctionSummary {
    FunctionSummary {
        entry: format!("{:#06X}", function.entry),
        name,
        instructions: function
            .blocks
            .iter()
            .map(|block| block.instructions.len())
            .sum(),
        blocks: function.blocks.len(),
        calls: function.calls.len(),
        callers: function.callers.len(),
    }
}

#[derive(Debug, Serialize)]
struct BlockSummary {
    start: String,
    end: String,
    instructions: usize,
    successors: Vec<String>,
}

#[derive(Debug, Serialize)]
struct CallSummary {
    at: String,
    target: String,
    conditional: bool,
    restart: bool,
}

#[derive(Debug, Serialize)]
struct XrefSummary {
    from: String,
    to: String,
    kind: String,
}

#[derive(Debug, Serialize)]
struct FunctionContext {
    entry: String,
    #[serde(skip_serializing_if = "Option::is_none")]
    name: Option<String>,
    blocks: Vec<BlockSummary>,
    calls: Vec<CallSummary>,
    callers: Vec<String>,
    xrefs_to: Vec<XrefSummary>,
    xrefs_from: Vec<XrefSummary>,
    listing: Vec<String>,
    listing_truncated: bool,
}

fn get_function_context(state: &ServerState, args: &Args) -> Result<Value> {
    let cpu = parse_cpu(args)?;
    let addr = args.required_u16("addr")?;
    let bank = args.u8_or("bank", 0)?;
    let baseline = args.optional_str("baseline")?.map(PathBuf::from);

    let program = state.program(cpu, bank, baseline.as_deref())?;
    let function = program.function_at(addr).ok_or_else(|| {
        anyhow!("no discovered function contains {addr:#06X} on {cpu} bank {bank}")
    })?;
    let names = baseline.as_deref().map(load_names).transpose()?;
    let name = names
        .as_ref()
        .and_then(|map| map.get(&(cpu, function.entry)))
        .cloned();

    let blocks = function
        .blocks
        .iter()
        .map(|block| BlockSummary {
            start: format!("{:#06X}", block.start),
            end: format!("{:#06X}", block.end),
            instructions: block.instructions.len(),
            successors: block
                .successors
                .iter()
                .map(|target| format!("{target:#06X}"))
                .collect(),
        })
        .collect();

    let calls = function
        .calls
        .iter()
        .map(|call| CallSummary {
            at: format!("{:#06X}", call.at),
            target: format!("{:#06X}", call.target),
            conditional: call.conditional,
            restart: call.restart,
        })
        .collect();

    let xrefs_to = program
        .xrefs
        .to(addr)
        .iter()
        .map(|xref| xref_summary(*xref))
        .collect();
    let xrefs_from = xrefs_from(&program, addr);

    let mut listing = Vec::new();
    let mut truncated = false;
    'blocks: for block in &function.blocks {
        for instruction in &block.instructions {
            if listing.len() >= 2000 {
                truncated = true;
                break 'blocks;
            }
            listing.push(format_listing(instruction));
        }
    }

    Ok(serde_json::to_value(FunctionContext {
        entry: format!("{:#06X}", function.entry),
        name,
        blocks,
        calls,
        callers: function
            .callers
            .iter()
            .map(|caller| format!("{caller:#06X}"))
            .collect(),
        xrefs_to,
        xrefs_from,
        listing,
        listing_truncated: truncated,
    })?)
}

fn xref_summary(xref: bb_analysis::Xref) -> XrefSummary {
    XrefSummary {
        from: format!("{:#06X}", xref.from),
        to: format!("{:#06X}", xref.to),
        kind: format!("{:?}", xref.kind).to_lowercase(),
    }
}

fn xrefs_from(program: &Program, addr: u16) -> Vec<XrefSummary> {
    let mut out = Vec::new();
    for target in program.xrefs.targets() {
        for xref in program.xrefs.to(target) {
            if xref.from == addr {
                out.push(xref_summary(*xref));
            }
        }
    }
    out.sort_by(|left, right| {
        (left.to.clone(), left.kind.clone()).cmp(&(right.to.clone(), right.kind.clone()))
    });
    out
}

// ---------------------------------------------------------------------------
// propose_names / validate_names / apply_names
// ---------------------------------------------------------------------------

fn propose_names(state: &ServerState, args: &Args) -> Result<Value> {
    let cpu = parse_cpu(args)?;
    let bank = args.u8_or("bank", 0)?;
    let baseline = args.optional_str("baseline")?.map(PathBuf::from);
    let out = args.optional_str("out")?;

    let program = state.program(cpu, bank, baseline.as_deref())?;
    let batch = baseline
        .as_deref()
        .map(load_batch)
        .transpose()?
        .unwrap_or_else(|| SymbolBatch::new(Vec::new()));

    let result = bb_naming::propose(&bb_naming::NamingContext {
        profile: state.profile(),
        program: &program,
        cpu,
        bank,
        baseline: &batch,
    });

    if let Some(path) = out {
        let path = Path::new(path);
        if let Some(parent) = path.parent()
            && !parent.as_os_str().is_empty()
        {
            std::fs::create_dir_all(parent)
                .with_context(|| format!("creating {}", parent.display()))?;
        }
        std::fs::write(path, serde_json::to_string_pretty(&result.batch)?)
            .with_context(|| format!("writing {}", path.display()))?;
    }

    Ok(json!({
        "accepted": result.report.accepted,
        "rejected": result.report.rejected,
        "symbols": result.batch.symbols.len(),
        "by_rule": result.report.by_rule,
        "out": out,
    }))
}

#[derive(Debug, Serialize)]
struct ValidationIssue {
    severity: String,
    code: String,
    message: String,
    #[serde(skip_serializing_if = "Option::is_none")]
    symbol: Option<String>,
    #[serde(skip_serializing_if = "Option::is_none")]
    addr: Option<String>,
}

fn validate_names(args: &Args) -> Result<Value> {
    let symbols = if let Some(path) = args.optional_str("batch")? {
        load_batch(Path::new(path))?
    } else if let Some(inline) = args.get("symbols") {
        batch_from_value(inline.clone()).context("decoding inline `symbols`")?
    } else {
        bail!("missing field `batch` (path) or `symbols` (inline array)");
    };

    let mut issues = Vec::new();
    for symbol in &symbols.symbols {
        for issue in bb_model::check_name(symbol.at.cpu, &symbol.name, symbol.confidence) {
            issues.push(validation_issue(&issue, Some(symbol)));
        }
    }
    for issue in bb_model::check_batch(&symbols.symbols) {
        issues.push(batch_issue(&issue));
    }

    let errors = issues
        .iter()
        .filter(|issue| issue.severity == "error")
        .count();
    let warnings = issues
        .iter()
        .filter(|issue| issue.severity == "warning")
        .count();

    Ok(json!({
        "symbols": symbols.symbols.len(),
        "errors": errors,
        "warnings": warnings,
        "issues": issues,
    }))
}

fn validation_issue(issue: &NameIssue, symbol: Option<&Symbol>) -> ValidationIssue {
    ValidationIssue {
        severity: severity(issue.severity),
        code: issue.code.to_owned(),
        message: issue.message.clone(),
        symbol: symbol.map(|symbol| symbol.name.clone()),
        addr: symbol.map(|symbol| symbol.at.to_string()),
    }
}

fn batch_issue(issue: &BatchIssue) -> ValidationIssue {
    ValidationIssue {
        severity: severity(issue.severity),
        code: issue.code.to_owned(),
        message: issue.message.clone(),
        symbol: None,
        addr: None,
    }
}

fn severity(severity: IssueSeverity) -> String {
    severity.to_string()
}

fn apply_names(args: &Args) -> Result<Value> {
    let db = PathBuf::from(args.required_str("db")?);
    let batch_path = PathBuf::from(args.required_str("batch")?);
    let dry_run = args.bool_or("dry_run", true)?;
    let overwrite_locked = args.bool_or("overwrite_locked", false)?;
    let allow_policy_errors = args.bool_or("allow_policy_errors", false)?;
    let journal_dir = args.optional_str("journal_dir")?.map(PathBuf::from);
    let backup_dir = args.optional_str("backup_dir")?.map(PathBuf::from);

    let batch = load_batch(&batch_path)?;
    let options = ApplyOptions {
        dry_run,
        allow_policy_errors,
        overwrite_locked,
        check_only_candidates: true,
        db_path: Some(db.clone()),
        backup_root: backup_dir,
        journal_dir,
    };

    let exe = idalib_exe();
    let mut client = bb_ida::McpClient::new(
        bb_ida::StdioTransport::spawn(&exe)
            .with_context(|| format!("spawning {} (set IDALIB_MCP_EXE)", exe.display()))?,
    );
    client
        .initialize()
        .context("MCP initialize with idalib-mcp")?;
    let database = bb_ida::idb_open(&mut client, &db.to_string_lossy())
        .with_context(|| format!("opening {}", db.display()))?;

    let report = bb_ida::apply_names(&mut client, &database, &batch, &options)?;
    if !report.dry_run {
        bb_ida::idb_save(&mut client, &database).context("saving the IDA database")?;
    }
    let _ = bb_ida::idb_close(&mut client, &database, false);
    let _ = client.close();

    let policy_issues: Vec<Value> = report
        .policy_issues
        .iter()
        .map(|issue| {
            json!({
                "severity": severity(issue.severity),
                "code": issue.code,
                "message": issue.message,
            })
        })
        .collect();

    Ok(json!({
        "dry_run": report.dry_run,
        "changes": report.changes,
        "skipped": report.skipped,
        "policy_issues": policy_issues,
        "backup": report.backup,
        "journal": report.journal,
    }))
}

/// Resolve the IDA bridge the same way the CLI does.
fn idalib_exe() -> PathBuf {
    if let Ok(path) = std::env::var("IDALIB_MCP_EXE") {
        return PathBuf::from(path);
    }
    let known = PathBuf::from("C:/Users/Guillaume/.rea/ida-env/Scripts/idalib-mcp.exe");
    if known.is_file() {
        return known;
    }
    PathBuf::from("idalib-mcp")
}

// ---------------------------------------------------------------------------
// diff_sets
// ---------------------------------------------------------------------------

fn diff_sets(state: &ServerState, args: &Args) -> Result<Value> {
    let set_a = PathBuf::from(args.required_str("set_a")?);
    let set_b = PathBuf::from(args.required_str("set_b")?);
    let cpu = match args.optional_str("cpu")? {
        Some(text) => text
            .parse::<Cpu>()
            .map_err(|error| anyhow!("invalid cpu: {error}"))?,
        None => Cpu::Master,
    };
    let bank = args.u8_or("bank", 0)?;

    for (label, dir) in [("set_a", &set_a), ("set_b", &set_b)] {
        if !dir.is_dir() {
            bail!(
                "{label} {} is not a directory: diff_sets accepts loose ROM directories only (zip archives are not opened)",
                dir.display()
            );
        }
    }

    let image_a = bb_mame::romimage::build_image(state.profile(), cpu, bank, &set_a)
        .with_context(|| format!("building set_a image from {}", set_a.display()))?;
    let image_b = bb_mame::romimage::build_image(state.profile(), cpu, bank, &set_b)
        .with_context(|| format!("building set_b image from {}", set_b.display()))?;

    let diffs = bb_analysis::diff_bytes(&image_a, &image_b);
    let ranges: Vec<Value> = bb_analysis::diff_ranges(&diffs, 0)
        .iter()
        .map(|range| {
            json!({
                "start": format!("{:#06X}", range.start),
                "end": format!("{:#06X}", range.end),
            })
        })
        .collect();

    Ok(json!({
        "different_bytes": diffs.len(),
        "ranges": ranges,
    }))
}

// ---------------------------------------------------------------------------
// run_mame_trace / watch_address
// ---------------------------------------------------------------------------

fn run_mame_trace(state: &ServerState, args: &Args) -> Result<Value> {
    let lua = args.required_str("lua")?;
    let seconds = u32::try_from(args.required_u64("seconds")?)
        .map_err(|_| anyhow!("field `seconds` is too large"))?;

    let script = if Path::new(lua).is_file() {
        std::fs::read_to_string(lua).with_context(|| format!("reading {lua}"))?
    } else {
        lua.to_owned()
    };

    let config = project_config(state, args)?;
    let runner = bb_mame::runner::MameRunner::from_project(&config)?;
    let output = runner.run(&script, seconds)?;
    Ok(json!({
        "status": status_string(output.status),
        "stdout_tail": output.stdout_tail,
        "stderr_tail": output.stderr_tail,
    }))
}

fn watch_address(state: &ServerState, args: &Args) -> Result<Value> {
    let cpu = parse_cpu(args)?;
    let addr = args.required_u16("addr")?;
    let frames = u32::try_from(args.required_u64("frames")?)
        .map_err(|_| anyhow!("field `frames` is too large"))?;
    let seconds = u32::try_from(args.required_u64("seconds")?)
        .map_err(|_| anyhow!("field `seconds` is too large"))?;

    let project = args.optional_str("project")?.map(PathBuf::from);
    let loaded;
    let state = if let Some(path) = project {
        loaded = ServerState::load(Some(path))?;
        &loaded
    } else {
        state
    };

    let tag = state
        .profile()
        .cpu(cpu)
        .map(|profile| profile.tag.clone())
        .ok_or_else(|| anyhow!("machine {} has no {cpu} CPU", state.profile().id))?;

    let mut builder = bb_mame::lua::ScriptBuilder::new();
    for frame in 1..=frames.max(1) {
        builder.watch(frame, &tag, u32::from(addr), 1, "value");
    }
    builder.stop(frames.max(1));
    let script = builder.render();

    let script_path = std::env::temp_dir().join(format!(
        "bb-mcp-watch-{}-{cpu}-{addr:04X}.lua",
        std::process::id()
    ));
    std::fs::write(&script_path, &script)
        .with_context(|| format!("writing {}", script_path.display()))?;

    let runner = bb_mame::runner::MameRunner::from_project(&project_config(state, args)?)?;
    let output = runner.run(&script, seconds)?;
    let values = parse_watch_values(&output.stdout_tail);

    Ok(json!({
        "cpu": cpu.to_string(),
        "addr": format!("{addr:#06X}"),
        "frames": frames,
        "script": script_path.display().to_string(),
        "status": status_string(output.status),
        "values": values,
        "stdout_tail": output.stdout_tail,
        "stderr_tail": output.stderr_tail,
    }))
}

fn parse_watch_values(stdout: &str) -> Vec<Value> {
    let mut values = Vec::new();
    for line in stdout.lines() {
        let line = line.trim();
        if !line.starts_with("{\"kind\":\"watch\"") {
            continue;
        }
        let Ok(record) = serde_json::from_str::<Value>(line) else {
            continue;
        };
        let frame = record.get("frame").and_then(Value::as_u64);
        let data = record.get("data").and_then(Value::as_str);
        if let (Some(frame), Some(data)) = (frame, data)
            && let Ok(value) = u8::from_str_radix(data, 16)
        {
            values.push(json!({"frame": frame, "value": value}));
        }
    }
    values
}

fn status_string(status: std::process::ExitStatus) -> String {
    status.code().map_or_else(
        || "terminated by a signal".to_owned(),
        |code| format!("exit {code}"),
    )
}

// ---------------------------------------------------------------------------
// export_c / build_and_test_c
// ---------------------------------------------------------------------------

fn export_c(state: &ServerState, args: &Args) -> Result<Value> {
    let cpu = parse_cpu(args)?;
    let bank = args.u8_or("bank", 0)?;
    let symbols = args.optional_str("symbols")?.map(PathBuf::from);
    let out = PathBuf::from(args.optional_str("out")?.unwrap_or("out/c"));
    let max_lines = args.usize_or("max_lines", bb_emit_c::DEFAULT_MAX_LINES)?;

    let program = state.program(cpu, bank, None)?;
    let options = EmitOptions {
        max_lines,
        cpu,
        bank,
    };
    let batch = symbols.as_deref().map(load_batch).transpose()?;

    let result = match &batch {
        Some(batch) => bb_emit_c::emit_with_symbols(
            state.profile(),
            &program,
            &state.profile().id,
            &options,
            batch,
        ),
        None => bb_emit_c::emit(state.profile(), &program, &state.profile().id, &options),
    }
    .context("emitting C")?;

    for file in &result.files {
        let target = out.join(&file.relative_path);
        if let Some(parent) = target.parent() {
            std::fs::create_dir_all(parent)
                .with_context(|| format!("creating {}", parent.display()))?;
        }
        std::fs::write(&target, first_line_header(&file.content))
            .with_context(|| format!("writing {}", target.display()))?;
    }

    Ok(json!({
        "functions": result.stats.functions,
        "direct": result.stats.direct,
        "reconstructed": result.stats.reconstructed,
        "unknown": result.stats.unknown,
        "files": result.files.len(),
        "lines": result.stats.lines,
        "out": out.display().to_string(),
    }))
}

fn build_and_test_c(args: &Args) -> Result<Value> {
    let dir = PathBuf::from(args.required_str("dir")?);
    if !dir.is_dir() {
        bail!("{} is not a directory", dir.display());
    }

    let runtime = Path::new(env!("CARGO_MANIFEST_DIR"))
        .join("..")
        .join("bb-runtime-c")
        .join("csrc");
    if !runtime.join("bb_runtime.h").is_file() {
        bail!("runtime header not found at {}", runtime.display());
    }

    let mut sources = Vec::new();
    collect_c(&dir, &mut sources)?;
    if sources.is_empty() {
        bail!("no .c file under {}", dir.display());
    }

    let mut compiled = 0_usize;
    let mut stderr = String::new();
    let mut ok = true;

    for source in &sources {
        match compile(&dir, &runtime, source) {
            Ok(message) => {
                let _ = write!(stderr, "{message}");
                compiled += 1;
            }
            Err(message) => {
                let _ = write!(stderr, "{message}");
                ok = false;
                break;
            }
        }
    }
    if ok {
        match compile(&dir, &runtime, &runtime.join("bb_runtime.c")) {
            Ok(message) => {
                let _ = write!(stderr, "{message}");
            }
            Err(message) => {
                let _ = write!(stderr, "{message}");
                ok = false;
            }
        }
    }

    Ok(json!({
        "compiled": compiled,
        "status": if ok { "ok" } else { "failed" },
        "stderr": stderr,
    }))
}

fn compile(dir: &Path, runtime: &Path, source: &Path) -> Result<String, String> {
    let object = std::env::temp_dir().join(format!(
        "bb-mcp-cc-{}-{}.o",
        std::process::id(),
        source
            .file_name()
            .map_or_else(String::new, |name| name.to_string_lossy().into_owned())
    ));
    let output = Command::new("gcc")
        .args(["-std=c11", "-Wall", "-Wextra", "-Werror"])
        .arg("-I")
        .arg(dir)
        .arg("-I")
        .arg(runtime)
        .arg("-c")
        .arg(source)
        .arg("-o")
        .arg(&object)
        .output()
        .map_err(|error| format!("cannot run gcc (is it on PATH?): {error}"))?;
    let _ = std::fs::remove_file(&object);
    if output.status.success() {
        Ok(String::new())
    } else {
        Err(String::from_utf8_lossy(&output.stderr).into_owned())
    }
}

fn first_line_header(content: &str) -> String {
    content.strip_prefix("/*\n * bbtool generated").map_or_else(
        || content.to_owned(),
        |rest| format!("/* bbtool generated{rest}"),
    )
}

fn collect_c(dir: &Path, out: &mut Vec<PathBuf>) -> Result<()> {
    for entry in std::fs::read_dir(dir).with_context(|| format!("reading {}", dir.display()))? {
        let entry = entry.with_context(|| format!("reading {}", dir.display()))?;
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

// ---------------------------------------------------------------------------
// report
// ---------------------------------------------------------------------------

#[allow(clippy::too_many_lines)]
fn report(state: &ServerState, args: &Args) -> Result<Value> {
    let cpu = parse_cpu(args)?;
    let bank = args.u8_or("bank", 0)?;
    let baseline = args.optional_str("baseline")?.map(PathBuf::from);
    let symbols = args.optional_str("symbols")?.map(PathBuf::from);
    let out = args.optional_str("out")?.map_or_else(
        || PathBuf::from(format!("out/reports/report_{cpu}.md")),
        PathBuf::from,
    );

    let program = state.program(cpu, bank, baseline.as_deref())?;
    let batch = symbols
        .as_deref()
        .map(load_batch)
        .transpose()?
        .unwrap_or_else(|| SymbolBatch::new(Vec::new()));
    let baseline_batch = baseline.as_deref().map(load_batch).transpose()?;

    let profile = state.profile();
    let discovery = bb_analysis::discovery_stats(&program);
    let mut md = String::new();

    let _ = writeln!(md, "# Report {cpu} — {}\n", profile.description);
    let _ = writeln!(md, "| Field | Value |");
    let _ = writeln!(md, "|---|---|");
    let _ = writeln!(md, "| Machine | `{}` |", profile.id);
    let _ = writeln!(md, "| MAME | {} |", profile.mame_version);
    let _ = writeln!(md, "| Driver | `{}` |", profile.source_file);
    if let Some(cpu_profile) = profile.cpu(cpu) {
        let _ = writeln!(
            md,
            "| CPU | {} ({}) @ {} Hz |",
            cpu_profile.slot,
            cpu_profile.kind.label(),
            cpu_profile.clock_hz
        );
    }
    let _ = writeln!(md, "| Bank | {bank} |\n");

    let _ = writeln!(md, "## Coverage\n");
    let _ = writeln!(
        md,
        "| Functions | Blocks | Instructions | Jump tables | Xrefs | Unresolved |"
    );
    let _ = writeln!(md, "|---:|---:|---:|---:|---:|---:|");
    let _ = writeln!(
        md,
        "| {} | {} | {} | {} | {} | {} |\n",
        discovery.functions,
        discovery.blocks,
        discovery.instructions,
        discovery.jump_tables,
        discovery.xrefs,
        discovery.unresolved
    );

    let mut by_kind: std::collections::BTreeMap<&'static str, Vec<&Symbol>> =
        std::collections::BTreeMap::new();
    for symbol in &batch.symbols {
        by_kind
            .entry(kind_label(symbol.kind))
            .or_default()
            .push(symbol);
    }
    let _ = writeln!(
        md,
        "## Symbols ({} named, {} discovered functions)\n",
        batch.symbols.len(),
        discovery.functions
    );
    if batch.symbols.is_empty() {
        let _ = writeln!(md, "_No symbol batch provided (`symbols`)._\n");
    }
    for (kind, mut symbols) in by_kind {
        symbols.sort_by_key(|symbol| (symbol.at.space, symbol.at.addr));
        let _ = writeln!(md, "### {kind}\n");
        let _ = writeln!(md, "| Address | Name | Confidence | State | Evidence |");
        let _ = writeln!(md, "|---|---|---:|---|---|");
        for symbol in symbols {
            let evidence = if symbol.evidence.is_empty() {
                "—".to_owned()
            } else {
                symbol
                    .evidence
                    .iter()
                    .map(bb_model::Evidence::summary)
                    .collect::<Vec<_>>()
                    .join("<br>")
            };
            let _ = writeln!(
                md,
                "| `{}` | `{}` | {} ({}) | {:?} | {} |",
                symbol.at,
                symbol.name,
                symbol.confidence,
                symbol.confidence.band().label(),
                symbol.state,
                evidence
            );
        }
        let _ = writeln!(md);
    }

    let mut bands: std::collections::BTreeMap<&'static str, usize> =
        std::collections::BTreeMap::new();
    for symbol in &batch.symbols {
        *bands.entry(symbol.confidence.band().label()).or_default() += 1;
    }
    let _ = writeln!(md, "## Confidence distribution\n");
    let _ = writeln!(md, "| Band | Symbols |");
    let _ = writeln!(md, "|---|---:|");
    for (band, count) in bands {
        let _ = writeln!(md, "| {band} | {count} |");
    }
    let _ = writeln!(md);

    let unresolved: Vec<_> = program.unresolved().collect();
    let _ = writeln!(md, "## Unresolved control flow\n");
    if unresolved.is_empty() {
        let _ = writeln!(md, "_None._\n");
    } else {
        let _ = writeln!(md, "| Site | Function | Reason |");
        let _ = writeln!(md, "|---|---|---|");
        for (function, item) in &unresolved {
            let _ = writeln!(
                md,
                "| `{:#06X}` | `{:#06X}` | {} |",
                item.at, function.entry, item.reason
            );
        }
        let _ = writeln!(md);
    }

    let _ = writeln!(md, "## Jump tables\n");
    if program.jump_tables.is_empty() {
        let _ = writeln!(md, "_None._\n");
    } else {
        let _ = writeln!(md, "| Table | Source | Entries |");
        let _ = writeln!(md, "|---|---|---:|");
        for table in &program.jump_tables {
            let _ = writeln!(
                md,
                "| `{:#06X}` | `{:#06X}` | {} |",
                table.at,
                table.source,
                table.entries.len()
            );
        }
        let _ = writeln!(md);
    }

    if let (Some(path), Some(baseline)) = (&baseline, &baseline_batch) {
        let locked = baseline
            .symbols
            .iter()
            .filter(|symbol| symbol.state == SymbolState::Locked)
            .count();
        let _ = writeln!(
            md,
            "## IDA baseline\n\n- {} symbols imported, {} locked\n- file: `{}`\n",
            baseline.symbols.len(),
            locked,
            path.display()
        );
    }

    if let Some(parent) = out.parent()
        && !parent.as_os_str().is_empty()
    {
        std::fs::create_dir_all(parent)
            .with_context(|| format!("creating {}", parent.display()))?;
    }
    std::fs::write(&out, md).with_context(|| format!("writing {}", out.display()))?;

    Ok(json!({"path": out.display().to_string()}))
}

const fn kind_label(kind: SymbolKind) -> &'static str {
    match kind {
        SymbolKind::Function => "Functions",
        SymbolKind::Global => "Globals",
        SymbolKind::IoPort => "I/O ports",
        SymbolKind::Table => "Tables",
        SymbolKind::Struct => "Structs",
        SymbolKind::Field => "Fields",
        SymbolKind::EnumConst => "Constants",
    }
}

// ---------------------------------------------------------------------------
// shared helpers
// ---------------------------------------------------------------------------

fn parse_cpu(args: &Args) -> Result<Cpu> {
    let text = args.required_str("cpu")?;
    text.parse::<Cpu>()
        .map_err(|error| anyhow!("invalid cpu `{text}`: {error}"))
}

fn project_config(state: &ServerState, args: &Args) -> Result<bb_model::ProjectConfig> {
    match args.optional_str("project")? {
        Some(path) => Ok(bb_mame::project::load_resolved(path)?.1),
        None => Ok(state.config().clone()),
    }
}

fn load_batch(path: &Path) -> Result<SymbolBatch> {
    crate::state::load_batch(path)
}

type NameMap = std::collections::HashMap<(Cpu, u16), String>;

fn load_names(path: &Path) -> Result<NameMap> {
    let batch = load_batch(path)?;
    let mut names = NameMap::new();
    for symbol in batch.symbols {
        if symbol.kind != SymbolKind::Function {
            continue;
        }
        if let Ok(addr) = u16::try_from(symbol.at.addr) {
            names.insert((symbol.at.cpu, addr), symbol.name);
        }
    }
    Ok(names)
}
