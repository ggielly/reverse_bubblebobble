/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  15
 * FUNCTIONS: 2 (direct 2, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_A847(bb_cpu *c)
{
    /* A847  21 96 F2     ld hl,F296 */
    c->pc = 0xA847u;
    bb_set_hl(c, 0xF296u);
    /* A84A  01 14 00     ld bc,0014 */
    c->pc = 0xA84Au;
    bb_set_bc(c, 0x0014u);
    /* A84D  CD 50 0D     call 0D50 */
    c->pc = 0xA84Du;
    bb_push16(c, 0xA850u);
    bb_call(c, 0x0D50u);
    /* A850  3A 4B E6     ld a,(E64B) */
    c->pc = 0xA850u;
    c->a = RD8(0xE64Bu);
    /* A853  FE 63        cp a,63 */
    c->pc = 0xA853u;
    bb_cp8(c, c->a, 0x63u);
    /* A855  C0           ret nz */
    c->pc = 0xA855u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A856  DD 21 96 F2  ld ix,F296 */
    c->pc = 0xA856u;
    c->ix = 0xF296u;
    /* A85A  21 75 E2     ld hl,E275 */
    c->pc = 0xA85Au;
    bb_set_hl(c, 0xE275u);
    /* A85D  11 0C 00     ld de,000C */
    c->pc = 0xA85Du;
    bb_set_de(c, 0x000Cu);
    /* A860  06 10        ld b,10 */
    c->pc = 0xA860u;
    c->b = 0x10u;
    /* A862  CD A5 18     call 18A5 */
    c->pc = 0xA862u;
    bb_push16(c, 0xA865u);
    bb_call(c, 0x18A5u);
    /* A865  11 0C AF     ld de,AF0C */
    c->pc = 0xA865u;
    bb_set_de(c, 0xAF0Cu);
    /* A868  21 75 E2     ld hl,E275 */
    c->pc = 0xA868u;
    bb_set_hl(c, 0xE275u);
    /* A86B  06 10        ld b,10 */
    c->pc = 0xA86Bu;
    c->b = 0x10u;
    /* A86D  0E 18        ld c,18 */
    c->pc = 0xA86Du;
    c->c = 0x18u;
    /* A86F  CD AD AE     call AEAD */
    c->pc = 0xA86Fu;
    bb_push16(c, 0xA872u);
    bb_call(c, 0xAEADu);
    /* A872  21 8D E2     ld hl,E28D */
    c->pc = 0xA872u;
    bb_set_hl(c, 0xE28Du);
    /* A875  DD 75 03     ld (ix+03),l */
    c->pc = 0xA875u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* A878  DD 74 04     ld (ix+04),h */
    c->pc = 0xA878u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* A87B  21 87 A8     ld hl,A887 */
    c->pc = 0xA87Bu;
    bb_set_hl(c, 0xA887u);
    /* A87E  11 20 F9     ld de,F920 */
    c->pc = 0xA87Eu;
    bb_set_de(c, 0xF920u);
    /* A881  01 40 00     ld bc,0040 */
    c->pc = 0xA881u;
    bb_set_bc(c, 0x0040u);
    /* A884  ED B0        ldir */
    c->pc = 0xA884u;
    bb_ldir(c);
    /* A886  C9           ret */
    c->pc = 0xA886u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_A8A4(bb_cpu *c)
{
    /* A8A4  00           nop */
    c->pc = 0xA8A4u;
    (void)0;
    /* A8A5  00           nop */
    c->pc = 0xA8A5u;
    (void)0;
    /* A8A6  00           nop */
    c->pc = 0xA8A6u;
    (void)0;
    /* A8A7  FF           rst 38h */
    c->pc = 0xA8A7u;
    bb_push16(c, 0xA8A8u);
    bb_call(c, 0x38u);
    /* A8A8  F0           ret p */
    c->pc = 0xA8A8u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8A9  00           nop */
    c->pc = 0xA8A9u;
    (void)0;
    /* A8AA  00           nop */
    c->pc = 0xA8AAu;
    (void)0;
    /* A8AB  0D           dec c */
    c->pc = 0xA8ABu;
    c->c = bb_dec8(c, c->c);
    /* A8AC  F0           ret p */
    c->pc = 0xA8ACu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8AD  FA 00 80     jp m,8000 */
    c->pc = 0xA8ADu;
    if ((c->f & BB_F_S)) {
        bb_call(c, 0x8000u);
        return;
    }
    /* A8B0  F0           ret p */
    c->pc = 0xA8B0u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8B1  88           adc a,b */
    c->pc = 0xA8B1u;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* A8B2  B0           or a,b */
    c->pc = 0xA8B2u;
    c->a = bb_or8(c, c->a, c->b);
    /* A8B3  AA           xor a,d */
    c->pc = 0xA8B3u;
    c->a = bb_xor8(c, c->a, c->d);
    /* A8B4  D0           ret nc */
    c->pc = 0xA8B4u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8B5  09           add hl,bc */
    c->pc = 0xA8B5u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* A8B6  F0           ret p */
    c->pc = 0xA8B6u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8B7  0C           inc c */
    c->pc = 0xA8B7u;
    c->c = bb_inc8(c, c->c);
    /* A8B8  F0           ret p */
    c->pc = 0xA8B8u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8B9  80           add a,b */
    c->pc = 0xA8B9u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* A8BA  F0           ret p */
    c->pc = 0xA8BAu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8BB  08           ex af,af' */
    c->pc = 0xA8BBu;
    bb_ex_af(c);
    /* A8BC  F0           ret p */
    c->pc = 0xA8BCu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8BD  FF           rst 38h */
    c->pc = 0xA8BDu;
    bb_push16(c, 0xA8BEu);
    bb_call(c, 0x38u);
    /* A8BE  00           nop */
    c->pc = 0xA8BEu;
    (void)0;
    /* A8BF  F8           ret m */
    c->pc = 0xA8BFu;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8C0  00           nop */
    c->pc = 0xA8C0u;
    (void)0;
    /* A8C1  0F           rrca */
    c->pc = 0xA8C1u;
    bb_rrca(c);
    /* A8C2  F0           ret p */
    c->pc = 0xA8C2u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8C3  D4 00 00     call nc,0000 */
    c->pc = 0xA8C3u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0xA8C6u);
        bb_call(c, 0x0000u);
    }
    /* A8C6  00           nop */
    c->pc = 0xA8C6u;
    (void)0;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xA8A4u, "control falls off the recovered function");
    return;
}

