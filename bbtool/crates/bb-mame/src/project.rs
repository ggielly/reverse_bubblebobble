//! Loading `data/project.toml`.
//!
//! The project file uses flat top-level keys: `name`, `machine`, `romset`,
//! `rom_path`, `mame_path`, `source_dir`, `data_dir`, `overrides`. Relative
//! paths are resolved against the project root, i.e. the directory that
//! contains `data/` (so `../rom_orig` means "next to the project directory").

use std::path::{Path, PathBuf};

use bb_model::ProjectConfig;

use crate::error::{Error, Result};

/// Exact name searched by [`find_project`].
pub const PROJECT_FILE: &str = "project.toml";

/// Exact directory searched by [`find_project`].
pub const PROJECT_DIR: &str = "data";

/// Load a project file from an explicit path.
pub fn load_project(path: impl AsRef<Path>) -> Result<ProjectConfig> {
    let path = path.as_ref();
    let text = std::fs::read_to_string(path).map_err(|error| Error::io(path, error))?;
    toml::from_str(&text).map_err(|source| Error::TomlDecode {
        path: path.to_path_buf(),
        source,
    })
}

/// Search `start_dir` and its ancestors for `data/project.toml`.
///
/// Returns the project file path and the decoded configuration.
pub fn find_project(start_dir: impl AsRef<Path>) -> Result<(PathBuf, ProjectConfig)> {
    let start = start_dir.as_ref();
    let absolute = std::path::absolute(start).unwrap_or_else(|_| start.to_path_buf());
    for ancestor in absolute.ancestors() {
        let candidate = ancestor.join(PROJECT_DIR).join(PROJECT_FILE);
        if candidate.is_file() {
            let config = load_project(&candidate)?;
            return Ok((candidate, config));
        }
    }
    Err(Error::ProjectNotFound(start.to_path_buf()))
}

/// Directory relative paths in the project file are resolved against.
///
/// `data/project.toml` lives one level below the project root.
#[must_use]
pub fn project_root(project_file: &Path) -> PathBuf {
    let directory = project_file
        .parent()
        .map_or_else(|| PathBuf::from("."), Path::to_path_buf);
    if directory
        .file_name()
        .is_some_and(|name| name == PROJECT_DIR)
    {
        directory
            .parent()
            .map_or(directory.clone(), Path::to_path_buf)
    } else {
        directory
    }
}

/// Resolve every relative path of `config` against the project root.
///
/// Unknown/absolute paths are kept as-is. The returned configuration is what
/// the runner and the memmap generator should use.
#[must_use]
pub fn resolve_paths(config: ProjectConfig, project_file: &Path) -> ProjectConfig {
    let root = project_root(project_file);
    let fix = |path: PathBuf| {
        if path.is_absolute() {
            path
        } else {
            root.join(path)
        }
    };
    ProjectConfig {
        rom_path: fix(config.rom_path),
        source_dir: fix(config.source_dir),
        data_dir: fix(config.data_dir),
        mame_path: config.mame_path.map(fix),
        overrides: config.overrides.map(fix),
        ..config
    }
}

/// Load a project file and resolve its paths in one call.
pub fn load_resolved(path: impl AsRef<Path>) -> Result<(PathBuf, ProjectConfig)> {
    let path = path.as_ref();
    let config = load_project(path)?;
    Ok((path.to_path_buf(), resolve_paths(config, path)))
}

#[cfg(test)]
mod tests {
    use super::*;

    fn temp_project(body: &str) -> (tempfile::TempDir, PathBuf) {
        let dir = tempfile::tempdir().expect("tempdir");
        let data = dir.path().join("data");
        std::fs::create_dir_all(&data).expect("data dir");
        let file = data.join(PROJECT_FILE);
        std::fs::write(&file, body).expect("write project");
        (dir, file)
    }

    const SAMPLE: &str = r#"
name = "demo project"
machine = "bublbobl"
romset = "bublbobl"
rom_path = "../rom_orig"
mame_path = "C:/tools/mame/mame.exe"
source_dir = "../mame_src"
data_dir = "data"
"#;

    #[test]
    fn flat_keys_load() {
        let (_dir, file) = temp_project(SAMPLE);
        let config = load_project(&file).expect("load");
        assert_eq!(config.name, "demo project");
        assert_eq!(config.machine, "bublbobl");
        assert_eq!(config.romset(), "bublbobl");
        assert_eq!(config.rom_path, PathBuf::from("../rom_orig"));
        assert!(config.overrides.is_none());
    }

    #[test]
    fn ancestors_are_searched() {
        let (dir, _file) = temp_project(SAMPLE);
        let nested = dir.path().join("a").join("b");
        std::fs::create_dir_all(&nested).expect("nested");
        let (found, config) = find_project(&nested).expect("found");
        assert!(found.ends_with("data/project.toml"));
        assert_eq!(config.machine, "bublbobl");
    }

    #[test]
    fn missing_project_is_an_error() {
        let dir = tempfile::tempdir().expect("tempdir");
        let error = find_project(dir.path()).unwrap_err();
        assert!(matches!(error, Error::ProjectNotFound(_)));
    }

    #[test]
    fn paths_resolve_against_the_project_root() {
        let (_dir, file) = temp_project(SAMPLE);
        let config = load_project(&file).expect("load");
        let root = project_root(&file);
        let resolved = resolve_paths(config, &file);
        assert_eq!(resolved.rom_path, root.join("../rom_orig"));
        assert_eq!(resolved.source_dir, root.join("../mame_src"));
        // data_dir is already the root's data directory.
        assert_eq!(resolved.data_dir, root.join("data"));
    }
}
