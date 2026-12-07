//! C runtime harness (step J8).
//!
//! The C sources live in `csrc/` and are compiled by the generated project or
//! by the differential test harness. This crate only provides the Rust side
//! that builds and runs them.
//!
//! Runtime contents: one bus per CPU, ROM banking (`0xFB40`), shared RAM,
//! sound latch and semaphores, IRQ/NMI delivery, watchdog, and headless video
//! and audio stubs. The MCU is modelled as a separate device with its own
//! ports, never as a Z80.
