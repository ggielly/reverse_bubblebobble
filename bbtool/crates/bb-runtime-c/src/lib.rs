//! C runtime harness (step J8).
//!
//! The C sources live in `csrc/` and are compiled by `build.rs` (through the
//! `cc` crate) so `cargo build -p bb-runtime-c` fails as soon as the runtime
//! stops compiling. Generated code links against the same files; see
//! `CMakeLists.txt` for the standalone build.
//!
//! Runtime contents: register file, bus, flags, block operations and the
//! dispatch entry points used by generated `<cpu>_dispatch.c`. The MCU is
//! modelled as a separate device with its own ports, never as a Z80.

#[cfg(test)]
mod tests {
    // Linking the C static library is the only way to exercise the helpers;
    // the library itself contains no Rust unsafe code.
    #[allow(unsafe_code)]
    unsafe extern "C" {
        fn bb_test_add8(a: u8, b: u8, carry: u8) -> u8;
    }

    /// Generated code defines `bb_call` in `<cpu>_dispatch.c`; the runtime
    /// only calls it from `bb_jump_indirect`, but the test binary still needs
    /// one definition to link.
    #[allow(unsafe_code)]
    #[unsafe(no_mangle)]
    extern "C" fn bb_call(_cpu: *mut core::ffi::c_void, _addr: u16) -> core::ffi::c_int {
        0
    }

    #[allow(unsafe_code)]
    fn add8(a: u8, b: u8, carry: u8) -> u8 {
        // SAFETY: the C function only touches a local `bb_cpu` and returns
        // its flag byte; it has no preconditions beyond passing integers.
        unsafe { bb_test_add8(a, b, carry) }
    }

    #[test]
    fn add8_sets_flags_like_the_interpreter() {
        // 0x0F + 1 = 0x10: half carry only.
        assert_eq!(add8(0x0F, 0x01, 0), 0x10);
        // 0x7F + 1 = 0x80: sign, half carry, signed overflow.
        assert_eq!(add8(0x7F, 0x01, 0), 0x80 | 0x10 | 0x04);
        // 0xFF + 1 = 0x00 with carry: zero, half carry, carry.
        assert_eq!(add8(0xFF, 0x01, 0), 0x40 | 0x10 | 0x01);
        // 0x10 + 0x20 = 0x30, bit 5 copies into F5.
        assert_eq!(add8(0x10, 0x20, 0), 0x20);
        // Same operands with carry in: 0x31, still only F5.
        assert_eq!(add8(0x10, 0x20, 1), 0x20);
    }
}
