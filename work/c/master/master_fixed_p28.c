/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  28
 * FUNCTIONS: 24 (direct 23, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_5F21(bb_cpu *c)
{
    /* 5F21  60           ld h,b */
    c->pc = 0x5F21u;
    c->h = c->b;
    /* 5F22  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x5F22u;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 5F25  A7           and a,a */
    c->pc = 0x5F25u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5F26  FA 7B 5F     jp m,5F7B */
    c->pc = 0x5F26u;
    if ((c->f & BB_F_S)) {
        bb_call(c, 0x5F7Bu);
        return;
    }
}


void m_sub_604C(bb_cpu *c)
{
    /* 604C  DD 7E 16     ld a,(ix+16) */
    c->pc = 0x604Cu;
    c->a = RD8(bb_index16(c->ix, 22));
    /* 604F  32 D6 E5     ld (E5D6),a */
    c->pc = 0x604Fu;
    WR8(0xE5D6u, c->a);
    /* 6052  C3 B3 2F     jp 2FB3 */
    c->pc = 0x6052u;
    bb_call(c, 0x2FB3u);
    return;
}


void m_sub_6065(bb_cpu *c)
{
    /* 6065  3A 2C EB     ld a,(EB2C) */
    c->pc = 0x6065u;
    c->a = RD8(0xEB2Cu);
    /* 6068  A7           and a,a */
    c->pc = 0x6068u;
    c->a = bb_and8(c, c->a, c->a);
    /* 6069  20 10        jr nz,607B */
    c->pc = 0x6069u;
    if (!(c->f & BB_F_Z)) goto L607B;
    /* 606B  21 2F EB     ld hl,EB2F */
    c->pc = 0x606Bu;
    bb_set_hl(c, 0xEB2Fu);
    /* 606E  36 00        ld (hl),00 */
    c->pc = 0x606Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 6070  21 42 26     ld hl,2642 */
    c->pc = 0x6070u;
    bb_set_hl(c, 0x2642u);
    /* 6073  22 2D EB     ld (EB2D),hl */
    c->pc = 0x6073u;
    bb_write16(c, 0xEB2Du, bb_get_hl(c));
    /* 6076  21 2C EB     ld hl,EB2C */
    c->pc = 0x6076u;
    bb_set_hl(c, 0xEB2Cu);
    /* 6079  36 01        ld (hl),01 */
    c->pc = 0x6079u;
    WR8(bb_get_hl(c), 0x01u);
L607B:
    /* 607B  ED 5B 2D EB  ld de,(EB2D) */
    c->pc = 0x607Bu;
    bb_set_de(c, bb_read16(c, 0xEB2Du));
    /* 607F  1A           ld a,(de) */
    c->pc = 0x607Fu;
    c->a = RD8(bb_get_de(c));
    /* 6080  21 2F EB     ld hl,EB2F */
    c->pc = 0x6080u;
    bb_set_hl(c, 0xEB2Fu);
    /* 6083  86           add a,(hl) */
    c->pc = 0x6083u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 6084  77           ld (hl),a */
    c->pc = 0x6084u;
    WR8(bb_get_hl(c), c->a);
    /* 6085  13           inc de */
    c->pc = 0x6085u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 6086  13           inc de */
    c->pc = 0x6086u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 6087  21 1C 73     ld hl,731C */
    c->pc = 0x6087u;
    bb_set_hl(c, 0x731Cu);
    /* 608A  B7           or a,a */
    c->pc = 0x608Au;
    c->a = bb_or8(c, c->a, c->a);
    /* 608B  ED 52        sbc hl,de */
    c->pc = 0x608Bu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 608D  28 05        jr z,6094 */
    c->pc = 0x608Du;
    if ((c->f & BB_F_Z)) goto L6094;
    /* 608F  ED 53 2D EB  ld (EB2D),de */
    c->pc = 0x608Fu;
    bb_write16(c, 0xEB2Du, bb_get_de(c));
    /* 6093  C9           ret */
    c->pc = 0x6093u;
    c->pc = bb_pop16(c);
    return;
L6094:
    /* 6094  21 2C EB     ld hl,EB2C */
    c->pc = 0x6094u;
    bb_set_hl(c, 0xEB2Cu);
    /* 6097  36 00        ld (hl),00 */
    c->pc = 0x6097u;
    WR8(bb_get_hl(c), 0x00u);
    /* 6099  3A 30 EB     ld a,(EB30) */
    c->pc = 0x6099u;
    c->a = RD8(0xEB30u);
    /* 609C  21 2F EB     ld hl,EB2F */
    c->pc = 0x609Cu;
    bb_set_hl(c, 0xEB2Fu);
    /* 609F  BE           cp a,(hl) */
    c->pc = 0x609Fu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 60A0  C8           ret z */
    c->pc = 0x60A0u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 60A1  F5           push af */
    c->pc = 0x60A1u;
    bb_push16(c, bb_get_af(c));
    /* 60A2  DD 7E 16     ld a,(ix+16) */
    c->pc = 0x60A2u;
    c->a = RD8(bb_index16(c->ix, 22));
    /* 60A5  DD 77 0E     ld (ix+0E),a */
    c->pc = 0x60A5u;
    WR8(bb_index16(c->ix, 14), c->a);
    /* 60A8  C9           ret */
    c->pc = 0x60A8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_60A2(bb_cpu *c)
{
    /* 60A2  DD 7E 16     ld a,(ix+16) */
    c->pc = 0x60A2u;
    c->a = RD8(bb_index16(c->ix, 22));
    /* 60A5  DD 77 0E     ld (ix+0E),a */
    c->pc = 0x60A5u;
    WR8(bb_index16(c->ix, 14), c->a);
    /* 60A8  C9           ret */
    c->pc = 0x60A8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_60B6(bb_cpu *c)
{
    /* 60B6  DD 35 0C     dec (ix+0C) */
    c->pc = 0x60B6u;
    WR8(bb_index16(c->ix, 12), bb_dec8(c, RD8(bb_index16(c->ix, 12))));
    /* 60B9  C2 CE 60     jp nz,60CE */
    c->pc = 0x60B9u;
    if (!(c->f & BB_F_Z)) goto L60CE;
    /* 60BC  DD 36 0C 3C  ld (ix+0C),3C */
    c->pc = 0x60BCu;
    WR8(bb_index16(c->ix, 12), 0x3Cu);
    /* 60C0  DD 35 0D     dec (ix+0D) */
    c->pc = 0x60C0u;
    WR8(bb_index16(c->ix, 13), bb_dec8(c, RD8(bb_index16(c->ix, 13))));
    /* 60C3  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x60C3u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 60C6  FE FF        cp a,FF */
    c->pc = 0x60C6u;
    bb_cp8(c, c->a, 0xFFu);
    /* 60C8  C0           ret nz */
    c->pc = 0x60C8u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 60C9  DD 36 0E FF  ld (ix+0E),FF */
    c->pc = 0x60C9u;
    WR8(bb_index16(c->ix, 14), 0xFFu);
    /* 60CD  C9           ret */
    c->pc = 0x60CDu;
    c->pc = bb_pop16(c);
    return;
L60CE:
    /* 60CE  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x60CEu;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 60D1  FE 04        cp a,04 */
    c->pc = 0x60D1u;
    bb_cp8(c, c->a, 0x04u);
    /* 60D3  D0           ret nc */
    c->pc = 0x60D3u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 60D4  B7           or a,a */
    c->pc = 0x60D4u;
    c->a = bb_or8(c, c->a, c->a);
    /* 60D5  28 0B        jr z,60E2 */
    c->pc = 0x60D5u;
    if ((c->f & BB_F_Z)) goto L60E2;
    /* 60D7  21 EF 60     ld hl,60EF */
    c->pc = 0x60D7u;
    bb_set_hl(c, 0x60EFu);
    /* 60DA  CD 89 0D     call 0D89 */
    c->pc = 0x60DAu;
    bb_push16(c, 0x60DDu);
    bb_call(c, 0x0D89u);
    /* 60DD  7E           ld a,(hl) */
    c->pc = 0x60DDu;
    c->a = RD8(bb_get_hl(c));
    /* 60DE  DD 77 0E     ld (ix+0E),a */
    c->pc = 0x60DEu;
    WR8(bb_index16(c->ix, 14), c->a);
    /* 60E1  C9           ret */
    c->pc = 0x60E1u;
    c->pc = bb_pop16(c);
    return;
L60E2:
    /* 60E2  3E 02        ld a,02 */
    c->pc = 0x60E2u;
    c->a = 0x02u;
    /* 60E4  DD CB 0C 56  bit 2,(ix+0C) */
    c->pc = 0x60E4u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 12)), (uint8_t)(bb_index16(c->ix, 12) >> 8));
    /* 60E8  28 01        jr z,60EB */
    c->pc = 0x60E8u;
    if ((c->f & BB_F_Z)) goto L60EB;
    /* 60EA  3C           inc a */
    c->pc = 0x60EAu;
    c->a = bb_inc8(c, c->a);
L60EB:
    /* 60EB  DD 77 0E     ld (ix+0E),a */
    c->pc = 0x60EBu;
    WR8(bb_index16(c->ix, 14), c->a);
    /* 60EE  C9           ret */
    c->pc = 0x60EEu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_60F3(bb_cpu *c)
{
    /* 60F3  3A 5B E7     ld a,(E75B) */
    c->pc = 0x60F3u;
    c->a = RD8(0xE75Bu);
    /* 60F6  FE 14        cp a,14 */
    c->pc = 0x60F6u;
    bb_cp8(c, c->a, 0x14u);
    /* 60F8  D8           ret c */
    c->pc = 0x60F8u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 60F9  21 55 E7     ld hl,E755 */
    c->pc = 0x60F9u;
    bb_set_hl(c, 0xE755u);
    /* 60FC  7E           ld a,(hl) */
    c->pc = 0x60FCu;
    c->a = RD8(bb_get_hl(c));
    /* 60FD  A7           and a,a */
    c->pc = 0x60FDu;
    c->a = bb_and8(c, c->a, c->a);
    /* 60FE  C0           ret nz */
    c->pc = 0x60FEu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 60FF  36 02        ld (hl),02 */
    c->pc = 0x60FFu;
    WR8(bb_get_hl(c), 0x02u);
    /* 6101  C9           ret */
    c->pc = 0x6101u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_6102(bb_cpu *c)
{
    /* 6102  3A 4B E6     ld a,(E64B) */
    c->pc = 0x6102u;
    c->a = RD8(0xE64Bu);
    /* 6105  FE 63        cp a,63 */
    c->pc = 0x6105u;
    bb_cp8(c, c->a, 0x63u);
    /* 6107  28 07        jr z,6110 */
    c->pc = 0x6107u;
    if ((c->f & BB_F_Z)) goto L6110;
    /* 6109  21 55 E7     ld hl,E755 */
    c->pc = 0x6109u;
    bb_set_hl(c, 0xE755u);
    /* 610C  7E           ld a,(hl) */
    c->pc = 0x610Cu;
    c->a = RD8(bb_get_hl(c));
    /* 610D  A7           and a,a */
    c->pc = 0x610Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 610E  20 02        jr nz,6112 */
    c->pc = 0x610Eu;
    if (!(c->f & BB_F_Z)) goto L6112;
L6110:
    /* 6110  AF           xor a,a */
    c->pc = 0x6110u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 6111  C9           ret */
    c->pc = 0x6111u;
    c->pc = bb_pop16(c);
    return;
L6112:
    /* 6112  35           dec (hl) */
    c->pc = 0x6112u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 6113  37           scf */
    c->pc = 0x6113u;
    bb_scf(c);
    /* 6114  C9           ret */
    c->pc = 0x6114u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_6115(bb_cpu *c)
{
    /* 6115  DD 34 25     inc (ix+25) */
    c->pc = 0x6115u;
    WR8(bb_index16(c->ix, 37), bb_inc8(c, RD8(bb_index16(c->ix, 37))));
    /* 6118  DD 7E 25     ld a,(ix+25) */
    c->pc = 0x6118u;
    c->a = RD8(bb_index16(c->ix, 37));
    /* 611B  FE 06        cp a,06 */
    c->pc = 0x611Bu;
    bb_cp8(c, c->a, 0x06u);
    /* 611D  38 08        jr c,6127 */
    c->pc = 0x611Du;
    if ((c->f & BB_F_C)) goto L6127;
    /* 611F  DD 36 25 00  ld (ix+25),00 */
    c->pc = 0x611Fu;
    WR8(bb_index16(c->ix, 37), 0x00u);
    /* 6123  DD 36 1B 00  ld (ix+1B),00 */
    c->pc = 0x6123u;
    WR8(bb_index16(c->ix, 27), 0x00u);
L6127:
    /* 6127  CD B6 60     call 60B6 */
    c->pc = 0x6127u;
    bb_push16(c, 0x612Au);
    bb_call(c, 0x60B6u);
    /* 612A  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x612Au;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 612D  21 40 61     ld hl,6140 */
    c->pc = 0x612Du;
    bb_set_hl(c, 0x6140u);
    /* 6130  CD 89 0D     call 0D89 */
    c->pc = 0x6130u;
    bb_push16(c, 0x6133u);
    bb_call(c, 0x0D89u);
    /* 6133  DD 7E 1B     ld a,(ix+1B) */
    c->pc = 0x6133u;
    c->a = RD8(bb_index16(c->ix, 27));
    /* 6136  86           add a,(hl) */
    c->pc = 0x6136u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 6137  47           ld b,a */
    c->pc = 0x6137u;
    c->b = c->a;
    /* 6138  0E 1C        ld c,1C */
    c->pc = 0x6138u;
    c->c = 0x1Cu;
    /* 613A  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x613Au;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 613D  C3 7D 14     jp 147D */
    c->pc = 0x613Du;
    bb_call(c, 0x147Du);
    return;
}


void m_sub_6138(bb_cpu *c)
{
    /* 6138  0E 1C        ld c,1C */
    c->pc = 0x6138u;
    c->c = 0x1Cu;
    /* 613A  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x613Au;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 613D  C3 7D 14     jp 147D */
    c->pc = 0x613Du;
    bb_call(c, 0x147Du);
    return;
}


void m_sub_6144(bb_cpu *c)
{
L6144:
    /* 6144  3A 76 FC     ld a,(FC76) */
    c->pc = 0x6144u;
    c->a = RD8(0xFC76u);
    /* 6147  21 CE 11     ld hl,11CE */
    c->pc = 0x6147u;
    bb_set_hl(c, 0x11CEu);
    /* 614A  CD A7 0D     call 0DA7 */
    c->pc = 0x614Au;
    bb_push16(c, 0x614Du);
    bb_call(c, 0x0DA7u);
    /* 614D  DD 7E 24     ld a,(ix+24) */
    c->pc = 0x614Du;
    c->a = RD8(bb_index16(c->ix, 36));
    /* 6150  CD 84 0D     call 0D84 */
    c->pc = 0x6150u;
    bb_push16(c, 0x6153u);
    bb_call(c, 0x0D84u);
    /* 6153  1A           ld a,(de) */
    c->pc = 0x6153u;
    c->a = RD8(bb_get_de(c));
    /* 6154  B7           or a,a */
    c->pc = 0x6154u;
    c->a = bb_or8(c, c->a, c->a);
    /* 6155  F2 5E 61     jp p,615E */
    c->pc = 0x6155u;
    if (!(c->f & BB_F_S)) goto L615E;
    /* 6158  DD 36 24 00  ld (ix+24),00 */
    c->pc = 0x6158u;
    WR8(bb_index16(c->ix, 36), 0x00u);
    /* 615C  18 E6        jr 6144 */
    c->pc = 0x615Cu;
    goto L6144;
L615E:
    /* 615E  DD 77 23     ld (ix+23),a */
    c->pc = 0x615Eu;
    WR8(bb_index16(c->ix, 35), c->a);
    /* 6161  DD 34 24     inc (ix+24) */
    c->pc = 0x6161u;
    WR8(bb_index16(c->ix, 36), bb_inc8(c, RD8(bb_index16(c->ix, 36))));
    /* 6164  DD 7E 23     ld a,(ix+23) */
    c->pc = 0x6164u;
    c->a = RD8(bb_index16(c->ix, 35));
    /* 6167  B7           or a,a */
    c->pc = 0x6167u;
    c->a = bb_or8(c, c->a, c->a);
    /* 6168  C8           ret z */
    c->pc = 0x6168u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6169  47           ld b,a */
    c->pc = 0x6169u;
    c->b = c->a;
L616A:
    /* 616A  C5           push bc */
    c->pc = 0x616Au;
    bb_push16(c, bb_get_bc(c));
    /* 616B  CD 37 15     call 1537 */
    c->pc = 0x616Bu;
    bb_push16(c, 0x616Eu);
    bb_call(c, 0x1537u);
    /* 616E  CD 75 61     call 6175 */
    c->pc = 0x616Eu;
    bb_push16(c, 0x6171u);
    bb_call(c, 0x6175u);
    /* 6171  C1           pop bc */
    c->pc = 0x6171u;
    bb_set_bc(c, bb_pop16(c));
    /* 6172  10 F6        djnz 616A */
    c->pc = 0x6172u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L616A;
    /* 6174  C9           ret */
    c->pc = 0x6174u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x6175
 * PROBLEM:  indirect jump at 0x617F has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 1 block(s), 5 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   6175  DD 7E 0A     ld a,(ix+0A)
 *   6178  21 F4 61     ld hl,61F4
 *   617B  CD A7 0D     call 0DA7
 *   617E  EB           ex de,hl
 *   617F  E9           jp (hl)
 */
void m_sub_6175(bb_cpu *c)
{
    /* 6175  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x6175u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 6178  21 F4 61     ld hl,61F4 */
    c->pc = 0x6178u;
    bb_set_hl(c, 0x61F4u);
    /* 617B  CD A7 0D     call 0DA7 */
    c->pc = 0x617Bu;
    bb_push16(c, 0x617Eu);
    bb_call(c, 0x0DA7u);
    /* 617E  EB           ex de,hl */
    c->pc = 0x617Eu;
    bb_ex_de_hl(c);
    /* 617F  E9           jp (hl) */
    c->pc = 0x617Fu;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}


void m_sub_6180(bb_cpu *c)
{
    /* 6180  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x6180u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 6183  E6 07        and a,07 */
    c->pc = 0x6183u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 6185  C2 8C 61     jp nz,618C */
    c->pc = 0x6185u;
    if (!(c->f & BB_F_Z)) goto L618C;
    /* 6188  CD E4 61     call 61E4 */
    c->pc = 0x6188u;
    bb_push16(c, 0x618Bu);
    bb_call(c, 0x61E4u);
    /* 618B  C0           ret nz */
    c->pc = 0x618Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L618C:
    /* 618C  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x618Cu;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 618F  DD 66 04     ld h,(ix+04) */
    c->pc = 0x618Fu;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 6192  23           inc hl */
    c->pc = 0x6192u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6193  23           inc hl */
    c->pc = 0x6193u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6194  34           inc (hl) */
    c->pc = 0x6194u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 6195  DD 36 0F 01  ld (ix+0F),01 */
    c->pc = 0x6195u;
    WR8(bb_index16(c->ix, 15), 0x01u);
    /* 6199  C9           ret */
    c->pc = 0x6199u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_619A(bb_cpu *c)
{
    /* 619A  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x619Au;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 619D  E6 07        and a,07 */
    c->pc = 0x619Du;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 619F  C2 A6 61     jp nz,61A6 */
    c->pc = 0x619Fu;
    if (!(c->f & BB_F_Z)) goto L61A6;
    /* 61A2  CD E4 61     call 61E4 */
    c->pc = 0x61A2u;
    bb_push16(c, 0x61A5u);
    bb_call(c, 0x61E4u);
    /* 61A5  C0           ret nz */
    c->pc = 0x61A5u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L61A6:
    /* 61A6  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x61A6u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 61A9  DD 66 04     ld h,(ix+04) */
    c->pc = 0x61A9u;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 61AC  23           inc hl */
    c->pc = 0x61ACu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 61AD  23           inc hl */
    c->pc = 0x61ADu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 61AE  35           dec (hl) */
    c->pc = 0x61AEu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 61AF  DD 36 0F 03  ld (ix+0F),03 */
    c->pc = 0x61AFu;
    WR8(bb_index16(c->ix, 15), 0x03u);
    /* 61B3  C9           ret */
    c->pc = 0x61B3u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_61B4(bb_cpu *c)
{
    /* 61B4  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x61B4u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 61B7  E6 07        and a,07 */
    c->pc = 0x61B7u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 61B9  C2 C0 61     jp nz,61C0 */
    c->pc = 0x61B9u;
    if (!(c->f & BB_F_Z)) goto L61C0;
    /* 61BC  CD E4 61     call 61E4 */
    c->pc = 0x61BCu;
    bb_push16(c, 0x61BFu);
    bb_call(c, 0x61E4u);
    /* 61BF  C0           ret nz */
    c->pc = 0x61BFu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L61C0:
    /* 61C0  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x61C0u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 61C3  DD 66 04     ld h,(ix+04) */
    c->pc = 0x61C3u;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 61C6  34           inc (hl) */
    c->pc = 0x61C6u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 61C7  DD 36 0F 00  ld (ix+0F),00 */
    c->pc = 0x61C7u;
    WR8(bb_index16(c->ix, 15), 0x00u);
    /* 61CB  C9           ret */
    c->pc = 0x61CBu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_61CC(bb_cpu *c)
{
    /* 61CC  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x61CCu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 61CF  E6 07        and a,07 */
    c->pc = 0x61CFu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 61D1  C2 D8 61     jp nz,61D8 */
    c->pc = 0x61D1u;
    if (!(c->f & BB_F_Z)) goto L61D8;
    /* 61D4  CD E4 61     call 61E4 */
    c->pc = 0x61D4u;
    bb_push16(c, 0x61D7u);
    bb_call(c, 0x61E4u);
    /* 61D7  C0           ret nz */
    c->pc = 0x61D7u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L61D8:
    /* 61D8  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x61D8u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 61DB  DD 66 04     ld h,(ix+04) */
    c->pc = 0x61DBu;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 61DE  35           dec (hl) */
    c->pc = 0x61DEu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 61DF  DD 36 0F 02  ld (ix+0F),02 */
    c->pc = 0x61DFu;
    WR8(bb_index16(c->ix, 15), 0x02u);
    /* 61E3  C9           ret */
    c->pc = 0x61E3u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_61E3(bb_cpu *c)
{
    /* 61E3  C9           ret */
    c->pc = 0x61E3u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_61E4(bb_cpu *c)
{
    /* 61E4  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x61E4u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 61E7  DD 66 02     ld h,(ix+02) */
    c->pc = 0x61E7u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 61EA  CD 4C 17     call 174C */
    c->pc = 0x61EAu;
    bb_push16(c, 0x61EDu);
    bb_call(c, 0x174Cu);
    /* 61ED  DD BE 0A     cp a,(ix+0A) */
    c->pc = 0x61EDu;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 10)));
    /* 61F0  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x61F0u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 61F3  C9           ret */
    c->pc = 0x61F3u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_6214(bb_cpu *c)
{
    /* 6214  3A 76 FC     ld a,(FC76) */
    c->pc = 0x6214u;
    c->a = RD8(0xFC76u);
    /* 6217  21 2A 62     ld hl,622A */
    c->pc = 0x6217u;
    bb_set_hl(c, 0x622Au);
    /* 621A  CD 89 0D     call 0D89 */
    c->pc = 0x621Au;
    bb_push16(c, 0x621Du);
    bb_call(c, 0x0D89u);
    /* 621D  ED 5F        ld a,r */
    c->pc = 0x621Du;
    bb_ld_ar(c);
    /* 621F  E6 07        and a,07 */
    c->pc = 0x621Fu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 6221  86           add a,(hl) */
    c->pc = 0x6221u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 6222  DD 77 0D     ld (ix+0D),a */
    c->pc = 0x6222u;
    WR8(bb_index16(c->ix, 13), c->a);
    /* 6225  DD 36 0C 01  ld (ix+0C),01 */
    c->pc = 0x6225u;
    WR8(bb_index16(c->ix, 12), 0x01u);
    /* 6229  C9           ret */
    c->pc = 0x6229u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_622A(bb_cpu *c)
{
    /* 622A  01 08 08     ld bc,0808 */
    c->pc = 0x622Au;
    bb_set_bc(c, 0x0808u);
    /* 622D  08           ex af,af' */
    c->pc = 0x622Du;
    bb_ex_af(c);
    /* 622E  08           ex af,af' */
    c->pc = 0x622Eu;
    bb_ex_af(c);
    /* 622F  08           ex af,af' */
    c->pc = 0x622Fu;
    bb_ex_af(c);
    /* 6230  08           ex af,af' */
    c->pc = 0x6230u;
    bb_ex_af(c);
    /* 6231  08           ex af,af' */
    c->pc = 0x6231u;
    bb_ex_af(c);
    /* 6232  07           rlca */
    c->pc = 0x6232u;
    bb_rlca(c);
    /* 6233  07           rlca */
    c->pc = 0x6233u;
    bb_rlca(c);
    /* 6234  07           rlca */
    c->pc = 0x6234u;
    bb_rlca(c);
    /* 6235  07           rlca */
    c->pc = 0x6235u;
    bb_rlca(c);
    /* 6236  07           rlca */
    c->pc = 0x6236u;
    bb_rlca(c);
    /* 6237  07           rlca */
    c->pc = 0x6237u;
    bb_rlca(c);
    /* 6238  06 06        ld b,06 */
    c->pc = 0x6238u;
    c->b = 0x06u;
    /* 623A  06 06        ld b,06 */
    c->pc = 0x623Au;
    c->b = 0x06u;
    /* 623C  06 05        ld b,05 */
    c->pc = 0x623Cu;
    c->b = 0x05u;
    /* 623E  05           dec b */
    c->pc = 0x623Eu;
    c->b = bb_dec8(c, c->b);
    /* 623F  05           dec b */
    c->pc = 0x623Fu;
    c->b = bb_dec8(c, c->b);
    /* 6240  05           dec b */
    c->pc = 0x6240u;
    c->b = bb_dec8(c, c->b);
    /* 6241  05           dec b */
    c->pc = 0x6241u;
    c->b = bb_dec8(c, c->b);
    /* 6242  04           inc b */
    c->pc = 0x6242u;
    c->b = bb_inc8(c, c->b);
    /* 6243  04           inc b */
    c->pc = 0x6243u;
    c->b = bb_inc8(c, c->b);
    /* 6244  04           inc b */
    c->pc = 0x6244u;
    c->b = bb_inc8(c, c->b);
    /* 6245  04           inc b */
    c->pc = 0x6245u;
    c->b = bb_inc8(c, c->b);
    /* 6246  03           inc bc */
    c->pc = 0x6246u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 6247  03           inc bc */
    c->pc = 0x6247u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 6248  03           inc bc */
    c->pc = 0x6248u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x622Au, "control falls off the recovered function");
    return;
}


void m_sub_6249(bb_cpu *c)
{
    /* 6249  21 9B E5     ld hl,E59B */
    c->pc = 0x6249u;
    bb_set_hl(c, 0xE59Bu);
    /* 624C  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x624Cu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 624F  FE F8        cp a,F8 */
    c->pc = 0x624Fu;
    bb_cp8(c, c->a, 0xF8u);
    /* 6251  D2 6C 62     jp nc,626C */
    c->pc = 0x6251u;
    if (!(c->f & BB_F_C)) goto L626C;
    /* 6254  FE 08        cp a,08 */
    c->pc = 0x6254u;
    bb_cp8(c, c->a, 0x08u);
    /* 6256  D0           ret nc */
    c->pc = 0x6256u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6257  DD CB 02 7E  bit 7,(ix+02) */
    c->pc = 0x6257u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 2)), (uint8_t)(bb_index16(c->ix, 2) >> 8));
    /* 625B  C2 65 62     jp nz,6265 */
    c->pc = 0x625Bu;
    if (!(c->f & BB_F_Z)) goto L6265;
    /* 625E  CB 56        bit 2,(hl) */
    c->pc = 0x625Eu;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 6260  CA 81 62     jp z,6281 */
    c->pc = 0x6260u;
    if ((c->f & BB_F_Z)) goto L6281;
    /* 6263  37           scf */
    c->pc = 0x6263u;
    bb_scf(c);
    /* 6264  C9           ret */
    c->pc = 0x6264u;
    c->pc = bb_pop16(c);
    return;
L6265:
    /* 6265  CB 46        bit 0,(hl) */
    c->pc = 0x6265u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 6267  CA 81 62     jp z,6281 */
    c->pc = 0x6267u;
    if ((c->f & BB_F_Z)) goto L6281;
    /* 626A  37           scf */
    c->pc = 0x626Au;
    bb_scf(c);
    /* 626B  C9           ret */
    c->pc = 0x626Bu;
    c->pc = bb_pop16(c);
    return;
L626C:
    /* 626C  DD CB 02 7E  bit 7,(ix+02) */
    c->pc = 0x626Cu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 2)), (uint8_t)(bb_index16(c->ix, 2) >> 8));
    /* 6270  C2 7A 62     jp nz,627A */
    c->pc = 0x6270u;
    if (!(c->f & BB_F_Z)) goto L627A;
    /* 6273  CB 76        bit 6,(hl) */
    c->pc = 0x6273u;
    bb_bit(c, 6u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 6275  C2 81 62     jp nz,6281 */
    c->pc = 0x6275u;
    if (!(c->f & BB_F_Z)) goto L6281;
    /* 6278  37           scf */
    c->pc = 0x6278u;
    bb_scf(c);
    /* 6279  C9           ret */
    c->pc = 0x6279u;
    c->pc = bb_pop16(c);
    return;
L627A:
    /* 627A  CB 66        bit 4,(hl) */
    c->pc = 0x627Au;
    bb_bit(c, 4u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 627C  C2 81 62     jp nz,6281 */
    c->pc = 0x627Cu;
    if (!(c->f & BB_F_Z)) goto L6281;
    /* 627F  37           scf */
    c->pc = 0x627Fu;
    bb_scf(c);
    /* 6280  C9           ret */
    c->pc = 0x6280u;
    c->pc = bb_pop16(c);
    return;
L6281:
    /* 6281  AF           xor a,a */
    c->pc = 0x6281u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 6282  C9           ret */
    c->pc = 0x6282u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_6283(bb_cpu *c)
{
    /* 6283  DD 7E 13     ld a,(ix+13) */
    c->pc = 0x6283u;
    c->a = RD8(bb_index16(c->ix, 19));
    /* 6286  A7           and a,a */
    c->pc = 0x6286u;
    c->a = bb_and8(c, c->a, c->a);
    /* 6287  28 34        jr z,62BD */
    c->pc = 0x6287u;
    if ((c->f & BB_F_Z)) goto L62BD;
    /* 6289  08           ex af,af' */
    c->pc = 0x6289u;
    bb_ex_af(c);
    /* 628A  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x628Au;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 628D  DD 66 04     ld h,(ix+04) */
    c->pc = 0x628Du;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 6290  7E           ld a,(hl) */
    c->pc = 0x6290u;
    c->a = RD8(bb_get_hl(c));
    /* 6291  DD 86 13     add a,(ix+13) */
    c->pc = 0x6291u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 19)), 0u);
    /* 6294  77           ld (hl),a */
    c->pc = 0x6294u;
    WR8(bb_get_hl(c), c->a);
    /* 6295  CD 37 15     call 1537 */
    c->pc = 0x6295u;
    bb_push16(c, 0x6298u);
    bb_call(c, 0x1537u);
    /* 6298  08           ex af,af' */
    c->pc = 0x6298u;
    bb_ex_af(c);
    /* 6299  FA A5 62     jp m,62A5 */
    c->pc = 0x6299u;
    if ((c->f & BB_F_S)) goto L62A5;
    /* 629C  CD 1F 16     call 161F */
    c->pc = 0x629Cu;
    bb_push16(c, 0x629Fu);
    bb_call(c, 0x161Fu);
    /* 629F  C2 B9 62     jp nz,62B9 */
    c->pc = 0x629Fu;
    if (!(c->f & BB_F_Z)) goto L62B9;
    /* 62A2  C3 AB 62     jp 62AB */
    c->pc = 0x62A2u;
    goto L62AB;
L62A5:
    /* 62A5  CD 6B 16     call 166B */
    c->pc = 0x62A5u;
    bb_push16(c, 0x62A8u);
    bb_call(c, 0x166Bu);
    /* 62A8  C2 B9 62     jp nz,62B9 */
    c->pc = 0x62A8u;
    if (!(c->f & BB_F_Z)) goto L62B9;
L62AB:
    /* 62AB  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x62ABu;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 62AE  DD 66 04     ld h,(ix+04) */
    c->pc = 0x62AEu;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 62B1  7E           ld a,(hl) */
    c->pc = 0x62B1u;
    c->a = RD8(bb_get_hl(c));
    /* 62B2  DD 96 13     sub a,(ix+13) */
    c->pc = 0x62B2u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 19)), 0u);
    /* 62B5  77           ld (hl),a */
    c->pc = 0x62B5u;
    WR8(bb_get_hl(c), c->a);
    /* 62B6  CD 37 15     call 1537 */
    c->pc = 0x62B6u;
    bb_push16(c, 0x62B9u);
    bb_call(c, 0x1537u);
L62B9:
    /* 62B9  DD 36 13 00  ld (ix+13),00 */
    c->pc = 0x62B9u;
    WR8(bb_index16(c->ix, 19), 0x00u);
L62BD:
    /* 62BD  DD 7E 14     ld a,(ix+14) */
    c->pc = 0x62BDu;
    c->a = RD8(bb_index16(c->ix, 20));
    /* 62C0  A7           and a,a */
    c->pc = 0x62C0u;
    c->a = bb_and8(c, c->a, c->a);
    /* 62C1  C8           ret z */
    c->pc = 0x62C1u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 62C2  08           ex af,af' */
    c->pc = 0x62C2u;
    bb_ex_af(c);
    /* 62C3  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x62C3u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 62C6  DD 66 04     ld h,(ix+04) */
    c->pc = 0x62C6u;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 62C9  23           inc hl */
    c->pc = 0x62C9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 62CA  23           inc hl */
    c->pc = 0x62CAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 62CB  7E           ld a,(hl) */
    c->pc = 0x62CBu;
    c->a = RD8(bb_get_hl(c));
    /* 62CC  DD 86 14     add a,(ix+14) */
    c->pc = 0x62CCu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 20)), 0u);
    /* 62CF  77           ld (hl),a */
    c->pc = 0x62CFu;
    WR8(bb_get_hl(c), c->a);
    /* 62D0  CD 37 15     call 1537 */
    c->pc = 0x62D0u;
    bb_push16(c, 0x62D3u);
    bb_call(c, 0x1537u);
    /* 62D3  08           ex af,af' */
    c->pc = 0x62D3u;
    bb_ex_af(c);
    /* 62D4  FA E0 62     jp m,62E0 */
    c->pc = 0x62D4u;
    if ((c->f & BB_F_S)) goto L62E0;
    /* 62D7  CD E9 15     call 15E9 */
    c->pc = 0x62D7u;
    bb_push16(c, 0x62DAu);
    bb_call(c, 0x15E9u);
    /* 62DA  C2 F6 62     jp nz,62F6 */
    c->pc = 0x62DAu;
    if (!(c->f & BB_F_Z)) goto L62F6;
    /* 62DD  C3 E6 62     jp 62E6 */
    c->pc = 0x62DDu;
    goto L62E6;
L62E0:
    /* 62E0  CD 04 16     call 1604 */
    c->pc = 0x62E0u;
    bb_push16(c, 0x62E3u);
    bb_call(c, 0x1604u);
    /* 62E3  C2 F6 62     jp nz,62F6 */
    c->pc = 0x62E3u;
    if (!(c->f & BB_F_Z)) goto L62F6;
L62E6:
    /* 62E6  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x62E6u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 62E9  DD 66 04     ld h,(ix+04) */
    c->pc = 0x62E9u;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 62EC  23           inc hl */
    c->pc = 0x62ECu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 62ED  23           inc hl */
    c->pc = 0x62EDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 62EE  7E           ld a,(hl) */
    c->pc = 0x62EEu;
    c->a = RD8(bb_get_hl(c));
    /* 62EF  DD 96 14     sub a,(ix+14) */
    c->pc = 0x62EFu;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 20)), 0u);
    /* 62F2  77           ld (hl),a */
    c->pc = 0x62F2u;
    WR8(bb_get_hl(c), c->a);
    /* 62F3  CD 37 15     call 1537 */
    c->pc = 0x62F3u;
    bb_push16(c, 0x62F6u);
    bb_call(c, 0x1537u);
L62F6:
    /* 62F6  DD 36 14 00  ld (ix+14),00 */
    c->pc = 0x62F6u;
    WR8(bb_index16(c->ix, 20), 0x00u);
    /* 62FA  C9           ret */
    c->pc = 0x62FAu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_62FB(bb_cpu *c)
{
    /* 62FB  FD 21 1C D5  ld iy,D51C */
    c->pc = 0x62FBu;
    c->iy = 0xD51Cu;
    /* 62FF  21 42 E7     ld hl,E742 */
    c->pc = 0x62FFu;
    bb_set_hl(c, 0xE742u);
    /* 6302  CD 0C 63     call 630C */
    c->pc = 0x6302u;
    bb_push16(c, 0x6305u);
    bb_call(c, 0x630Cu);
    /* 6305  FD 21 9C DC  ld iy,DC9C */
    c->pc = 0x6305u;
    c->iy = 0xDC9Cu;
    /* 6309  21 43 E7     ld hl,E743 */
    c->pc = 0x6309u;
    bb_set_hl(c, 0xE743u);
    /* 630C  7E           ld a,(hl) */
    c->pc = 0x630Cu;
    c->a = RD8(bb_get_hl(c));
    /* 630D  B7           or a,a */
    c->pc = 0x630Du;
    c->a = bb_or8(c, c->a, c->a);
    /* 630E  C8           ret z */
    c->pc = 0x630Eu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 630F  01 00 06     ld bc,0600 */
    c->pc = 0x630Fu;
    bb_set_bc(c, 0x0600u);
L6312:
    /* 6312  0F           rrca */
    c->pc = 0x6312u;
    bb_rrca(c);
    /* 6313  F5           push af */
    c->pc = 0x6313u;
    bb_push16(c, bb_get_af(c));
    /* 6314  C5           push bc */
    c->pc = 0x6314u;
    bb_push16(c, bb_get_bc(c));
    /* 6315  FD E5        push iy */
    c->pc = 0x6315u;
    bb_push16(c, c->iy);
    /* 6317  DC 22 63     call c,6322 */
    c->pc = 0x6317u;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0x631Au);
        bb_call(c, 0x6322u);
    }
    /* 631A  FD E1        pop iy */
    c->pc = 0x631Au;
    c->iy = bb_pop16(c);
    /* 631C  C1           pop bc */
    c->pc = 0x631Cu;
    bb_set_bc(c, bb_pop16(c));
    /* 631D  F1           pop af */
    c->pc = 0x631Du;
    bb_set_af(c, bb_pop16(c));
    /* 631E  0C           inc c */
    c->pc = 0x631Eu;
    c->c = bb_inc8(c, c->c);
    /* 631F  10 F1        djnz 6312 */
    c->pc = 0x631Fu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6312;
    /* 6321  C9           ret */
    c->pc = 0x6321u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_630C(bb_cpu *c)
{
    /* 630C  7E           ld a,(hl) */
    c->pc = 0x630Cu;
    c->a = RD8(bb_get_hl(c));
    /* 630D  B7           or a,a */
    c->pc = 0x630Du;
    c->a = bb_or8(c, c->a, c->a);
    /* 630E  C8           ret z */
    c->pc = 0x630Eu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void m_sub_6322(bb_cpu *c)
{
    /* 6322  79           ld a,c */
    c->pc = 0x6322u;
    c->a = c->c;
    /* 6323  87           add a,a */
    c->pc = 0x6323u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6324  87           add a,a */
    c->pc = 0x6324u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6325  5F           ld e,a */
    c->pc = 0x6325u;
    c->e = c->a;
    /* 6326  16 00        ld d,00 */
    c->pc = 0x6326u;
    c->d = 0x00u;
    /* 6328  FD 19        add iy,de */
    c->pc = 0x6328u;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 632A  C6 04        add a,04 */
    c->pc = 0x632Au;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 632C  1E 35        ld e,35 */
    c->pc = 0x632Cu;
    c->e = 0x35u;
    /* 632E  FD 77 00     ld (iy+00),a */
    c->pc = 0x632Eu;
    WR8(bb_index16(c->iy, 0), c->a);
    /* 6331  FD 73 01     ld (iy+01),e */
    c->pc = 0x6331u;
    WR8(bb_index16(c->iy, 1), c->e);
    /* 6334  3C           inc a */
    c->pc = 0x6334u;
    c->a = bb_inc8(c, c->a);
    /* 6335  FD 77 40     ld (iy+40),a */
    c->pc = 0x6335u;
    WR8(bb_index16(c->iy, 64), c->a);
    /* 6338  FD 73 41     ld (iy+41),e */
    c->pc = 0x6338u;
    WR8(bb_index16(c->iy, 65), c->e);
    /* 633B  3C           inc a */
    c->pc = 0x633Bu;
    c->a = bb_inc8(c, c->a);
    /* 633C  FD 77 02     ld (iy+02),a */
    c->pc = 0x633Cu;
    WR8(bb_index16(c->iy, 2), c->a);
    /* 633F  FD 73 03     ld (iy+03),e */
    c->pc = 0x633Fu;
    WR8(bb_index16(c->iy, 3), c->e);
    /* 6342  3C           inc a */
    c->pc = 0x6342u;
    c->a = bb_inc8(c, c->a);
    /* 6343  FD 77 42     ld (iy+42),a */
    c->pc = 0x6343u;
    WR8(bb_index16(c->iy, 66), c->a);
    /* 6346  FD 73 43     ld (iy+43),e */
    c->pc = 0x6346u;
    WR8(bb_index16(c->iy, 67), c->e);
    /* 6349  C9           ret */
    c->pc = 0x6349u;
    c->pc = bb_pop16(c);
    return;
}

