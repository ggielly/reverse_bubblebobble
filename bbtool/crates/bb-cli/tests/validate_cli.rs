//! End-to-end checks of the `bbtool validate` command.

use std::path::PathBuf;
use std::process::Command;

fn bbtool() -> Command {
    Command::new(env!("CARGO_BIN_EXE_bbtool"))
}

fn sample_path() -> PathBuf {
    PathBuf::from(env!("CARGO_MANIFEST_DIR"))
        .join("..")
        .join("..")
        .join("data")
        .join("examples")
        .join("symbols.sample.json")
}

#[test]
fn sample_batch_is_valid() {
    let output = bbtool()
        .args(["validate"])
        .arg(sample_path())
        .output()
        .expect("run bbtool");
    let stdout = String::from_utf8_lossy(&output.stdout);
    assert!(
        output.status.success(),
        "expected success, got {:?}\nstdout: {stdout}\nstderr: {}",
        output.status.code(),
        String::from_utf8_lossy(&output.stderr)
    );
    assert!(stdout.contains("0 errors"), "stdout: {stdout}");
}

#[test]
fn invalid_batch_fails() {
    let dir = std::env::temp_dir().join(format!(
        "bbtool-validate-{}-{}",
        std::process::id(),
        std::time::SystemTime::now()
            .duration_since(std::time::UNIX_EPOCH)
            .unwrap()
            .as_nanos()
    ));
    std::fs::create_dir_all(&dir).unwrap();
    let path = dir.join("bad.json");
    std::fs::write(
        &path,
        r#"[{"id":1,"at":{"cpu":"master","space":{"kind":"ram"},"addr":58891},
            "kind":"global","name":"wrong_prefix","confidence":0.4,
            "state":"validated","evidence":[]}]"#,
    )
    .unwrap();

    let output = bbtool().arg("validate").arg(&path).output().unwrap();
    let stdout = String::from_utf8_lossy(&output.stdout);
    assert_eq!(output.status.code(), Some(1), "stdout: {stdout}");
    assert!(stdout.contains("wrong_prefix"), "stdout: {stdout}");
    assert!(stdout.contains("0 symbols") || stdout.contains("1 symbols"));

    std::fs::remove_dir_all(&dir).ok();
}

#[test]
fn json_report_is_machine_readable() {
    let output = bbtool()
        .args(["validate", "--json"])
        .arg(sample_path())
        .output()
        .unwrap();
    assert!(output.status.success());
    let report: serde_json::Value = serde_json::from_slice(&output.stdout).unwrap();
    assert_eq!(report["errors"], 0);
    assert_eq!(report["symbols"], 5);
}
