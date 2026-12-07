/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  4
 * FUNCTIONS: 11 (direct 9, reconstructed 1, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_8940(bb_cpu *c)
{
    /* 8940  DD 6E 10     ld l,(ix+10) */
    c->pc = 0x8940u;
    c->l = RD8(bb_index16(c->ix, 16));
    /* 8943  DD 66 11     ld h,(ix+11) */
    c->pc = 0x8943u;
    c->h = RD8(bb_index16(c->ix, 17));
    /* 8946  7E           ld a,(hl) */
    c->pc = 0x8946u;
    c->a = RD8(bb_get_hl(c));
    /* 8947  FE 88        cp a,88 */
    c->pc = 0x8947u;
    bb_cp8(c, c->a, 0x88u);
    /* 8949  20 0F        jr nz,895A */
    c->pc = 0x8949u;
    if (!(c->f & BB_F_Z)) goto L895A;
    /* 894B  DD CB 18 D6  set 2,(ix+18) */
    c->pc = 0x894Bu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 2)));
    /* 894F  DD CB 18 BE  res 7,(ix+18) */
    c->pc = 0x894Fu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 7)));
    /* 8953  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x8953u;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 8957  C3 A4 89     jp 89A4 */
    c->pc = 0x8957u;
    goto L89A4;
L895A:
    /* 895A  FE 99        cp a,99 */
    c->pc = 0x895Au;
    bb_cp8(c, c->a, 0x99u);
    /* 895C  C8           ret z */
    c->pc = 0x895Cu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 895D  B7           or a,a */
    c->pc = 0x895Du;
    c->a = bb_or8(c, c->a, c->a);
    /* 895E  28 0A        jr z,896A */
    c->pc = 0x895Eu;
    if ((c->f & BB_F_Z)) goto L896A;
    /* 8960  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0x8960u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 8964  28 04        jr z,896A */
    c->pc = 0x8964u;
    if ((c->f & BB_F_Z)) goto L896A;
    /* 8966  47           ld b,a */
    c->pc = 0x8966u;
    c->b = c->a;
    /* 8967  3E 20        ld a,20 */
    c->pc = 0x8967u;
    c->a = 0x20u;
    /* 8969  90           sub a,b */
    c->pc = 0x8969u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
L896A:
    /* 896A  CD 9C 10     call 109C */
    c->pc = 0x896Au;
    bb_push16(c, 0x896Du);
    bb_call(c, 0x109Cu);
    /* 896D  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x896Du;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 8970  CD 84 0D     call 0D84 */
    c->pc = 0x8970u;
    bb_push16(c, 0x8973u);
    bb_call(c, 0x0D84u);
    /* 8973  1A           ld a,(de) */
    c->pc = 0x8973u;
    c->a = RD8(bb_get_de(c));
    /* 8974  47           ld b,a */
    c->pc = 0x8974u;
    c->b = c->a;
    /* 8975  CD 29 15     call 1529 */
    c->pc = 0x8975u;
    bb_push16(c, 0x8978u);
    bb_call(c, 0x1529u);
    /* 8978  CB 40        bit 0,b */
    c->pc = 0x8978u;
    bb_bit(c, 0u, c->b, c->b);
    /* 897A  28 08        jr z,8984 */
    c->pc = 0x897Au;
    if ((c->f & BB_F_Z)) goto L8984;
    /* 897C  CB 58        bit 3,b */
    c->pc = 0x897Cu;
    bb_bit(c, 3u, c->b, c->b);
    /* 897E  20 03        jr nz,8983 */
    c->pc = 0x897Eu;
    if (!(c->f & BB_F_Z)) goto L8983;
    /* 8980  34           inc (hl) */
    c->pc = 0x8980u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 8981  18 01        jr 8984 */
    c->pc = 0x8981u;
    goto L8984;
L8983:
    /* 8983  35           dec (hl) */
    c->pc = 0x8983u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L8984:
    /* 8984  CB 60        bit 4,b */
    c->pc = 0x8984u;
    bb_bit(c, 4u, c->b, c->b);
    /* 8986  28 0A        jr z,8992 */
    c->pc = 0x8986u;
    if ((c->f & BB_F_Z)) goto L8992;
    /* 8988  23           inc hl */
    c->pc = 0x8988u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8989  23           inc hl */
    c->pc = 0x8989u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 898A  CB 78        bit 7,b */
    c->pc = 0x898Au;
    bb_bit(c, 7u, c->b, c->b);
    /* 898C  20 03        jr nz,8991 */
    c->pc = 0x898Cu;
    if (!(c->f & BB_F_Z)) goto L8991;
    /* 898E  34           inc (hl) */
    c->pc = 0x898Eu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 898F  18 01        jr 8992 */
    c->pc = 0x898Fu;
    goto L8992;
L8991:
    /* 8991  35           dec (hl) */
    c->pc = 0x8991u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L8992:
    /* 8992  DD 34 12     inc (ix+12) */
    c->pc = 0x8992u;
    WR8(bb_index16(c->ix, 18), bb_inc8(c, RD8(bb_index16(c->ix, 18))));
    /* 8995  13           inc de */
    c->pc = 0x8995u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 8996  1A           ld a,(de) */
    c->pc = 0x8996u;
    c->a = RD8(bb_get_de(c));
    /* 8997  FE 88        cp a,88 */
    c->pc = 0x8997u;
    bb_cp8(c, c->a, 0x88u);
    /* 8999  28 01        jr z,899C */
    c->pc = 0x8999u;
    if ((c->f & BB_F_Z)) goto L899C;
    /* 899B  C9           ret */
    c->pc = 0x899Bu;
    c->pc = bb_pop16(c);
    return;
L899C:
    /* 899C  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x899Cu;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 89A0  DD 35 13     dec (ix+13) */
    c->pc = 0x89A0u;
    WR8(bb_index16(c->ix, 19), bb_dec8(c, RD8(bb_index16(c->ix, 19))));
    /* 89A3  C0           ret nz */
    c->pc = 0x89A3u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L89A4:
    /* 89A4  DD 6E 10     ld l,(ix+10) */
    c->pc = 0x89A4u;
    c->l = RD8(bb_index16(c->ix, 16));
    /* 89A7  DD 66 11     ld h,(ix+11) */
    c->pc = 0x89A7u;
    c->h = RD8(bb_index16(c->ix, 17));
    /* 89AA  23           inc hl */
    c->pc = 0x89AAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 89AB  23           inc hl */
    c->pc = 0x89ABu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 89AC  DD 75 10     ld (ix+10),l */
    c->pc = 0x89ACu;
    WR8(bb_index16(c->ix, 16), c->l);
    /* 89AF  DD 74 11     ld (ix+11),h */
    c->pc = 0x89AFu;
    WR8(bb_index16(c->ix, 17), c->h);
    /* 89B2  23           inc hl */
    c->pc = 0x89B2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 89B3  7E           ld a,(hl) */
    c->pc = 0x89B3u;
    c->a = RD8(bb_get_hl(c));
    /* 89B4  DD 77 13     ld (ix+13),a */
    c->pc = 0x89B4u;
    WR8(bb_index16(c->ix, 19), c->a);
    /* 89B7  3C           inc a */
    c->pc = 0x89B7u;
    c->a = bb_inc8(c, c->a);
    /* 89B8  C9           ret */
    c->pc = 0x89B8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_89B9(bb_cpu *c)
{
    /* 89B9  21 49 ED     ld hl,ED49 */
    c->pc = 0x89B9u;
    bb_set_hl(c, 0xED49u);
    /* 89BC  01 AF 00     ld bc,00AF */
    c->pc = 0x89BCu;
    bb_set_bc(c, 0x00AFu);
    /* 89BF  CD 50 0D     call 0D50 */
    c->pc = 0x89BFu;
    bb_push16(c, 0x89C2u);
    bb_call(c, 0x0D50u);
    /* 89C2  3A 3E ED     ld a,(ED3E) */
    c->pc = 0x89C2u;
    c->a = RD8(0xED3Eu);
    /* 89C5  A7           and a,a */
    c->pc = 0x89C5u;
    c->a = bb_and8(c, c->a, c->a);
    /* 89C6  C8           ret z */
    c->pc = 0x89C6u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 89C7  3A A4 E5     ld a,(E5A4) */
    c->pc = 0x89C7u;
    c->a = RD8(0xE5A4u);
    /* 89CA  CB 47        bit 0,a */
    c->pc = 0x89CAu;
    bb_bit(c, 0u, c->a, c->a);
    /* 89CC  C0           ret nz */
    c->pc = 0x89CCu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 89CD  DD 21 49 ED  ld ix,ED49 */
    c->pc = 0x89CDu;
    c->ix = 0xED49u;
    /* 89D1  AF           xor a,a */
    c->pc = 0x89D1u;
    c->a = bb_xor8(c, c->a, c->a);
L89D2:
    /* 89D2  F5           push af */
    c->pc = 0x89D2u;
    bb_push16(c, bb_get_af(c));
    /* 89D3  87           add a,a */
    c->pc = 0x89D3u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 89D4  2A 44 ED     ld hl,(ED44) */
    c->pc = 0x89D4u;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* 89D7  DD 75 03     ld (ix+03),l */
    c->pc = 0x89D7u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 89DA  DD 74 04     ld (ix+04),h */
    c->pc = 0x89DAu;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 89DD  E5           push hl */
    c->pc = 0x89DDu;
    bb_push16(c, bb_get_hl(c));
    /* 89DE  23           inc hl */
    c->pc = 0x89DEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 89DF  23           inc hl */
    c->pc = 0x89DFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 89E0  23           inc hl */
    c->pc = 0x89E0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 89E1  23           inc hl */
    c->pc = 0x89E1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 89E2  22 44 ED     ld (ED44),hl */
    c->pc = 0x89E2u;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* 89E5  E1           pop hl */
    c->pc = 0x89E5u;
    bb_set_hl(c, bb_pop16(c));
    /* 89E6  23           inc hl */
    c->pc = 0x89E6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 89E7  7E           ld a,(hl) */
    c->pc = 0x89E7u;
    c->a = RD8(bb_get_hl(c));
    /* 89E8  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x89E8u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 89EB  23           inc hl */
    c->pc = 0x89EBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 89EC  23           inc hl */
    c->pc = 0x89ECu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 89ED  36 12        ld (hl),12 */
    c->pc = 0x89EDu;
    WR8(bb_get_hl(c), 0x12u);
    /* 89EF  3A 46 ED     ld a,(ED46) */
    c->pc = 0x89EFu;
    c->a = RD8(0xED46u);
    /* 89F2  DD 77 09     ld (ix+09),a */
    c->pc = 0x89F2u;
    WR8(bb_index16(c->ix, 9), c->a);
    /* 89F5  3C           inc a */
    c->pc = 0x89F5u;
    c->a = bb_inc8(c, c->a);
    /* 89F6  32 46 ED     ld (ED46),a */
    c->pc = 0x89F6u;
    WR8(0xED46u, c->a);
    /* 89F9  DD 36 16 78  ld (ix+16),78 */
    c->pc = 0x89F9u;
    WR8(bb_index16(c->ix, 22), 0x78u);
    /* 89FD  CD E8 95     call 95E8 */
    c->pc = 0x89FDu;
    bb_push16(c, 0x8A00u);
    bb_call(c, 0x95E8u);
    /* 8A00  DD 36 17 00  ld (ix+17),00 */
    c->pc = 0x8A00u;
    WR8(bb_index16(c->ix, 23), 0x00u);
    /* 8A04  3A A0 E5     ld a,(E5A0) */
    c->pc = 0x8A04u;
    c->a = RD8(0xE5A0u);
    /* 8A07  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x8A07u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 8A0A  11 19 00     ld de,0019 */
    c->pc = 0x8A0Au;
    bb_set_de(c, 0x0019u);
    /* 8A0D  DD 19        add ix,de */
    c->pc = 0x8A0Du;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 8A0F  F1           pop af */
    c->pc = 0x8A0Fu;
    bb_set_af(c, bb_pop16(c));
    /* 8A10  3C           inc a */
    c->pc = 0x8A10u;
    c->a = bb_inc8(c, c->a);
    /* 8A11  21 3E ED     ld hl,ED3E */
    c->pc = 0x8A11u;
    bb_set_hl(c, 0xED3Eu);
    /* 8A14  BE           cp a,(hl) */
    c->pc = 0x8A14u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 8A15  20 BB        jr nz,89D2 */
    c->pc = 0x8A15u;
    if (!(c->f & BB_F_Z)) goto L89D2;
    /* 8A17  C9           ret */
    c->pc = 0x8A17u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0x89CD
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_89CD(bb_cpu *c)
{
    c->pc = 0x89CDu;
    bb_unsupported(c, 0x89CDu, "no instruction recovered");
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0x8A18
 * PROBLEM:  indirect jump at 0x8AD0 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 34 block(s), 103 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   8A18  3A 3E ED     ld a,(ED3E)
 *   8A1B  A7           and a,a
 *   8A1C  C8           ret z
 *   8A1D  3A A4 E5     ld a,(E5A4)
 *   8A20  CB 47        bit 0,a
 *   8A22  C0           ret nz
 *   8A23  DD 21 49 ED  ld ix,ED49
 *   8A27  AF           xor a,a
 *   8A28  F5           push af
 *   8A29  DD CB 00 5E  bit 3,(ix+00)
 *   8A2D  C2 31 8E     jp nz,8E31
 *   8A30  DD 7E 00     ld a,(ix+00)
 *   8A33  CB 57        bit 2,a
 *   8A35  C2 68 8A     jp nz,8A68
 *   8A38  CB 4F        bit 1,a
 *   8A3A  C2 74 8A     jp nz,8A74
 *   8A3D  CD CC 88     call 88CC
 *   8A40  DA 31 8E     jp c,8E31
 *   8A43  CD 79 88     call 8879
 *   8A46  DD CB 00 46  bit 0,(ix+00)
 *   8A4A  20 2E        jr nz,8A7A
 *   8A4C  DD 7E 0A     ld a,(ix+0A)
 *   8A4F  01 1D 64     ld bc,641D
 *   8A52  CD 7D 14     call 147D
 *   8A55  CD BD 86     call 86BD
 *   8A58  36 01        ld (hl),01
 *   8A5A  CD BE 87     call 87BE
 *   8A5D  DD 36 07 02  ld (ix+07),02
 *   8A61  DD CB 00 C6  set 0,(ix+00)
 *   8A65  C3 31 8E     jp 8E31
 *   8A68  CD E8 86     call 86E8
 *   8A6B  DA 31 8E     jp c,8E31
 *   8A6E  CD 0F 87     call 870F
 *   8A71  C3 31 8E     jp 8E31
 *   8A74  CD FD 7B     call 7BFD
 *   8A77  C3 31 8E     jp 8E31
 *   8A7A  CD 37 15     call 1537
 *   8A7D  0E 00        ld c,00
 *   8A7F  CD A8 86     call 86A8
 *   8A82  CD C8 86     call 86C8
 *   8A85  DA 31 8E     jp c,8E31
 *   8A88  CD 5A 88     call 885A
 *   8A8B  D2 EA 8D     jp nc,8DEA
 *   8A8E  CD 38 88     call 8838
 *   8A91  3A 7A FC     ld a,(FC7A)
 *   8A94  A7           and a,a
 *   8A95  C2 31 8E     jp nz,8E31
 *   8A98  DD CB 00 6E  bit 5,(ix+00)
 *   8A9C  20 06        jr nz,8AA4
 *   8A9E  CD 05 88     call 8805
 *   8AA1  C3 EA 8D     jp 8DEA
 *   8AA4  DD CB 18 46  bit 0,(ix+18)
 *   8AA8  28 1C        jr z,8AC6
 *   8AAA  21 6B 8E     ld hl,8E6B
 *   8AAD  DD CB 00 7E  bit 7,(ix+00)
 *   8AB1  20 08        jr nz,8ABB
 *   8AB3  3A 49 E3     ld a,(E349)
 *   8AB6  A7           and a,a
 *   8AB7  20 02        jr nz,8ABB
 *   8AB9  18 03        jr 8ABE
 *   8ABB  21 6C 8E     ld hl,8E6C
 *   8ABE  0E 1D        ld c,1D
 *   8AC0  CD 5D 91     call 915D
 *   8AC3  C3 31 8E     jp 8E31
 *   8AC6  DD 7E 07     ld a,(ix+07)
 *   8AC9  21 5F 8E     ld hl,8E5F
 *   8ACC  CD A7 0D     call 0DA7
 *   8ACF  EB           ex de,hl
 *   8AD0  E9           jp (hl)
 *   8DEA  3A 4E F4     ld a,(F44E)
 *   8DED  A7           and a,a
 *   8DEE  20 26        jr nz,8E16
 *   8DF0  DD CB 00 7E  bit 7,(ix+00)
 *   8DF4  20 0E        jr nz,8E04
 *   8DF6  3A 49 E3     ld a,(E349)
 *   8DF9  A7           and a,a
 *   8DFA  20 08        jr nz,8E04
 *   8DFC  DD CB 0E 66  bit 4,(ix+0E)
 *   8E00  20 14        jr nz,8E16
 *   8E02  18 21        jr 8E25
 *   8E04  21 6C 8E     ld hl,8E6C
 *   8E07  ED 5B 72 8E  ld de,(8E72)
 *   8E0B  0E 1D        ld c,1D
 *   8E0D  CD 3C 91     call 913C
 *   8E10  CD 0B 42     call 420B
 *   8E13  C3 31 8E     jp 8E31
 *   8E16  21 6D 8E     ld hl,8E6D
 *   8E19  ED 5B 70 8E  ld de,(8E70)
 *   8E1D  0E 1D        ld c,1D
 *   8E1F  CD 3C 91     call 913C
 *   8E22  C3 31 8E     jp 8E31
 *   8E25  21 6B 8E     ld hl,8E6B
 *   8E28  ED 5B 6E 8E  ld de,(8E6E)
 *   8E2C  0E 1D        ld c,1D
 *   8E2E  CD 3C 91     call 913C
 *   8E31  11 19 00     ld de,0019
 *   8E34  DD 19        add ix,de
 *   8E36  F1           pop af
 *   8E37  3C           inc a
 *   8E38  21 3E ED     ld hl,ED3E
 *   8E3B  BE           cp a,(hl)
 *   8E3C  C2 28 8A     jp nz,8A28
 *   8E3F  C9           ret
 */
void m_sub_8A18(bb_cpu *c)
{
    /* 8A18  3A 3E ED     ld a,(ED3E) */
    c->pc = 0x8A18u;
    c->a = RD8(0xED3Eu);
    /* 8A1B  A7           and a,a */
    c->pc = 0x8A1Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 8A1C  C8           ret z */
    c->pc = 0x8A1Cu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8A1D  3A A4 E5     ld a,(E5A4) */
    c->pc = 0x8A1Du;
    c->a = RD8(0xE5A4u);
    /* 8A20  CB 47        bit 0,a */
    c->pc = 0x8A20u;
    bb_bit(c, 0u, c->a, c->a);
    /* 8A22  C0           ret nz */
    c->pc = 0x8A22u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8A23  DD 21 49 ED  ld ix,ED49 */
    c->pc = 0x8A23u;
    c->ix = 0xED49u;
    /* 8A27  AF           xor a,a */
    c->pc = 0x8A27u;
    c->a = bb_xor8(c, c->a, c->a);
L8A28:
    /* 8A28  F5           push af */
    c->pc = 0x8A28u;
    bb_push16(c, bb_get_af(c));
    /* 8A29  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x8A29u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8A2D  C2 31 8E     jp nz,8E31 */
    c->pc = 0x8A2Du;
    if (!(c->f & BB_F_Z)) goto L8E31;
    /* 8A30  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x8A30u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 8A33  CB 57        bit 2,a */
    c->pc = 0x8A33u;
    bb_bit(c, 2u, c->a, c->a);
    /* 8A35  C2 68 8A     jp nz,8A68 */
    c->pc = 0x8A35u;
    if (!(c->f & BB_F_Z)) goto L8A68;
    /* 8A38  CB 4F        bit 1,a */
    c->pc = 0x8A38u;
    bb_bit(c, 1u, c->a, c->a);
    /* 8A3A  C2 74 8A     jp nz,8A74 */
    c->pc = 0x8A3Au;
    if (!(c->f & BB_F_Z)) goto L8A74;
    /* 8A3D  CD CC 88     call 88CC */
    c->pc = 0x8A3Du;
    bb_push16(c, 0x8A40u);
    bb_call(c, 0x88CCu);
    /* 8A40  DA 31 8E     jp c,8E31 */
    c->pc = 0x8A40u;
    if ((c->f & BB_F_C)) goto L8E31;
    /* 8A43  CD 79 88     call 8879 */
    c->pc = 0x8A43u;
    bb_push16(c, 0x8A46u);
    bb_call(c, 0x8879u);
    /* 8A46  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x8A46u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8A4A  20 2E        jr nz,8A7A */
    c->pc = 0x8A4Au;
    if (!(c->f & BB_F_Z)) goto L8A7A;
    /* 8A4C  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x8A4Cu;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 8A4F  01 1D 64     ld bc,641D */
    c->pc = 0x8A4Fu;
    bb_set_bc(c, 0x641Du);
    /* 8A52  CD 7D 14     call 147D */
    c->pc = 0x8A52u;
    bb_push16(c, 0x8A55u);
    bb_call(c, 0x147Du);
    /* 8A55  CD BD 86     call 86BD */
    c->pc = 0x8A55u;
    bb_push16(c, 0x8A58u);
    bb_call(c, 0x86BDu);
    /* 8A58  36 01        ld (hl),01 */
    c->pc = 0x8A58u;
    WR8(bb_get_hl(c), 0x01u);
    /* 8A5A  CD BE 87     call 87BE */
    c->pc = 0x8A5Au;
    bb_push16(c, 0x8A5Du);
    bb_call(c, 0x87BEu);
    /* 8A5D  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0x8A5Du;
    WR8(bb_index16(c->ix, 7), 0x02u);
    /* 8A61  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x8A61u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 8A65  C3 31 8E     jp 8E31 */
    c->pc = 0x8A65u;
    goto L8E31;
L8A68:
    /* 8A68  CD E8 86     call 86E8 */
    c->pc = 0x8A68u;
    bb_push16(c, 0x8A6Bu);
    bb_call(c, 0x86E8u);
    /* 8A6B  DA 31 8E     jp c,8E31 */
    c->pc = 0x8A6Bu;
    if ((c->f & BB_F_C)) goto L8E31;
    /* 8A6E  CD 0F 87     call 870F */
    c->pc = 0x8A6Eu;
    bb_push16(c, 0x8A71u);
    bb_call(c, 0x870Fu);
    /* 8A71  C3 31 8E     jp 8E31 */
    c->pc = 0x8A71u;
    goto L8E31;
L8A74:
    /* 8A74  CD FD 7B     call 7BFD */
    c->pc = 0x8A74u;
    bb_push16(c, 0x8A77u);
    bb_call(c, 0x7BFDu);
    /* 8A77  C3 31 8E     jp 8E31 */
    c->pc = 0x8A77u;
    goto L8E31;
L8A7A:
    /* 8A7A  CD 37 15     call 1537 */
    c->pc = 0x8A7Au;
    bb_push16(c, 0x8A7Du);
    bb_call(c, 0x1537u);
    /* 8A7D  0E 00        ld c,00 */
    c->pc = 0x8A7Du;
    c->c = 0x00u;
    /* 8A7F  CD A8 86     call 86A8 */
    c->pc = 0x8A7Fu;
    bb_push16(c, 0x8A82u);
    bb_call(c, 0x86A8u);
    /* 8A82  CD C8 86     call 86C8 */
    c->pc = 0x8A82u;
    bb_push16(c, 0x8A85u);
    bb_call(c, 0x86C8u);
    /* 8A85  DA 31 8E     jp c,8E31 */
    c->pc = 0x8A85u;
    if ((c->f & BB_F_C)) goto L8E31;
    /* 8A88  CD 5A 88     call 885A */
    c->pc = 0x8A88u;
    bb_push16(c, 0x8A8Bu);
    bb_call(c, 0x885Au);
    /* 8A8B  D2 EA 8D     jp nc,8DEA */
    c->pc = 0x8A8Bu;
    if (!(c->f & BB_F_C)) goto L8DEA;
    /* 8A8E  CD 38 88     call 8838 */
    c->pc = 0x8A8Eu;
    bb_push16(c, 0x8A91u);
    bb_call(c, 0x8838u);
    /* 8A91  3A 7A FC     ld a,(FC7A) */
    c->pc = 0x8A91u;
    c->a = RD8(0xFC7Au);
    /* 8A94  A7           and a,a */
    c->pc = 0x8A94u;
    c->a = bb_and8(c, c->a, c->a);
    /* 8A95  C2 31 8E     jp nz,8E31 */
    c->pc = 0x8A95u;
    if (!(c->f & BB_F_Z)) goto L8E31;
    /* 8A98  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x8A98u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8A9C  20 06        jr nz,8AA4 */
    c->pc = 0x8A9Cu;
    if (!(c->f & BB_F_Z)) goto L8AA4;
    /* 8A9E  CD 05 88     call 8805 */
    c->pc = 0x8A9Eu;
    bb_push16(c, 0x8AA1u);
    bb_call(c, 0x8805u);
    /* 8AA1  C3 EA 8D     jp 8DEA */
    c->pc = 0x8AA1u;
    goto L8DEA;
L8AA4:
    /* 8AA4  DD CB 18 46  bit 0,(ix+18) */
    c->pc = 0x8AA4u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 8AA8  28 1C        jr z,8AC6 */
    c->pc = 0x8AA8u;
    if ((c->f & BB_F_Z)) goto L8AC6;
    /* 8AAA  21 6B 8E     ld hl,8E6B */
    c->pc = 0x8AAAu;
    bb_set_hl(c, 0x8E6Bu);
    /* 8AAD  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x8AADu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8AB1  20 08        jr nz,8ABB */
    c->pc = 0x8AB1u;
    if (!(c->f & BB_F_Z)) goto L8ABB;
    /* 8AB3  3A 49 E3     ld a,(E349) */
    c->pc = 0x8AB3u;
    c->a = RD8(0xE349u);
    /* 8AB6  A7           and a,a */
    c->pc = 0x8AB6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 8AB7  20 02        jr nz,8ABB */
    c->pc = 0x8AB7u;
    if (!(c->f & BB_F_Z)) goto L8ABB;
    /* 8AB9  18 03        jr 8ABE */
    c->pc = 0x8AB9u;
    goto L8ABE;
L8ABB:
    /* 8ABB  21 6C 8E     ld hl,8E6C */
    c->pc = 0x8ABBu;
    bb_set_hl(c, 0x8E6Cu);
L8ABE:
    /* 8ABE  0E 1D        ld c,1D */
    c->pc = 0x8ABEu;
    c->c = 0x1Du;
    /* 8AC0  CD 5D 91     call 915D */
    c->pc = 0x8AC0u;
    bb_push16(c, 0x8AC3u);
    bb_call(c, 0x915Du);
    /* 8AC3  C3 31 8E     jp 8E31 */
    c->pc = 0x8AC3u;
    goto L8E31;
L8AC6:
    /* 8AC6  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x8AC6u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 8AC9  21 5F 8E     ld hl,8E5F */
    c->pc = 0x8AC9u;
    bb_set_hl(c, 0x8E5Fu);
    /* 8ACC  CD A7 0D     call 0DA7 */
    c->pc = 0x8ACCu;
    bb_push16(c, 0x8ACFu);
    bb_call(c, 0x0DA7u);
    /* 8ACF  EB           ex de,hl */
    c->pc = 0x8ACFu;
    bb_ex_de_hl(c);
    /* 8AD0  E9           jp (hl) */
    c->pc = 0x8AD0u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
L8DEA:
    /* 8DEA  3A 4E F4     ld a,(F44E) */
    c->pc = 0x8DEAu;
    c->a = RD8(0xF44Eu);
    /* 8DED  A7           and a,a */
    c->pc = 0x8DEDu;
    c->a = bb_and8(c, c->a, c->a);
    /* 8DEE  20 26        jr nz,8E16 */
    c->pc = 0x8DEEu;
    if (!(c->f & BB_F_Z)) goto L8E16;
    /* 8DF0  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x8DF0u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8DF4  20 0E        jr nz,8E04 */
    c->pc = 0x8DF4u;
    if (!(c->f & BB_F_Z)) goto L8E04;
    /* 8DF6  3A 49 E3     ld a,(E349) */
    c->pc = 0x8DF6u;
    c->a = RD8(0xE349u);
    /* 8DF9  A7           and a,a */
    c->pc = 0x8DF9u;
    c->a = bb_and8(c, c->a, c->a);
    /* 8DFA  20 08        jr nz,8E04 */
    c->pc = 0x8DFAu;
    if (!(c->f & BB_F_Z)) goto L8E04;
    /* 8DFC  DD CB 0E 66  bit 4,(ix+0E) */
    c->pc = 0x8DFCu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 8E00  20 14        jr nz,8E16 */
    c->pc = 0x8E00u;
    if (!(c->f & BB_F_Z)) goto L8E16;
    /* 8E02  18 21        jr 8E25 */
    c->pc = 0x8E02u;
    goto L8E25;
L8E04:
    /* 8E04  21 6C 8E     ld hl,8E6C */
    c->pc = 0x8E04u;
    bb_set_hl(c, 0x8E6Cu);
    /* 8E07  ED 5B 72 8E  ld de,(8E72) */
    c->pc = 0x8E07u;
    bb_set_de(c, bb_read16(c, 0x8E72u));
    /* 8E0B  0E 1D        ld c,1D */
    c->pc = 0x8E0Bu;
    c->c = 0x1Du;
    /* 8E0D  CD 3C 91     call 913C */
    c->pc = 0x8E0Du;
    bb_push16(c, 0x8E10u);
    bb_call(c, 0x913Cu);
    /* 8E10  CD 0B 42     call 420B */
    c->pc = 0x8E10u;
    bb_push16(c, 0x8E13u);
    bb_call(c, 0x420Bu);
    /* 8E13  C3 31 8E     jp 8E31 */
    c->pc = 0x8E13u;
    goto L8E31;
L8E16:
    /* 8E16  21 6D 8E     ld hl,8E6D */
    c->pc = 0x8E16u;
    bb_set_hl(c, 0x8E6Du);
    /* 8E19  ED 5B 70 8E  ld de,(8E70) */
    c->pc = 0x8E19u;
    bb_set_de(c, bb_read16(c, 0x8E70u));
    /* 8E1D  0E 1D        ld c,1D */
    c->pc = 0x8E1Du;
    c->c = 0x1Du;
    /* 8E1F  CD 3C 91     call 913C */
    c->pc = 0x8E1Fu;
    bb_push16(c, 0x8E22u);
    bb_call(c, 0x913Cu);
    /* 8E22  C3 31 8E     jp 8E31 */
    c->pc = 0x8E22u;
    goto L8E31;
L8E25:
    /* 8E25  21 6B 8E     ld hl,8E6B */
    c->pc = 0x8E25u;
    bb_set_hl(c, 0x8E6Bu);
    /* 8E28  ED 5B 6E 8E  ld de,(8E6E) */
    c->pc = 0x8E28u;
    bb_set_de(c, bb_read16(c, 0x8E6Eu));
    /* 8E2C  0E 1D        ld c,1D */
    c->pc = 0x8E2Cu;
    c->c = 0x1Du;
    /* 8E2E  CD 3C 91     call 913C */
    c->pc = 0x8E2Eu;
    bb_push16(c, 0x8E31u);
    bb_call(c, 0x913Cu);
L8E31:
    /* 8E31  11 19 00     ld de,0019 */
    c->pc = 0x8E31u;
    bb_set_de(c, 0x0019u);
    /* 8E34  DD 19        add ix,de */
    c->pc = 0x8E34u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 8E36  F1           pop af */
    c->pc = 0x8E36u;
    bb_set_af(c, bb_pop16(c));
    /* 8E37  3C           inc a */
    c->pc = 0x8E37u;
    c->a = bb_inc8(c, c->a);
    /* 8E38  21 3E ED     ld hl,ED3E */
    c->pc = 0x8E38u;
    bb_set_hl(c, 0xED3Eu);
    /* 8E3B  BE           cp a,(hl) */
    c->pc = 0x8E3Bu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 8E3C  C2 28 8A     jp nz,8A28 */
    c->pc = 0x8E3Cu;
    if (!(c->f & BB_F_Z)) goto L8A28;
    /* 8E3F  C9           ret */
    c->pc = 0x8E3Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8AD1(bb_cpu *c)
{
    /* 8AD1  CD D7 8A     call 8AD7 */
    c->pc = 0x8AD1u;
    bb_push16(c, 0x8AD4u);
    bb_call(c, 0x8AD7u);
    /* 8AD4  C3 EA 8D     jp 8DEA */
    c->pc = 0x8AD4u;
    bb_call(c, 0x8DEAu);
    return;
}


void m_sub_8AD7(bb_cpu *c)
{
    /* 8AD7  CD 0E 8C     call 8C0E */
    c->pc = 0x8AD7u;
    bb_push16(c, 0x8ADAu);
    bb_call(c, 0x8C0Eu);
    /* 8ADA  D0           ret nc */
    c->pc = 0x8ADAu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8ADB  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x8ADBu;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 8ADE  B7           or a,a */
    c->pc = 0x8ADEu;
    c->a = bb_or8(c, c->a, c->a);
    /* 8ADF  C8           ret z */
    c->pc = 0x8ADFu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8AE0  47           ld b,a */
    c->pc = 0x8AE0u;
    c->b = c->a;
L8AE1:
    /* 8AE1  C5           push bc */
    c->pc = 0x8AE1u;
    bb_push16(c, bb_get_bc(c));
    /* 8AE2  CD 37 15     call 1537 */
    c->pc = 0x8AE2u;
    bb_push16(c, 0x8AE5u);
    bb_call(c, 0x1537u);
    /* 8AE5  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8AE5u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8AE8  D6 09        sub a,09 */
    c->pc = 0x8AE8u;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 8AEA  67           ld h,a */
    c->pc = 0x8AEAu;
    c->h = c->a;
    /* 8AEB  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8AEBu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8AEE  CD 4C 17     call 174C */
    c->pc = 0x8AEEu;
    bb_push16(c, 0x8AF1u);
    bb_call(c, 0x174Cu);
    /* 8AF1  20 06        jr nz,8AF9 */
    c->pc = 0x8AF1u;
    if (!(c->f & BB_F_Z)) goto L8AF9;
    /* 8AF3  DD 34 14     inc (ix+14) */
    c->pc = 0x8AF3u;
    WR8(bb_index16(c->ix, 20), bb_inc8(c, RD8(bb_index16(c->ix, 20))));
    /* 8AF6  C3 57 8B     jp 8B57 */
    c->pc = 0x8AF6u;
    goto L8B57;
L8AF9:
    /* 8AF9  DD 7E 17     ld a,(ix+17) */
    c->pc = 0x8AF9u;
    c->a = RD8(bb_index16(c->ix, 23));
    /* 8AFC  FE 03        cp a,03 */
    c->pc = 0x8AFCu;
    bb_cp8(c, c->a, 0x03u);
    /* 8AFE  28 0E        jr z,8B0E */
    c->pc = 0x8AFEu;
    if ((c->f & BB_F_Z)) goto L8B0E;
    /* 8B00  CD B9 91     call 91B9 */
    c->pc = 0x8B00u;
    bb_push16(c, 0x8B03u);
    bb_call(c, 0x91B9u);
    /* 8B03  28 09        jr z,8B0E */
    c->pc = 0x8B03u;
    if ((c->f & BB_F_Z)) goto L8B0E;
    /* 8B05  CD 7A 91     call 917A */
    c->pc = 0x8B05u;
    bb_push16(c, 0x8B08u);
    bb_call(c, 0x917Au);
    /* 8B08  28 0C        jr z,8B16 */
    c->pc = 0x8B08u;
    if ((c->f & BB_F_Z)) goto L8B16;
    /* 8B0A  CB 7E        bit 7,(hl) */
    c->pc = 0x8B0Au;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 8B0C  20 08        jr nz,8B16 */
    c->pc = 0x8B0Cu;
    if (!(c->f & BB_F_Z)) goto L8B16;
L8B0E:
    /* 8B0E  CD 76 16     call 1676 */
    c->pc = 0x8B0Eu;
    bb_push16(c, 0x8B11u);
    bb_call(c, 0x1676u);
    /* 8B11  C2 D7 8C     jp nz,8CD7 */
    c->pc = 0x8B11u;
    if (!(c->f & BB_F_Z)) goto L8CD7;
    /* 8B14  18 05        jr 8B1B */
    c->pc = 0x8B14u;
    goto L8B1B;
L8B16:
    /* 8B16  CD 72 87     call 8772 */
    c->pc = 0x8B16u;
    bb_push16(c, 0x8B19u);
    bb_call(c, 0x8772u);
    /* 8B19  20 11        jr nz,8B2C */
    c->pc = 0x8B19u;
    if (!(c->f & BB_F_Z)) goto L8B2C;
L8B1B:
    /* 8B1B  DD CB 0E CE  set 1,(ix+0E) */
    c->pc = 0x8B1Bu;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 1)));
    /* 8B1F  CD 29 15     call 1529 */
    c->pc = 0x8B1Fu;
    bb_push16(c, 0x8B22u);
    bb_call(c, 0x1529u);
    /* 8B22  23           inc hl */
    c->pc = 0x8B22u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8B23  23           inc hl */
    c->pc = 0x8B23u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8B24  35           dec (hl) */
    c->pc = 0x8B24u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 8B25  C1           pop bc */
    c->pc = 0x8B25u;
    bb_set_bc(c, bb_pop16(c));
    /* 8B26  10 B9        djnz 8AE1 */
    c->pc = 0x8B26u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L8AE1;
    /* 8B28  CD 40 8E     call 8E40 */
    c->pc = 0x8B28u;
    bb_push16(c, 0x8B2Bu);
    bb_call(c, 0x8E40u);
    /* 8B2B  C9           ret */
    c->pc = 0x8B2Bu;
    c->pc = bb_pop16(c);
    return;
L8B2C:
    /* 8B2C  C1           pop bc */
    c->pc = 0x8B2Cu;
    bb_set_bc(c, bb_pop16(c));
    /* 8B2D  CD 7A 91     call 917A */
    c->pc = 0x8B2Du;
    bb_push16(c, 0x8B30u);
    bb_call(c, 0x917Au);
    /* 8B30  20 17        jr nz,8B49 */
    c->pc = 0x8B30u;
    if (!(c->f & BB_F_Z)) goto L8B49;
    /* 8B32  CD E2 91     call 91E2 */
    c->pc = 0x8B32u;
    bb_push16(c, 0x8B35u);
    bb_call(c, 0x91E2u);
    /* 8B35  20 12        jr nz,8B49 */
    c->pc = 0x8B35u;
    if (!(c->f & BB_F_Z)) goto L8B49;
    /* 8B37  11 25 96     ld de,9625 */
    c->pc = 0x8B37u;
    bb_set_de(c, 0x9625u);
    /* 8B3A  DD CB 18 FE  set 7,(ix+18) */
    c->pc = 0x8B3Au;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 7)));
    /* 8B3E  CD 29 15     call 1529 */
    c->pc = 0x8B3Eu;
    bb_push16(c, 0x8B41u);
    bb_call(c, 0x1529u);
    /* 8B41  23           inc hl */
    c->pc = 0x8B41u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8B42  23           inc hl */
    c->pc = 0x8B42u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8B43  7E           ld a,(hl) */
    c->pc = 0x8B43u;
    c->a = RD8(bb_get_hl(c));
    /* 8B44  D6 02        sub a,02 */
    c->pc = 0x8B44u;
    c->a = bb_sub8(c, c->a, 0x02u, 0u);
    /* 8B46  77           ld (hl),a */
    c->pc = 0x8B46u;
    WR8(bb_get_hl(c), c->a);
    /* 8B47  18 03        jr 8B4C */
    c->pc = 0x8B47u;
    goto L8B4C;
L8B49:
    /* 8B49  11 74 8E     ld de,8E74 */
    c->pc = 0x8B49u;
    bb_set_de(c, 0x8E74u);
L8B4C:
    /* 8B4C  CD F6 93     call 93F6 */
    c->pc = 0x8B4Cu;
    bb_push16(c, 0x8B4Fu);
    bb_call(c, 0x93F6u);
    /* 8B4F  DD 36 07 05  ld (ix+07),05 */
    c->pc = 0x8B4Fu;
    WR8(bb_index16(c->ix, 7), 0x05u);
    /* 8B53  CD 40 89     call 8940 */
    c->pc = 0x8B53u;
    bb_push16(c, 0x8B56u);
    bb_call(c, 0x8940u);
    /* 8B56  C9           ret */
    c->pc = 0x8B56u;
    c->pc = bb_pop16(c);
    return;
L8B57:
    /* 8B57  C1           pop bc */
    c->pc = 0x8B57u;
    bb_set_bc(c, bb_pop16(c));
    /* 8B58  DD CB 14 46  bit 0,(ix+14) */
    c->pc = 0x8B58u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 20)), (uint8_t)(bb_index16(c->ix, 20) >> 8));
    /* 8B5C  28 04        jr z,8B62 */
    c->pc = 0x8B5Cu;
    if ((c->f & BB_F_Z)) goto L8B62;
    /* 8B5E  CD 8F 91     call 918F */
    c->pc = 0x8B5Eu;
    bb_push16(c, 0x8B61u);
    bb_call(c, 0x918Fu);
    /* 8B61  C0           ret nz */
    c->pc = 0x8B61u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L8B62:
    /* 8B62  DD 36 07 01  ld (ix+07),01 */
    c->pc = 0x8B62u;
    WR8(bb_index16(c->ix, 7), 0x01u);
    /* 8B66  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x8B66u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 8B6A  C9           ret */
    c->pc = 0x8B6Au;
    c->pc = bb_pop16(c);
    return;
L8CD7:
    /* 8CD7  C1           pop bc */
    c->pc = 0x8CD7u;
    bb_set_bc(c, bb_pop16(c));
    /* 8CD8  DD 34 14     inc (ix+14) */
    c->pc = 0x8CD8u;
    WR8(bb_index16(c->ix, 20), bb_inc8(c, RD8(bb_index16(c->ix, 20))));
    /* 8CDB  DD CB 18 96  res 2,(ix+18) */
    c->pc = 0x8CDBu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 2)));
    /* 8CDF  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0x8CDFu;
    WR8(bb_index16(c->ix, 7), 0x02u);
    /* 8CE3  C9           ret */
    c->pc = 0x8CE3u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8B6B(bb_cpu *c)
{
    /* 8B6B  CD 71 8B     call 8B71 */
    c->pc = 0x8B6Bu;
    bb_push16(c, 0x8B6Eu);
    bb_call(c, 0x8B71u);
    /* 8B6E  C3 EA 8D     jp 8DEA */
    c->pc = 0x8B6Eu;
    bb_call(c, 0x8DEAu);
    return;
}


void m_sub_8B71(bb_cpu *c)
{
    /* 8B71  3A 85 FC     ld a,(FC85) */
    c->pc = 0x8B71u;
    c->a = RD8(0xFC85u);
    /* 8B74  CB 47        bit 0,a */
    c->pc = 0x8B74u;
    bb_bit(c, 0u, c->a, c->a);
    /* 8B76  20 02        jr nz,8B7A */
    c->pc = 0x8B76u;
    if (!(c->f & BB_F_Z)) goto L8B7A;
    /* 8B78  D9           exx */
    c->pc = 0x8B78u;
    bb_exx(c);
    /* 8B79  E3           ex (sp),hl */
    c->pc = 0x8B79u;
    bb_ex_sp_hl(c);
L8B7A:
    /* 8B7A  CD 0E 8C     call 8C0E */
    c->pc = 0x8B7Au;
    bb_push16(c, 0x8B7Du);
    bb_call(c, 0x8C0Eu);
    /* 8B7D  D0           ret nc */
    c->pc = 0x8B7Du;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8B7E  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x8B7Eu;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 8B81  B7           or a,a */
    c->pc = 0x8B81u;
    c->a = bb_or8(c, c->a, c->a);
    /* 8B82  C8           ret z */
    c->pc = 0x8B82u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8B83  47           ld b,a */
    c->pc = 0x8B83u;
    c->b = c->a;
L8B84:
    /* 8B84  C5           push bc */
    c->pc = 0x8B84u;
    bb_push16(c, bb_get_bc(c));
    /* 8B85  CD 37 15     call 1537 */
    c->pc = 0x8B85u;
    bb_push16(c, 0x8B88u);
    bb_call(c, 0x1537u);
    /* 8B88  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8B88u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8B8B  C6 08        add a,08 */
    c->pc = 0x8B8Bu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8B8D  67           ld h,a */
    c->pc = 0x8B8Du;
    c->h = c->a;
    /* 8B8E  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8B8Eu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8B91  CD 4C 17     call 174C */
    c->pc = 0x8B91u;
    bb_push16(c, 0x8B94u);
    bb_call(c, 0x174Cu);
    /* 8B94  20 06        jr nz,8B9C */
    c->pc = 0x8B94u;
    if (!(c->f & BB_F_Z)) goto L8B9C;
    /* 8B96  DD 34 14     inc (ix+14) */
    c->pc = 0x8B96u;
    WR8(bb_index16(c->ix, 20), bb_inc8(c, RD8(bb_index16(c->ix, 20))));
    /* 8B99  C3 FA 8B     jp 8BFA */
    c->pc = 0x8B99u;
    goto L8BFA;
L8B9C:
    /* 8B9C  DD 7E 17     ld a,(ix+17) */
    c->pc = 0x8B9Cu;
    c->a = RD8(bb_index16(c->ix, 23));
    /* 8B9F  FE 03        cp a,03 */
    c->pc = 0x8B9Fu;
    bb_cp8(c, c->a, 0x03u);
    /* 8BA1  28 0E        jr z,8BB1 */
    c->pc = 0x8BA1u;
    if ((c->f & BB_F_Z)) goto L8BB1;
    /* 8BA3  CD B9 91     call 91B9 */
    c->pc = 0x8BA3u;
    bb_push16(c, 0x8BA6u);
    bb_call(c, 0x91B9u);
    /* 8BA6  28 09        jr z,8BB1 */
    c->pc = 0x8BA6u;
    if ((c->f & BB_F_Z)) goto L8BB1;
    /* 8BA8  CD 7A 91     call 917A */
    c->pc = 0x8BA8u;
    bb_push16(c, 0x8BABu);
    bb_call(c, 0x917Au);
    /* 8BAB  28 0C        jr z,8BB9 */
    c->pc = 0x8BABu;
    if ((c->f & BB_F_Z)) goto L8BB9;
    /* 8BAD  CB 7E        bit 7,(hl) */
    c->pc = 0x8BADu;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 8BAF  20 08        jr nz,8BB9 */
    c->pc = 0x8BAFu;
    if (!(c->f & BB_F_Z)) goto L8BB9;
L8BB1:
    /* 8BB1  CD 76 16     call 1676 */
    c->pc = 0x8BB1u;
    bb_push16(c, 0x8BB4u);
    bb_call(c, 0x1676u);
    /* 8BB4  C2 D7 8C     jp nz,8CD7 */
    c->pc = 0x8BB4u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x8CD7u);
        return;
    }
    /* 8BB7  18 05        jr 8BBE */
    c->pc = 0x8BB7u;
    goto L8BBE;
L8BB9:
    /* 8BB9  CD 86 87     call 8786 */
    c->pc = 0x8BB9u;
    bb_push16(c, 0x8BBCu);
    bb_call(c, 0x8786u);
    /* 8BBC  20 11        jr nz,8BCF */
    c->pc = 0x8BBCu;
    if (!(c->f & BB_F_Z)) goto L8BCF;
L8BBE:
    /* 8BBE  DD CB 0E CE  set 1,(ix+0E) */
    c->pc = 0x8BBEu;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 1)));
    /* 8BC2  CD 29 15     call 1529 */
    c->pc = 0x8BC2u;
    bb_push16(c, 0x8BC5u);
    bb_call(c, 0x1529u);
    /* 8BC5  23           inc hl */
    c->pc = 0x8BC5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8BC6  23           inc hl */
    c->pc = 0x8BC6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8BC7  34           inc (hl) */
    c->pc = 0x8BC7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 8BC8  C1           pop bc */
    c->pc = 0x8BC8u;
    bb_set_bc(c, bb_pop16(c));
    /* 8BC9  10 B9        djnz 8B84 */
    c->pc = 0x8BC9u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L8B84;
    /* 8BCB  CD 40 8E     call 8E40 */
    c->pc = 0x8BCBu;
    bb_push16(c, 0x8BCEu);
    bb_call(c, 0x8E40u);
    /* 8BCE  C9           ret */
    c->pc = 0x8BCEu;
    c->pc = bb_pop16(c);
    return;
L8BCF:
    /* 8BCF  C1           pop bc */
    c->pc = 0x8BCFu;
    bb_set_bc(c, bb_pop16(c));
    /* 8BD0  CD 7A 91     call 917A */
    c->pc = 0x8BD0u;
    bb_push16(c, 0x8BD3u);
    bb_call(c, 0x917Au);
    /* 8BD3  20 17        jr nz,8BEC */
    c->pc = 0x8BD3u;
    if (!(c->f & BB_F_Z)) goto L8BEC;
    /* 8BD5  CD E2 91     call 91E2 */
    c->pc = 0x8BD5u;
    bb_push16(c, 0x8BD8u);
    bb_call(c, 0x91E2u);
    /* 8BD8  20 12        jr nz,8BEC */
    c->pc = 0x8BD8u;
    if (!(c->f & BB_F_Z)) goto L8BEC;
    /* 8BDA  11 25 96     ld de,9625 */
    c->pc = 0x8BDAu;
    bb_set_de(c, 0x9625u);
    /* 8BDD  DD CB 18 FE  set 7,(ix+18) */
    c->pc = 0x8BDDu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 7)));
    /* 8BE1  CD 29 15     call 1529 */
    c->pc = 0x8BE1u;
    bb_push16(c, 0x8BE4u);
    bb_call(c, 0x1529u);
    /* 8BE4  23           inc hl */
    c->pc = 0x8BE4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8BE5  23           inc hl */
    c->pc = 0x8BE5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8BE6  7E           ld a,(hl) */
    c->pc = 0x8BE6u;
    c->a = RD8(bb_get_hl(c));
    /* 8BE7  C6 02        add a,02 */
    c->pc = 0x8BE7u;
    c->a = bb_add8(c, c->a, 0x02u, 0u);
    /* 8BE9  77           ld (hl),a */
    c->pc = 0x8BE9u;
    WR8(bb_get_hl(c), c->a);
    /* 8BEA  18 03        jr 8BEF */
    c->pc = 0x8BEAu;
    goto L8BEF;
L8BEC:
    /* 8BEC  11 74 8E     ld de,8E74 */
    c->pc = 0x8BECu;
    bb_set_de(c, 0x8E74u);
L8BEF:
    /* 8BEF  CD F6 93     call 93F6 */
    c->pc = 0x8BEFu;
    bb_push16(c, 0x8BF2u);
    bb_call(c, 0x93F6u);
    /* 8BF2  DD 36 07 04  ld (ix+07),04 */
    c->pc = 0x8BF2u;
    WR8(bb_index16(c->ix, 7), 0x04u);
    /* 8BF6  CD 40 89     call 8940 */
    c->pc = 0x8BF6u;
    bb_push16(c, 0x8BF9u);
    bb_call(c, 0x8940u);
    /* 8BF9  C9           ret */
    c->pc = 0x8BF9u;
    c->pc = bb_pop16(c);
    return;
L8BFA:
    /* 8BFA  C1           pop bc */
    c->pc = 0x8BFAu;
    bb_set_bc(c, bb_pop16(c));
    /* 8BFB  DD CB 14 46  bit 0,(ix+14) */
    c->pc = 0x8BFBu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 20)), (uint8_t)(bb_index16(c->ix, 20) >> 8));
    /* 8BFF  28 04        jr z,8C05 */
    c->pc = 0x8BFFu;
    if ((c->f & BB_F_Z)) goto L8C05;
    /* 8C01  CD 8F 91     call 918F */
    c->pc = 0x8C01u;
    bb_push16(c, 0x8C04u);
    bb_call(c, 0x918Fu);
    /* 8C04  C8           ret z */
    c->pc = 0x8C04u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L8C05:
    /* 8C05  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0x8C05u;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* 8C09  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x8C09u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* 8C0D  C9           ret */
    c->pc = 0x8C0Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8C0E(bb_cpu *c)
{
    /* 8C0E  DD 7E 14     ld a,(ix+14) */
    c->pc = 0x8C0Eu;
    c->a = RD8(bb_index16(c->ix, 20));
    /* 8C11  FE 3C        cp a,3C */
    c->pc = 0x8C11u;
    bb_cp8(c, c->a, 0x3Cu);
    /* 8C13  D8           ret c */
    c->pc = 0x8C13u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8C14  11 25 96     ld de,9625 */
    c->pc = 0x8C14u;
    bb_set_de(c, 0x9625u);
    /* 8C17  CD F6 93     call 93F6 */
    c->pc = 0x8C17u;
    bb_push16(c, 0x8C1Au);
    bb_call(c, 0x93F6u);
    /* 8C1A  DD CB 18 FE  set 7,(ix+18) */
    c->pc = 0x8C1Au;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 7)));
    /* 8C1E  DD CB 18 C6  set 0,(ix+18) */
    c->pc = 0x8C1Eu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 0)));
    /* 8C22  DD 36 14 00  ld (ix+14),00 */
    c->pc = 0x8C22u;
    WR8(bb_index16(c->ix, 20), 0x00u);
    /* 8C26  DD 36 07 04  ld (ix+07),04 */
    c->pc = 0x8C26u;
    WR8(bb_index16(c->ix, 7), 0x04u);
    /* 8C2A  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x8C2Au;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 8C2E  AF           xor a,a */
    c->pc = 0x8C2Eu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 8C2F  C9           ret */
    c->pc = 0x8C2Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8C30(bb_cpu *c)
{
    /* 8C30  CD 36 8C     call 8C36 */
    c->pc = 0x8C30u;
    bb_push16(c, 0x8C33u);
    bb_call(c, 0x8C36u);
    /* 8C33  C3 EA 8D     jp 8DEA */
    c->pc = 0x8C33u;
    bb_call(c, 0x8DEAu);
    return;
}


void m_sub_8C36(bb_cpu *c)
{
    /* 8C36  DD CB 0E 8E  res 1,(ix+0E) */
    c->pc = 0x8C36u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) & (uint8_t)~(1u << 1)));
    /* 8C3A  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x8C3Au;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 8C3D  B7           or a,a */
    c->pc = 0x8C3Du;
    c->a = bb_or8(c, c->a, c->a);
    /* 8C3E  C8           ret z */
    c->pc = 0x8C3Eu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8C3F  47           ld b,a */
    c->pc = 0x8C3Fu;
    c->b = c->a;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x8C36u, "control falls off the recovered function");
    return;
}

