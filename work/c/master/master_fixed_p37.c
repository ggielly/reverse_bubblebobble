/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  37
 * FUNCTIONS: 2 (direct 2, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_7FE7(bb_cpu *c)
{
    /* 7FE7  34           inc (hl) */
    c->pc = 0x7FE7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 7FE8  7E           ld a,(hl) */
    c->pc = 0x7FE8u;
    c->a = RD8(bb_get_hl(c));
    /* 7FE9  E6 07        and a,07 */
    c->pc = 0x7FE9u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 7FEB  C8           ret z */
    c->pc = 0x7FEBu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7FEC  34           inc (hl) */
    c->pc = 0x7FECu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 7FED  7E           ld a,(hl) */
    c->pc = 0x7FEDu;
    c->a = RD8(bb_get_hl(c));
    /* 7FEE  E6 07        and a,07 */
    c->pc = 0x7FEEu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 7FF0  C8           ret z */
    c->pc = 0x7FF0u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7FF1  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x7FF1u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 7FF5  C8           ret z */
    c->pc = 0x7FF5u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7FF6  34           inc (hl) */
    c->pc = 0x7FF6u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 7FF7  C9           ret */
    c->pc = 0x7FF7u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7FF8(bb_cpu *c)
{
    /* 7FF8  35           dec (hl) */
    c->pc = 0x7FF8u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7FF9  7E           ld a,(hl) */
    c->pc = 0x7FF9u;
    c->a = RD8(bb_get_hl(c));
    /* 7FFA  E6 07        and a,07 */
    c->pc = 0x7FFAu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 7FFC  C8           ret z */
    c->pc = 0x7FFCu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7FFD  35           dec (hl) */
    c->pc = 0x7FFDu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7FFE  7E           ld a,(hl) */
    c->pc = 0x7FFEu;
    c->a = RD8(bb_get_hl(c));
    /* 7FFF  E6 07        and a,07 */
    c->pc = 0x7FFFu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 8001  C8           ret z */
    c->pc = 0x8001u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}

