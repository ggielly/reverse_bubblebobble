/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  5
 * FUNCTIONS: 17 (direct 16, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_09EC(bb_cpu *c)
{
    /* 09EC  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x09ECu;
    c->a = RD8(0xE5D3u);
    /* 09EF  A7           and a,a */
    c->pc = 0x09EFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 09F0  C0           ret nz */
    c->pc = 0x09F0u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 09F1  3A 4F E3     ld a,(E34F) */
    c->pc = 0x09F1u;
    c->a = RD8(0xE34Fu);
    /* 09F4  A7           and a,a */
    c->pc = 0x09F4u;
    c->a = bb_and8(c, c->a, c->a);
    /* 09F5  C8           ret z */
    c->pc = 0x09F5u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 09F6  3E 03        ld a,03 */
    c->pc = 0x09F6u;
    c->a = 0x03u;
    /* 09F8  CF           rst 08h */
    c->pc = 0x09F8u;
    bb_push16(c, 0x09F9u);
    bb_call(c, 0x08u);
    /* 09F9  3E 04        ld a,04 */
    c->pc = 0x09F9u;
    c->a = 0x04u;
    /* 09FB  CF           rst 08h */
    c->pc = 0x09FBu;
    bb_push16(c, 0x09FCu);
    bb_call(c, 0x08u);
    /* 09FC  3E 05        ld a,05 */
    c->pc = 0x09FCu;
    c->a = 0x05u;
    /* 09FE  CF           rst 08h */
    c->pc = 0x09FEu;
    bb_push16(c, 0x09FFu);
    bb_call(c, 0x08u);
    /* 09FF  CD 1E 04     call 041E */
    c->pc = 0x09FFu;
    bb_push16(c, 0x0A02u);
    bb_call(c, 0x041Eu);
    /* 0A02  CD 1C 03     call 031C */
    c->pc = 0x0A02u;
    bb_push16(c, 0x0A05u);
    bb_call(c, 0x031Cu);
    /* 0A05  21 3D ED     ld hl,ED3D */
    c->pc = 0x0A05u;
    bb_set_hl(c, 0xED3Du);
    /* 0A08  36 00        ld (hl),00 */
    c->pc = 0x0A08u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0A0A  CD 3E 06     call 063E */
    c->pc = 0x0A0Au;
    bb_push16(c, 0x0A0Du);
    bb_call(c, 0x063Eu);
    /* 0A0D  3E 00        ld a,00 */
    c->pc = 0x0A0Du;
    c->a = 0x00u;
    /* 0A0F  D7           rst 10h */
    c->pc = 0x0A0Fu;
    bb_push16(c, 0x0A10u);
    bb_call(c, 0x10u);
    /* 0A10  AF           xor a,a */
    c->pc = 0x0A10u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0A11  DF           rst 18h */
    c->pc = 0x0A11u;
    bb_push16(c, 0x0A12u);
    bb_call(c, 0x18u);
    /* 0A12  CD 97 0A     call 0A97 */
    c->pc = 0x0A12u;
    bb_push16(c, 0x0A15u);
    bb_call(c, 0x0A97u);
    /* 0A15  21 C3 E5     ld hl,E5C3 */
    c->pc = 0x0A15u;
    bb_set_hl(c, 0xE5C3u);
    /* 0A18  36 01        ld (hl),01 */
    c->pc = 0x0A18u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0A1A  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x0A1Au;
    c->a = RD8(0xE5D3u);
    /* 0A1D  A7           and a,a */
    c->pc = 0x0A1Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 0A1E  20 0C        jr nz,0A2C */
    c->pc = 0x0A1Eu;
    if (!(c->f & BB_F_Z)) goto L0A2C;
    /* 0A20  3A 57 E3     ld a,(E357) */
    c->pc = 0x0A20u;
    c->a = RD8(0xE357u);
    /* 0A23  A7           and a,a */
    c->pc = 0x0A23u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0A24  20 06        jr nz,0A2C */
    c->pc = 0x0A24u;
    if (!(c->f & BB_F_Z)) goto L0A2C;
    /* 0A26  3A 4B E6     ld a,(E64B) */
    c->pc = 0x0A26u;
    c->a = RD8(0xE64Bu);
    /* 0A29  A7           and a,a */
    c->pc = 0x0A29u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0A2A  20 16        jr nz,0A42 */
    c->pc = 0x0A2Au;
    if (!(c->f & BB_F_Z)) goto L0A42;
L0A2C:
    /* 0A2C  CD 31 04     call 0431 */
    c->pc = 0x0A2Cu;
    bb_push16(c, 0x0A2Fu);
    bb_call(c, 0x0431u);
    /* 0A2F  21 C3 E5     ld hl,E5C3 */
    c->pc = 0x0A2Fu;
    bb_set_hl(c, 0xE5C3u);
    /* 0A32  36 00        ld (hl),00 */
    c->pc = 0x0A32u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0A34  CD EE 18     call 18EE */
    c->pc = 0x0A34u;
    bb_push16(c, 0x0A37u);
    bb_call(c, 0x18EEu);
    /* 0A37  CD A4 0A     call 0AA4 */
    c->pc = 0x0A37u;
    bb_push16(c, 0x0A3Au);
    bb_call(c, 0x0AA4u);
    /* 0A3A  21 57 E3     ld hl,E357 */
    c->pc = 0x0A3Au;
    bb_set_hl(c, 0xE357u);
    /* 0A3D  36 00        ld (hl),00 */
    c->pc = 0x0A3Du;
    WR8(bb_get_hl(c), 0x00u);
    /* 0A3F  C3 27 04     jp 0427 */
    c->pc = 0x0A3Fu;
    bb_call(c, 0x0427u);
    return;
L0A42:
    /* 0A42  21 51 E3     ld hl,E351 */
    c->pc = 0x0A42u;
    bb_set_hl(c, 0xE351u);
    /* 0A45  36 FF        ld (hl),FF */
    c->pc = 0x0A45u;
    WR8(bb_get_hl(c), 0xFFu);
L0A47:
    /* 0A47  E7           rst 20h */
    c->pc = 0x0A47u;
    bb_push16(c, 0x0A48u);
    bb_call(c, 0x20u);
    /* 0A48  3A CD E1     ld a,(E1CD) */
    c->pc = 0x0A48u;
    c->a = RD8(0xE1CDu);
    /* 0A4B  E6 07        and a,07 */
    c->pc = 0x0A4Bu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 0A4D  CC EE 18     call z,18EE */
    c->pc = 0x0A4Du;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x0A50u);
        bb_call(c, 0x18EEu);
    }
    /* 0A50  1E 08        ld e,08 */
    c->pc = 0x0A50u;
    c->e = 0x08u;
    /* 0A52  3A 4F E3     ld a,(E34F) */
    c->pc = 0x0A52u;
    c->a = RD8(0xE34Fu);
    /* 0A55  A7           and a,a */
    c->pc = 0x0A55u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0A56  20 02        jr nz,0A5A */
    c->pc = 0x0A56u;
    if (!(c->f & BB_F_Z)) goto L0A5A;
    /* 0A58  1E 02        ld e,02 */
    c->pc = 0x0A58u;
    c->e = 0x02u;
L0A5A:
    /* 0A5A  06 10        ld b,10 */
    c->pc = 0x0A5Au;
    c->b = 0x10u;
    /* 0A5C  21 CD E1     ld hl,E1CD */
    c->pc = 0x0A5Cu;
    bb_set_hl(c, 0xE1CDu);
L0A5F:
    /* 0A5F  7B           ld a,e */
    c->pc = 0x0A5Fu;
    c->a = c->e;
    /* 0A60  86           add a,(hl) */
    c->pc = 0x0A60u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 0A61  77           ld (hl),a */
    c->pc = 0x0A61u;
    WR8(bb_get_hl(c), c->a);
    /* 0A62  23           inc hl */
    c->pc = 0x0A62u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A63  23           inc hl */
    c->pc = 0x0A63u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A64  23           inc hl */
    c->pc = 0x0A64u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A65  23           inc hl */
    c->pc = 0x0A65u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A66  10 F7        djnz 0A5F */
    c->pc = 0x0A66u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0A5F;
    /* 0A68  3A CD E1     ld a,(E1CD) */
    c->pc = 0x0A68u;
    c->a = RD8(0xE1CDu);
    /* 0A6B  A7           and a,a */
    c->pc = 0x0A6Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0A6C  20 D9        jr nz,0A47 */
    c->pc = 0x0A6Cu;
    if (!(c->f & BB_F_Z)) goto L0A47;
    /* 0A6E  CD A4 0A     call 0AA4 */
    c->pc = 0x0A6Eu;
    bb_push16(c, 0x0A71u);
    bb_call(c, 0x0AA4u);
    /* 0A71  AF           xor a,a */
    c->pc = 0x0A71u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0A72  32 51 E3     ld (E351),a */
    c->pc = 0x0A72u;
    WR8(0xE351u, c->a);
    /* 0A75  3A 4F E3     ld a,(E34F) */
    c->pc = 0x0A75u;
    c->a = RD8(0xE34Fu);
    /* 0A78  A7           and a,a */
    c->pc = 0x0A78u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0A79  C8           ret z */
    c->pc = 0x0A79u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0A7A  CD DF 30     call 30DF */
    c->pc = 0x0A7Au;
    bb_push16(c, 0x0A7Du);
    bb_call(c, 0x30DFu);
    /* 0A7D  3A 4B E6     ld a,(E64B) */
    c->pc = 0x0A7Du;
    c->a = RD8(0xE64Bu);
    /* 0A80  FE 63        cp a,63 */
    c->pc = 0x0A80u;
    bb_cp8(c, c->a, 0x63u);
    /* 0A82  28 06        jr z,0A8A */
    c->pc = 0x0A82u;
    if ((c->f & BB_F_Z)) goto L0A8A;
    /* 0A84  21 50 E3     ld hl,E350 */
    c->pc = 0x0A84u;
    bb_set_hl(c, 0xE350u);
    /* 0A87  35           dec (hl) */
    c->pc = 0x0A87u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0A88  20 08        jr nz,0A92 */
    c->pc = 0x0A88u;
    if (!(c->f & BB_F_Z)) goto L0A92;
L0A8A:
    /* 0A8A  AF           xor a,a */
    c->pc = 0x0A8Au;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0A8B  32 4F E3     ld (E34F),a */
    c->pc = 0x0A8Bu;
    WR8(0xE34Fu, c->a);
    /* 0A8E  32 50 E3     ld (E350),a */
    c->pc = 0x0A8Eu;
    WR8(0xE350u, c->a);
    /* 0A91  C9           ret */
    c->pc = 0x0A91u;
    c->pc = bb_pop16(c);
    return;
L0A92:
    /* 0A92  3E 00        ld a,00 */
    c->pc = 0x0A92u;
    c->a = 0x00u;
    /* 0A94  D7           rst 10h */
    c->pc = 0x0A94u;
    bb_push16(c, 0x0A95u);
    bb_call(c, 0x10u);
    /* 0A95  AF           xor a,a */
    c->pc = 0x0A95u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0A96  DF           rst 18h */
    c->pc = 0x0A96u;
    bb_push16(c, 0x0A97u);
    bb_call(c, 0x18u);
    /* 0A97  21 52 E3     ld hl,E352 */
    c->pc = 0x0A97u;
    bb_set_hl(c, 0xE352u);
    /* 0A9A  36 01        ld (hl),01 */
    c->pc = 0x0A9Au;
    WR8(bb_get_hl(c), 0x01u);
    /* 0A9C  21 04 CD     ld hl,CD04 */
    c->pc = 0x0A9Cu;
    bb_set_hl(c, 0xCD04u);
    /* 0A9F  11 04 D5     ld de,D504 */
    c->pc = 0x0A9Fu;
    bb_set_de(c, 0xD504u);
    /* 0AA2  18 26        jr 0ACA */
    c->pc = 0x0AA2u;
    goto L0ACA;
L0ACA:
    /* 0ACA  06 20        ld b,20 */
    c->pc = 0x0ACAu;
    c->b = 0x20u;
L0ACC:
    /* 0ACC  C5           push bc */
    c->pc = 0x0ACCu;
    bb_push16(c, bb_get_bc(c));
    /* 0ACD  06 04        ld b,04 */
    c->pc = 0x0ACDu;
    c->b = 0x04u;
L0ACF:
    /* 0ACF  7E           ld a,(hl) */
    c->pc = 0x0ACFu;
    c->a = RD8(bb_get_hl(c));
    /* 0AD0  12           ld (de),a */
    c->pc = 0x0AD0u;
    WR8(bb_get_de(c), c->a);
    /* 0AD1  23           inc hl */
    c->pc = 0x0AD1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0AD2  13           inc de */
    c->pc = 0x0AD2u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0AD3  10 FA        djnz 0ACF */
    c->pc = 0x0AD3u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0ACF;
    /* 0AD5  3E 3C        ld a,3C */
    c->pc = 0x0AD5u;
    c->a = 0x3Cu;
    /* 0AD7  CD 89 0D     call 0D89 */
    c->pc = 0x0AD7u;
    bb_push16(c, 0x0ADAu);
    bb_call(c, 0x0D89u);
    /* 0ADA  3E 3C        ld a,3C */
    c->pc = 0x0ADAu;
    c->a = 0x3Cu;
    /* 0ADC  CD 84 0D     call 0D84 */
    c->pc = 0x0ADCu;
    bb_push16(c, 0x0ADFu);
    bb_call(c, 0x0D84u);
    /* 0ADF  C1           pop bc */
    c->pc = 0x0ADFu;
    bb_set_bc(c, bb_pop16(c));
    /* 0AE0  10 EA        djnz 0ACC */
    c->pc = 0x0AE0u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0ACC;
    /* 0AE2  C9           ret */
    c->pc = 0x0AE2u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0A02(bb_cpu *c)
{
    /* 0A02  CD 1C 03     call 031C */
    c->pc = 0x0A02u;
    bb_push16(c, 0x0A05u);
    bb_call(c, 0x031Cu);
    /* 0A05  21 3D ED     ld hl,ED3D */
    c->pc = 0x0A05u;
    bb_set_hl(c, 0xED3Du);
    /* 0A08  36 00        ld (hl),00 */
    c->pc = 0x0A08u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0A0A  CD 3E 06     call 063E */
    c->pc = 0x0A0Au;
    bb_push16(c, 0x0A0Du);
    bb_call(c, 0x063Eu);
    /* 0A0D  3E 00        ld a,00 */
    c->pc = 0x0A0Du;
    c->a = 0x00u;
    /* 0A0F  D7           rst 10h */
    c->pc = 0x0A0Fu;
    bb_push16(c, 0x0A10u);
    bb_call(c, 0x10u);
    /* 0A10  AF           xor a,a */
    c->pc = 0x0A10u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0A11  DF           rst 18h */
    c->pc = 0x0A11u;
    bb_push16(c, 0x0A12u);
    bb_call(c, 0x18u);
}


void m_sub_0A04(bb_cpu *c)
{
    /* 0A04  03           inc bc */
    c->pc = 0x0A04u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 0A05  21 3D ED     ld hl,ED3D */
    c->pc = 0x0A05u;
    bb_set_hl(c, 0xED3Du);
    /* 0A08  36 00        ld (hl),00 */
    c->pc = 0x0A08u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0A0A  CD 3E 06     call 063E */
    c->pc = 0x0A0Au;
    bb_push16(c, 0x0A0Du);
    bb_call(c, 0x063Eu);
    /* 0A0D  3E 00        ld a,00 */
    c->pc = 0x0A0Du;
    c->a = 0x00u;
    /* 0A0F  D7           rst 10h */
    c->pc = 0x0A0Fu;
    bb_push16(c, 0x0A10u);
    bb_call(c, 0x10u);
    /* 0A10  AF           xor a,a */
    c->pc = 0x0A10u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0A11  DF           rst 18h */
    c->pc = 0x0A11u;
    bb_push16(c, 0x0A12u);
    bb_call(c, 0x18u);
}


void m_sub_0A08(bb_cpu *c)
{
    /* 0A08  36 00        ld (hl),00 */
    c->pc = 0x0A08u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0A0A  CD 3E 06     call 063E */
    c->pc = 0x0A0Au;
    bb_push16(c, 0x0A0Du);
    bb_call(c, 0x063Eu);
    /* 0A0D  3E 00        ld a,00 */
    c->pc = 0x0A0Du;
    c->a = 0x00u;
    /* 0A0F  D7           rst 10h */
    c->pc = 0x0A0Fu;
    bb_push16(c, 0x0A10u);
    bb_call(c, 0x10u);
    /* 0A10  AF           xor a,a */
    c->pc = 0x0A10u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0A11  DF           rst 18h */
    c->pc = 0x0A11u;
    bb_push16(c, 0x0A12u);
    bb_call(c, 0x18u);
}


void m_sub_0A12(bb_cpu *c)
{
    /* 0A12  CD 97 0A     call 0A97 */
    c->pc = 0x0A12u;
    bb_push16(c, 0x0A15u);
    bb_call(c, 0x0A97u);
    /* 0A15  21 C3 E5     ld hl,E5C3 */
    c->pc = 0x0A15u;
    bb_set_hl(c, 0xE5C3u);
    /* 0A18  36 01        ld (hl),01 */
    c->pc = 0x0A18u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0A1A  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x0A1Au;
    c->a = RD8(0xE5D3u);
    /* 0A1D  A7           and a,a */
    c->pc = 0x0A1Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 0A1E  20 0C        jr nz,0A2C */
    c->pc = 0x0A1Eu;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0A2Cu);
        return;
    }
}


void m_sub_0A97(bb_cpu *c)
{
    /* 0A97  21 52 E3     ld hl,E352 */
    c->pc = 0x0A97u;
    bb_set_hl(c, 0xE352u);
    /* 0A9A  36 01        ld (hl),01 */
    c->pc = 0x0A9Au;
    WR8(bb_get_hl(c), 0x01u);
    /* 0A9C  21 04 CD     ld hl,CD04 */
    c->pc = 0x0A9Cu;
    bb_set_hl(c, 0xCD04u);
    /* 0A9F  11 04 D5     ld de,D504 */
    c->pc = 0x0A9Fu;
    bb_set_de(c, 0xD504u);
    /* 0AA2  18 26        jr 0ACA */
    c->pc = 0x0AA2u;
    bb_call(c, 0x0ACAu);
    return;
}


void m_sub_0AA4(bb_cpu *c)
{
    /* 0AA4  21 52 E3     ld hl,E352 */
    c->pc = 0x0AA4u;
    bb_set_hl(c, 0xE352u);
    /* 0AA7  36 00        ld (hl),00 */
    c->pc = 0x0AA7u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0AA9  21 04 D5     ld hl,D504 */
    c->pc = 0x0AA9u;
    bb_set_hl(c, 0xD504u);
    /* 0AAC  11 04 CD     ld de,CD04 */
    c->pc = 0x0AACu;
    bb_set_de(c, 0xCD04u);
    /* 0AAF  CD CA 0A     call 0ACA */
    c->pc = 0x0AAFu;
    bb_push16(c, 0x0AB2u);
    bb_call(c, 0x0ACAu);
    /* 0AB2  21 04 D5     ld hl,D504 */
    c->pc = 0x0AB2u;
    bb_set_hl(c, 0xD504u);
    /* 0AB5  CD FD 03     call 03FD */
    c->pc = 0x0AB5u;
    bb_push16(c, 0x0AB8u);
    bb_call(c, 0x03FDu);
    /* 0AB8  21 06 D5     ld hl,D506 */
    c->pc = 0x0AB8u;
    bb_set_hl(c, 0xD506u);
    /* 0ABB  CD FD 03     call 03FD */
    c->pc = 0x0ABBu;
    bb_push16(c, 0x0ABEu);
    bb_call(c, 0x03FDu);
    /* 0ABE  21 00 CD     ld hl,CD00 */
    c->pc = 0x0ABEu;
    bb_set_hl(c, 0xCD00u);
    /* 0AC1  CD FD 03     call 03FD */
    c->pc = 0x0AC1u;
    bb_push16(c, 0x0AC4u);
    bb_call(c, 0x03FDu);
    /* 0AC4  21 02 CD     ld hl,CD02 */
    c->pc = 0x0AC4u;
    bb_set_hl(c, 0xCD02u);
    /* 0AC7  C3 FD 03     jp 03FD */
    c->pc = 0x0AC7u;
    bb_call(c, 0x03FDu);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x0ACA
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_0ACA(bb_cpu *c)
{
    c->pc = 0x0ACAu;
    bb_unsupported(c, 0x0ACAu, "no instruction recovered");
    return;
}


void m_sub_0AE3(bb_cpu *c)
{
    /* 0AE3  3A 59 E3     ld a,(E359) */
    c->pc = 0x0AE3u;
    c->a = RD8(0xE359u);
    /* 0AE6  A7           and a,a */
    c->pc = 0x0AE6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0AE7  20 10        jr nz,0AF9 */
    c->pc = 0x0AE7u;
    if (!(c->f & BB_F_Z)) goto L0AF9;
    /* 0AE9  21 5C E3     ld hl,E35C */
    c->pc = 0x0AE9u;
    bb_set_hl(c, 0xE35Cu);
    /* 0AEC  36 00        ld (hl),00 */
    c->pc = 0x0AECu;
    WR8(bb_get_hl(c), 0x00u);
    /* 0AEE  21 04 00     ld hl,0004 */
    c->pc = 0x0AEEu;
    bb_set_hl(c, 0x0004u);
    /* 0AF1  22 5A E3     ld (E35A),hl */
    c->pc = 0x0AF1u;
    bb_write16(c, 0xE35Au, bb_get_hl(c));
    /* 0AF4  21 59 E3     ld hl,E359 */
    c->pc = 0x0AF4u;
    bb_set_hl(c, 0xE359u);
    /* 0AF7  36 01        ld (hl),01 */
    c->pc = 0x0AF7u;
    WR8(bb_get_hl(c), 0x01u);
L0AF9:
    /* 0AF9  ED 5B 5A E3  ld de,(E35A) */
    c->pc = 0x0AF9u;
    bb_set_de(c, bb_read16(c, 0xE35Au));
    /* 0AFD  1A           ld a,(de) */
    c->pc = 0x0AFDu;
    c->a = RD8(bb_get_de(c));
    /* 0AFE  21 5C E3     ld hl,E35C */
    c->pc = 0x0AFEu;
    bb_set_hl(c, 0xE35Cu);
    /* 0B01  86           add a,(hl) */
    c->pc = 0x0B01u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 0B02  77           ld (hl),a */
    c->pc = 0x0B02u;
    WR8(bb_get_hl(c), c->a);
    /* 0B03  13           inc de */
    c->pc = 0x0B03u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0B04  13           inc de */
    c->pc = 0x0B04u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0B05  13           inc de */
    c->pc = 0x0B05u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0B06  13           inc de */
    c->pc = 0x0B06u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0B07  21 08 0C     ld hl,0C08 */
    c->pc = 0x0B07u;
    bb_set_hl(c, 0x0C08u);
    /* 0B0A  B7           or a,a */
    c->pc = 0x0B0Au;
    c->a = bb_or8(c, c->a, c->a);
    /* 0B0B  ED 52        sbc hl,de */
    c->pc = 0x0B0Bu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 0B0D  28 05        jr z,0B14 */
    c->pc = 0x0B0Du;
    if ((c->f & BB_F_Z)) goto L0B14;
    /* 0B0F  ED 53 5A E3  ld (E35A),de */
    c->pc = 0x0B0Fu;
    bb_write16(c, 0xE35Au, bb_get_de(c));
    /* 0B13  C9           ret */
    c->pc = 0x0B13u;
    c->pc = bb_pop16(c);
    return;
L0B14:
    /* 0B14  21 59 E3     ld hl,E359 */
    c->pc = 0x0B14u;
    bb_set_hl(c, 0xE359u);
    /* 0B17  36 00        ld (hl),00 */
    c->pc = 0x0B17u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0B19  3A 5D E3     ld a,(E35D) */
    c->pc = 0x0B19u;
    c->a = RD8(0xE35Du);
    /* 0B1C  21 5C E3     ld hl,E35C */
    c->pc = 0x0B1Cu;
    bb_set_hl(c, 0xE35Cu);
    /* 0B1F  BE           cp a,(hl) */
    c->pc = 0x0B1Fu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0B20  C8           ret z */
    c->pc = 0x0B20u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B21  E5           push hl */
    c->pc = 0x0B21u;
    bb_push16(c, bb_get_hl(c));
    /* 0B22  17           rla */
    c->pc = 0x0B22u;
    bb_rla(c);
    /* 0B23  1D           dec e */
    c->pc = 0x0B23u;
    c->e = bb_dec8(c, c->e);
    /* 0B24  F8           ret m */
    c->pc = 0x0B24u;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B25  2A 38 05     ld hl,(0538) */
    c->pc = 0x0B25u;
    bb_set_hl(c, bb_read16(c, 0x0538u));
    /* 0B28  F0           ret p */
    c->pc = 0x0B28u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B29  3D           dec a */
    c->pc = 0x0B29u;
    c->a = bb_dec8(c, c->a);
    /* 0B2A  A9           xor a,c */
    c->pc = 0x0B2Au;
    c->a = bb_xor8(c, c->a, c->c);
    /* 0B2B  85           add a,l */
    c->pc = 0x0B2Bu;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 0B2C  3C           inc a */
    c->pc = 0x0B2Cu;
    c->a = bb_inc8(c, c->a);
    /* 0B2D  5B           ld e,e */
    c->pc = 0x0B2Du;
    c->e = c->e;
    /* 0B2E  4D           ld c,l */
    c->pc = 0x0B2Eu;
    c->c = c->l;
    /* 0B2F  04           inc b */
    c->pc = 0x0B2Fu;
    c->b = bb_inc8(c, c->b);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0AE3u, "control falls off the recovered function");
    return;
}


void m_sub_0B02(bb_cpu *c)
{
    /* 0B02  77           ld (hl),a */
    c->pc = 0x0B02u;
    WR8(bb_get_hl(c), c->a);
    /* 0B03  13           inc de */
    c->pc = 0x0B03u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0B04  13           inc de */
    c->pc = 0x0B04u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0B05  13           inc de */
    c->pc = 0x0B05u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0B06  13           inc de */
    c->pc = 0x0B06u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0B07  21 08 0C     ld hl,0C08 */
    c->pc = 0x0B07u;
    bb_set_hl(c, 0x0C08u);
    /* 0B0A  B7           or a,a */
    c->pc = 0x0B0Au;
    c->a = bb_or8(c, c->a, c->a);
    /* 0B0B  ED 52        sbc hl,de */
    c->pc = 0x0B0Bu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 0B0D  28 05        jr z,0B14 */
    c->pc = 0x0B0Du;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x0B14u);
        return;
    }
}


void m_sub_0B30(bb_cpu *c)
{
    /* 0B30  3E 01        ld a,01 */
    c->pc = 0x0B30u;
    c->a = 0x01u;
    /* 0B32  CD 6C 02     call 026C */
    c->pc = 0x0B32u;
    bb_push16(c, 0x0B35u);
    bb_call(c, 0x026Cu);
    /* 0B35  21 00 80     ld hl,8000 */
    c->pc = 0x0B35u;
    bb_set_hl(c, 0x8000u);
    /* 0B38  11 00 F8     ld de,F800 */
    c->pc = 0x0B38u;
    bb_set_de(c, 0xF800u);
    /* 0B3B  01 00 02     ld bc,0200 */
    c->pc = 0x0B3Bu;
    bb_set_bc(c, 0x0200u);
    /* 0B3E  ED B0        ldir */
    c->pc = 0x0B3Eu;
    bb_ldir(c);
    /* 0B40  C3 9B 02     jp 029B */
    c->pc = 0x0B40u;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_0B43(bb_cpu *c)
{
    /* 0B43  3A 85 FC     ld a,(FC85) */
    c->pc = 0x0B43u;
    c->a = RD8(0xFC85u);
    /* 0B46  CB 4F        bit 1,a */
    c->pc = 0x0B46u;
    bb_bit(c, 1u, c->a, c->a);
    /* 0B48  20 01        jr nz,0B4B */
    c->pc = 0x0B48u;
    if (!(c->f & BB_F_Z)) goto L0B4B;
    /* 0B4A  E1           pop hl */
    c->pc = 0x0B4Au;
    bb_set_hl(c, bb_pop16(c));
L0B4B:
    /* 0B4B  3E 01        ld a,01 */
    c->pc = 0x0B4Bu;
    c->a = 0x01u;
    /* 0B4D  CD 6C 02     call 026C */
    c->pc = 0x0B4Du;
    bb_push16(c, 0x0B50u);
    bb_call(c, 0x026Cu);
    /* 0B50  3A DB E5     ld a,(E5DB) */
    c->pc = 0x0B50u;
    c->a = RD8(0xE5DBu);
    /* 0B53  A7           and a,a */
    c->pc = 0x0B53u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0B54  20 05        jr nz,0B5B */
    c->pc = 0x0B54u;
    if (!(c->f & BB_F_Z)) goto L0B5B;
    /* 0B56  3A 98 E5     ld a,(E598) */
    c->pc = 0x0B56u;
    c->a = RD8(0xE598u);
    /* 0B59  18 0B        jr 0B66 */
    c->pc = 0x0B59u;
    goto L0B66;
L0B5B:
    /* 0B5B  3A A6 E5     ld a,(E5A6) */
    c->pc = 0x0B5Bu;
    c->a = RD8(0xE5A6u);
    /* 0B5E  C6 03        add a,03 */
    c->pc = 0x0B5Eu;
    c->a = bb_add8(c, c->a, 0x03u, 0u);
    /* 0B60  FE 08        cp a,08 */
    c->pc = 0x0B60u;
    bb_cp8(c, c->a, 0x08u);
    /* 0B62  38 02        jr c,0B66 */
    c->pc = 0x0B62u;
    if ((c->f & BB_F_C)) goto L0B66;
    /* 0B64  D6 08        sub a,08 */
    c->pc = 0x0B64u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
L0B66:
    /* 0B66  CD 99 0D     call 0D99 */
    c->pc = 0x0B66u;
    bb_push16(c, 0x0B69u);
    bb_call(c, 0x0D99u);
    /* 0B69  21 00 82     ld hl,8200 */
    c->pc = 0x0B69u;
    bb_set_hl(c, 0x8200u);
    /* 0B6C  19           add hl,de */
    c->pc = 0x0B6Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0B6D  11 E0 F9     ld de,F9E0 */
    c->pc = 0x0B6Du;
    bb_set_de(c, 0xF9E0u);
    /* 0B70  3A 4B E6     ld a,(E64B) */
    c->pc = 0x0B70u;
    c->a = RD8(0xE64Bu);
    /* 0B73  CB 47        bit 0,a */
    c->pc = 0x0B73u;
    bb_bit(c, 0u, c->a, c->a);
    /* 0B75  20 03        jr nz,0B7A */
    c->pc = 0x0B75u;
    if (!(c->f & BB_F_Z)) goto L0B7A;
    /* 0B77  11 C0 F9     ld de,F9C0 */
    c->pc = 0x0B77u;
    bb_set_de(c, 0xF9C0u);
L0B7A:
    /* 0B7A  01 20 00     ld bc,0020 */
    c->pc = 0x0B7Au;
    bb_set_bc(c, 0x0020u);
    /* 0B7D  ED B0        ldir */
    c->pc = 0x0B7Du;
    bb_ldir(c);
    /* 0B7F  C3 9B 02     jp 029B */
    c->pc = 0x0B7Fu;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_0BC8(bb_cpu *c)
{
    /* 0BC8  3E 03        ld a,03 */
    c->pc = 0x0BC8u;
    c->a = 0x03u;
    /* 0BCA  CD 6C 02     call 026C */
    c->pc = 0x0BCAu;
    bb_push16(c, 0x0BCDu);
    bb_call(c, 0x026Cu);
    /* 0BCD  3A FF BF     ld a,(BFFF) */
    c->pc = 0x0BCDu;
    c->a = RD8(0xBFFFu);
    /* 0BD0  CD 6D 0D     call 0D6D */
    c->pc = 0x0BD0u;
    bb_push16(c, 0x0BD3u);
    bb_call(c, 0x0D6Du);
    /* 0BD3  21 DF BF     ld hl,BFDF */
    c->pc = 0x0BD3u;
    bb_set_hl(c, 0xBFDFu);
    /* 0BD6  CD 89 0D     call 0D89 */
    c->pc = 0x0BD6u;
    bb_push16(c, 0x0BD9u);
    bb_call(c, 0x0D89u);
    /* 0BD9  11 6A E3     ld de,E36A */
    c->pc = 0x0BD9u;
    bb_set_de(c, 0xE36Au);
    /* 0BDC  01 10 00     ld bc,0010 */
    c->pc = 0x0BDCu;
    bb_set_bc(c, 0x0010u);
    /* 0BDF  ED B0        ldir */
    c->pc = 0x0BDFu;
    bb_ldir(c);
    /* 0BE1  C3 9B 02     jp 029B */
    c->pc = 0x0BE1u;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_0BE4(bb_cpu *c)
{
    /* 0BE4  CD 6D 0C     call 0C6D */
    c->pc = 0x0BE4u;
    bb_push16(c, 0x0BE7u);
    bb_call(c, 0x0C6Du);
    /* 0BE7  21 5E E3     ld hl,E35E */
    c->pc = 0x0BE7u;
    bb_set_hl(c, 0xE35Eu);
    /* 0BEA  3A 1F FC     ld a,(FC1F) */
    c->pc = 0x0BEAu;
    c->a = RD8(0xFC1Fu);
    /* 0BED  CD 6D 0D     call 0D6D */
    c->pc = 0x0BEDu;
    bb_push16(c, 0x0BF0u);
    bb_call(c, 0x0D6Du);
    /* 0BF0  06 03        ld b,03 */
    c->pc = 0x0BF0u;
    c->b = 0x03u;
L0BF2:
    /* 0BF2  F5           push af */
    c->pc = 0x0BF2u;
    bb_push16(c, bb_get_af(c));
    /* 0BF3  C5           push bc */
    c->pc = 0x0BF3u;
    bb_push16(c, bb_get_bc(c));
    /* 0BF4  CD 99 0C     call 0C99 */
    c->pc = 0x0BF4u;
    bb_push16(c, 0x0BF7u);
    bb_call(c, 0x0C99u);
    /* 0BF7  C1           pop bc */
    c->pc = 0x0BF7u;
    bb_set_bc(c, bb_pop16(c));
    /* 0BF8  F1           pop af */
    c->pc = 0x0BF8u;
    bb_set_af(c, bb_pop16(c));
    /* 0BF9  CB 27        sla a */
    c->pc = 0x0BF9u;
    c->a = bb_sla(c, c->a);
    /* 0BFB  10 F5        djnz 0BF2 */
    c->pc = 0x0BFBu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0BF2;
    /* 0BFD  3A 61 E3     ld a,(E361) */
    c->pc = 0x0BFDu;
    c->a = RD8(0xE361u);
    /* 0C00  FE 00        cp a,00 */
    c->pc = 0x0C00u;
    bb_cp8(c, c->a, 0x00u);
    /* 0C02  20 0C        jr nz,0C10 */
    c->pc = 0x0C02u;
    if (!(c->f & BB_F_Z)) goto L0C10;
    /* 0C04  21 64 E3     ld hl,E364 */
    c->pc = 0x0C04u;
    bb_set_hl(c, 0xE364u);
    /* 0C07  3A 20 FC     ld a,(FC20) */
    c->pc = 0x0C07u;
    c->a = RD8(0xFC20u);
    /* 0C0A  11 6A E3     ld de,E36A */
    c->pc = 0x0C0Au;
    bb_set_de(c, 0xE36Au);
    /* 0C0D  CD 39 0C     call 0C39 */
    c->pc = 0x0C0Du;
    bb_push16(c, 0x0C10u);
    bb_call(c, 0x0C39u);
L0C10:
    /* 0C10  3A 5F E3     ld a,(E35F) */
    c->pc = 0x0C10u;
    c->a = RD8(0xE35Fu);
    /* 0C13  FE 00        cp a,00 */
    c->pc = 0x0C13u;
    bb_cp8(c, c->a, 0x00u);
    /* 0C15  20 10        jr nz,0C27 */
    c->pc = 0x0C15u;
    if (!(c->f & BB_F_Z)) goto L0C27;
    /* 0C17  21 65 E3     ld hl,E365 */
    c->pc = 0x0C17u;
    bb_set_hl(c, 0xE365u);
    /* 0C1A  3A 20 FC     ld a,(FC20) */
    c->pc = 0x0C1Au;
    c->a = RD8(0xFC20u);
    /* 0C1D  CB 3F        srl a */
    c->pc = 0x0C1Du;
    c->a = bb_srl(c, c->a);
    /* 0C1F  CB 3F        srl a */
    c->pc = 0x0C1Fu;
    c->a = bb_srl(c, c->a);
    /* 0C21  11 72 E3     ld de,E372 */
    c->pc = 0x0C21u;
    bb_set_de(c, 0xE372u);
    /* 0C24  CD 39 0C     call 0C39 */
    c->pc = 0x0C24u;
    bb_push16(c, 0x0C27u);
    bb_call(c, 0x0C39u);
L0C27:
    /* 0C27  3A 63 E3     ld a,(E363) */
    c->pc = 0x0C27u;
    c->a = RD8(0xE363u);
    /* 0C2A  FE 00        cp a,00 */
    c->pc = 0x0C2Au;
    bb_cp8(c, c->a, 0x00u);
    /* 0C2C  20 2C        jr nz,0C5A */
    c->pc = 0x0C2Cu;
    if (!(c->f & BB_F_Z)) goto L0C5A;
    /* 0C2E  3A 66 E3     ld a,(E366) */
    c->pc = 0x0C2Eu;
    c->a = RD8(0xE366u);
    /* 0C31  FE 09        cp a,09 */
    c->pc = 0x0C31u;
    bb_cp8(c, c->a, 0x09u);
    /* 0C33  3E 01        ld a,01 */
    c->pc = 0x0C33u;
    c->a = 0x01u;
    /* 0C35  38 17        jr c,0C4E */
    c->pc = 0x0C35u;
    if ((c->f & BB_F_C)) goto L0C4E;
    /* 0C37  18 21        jr 0C5A */
    c->pc = 0x0C37u;
    goto L0C5A;
L0C4E:
    /* 0C4E  21 66 E3     ld hl,E366 */
    c->pc = 0x0C4Eu;
    bb_set_hl(c, 0xE366u);
    /* 0C51  86           add a,(hl) */
    c->pc = 0x0C51u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 0C52  77           ld (hl),a */
    c->pc = 0x0C52u;
    WR8(bb_get_hl(c), c->a);
    /* 0C53  32 1E FC     ld (FC1E),a */
    c->pc = 0x0C53u;
    WR8(0xFC1Eu, c->a);
    /* 0C56  21 67 E3     ld hl,E367 */
    c->pc = 0x0C56u;
    bb_set_hl(c, 0xE367u);
    /* 0C59  34           inc (hl) */
    c->pc = 0x0C59u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L0C5A:
    /* 0C5A  3A 66 E3     ld a,(E366) */
    c->pc = 0x0C5Au;
    c->a = RD8(0xE366u);
    /* 0C5D  FE 09        cp a,09 */
    c->pc = 0x0C5Du;
    bb_cp8(c, c->a, 0x09u);
    /* 0C5F  30 06        jr nc,0C67 */
    c->pc = 0x0C5Fu;
    if (!(c->f & BB_F_C)) goto L0C67;
    /* 0C61  21 94 FF     ld hl,FF94 */
    c->pc = 0x0C61u;
    bb_set_hl(c, 0xFF94u);
    /* 0C64  36 FF        ld (hl),FF */
    c->pc = 0x0C64u;
    WR8(bb_get_hl(c), 0xFFu);
    /* 0C66  C9           ret */
    c->pc = 0x0C66u;
    c->pc = bb_pop16(c);
    return;
L0C67:
    /* 0C67  21 94 FF     ld hl,FF94 */
    c->pc = 0x0C67u;
    bb_set_hl(c, 0xFF94u);
    /* 0C6A  36 01        ld (hl),01 */
    c->pc = 0x0C6Au;
    WR8(bb_get_hl(c), 0x01u);
    /* 0C6C  C9           ret */
    c->pc = 0x0C6Cu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0C39(bb_cpu *c)
{
    /* 0C39  CD 64 0D     call 0D64 */
    c->pc = 0x0C39u;
    bb_push16(c, 0x0C3Cu);
    bb_call(c, 0x0D64u);
    /* 0C3C  E6 06        and a,06 */
    c->pc = 0x0C3Cu;
    c->a = bb_and8(c, c->a, 0x06u);
    /* 0C3E  CD 84 0D     call 0D84 */
    c->pc = 0x0C3Eu;
    bb_push16(c, 0x0C41u);
    bb_call(c, 0x0D84u);
    /* 0C41  1A           ld a,(de) */
    c->pc = 0x0C41u;
    c->a = RD8(bb_get_de(c));
    /* 0C42  FE 01        cp a,01 */
    c->pc = 0x0C42u;
    bb_cp8(c, c->a, 0x01u);
    /* 0C44  28 06        jr z,0C4C */
    c->pc = 0x0C44u;
    if ((c->f & BB_F_Z)) goto L0C4C;
    /* 0C46  34           inc (hl) */
    c->pc = 0x0C46u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0C47  1A           ld a,(de) */
    c->pc = 0x0C47u;
    c->a = RD8(bb_get_de(c));
    /* 0C48  BE           cp a,(hl) */
    c->pc = 0x0C48u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0C49  C0           ret nz */
    c->pc = 0x0C49u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C4A  36 00        ld (hl),00 */
    c->pc = 0x0C4Au;
    WR8(bb_get_hl(c), 0x00u);
L0C4C:
    /* 0C4C  13           inc de */
    c->pc = 0x0C4Cu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0C4D  1A           ld a,(de) */
    c->pc = 0x0C4Du;
    c->a = RD8(bb_get_de(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0C39u, "control falls off the recovered function");
    return;
}


void m_sub_0C6D(bb_cpu *c)
{
    /* 0C6D  3A 68 E3     ld a,(E368) */
    c->pc = 0x0C6Du;
    c->a = RD8(0xE368u);
    /* 0C70  A7           and a,a */
    c->pc = 0x0C70u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C71  20 17        jr nz,0C8A */
    c->pc = 0x0C71u;
    if (!(c->f & BB_F_Z)) goto L0C8A;
    /* 0C73  21 67 E3     ld hl,E367 */
    c->pc = 0x0C73u;
    bb_set_hl(c, 0xE367u);
    /* 0C76  7E           ld a,(hl) */
    c->pc = 0x0C76u;
    c->a = RD8(bb_get_hl(c));
    /* 0C77  A7           and a,a */
    c->pc = 0x0C77u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C78  C8           ret z */
    c->pc = 0x0C78u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C79  35           dec (hl) */
    c->pc = 0x0C79u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0C7A  3E 34        ld a,34 */
    c->pc = 0x0C7Au;
    c->a = 0x34u;
    /* 0C7C  32 00 FA     ld (FA00),a */
    c->pc = 0x0C7Cu;
    WR8(0xFA00u, c->a);
    /* 0C7F  3E 2D        ld a,2D */
    c->pc = 0x0C7Fu;
    c->a = 0x2Du;
    /* 0C81  32 69 E3     ld (E369),a */
    c->pc = 0x0C81u;
    WR8(0xE369u, c->a);
    /* 0C84  3E FF        ld a,FF */
    c->pc = 0x0C84u;
    c->a = 0xFFu;
    /* 0C86  32 68 E3     ld (E368),a */
    c->pc = 0x0C86u;
    WR8(0xE368u, c->a);
    /* 0C89  C9           ret */
    c->pc = 0x0C89u;
    c->pc = bb_pop16(c);
    return;
L0C8A:
    /* 0C8A  3A 69 E3     ld a,(E369) */
    c->pc = 0x0C8Au;
    c->a = RD8(0xE369u);
    /* 0C8D  3D           dec a */
    c->pc = 0x0C8Du;
    c->a = bb_dec8(c, c->a);
    /* 0C8E  28 04        jr z,0C94 */
    c->pc = 0x0C8Eu;
    if ((c->f & BB_F_Z)) goto L0C94;
    /* 0C90  32 69 E3     ld (E369),a */
    c->pc = 0x0C90u;
    WR8(0xE369u, c->a);
    /* 0C93  C9           ret */
    c->pc = 0x0C93u;
    c->pc = bb_pop16(c);
    return;
L0C94:
    /* 0C94  AF           xor a,a */
    c->pc = 0x0C94u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0C95  32 68 E3     ld (E368),a */
    c->pc = 0x0C95u;
    WR8(0xE368u, c->a);
    /* 0C98  C9           ret */
    c->pc = 0x0C98u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0C99(bb_cpu *c)
{
    /* 0C99  5F           ld e,a */
    c->pc = 0x0C99u;
    c->e = c->a;
    /* 0C9A  56           ld d,(hl) */
    c->pc = 0x0C9Au;
    c->d = RD8(bb_get_hl(c));
    /* 0C9B  77           ld (hl),a */
    c->pc = 0x0C9Bu;
    WR8(bb_get_hl(c), c->a);
    /* 0C9C  AF           xor a,a */
    c->pc = 0x0C9Cu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0C9D  CB 12        rl d */
    c->pc = 0x0C9Du;
    c->d = bb_rl(c, c->d);
    /* 0C9F  38 01        jr c,0CA2 */
    c->pc = 0x0C9Fu;
    if ((c->f & BB_F_C)) goto L0CA2;
    /* 0CA1  3C           inc a */
    c->pc = 0x0CA1u;
    c->a = bb_inc8(c, c->a);
L0CA2:
    /* 0CA2  CB 13        rl e */
    c->pc = 0x0CA2u;
    c->e = bb_rl(c, c->e);
    /* 0CA4  30 02        jr nc,0CA8 */
    c->pc = 0x0CA4u;
    if (!(c->f & BB_F_C)) goto L0CA8;
    /* 0CA6  C6 02        add a,02 */
    c->pc = 0x0CA6u;
    c->a = bb_add8(c, c->a, 0x02u, 0u);
L0CA8:
    /* 0CA8  23           inc hl */
    c->pc = 0x0CA8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0CA9  77           ld (hl),a */
    c->pc = 0x0CA9u;
    WR8(bb_get_hl(c), c->a);
    /* 0CAA  23           inc hl */
    c->pc = 0x0CAAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0CAB  C9           ret */
    c->pc = 0x0CABu;
    c->pc = bb_pop16(c);
    return;
}

