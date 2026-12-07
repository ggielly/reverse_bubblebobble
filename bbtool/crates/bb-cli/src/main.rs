//! `bbtool` command line entry point.

use std::path::{Path, PathBuf};
use std::process::ExitCode;

use anyhow::{Context, Result, bail};
use bb_model::{Cpu, MAYBE_THRESHOLD, SCHEMA_VERSION, SymbolBatch, WRITE_THRESHOLD, check_batch};
use clap::{Parser, Subcommand};
use serde::Serialize;

mod analyze;
mod emit;
mod ida;
mod mame;
mod names;
mod report;
mod z80;

#[derive(Debug, Parser)]
#[command(
    name = "bbtool",
    version,
    about = "Naming, analysis and C emission for MAME arcade ROM sets",
    long_about = None
)]
struct Cli {
    /// Project file to use (defaults to the nearest data/project.toml).
    #[arg(long, global = true)]
    project: Option<PathBuf>,
    #[command(subcommand)]
    command: Option<Command>,
}

#[derive(Debug, Subcommand)]
enum Command {
    /// Validate a symbol batch against the naming policy.
    Validate {
        /// JSON file containing either a `SymbolBatch` or a bare array.
        #[arg(default_value = "data/baseline_names.json")]
        path: PathBuf,
        /// Print a machine-readable report on stdout.
        #[arg(long)]
        json: bool,
    },
    /// Show schema version, thresholds and CPU prefixes.
    Info,
    /// IDA bridge commands: import the locked baseline, apply validated names.
    Ida {
        #[command(subcommand)]
        command: IdaCommand,
    },
    /// MAME commands: profile generation, ROM verification, headless runs.
    Mame {
        #[command(subcommand)]
        command: MameCommand,
    },
    /// Z80 decoder commands (linear disassembly).
    Z80 {
        #[command(subcommand)]
        command: Z80Command,
    },
    /// Static analysis commands.
    Analyze {
        #[command(subcommand)]
        command: AnalyzeCommand,
    },
    /// Naming commands.
    Names {
        #[command(subcommand)]
        command: NamesCommand,
    },
    /// C emission commands.
    Emit {
        #[command(subcommand)]
        command: EmitCommand,
    },
    /// Write the Markdown report of one CPU.
    Report {
        #[arg(long, default_value = "master")]
        cpu: String,
        #[arg(long, default_value_t = 0)]
        bank: u8,
        #[arg(long = "seed")]
        seeds: Vec<String>,
        #[arg(long)]
        baseline: Option<PathBuf>,
        #[arg(long)]
        symbols: Option<PathBuf>,
        #[arg(long)]
        out: Option<PathBuf>,
    },
}

#[derive(Debug, Subcommand)]
enum EmitCommand {
    /// Emit C for the discovered functions of one CPU.
    C {
        #[arg(long, default_value = "master")]
        cpu: String,
        #[arg(long, default_value_t = 0)]
        bank: u8,
        #[arg(long = "seed")]
        seeds: Vec<String>,
        #[arg(long)]
        baseline: Option<PathBuf>,
        /// Validated symbol batch used for function names.
        #[arg(long)]
        symbols: Option<PathBuf>,
        #[arg(long, default_value = "out/c")]
        out: PathBuf,
        #[arg(long, default_value_t = 1500)]
        max_lines: usize,
    },
    /// Compile every generated .c with the runtime and gcc.
    Test {
        #[arg(long, default_value = "out/c")]
        dir: PathBuf,
    },
}

#[derive(Debug, Subcommand)]
enum NamesCommand {
    /// Propose names from hardware facts, vectors, patterns and xrefs.
    Propose {
        /// CPU slot: master, slave, sound, mcu.
        #[arg(long, default_value = "master")]
        cpu: String,
        /// Bank selected in the banking register.
        #[arg(long, default_value_t = 0)]
        bank: u8,
        /// Extra entry point (`0x1234` or decimal), repeatable.
        #[arg(long = "seed")]
        seeds: Vec<String>,
        /// JSON symbol batch used as locked baseline.
        #[arg(long)]
        baseline: Option<PathBuf>,
        /// Output batch (defaults to data/proposals_<cpu>.json).
        #[arg(long)]
        out: Option<PathBuf>,
    },
}

#[derive(Debug, Subcommand)]
enum AnalyzeCommand {
    /// Discover functions, blocks, jump tables and xrefs.
    Discover {
        /// CPU slot: master, slave, sound, mcu.
        #[arg(long, default_value = "master")]
        cpu: String,
        /// Bank selected in the banking register.
        #[arg(long, default_value_t = 0)]
        bank: u8,
        /// Extra entry point (`0x1234` or decimal), repeatable.
        #[arg(long = "seed")]
        seeds: Vec<String>,
        /// JSON symbol batch used to seed discovery (IDA baseline).
        #[arg(long)]
        baseline: Option<PathBuf>,
        /// Write the full result as JSON.
        #[arg(long)]
        json: Option<PathBuf>,
        /// Number of functions to list.
        #[arg(long, default_value_t = 10)]
        top: usize,
    },
}

#[derive(Debug, Subcommand)]
enum Z80Command {
    /// Disassemble a flat ROM file from an address.
    Disasm {
        file: PathBuf,
        /// Address at which the file is loaded in the CPU space.
        #[arg(long, default_value = "0")]
        base: String,
        /// First address to decode (defaults to --base).
        #[arg(long)]
        addr: Option<String>,
        #[arg(long, default_value_t = 20)]
        count: usize,
    },
}

#[derive(Debug, Subcommand)]
enum MameCommand {
    /// Parse the driver source and print (or write) the machine profile.
    Memmap {
        /// Write the profile to data/machines/<machine>/memmap.toml.
        #[arg(long)]
        write: bool,
        /// Alternative output path (implies --write).
        #[arg(long)]
        out: Option<PathBuf>,
    },
    /// Verify the loose ROM files against the profile CRCs.
    VerifyRoms {
        #[arg(long)]
        json: bool,
    },
    /// Run a raw Lua script under MAME with disposable cfg/nvram.
    Run {
        #[arg(long)]
        lua: PathBuf,
        #[arg(long, default_value_t = 10)]
        seconds: u32,
    },
}

#[derive(Debug, Subcommand)]
enum IdaCommand {
    /// List the tools exposed by the bridge (read-only).
    ListTools {
        #[arg(long)]
        exe: Option<PathBuf>,
    },
    /// Import every existing name of an IDB as locked symbols.
    ImportBaseline {
        /// IDA database (`.i64`, `.idb`).
        #[arg(long)]
        db: PathBuf,
        /// CPU slot the database belongs to: master, slave, sound, mcu.
        #[arg(long)]
        cpu: String,
        /// Generated `memmap.toml`; without it a coarse fallback is used.
        #[arg(long)]
        memmap: Option<PathBuf>,
        /// Bank index for the banked ROM window when no profile is given.
        #[arg(long, default_value_t = 0)]
        bank: u8,
        #[arg(long, default_value = "data/baseline_names.json")]
        out: PathBuf,
        #[arg(long)]
        exe: Option<PathBuf>,
    },
    /// Validate and (optionally) write a symbol batch into an IDB.
    ApplyNames {
        #[arg(long)]
        db: PathBuf,
        #[arg(long, default_value = "data/baseline_names.json")]
        batch: PathBuf,
        /// Really write. Without this flag the command is a dry run.
        #[arg(long)]
        apply: bool,
        #[arg(long)]
        overwrite_locked: bool,
        #[arg(long)]
        allow_policy_errors: bool,
        #[arg(long, default_value = "data/journal")]
        journal_dir: PathBuf,
        #[arg(long, default_value = "data/backups")]
        backup_dir: PathBuf,
        #[arg(long)]
        exe: Option<PathBuf>,
    },
    /// Print a few function and global names from an IDB (read-only).
    ListFunctions {
        #[arg(long)]
        db: PathBuf,
        #[arg(long)]
        exe: Option<PathBuf>,
    },
}

fn main() -> ExitCode {
    match run() {
        Ok(code) => code,
        Err(err) => {
            eprintln!("bbtool: {err:#}");
            ExitCode::FAILURE
        }
    }
}

fn run() -> Result<ExitCode> {
    let cli = Cli::parse();
    let project = cli.project;
    match cli.command.unwrap_or(Command::Info) {
        Command::Info => {
            print_info();
            if let Some(project) = &project {
                println!("project: {}", project.display());
            }
            Ok(ExitCode::SUCCESS)
        }
        Command::Validate { path, json } => validate(&path, json),
        Command::Ida { command } => run_ida(command),
        Command::Mame { command } => run_mame(command, project.as_deref()),
        Command::Z80 { command } => run_z80(command),
        Command::Analyze { command } => run_analyze(command, project.as_deref()),
        Command::Names { command } => run_names(command, project.as_deref()),
        Command::Emit { command } => run_emit(command, project.as_deref()),
        Command::Report {
            cpu,
            bank,
            seeds,
            baseline,
            symbols,
            out,
        } => {
            let cpu: Cpu = cpu.parse().context("invalid --cpu")?;
            let mut parsed_seeds = Vec::with_capacity(seeds.len());
            for seed in &seeds {
                parsed_seeds.push(parse_u16(seed)?);
            }
            report::report_cmd(&report::ReportRequest {
                project: project.as_deref(),
                cpu,
                bank,
                seeds: &parsed_seeds,
                baseline: baseline.as_deref(),
                symbols: symbols.as_deref(),
                out: out.as_deref(),
            })?;
            Ok(ExitCode::SUCCESS)
        }
    }
}

fn run_emit(command: EmitCommand, project: Option<&std::path::Path>) -> Result<ExitCode> {
    match command {
        EmitCommand::C {
            cpu,
            bank,
            seeds,
            baseline,
            symbols,
            out,
            max_lines,
        } => {
            let cpu: Cpu = cpu.parse().context("invalid --cpu")?;
            let mut parsed_seeds = Vec::with_capacity(seeds.len());
            for seed in &seeds {
                parsed_seeds.push(parse_u16(seed)?);
            }
            emit::c_cmd(&emit::EmitRequest {
                project,
                cpu,
                bank,
                seeds: &parsed_seeds,
                baseline: baseline.as_deref(),
                symbols: symbols.as_deref(),
                out: &out,
                max_lines,
            })?;
        }
        EmitCommand::Test { dir } => emit::test_cmd(&dir)?,
    }
    Ok(ExitCode::SUCCESS)
}

fn run_names(command: NamesCommand, project: Option<&std::path::Path>) -> Result<ExitCode> {
    match command {
        NamesCommand::Propose {
            cpu,
            bank,
            seeds,
            baseline,
            out,
        } => {
            let cpu: Cpu = cpu.parse().context("invalid --cpu")?;
            let mut parsed_seeds = Vec::with_capacity(seeds.len());
            for seed in &seeds {
                parsed_seeds.push(parse_u16(seed)?);
            }
            names::propose_cmd(&names::ProposeRequest {
                project,
                cpu,
                bank,
                seeds: &parsed_seeds,
                baseline: baseline.as_deref(),
                out: out.as_deref(),
            })?;
        }
    }
    Ok(ExitCode::SUCCESS)
}

fn run_analyze(command: AnalyzeCommand, project: Option<&std::path::Path>) -> Result<ExitCode> {
    match command {
        AnalyzeCommand::Discover {
            cpu,
            bank,
            seeds,
            baseline,
            json,
            top,
        } => {
            let cpu: Cpu = cpu.parse().context("invalid --cpu")?;
            let mut parsed_seeds = Vec::with_capacity(seeds.len());
            for seed in &seeds {
                parsed_seeds.push(parse_u16(seed)?);
            }
            analyze::discover_cmd(&analyze::DiscoverRequest {
                project,
                cpu,
                bank,
                seeds: &parsed_seeds,
                baseline: baseline.as_deref(),
                json_out: json.as_deref(),
                top,
            })?;
        }
    }
    Ok(ExitCode::SUCCESS)
}

fn run_z80(command: Z80Command) -> Result<ExitCode> {
    match command {
        Z80Command::Disasm {
            file,
            base,
            addr,
            count,
        } => {
            let base = parse_u16(&base)?;
            let start = match addr {
                Some(addr) => parse_u16(&addr)?,
                None => base,
            };
            z80::disasm(&file, base, start, count)?;
        }
    }
    Ok(ExitCode::SUCCESS)
}

fn parse_u16(text: &str) -> Result<u16> {
    let (digits, radix) =
        if let Some(hex) = text.strip_prefix("0x").or_else(|| text.strip_prefix("0X")) {
            (hex, 16)
        } else if let Some(hex) = text.strip_prefix('$') {
            (hex, 16)
        } else {
            (text, 10)
        };
    let value = u32::from_str_radix(digits, radix)
        .with_context(|| format!("invalid 16-bit number {text:?}"))?;
    u16::try_from(value).with_context(|| format!("{text} does not fit in 16 bits"))
}

fn run_mame(command: MameCommand, project: Option<&std::path::Path>) -> Result<ExitCode> {
    match command {
        MameCommand::Memmap { write, out } => {
            let write = write || out.is_some();
            mame::memmap(project, write, out.as_deref())
        }
        MameCommand::VerifyRoms { json } => mame::verify_roms(project, json),
        MameCommand::Run { lua, seconds } => mame::run_lua(project, &lua, seconds),
    }
}

fn run_ida(command: IdaCommand) -> Result<ExitCode> {
    match command {
        IdaCommand::ListTools { exe } => {
            let exe = ida::resolve_exe(exe.as_deref());
            ida::list_tools(&exe)?;
        }
        IdaCommand::ImportBaseline {
            db,
            cpu,
            memmap,
            bank,
            out,
            exe,
        } => {
            let cpu: Cpu = cpu.parse().context("invalid --cpu")?;
            let exe = ida::resolve_exe(exe.as_deref());
            if memmap.is_none() {
                eprintln!("warning: no --memmap, using the coarse ROM/RAM fallback resolver");
            }
            ida::import_baseline_cmd(&exe, &db, cpu, memmap.as_deref(), bank, &out)?;
        }
        IdaCommand::ApplyNames {
            db,
            batch,
            apply,
            overwrite_locked,
            allow_policy_errors,
            journal_dir,
            backup_dir,
            exe,
        } => {
            let exe = ida::resolve_exe(exe.as_deref());
            ida::apply_names_cmd(&ida::ApplyRequest {
                exe: &exe,
                db: &db,
                batch_path: &batch,
                apply,
                overwrite_locked,
                allow_policy_errors,
                journal_dir: &journal_dir,
                backup_dir: &backup_dir,
            })?;
        }
        IdaCommand::ListFunctions { db, exe } => {
            let exe = ida::resolve_exe(exe.as_deref());
            ida::list_functions(&exe, &db)?;
        }
    }
    Ok(ExitCode::SUCCESS)
}

fn print_info() {
    println!("bbtool {}", env!("CARGO_PKG_VERSION"));
    println!("schema_version: {SCHEMA_VERSION}");
    println!("write_threshold: {WRITE_THRESHOLD:.2}");
    println!("maybe_threshold: {MAYBE_THRESHOLD:.2}");
    print!("cpu_prefixes:");
    for cpu in Cpu::ALL {
        print!(" {}={}", cpu, cpu.prefix());
    }
    println!();
}

#[derive(Debug, Serialize)]
struct IssueOut {
    severity: String,
    code: String,
    message: String,
}

#[derive(Debug, Serialize)]
struct Report {
    file: String,
    symbols: usize,
    errors: usize,
    warnings: usize,
    issues: Vec<IssueOut>,
}

fn validate(path: &Path, as_json: bool) -> Result<ExitCode> {
    let batch = load_batch(path)?;
    if batch.schema_version > SCHEMA_VERSION {
        bail!(
            "{} uses schema_version {}, this bbtool supports up to {}",
            path.display(),
            batch.schema_version,
            SCHEMA_VERSION
        );
    }

    let mut issues: Vec<IssueOut> = check_batch(&batch.symbols)
        .into_iter()
        .map(|issue| IssueOut {
            severity: issue.severity.to_string(),
            code: issue.code.to_owned(),
            message: issue.message,
        })
        .collect();
    issues.sort_by(|a, b| {
        (&b.severity, &a.code, &a.message).cmp(&(&a.severity, &b.code, &b.message))
    });

    let errors = issues.iter().filter(|i| i.severity == "error").count();
    let warnings = issues.len() - errors;

    let report = Report {
        file: path.display().to_string(),
        symbols: batch.symbols.len(),
        errors,
        warnings,
        issues,
    };

    if as_json {
        println!("{}", serde_json::to_string_pretty(&report)?);
    } else {
        for issue in &report.issues {
            println!("{:7} {:<28} {}", issue.severity, issue.code, issue.message);
        }
        println!(
            "{}: {} symbols, {} errors, {} warnings",
            report.file, report.symbols, report.errors, report.warnings
        );
    }

    Ok(if errors == 0 {
        ExitCode::SUCCESS
    } else {
        ExitCode::from(1)
    })
}

pub(crate) fn load_batch(path: &Path) -> Result<SymbolBatch> {
    let text =
        std::fs::read_to_string(path).with_context(|| format!("cannot read {}", path.display()))?;
    let value: serde_json::Value = serde_json::from_str(&text)
        .with_context(|| format!("invalid JSON in {}", path.display()))?;

    if value.is_array() {
        let symbols = serde_json::from_value(value)
            .with_context(|| format!("invalid symbol array in {}", path.display()))?;
        Ok(SymbolBatch {
            schema_version: SCHEMA_VERSION,
            symbols,
        })
    } else {
        serde_json::from_value(value)
            .with_context(|| format!("invalid SymbolBatch in {}", path.display()))
    }
}
