//! C emission (step J8).
//!
//! Layout rule: never one giant file. Output is split per CPU, per ROM bank
//! and per subsystem:
//!
//! ```text
//! out/c/master/master_bank0.c   master_bank1.c ... master_ram_code.c
//! out/c/master/master_globals.h  master_io.h  master_types.h
//! out/c/slave/slave_levels.c  slave_objects.c ...
//! out/c/sound/sound_ym2203.c ...
//! ```
//!
//! [`layout::plan_files`] implements the split deterministically; this crate
//! stays pure and lets the CLI write the files.
//!
//! Fidelity rule: when the emitter does not translate instructions 1:1, the
//! generated function is preceded by
//! [`bb_model::EmissionNote::render_header`] and the original disassembly is
//! kept as inline comments. `Fidelity::Unknown` functions must call
//! `bb_unsupported` instead of pretending to work.

pub mod emit;
pub mod layout;

pub use emit::{EmitError, EmitOptions, EmitResult, EmitStats, emit, emit_with_symbols};
pub use layout::{DEFAULT_MAX_LINES, FunctionUnit, PlannedFile, plan_files};
