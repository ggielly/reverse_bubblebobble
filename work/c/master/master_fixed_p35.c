/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  35
 * FUNCTIONS: 6 (direct 5, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x7A27
 * PROBLEM:  indirect jump at 0x7AD8 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 19 block(s), 109 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   7A27  21 4D 04     ld hl,044D
 *   7A2A  ED 5B 2E 0B  ld de,(0B2E)
 *   7A2E  B7           or a,a
 *   7A2F  ED 52        sbc hl,de
 *   7A31  28 02        jr z,7A35
 *   7A33  DD E5        push ix
 *   7A35  3A 41 ED     ld a,(ED41)
 *   7A38  A7           and a,a
 *   7A39  C8           ret z
 *   7A3A  DD 21 99 EB  ld ix,EB99
 *   7A3E  21 A1 EF     ld hl,EFA1
 *   7A41  AF           xor a,a
 *   7A42  F5           push af
 *   7A43  E5           push hl
 *   7A44  3A 4E F4     ld a,(F44E)
 *   7A47  A7           and a,a
 *   7A48  C2 61 7B     jp nz,7B61
 *   7A4B  CD 79 88     call 8879
 *   7A4E  DD CB 00 46  bit 0,(ix+00)
 *   7A52  C2 BA 7A     jp nz,7ABA
 *   7A55  3E 18        ld a,18
 *   7A57  CD 89 0D     call 0D89
 *   7A5A  7E           ld a,(hl)
 *   7A5B  CB 5F        bit 3,a
 *   7A5D  CA 75 7B     jp z,7B75
 *   7A60  E1           pop hl
 *   7A61  E5           push hl
 *   7A62  3E 08        ld a,08
 *   7A64  CD 89 0D     call 0D89
 *   7A67  7E           ld a,(hl)
 *   7A68  DD 77 07     ld (ix+07),a
 *   7A6B  DD 77 08     ld (ix+08),a
 *   7A6E  2B           dec hl
 *   7A6F  E5           push hl
 *   7A70  CD 8F 91     call 918F
 *   7A73  E1           pop hl
 *   7A74  28 07        jr z,7A7D
 *   7A76  36 01        ld (hl),01
 *   7A78  23           inc hl
 *   7A79  36 01        ld (hl),01
 *   7A7B  18 05        jr 7A82
 *   7A7D  36 03        ld (hl),03
 *   7A7F  23           inc hl
 *   7A80  36 03        ld (hl),03
 *   7A82  E1           pop hl
 *   7A83  E5           push hl
 *   7A84  3E 03        ld a,03
 *   7A86  CD 89 0D     call 0D89
 *   7A89  5E           ld e,(hl)
 *   7A8A  23           inc hl
 *   7A8B  56           ld d,(hl)
 *   7A8C  CD 29 15     call 1529
 *   7A8F  1A           ld a,(de)
 *   7A90  77           ld (hl),a
 *   7A91  23           inc hl
 *   7A92  23           inc hl
 *   7A93  13           inc de
 *   7A94  13           inc de
 *   7A95  1A           ld a,(de)
 *   7A96  77           ld (hl),a
 *   7A97  E1           pop hl
 *   7A98  E5           push hl
 *   7A99  3E 0C        ld a,0C
 *   7A9B  CD 89 0D     call 0D89
 *   7A9E  7E           ld a,(hl)
 *   7A9F  C6 0A        add a,0A
 *   7AA1  FE 1E        cp a,1E
 *   7AA3  DD 77 0C     ld (ix+0C),a
 *   7AA6  38 04        jr c,7AAC
 *   7AA8  DD 36 0C 1E  ld (ix+0C),1E
 *   7AAC  DD 7E 0A     ld a,(ix+0A)
 *   7AAF  06 00        ld b,00
 *   7AB1  0E 33        ld c,33
 *   7AB3  CD 7D 14     call 147D
 *   7AB6  DD CB 00 C6  set 0,(ix+00)
 *   7ABA  CD 37 15     call 1537
 *   7ABD  CD 38 88     call 8838
 *   7AC0  3A 7A FC     ld a,(FC7A)
 *   7AC3  A7           and a,a
 *   7AC4  C2 75 7B     jp nz,7B75
 *   7AC7  DD CB 00 76  bit 6,(ix+00)
 *   7ACB  C2 61 7B     jp nz,7B61
 *   7ACE  DD 7E 07     ld a,(ix+07)
 *   7AD1  21 8C 7B     ld hl,7B8C
 *   7AD4  CD A7 0D     call 0DA7
 *   7AD7  EB           ex de,hl
 *   7AD8  E9           jp (hl)
 *   7B61  DD 36 00 00  ld (ix+00),00
 *   7B65  E1           pop hl
 *   7B66  E5           push hl
 *   7B67  3E 18        ld a,18
 *   7B69  CD 89 0D     call 0D89
 *   7B6C  CB 9E        res 3,(hl)
 *   7B6E  CD 4C 15     call 154C
 *   7B71  21 5E F0     ld hl,F05E
 *   7B74  34           inc (hl)
 *   7B75  11 12 00     ld de,0012
 *   7B78  DD 19        add ix,de
 *   7B7A  E1           pop hl
 *   7B7B  3E 1B        ld a,1B
 *   7B7D  CD 89 0D     call 0D89
 *   7B80  EB           ex de,hl
 *   7B81  F1           pop af
 *   7B82  3C           inc a
 *   7B83  21 41 ED     ld hl,ED41
 *   7B86  BE           cp a,(hl)
 *   7B87  EB           ex de,hl
 *   7B88  C2 42 7A     jp nz,7A42
 *   7B8B  C9           ret
 */
void m_sub_7A27(bb_cpu *c)
{
    /* 7A27  21 4D 04     ld hl,044D */
    c->pc = 0x7A27u;
    bb_set_hl(c, 0x044Du);
    /* 7A2A  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x7A2Au;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 7A2E  B7           or a,a */
    c->pc = 0x7A2Eu;
    c->a = bb_or8(c, c->a, c->a);
    /* 7A2F  ED 52        sbc hl,de */
    c->pc = 0x7A2Fu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 7A31  28 02        jr z,7A35 */
    c->pc = 0x7A31u;
    if ((c->f & BB_F_Z)) goto L7A35;
    /* 7A33  DD E5        push ix */
    c->pc = 0x7A33u;
    bb_push16(c, c->ix);
L7A35:
    /* 7A35  3A 41 ED     ld a,(ED41) */
    c->pc = 0x7A35u;
    c->a = RD8(0xED41u);
    /* 7A38  A7           and a,a */
    c->pc = 0x7A38u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7A39  C8           ret z */
    c->pc = 0x7A39u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7A3A  DD 21 99 EB  ld ix,EB99 */
    c->pc = 0x7A3Au;
    c->ix = 0xEB99u;
    /* 7A3E  21 A1 EF     ld hl,EFA1 */
    c->pc = 0x7A3Eu;
    bb_set_hl(c, 0xEFA1u);
    /* 7A41  AF           xor a,a */
    c->pc = 0x7A41u;
    c->a = bb_xor8(c, c->a, c->a);
L7A42:
    /* 7A42  F5           push af */
    c->pc = 0x7A42u;
    bb_push16(c, bb_get_af(c));
    /* 7A43  E5           push hl */
    c->pc = 0x7A43u;
    bb_push16(c, bb_get_hl(c));
    /* 7A44  3A 4E F4     ld a,(F44E) */
    c->pc = 0x7A44u;
    c->a = RD8(0xF44Eu);
    /* 7A47  A7           and a,a */
    c->pc = 0x7A47u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7A48  C2 61 7B     jp nz,7B61 */
    c->pc = 0x7A48u;
    if (!(c->f & BB_F_Z)) goto L7B61;
    /* 7A4B  CD 79 88     call 8879 */
    c->pc = 0x7A4Bu;
    bb_push16(c, 0x7A4Eu);
    bb_call(c, 0x8879u);
    /* 7A4E  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x7A4Eu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 7A52  C2 BA 7A     jp nz,7ABA */
    c->pc = 0x7A52u;
    if (!(c->f & BB_F_Z)) goto L7ABA;
    /* 7A55  3E 18        ld a,18 */
    c->pc = 0x7A55u;
    c->a = 0x18u;
    /* 7A57  CD 89 0D     call 0D89 */
    c->pc = 0x7A57u;
    bb_push16(c, 0x7A5Au);
    bb_call(c, 0x0D89u);
    /* 7A5A  7E           ld a,(hl) */
    c->pc = 0x7A5Au;
    c->a = RD8(bb_get_hl(c));
    /* 7A5B  CB 5F        bit 3,a */
    c->pc = 0x7A5Bu;
    bb_bit(c, 3u, c->a, c->a);
    /* 7A5D  CA 75 7B     jp z,7B75 */
    c->pc = 0x7A5Du;
    if ((c->f & BB_F_Z)) goto L7B75;
    /* 7A60  E1           pop hl */
    c->pc = 0x7A60u;
    bb_set_hl(c, bb_pop16(c));
    /* 7A61  E5           push hl */
    c->pc = 0x7A61u;
    bb_push16(c, bb_get_hl(c));
    /* 7A62  3E 08        ld a,08 */
    c->pc = 0x7A62u;
    c->a = 0x08u;
    /* 7A64  CD 89 0D     call 0D89 */
    c->pc = 0x7A64u;
    bb_push16(c, 0x7A67u);
    bb_call(c, 0x0D89u);
    /* 7A67  7E           ld a,(hl) */
    c->pc = 0x7A67u;
    c->a = RD8(bb_get_hl(c));
    /* 7A68  DD 77 07     ld (ix+07),a */
    c->pc = 0x7A68u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 7A6B  DD 77 08     ld (ix+08),a */
    c->pc = 0x7A6Bu;
    WR8(bb_index16(c->ix, 8), c->a);
    /* 7A6E  2B           dec hl */
    c->pc = 0x7A6Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 7A6F  E5           push hl */
    c->pc = 0x7A6Fu;
    bb_push16(c, bb_get_hl(c));
    /* 7A70  CD 8F 91     call 918F */
    c->pc = 0x7A70u;
    bb_push16(c, 0x7A73u);
    bb_call(c, 0x918Fu);
    /* 7A73  E1           pop hl */
    c->pc = 0x7A73u;
    bb_set_hl(c, bb_pop16(c));
    /* 7A74  28 07        jr z,7A7D */
    c->pc = 0x7A74u;
    if ((c->f & BB_F_Z)) goto L7A7D;
    /* 7A76  36 01        ld (hl),01 */
    c->pc = 0x7A76u;
    WR8(bb_get_hl(c), 0x01u);
    /* 7A78  23           inc hl */
    c->pc = 0x7A78u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7A79  36 01        ld (hl),01 */
    c->pc = 0x7A79u;
    WR8(bb_get_hl(c), 0x01u);
    /* 7A7B  18 05        jr 7A82 */
    c->pc = 0x7A7Bu;
    goto L7A82;
L7A7D:
    /* 7A7D  36 03        ld (hl),03 */
    c->pc = 0x7A7Du;
    WR8(bb_get_hl(c), 0x03u);
    /* 7A7F  23           inc hl */
    c->pc = 0x7A7Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7A80  36 03        ld (hl),03 */
    c->pc = 0x7A80u;
    WR8(bb_get_hl(c), 0x03u);
L7A82:
    /* 7A82  E1           pop hl */
    c->pc = 0x7A82u;
    bb_set_hl(c, bb_pop16(c));
    /* 7A83  E5           push hl */
    c->pc = 0x7A83u;
    bb_push16(c, bb_get_hl(c));
    /* 7A84  3E 03        ld a,03 */
    c->pc = 0x7A84u;
    c->a = 0x03u;
    /* 7A86  CD 89 0D     call 0D89 */
    c->pc = 0x7A86u;
    bb_push16(c, 0x7A89u);
    bb_call(c, 0x0D89u);
    /* 7A89  5E           ld e,(hl) */
    c->pc = 0x7A89u;
    c->e = RD8(bb_get_hl(c));
    /* 7A8A  23           inc hl */
    c->pc = 0x7A8Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7A8B  56           ld d,(hl) */
    c->pc = 0x7A8Bu;
    c->d = RD8(bb_get_hl(c));
    /* 7A8C  CD 29 15     call 1529 */
    c->pc = 0x7A8Cu;
    bb_push16(c, 0x7A8Fu);
    bb_call(c, 0x1529u);
    /* 7A8F  1A           ld a,(de) */
    c->pc = 0x7A8Fu;
    c->a = RD8(bb_get_de(c));
    /* 7A90  77           ld (hl),a */
    c->pc = 0x7A90u;
    WR8(bb_get_hl(c), c->a);
    /* 7A91  23           inc hl */
    c->pc = 0x7A91u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7A92  23           inc hl */
    c->pc = 0x7A92u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7A93  13           inc de */
    c->pc = 0x7A93u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 7A94  13           inc de */
    c->pc = 0x7A94u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 7A95  1A           ld a,(de) */
    c->pc = 0x7A95u;
    c->a = RD8(bb_get_de(c));
    /* 7A96  77           ld (hl),a */
    c->pc = 0x7A96u;
    WR8(bb_get_hl(c), c->a);
    /* 7A97  E1           pop hl */
    c->pc = 0x7A97u;
    bb_set_hl(c, bb_pop16(c));
    /* 7A98  E5           push hl */
    c->pc = 0x7A98u;
    bb_push16(c, bb_get_hl(c));
    /* 7A99  3E 0C        ld a,0C */
    c->pc = 0x7A99u;
    c->a = 0x0Cu;
    /* 7A9B  CD 89 0D     call 0D89 */
    c->pc = 0x7A9Bu;
    bb_push16(c, 0x7A9Eu);
    bb_call(c, 0x0D89u);
    /* 7A9E  7E           ld a,(hl) */
    c->pc = 0x7A9Eu;
    c->a = RD8(bb_get_hl(c));
    /* 7A9F  C6 0A        add a,0A */
    c->pc = 0x7A9Fu;
    c->a = bb_add8(c, c->a, 0x0Au, 0u);
    /* 7AA1  FE 1E        cp a,1E */
    c->pc = 0x7AA1u;
    bb_cp8(c, c->a, 0x1Eu);
    /* 7AA3  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x7AA3u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 7AA6  38 04        jr c,7AAC */
    c->pc = 0x7AA6u;
    if ((c->f & BB_F_C)) goto L7AAC;
    /* 7AA8  DD 36 0C 1E  ld (ix+0C),1E */
    c->pc = 0x7AA8u;
    WR8(bb_index16(c->ix, 12), 0x1Eu);
L7AAC:
    /* 7AAC  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x7AACu;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 7AAF  06 00        ld b,00 */
    c->pc = 0x7AAFu;
    c->b = 0x00u;
    /* 7AB1  0E 33        ld c,33 */
    c->pc = 0x7AB1u;
    c->c = 0x33u;
    /* 7AB3  CD 7D 14     call 147D */
    c->pc = 0x7AB3u;
    bb_push16(c, 0x7AB6u);
    bb_call(c, 0x147Du);
    /* 7AB6  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x7AB6u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
L7ABA:
    /* 7ABA  CD 37 15     call 1537 */
    c->pc = 0x7ABAu;
    bb_push16(c, 0x7ABDu);
    bb_call(c, 0x1537u);
    /* 7ABD  CD 38 88     call 8838 */
    c->pc = 0x7ABDu;
    bb_push16(c, 0x7AC0u);
    bb_call(c, 0x8838u);
    /* 7AC0  3A 7A FC     ld a,(FC7A) */
    c->pc = 0x7AC0u;
    c->a = RD8(0xFC7Au);
    /* 7AC3  A7           and a,a */
    c->pc = 0x7AC3u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7AC4  C2 75 7B     jp nz,7B75 */
    c->pc = 0x7AC4u;
    if (!(c->f & BB_F_Z)) goto L7B75;
    /* 7AC7  DD CB 00 76  bit 6,(ix+00) */
    c->pc = 0x7AC7u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 7ACB  C2 61 7B     jp nz,7B61 */
    c->pc = 0x7ACBu;
    if (!(c->f & BB_F_Z)) goto L7B61;
    /* 7ACE  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x7ACEu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 7AD1  21 8C 7B     ld hl,7B8C */
    c->pc = 0x7AD1u;
    bb_set_hl(c, 0x7B8Cu);
    /* 7AD4  CD A7 0D     call 0DA7 */
    c->pc = 0x7AD4u;
    bb_push16(c, 0x7AD7u);
    bb_call(c, 0x0DA7u);
    /* 7AD7  EB           ex de,hl */
    c->pc = 0x7AD7u;
    bb_ex_de_hl(c);
    /* 7AD8  E9           jp (hl) */
    c->pc = 0x7AD8u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
L7B61:
    /* 7B61  DD 36 00 00  ld (ix+00),00 */
    c->pc = 0x7B61u;
    WR8(bb_index16(c->ix, 0), 0x00u);
    /* 7B65  E1           pop hl */
    c->pc = 0x7B65u;
    bb_set_hl(c, bb_pop16(c));
    /* 7B66  E5           push hl */
    c->pc = 0x7B66u;
    bb_push16(c, bb_get_hl(c));
    /* 7B67  3E 18        ld a,18 */
    c->pc = 0x7B67u;
    c->a = 0x18u;
    /* 7B69  CD 89 0D     call 0D89 */
    c->pc = 0x7B69u;
    bb_push16(c, 0x7B6Cu);
    bb_call(c, 0x0D89u);
    /* 7B6C  CB 9E        res 3,(hl) */
    c->pc = 0x7B6Cu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 3)));
    /* 7B6E  CD 4C 15     call 154C */
    c->pc = 0x7B6Eu;
    bb_push16(c, 0x7B71u);
    bb_call(c, 0x154Cu);
    /* 7B71  21 5E F0     ld hl,F05E */
    c->pc = 0x7B71u;
    bb_set_hl(c, 0xF05Eu);
    /* 7B74  34           inc (hl) */
    c->pc = 0x7B74u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L7B75:
    /* 7B75  11 12 00     ld de,0012 */
    c->pc = 0x7B75u;
    bb_set_de(c, 0x0012u);
    /* 7B78  DD 19        add ix,de */
    c->pc = 0x7B78u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 7B7A  E1           pop hl */
    c->pc = 0x7B7Au;
    bb_set_hl(c, bb_pop16(c));
    /* 7B7B  3E 1B        ld a,1B */
    c->pc = 0x7B7Bu;
    c->a = 0x1Bu;
    /* 7B7D  CD 89 0D     call 0D89 */
    c->pc = 0x7B7Du;
    bb_push16(c, 0x7B80u);
    bb_call(c, 0x0D89u);
    /* 7B80  EB           ex de,hl */
    c->pc = 0x7B80u;
    bb_ex_de_hl(c);
    /* 7B81  F1           pop af */
    c->pc = 0x7B81u;
    bb_set_af(c, bb_pop16(c));
    /* 7B82  3C           inc a */
    c->pc = 0x7B82u;
    c->a = bb_inc8(c, c->a);
    /* 7B83  21 41 ED     ld hl,ED41 */
    c->pc = 0x7B83u;
    bb_set_hl(c, 0xED41u);
    /* 7B86  BE           cp a,(hl) */
    c->pc = 0x7B86u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 7B87  EB           ex de,hl */
    c->pc = 0x7B87u;
    bb_ex_de_hl(c);
    /* 7B88  C2 42 7A     jp nz,7A42 */
    c->pc = 0x7B88u;
    if (!(c->f & BB_F_Z)) goto L7A42;
    /* 7B8B  C9           ret */
    c->pc = 0x7B8Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7AD9(bb_cpu *c)
{
    /* 7AD9  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x7AD9u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 7ADC  B7           or a,a */
    c->pc = 0x7ADCu;
    c->a = bb_or8(c, c->a, c->a);
    /* 7ADD  CA 1E 7B     jp z,7B1E */
    c->pc = 0x7ADDu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x7B1Eu);
        return;
    }
    /* 7AE0  47           ld b,a */
    c->pc = 0x7AE0u;
    c->b = c->a;
L7AE1:
    /* 7AE1  C5           push bc */
    c->pc = 0x7AE1u;
    bb_push16(c, bb_get_bc(c));
    /* 7AE2  CD 37 15     call 1537 */
    c->pc = 0x7AE2u;
    bb_push16(c, 0x7AE5u);
    bb_call(c, 0x1537u);
    /* 7AE5  CD 9A 87     call 879A */
    c->pc = 0x7AE5u;
    bb_push16(c, 0x7AE8u);
    bb_call(c, 0x879Au);
    /* 7AE8  28 0C        jr z,7AF6 */
    c->pc = 0x7AE8u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x7AF6u);
        return;
    }
    /* 7AEA  CD 29 15     call 1529 */
    c->pc = 0x7AEAu;
    bb_push16(c, 0x7AEDu);
    bb_call(c, 0x1529u);
    /* 7AED  23           inc hl */
    c->pc = 0x7AEDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7AEE  23           inc hl */
    c->pc = 0x7AEEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7AEF  35           dec (hl) */
    c->pc = 0x7AEFu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7AF0  C1           pop bc */
    c->pc = 0x7AF0u;
    bb_set_bc(c, bb_pop16(c));
    /* 7AF1  10 EE        djnz 7AE1 */
    c->pc = 0x7AF1u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L7AE1;
    /* 7AF3  C3 1E 7B     jp 7B1E */
    c->pc = 0x7AF3u;
    bb_call(c, 0x7B1Eu);
    return;
}


void m_sub_7B01(bb_cpu *c)
{
L7AF6:
    /* 7AF6  C1           pop bc */
    c->pc = 0x7AF6u;
    bb_set_bc(c, bb_pop16(c));
    /* 7AF7  CD 56 15     call 1556 */
    c->pc = 0x7AF7u;
    bb_push16(c, 0x7AFAu);
    bb_call(c, 0x1556u);
    /* 7AFA  DD CB 00 F6  set 6,(ix+00) */
    c->pc = 0x7AFAu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 6)));
    /* 7AFE  C3 75 7B     jp 7B75 */
    c->pc = 0x7AFEu;
    bb_call(c, 0x7B75u);
    return;
    /* 7B01  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x7B01u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 7B04  B7           or a,a */
    c->pc = 0x7B04u;
    c->a = bb_or8(c, c->a, c->a);
    /* 7B05  CA 1E 7B     jp z,7B1E */
    c->pc = 0x7B05u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x7B1Eu);
        return;
    }
    /* 7B08  47           ld b,a */
    c->pc = 0x7B08u;
    c->b = c->a;
L7B09:
    /* 7B09  C5           push bc */
    c->pc = 0x7B09u;
    bb_push16(c, bb_get_bc(c));
    /* 7B0A  CD 37 15     call 1537 */
    c->pc = 0x7B0Au;
    bb_push16(c, 0x7B0Du);
    bb_call(c, 0x1537u);
    /* 7B0D  CD AC 87     call 87AC */
    c->pc = 0x7B0Du;
    bb_push16(c, 0x7B10u);
    bb_call(c, 0x87ACu);
    /* 7B10  28 E4        jr z,7AF6 */
    c->pc = 0x7B10u;
    if ((c->f & BB_F_Z)) goto L7AF6;
    /* 7B12  CD 29 15     call 1529 */
    c->pc = 0x7B12u;
    bb_push16(c, 0x7B15u);
    bb_call(c, 0x1529u);
    /* 7B15  23           inc hl */
    c->pc = 0x7B15u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7B16  23           inc hl */
    c->pc = 0x7B16u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7B17  34           inc (hl) */
    c->pc = 0x7B17u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 7B18  C1           pop bc */
    c->pc = 0x7B18u;
    bb_set_bc(c, bb_pop16(c));
    /* 7B19  10 EE        djnz 7B09 */
    c->pc = 0x7B19u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L7B09;
    /* 7B1B  C3 1E 7B     jp 7B1E */
    c->pc = 0x7B1Bu;
    bb_call(c, 0x7B1Eu);
    return;
}


void m_sub_7B1E(bb_cpu *c)
{
    /* 7B1E  DD 34 10     inc (ix+10) */
    c->pc = 0x7B1Eu;
    WR8(bb_index16(c->ix, 16), bb_inc8(c, RD8(bb_index16(c->ix, 16))));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x7B1Eu, "control falls off the recovered function");
    return;
}


void m_sub_7B21(bb_cpu *c)
{
    /* 7B21  DD 7E 05     ld a,(ix+05) */
    c->pc = 0x7B21u;
    c->a = RD8(bb_index16(c->ix, 5));
    /* 7B24  FE 05        cp a,05 */
    c->pc = 0x7B24u;
    bb_cp8(c, c->a, 0x05u);
    /* 7B26  28 0F        jr z,7B37 */
    c->pc = 0x7B26u;
    if ((c->f & BB_F_Z)) goto L7B37;
    /* 7B28  11 06 04     ld de,0406 */
    c->pc = 0x7B28u;
    bb_set_de(c, 0x0406u);
    /* 7B2B  3A 49 E3     ld a,(E349) */
    c->pc = 0x7B2Bu;
    c->a = RD8(0xE349u);
    /* 7B2E  A7           and a,a */
    c->pc = 0x7B2Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 7B2F  28 03        jr z,7B34 */
    c->pc = 0x7B2Fu;
    if ((c->f & BB_F_Z)) goto L7B34;
    /* 7B31  11 06 02     ld de,0206 */
    c->pc = 0x7B31u;
    bb_set_de(c, 0x0206u);
L7B34:
    /* 7B34  CD CA 15     call 15CA */
    c->pc = 0x7B34u;
    bb_push16(c, 0x7B37u);
    bb_call(c, 0x15CAu);
L7B37:
    /* 7B37  47           ld b,a */
    c->pc = 0x7B37u;
    c->b = c->a;
    /* 7B38  3E 05        ld a,05 */
    c->pc = 0x7B38u;
    c->a = 0x05u;
    /* 7B3A  90           sub a,b */
    c->pc = 0x7B3Au;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 7B3B  87           add a,a */
    c->pc = 0x7B3Bu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7B3C  87           add a,a */
    c->pc = 0x7B3Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7B3D  47           ld b,a */
    c->pc = 0x7B3Du;
    c->b = c->a;
    /* 7B3E  3E 4C        ld a,4C */
    c->pc = 0x7B3Eu;
    c->a = 0x4Cu;
    /* 7B40  DD CB 10 5E  bit 3,(ix+10) */
    c->pc = 0x7B40u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 16)), (uint8_t)(bb_index16(c->ix, 16) >> 8));
    /* 7B44  20 02        jr nz,7B48 */
    c->pc = 0x7B44u;
    if (!(c->f & BB_F_Z)) goto L7B48;
    /* 7B46  3E 64        ld a,64 */
    c->pc = 0x7B46u;
    c->a = 0x64u;
L7B48:
    /* 7B48  80           add a,b */
    c->pc = 0x7B48u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 7B49  47           ld b,a */
    c->pc = 0x7B49u;
    c->b = c->a;
    /* 7B4A  0E 1E        ld c,1E */
    c->pc = 0x7B4Au;
    c->c = 0x1Eu;
    /* 7B4C  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x7B4Cu;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 7B4F  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0x7B4Fu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* 7B53  28 06        jr z,7B5B */
    c->pc = 0x7B53u;
    if ((c->f & BB_F_Z)) goto L7B5B;
    /* 7B55  CD 7D 14     call 147D */
    c->pc = 0x7B55u;
    bb_push16(c, 0x7B58u);
    bb_call(c, 0x147Du);
    /* 7B58  C3 75 7B     jp 7B75 */
    c->pc = 0x7B58u;
    bb_call(c, 0x7B75u);
    return;
L7B5B:
    /* 7B5B  CD 9C 14     call 149C */
    c->pc = 0x7B5Bu;
    bb_push16(c, 0x7B5Eu);
    bb_call(c, 0x149Cu);
    /* 7B5E  C3 75 7B     jp 7B75 */
    c->pc = 0x7B5Eu;
    bb_call(c, 0x7B75u);
    return;
}


void m_sub_7B94(bb_cpu *c)
{
    /* 7B94  DD CB 0E 4E  bit 1,(ix+0E) */
    c->pc = 0x7B94u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7B98  C8           ret z */
    c->pc = 0x7B98u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7B99  CD B9 91     call 91B9 */
    c->pc = 0x7B99u;
    bb_push16(c, 0x7B9Cu);
    bb_call(c, 0x91B9u);
    /* 7B9C  C8           ret z */
    c->pc = 0x7B9Cu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7B9D  21 2B FC     ld hl,FC2B */
    c->pc = 0x7B9Du;
    bb_set_hl(c, 0xFC2Bu);
    /* 7BA0  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x7BA0u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 7BA3  87           add a,a */
    c->pc = 0x7BA3u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7BA4  87           add a,a */
    c->pc = 0x7BA4u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7BA5  87           add a,a */
    c->pc = 0x7BA5u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7BA6  CD 89 0D     call 0D89 */
    c->pc = 0x7BA6u;
    bb_push16(c, 0x7BA9u);
    bb_call(c, 0x0D89u);
    /* 7BA9  E5           push hl */
    c->pc = 0x7BA9u;
    bb_push16(c, bb_get_hl(c));
    /* 7BAA  CD A6 91     call 91A6 */
    c->pc = 0x7BAAu;
    bb_push16(c, 0x7BADu);
    bb_call(c, 0x91A6u);
    /* 7BAD  7E           ld a,(hl) */
    c->pc = 0x7BADu;
    c->a = RD8(bb_get_hl(c));
    /* 7BAE  FE 08        cp a,08 */
    c->pc = 0x7BAEu;
    bb_cp8(c, c->a, 0x08u);
    /* 7BB0  E1           pop hl */
    c->pc = 0x7BB0u;
    bb_set_hl(c, bb_pop16(c));
    /* 7BB1  38 03        jr c,7BB6 */
    c->pc = 0x7BB1u;
    if ((c->f & BB_F_C)) goto L7BB6;
    /* 7BB3  AF           xor a,a */
    c->pc = 0x7BB3u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 7BB4  B7           or a,a */
    c->pc = 0x7BB4u;
    c->a = bb_or8(c, c->a, c->a);
    /* 7BB5  C9           ret */
    c->pc = 0x7BB5u;
    c->pc = bb_pop16(c);
    return;
L7BB6:
    /* 7BB6  23           inc hl */
    c->pc = 0x7BB6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7BB7  23           inc hl */
    c->pc = 0x7BB7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7BB8  CD A6 91     call 91A6 */
    c->pc = 0x7BB8u;
    bb_push16(c, 0x7BBBu);
    bb_call(c, 0x91A6u);
    /* 7BBB  7E           ld a,(hl) */
    c->pc = 0x7BBBu;
    c->a = RD8(bb_get_hl(c));
    /* 7BBC  FE 40        cp a,40 */
    c->pc = 0x7BBCu;
    bb_cp8(c, c->a, 0x40u);
    /* 7BBE  30 03        jr nc,7BC3 */
    c->pc = 0x7BBEu;
    if (!(c->f & BB_F_C)) goto L7BC3;
    /* 7BC0  AF           xor a,a */
    c->pc = 0x7BC0u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 7BC1  B7           or a,a */
    c->pc = 0x7BC1u;
    c->a = bb_or8(c, c->a, c->a);
    /* 7BC2  C9           ret */
    c->pc = 0x7BC2u;
    c->pc = bb_pop16(c);
    return;
L7BC3:
    /* 7BC3  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0x7BC3u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 7BC7  28 1A        jr z,7BE3 */
    c->pc = 0x7BC7u;
    if ((c->f & BB_F_Z)) goto L7BE3;
    /* 7BC9  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7BC9u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7BCC  D6 0A        sub a,0A */
    c->pc = 0x7BCCu;
    c->a = bb_sub8(c, c->a, 0x0Au, 0u);
    /* 7BCE  67           ld h,a */
    c->pc = 0x7BCEu;
    c->h = c->a;
    /* 7BCF  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7BCFu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7BD2  CD 4C 17     call 174C */
    c->pc = 0x7BD2u;
    bb_push16(c, 0x7BD5u);
    bb_call(c, 0x174Cu);
    /* 7BD5  C8           ret z */
    c->pc = 0x7BD5u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7BD6  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7BD6u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7BD9  D6 13        sub a,13 */
    c->pc = 0x7BD9u;
    c->a = bb_sub8(c, c->a, 0x13u, 0u);
    /* 7BDB  67           ld h,a */
    c->pc = 0x7BDBu;
    c->h = c->a;
    /* 7BDC  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7BDCu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7BDF  CD 4C 17     call 174C */
    c->pc = 0x7BDFu;
    bb_push16(c, 0x7BE2u);
    bb_call(c, 0x174Cu);
    /* 7BE2  C9           ret */
    c->pc = 0x7BE2u;
    c->pc = bb_pop16(c);
    return;
L7BE3:
    /* 7BE3  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7BE3u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7BE6  C6 08        add a,08 */
    c->pc = 0x7BE6u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 7BE8  67           ld h,a */
    c->pc = 0x7BE8u;
    c->h = c->a;
    /* 7BE9  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7BE9u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7BEC  CD 4C 17     call 174C */
    c->pc = 0x7BECu;
    bb_push16(c, 0x7BEFu);
    bb_call(c, 0x174Cu);
    /* 7BEF  C8           ret z */
    c->pc = 0x7BEFu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7BF0  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7BF0u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7BF3  C6 10        add a,10 */
    c->pc = 0x7BF3u;
    c->a = bb_add8(c, c->a, 0x10u, 0u);
    /* 7BF5  67           ld h,a */
    c->pc = 0x7BF5u;
    c->h = c->a;
    /* 7BF6  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7BF6u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7BF9  CD 4C 17     call 174C */
    c->pc = 0x7BF9u;
    bb_push16(c, 0x7BFCu);
    bb_call(c, 0x174Cu);
    /* 7BFC  C9           ret */
    c->pc = 0x7BFCu;
    c->pc = bb_pop16(c);
    return;
}

