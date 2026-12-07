//! Timestamped database backups before any write to IDA.
//!
//! IDA keeps the main database (`.i64`/`.idb`) plus loose working files
//! (`.id0/.id1/.id2/.nam/.til`) that must be saved together: copying only the
//! main file gives a database that will not open. The backup is a directory so
//! a restore is a single copy back.

use std::fs;
use std::path::{Path, PathBuf};

use anyhow::{Context, Result, bail};

use crate::clock::Stamp;

/// Extensions that accompany an IDA database.
const SIBLING_EXTENSIONS: [&str; 5] = ["id0", "id1", "id2", "nam", "til"];

/// Copy the database and its existing sibling files into a new directory.
///
/// Returns the created directory. Fails if the main file does not exist or if
/// nothing could be copied, so callers never proceed without a backup.
pub fn backup_database(db_path: &Path, backup_root: &Path) -> Result<PathBuf> {
    if !db_path.is_file() {
        bail!("database {} does not exist", db_path.display());
    }

    let directory = backup_root.join(format!("backup-{}", Stamp::now().compact_token()));
    fs::create_dir_all(&directory)
        .with_context(|| format!("creating backup directory {}", directory.display()))?;

    let mut copied = 0_u32;
    copy_one(db_path, &directory, &mut copied)?;
    for extension in SIBLING_EXTENSIONS {
        let sibling = db_path.with_extension(extension);
        if sibling.is_file() {
            copy_one(&sibling, &directory, &mut copied)?;
        }
    }

    if copied == 0 {
        bail!(
            "no database file could be copied from {}",
            db_path.display()
        );
    }
    Ok(directory)
}

fn copy_one(source: &Path, directory: &Path, copied: &mut u32) -> Result<()> {
    let file_name = source
        .file_name()
        .ok_or_else(|| anyhow::anyhow!("{} has no file name", source.display()))?;
    let destination = directory.join(file_name);
    fs::copy(source, &destination)
        .with_context(|| format!("copying {} to {}", source.display(), destination.display()))?;
    *copied += 1;
    Ok(())
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::fs;

    #[test]
    fn copies_main_and_siblings() {
        let temp = tempfile::tempdir().unwrap();
        let db = temp.path().join("bublbobl.i64");
        fs::write(&db, b"main-database").unwrap();
        fs::write(temp.path().join("bublbobl.id0"), b"id0").unwrap();
        fs::write(temp.path().join("bublbobl.id1"), b"id1").unwrap();
        fs::write(temp.path().join("bublbobl.nam"), b"nam").unwrap();
        fs::write(temp.path().join("bublbobl.til"), b"til").unwrap();
        fs::write(temp.path().join("unrelated.txt"), b"not copied").unwrap();

        let backup = backup_database(&db, &temp.path().join("backups")).unwrap();
        assert!(backup.is_dir());
        assert_eq!(
            fs::read(backup.join("bublbobl.i64")).unwrap(),
            b"main-database"
        );
        assert_eq!(fs::read(backup.join("bublbobl.id0")).unwrap(), b"id0");
        assert_eq!(fs::read(backup.join("bublbobl.id1")).unwrap(), b"id1");
        assert_eq!(fs::read(backup.join("bublbobl.nam")).unwrap(), b"nam");
        assert_eq!(fs::read(backup.join("bublbobl.til")).unwrap(), b"til");
        assert!(!backup.join("unrelated.txt").exists());
    }

    #[test]
    fn missing_database_fails_loudly() {
        let temp = tempfile::tempdir().unwrap();
        let err = backup_database(
            &temp.path().join("absent.i64"),
            &temp.path().join("backups"),
        )
        .unwrap_err();
        assert!(err.to_string().contains("does not exist"));
    }

    #[test]
    fn works_with_idb_extension() {
        let temp = tempfile::tempdir().unwrap();
        let db = temp.path().join("old.idb");
        fs::write(&db, b"idb").unwrap();
        let backup = backup_database(&db, &temp.path().join("backups")).unwrap();
        assert_eq!(fs::read(backup.join("old.idb")).unwrap(), b"idb");
    }
}
