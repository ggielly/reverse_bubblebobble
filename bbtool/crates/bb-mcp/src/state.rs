//! Project state: resolved configuration, machine profile and the lazily
//! rebuilt analysis cache.

use std::collections::HashMap;
use std::path::{Path, PathBuf};
use std::sync::{Arc, Mutex};

use anyhow::{Context, Result, bail};
use bb_analysis::{DiscoveryOptions, Program};
use bb_mame::{driver, project};
use bb_model::{Cpu, MachineProfile, ProjectConfig, SCHEMA_VERSION, Symbol, SymbolBatch};

/// Everything the tools need, loaded once per server process.
pub struct ServerState {
    project_file: PathBuf,
    config: ProjectConfig,
    profile: MachineProfile,
    rom_dir: PathBuf,
    cache: Mutex<HashMap<CacheKey, Arc<Program>>>,
}

#[derive(Debug, Clone, PartialEq, Eq, Hash)]
struct CacheKey {
    cpu: Cpu,
    bank: u8,
    baseline: Option<PathBuf>,
}

impl ServerState {
    /// Load and resolve `project` (or find the nearest `data/project.toml`).
    pub fn load(project: Option<PathBuf>) -> Result<Self> {
        let (project_file, config) = if let Some(path) = project {
            project::load_resolved(&path)
                .with_context(|| format!("loading project {}", path.display()))?
        } else {
            let cwd = std::env::current_dir().context("current directory")?;
            project::find_project(cwd)
                .context("no data/project.toml found; pass --project <file>")?
        };

        let memmap = config.memmap_path();
        let profile = if memmap.is_file() {
            let text = std::fs::read_to_string(&memmap)
                .with_context(|| format!("reading {}", memmap.display()))?;
            let profile: MachineProfile =
                toml::from_str(&text).with_context(|| format!("parsing {}", memmap.display()))?;
            validate_profile(&profile, &memmap)?;
            profile
        } else {
            let driver_path = driver::locate_driver_file(&config.source_dir, &config.machine)
                .with_context(|| {
                    format!(
                        "no {} and cannot locate the driver under {}",
                        memmap.display(),
                        config.source_dir.display()
                    )
                })?;
            let profile =
                driver::parse_project(&config.machine, &driver_path, driver::MAME_VERSION)
                    .with_context(|| format!("parsing {}", driver_path.display()))?;
            validate_profile(&profile, &driver_path)?;
            profile
        };

        let rom_dir = config.rom_path.clone();
        Ok(Self {
            project_file,
            config,
            profile,
            rom_dir,
            cache: Mutex::new(HashMap::new()),
        })
    }

    /// Project file that produced the state.
    #[must_use]
    pub fn project_file(&self) -> &Path {
        &self.project_file
    }

    /// Resolved project configuration.
    #[must_use]
    pub fn config(&self) -> &ProjectConfig {
        &self.config
    }

    /// Machine profile used by every analysis.
    #[must_use]
    pub fn profile(&self) -> &MachineProfile {
        &self.profile
    }

    /// Directory holding the loose ROM files.
    #[must_use]
    pub fn rom_dir(&self) -> &Path {
        &self.rom_dir
    }

    /// Load a symbol batch from disk; a missing explicit path is an error.
    pub fn batch(&self, path: &str) -> Result<SymbolBatch> {
        load_batch(Path::new(path))
    }

    /// Discovered program for `(cpu, bank)` with the optional baseline seeds.
    pub fn program(&self, cpu: Cpu, bank: u8, baseline: Option<&Path>) -> Result<Arc<Program>> {
        let key = CacheKey {
            cpu,
            bank,
            baseline: baseline.map(Path::to_path_buf),
        };
        if let Ok(cache) = self.cache.lock()
            && let Some(program) = cache.get(&key)
        {
            return Ok(Arc::clone(program));
        }

        let program = Arc::new(self.build_program(cpu, bank, baseline)?);
        if let Ok(mut cache) = self.cache.lock() {
            cache.insert(key, Arc::clone(&program));
        }
        Ok(program)
    }

    fn build_program(&self, cpu: Cpu, bank: u8, baseline: Option<&Path>) -> Result<Program> {
        let cpu_profile = self
            .profile
            .cpu(cpu)
            .with_context(|| format!("machine {} has no {cpu} CPU", self.profile.id))?;
        if !cpu_profile.kind.is_z80() {
            bail!(
                "{cpu} is a {}: the Z80 decoder does not apply (marked unsupported)",
                cpu_profile.kind.label()
            );
        }

        let image = bb_mame::romimage::build_image(&self.profile, cpu, bank, &self.rom_dir)
            .with_context(|| {
                format!(
                    "building the {cpu} bank {bank} image from {}",
                    self.rom_dir.display()
                )
            })?;

        let mut seeds = Vec::new();
        if let Some(path) = baseline {
            let batch = load_batch(path)?;
            seeds.extend(baseline_seeds(&batch, cpu, &image));
        }

        Ok(bb_analysis::discover(
            &image,
            &DiscoveryOptions {
                seeds,
                ..DiscoveryOptions::default()
            },
        ))
    }

    /// Baseline symbols of `cpu` at ROM addresses mapped as executable.
    pub fn baseline_seeds(&self, cpu: Cpu, bank: u8, batch: &SymbolBatch) -> Result<Vec<u16>> {
        let image = bb_mame::romimage::build_image(&self.profile, cpu, bank, &self.rom_dir)?;
        Ok(baseline_seeds(batch, cpu, &image))
    }
}

fn validate_profile(profile: &MachineProfile, path: &Path) -> Result<()> {
    let problems = profile.validate();
    if problems.is_empty() {
        Ok(())
    } else {
        bail!(
            "invalid profile {}: {}",
            path.display(),
            problems.join("; ")
        )
    }
}

/// Read a `SymbolBatch` or a bare symbol array from `path`.
pub fn load_batch(path: &Path) -> Result<SymbolBatch> {
    let text =
        std::fs::read_to_string(path).with_context(|| format!("cannot read {}", path.display()))?;
    let value: serde_json::Value = serde_json::from_str(&text)
        .with_context(|| format!("invalid JSON in {}", path.display()))?;
    batch_from_value(value).with_context(|| format!("invalid symbol batch in {}", path.display()))
}

/// Decode a `SymbolBatch` object or a bare array of symbols.
pub fn batch_from_value(value: serde_json::Value) -> Result<SymbolBatch> {
    if value.is_array() {
        let symbols: Vec<Symbol> =
            serde_json::from_value(value).context("decoding symbol array")?;
        return Ok(SymbolBatch {
            schema_version: SCHEMA_VERSION,
            symbols,
        });
    }
    if value.get("symbols").is_some() && value.get("schema_version").is_none() {
        let symbols: Vec<Symbol> = serde_json::from_value(
            value
                .get("symbols")
                .cloned()
                .unwrap_or(serde_json::Value::Array(Vec::new())),
        )
        .context("decoding symbols array")?;
        return Ok(SymbolBatch {
            schema_version: SCHEMA_VERSION,
            symbols,
        });
    }
    serde_json::from_value(value).context("decoding SymbolBatch")
}

fn baseline_seeds(batch: &SymbolBatch, cpu: Cpu, image: &bb_analysis::RomImage) -> Vec<u16> {
    let mut seeds = Vec::new();
    for symbol in &batch.symbols {
        if symbol.at.cpu != cpu {
            continue;
        }
        if !matches!(
            symbol.at.space,
            bb_model::Space::RomFixed | bb_model::Space::Rom { .. }
        ) {
            continue;
        }
        let Ok(addr) = u16::try_from(symbol.at.addr) else {
            continue;
        };
        if image.is_executable(addr) && !seeds.contains(&addr) {
            seeds.push(addr);
        }
    }
    seeds
}
