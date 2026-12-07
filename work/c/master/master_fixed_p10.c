/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  10
 * FUNCTIONS: 10 (direct 8, reconstructed 0, unknown 2)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_1A93(bb_cpu *c)
{
    /* 1A93  3A C4 E5     ld a,(E5C4) */
    c->pc = 0x1A93u;
    c->a = RD8(0xE5C4u);
    /* 1A96  D6 02        sub a,02 */
    c->pc = 0x1A96u;
    c->a = bb_sub8(c, c->a, 0x02u, 0u);
    /* 1A98  D8           ret c */
    c->pc = 0x1A98u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1A99  87           add a,a */
    c->pc = 0x1A99u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 1A9A  5F           ld e,a */
    c->pc = 0x1A9Au;
    c->e = c->a;
    /* 1A9B  16 00        ld d,00 */
    c->pc = 0x1A9Bu;
    c->d = 0x00u;
    /* 1A9D  D5           push de */
    c->pc = 0x1A9Du;
    bb_push16(c, bb_get_de(c));
    /* 1A9E  FD 21 00 CD  ld iy,CD00 */
    c->pc = 0x1A9Eu;
    c->iy = 0xCD00u;
    /* 1AA2  CD AA 1A     call 1AAA */
    c->pc = 0x1AA2u;
    bb_push16(c, 0x1AA5u);
    bb_call(c, 0x1AAAu);
    /* 1AA5  D1           pop de */
    c->pc = 0x1AA5u;
    bb_set_de(c, bb_pop16(c));
    /* 1AA6  FD 21 80 D4  ld iy,D480 */
    c->pc = 0x1AA6u;
    c->iy = 0xD480u;
    /* 1AAA  FD 19        add iy,de */
    c->pc = 0x1AAAu;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 1AAC  CD 29 19     call 1929 */
    c->pc = 0x1AACu;
    bb_push16(c, 0x1AAFu);
    bb_call(c, 0x1929u);
    /* 1AAF  EB           ex de,hl */
    c->pc = 0x1AAFu;
    bb_ex_de_hl(c);
    /* 1AB0  13           inc de */
    c->pc = 0x1AB0u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1AB1  13           inc de */
    c->pc = 0x1AB1u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1AB2  13           inc de */
    c->pc = 0x1AB2u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1AB3  13           inc de */
    c->pc = 0x1AB3u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1AB4  FD 6E 00     ld l,(iy+00) */
    c->pc = 0x1AB4u;
    c->l = RD8(bb_index16(c->iy, 0));
    /* 1AB7  FD 66 01     ld h,(iy+01) */
    c->pc = 0x1AB7u;
    c->h = RD8(bb_index16(c->iy, 1));
    /* 1ABA  A7           and a,a */
    c->pc = 0x1ABAu;
    c->a = bb_and8(c, c->a, c->a);
    /* 1ABB  ED 52        sbc hl,de */
    c->pc = 0x1ABBu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 1ABD  28 0E        jr z,1ACD */
    c->pc = 0x1ABDu;
    if ((c->f & BB_F_Z)) goto L1ACD;
    /* 1ABF  AF           xor a,a */
    c->pc = 0x1ABFu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1AC0  FD 77 00     ld (iy+00),a */
    c->pc = 0x1AC0u;
    WR8(bb_index16(c->iy, 0), c->a);
    /* 1AC3  FD 77 01     ld (iy+01),a */
    c->pc = 0x1AC3u;
    WR8(bb_index16(c->iy, 1), c->a);
    /* 1AC6  FD 77 40     ld (iy+40),a */
    c->pc = 0x1AC6u;
    WR8(bb_index16(c->iy, 64), c->a);
    /* 1AC9  FD 77 41     ld (iy+41),a */
    c->pc = 0x1AC9u;
    WR8(bb_index16(c->iy, 65), c->a);
    /* 1ACC  C9           ret */
    c->pc = 0x1ACCu;
    c->pc = bb_pop16(c);
    return;
L1ACD:
    /* 1ACD  1B           dec de */
    c->pc = 0x1ACDu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 1ACE  1B           dec de */
    c->pc = 0x1ACEu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 1ACF  1B           dec de */
    c->pc = 0x1ACFu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 1AD0  1B           dec de */
    c->pc = 0x1AD0u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 1AD1  3A C4 E5     ld a,(E5C4) */
    c->pc = 0x1AD1u;
    c->a = RD8(0xE5C4u);
    /* 1AD4  CB 47        bit 0,a */
    c->pc = 0x1AD4u;
    bb_bit(c, 0u, c->a, c->a);
    /* 1AD6  28 02        jr z,1ADA */
    c->pc = 0x1AD6u;
    if ((c->f & BB_F_Z)) goto L1ADA;
    /* 1AD8  13           inc de */
    c->pc = 0x1AD8u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1AD9  13           inc de */
    c->pc = 0x1AD9u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
L1ADA:
    /* 1ADA  FD 73 00     ld (iy+00),e */
    c->pc = 0x1ADAu;
    WR8(bb_index16(c->iy, 0), c->e);
    /* 1ADD  FD 72 01     ld (iy+01),d */
    c->pc = 0x1ADDu;
    WR8(bb_index16(c->iy, 1), c->d);
    /* 1AE0  13           inc de */
    c->pc = 0x1AE0u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1AE1  FD 73 40     ld (iy+40),e */
    c->pc = 0x1AE1u;
    WR8(bb_index16(c->iy, 64), c->e);
    /* 1AE4  FD 72 41     ld (iy+41),d */
    c->pc = 0x1AE4u;
    WR8(bb_index16(c->iy, 65), c->d);
    /* 1AE7  3A 85 FC     ld a,(FC85) */
    c->pc = 0x1AE7u;
    c->a = RD8(0xFC85u);
    /* 1AEA  CB 4F        bit 1,a */
    c->pc = 0x1AEAu;
    bb_bit(c, 1u, c->a, c->a);
    /* 1AEC  C0           ret nz */
    c->pc = 0x1AECu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1AED  CD BA 1B     call 1BBA */
    c->pc = 0x1AEDu;
    bb_push16(c, 0x1AF0u);
    bb_call(c, 0x1BBAu);
    /* 1AF0  CD 31 04     call 0431 */
    c->pc = 0x1AF0u;
    bb_push16(c, 0x1AF3u);
    bb_call(c, 0x0431u);
    /* 1AF3  CD 87 13     call 1387 */
    c->pc = 0x1AF3u;
    bb_push16(c, 0x1AF6u);
    bb_call(c, 0x1387u);
    /* 1AF6  DD 21 2E 0B  ld ix,0B2E */
    c->pc = 0x1AF6u;
    c->ix = 0x0B2Eu;
    /* 1AFA  11 4D 04     ld de,044D */
    c->pc = 0x1AFAu;
    bb_set_de(c, 0x044Du);
    /* 1AFD  7B           ld a,e */
    c->pc = 0x1AFDu;
    c->a = c->e;
    /* 1AFE  DD 96 00     sub a,(ix+00) */
    c->pc = 0x1AFEu;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 0)), 0u);
    /* 1B01  20 06        jr nz,1B09 */
    c->pc = 0x1B01u;
    if (!(c->f & BB_F_Z)) goto L1B09;
    /* 1B03  7A           ld a,d */
    c->pc = 0x1B03u;
    c->a = c->d;
    /* 1B04  DD 96 01     sub a,(ix+01) */
    c->pc = 0x1B04u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 1B07  28 01        jr z,1B0A */
    c->pc = 0x1B07u;
    if ((c->f & BB_F_Z)) goto L1B0A;
L1B09:
    /* 1B09  C1           pop bc */
    c->pc = 0x1B09u;
    bb_set_bc(c, bb_pop16(c));
L1B0A:
    /* 1B0A  CD CB 03     call 03CB */
    c->pc = 0x1B0Au;
    bb_push16(c, 0x1B0Du);
    bb_call(c, 0x03CBu);
    /* 1B0D  CD BA 02     call 02BA */
    c->pc = 0x1B0Du;
    bb_push16(c, 0x1B10u);
    bb_call(c, 0x02BAu);
    /* 1B10  3E 01        ld a,01 */
    c->pc = 0x1B10u;
    c->a = 0x01u;
    /* 1B12  CD 6C 02     call 026C */
    c->pc = 0x1B12u;
    bb_push16(c, 0x1B15u);
    bb_call(c, 0x026Cu);
    /* 1B15  21 48 CE     ld hl,CE48 */
    c->pc = 0x1B15u;
    bb_set_hl(c, 0xCE48u);
    /* 1B18  11 00 83     ld de,8300 */
    c->pc = 0x1B18u;
    bb_set_de(c, 0x8300u);
    /* 1B1B  01 0A 12     ld bc,120A */
    c->pc = 0x1B1Bu;
    bb_set_bc(c, 0x120Au);
    /* 1B1E  3E 05        ld a,05 */
    c->pc = 0x1B1Eu;
    c->a = 0x05u;
    /* 1B20  CD C6 0E     call 0EC6 */
    c->pc = 0x1B20u;
    bb_push16(c, 0x1B23u);
    bb_call(c, 0x0EC6u);
    /* 1B23  21 C8 D0     ld hl,D0C8 */
    c->pc = 0x1B23u;
    bb_set_hl(c, 0xD0C8u);
    /* 1B26  11 B4 83     ld de,83B4 */
    c->pc = 0x1B26u;
    bb_set_de(c, 0x83B4u);
    /* 1B29  01 0C 12     ld bc,120C */
    c->pc = 0x1B29u;
    bb_set_bc(c, 0x120Cu);
    /* 1B2C  3E 06        ld a,06 */
    c->pc = 0x1B2Cu;
    c->a = 0x06u;
    /* 1B2E  CD C6 0E     call 0EC6 */
    c->pc = 0x1B2Eu;
    bb_push16(c, 0x1B31u);
    bb_call(c, 0x0EC6u);
    /* 1B31  3A DB E5     ld a,(E5DB) */
    c->pc = 0x1B31u;
    c->a = RD8(0xE5DBu);
    /* 1B34  A7           and a,a */
    c->pc = 0x1B34u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1B35  28 0E        jr z,1B45 */
    c->pc = 0x1B35u;
    if ((c->f & BB_F_Z)) goto L1B45;
    /* 1B37  21 48 CE     ld hl,CE48 */
    c->pc = 0x1B37u;
    bb_set_hl(c, 0xCE48u);
    /* 1B3A  11 8C 84     ld de,848C */
    c->pc = 0x1B3Au;
    bb_set_de(c, 0x848Cu);
    /* 1B3D  01 06 03     ld bc,0306 */
    c->pc = 0x1B3Du;
    bb_set_bc(c, 0x0306u);
    /* 1B40  3E 07        ld a,07 */
    c->pc = 0x1B40u;
    c->a = 0x07u;
    /* 1B42  CD C6 0E     call 0EC6 */
    c->pc = 0x1B42u;
    bb_push16(c, 0x1B45u);
    bb_call(c, 0x0EC6u);
L1B45:
    /* 1B45  CD 9B 02     call 029B */
    c->pc = 0x1B45u;
    bb_push16(c, 0x1B48u);
    bb_call(c, 0x029Bu);
    /* 1B48  CD C4 21     call 21C4 */
    c->pc = 0x1B48u;
    bb_push16(c, 0x1B4Bu);
    bb_call(c, 0x21C4u);
    /* 1B4B  CD 27 04     call 0427 */
    c->pc = 0x1B4Bu;
    bb_push16(c, 0x1B4Eu);
    bb_call(c, 0x0427u);
    /* 1B4E  01 86 01     ld bc,0186 */
    c->pc = 0x1B4Eu;
    bb_set_bc(c, 0x0186u);
L1B51:
    /* 1B51  E7           rst 20h */
    c->pc = 0x1B51u;
    bb_push16(c, 0x1B52u);
    bb_call(c, 0x20u);
    /* 1B52  C5           push bc */
    c->pc = 0x1B52u;
    bb_push16(c, bb_get_bc(c));
    /* 1B53  CD CF 1B     call 1BCF */
    c->pc = 0x1B53u;
    bb_push16(c, 0x1B56u);
    bb_call(c, 0x1BCFu);
    /* 1B56  CD 90 1B     call 1B90 */
    c->pc = 0x1B56u;
    bb_push16(c, 0x1B59u);
    bb_call(c, 0x1B90u);
    /* 1B59  C1           pop bc */
    c->pc = 0x1B59u;
    bb_set_bc(c, bb_pop16(c));
    /* 1B5A  0B           dec bc */
    c->pc = 0x1B5Au;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 1B5B  79           ld a,c */
    c->pc = 0x1B5Bu;
    c->a = c->c;
    /* 1B5C  B0           or a,b */
    c->pc = 0x1B5Cu;
    c->a = bb_or8(c, c->a, c->b);
    /* 1B5D  20 F2        jr nz,1B51 */
    c->pc = 0x1B5Du;
    if (!(c->f & BB_F_Z)) goto L1B51;
    /* 1B5F  11 F0 70     ld de,70F0 */
    c->pc = 0x1B5Fu;
    bb_set_de(c, 0x70F0u);
    /* 1B62  ED 53 3C F8  ld (F83C),de */
    c->pc = 0x1B62u;
    bb_write16(c, 0xF83Cu, bb_get_de(c));
    /* 1B66  06 5A        ld b,5A */
    c->pc = 0x1B66u;
    c->b = 0x5Au;
L1B68:
    /* 1B68  E7           rst 20h */
    c->pc = 0x1B68u;
    bb_push16(c, 0x1B69u);
    bb_call(c, 0x20u);
    /* 1B69  C5           push bc */
    c->pc = 0x1B69u;
    bb_push16(c, bb_get_bc(c));
    /* 1B6A  CD CF 1B     call 1BCF */
    c->pc = 0x1B6Au;
    bb_push16(c, 0x1B6Du);
    bb_call(c, 0x1BCFu);
    /* 1B6D  C1           pop bc */
    c->pc = 0x1B6Du;
    bb_set_bc(c, bb_pop16(c));
    /* 1B6E  10 F8        djnz 1B68 */
    c->pc = 0x1B6Eu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1B68;
    /* 1B70  DD 21 13 00  ld ix,0013 */
    c->pc = 0x1B70u;
    c->ix = 0x0013u;
    /* 1B74  01 B9 00     ld bc,00B9 */
    c->pc = 0x1B74u;
    bb_set_bc(c, 0x00B9u);
    /* 1B77  DD 7E F1     ld a,(ix-0F) */
    c->pc = 0x1B77u;
    c->a = RD8(bb_index16(c->ix, -15));
    /* 1B7A  91           sub a,c */
    c->pc = 0x1B7Au;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* 1B7B  20 06        jr nz,1B83 */
    c->pc = 0x1B7Bu;
    if (!(c->f & BB_F_Z)) goto L1B83;
    /* 1B7D  DD 7E F2     ld a,(ix-0E) */
    c->pc = 0x1B7Du;
    c->a = RD8(bb_index16(c->ix, -14));
    /* 1B80  90           sub a,b */
    c->pc = 0x1B80u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 1B81  28 01        jr z,1B84 */
    c->pc = 0x1B81u;
    if ((c->f & BB_F_Z)) goto L1B84;
L1B83:
    /* 1B83  D9           exx */
    c->pc = 0x1B83u;
    bb_exx(c);
L1B84:
    /* 1B84  CD 31 04     call 0431 */
    c->pc = 0x1B84u;
    bb_push16(c, 0x1B87u);
    bb_call(c, 0x0431u);
    /* 1B87  CD CB 03     call 03CB */
    c->pc = 0x1B87u;
    bb_push16(c, 0x1B8Au);
    bb_call(c, 0x03CBu);
    /* 1B8A  CD AC 02     call 02AC */
    c->pc = 0x1B8Au;
    bb_push16(c, 0x1B8Du);
    bb_call(c, 0x02ACu);
    /* 1B8D  C3 27 04     jp 0427 */
    c->pc = 0x1B8Du;
    bb_call(c, 0x0427u);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x1A99
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_1A99(bb_cpu *c)
{
    c->pc = 0x1A99u;
    bb_unsupported(c, 0x1A99u, "no instruction recovered");
    return;
}


void m_sub_1AAA(bb_cpu *c)
{
    /* 1AAA  FD 19        add iy,de */
    c->pc = 0x1AAAu;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 1AAC  CD 29 19     call 1929 */
    c->pc = 0x1AACu;
    bb_push16(c, 0x1AAFu);
    bb_call(c, 0x1929u);
    /* 1AAF  EB           ex de,hl */
    c->pc = 0x1AAFu;
    bb_ex_de_hl(c);
    /* 1AB0  13           inc de */
    c->pc = 0x1AB0u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1AB1  13           inc de */
    c->pc = 0x1AB1u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1AB2  13           inc de */
    c->pc = 0x1AB2u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1AB3  13           inc de */
    c->pc = 0x1AB3u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1AB4  FD 6E 00     ld l,(iy+00) */
    c->pc = 0x1AB4u;
    c->l = RD8(bb_index16(c->iy, 0));
    /* 1AB7  FD 66 01     ld h,(iy+01) */
    c->pc = 0x1AB7u;
    c->h = RD8(bb_index16(c->iy, 1));
    /* 1ABA  A7           and a,a */
    c->pc = 0x1ABAu;
    c->a = bb_and8(c, c->a, c->a);
    /* 1ABB  ED 52        sbc hl,de */
    c->pc = 0x1ABBu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 1ABD  28 0E        jr z,1ACD */
    c->pc = 0x1ABDu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x1ACDu);
        return;
    }
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x1AED
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_1AED(bb_cpu *c)
{
    c->pc = 0x1AEDu;
    bb_unsupported(c, 0x1AEDu, "no instruction recovered");
    return;
}


void m_sub_1B90(bb_cpu *c)
{
    /* 1B90  21 C5 E5     ld hl,E5C5 */
    c->pc = 0x1B90u;
    bb_set_hl(c, 0xE5C5u);
    /* 1B93  34           inc (hl) */
    c->pc = 0x1B93u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 1B94  7E           ld a,(hl) */
    c->pc = 0x1B94u;
    c->a = RD8(bb_get_hl(c));
    /* 1B95  FE 02        cp a,02 */
    c->pc = 0x1B95u;
    bb_cp8(c, c->a, 0x02u);
    /* 1B97  C0           ret nz */
    c->pc = 0x1B97u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1B98  36 00        ld (hl),00 */
    c->pc = 0x1B98u;
    WR8(bb_get_hl(c), 0x00u);
    /* 1B9A  23           inc hl */
    c->pc = 0x1B9Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1B9B  34           inc (hl) */
    c->pc = 0x1B9Bu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 1B9C  7E           ld a,(hl) */
    c->pc = 0x1B9Cu;
    c->a = RD8(bb_get_hl(c));
    /* 1B9D  FE 06        cp a,06 */
    c->pc = 0x1B9Du;
    bb_cp8(c, c->a, 0x06u);
    /* 1B9F  20 02        jr nz,1BA3 */
    c->pc = 0x1B9Fu;
    if (!(c->f & BB_F_Z)) goto L1BA3;
    /* 1BA1  AF           xor a,a */
    c->pc = 0x1BA1u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1BA2  77           ld (hl),a */
    c->pc = 0x1BA2u;
    WR8(bb_get_hl(c), c->a);
L1BA3:
    /* 1BA3  21 AE 1B     ld hl,1BAE */
    c->pc = 0x1BA3u;
    bb_set_hl(c, 0x1BAEu);
    /* 1BA6  CD A7 0D     call 0DA7 */
    c->pc = 0x1BA6u;
    bb_push16(c, 0x1BA9u);
    bb_call(c, 0x0DA7u);
    /* 1BA9  ED 53 3C F8  ld (F83C),de */
    c->pc = 0x1BA9u;
    bb_write16(c, 0xF83Cu, bb_get_de(c));
    /* 1BAD  C9           ret */
    c->pc = 0x1BADu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1BBA(bb_cpu *c)
{
    /* 1BBA  21 D0 E5     ld hl,E5D0 */
    c->pc = 0x1BBAu;
    bb_set_hl(c, 0xE5D0u);
    /* 1BBD  36 00        ld (hl),00 */
    c->pc = 0x1BBDu;
    WR8(bb_get_hl(c), 0x00u);
    /* 1BBF  21 C7 E5     ld hl,E5C7 */
    c->pc = 0x1BBFu;
    bb_set_hl(c, 0xE5C7u);
    /* 1BC2  36 7F        ld (hl),7F */
    c->pc = 0x1BC2u;
    WR8(bb_get_hl(c), 0x7Fu);
    /* 1BC4  06 08        ld b,08 */
    c->pc = 0x1BC4u;
    c->b = 0x08u;
    /* 1BC6  21 C8 E5     ld hl,E5C8 */
    c->pc = 0x1BC6u;
    bb_set_hl(c, 0xE5C8u);
L1BC9:
    /* 1BC9  36 7F        ld (hl),7F */
    c->pc = 0x1BC9u;
    WR8(bb_get_hl(c), 0x7Fu);
    /* 1BCB  23           inc hl */
    c->pc = 0x1BCBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1BCC  10 FB        djnz 1BC9 */
    c->pc = 0x1BCCu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1BC9;
    /* 1BCE  C9           ret */
    c->pc = 0x1BCEu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1BCF(bb_cpu *c)
{
    /* 1BCF  3A D0 E5     ld a,(E5D0) */
    c->pc = 0x1BCFu;
    c->a = RD8(0xE5D0u);
    /* 1BD2  FE 08        cp a,08 */
    c->pc = 0x1BD2u;
    bb_cp8(c, c->a, 0x08u);
    /* 1BD4  C8           ret z */
    c->pc = 0x1BD4u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1BD5  3A 22 FC     ld a,(FC22) */
    c->pc = 0x1BD5u;
    c->a = RD8(0xFC22u);
    /* 1BD8  E6 7F        and a,7F */
    c->pc = 0x1BD8u;
    c->a = bb_and8(c, c->a, 0x7Fu);
    /* 1BDA  21 C7 E5     ld hl,E5C7 */
    c->pc = 0x1BDAu;
    bb_set_hl(c, 0xE5C7u);
    /* 1BDD  BE           cp a,(hl) */
    c->pc = 0x1BDDu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 1BDE  C8           ret z */
    c->pc = 0x1BDEu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1BDF  FE 7F        cp a,7F */
    c->pc = 0x1BDFu;
    bb_cp8(c, c->a, 0x7Fu);
    /* 1BE1  C8           ret z */
    c->pc = 0x1BE1u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1BE2  77           ld (hl),a */
    c->pc = 0x1BE2u;
    WR8(bb_get_hl(c), c->a);
    /* 1BE3  4F           ld c,a */
    c->pc = 0x1BE3u;
    c->c = c->a;
    /* 1BE4  3A D0 E5     ld a,(E5D0) */
    c->pc = 0x1BE4u;
    c->a = RD8(0xE5D0u);
    /* 1BE7  21 C8 E5     ld hl,E5C8 */
    c->pc = 0x1BE7u;
    bb_set_hl(c, 0xE5C8u);
    /* 1BEA  CD 89 0D     call 0D89 */
    c->pc = 0x1BEAu;
    bb_push16(c, 0x1BEDu);
    bb_call(c, 0x0D89u);
    /* 1BED  71           ld (hl),c */
    c->pc = 0x1BEDu;
    WR8(bb_get_hl(c), c->c);
    /* 1BEE  21 D0 E5     ld hl,E5D0 */
    c->pc = 0x1BEEu;
    bb_set_hl(c, 0xE5D0u);
    /* 1BF1  34           inc (hl) */
    c->pc = 0x1BF1u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 1BF2  7E           ld a,(hl) */
    c->pc = 0x1BF2u;
    c->a = RD8(bb_get_hl(c));
    /* 1BF3  FE 08        cp a,08 */
    c->pc = 0x1BF3u;
    bb_cp8(c, c->a, 0x08u);
    /* 1BF5  C0           ret nz */
    c->pc = 0x1BF5u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1BF6  06 08        ld b,08 */
    c->pc = 0x1BF6u;
    c->b = 0x08u;
    /* 1BF8  21 C8 E5     ld hl,E5C8 */
    c->pc = 0x1BF8u;
    bb_set_hl(c, 0xE5C8u);
    /* 1BFB  11 BE 1C     ld de,1CBE */
    c->pc = 0x1BFBu;
    bb_set_de(c, 0x1CBEu);
L1BFE:
    /* 1BFE  1A           ld a,(de) */
    c->pc = 0x1BFEu;
    c->a = RD8(bb_get_de(c));
    /* 1BFF  BE           cp a,(hl) */
    c->pc = 0x1BFFu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 1C00  20 2B        jr nz,1C2D */
    c->pc = 0x1C00u;
    if (!(c->f & BB_F_Z)) goto L1C2D;
    /* 1C02  23           inc hl */
    c->pc = 0x1C02u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1C03  13           inc de */
    c->pc = 0x1C03u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1C04  10 F8        djnz 1BFE */
    c->pc = 0x1C04u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1BFE;
    /* 1C06  21 DB E5     ld hl,E5DB */
    c->pc = 0x1C06u;
    bb_set_hl(c, 0xE5DBu);
    /* 1C09  36 01        ld (hl),01 */
    c->pc = 0x1C09u;
    WR8(bb_get_hl(c), 0x01u);
    /* 1C0B  3E 01        ld a,01 */
    c->pc = 0x1C0Bu;
    c->a = 0x01u;
    /* 1C0D  CD 6C 02     call 026C */
    c->pc = 0x1C0Du;
    bb_push16(c, 0x1C10u);
    bb_call(c, 0x026Cu);
    /* 1C10  21 48 CE     ld hl,CE48 */
    c->pc = 0x1C10u;
    bb_set_hl(c, 0xCE48u);
    /* 1C13  11 8C 84     ld de,848C */
    c->pc = 0x1C13u;
    bb_set_de(c, 0x848Cu);
    /* 1C16  01 06 03     ld bc,0306 */
    c->pc = 0x1C16u;
    bb_set_bc(c, 0x0306u);
    /* 1C19  3E 07        ld a,07 */
    c->pc = 0x1C19u;
    c->a = 0x07u;
    /* 1C1B  CD C6 0E     call 0EC6 */
    c->pc = 0x1C1Bu;
    bb_push16(c, 0x1C1Eu);
    bb_call(c, 0x0EC6u);
    /* 1C1E  21 79 FC     ld hl,FC79 */
    c->pc = 0x1C1Eu;
    bb_set_hl(c, 0xFC79u);
    /* 1C21  3E 0C        ld a,0C */
    c->pc = 0x1C21u;
    c->a = 0x0Cu;
    /* 1C23  CD 89 0D     call 0D89 */
    c->pc = 0x1C23u;
    bb_push16(c, 0x1C26u);
    bb_call(c, 0x0D89u);
    /* 1C26  CB 56        bit 2,(hl) */
    c->pc = 0x1C26u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1C28  C2 9B 02     jp nz,029B */
    c->pc = 0x1C28u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x029Bu);
        return;
    }
    /* 1C2B  D1           pop de */
    c->pc = 0x1C2Bu;
    bb_set_de(c, bb_pop16(c));
    /* 1C2C  F1           pop af */
    c->pc = 0x1C2Cu;
    bb_set_af(c, bb_pop16(c));
L1C2D:
    /* 1C2D  06 08        ld b,08 */
    c->pc = 0x1C2Du;
    c->b = 0x08u;
    /* 1C2F  21 C8 E5     ld hl,E5C8 */
    c->pc = 0x1C2Fu;
    bb_set_hl(c, 0xE5C8u);
    /* 1C32  11 C6 1C     ld de,1CC6 */
    c->pc = 0x1C32u;
    bb_set_de(c, 0x1CC6u);
L1C35:
    /* 1C35  1A           ld a,(de) */
    c->pc = 0x1C35u;
    c->a = RD8(bb_get_de(c));
    /* 1C36  BE           cp a,(hl) */
    c->pc = 0x1C36u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 1C37  20 66        jr nz,1C9F */
    c->pc = 0x1C37u;
    if (!(c->f & BB_F_Z)) goto L1C9F;
    /* 1C39  23           inc hl */
    c->pc = 0x1C39u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1C3A  13           inc de */
    c->pc = 0x1C3Au;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1C3B  10 F8        djnz 1C35 */
    c->pc = 0x1C3Bu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1C35;
    /* 1C3D  3A 85 FC     ld a,(FC85) */
    c->pc = 0x1C3Du;
    c->a = RD8(0xFC85u);
    /* 1C40  FE 37        cp a,37 */
    c->pc = 0x1C40u;
    bb_cp8(c, c->a, 0x37u);
    /* 1C42  20 4B        jr nz,1C8F */
    c->pc = 0x1C42u;
    if (!(c->f & BB_F_Z)) goto L1C8F;
    /* 1C44  3A 02 00     ld a,(0002) */
    c->pc = 0x1C44u;
    c->a = RD8(0x0002u);
    /* 1C47  FE 5E        cp a,5E */
    c->pc = 0x1C47u;
    bb_cp8(c, c->a, 0x5Eu);
    /* 1C49  20 44        jr nz,1C8F */
    c->pc = 0x1C49u;
    if (!(c->f & BB_F_Z)) goto L1C8F;
    /* 1C4B  21 4D 04     ld hl,044D */
    c->pc = 0x1C4Bu;
    bb_set_hl(c, 0x044Du);
    /* 1C4E  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x1C4Eu;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 1C52  B7           or a,a */
    c->pc = 0x1C52u;
    c->a = bb_or8(c, c->a, c->a);
    /* 1C53  ED 52        sbc hl,de */
    c->pc = 0x1C53u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 1C55  20 38        jr nz,1C8F */
    c->pc = 0x1C55u;
    if (!(c->f & BB_F_Z)) goto L1C8F;
    /* 1C57  06 03        ld b,03 */
    c->pc = 0x1C57u;
    c->b = 0x03u;
    /* 1C59  AF           xor a,a */
    c->pc = 0x1C59u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1C5A  21 00 00     ld hl,0000 */
    c->pc = 0x1C5Au;
    bb_set_hl(c, 0x0000u);
L1C5D:
    /* 1C5D  86           add a,(hl) */
    c->pc = 0x1C5Du;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 1C5E  23           inc hl */
    c->pc = 0x1C5Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1C5F  10 FC        djnz 1C5D */
    c->pc = 0x1C5Fu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1C5D;
    /* 1C61  D6 3E        sub a,3E */
    c->pc = 0x1C61u;
    c->a = bb_sub8(c, c->a, 0x3Eu, 0u);
    /* 1C63  20 2A        jr nz,1C8F */
    c->pc = 0x1C63u;
    if (!(c->f & BB_F_Z)) goto L1C8F;
    /* 1C65  2A 04 00     ld hl,(0004) */
    c->pc = 0x1C65u;
    bb_set_hl(c, bb_read16(c, 0x0004u));
    /* 1C68  11 B9 00     ld de,00B9 */
    c->pc = 0x1C68u;
    bb_set_de(c, 0x00B9u);
    /* 1C6B  AF           xor a,a */
    c->pc = 0x1C6Bu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1C6C  ED 52        sbc hl,de */
    c->pc = 0x1C6Cu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 1C6E  20 1F        jr nz,1C8F */
    c->pc = 0x1C6Eu;
    if (!(c->f & BB_F_Z)) goto L1C8F;
    /* 1C70  ED 57        ld a,i */
    c->pc = 0x1C70u;
    bb_ld_ai(c);
    /* 1C72  67           ld h,a */
    c->pc = 0x1C72u;
    c->h = c->a;
    /* 1C73  3A 00 FC     ld a,(FC00) */
    c->pc = 0x1C73u;
    c->a = RD8(0xFC00u);
    /* 1C76  6F           ld l,a */
    c->pc = 0x1C76u;
    c->l = c->a;
    /* 1C77  11 2E 0B     ld de,0B2E */
    c->pc = 0x1C77u;
    bb_set_de(c, 0x0B2Eu);
    /* 1C7A  B7           or a,a */
    c->pc = 0x1C7Au;
    c->a = bb_or8(c, c->a, c->a);
    /* 1C7B  ED 52        sbc hl,de */
    c->pc = 0x1C7Bu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 1C7D  20 10        jr nz,1C8F */
    c->pc = 0x1C7Du;
    if (!(c->f & BB_F_Z)) goto L1C8F;
    /* 1C7F  21 D1 E5     ld hl,E5D1 */
    c->pc = 0x1C7Fu;
    bb_set_hl(c, 0xE5D1u);
    /* 1C82  36 01        ld (hl),01 */
    c->pc = 0x1C82u;
    WR8(bb_get_hl(c), 0x01u);
    /* 1C84  21 D6 1C     ld hl,1CD6 */
    c->pc = 0x1C84u;
    bb_set_hl(c, 0x1CD6u);
    /* 1C87  11 7A D5     ld de,D57A */
    c->pc = 0x1C87u;
    bb_set_de(c, 0xD57Au);
    /* 1C8A  0E 14        ld c,14 */
    c->pc = 0x1C8Au;
    c->c = 0x14u;
    /* 1C8C  C3 05 1D     jp 1D05 */
    c->pc = 0x1C8Cu;
    goto L1D05;
L1C8F:
    /* 1C8F  21 66 E3     ld hl,E366 */
    c->pc = 0x1C8Fu;
    bb_set_hl(c, 0xE366u);
    /* 1C92  36 64        ld (hl),64 */
    c->pc = 0x1C92u;
    WR8(bb_get_hl(c), 0x64u);
    /* 1C94  21 E8 1C     ld hl,1CE8 */
    c->pc = 0x1C94u;
    bb_set_hl(c, 0x1CE8u);
    /* 1C97  11 7A D5     ld de,D57A */
    c->pc = 0x1C97u;
    bb_set_de(c, 0xD57Au);
    /* 1C9A  0E 04        ld c,04 */
    c->pc = 0x1C9Au;
    c->c = 0x04u;
    /* 1C9C  C3 05 1D     jp 1D05 */
    c->pc = 0x1C9Cu;
    goto L1D05;
L1C9F:
    /* 1C9F  06 08        ld b,08 */
    c->pc = 0x1C9Fu;
    c->b = 0x08u;
    /* 1CA1  21 C8 E5     ld hl,E5C8 */
    c->pc = 0x1CA1u;
    bb_set_hl(c, 0xE5C8u);
    /* 1CA4  11 CE 1C     ld de,1CCE */
    c->pc = 0x1CA4u;
    bb_set_de(c, 0x1CCEu);
L1CA7:
    /* 1CA7  1A           ld a,(de) */
    c->pc = 0x1CA7u;
    c->a = RD8(bb_get_de(c));
    /* 1CA8  BE           cp a,(hl) */
    c->pc = 0x1CA8u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 1CA9  C0           ret nz */
    c->pc = 0x1CA9u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1CAA  23           inc hl */
    c->pc = 0x1CAAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1CAB  13           inc de */
    c->pc = 0x1CABu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1CAC  10 F9        djnz 1CA7 */
    c->pc = 0x1CACu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1CA7;
    /* 1CAE  21 D2 E5     ld hl,E5D2 */
    c->pc = 0x1CAEu;
    bb_set_hl(c, 0xE5D2u);
    /* 1CB1  36 01        ld (hl),01 */
    c->pc = 0x1CB1u;
    WR8(bb_get_hl(c), 0x01u);
    /* 1CB3  21 FB 1C     ld hl,1CFB */
    c->pc = 0x1CB3u;
    bb_set_hl(c, 0x1CFBu);
    /* 1CB6  11 7A D5     ld de,D57A */
    c->pc = 0x1CB6u;
    bb_set_de(c, 0xD57Au);
    /* 1CB9  0E 04        ld c,04 */
    c->pc = 0x1CB9u;
    c->c = 0x04u;
    /* 1CBB  C3 05 1D     jp 1D05 */
    c->pc = 0x1CBBu;
    goto L1D05;
L1D05:
    /* 1D05  46           ld b,(hl) */
    c->pc = 0x1D05u;
    c->b = RD8(bb_get_hl(c));
    /* 1D06  23           inc hl */
    c->pc = 0x1D06u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
L1D07:
    /* 1D07  7E           ld a,(hl) */
    c->pc = 0x1D07u;
    c->a = RD8(bb_get_hl(c));
    /* 1D08  D6 36        sub a,36 */
    c->pc = 0x1D08u;
    c->a = bb_sub8(c, c->a, 0x36u, 0u);
    /* 1D0A  12           ld (de),a */
    c->pc = 0x1D0Au;
    WR8(bb_get_de(c), c->a);
    /* 1D0B  23           inc hl */
    c->pc = 0x1D0Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1D0C  13           inc de */
    c->pc = 0x1D0Cu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1D0D  79           ld a,c */
    c->pc = 0x1D0Du;
    c->a = c->c;
    /* 1D0E  12           ld (de),a */
    c->pc = 0x1D0Eu;
    WR8(bb_get_de(c), c->a);
    /* 1D0F  3E 3F        ld a,3F */
    c->pc = 0x1D0Fu;
    c->a = 0x3Fu;
    /* 1D11  CD 84 0D     call 0D84 */
    c->pc = 0x1D11u;
    bb_push16(c, 0x1D14u);
    bb_call(c, 0x0D84u);
    /* 1D14  10 F1        djnz 1D07 */
    c->pc = 0x1D14u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1D07;
    /* 1D16  C9           ret */
    c->pc = 0x1D16u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1C04(bb_cpu *c)
{
    /* 1C04  10 F8        djnz 1BFE */
    c->pc = 0x1C04u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) {
        bb_call(c, 0x1BFEu);
        return;
    }
}


void m_sub_1C14(bb_cpu *c)
{
    /* 1C14  8C           adc a,h */
    c->pc = 0x1C14u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 1C15  84           add a,h */
    c->pc = 0x1C15u;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* 1C16  01 06 03     ld bc,0306 */
    c->pc = 0x1C16u;
    bb_set_bc(c, 0x0306u);
    /* 1C19  3E 07        ld a,07 */
    c->pc = 0x1C19u;
    c->a = 0x07u;
    /* 1C1B  CD C6 0E     call 0EC6 */
    c->pc = 0x1C1Bu;
    bb_push16(c, 0x1C1Eu);
    bb_call(c, 0x0EC6u);
    /* 1C1E  21 79 FC     ld hl,FC79 */
    c->pc = 0x1C1Eu;
    bb_set_hl(c, 0xFC79u);
    /* 1C21  3E 0C        ld a,0C */
    c->pc = 0x1C21u;
    c->a = 0x0Cu;
    /* 1C23  CD 89 0D     call 0D89 */
    c->pc = 0x1C23u;
    bb_push16(c, 0x1C26u);
    bb_call(c, 0x0D89u);
    /* 1C26  CB 56        bit 2,(hl) */
    c->pc = 0x1C26u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1C28  C2 9B 02     jp nz,029B */
    c->pc = 0x1C28u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x029Bu);
        return;
    }
}


void m_sub_1C24(bb_cpu *c)
{
    /* 1C24  89           adc a,c */
    c->pc = 0x1C24u;
    c->a = bb_adc8(c, c->a, c->c, BB_CARRY(c));
    /* 1C25  0D           dec c */
    c->pc = 0x1C25u;
    c->c = bb_dec8(c, c->c);
    /* 1C26  CB 56        bit 2,(hl) */
    c->pc = 0x1C26u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1C28  C2 9B 02     jp nz,029B */
    c->pc = 0x1C28u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x029Bu);
        return;
    }
}

