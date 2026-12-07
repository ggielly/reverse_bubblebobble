/*
 * bbtool generated file - do not edit by hand.
 * CPU:   slave
 * SPACE: fixed
 * PART:  5
 * FUNCTIONS: 2 (direct 2, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void s_sub_0CA6(bb_cpu *c)
{
    /* 0CA6  DD 21 67 F3  ld ix,F367 */
    c->pc = 0x0CA6u;
    c->ix = 0xF367u;
    /* 0CAA  06 08        ld b,08 */
    c->pc = 0x0CAAu;
    c->b = 0x08u;
L0CAC:
    /* 0CAC  C5           push bc */
    c->pc = 0x0CACu;
    bb_push16(c, bb_get_bc(c));
    /* 0CAD  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x0CADu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0CB1  28 12        jr z,0CC5 */
    c->pc = 0x0CB1u;
    if ((c->f & BB_F_Z)) goto L0CC5;
    /* 0CB3  1E 08        ld e,08 */
    c->pc = 0x0CB3u;
    c->e = 0x08u;
    /* 0CB5  CD 6B 03     call 036B */
    c->pc = 0x0CB5u;
    bb_push16(c, 0x0CB8u);
    bb_call(c, 0x036Bu);
    /* 0CB8  30 0B        jr nc,0CC5 */
    c->pc = 0x0CB8u;
    if (!(c->f & BB_F_C)) goto L0CC5;
    /* 0CBA  A7           and a,a */
    c->pc = 0x0CBAu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0CBB  20 05        jr nz,0CC2 */
    c->pc = 0x0CBBu;
    if (!(c->f & BB_F_Z)) goto L0CC2;
    /* 0CBD  CD 0C 02     call 020C */
    c->pc = 0x0CBDu;
    bb_push16(c, 0x0CC0u);
    bb_call(c, 0x020Cu);
    /* 0CC0  18 03        jr 0CC5 */
    c->pc = 0x0CC0u;
    goto L0CC5;
L0CC2:
    /* 0CC2  CD 39 02     call 0239 */
    c->pc = 0x0CC2u;
    bb_push16(c, 0x0CC5u);
    bb_call(c, 0x0239u);
L0CC5:
    /* 0CC5  11 0C 00     ld de,000C */
    c->pc = 0x0CC5u;
    bb_set_de(c, 0x000Cu);
    /* 0CC8  DD 19        add ix,de */
    c->pc = 0x0CC8u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 0CCA  C1           pop bc */
    c->pc = 0x0CCAu;
    bb_set_bc(c, bb_pop16(c));
    /* 0CCB  10 DF        djnz 0CAC */
    c->pc = 0x0CCBu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0CAC;
    /* 0CCD  C9           ret */
    c->pc = 0x0CCDu;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0CCE(bb_cpu *c)
{
    /* 0CCE  DD 21 96 F2  ld ix,F296 */
    c->pc = 0x0CCEu;
    c->ix = 0xF296u;
    /* 0CD2  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x0CD2u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 0CD5  CB 47        bit 0,a */
    c->pc = 0x0CD5u;
    bb_bit(c, 0u, c->a, c->a);
    /* 0CD7  20 14        jr nz,0CED */
    c->pc = 0x0CD7u;
    if (!(c->f & BB_F_Z)) goto L0CED;
    /* 0CD9  CB 4F        bit 1,a */
    c->pc = 0x0CD9u;
    bb_bit(c, 1u, c->a, c->a);
    /* 0CDB  C8           ret z */
    c->pc = 0x0CDBu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0CDC  CB 57        bit 2,a */
    c->pc = 0x0CDCu;
    bb_bit(c, 2u, c->a, c->a);
    /* 0CDE  C0           ret nz */
    c->pc = 0x0CDEu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0CDF  1E 24        ld e,24 */
    c->pc = 0x0CDFu;
    c->e = 0x24u;
    /* 0CE1  CD 6B 03     call 036B */
    c->pc = 0x0CE1u;
    bb_push16(c, 0x0CE4u);
    bb_call(c, 0x036Bu);
    /* 0CE4  D0           ret nc */
    c->pc = 0x0CE4u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0CE5  DD 77 0D     ld (ix+0D),a */
    c->pc = 0x0CE5u;
    WR8(bb_index16(c->ix, 13), c->a);
    /* 0CE8  DD CB 00 D6  set 2,(ix+00) */
    c->pc = 0x0CE8u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 2)));
    /* 0CEC  C9           ret */
    c->pc = 0x0CECu;
    c->pc = bb_pop16(c);
    return;
L0CED:
    /* 0CED  1E 24        ld e,24 */
    c->pc = 0x0CEDu;
    c->e = 0x24u;
    /* 0CEF  CD 6B 03     call 036B */
    c->pc = 0x0CEFu;
    bb_push16(c, 0x0CF2u);
    bb_call(c, 0x036Bu);
    /* 0CF2  D0           ret nc */
    c->pc = 0x0CF2u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0CF3  A7           and a,a */
    c->pc = 0x0CF3u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0CF4  20 03        jr nz,0CF9 */
    c->pc = 0x0CF4u;
    if (!(c->f & BB_F_Z)) goto L0CF9;
    /* 0CF6  C3 0C 02     jp 020C */
    c->pc = 0x0CF6u;
    bb_call(c, 0x020Cu);
    return;
L0CF9:
    /* 0CF9  C3 39 02     jp 0239 */
    c->pc = 0x0CF9u;
    bb_call(c, 0x0239u);
    return;
}

