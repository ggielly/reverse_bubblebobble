fn main() {
    println!("cargo:rerun-if-changed=csrc/bb_runtime.c");
    println!("cargo:rerun-if-changed=csrc/bb_runtime.h");
    cc::Build::new()
        .std("c11")
        .file("csrc/bb_runtime.c")
        .include("csrc")
        .warnings(true)
        .extra_warnings(true)
        .flag_if_supported("-Werror")
        .compile("bb_runtime_c");
}
