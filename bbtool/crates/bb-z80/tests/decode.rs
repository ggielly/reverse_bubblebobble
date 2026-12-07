//! Exhaustive opcode-space coverage and stable listing tests.

use bb_z80::{
    BlockOp, Condition, DecodeError, Insn, Ix, Operand, Reg8, Reg16, RotOp, decode_at, decode_one,
    format_listing,
};

fn space(prefix: &[u8], op: u8) -> Vec<u8> {
    let mut bytes = prefix.to_vec();
    bytes.push(op);
    // Plenty of operand bytes for every instruction length.
    bytes.extend_from_slice(&[0x00, 0x00, 0x00, 0x00, 0x00, 0x00]);
    bytes
}

#[test]
fn base_space_decodes() {
    for op in 0..=u8::MAX {
        let bytes = space(&[], op);
        let decoded = decode_one(&bytes, 0).expect("base opcode decodes");
        assert!(decoded.len >= 1, "opcode {op:#04x} has zero length");
        assert!(decoded.len <= 4, "opcode {op:#04x} length {}", decoded.len);
        let _ = format_listing(decoded);
    }
}

#[test]
fn cb_space_decodes() {
    for op in 0..=u8::MAX {
        let bytes = space(&[0xCB], op);
        let decoded = decode_one(&bytes, 0).expect("CB opcode decodes");
        assert_eq!(decoded.len, 2);
        assert!(matches!(
            decoded.insn,
            Insn::Rot { .. } | Insn::Bit { .. } | Insn::Res { .. } | Insn::Set { .. }
        ));
        let _ = format_listing(decoded);
    }
}

#[test]
fn ed_space_decodes() {
    for op in 0..=u8::MAX {
        let bytes = space(&[0xED], op);
        let decoded = decode_one(&bytes, 0).expect("ED opcode decodes");
        assert!(
            decoded.len == 2 || decoded.len == 4,
            "ED {op:#04x} length {}",
            decoded.len
        );
        let _ = format_listing(decoded);
    }
}

#[test]
fn dd_and_fd_spaces_decode() {
    for prefix in [0xDDu8, 0xFD] {
        for op in 0..=u8::MAX {
            let bytes = space(&[prefix], op);
            let decoded = decode_one(&bytes, 0).expect("indexed opcode decodes");
            assert!(decoded.len >= 2);
            assert!(decoded.len <= 4);
            let _ = format_listing(decoded);
        }
    }
}

#[test]
fn ddcb_and_fdcb_spaces_decode() {
    for prefix in [0xDDu8, 0xFD] {
        for op in 0..=u8::MAX {
            let bytes = space(&[prefix, 0xCB, 0x05], op);
            let decoded = decode_one(&bytes, 0).expect("DDCB opcode decodes");
            assert_eq!(decoded.len, 4);
            assert!(matches!(
                decoded.insn,
                Insn::Rot { .. } | Insn::Bit { .. } | Insn::Res { .. } | Insn::Set { .. }
            ));
            let _ = format_listing(decoded);
        }
    }
}

#[test]
fn known_encodings() {
    let nop = decode_one(&[0x00], 0).unwrap();
    assert_eq!(nop.insn, Insn::Nop);
    assert_eq!(nop.len, 1);

    assert_eq!(decode_one(&[0x76], 0).unwrap().insn, Insn::Halt);
    assert_eq!(
        decode_one(&[0xC9], 0).unwrap().insn,
        Insn::Ret { cond: None }
    );

    let rlc = decode_one(&[0xDD, 0xCB, 0x05, 0x06], 0).unwrap();
    assert_eq!(
        rlc.insn,
        Insn::Rot {
            op: RotOp::Rlc,
            dst: Operand::Indexed {
                reg: Ix::IX,
                disp: 5
            }
        }
    );

    let ldir = decode_one(&[0xED, 0xB0], 0).unwrap();
    assert_eq!(
        ldir.insn,
        Insn::Block {
            op: BlockOp::Ldi,
            repeat: true
        }
    );

    assert_eq!(decode_one(&[0xED, 0x4D], 0).unwrap().insn, Insn::Reti);

    let out = decode_one(&[0xD3, 0x42], 0).unwrap();
    assert_eq!(
        out.insn,
        Insn::Out {
            port: Operand::PortImm(0x42),
            src: Some(Reg8::A)
        }
    );

    let bit = decode_one(&[0xCB, 0x40], 0).unwrap();
    assert_eq!(
        bit.insn,
        Insn::Bit {
            bit: 0,
            src: Operand::Reg8(Reg8::B)
        }
    );
}

#[test]
fn index_encodings() {
    let ld_ix = decode_one(&[0xDD, 0x21, 0x34, 0x12], 0).unwrap();
    assert_eq!(
        ld_ix.insn,
        Insn::Ld16 {
            dst: Reg16::IX,
            src: 0x1234
        }
    );

    let ld_a_ixh = decode_one(&[0xDD, 0x7C], 0).unwrap();
    assert_eq!(
        ld_a_ixh.insn,
        Insn::Ld8 {
            dst: Operand::Reg8(Reg8::A),
            src: Operand::Reg8(Reg8::IXH)
        }
    );

    let ld_h_mem = decode_one(&[0xDD, 0x66, 0x05], 0).unwrap();
    assert_eq!(
        ld_h_mem.insn,
        Insn::Ld8 {
            dst: Operand::Reg8(Reg8::H),
            src: Operand::Indexed {
                reg: Ix::IX,
                disp: 5
            }
        }
    );

    let ld_mem_imm = decode_one(&[0xDD, 0x36, 0x05, 0x42], 0).unwrap();
    assert_eq!(
        ld_mem_imm.insn,
        Insn::Ld8 {
            dst: Operand::Indexed {
                reg: Ix::IX,
                disp: 5
            },
            src: Operand::Imm8(0x42)
        }
    );

    let inc_mem = decode_one(&[0xDD, 0x34, 0x05], 0).unwrap();
    assert_eq!(
        inc_mem.insn,
        Insn::Inc8(Operand::Indexed {
            reg: Ix::IX,
            disp: 5
        })
    );

    let jp_ix = decode_one(&[0xDD, 0xE9], 0).unwrap();
    assert_eq!(
        jp_ix.insn,
        Insn::Jp {
            cond: None,
            target: Operand::IndirectReg16(Reg16::IX)
        }
    );
}

#[test]
fn ed_duplicates_are_deterministic() {
    assert_eq!(decode_one(&[0xED, 0x4E], 0).unwrap().insn, Insn::Im(0));
    assert_eq!(decode_one(&[0xED, 0x66], 0).unwrap().insn, Insn::Im(1));
    assert_eq!(decode_one(&[0xED, 0x7E], 0).unwrap().insn, Insn::Im(2));
    assert_eq!(decode_one(&[0xED, 0x77], 0).unwrap().insn, Insn::EdNop);
    assert_eq!(decode_one(&[0xED, 0x4C], 0).unwrap().insn, Insn::Neg);
}

#[test]
fn truncated_and_cross_bank_decoding() {
    let error = decode_one(&[0x3E], 0).unwrap_err();
    assert_eq!(error, DecodeError::Truncated { needed: 2 });

    // Split the instruction across two banks; the closure must use absolute
    // addresses rather than a slice index.
    let decoded = decode_at(0xFFFE, |addr| match addr {
        0xFFFE => 0x3E,
        0xFFFF => 0x7B,
        _ => 0,
    })
    .unwrap();
    assert_eq!(decoded.len, 2);
    assert_eq!(
        decoded.insn,
        Insn::Ld8 {
            dst: Operand::Reg8(Reg8::A),
            src: Operand::Imm8(0x7B)
        }
    );
}

#[test]
fn listing_is_stable() {
    let sample = decode_at(0x1234, |addr| match addr {
        0x1234 => 0x3E,
        0x1235 => 0x01,
        _ => 0,
    })
    .unwrap();
    assert_eq!(format_listing(sample), "1234  3E 01        ld a,01");

    let store = decode_at(0x1234, |addr| match addr {
        0x1234 => 0xDD,
        0x1235 => 0x77,
        0x1236 => 0x05,
        _ => 0,
    })
    .unwrap();
    assert_eq!(format_listing(store), "1234  DD 77 05     ld (ix+05),a");

    let jr = decode_at(0x1230, |addr| match addr {
        0x1230 => 0x20,
        0x1231 => 0x02,
        _ => 0,
    })
    .unwrap();
    assert_eq!(format_listing(jr), "1230  20 02        jr nz,1234");

    let bit = decode_at(0x0000, |addr| match addr {
        0 => 0xCB,
        1 => 0x7E,
        _ => 0,
    })
    .unwrap();
    assert_eq!(format_listing(bit), "0000  CB 7E        bit 7,(hl)");
}

#[test]
fn negative_index_listing() {
    let decoded = decode_one(&[0xDD, 0x7E, 0xFB], 0).unwrap();
    assert_eq!(format_listing(decoded), "0000  DD 7E FB     ld a,(ix-05)");
}

#[test]
fn conditions_and_restarts_format() {
    let jp = decode_one(&[0xCA, 0x34, 0x12], 0).unwrap();
    assert_eq!(format_listing(jp), "0000  CA 34 12     jp z,1234");
    let rst = decode_one(&[0xFF], 0).unwrap();
    assert_eq!(format_listing(rst), "0000  FF           rst 38h");
    let cond = Condition::from_bits(5);
    assert_eq!(cond.name(), "pe");
}
