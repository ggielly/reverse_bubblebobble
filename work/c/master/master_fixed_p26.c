/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  26
 * FUNCTIONS: 10 (direct 10, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_56AB(bb_cpu *c)
{
    /* 56AB  3A 02 00     ld a,(0002) */
    c->pc = 0x56ABu;
    c->a = RD8(0x0002u);
    /* 56AE  FE 5E        cp a,5E */
    c->pc = 0x56AEu;
    bb_cp8(c, c->a, 0x5Eu);
    /* 56B0  28 02        jr z,56B4 */
    c->pc = 0x56B0u;
    if ((c->f & BB_F_Z)) goto L56B4;
    /* 56B2  F5           push af */
    c->pc = 0x56B2u;
    bb_push16(c, bb_get_af(c));
    /* 56B3  C5           push bc */
    c->pc = 0x56B3u;
    bb_push16(c, bb_get_bc(c));
L56B4:
    /* 56B4  06 10        ld b,10 */
    c->pc = 0x56B4u;
    c->b = 0x10u;
    /* 56B6  21 F5 E2     ld hl,E2F5 */
    c->pc = 0x56B6u;
    bb_set_hl(c, 0xE2F5u);
L56B9:
    /* 56B9  34           inc (hl) */
    c->pc = 0x56B9u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 56BA  23           inc hl */
    c->pc = 0x56BAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56BB  23           inc hl */
    c->pc = 0x56BBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56BC  23           inc hl */
    c->pc = 0x56BCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56BD  23           inc hl */
    c->pc = 0x56BDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56BE  10 F9        djnz 56B9 */
    c->pc = 0x56BEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L56B9;
    /* 56C0  06 10        ld b,10 */
    c->pc = 0x56C0u;
    c->b = 0x10u;
    /* 56C2  21 0D E2     ld hl,E20D */
    c->pc = 0x56C2u;
    bb_set_hl(c, 0xE20Du);
L56C5:
    /* 56C5  7E           ld a,(hl) */
    c->pc = 0x56C5u;
    c->a = RD8(bb_get_hl(c));
    /* 56C6  A7           and a,a */
    c->pc = 0x56C6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 56C7  28 01        jr z,56CA */
    c->pc = 0x56C7u;
    if ((c->f & BB_F_Z)) goto L56CA;
    /* 56C9  34           inc (hl) */
    c->pc = 0x56C9u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L56CA:
    /* 56CA  23           inc hl */
    c->pc = 0x56CAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56CB  23           inc hl */
    c->pc = 0x56CBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56CC  23           inc hl */
    c->pc = 0x56CCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56CD  23           inc hl */
    c->pc = 0x56CDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56CE  10 F5        djnz 56C5 */
    c->pc = 0x56CEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L56C5;
    /* 56D0  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x56D0u;
    bb_set_hl(c, 0xE2C5u);
    /* 56D3  7E           ld a,(hl) */
    c->pc = 0x56D3u;
    c->a = RD8(bb_get_hl(c));
    /* 56D4  A7           and a,a */
    c->pc = 0x56D4u;
    c->a = bb_and8(c, c->a, c->a);
    /* 56D5  28 01        jr z,56D8 */
    c->pc = 0x56D5u;
    if ((c->f & BB_F_Z)) goto L56D8;
    /* 56D7  34           inc (hl) */
    c->pc = 0x56D7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L56D8:
    /* 56D8  21 B5 E2     ld hl,E2B5 */
    c->pc = 0x56D8u;
    bb_set_hl(c, 0xE2B5u);
    /* 56DB  7E           ld a,(hl) */
    c->pc = 0x56DBu;
    c->a = RD8(bb_get_hl(c));
    /* 56DC  A7           and a,a */
    c->pc = 0x56DCu;
    c->a = bb_and8(c, c->a, c->a);
    /* 56DD  28 01        jr z,56E0 */
    c->pc = 0x56DDu;
    if ((c->f & BB_F_Z)) goto L56E0;
    /* 56DF  34           inc (hl) */
    c->pc = 0x56DFu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L56E0:
    /* 56E0  06 08        ld b,08 */
    c->pc = 0x56E0u;
    c->b = 0x08u;
    /* 56E2  21 55 E2     ld hl,E255 */
    c->pc = 0x56E2u;
    bb_set_hl(c, 0xE255u);
L56E5:
    /* 56E5  7E           ld a,(hl) */
    c->pc = 0x56E5u;
    c->a = RD8(bb_get_hl(c));
    /* 56E6  A7           and a,a */
    c->pc = 0x56E6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 56E7  28 01        jr z,56EA */
    c->pc = 0x56E7u;
    if ((c->f & BB_F_Z)) goto L56EA;
    /* 56E9  34           inc (hl) */
    c->pc = 0x56E9u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L56EA:
    /* 56EA  23           inc hl */
    c->pc = 0x56EAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56EB  23           inc hl */
    c->pc = 0x56EBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56EC  23           inc hl */
    c->pc = 0x56ECu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56ED  23           inc hl */
    c->pc = 0x56EDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56EE  10 F5        djnz 56E5 */
    c->pc = 0x56EEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L56E5;
    /* 56F0  06 10        ld b,10 */
    c->pc = 0x56F0u;
    c->b = 0x10u;
    /* 56F2  21 75 E2     ld hl,E275 */
    c->pc = 0x56F2u;
    bb_set_hl(c, 0xE275u);
L56F5:
    /* 56F5  7E           ld a,(hl) */
    c->pc = 0x56F5u;
    c->a = RD8(bb_get_hl(c));
    /* 56F6  A7           and a,a */
    c->pc = 0x56F6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 56F7  28 01        jr z,56FA */
    c->pc = 0x56F7u;
    if ((c->f & BB_F_Z)) goto L56FA;
    /* 56F9  34           inc (hl) */
    c->pc = 0x56F9u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L56FA:
    /* 56FA  23           inc hl */
    c->pc = 0x56FAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56FB  23           inc hl */
    c->pc = 0x56FBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56FC  23           inc hl */
    c->pc = 0x56FCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56FD  23           inc hl */
    c->pc = 0x56FDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56FE  10 F5        djnz 56F5 */
    c->pc = 0x56FEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L56F5;
    /* 5700  C9           ret */
    c->pc = 0x5700u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_5701(bb_cpu *c)
{
    /* 5701  3A C4 E5     ld a,(E5C4) */
    c->pc = 0x5701u;
    c->a = RD8(0xE5C4u);
    /* 5704  E6 1F        and a,1F */
    c->pc = 0x5704u;
    c->a = bb_and8(c, c->a, 0x1Fu);
    /* 5706  87           add a,a */
    c->pc = 0x5706u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5707  21 00 D5     ld hl,D500 */
    c->pc = 0x5707u;
    bb_set_hl(c, 0xD500u);
    /* 570A  06 20        ld b,20 */
    c->pc = 0x570Au;
    c->b = 0x20u;
L570C:
    /* 570C  CD 89 0D     call 0D89 */
    c->pc = 0x570Cu;
    bb_push16(c, 0x570Fu);
    bb_call(c, 0x0D89u);
    /* 570F  36 00        ld (hl),00 */
    c->pc = 0x570Fu;
    WR8(bb_get_hl(c), 0x00u);
    /* 5711  23           inc hl */
    c->pc = 0x5711u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5712  36 00        ld (hl),00 */
    c->pc = 0x5712u;
    WR8(bb_get_hl(c), 0x00u);
    /* 5714  3E 3F        ld a,3F */
    c->pc = 0x5714u;
    c->a = 0x3Fu;
    /* 5716  10 F4        djnz 570C */
    c->pc = 0x5716u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L570C;
    /* 5718  C9           ret */
    c->pc = 0x5718u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_5719(bb_cpu *c)
{
    /* 5719  1E 1A        ld e,1A */
    c->pc = 0x5719u;
    c->e = 0x1Au;
    /* 571B  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x571Bu;
    c->a = RD8(0xE5D7u);
    /* 571E  FE 03        cp a,03 */
    c->pc = 0x571Eu;
    bb_cp8(c, c->a, 0x03u);
    /* 5720  20 0A        jr nz,572C */
    c->pc = 0x5720u;
    if (!(c->f & BB_F_Z)) goto L572C;
    /* 5722  1E 8B        ld e,8B */
    c->pc = 0x5722u;
    c->e = 0x8Bu;
    /* 5724  3A DB E5     ld a,(E5DB) */
    c->pc = 0x5724u;
    c->a = RD8(0xE5DBu);
    /* 5727  A7           and a,a */
    c->pc = 0x5727u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5728  28 02        jr z,572C */
    c->pc = 0x5728u;
    if ((c->f & BB_F_Z)) goto L572C;
    /* 572A  1E 8B        ld e,8B */
    c->pc = 0x572Au;
    c->e = 0x8Bu;
L572C:
    /* 572C  3A C4 E5     ld a,(E5C4) */
    c->pc = 0x572Cu;
    c->a = RD8(0xE5C4u);
    /* 572F  BB           cp a,e */
    c->pc = 0x572Fu;
    bb_cp8(c, c->a, c->e);
    /* 5730  D0           ret nc */
    c->pc = 0x5730u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5731  3E 01        ld a,01 */
    c->pc = 0x5731u;
    c->a = 0x01u;
    /* 5733  CD 6C 02     call 026C */
    c->pc = 0x5733u;
    bb_push16(c, 0x5736u);
    bb_call(c, 0x026Cu);
    /* 5736  DD 2A 34 E7  ld ix,(E734) */
    c->pc = 0x5736u;
    c->ix = bb_read16(c, 0xE734u);
L573A:
    /* 573A  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x573Au;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 573D  DD 23        inc ix */
    c->pc = 0x573Du;
    c->ix = (uint16_t)(c->ix + 1u);
    /* 573F  FE FF        cp a,FF */
    c->pc = 0x573Fu;
    bb_cp8(c, c->a, 0xFFu);
    /* 5741  28 2C        jr z,576F */
    c->pc = 0x5741u;
    if ((c->f & BB_F_Z)) goto L576F;
    /* 5743  4F           ld c,a */
    c->pc = 0x5743u;
    c->c = c->a;
    /* 5744  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x5744u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 5747  DD 23        inc ix */
    c->pc = 0x5747u;
    c->ix = (uint16_t)(c->ix + 1u);
    /* 5749  CD 8E 0D     call 0D8E */
    c->pc = 0x5749u;
    bb_push16(c, 0x574Cu);
    bb_call(c, 0x0D8Eu);
    /* 574C  21 00 D5     ld hl,D500 */
    c->pc = 0x574Cu;
    bb_set_hl(c, 0xD500u);
    /* 574F  19           add hl,de */
    c->pc = 0x574Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 5750  3A C4 E5     ld a,(E5C4) */
    c->pc = 0x5750u;
    c->a = RD8(0xE5C4u);
    /* 5753  E6 1F        and a,1F */
    c->pc = 0x5753u;
    c->a = bb_and8(c, c->a, 0x1Fu);
    /* 5755  87           add a,a */
    c->pc = 0x5755u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5756  CD 89 0D     call 0D89 */
    c->pc = 0x5756u;
    bb_push16(c, 0x5759u);
    bb_call(c, 0x0D89u);
    /* 5759  DD 46 00     ld b,(ix+00) */
    c->pc = 0x5759u;
    c->b = RD8(bb_index16(c->ix, 0));
    /* 575C  DD 23        inc ix */
    c->pc = 0x575Cu;
    c->ix = (uint16_t)(c->ix + 1u);
L575E:
    /* 575E  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x575Eu;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 5761  77           ld (hl),a */
    c->pc = 0x5761u;
    WR8(bb_get_hl(c), c->a);
    /* 5762  23           inc hl */
    c->pc = 0x5762u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5763  DD 23        inc ix */
    c->pc = 0x5763u;
    c->ix = (uint16_t)(c->ix + 1u);
    /* 5765  71           ld (hl),c */
    c->pc = 0x5765u;
    WR8(bb_get_hl(c), c->c);
    /* 5766  3E 3F        ld a,3F */
    c->pc = 0x5766u;
    c->a = 0x3Fu;
    /* 5768  CD 89 0D     call 0D89 */
    c->pc = 0x5768u;
    bb_push16(c, 0x576Bu);
    bb_call(c, 0x0D89u);
    /* 576B  10 F1        djnz 575E */
    c->pc = 0x576Bu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L575E;
    /* 576D  18 CB        jr 573A */
    c->pc = 0x576Du;
    goto L573A;
L576F:
    /* 576F  DD 22 34 E7  ld (E734),ix */
    c->pc = 0x576Fu;
    bb_write16(c, 0xE734u, c->ix);
    /* 5773  C3 9B 02     jp 029B */
    c->pc = 0x5773u;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_5A0D(bb_cpu *c)
{
    /* 5A0D  06 08        ld b,08 */
    c->pc = 0x5A0Du;
    c->b = 0x08u;
    /* 5A0F  1E 90        ld e,90 */
    c->pc = 0x5A0Fu;
    c->e = 0x90u;
    /* 5A11  21 08 D0     ld hl,D008 */
    c->pc = 0x5A11u;
    bb_set_hl(c, 0xD008u);
L5A14:
    /* 5A14  73           ld (hl),e */
    c->pc = 0x5A14u;
    WR8(bb_get_hl(c), c->e);
    /* 5A15  23           inc hl */
    c->pc = 0x5A15u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5A16  36 1D        ld (hl),1D */
    c->pc = 0x5A16u;
    WR8(bb_get_hl(c), 0x1Du);
    /* 5A18  1C           inc e */
    c->pc = 0x5A18u;
    c->e = bb_inc8(c, c->e);
    /* 5A19  3E 3F        ld a,3F */
    c->pc = 0x5A19u;
    c->a = 0x3Fu;
    /* 5A1B  CD 89 0D     call 0D89 */
    c->pc = 0x5A1Bu;
    bb_push16(c, 0x5A1Eu);
    bb_call(c, 0x0D89u);
    /* 5A1E  10 F4        djnz 5A14 */
    c->pc = 0x5A1Eu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L5A14;
    /* 5A20  06 08        ld b,08 */
    c->pc = 0x5A20u;
    c->b = 0x08u;
    /* 5A22  1E 9B        ld e,9B */
    c->pc = 0x5A22u;
    c->e = 0x9Bu;
    /* 5A24  21 0A D0     ld hl,D00A */
    c->pc = 0x5A24u;
    bb_set_hl(c, 0xD00Au);
L5A27:
    /* 5A27  73           ld (hl),e */
    c->pc = 0x5A27u;
    WR8(bb_get_hl(c), c->e);
    /* 5A28  23           inc hl */
    c->pc = 0x5A28u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5A29  36 1D        ld (hl),1D */
    c->pc = 0x5A29u;
    WR8(bb_get_hl(c), 0x1Du);
    /* 5A2B  1C           inc e */
    c->pc = 0x5A2Bu;
    c->e = bb_inc8(c, c->e);
    /* 5A2C  3E 3F        ld a,3F */
    c->pc = 0x5A2Cu;
    c->a = 0x3Fu;
    /* 5A2E  CD 89 0D     call 0D89 */
    c->pc = 0x5A2Eu;
    bb_push16(c, 0x5A31u);
    bb_call(c, 0x0D89u);
    /* 5A31  10 F4        djnz 5A27 */
    c->pc = 0x5A31u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L5A27;
    /* 5A33  C9           ret */
    c->pc = 0x5A33u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_5A34(bb_cpu *c)
{
    /* 5A34  3A 3A E7     ld a,(E73A) */
    c->pc = 0x5A34u;
    c->a = RD8(0xE73Au);
    /* 5A37  FE 64        cp a,64 */
    c->pc = 0x5A37u;
    bb_cp8(c, c->a, 0x64u);
    /* 5A39  38 02        jr c,5A3D */
    c->pc = 0x5A39u;
    if ((c->f & BB_F_C)) goto L5A3D;
    /* 5A3B  3E 63        ld a,63 */
    c->pc = 0x5A3Bu;
    c->a = 0x63u;
L5A3D:
    /* 5A3D  CD 40 10     call 1040 */
    c->pc = 0x5A3Du;
    bb_push16(c, 0x5A40u);
    bb_call(c, 0x1040u);
    /* 5A40  78           ld a,b */
    c->pc = 0x5A40u;
    c->a = c->b;
    /* 5A41  B7           or a,a */
    c->pc = 0x5A41u;
    c->a = bb_or8(c, c->a, c->a);
    /* 5A42  20 0C        jr nz,5A50 */
    c->pc = 0x5A42u;
    if (!(c->f & BB_F_Z)) goto L5A50;
    /* 5A44  21 48 D0     ld hl,D048 */
    c->pc = 0x5A44u;
    bb_set_hl(c, 0xD048u);
    /* 5A47  1E 1D        ld e,1D */
    c->pc = 0x5A47u;
    c->e = 0x1Du;
    /* 5A49  3E A6        ld a,A6 */
    c->pc = 0x5A49u;
    c->a = 0xA6u;
    /* 5A4B  CD C9 5A     call 5AC9 */
    c->pc = 0x5A4Bu;
    bb_push16(c, 0x5A4Eu);
    bb_call(c, 0x5AC9u);
    /* 5A4E  18 08        jr 5A58 */
    c->pc = 0x5A4Eu;
    goto L5A58;
L5A50:
    /* 5A50  21 48 D0     ld hl,D048 */
    c->pc = 0x5A50u;
    bb_set_hl(c, 0xD048u);
    /* 5A53  1E 1D        ld e,1D */
    c->pc = 0x5A53u;
    c->e = 0x1Du;
    /* 5A55  CD C7 5A     call 5AC7 */
    c->pc = 0x5A55u;
    bb_push16(c, 0x5A58u);
    bb_call(c, 0x5AC7u);
L5A58:
    /* 5A58  79           ld a,c */
    c->pc = 0x5A58u;
    c->a = c->c;
    /* 5A59  21 88 D0     ld hl,D088 */
    c->pc = 0x5A59u;
    bb_set_hl(c, 0xD088u);
    /* 5A5C  1E 1D        ld e,1D */
    c->pc = 0x5A5Cu;
    c->e = 0x1Du;
    /* 5A5E  CD C7 5A     call 5AC7 */
    c->pc = 0x5A5Eu;
    bb_push16(c, 0x5A61u);
    bb_call(c, 0x5AC7u);
    /* 5A61  3A 3B E7     ld a,(E73B) */
    c->pc = 0x5A61u;
    c->a = RD8(0xE73Bu);
    /* 5A64  FE 64        cp a,64 */
    c->pc = 0x5A64u;
    bb_cp8(c, c->a, 0x64u);
    /* 5A66  38 02        jr c,5A6A */
    c->pc = 0x5A66u;
    if ((c->f & BB_F_C)) goto L5A6A;
    /* 5A68  3E 63        ld a,63 */
    c->pc = 0x5A68u;
    c->a = 0x63u;
L5A6A:
    /* 5A6A  CD 40 10     call 1040 */
    c->pc = 0x5A6Au;
    bb_push16(c, 0x5A6Du);
    bb_call(c, 0x1040u);
    /* 5A6D  78           ld a,b */
    c->pc = 0x5A6Du;
    c->a = c->b;
    /* 5A6E  B7           or a,a */
    c->pc = 0x5A6Eu;
    c->a = bb_or8(c, c->a, c->a);
    /* 5A6F  20 0C        jr nz,5A7D */
    c->pc = 0x5A6Fu;
    if (!(c->f & BB_F_Z)) goto L5A7D;
    /* 5A71  21 48 D1     ld hl,D148 */
    c->pc = 0x5A71u;
    bb_set_hl(c, 0xD148u);
    /* 5A74  1E 21        ld e,21 */
    c->pc = 0x5A74u;
    c->e = 0x21u;
    /* 5A76  3E A6        ld a,A6 */
    c->pc = 0x5A76u;
    c->a = 0xA6u;
    /* 5A78  CD C9 5A     call 5AC9 */
    c->pc = 0x5A78u;
    bb_push16(c, 0x5A7Bu);
    bb_call(c, 0x5AC9u);
    /* 5A7B  18 08        jr 5A85 */
    c->pc = 0x5A7Bu;
    goto L5A85;
L5A7D:
    /* 5A7D  21 48 D1     ld hl,D148 */
    c->pc = 0x5A7Du;
    bb_set_hl(c, 0xD148u);
    /* 5A80  1E 21        ld e,21 */
    c->pc = 0x5A80u;
    c->e = 0x21u;
    /* 5A82  CD C7 5A     call 5AC7 */
    c->pc = 0x5A82u;
    bb_push16(c, 0x5A85u);
    bb_call(c, 0x5AC7u);
L5A85:
    /* 5A85  79           ld a,c */
    c->pc = 0x5A85u;
    c->a = c->c;
    /* 5A86  21 88 D1     ld hl,D188 */
    c->pc = 0x5A86u;
    bb_set_hl(c, 0xD188u);
    /* 5A89  1E 21        ld e,21 */
    c->pc = 0x5A89u;
    c->e = 0x21u;
    /* 5A8B  CD C7 5A     call 5AC7 */
    c->pc = 0x5A8Bu;
    bb_push16(c, 0x5A8Eu);
    bb_call(c, 0x5AC7u);
    /* 5A8E  21 3D E7     ld hl,E73D */
    c->pc = 0x5A8Eu;
    bb_set_hl(c, 0xE73Du);
    /* 5A91  34           inc (hl) */
    c->pc = 0x5A91u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5A92  CB 66        bit 4,(hl) */
    c->pc = 0x5A92u;
    bb_bit(c, 4u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 5A94  C8           ret z */
    c->pc = 0x5A94u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5A95  2A 3A E7     ld hl,(E73A) */
    c->pc = 0x5A95u;
    bb_set_hl(c, bb_read16(c, 0xE73Au));
    /* 5A98  7D           ld a,l */
    c->pc = 0x5A98u;
    c->a = c->l;
    /* 5A99  BC           cp a,h */
    c->pc = 0x5A99u;
    bb_cp8(c, c->a, c->h);
    /* 5A9A  C8           ret z */
    c->pc = 0x5A9Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5A9B  38 15        jr c,5AB2 */
    c->pc = 0x5A9Bu;
    if ((c->f & BB_F_C)) goto L5AB2;
    /* 5A9D  21 48 D0     ld hl,D048 */
    c->pc = 0x5A9Du;
    bb_set_hl(c, 0xD048u);
    /* 5AA0  1E 1D        ld e,1D */
    c->pc = 0x5AA0u;
    c->e = 0x1Du;
    /* 5AA2  3E A6        ld a,A6 */
    c->pc = 0x5AA2u;
    c->a = 0xA6u;
    /* 5AA4  CD C9 5A     call 5AC9 */
    c->pc = 0x5AA4u;
    bb_push16(c, 0x5AA7u);
    bb_call(c, 0x5AC9u);
    /* 5AA7  21 88 D0     ld hl,D088 */
    c->pc = 0x5AA7u;
    bb_set_hl(c, 0xD088u);
    /* 5AAA  1E 1D        ld e,1D */
    c->pc = 0x5AAAu;
    c->e = 0x1Du;
    /* 5AAC  3E A6        ld a,A6 */
    c->pc = 0x5AACu;
    c->a = 0xA6u;
    /* 5AAE  CD C9 5A     call 5AC9 */
    c->pc = 0x5AAEu;
    bb_push16(c, 0x5AB1u);
    bb_call(c, 0x5AC9u);
    /* 5AB1  C9           ret */
    c->pc = 0x5AB1u;
    c->pc = bb_pop16(c);
    return;
L5AB2:
    /* 5AB2  21 48 D1     ld hl,D148 */
    c->pc = 0x5AB2u;
    bb_set_hl(c, 0xD148u);
    /* 5AB5  1E 21        ld e,21 */
    c->pc = 0x5AB5u;
    c->e = 0x21u;
    /* 5AB7  3E A6        ld a,A6 */
    c->pc = 0x5AB7u;
    c->a = 0xA6u;
    /* 5AB9  CD C9 5A     call 5AC9 */
    c->pc = 0x5AB9u;
    bb_push16(c, 0x5ABCu);
    bb_call(c, 0x5AC9u);
    /* 5ABC  21 88 D1     ld hl,D188 */
    c->pc = 0x5ABCu;
    bb_set_hl(c, 0xD188u);
    /* 5ABF  1E 21        ld e,21 */
    c->pc = 0x5ABFu;
    c->e = 0x21u;
    /* 5AC1  3E A6        ld a,A6 */
    c->pc = 0x5AC1u;
    c->a = 0xA6u;
    /* 5AC3  CD C9 5A     call 5AC9 */
    c->pc = 0x5AC3u;
    bb_push16(c, 0x5AC6u);
    bb_call(c, 0x5AC9u);
    /* 5AC6  C9           ret */
    c->pc = 0x5AC6u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_5AC7(bb_cpu *c)
{
    /* 5AC7  C6 A7        add a,A7 */
    c->pc = 0x5AC7u;
    c->a = bb_add8(c, c->a, 0xA7u, 0u);
    /* 5AC9  77           ld (hl),a */
    c->pc = 0x5AC9u;
    WR8(bb_get_hl(c), c->a);
    /* 5ACA  23           inc hl */
    c->pc = 0x5ACAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5ACB  73           ld (hl),e */
    c->pc = 0x5ACBu;
    WR8(bb_get_hl(c), c->e);
    /* 5ACC  23           inc hl */
    c->pc = 0x5ACCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5ACD  C6 0B        add a,0B */
    c->pc = 0x5ACDu;
    c->a = bb_add8(c, c->a, 0x0Bu, 0u);
    /* 5ACF  77           ld (hl),a */
    c->pc = 0x5ACFu;
    WR8(bb_get_hl(c), c->a);
    /* 5AD0  23           inc hl */
    c->pc = 0x5AD0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5AD1  73           ld (hl),e */
    c->pc = 0x5AD1u;
    WR8(bb_get_hl(c), c->e);
    /* 5AD2  C9           ret */
    c->pc = 0x5AD2u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_5AC9(bb_cpu *c)
{
    /* 5AC9  77           ld (hl),a */
    c->pc = 0x5AC9u;
    WR8(bb_get_hl(c), c->a);
    /* 5ACA  23           inc hl */
    c->pc = 0x5ACAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5ACB  73           ld (hl),e */
    c->pc = 0x5ACBu;
    WR8(bb_get_hl(c), c->e);
    /* 5ACC  23           inc hl */
    c->pc = 0x5ACCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5ACD  C6 0B        add a,0B */
    c->pc = 0x5ACDu;
    c->a = bb_add8(c, c->a, 0x0Bu, 0u);
    /* 5ACF  77           ld (hl),a */
    c->pc = 0x5ACFu;
    WR8(bb_get_hl(c), c->a);
    /* 5AD0  23           inc hl */
    c->pc = 0x5AD0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5AD1  73           ld (hl),e */
    c->pc = 0x5AD1u;
    WR8(bb_get_hl(c), c->e);
    /* 5AD2  C9           ret */
    c->pc = 0x5AD2u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_5AD3(bb_cpu *c)
{
    /* 5AD3  21 40 E7     ld hl,E740 */
    c->pc = 0x5AD3u;
    bb_set_hl(c, 0xE740u);
    /* 5AD6  34           inc (hl) */
    c->pc = 0x5AD6u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5AD7  7E           ld a,(hl) */
    c->pc = 0x5AD7u;
    c->a = RD8(bb_get_hl(c));
    /* 5AD8  FE 3C        cp a,3C */
    c->pc = 0x5AD8u;
    bb_cp8(c, c->a, 0x3Cu);
    /* 5ADA  38 08        jr c,5AE4 */
    c->pc = 0x5ADAu;
    if ((c->f & BB_F_C)) goto L5AE4;
    /* 5ADC  36 00        ld (hl),00 */
    c->pc = 0x5ADCu;
    WR8(bb_get_hl(c), 0x00u);
    /* 5ADE  23           inc hl */
    c->pc = 0x5ADEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5ADF  7E           ld a,(hl) */
    c->pc = 0x5ADFu;
    c->a = RD8(bb_get_hl(c));
    /* 5AE0  A7           and a,a */
    c->pc = 0x5AE0u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5AE1  28 01        jr z,5AE4 */
    c->pc = 0x5AE1u;
    if ((c->f & BB_F_Z)) goto L5AE4;
    /* 5AE3  35           dec (hl) */
    c->pc = 0x5AE3u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L5AE4:
    /* 5AE4  3A 41 E7     ld a,(E741) */
    c->pc = 0x5AE4u;
    c->a = RD8(0xE741u);
    /* 5AE7  FD 21 8E D9  ld iy,D98E */
    c->pc = 0x5AE7u;
    c->iy = 0xD98Eu;
    /* 5AEB  C3 C2 0F     jp 0FC2 */
    c->pc = 0x5AEBu;
    bb_call(c, 0x0FC2u);
    return;
}


void m_sub_5B6E(bb_cpu *c)
{
    /* 5B6E  21 44 E7     ld hl,E744 */
    c->pc = 0x5B6Eu;
    bb_set_hl(c, 0xE744u);
    /* 5B71  01 E8 03     ld bc,03E8 */
    c->pc = 0x5B71u;
    bb_set_bc(c, 0x03E8u);
    /* 5B74  CD 50 0D     call 0D50 */
    c->pc = 0x5B74u;
    bb_push16(c, 0x5B77u);
    bb_call(c, 0x0D50u);
    /* 5B77  3A 4B E6     ld a,(E64B) */
    c->pc = 0x5B77u;
    c->a = RD8(0xE64Bu);
    /* 5B7A  FE 63        cp a,63 */
    c->pc = 0x5B7Au;
    bb_cp8(c, c->a, 0x63u);
    /* 5B7C  C4 FB 62     call nz,62FB */
    c->pc = 0x5B7Cu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x5B7Fu);
        bb_call(c, 0x62FBu);
    }
    /* 5B7F  21 6F F6     ld hl,F66F */
    c->pc = 0x5B7Fu;
    bb_set_hl(c, 0xF66Fu);
    /* 5B82  01 07 00     ld bc,0007 */
    c->pc = 0x5B82u;
    bb_set_bc(c, 0x0007u);
    /* 5B85  CD 50 0D     call 0D50 */
    c->pc = 0x5B85u;
    bb_push16(c, 0x5B88u);
    bb_call(c, 0x0D50u);
    /* 5B88  21 00 00     ld hl,0000 */
    c->pc = 0x5B88u;
    bb_set_hl(c, 0x0000u);
    /* 5B8B  22 77 F6     ld (F677),hl */
    c->pc = 0x5B8Bu;
    bb_write16(c, 0xF677u, bb_get_hl(c));
    /* 5B8E  21 00 00     ld hl,0000 */
    c->pc = 0x5B8Eu;
    bb_set_hl(c, 0x0000u);
    /* 5B91  22 79 F6     ld (F679),hl */
    c->pc = 0x5B91u;
    bb_write16(c, 0xF679u, bb_get_hl(c));
    /* 5B94  1E 18        ld e,18 */
    c->pc = 0x5B94u;
    c->e = 0x18u;
    /* 5B96  3A 4B E6     ld a,(E64B) */
    c->pc = 0x5B96u;
    c->a = RD8(0xE64Bu);
    /* 5B99  FE 63        cp a,63 */
    c->pc = 0x5B99u;
    bb_cp8(c, c->a, 0x63u);
    /* 5B9B  20 02        jr nz,5B9F */
    c->pc = 0x5B9Bu;
    if (!(c->f & BB_F_Z)) goto L5B9F;
    /* 5B9D  1E 12        ld e,12 */
    c->pc = 0x5B9Du;
    c->e = 0x12u;
L5B9F:
    /* 5B9F  21 6B E7     ld hl,E76B */
    c->pc = 0x5B9Fu;
    bb_set_hl(c, 0xE76Bu);
    /* 5BA2  73           ld (hl),e */
    c->pc = 0x5BA2u;
    WR8(bb_get_hl(c), c->e);
    /* 5BA3  3A A1 E5     ld a,(E5A1) */
    c->pc = 0x5BA3u;
    c->a = RD8(0xE5A1u);
    /* 5BA6  32 76 FC     ld (FC76),a */
    c->pc = 0x5BA6u;
    WR8(0xFC76u, c->a);
    /* 5BA9  21 5C E7     ld hl,E75C */
    c->pc = 0x5BA9u;
    bb_set_hl(c, 0xE75Cu);
    /* 5BAC  36 80        ld (hl),80 */
    c->pc = 0x5BACu;
    WR8(bb_get_hl(c), 0x80u);
    /* 5BAE  21 5D E7     ld hl,E75D */
    c->pc = 0x5BAEu;
    bb_set_hl(c, 0xE75Du);
    /* 5BB1  36 3C        ld (hl),3C */
    c->pc = 0x5BB1u;
    WR8(bb_get_hl(c), 0x3Cu);
    /* 5BB3  11 BE E5     ld de,E5BE */
    c->pc = 0x5BB3u;
    bb_set_de(c, 0xE5BEu);
    /* 5BB6  21 45 E7     ld hl,E745 */
    c->pc = 0x5BB6u;
    bb_set_hl(c, 0xE745u);
    /* 5BB9  0E 01        ld c,01 */
    c->pc = 0x5BB9u;
    c->c = 0x01u;
    /* 5BBB  CD 11 5C     call 5C11 */
    c->pc = 0x5BBBu;
    bb_push16(c, 0x5BBEu);
    bb_call(c, 0x5C11u);
    /* 5BBE  13           inc de */
    c->pc = 0x5BBEu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 5BBF  0E 02        ld c,02 */
    c->pc = 0x5BBFu;
    c->c = 0x02u;
    /* 5BC1  CD 11 5C     call 5C11 */
    c->pc = 0x5BC1u;
    bb_push16(c, 0x5BC4u);
    bb_call(c, 0x5C11u);
    /* 5BC4  13           inc de */
    c->pc = 0x5BC4u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 5BC5  0E 03        ld c,03 */
    c->pc = 0x5BC5u;
    c->c = 0x03u;
    /* 5BC7  CD 11 5C     call 5C11 */
    c->pc = 0x5BC7u;
    bb_push16(c, 0x5BCAu);
    bb_call(c, 0x5C11u);
    /* 5BCA  13           inc de */
    c->pc = 0x5BCAu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 5BCB  0E 04        ld c,04 */
    c->pc = 0x5BCBu;
    c->c = 0x04u;
    /* 5BCD  CD 11 5C     call 5C11 */
    c->pc = 0x5BCDu;
    bb_push16(c, 0x5BD0u);
    bb_call(c, 0x5C11u);
    /* 5BD0  DD 21 6C E7  ld ix,E76C */
    c->pc = 0x5BD0u;
    c->ix = 0xE76Cu;
    /* 5BD4  AF           xor a,a */
    c->pc = 0x5BD4u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 5BD5  11 00 00     ld de,0000 */
    c->pc = 0x5BD5u;
    bb_set_de(c, 0x0000u);
L5BD8:
    /* 5BD8  F5           push af */
    c->pc = 0x5BD8u;
    bb_push16(c, bb_get_af(c));
    /* 5BD9  DD 77 1D     ld (ix+1D),a */
    c->pc = 0x5BD9u;
    WR8(bb_index16(c->ix, 29), c->a);
    /* 5BDC  87           add a,a */
    c->pc = 0x5BDCu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5BDD  87           add a,a */
    c->pc = 0x5BDDu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5BDE  21 0D E2     ld hl,E20D */
    c->pc = 0x5BDEu;
    bb_set_hl(c, 0xE20Du);
    /* 5BE1  CD 89 0D     call 0D89 */
    c->pc = 0x5BE1u;
    bb_push16(c, 0x5BE4u);
    bb_call(c, 0x0D89u);
    /* 5BE4  DD 75 03     ld (ix+03),l */
    c->pc = 0x5BE4u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 5BE7  DD 74 04     ld (ix+04),h */
    c->pc = 0x5BE7u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 5BEA  23           inc hl */
    c->pc = 0x5BEAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5BEB  7A           ld a,d */
    c->pc = 0x5BEBu;
    c->a = c->d;
    /* 5BEC  CD 6C 0D     call 0D6C */
    c->pc = 0x5BECu;
    bb_push16(c, 0x5BEFu);
    bb_call(c, 0x0D6Cu);
    /* 5BEF  B3           or a,e */
    c->pc = 0x5BEFu;
    c->a = bb_or8(c, c->a, c->e);
    /* 5BF0  77           ld (hl),a */
    c->pc = 0x5BF0u;
    WR8(bb_get_hl(c), c->a);
    /* 5BF1  DD 77 07     ld (ix+07),a */
    c->pc = 0x5BF1u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 5BF4  14           inc d */
    c->pc = 0x5BF4u;
    c->d = bb_inc8(c, c->d);
    /* 5BF5  7A           ld a,d */
    c->pc = 0x5BF5u;
    c->a = c->d;
    /* 5BF6  FE 04        cp a,04 */
    c->pc = 0x5BF6u;
    bb_cp8(c, c->a, 0x04u);
    /* 5BF8  20 03        jr nz,5BFD */
    c->pc = 0x5BF8u;
    if (!(c->f & BB_F_Z)) goto L5BFD;
    /* 5BFA  16 00        ld d,00 */
    c->pc = 0x5BFAu;
    c->d = 0x00u;
    /* 5BFC  1C           inc e */
    c->pc = 0x5BFCu;
    c->e = bb_inc8(c, c->e);
L5BFD:
    /* 5BFD  23           inc hl */
    c->pc = 0x5BFDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5BFE  23           inc hl */
    c->pc = 0x5BFEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5BFF  36 12        ld (hl),12 */
    c->pc = 0x5BFFu;
    WR8(bb_get_hl(c), 0x12u);
    /* 5C01  EB           ex de,hl */
    c->pc = 0x5C01u;
    bb_ex_de_hl(c);
    /* 5C02  11 28 00     ld de,0028 */
    c->pc = 0x5C02u;
    bb_set_de(c, 0x0028u);
    /* 5C05  DD 19        add ix,de */
    c->pc = 0x5C05u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 5C07  EB           ex de,hl */
    c->pc = 0x5C07u;
    bb_ex_de_hl(c);
    /* 5C08  F1           pop af */
    c->pc = 0x5C08u;
    bb_set_af(c, bb_pop16(c));
    /* 5C09  3C           inc a */
    c->pc = 0x5C09u;
    c->a = bb_inc8(c, c->a);
    /* 5C0A  21 6B E7     ld hl,E76B */
    c->pc = 0x5C0Au;
    bb_set_hl(c, 0xE76Bu);
    /* 5C0D  BE           cp a,(hl) */
    c->pc = 0x5C0Du;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 5C0E  20 C8        jr nz,5BD8 */
    c->pc = 0x5C0Eu;
    if (!(c->f & BB_F_Z)) goto L5BD8;
    /* 5C10  C9           ret */
    c->pc = 0x5C10u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_5C11(bb_cpu *c)
{
    /* 5C11  1A           ld a,(de) */
    c->pc = 0x5C11u;
    c->a = RD8(bb_get_de(c));
    /* 5C12  B7           or a,a */
    c->pc = 0x5C12u;
    c->a = bb_or8(c, c->a, c->a);
    /* 5C13  C8           ret z */
    c->pc = 0x5C13u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5C14  47           ld b,a */
    c->pc = 0x5C14u;
    c->b = c->a;
L5C15:
    /* 5C15  71           ld (hl),c */
    c->pc = 0x5C15u;
    WR8(bb_get_hl(c), c->c);
    /* 5C16  23           inc hl */
    c->pc = 0x5C16u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5C17  10 FC        djnz 5C15 */
    c->pc = 0x5C17u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L5C15;
    /* 5C19  D9           exx */
    c->pc = 0x5C19u;
    bb_exx(c);
    /* 5C1A  06 03        ld b,03 */
    c->pc = 0x5C1Au;
    c->b = 0x03u;
    /* 5C1C  AF           xor a,a */
    c->pc = 0x5C1Cu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 5C1D  21 00 00     ld hl,0000 */
    c->pc = 0x5C1Du;
    bb_set_hl(c, 0x0000u);
L5C20:
    /* 5C20  86           add a,(hl) */
    c->pc = 0x5C20u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 5C21  23           inc hl */
    c->pc = 0x5C21u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5C22  10 FC        djnz 5C20 */
    c->pc = 0x5C22u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L5C20;
    /* 5C24  D6 3E        sub a,3E */
    c->pc = 0x5C24u;
    c->a = bb_sub8(c, c->a, 0x3Eu, 0u);
    /* 5C26  28 01        jr z,5C29 */
    c->pc = 0x5C26u;
    if ((c->f & BB_F_Z)) goto L5C29;
    /* 5C28  E3           ex (sp),hl */
    c->pc = 0x5C28u;
    bb_ex_sp_hl(c);
L5C29:
    /* 5C29  D9           exx */
    c->pc = 0x5C29u;
    bb_exx(c);
    /* 5C2A  C9           ret */
    c->pc = 0x5C2Au;
    c->pc = bb_pop16(c);
    return;
}

