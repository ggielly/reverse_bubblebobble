/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  17
 * FUNCTIONS: 16 (direct 16, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_AA08(bb_cpu *c)
{
    /* AA08  CD CD AE     call AECD */
    c->pc = 0xAA08u;
    bb_push16(c, 0xAA0Bu);
    bb_call(c, 0xAECDu);
    /* AA0B  D0           ret nc */
    c->pc = 0xAA0Bu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AA0C  CD E2 AE     call AEE2 */
    c->pc = 0xAA0Cu;
    bb_push16(c, 0xAA0Fu);
    bb_call(c, 0xAEE2u);
    /* AA0F  D0           ret nc */
    c->pc = 0xAA0Fu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void m_sub_AA21(bb_cpu *c)
{
    /* AA21  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xAA21u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AA25  28 02        jr z,AA29 */
    c->pc = 0xAA25u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xAA29u);
        return;
    }
}


void m_sub_AA2E(bb_cpu *c)
{
    /* AA2E  3A 85 FC     ld a,(FC85) */
    c->pc = 0xAA2Eu;
    c->a = RD8(0xFC85u);
    /* AA31  CB 57        bit 2,a */
    c->pc = 0xAA31u;
    bb_bit(c, 2u, c->a, c->a);
    /* AA33  20 01        jr nz,AA36 */
    c->pc = 0xAA33u;
    if (!(c->f & BB_F_Z)) goto LAA36;
    /* AA35  D5           push de */
    c->pc = 0xAA35u;
    bb_push16(c, bb_get_de(c));
LAA36:
    /* AA36  CD CD AE     call AECD */
    c->pc = 0xAA36u;
    bb_push16(c, 0xAA39u);
    bb_call(c, 0xAECDu);
    /* AA39  D0           ret nc */
    c->pc = 0xAA39u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AA3A  CD F7 AE     call AEF7 */
    c->pc = 0xAA3Au;
    bb_push16(c, 0xAA3Du);
    bb_call(c, 0xAEF7u);
    /* AA3D  D8           ret c */
    c->pc = 0xAA3Du;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AA3E  06 10        ld b,10 */
    c->pc = 0xAA3Eu;
    c->b = 0x10u;
    /* AA40  21 75 E2     ld hl,E275 */
    c->pc = 0xAA40u;
    bb_set_hl(c, 0xE275u);
LAA43:
    /* AA43  35           dec (hl) */
    c->pc = 0xAA43u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* AA44  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xAA44u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AA48  28 02        jr z,AA4C */
    c->pc = 0xAA48u;
    if ((c->f & BB_F_Z)) goto LAA4C;
    /* AA4A  35           dec (hl) */
    c->pc = 0xAA4Au;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* AA4B  35           dec (hl) */
    c->pc = 0xAA4Bu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
LAA4C:
    /* AA4C  23           inc hl */
    c->pc = 0xAA4Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA4D  23           inc hl */
    c->pc = 0xAA4Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA4E  34           inc (hl) */
    c->pc = 0xAA4Eu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* AA4F  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xAA4Fu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AA53  28 02        jr z,AA57 */
    c->pc = 0xAA53u;
    if ((c->f & BB_F_Z)) goto LAA57;
    /* AA55  34           inc (hl) */
    c->pc = 0xAA55u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* AA56  34           inc (hl) */
    c->pc = 0xAA56u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
LAA57:
    /* AA57  23           inc hl */
    c->pc = 0xAA57u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA58  23           inc hl */
    c->pc = 0xAA58u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA59  10 E8        djnz AA43 */
    c->pc = 0xAA59u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LAA43;
    /* AA5B  C9           ret */
    c->pc = 0xAA5Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AA5C(bb_cpu *c)
{
    /* AA5C  CD BC AE     call AEBC */
    c->pc = 0xAA5Cu;
    bb_push16(c, 0xAA5Fu);
    bb_call(c, 0xAEBCu);
    /* AA5F  D8           ret c */
    c->pc = 0xAA5Fu;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AA60  CD F7 AE     call AEF7 */
    c->pc = 0xAA60u;
    bb_push16(c, 0xAA63u);
    bb_call(c, 0xAEF7u);
    /* AA63  D8           ret c */
    c->pc = 0xAA63u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AA64  06 10        ld b,10 */
    c->pc = 0xAA64u;
    c->b = 0x10u;
    /* AA66  21 75 E2     ld hl,E275 */
    c->pc = 0xAA66u;
    bb_set_hl(c, 0xE275u);
LAA69:
    /* AA69  35           dec (hl) */
    c->pc = 0xAA69u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* AA6A  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xAA6Au;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AA6E  28 02        jr z,AA72 */
    c->pc = 0xAA6Eu;
    if ((c->f & BB_F_Z)) goto LAA72;
    /* AA70  35           dec (hl) */
    c->pc = 0xAA70u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* AA71  35           dec (hl) */
    c->pc = 0xAA71u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
LAA72:
    /* AA72  23           inc hl */
    c->pc = 0xAA72u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA73  23           inc hl */
    c->pc = 0xAA73u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA74  35           dec (hl) */
    c->pc = 0xAA74u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* AA75  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xAA75u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AA79  28 02        jr z,AA7D */
    c->pc = 0xAA79u;
    if ((c->f & BB_F_Z)) goto LAA7D;
    /* AA7B  35           dec (hl) */
    c->pc = 0xAA7Bu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* AA7C  35           dec (hl) */
    c->pc = 0xAA7Cu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
LAA7D:
    /* AA7D  23           inc hl */
    c->pc = 0xAA7Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA7E  23           inc hl */
    c->pc = 0xAA7Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA7F  10 E8        djnz AA69 */
    c->pc = 0xAA7Fu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LAA69;
    /* AA81  C9           ret */
    c->pc = 0xAA81u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AA82(bb_cpu *c)
{
    /* AA82  CD BC AE     call AEBC */
    c->pc = 0xAA82u;
    bb_push16(c, 0xAA85u);
    bb_call(c, 0xAEBCu);
    /* AA85  D8           ret c */
    c->pc = 0xAA85u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AA86  CD E2 AE     call AEE2 */
    c->pc = 0xAA86u;
    bb_push16(c, 0xAA89u);
    bb_call(c, 0xAEE2u);
    /* AA89  D0           ret nc */
    c->pc = 0xAA89u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void m_sub_AB27(bb_cpu *c)
{
    /* AB27  11 05 05     ld de,0505 */
    c->pc = 0xAB27u;
    bb_set_de(c, 0x0505u);
    /* AB2A  CD 42 AB     call AB42 */
    c->pc = 0xAB2Au;
    bb_push16(c, 0xAB2Du);
    bb_call(c, 0xAB42u);
    /* AB2D  21 38 AB     ld hl,AB38 */
    c->pc = 0xAB2Du;
    bb_set_hl(c, 0xAB38u);
    /* AB30  CD A7 0D     call 0DA7 */
    c->pc = 0xAB30u;
    bb_push16(c, 0xAB33u);
    bb_call(c, 0x0DA7u);
    /* AB33  ED 53 98 F9  ld (F998),de */
    c->pc = 0xAB33u;
    bb_write16(c, 0xF998u, bb_get_de(c));
    /* AB37  C9           ret */
    c->pc = 0xAB37u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AB42(bb_cpu *c)
{
    /* AB42  DD 34 10     inc (ix+10) */
    c->pc = 0xAB42u;
    WR8(bb_index16(c->ix, 16), bb_inc8(c, RD8(bb_index16(c->ix, 16))));
    /* AB45  DD 7E 10     ld a,(ix+10) */
    c->pc = 0xAB45u;
    c->a = RD8(bb_index16(c->ix, 16));
    /* AB48  BA           cp a,d */
    c->pc = 0xAB48u;
    bb_cp8(c, c->a, c->d);
    /* AB49  C2 5E AB     jp nz,AB5E */
    c->pc = 0xAB49u;
    if (!(c->f & BB_F_Z)) goto LAB5E;
    /* AB4C  DD 36 10 00  ld (ix+10),00 */
    c->pc = 0xAB4Cu;
    WR8(bb_index16(c->ix, 16), 0x00u);
    /* AB50  DD 34 0F     inc (ix+0F) */
    c->pc = 0xAB50u;
    WR8(bb_index16(c->ix, 15), bb_inc8(c, RD8(bb_index16(c->ix, 15))));
    /* AB53  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0xAB53u;
    c->a = RD8(bb_index16(c->ix, 15));
    /* AB56  BB           cp a,e */
    c->pc = 0xAB56u;
    bb_cp8(c, c->a, c->e);
    /* AB57  C0           ret nz */
    c->pc = 0xAB57u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AB58  AF           xor a,a */
    c->pc = 0xAB58u;
    c->a = bb_xor8(c, c->a, c->a);
    /* AB59  DD 36 0F 00  ld (ix+0F),00 */
    c->pc = 0xAB59u;
    WR8(bb_index16(c->ix, 15), 0x00u);
    /* AB5D  C9           ret */
    c->pc = 0xAB5Du;
    c->pc = bb_pop16(c);
    return;
LAB5E:
    /* AB5E  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0xAB5Eu;
    c->a = RD8(bb_index16(c->ix, 15));
    /* AB61  C9           ret */
    c->pc = 0xAB61u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AB62(bb_cpu *c)
{
    /* AB62  11 02 0A     ld de,0A02 */
    c->pc = 0xAB62u;
    bb_set_de(c, 0x0A02u);
    /* AB65  CD CA 15     call 15CA */
    c->pc = 0xAB65u;
    bb_push16(c, 0xAB68u);
    bb_call(c, 0x15CAu);
    /* AB68  CD 6D 0D     call 0D6D */
    c->pc = 0xAB68u;
    bb_push16(c, 0xAB6Bu);
    bb_call(c, 0x0D6Du);
    /* AB6B  21 4C AF     ld hl,AF4C */
    c->pc = 0xAB6Bu;
    bb_set_hl(c, 0xAF4Cu);
    /* AB6E  CD 89 0D     call 0D89 */
    c->pc = 0xAB6Eu;
    bb_push16(c, 0xAB71u);
    bb_call(c, 0x0D89u);
    /* AB71  0E 26        ld c,26 */
    c->pc = 0xAB71u;
    c->c = 0x26u;
    /* AB73  06 10        ld b,10 */
    c->pc = 0xAB73u;
    c->b = 0x10u;
    /* AB75  1E 0C        ld e,0C */
    c->pc = 0xAB75u;
    c->e = 0x0Cu;
    /* AB77  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0xAB77u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* AB7B  20 1A        jr nz,AB97 */
    c->pc = 0xAB7Bu;
    if (!(c->f & BB_F_Z)) goto LAB97;
    /* AB7D  DD 7E 05     ld a,(ix+05) */
    c->pc = 0xAB7Du;
    c->a = RD8(bb_index16(c->ix, 5));
    /* AB80  CD 6D 0D     call 0D6D */
    c->pc = 0xAB80u;
    bb_push16(c, 0xAB83u);
    bb_call(c, 0x0D6Du);
    /* AB83  21 6C AF     ld hl,AF6C */
    c->pc = 0xAB83u;
    bb_set_hl(c, 0xAF6Cu);
    /* AB86  CD 89 0D     call 0D89 */
    c->pc = 0xAB86u;
    bb_push16(c, 0xAB89u);
    bb_call(c, 0x0D89u);
    /* AB89  CD 73 AE     call AE73 */
    c->pc = 0xAB89u;
    bb_push16(c, 0xAB8Cu);
    bb_call(c, 0xAE73u);
    /* AB8C  30 05        jr nc,AB93 */
    c->pc = 0xAB8Cu;
    if (!(c->f & BB_F_C)) goto LAB93;
    /* AB8E  21 6C AF     ld hl,AF6C */
    c->pc = 0xAB8Eu;
    bb_set_hl(c, 0xAF6Cu);
    /* AB91  0E 29        ld c,29 */
    c->pc = 0xAB91u;
    c->c = 0x29u;
LAB93:
    /* AB93  CD E4 14     call 14E4 */
    c->pc = 0xAB93u;
    bb_push16(c, 0xAB96u);
    bb_call(c, 0x14E4u);
    /* AB96  C9           ret */
    c->pc = 0xAB96u;
    c->pc = bb_pop16(c);
    return;
LAB97:
    /* AB97  CD 73 AE     call AE73 */
    c->pc = 0xAB97u;
    bb_push16(c, 0xAB9Au);
    bb_call(c, 0xAE73u);
    /* AB9A  30 05        jr nc,ABA1 */
    c->pc = 0xAB9Au;
    if (!(c->f & BB_F_C)) goto LABA1;
    /* AB9C  21 4C AF     ld hl,AF4C */
    c->pc = 0xAB9Cu;
    bb_set_hl(c, 0xAF4Cu);
    /* AB9F  0E 29        ld c,29 */
    c->pc = 0xAB9Fu;
    c->c = 0x29u;
LABA1:
    /* ABA1  CD C0 14     call 14C0 */
    c->pc = 0xABA1u;
    bb_push16(c, 0xABA4u);
    bb_call(c, 0x14C0u);
    /* ABA4  C9           ret */
    c->pc = 0xABA4u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AD98(bb_cpu *c)
{
    /* AD98  23           inc hl */
    c->pc = 0xAD98u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AD99  23           inc hl */
    c->pc = 0xAD99u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AD9A  10 F9        djnz AD95 */
    c->pc = 0xAD9Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) {
        bb_call(c, 0xAD95u);
        return;
    }
}


void m_sub_AE73(bb_cpu *c)
{
    /* AE73  3A A1 F2     ld a,(F2A1) */
    c->pc = 0xAE73u;
    c->a = RD8(0xF2A1u);
    /* AE76  FE 46        cp a,46 */
    c->pc = 0xAE76u;
    bb_cp8(c, c->a, 0x46u);
    /* AE78  30 08        jr nc,AE82 */
    c->pc = 0xAE78u;
    if (!(c->f & BB_F_C)) goto LAE82;
    /* AE7A  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0xAE7Au;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AE7E  20 02        jr nz,AE82 */
    c->pc = 0xAE7Eu;
    if (!(c->f & BB_F_Z)) goto LAE82;
    /* AE80  AF           xor a,a */
    c->pc = 0xAE80u;
    c->a = bb_xor8(c, c->a, c->a);
    /* AE81  C9           ret */
    c->pc = 0xAE81u;
    c->pc = bb_pop16(c);
    return;
LAE82:
    /* AE82  DD CB 05 46  bit 0,(ix+05) */
    c->pc = 0xAE82u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 5)), (uint8_t)(bb_index16(c->ix, 5) >> 8));
    /* AE86  28 02        jr z,AE8A */
    c->pc = 0xAE86u;
    if ((c->f & BB_F_Z)) goto LAE8A;
    /* AE88  AF           xor a,a */
    c->pc = 0xAE88u;
    c->a = bb_xor8(c, c->a, c->a);
    /* AE89  C9           ret */
    c->pc = 0xAE89u;
    c->pc = bb_pop16(c);
    return;
LAE8A:
    /* AE8A  DD 34 11     inc (ix+11) */
    c->pc = 0xAE8Au;
    WR8(bb_index16(c->ix, 17), bb_inc8(c, RD8(bb_index16(c->ix, 17))));
    /* AE8D  DD 7E 11     ld a,(ix+11) */
    c->pc = 0xAE8Du;
    c->a = RD8(bb_index16(c->ix, 17));
    /* AE90  D6 06        sub a,06 */
    c->pc = 0xAE90u;
    c->a = bb_sub8(c, c->a, 0x06u, 0u);
    /* AE92  D8           ret c */
    c->pc = 0xAE92u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AE93  DD 36 11 00  ld (ix+11),00 */
    c->pc = 0xAE93u;
    WR8(bb_index16(c->ix, 17), 0x00u);
    /* AE97  DD CB 00 BE  res 7,(ix+00) */
    c->pc = 0xAE97u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 7)));
    /* AE9B  C9           ret */
    c->pc = 0xAE9Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AE9C(bb_cpu *c)
{
    /* AE9C  DD 6E 03     ld l,(ix+03) */
    c->pc = 0xAE9Cu;
    c->l = RD8(bb_index16(c->ix, 3));
    /* AE9F  DD 66 04     ld h,(ix+04) */
    c->pc = 0xAE9Fu;
    c->h = RD8(bb_index16(c->ix, 4));
    /* AEA2  7E           ld a,(hl) */
    c->pc = 0xAEA2u;
    c->a = RD8(bb_get_hl(c));
    /* AEA3  DD 77 01     ld (ix+01),a */
    c->pc = 0xAEA3u;
    WR8(bb_index16(c->ix, 1), c->a);
    /* AEA6  23           inc hl */
    c->pc = 0xAEA6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AEA7  23           inc hl */
    c->pc = 0xAEA7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AEA8  7E           ld a,(hl) */
    c->pc = 0xAEA8u;
    c->a = RD8(bb_get_hl(c));
    /* AEA9  DD 77 02     ld (ix+02),a */
    c->pc = 0xAEA9u;
    WR8(bb_index16(c->ix, 2), c->a);
    /* AEAC  C9           ret */
    c->pc = 0xAEACu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AEAD(bb_cpu *c)
{
LAEAD:
    /* AEAD  1A           ld a,(de) */
    c->pc = 0xAEADu;
    c->a = RD8(bb_get_de(c));
    /* AEAE  77           ld (hl),a */
    c->pc = 0xAEAEu;
    WR8(bb_get_hl(c), c->a);
    /* AEAF  23           inc hl */
    c->pc = 0xAEAFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AEB0  23           inc hl */
    c->pc = 0xAEB0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AEB1  13           inc de */
    c->pc = 0xAEB1u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* AEB2  1A           ld a,(de) */
    c->pc = 0xAEB2u;
    c->a = RD8(bb_get_de(c));
    /* AEB3  77           ld (hl),a */
    c->pc = 0xAEB3u;
    WR8(bb_get_hl(c), c->a);
    /* AEB4  23           inc hl */
    c->pc = 0xAEB4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AEB5  79           ld a,c */
    c->pc = 0xAEB5u;
    c->a = c->c;
    /* AEB6  77           ld (hl),a */
    c->pc = 0xAEB6u;
    WR8(bb_get_hl(c), c->a);
    /* AEB7  23           inc hl */
    c->pc = 0xAEB7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AEB8  13           inc de */
    c->pc = 0xAEB8u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* AEB9  10 F2        djnz AEAD */
    c->pc = 0xAEB9u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LAEAD;
    /* AEBB  C9           ret */
    c->pc = 0xAEBBu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AEBC(bb_cpu *c)
{
    /* AEBC  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xAEBCu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* AEBF  D6 20        sub a,20 */
    c->pc = 0xAEBFu;
    c->a = bb_sub8(c, c->a, 0x20u, 0u);
    /* AEC1  D6 0C        sub a,0C */
    c->pc = 0xAEC1u;
    c->a = bb_sub8(c, c->a, 0x0Cu, 0u);
    /* AEC3  D0           ret nc */
    c->pc = 0xAEC3u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AEC4  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xAEC4u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* AEC7  EE 03        xor a,03 */
    c->pc = 0xAEC7u;
    c->a = bb_xor8(c, c->a, 0x03u);
    /* AEC9  DD 77 07     ld (ix+07),a */
    c->pc = 0xAEC9u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* AECC  C9           ret */
    c->pc = 0xAECCu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AECD(bb_cpu *c)
{
    /* AECD  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xAECDu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* AED0  C6 20        add a,20 */
    c->pc = 0xAED0u;
    c->a = bb_add8(c, c->a, 0x20u, 0u);
    /* AED2  D6 F0        sub a,F0 */
    c->pc = 0xAED2u;
    c->a = bb_sub8(c, c->a, 0xF0u, 0u);
    /* AED4  D8           ret c */
    c->pc = 0xAED4u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AED5  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xAED5u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* AED8  EE 03        xor a,03 */
    c->pc = 0xAED8u;
    c->a = bb_xor8(c, c->a, 0x03u);
    /* AEDA  DD 77 07     ld (ix+07),a */
    c->pc = 0xAEDAu;
    WR8(bb_index16(c->ix, 7), c->a);
    /* AEDD  21 CA F3     ld hl,F3CA */
    c->pc = 0xAEDDu;
    bb_set_hl(c, 0xF3CAu);
    /* AEE0  34           inc (hl) */
    c->pc = 0xAEE0u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* AEE1  C9           ret */
    c->pc = 0xAEE1u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AEE2(bb_cpu *c)
{
    /* AEE2  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xAEE2u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* AEE5  C6 20        add a,20 */
    c->pc = 0xAEE5u;
    c->a = bb_add8(c, c->a, 0x20u, 0u);
    /* AEE7  D6 D8        sub a,D8 */
    c->pc = 0xAEE7u;
    c->a = bb_sub8(c, c->a, 0xD8u, 0u);
    /* AEE9  D8           ret c */
    c->pc = 0xAEE9u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AEEA  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xAEEAu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* AEED  EE 01        xor a,01 */
    c->pc = 0xAEEDu;
    c->a = bb_xor8(c, c->a, 0x01u);
    /* AEEF  DD 77 07     ld (ix+07),a */
    c->pc = 0xAEEFu;
    WR8(bb_index16(c->ix, 7), c->a);
    /* AEF2  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0xAEF2u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* AEF6  C9           ret */
    c->pc = 0xAEF6u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_AEF7(bb_cpu *c)
{
    /* AEF7  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xAEF7u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* AEFA  D6 20        sub a,20 */
    c->pc = 0xAEFAu;
    c->a = bb_sub8(c, c->a, 0x20u, 0u);
    /* AEFC  D6 18        sub a,18 */
    c->pc = 0xAEFCu;
    c->a = bb_sub8(c, c->a, 0x18u, 0u);
    /* AEFE  D0           ret nc */
    c->pc = 0xAEFEu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AEFF  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xAEFFu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* AF02  EE 01        xor a,01 */
    c->pc = 0xAF02u;
    c->a = bb_xor8(c, c->a, 0x01u);
    /* AF04  DD 77 07     ld (ix+07),a */
    c->pc = 0xAF04u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* AF07  DD 36 08 00  ld (ix+08),00 */
    c->pc = 0xAF07u;
    WR8(bb_index16(c->ix, 8), 0x00u);
    /* AF0B  C9           ret */
    c->pc = 0xAF0Bu;
    c->pc = bb_pop16(c);
    return;
}

