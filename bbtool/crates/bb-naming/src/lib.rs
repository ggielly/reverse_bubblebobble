//! Naming engine.
//!
//! Order of trust (steps J6 and J7):
//!
//! 1. hardware facts from `memmap.toml` (confidence 1.0);
//! 2. patterns (`memcpy`, `memset`, VBLANK wait, input read, RNG, BCD,
//!    decompression, table dispatch);
//! 3. cross references and structures (0.8);
//! 4. cross-set comparison (0.7);
//! 5. LLM proposals, never above 0.59, never written to IDA.
//!
//! Every proposal goes through [`bb_model::check_batch`] before it can reach
//! `bb-ida`. This crate performs no I/O on the IDB and never calls the network
//! unless an LLM provider is explicitly configured.
