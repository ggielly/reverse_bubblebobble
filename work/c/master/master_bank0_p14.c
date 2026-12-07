/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  14
 * FUNCTIONS: 15 (direct 13, reconstructed 1, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_A3A8(bb_cpu *c)
{
    /* A3A8  CD 29 15     call 1529 */
    c->pc = 0xA3A8u;
    bb_push16(c, 0xA3ABu);
    bb_call(c, 0x1529u);
    /* A3AB  7E           ld a,(hl) */
    c->pc = 0xA3ABu;
    c->a = RD8(bb_get_hl(c));
    /* A3AC  DD 46 0D     ld b,(ix+0D) */
    c->pc = 0xA3ACu;
    c->b = RD8(bb_index16(c->ix, 13));
    /* A3AF  90           sub a,b */
    c->pc = 0xA3AFu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* A3B0  77           ld (hl),a */
    c->pc = 0xA3B0u;
    WR8(bb_get_hl(c), c->a);
    /* A3B1  DD 7E 10     ld a,(ix+10) */
    c->pc = 0xA3B1u;
    c->a = RD8(bb_index16(c->ix, 16));
    /* A3B4  80           add a,b */
    c->pc = 0xA3B4u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* A3B5  DD 77 10     ld (ix+10),a */
    c->pc = 0xA3B5u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* A3B8  C3 CD A3     jp A3CD */
    c->pc = 0xA3B8u;
    bb_call(c, 0xA3CDu);
    return;
}


void m_sub_A3BB(bb_cpu *c)
{
    /* A3BB  CD 29 15     call 1529 */
    c->pc = 0xA3BBu;
    bb_push16(c, 0xA3BEu);
    bb_call(c, 0x1529u);
    /* A3BE  23           inc hl */
    c->pc = 0xA3BEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A3BF  23           inc hl */
    c->pc = 0xA3BFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A3C0  7E           ld a,(hl) */
    c->pc = 0xA3C0u;
    c->a = RD8(bb_get_hl(c));
    /* A3C1  DD 46 0D     ld b,(ix+0D) */
    c->pc = 0xA3C1u;
    c->b = RD8(bb_index16(c->ix, 13));
    /* A3C4  90           sub a,b */
    c->pc = 0xA3C4u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* A3C5  77           ld (hl),a */
    c->pc = 0xA3C5u;
    WR8(bb_get_hl(c), c->a);
    /* A3C6  DD 7E 10     ld a,(ix+10) */
    c->pc = 0xA3C6u;
    c->a = RD8(bb_index16(c->ix, 16));
    /* A3C9  80           add a,b */
    c->pc = 0xA3C9u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* A3CA  DD 77 10     ld (ix+10),a */
    c->pc = 0xA3CAu;
    WR8(bb_index16(c->ix, 16), c->a);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xA3BBu, "control falls off the recovered function");
    return;
}


void m_sub_A433(bb_cpu *c)
{
    /* A433  DD 77 02     ld (ix+02),a */
    c->pc = 0xA433u;
    WR8(bb_index16(c->ix, 2), c->a);
    /* A436  DD 77 10     ld (ix+10),a */
    c->pc = 0xA436u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* A439  DD 77 0C     ld (ix+0C),a */
    c->pc = 0xA439u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* A43C  DD 77 0B     ld (ix+0B),a */
    c->pc = 0xA43Cu;
    WR8(bb_index16(c->ix, 11), c->a);
    /* A43F  DD 77 0D     ld (ix+0D),a */
    c->pc = 0xA43Fu;
    WR8(bb_index16(c->ix, 13), c->a);
    /* A442  DD CB 0E DE  set 3,(ix+0E) */
    c->pc = 0xA442u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 3)));
    /* A446  DD CB 00 BE  res 7,(ix+00) */
    c->pc = 0xA446u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 7)));
    /* A44A  21 E6 F1     ld hl,F1E6 */
    c->pc = 0xA44Au;
    bb_set_hl(c, 0xF1E6u);
    /* A44D  36 3C        ld (hl),3C */
    c->pc = 0xA44Du;
    WR8(bb_get_hl(c), 0x3Cu);
    /* A44F  C3 B1 A4     jp A4B1 */
    c->pc = 0xA44Fu;
    bb_call(c, 0xA4B1u);
    return;
}


void m_sub_A4C6(bb_cpu *c)
{
    /* A4C6  DD 7E 09     ld a,(ix+09) */
    c->pc = 0xA4C6u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* A4C9  A7           and a,a */
    c->pc = 0xA4C9u;
    c->a = bb_and8(c, c->a, c->a);
    /* A4CA  20 07        jr nz,A4D3 */
    c->pc = 0xA4CAu;
    if (!(c->f & BB_F_Z)) goto LA4D3;
    /* A4CC  21 91 E6     ld hl,E691 */
    c->pc = 0xA4CCu;
    bb_set_hl(c, 0xE691u);
    /* A4CF  CD DA A4     call A4DA */
    c->pc = 0xA4CFu;
    bb_push16(c, 0xA4D2u);
    bb_call(c, 0xA4DAu);
    /* A4D2  C9           ret */
    c->pc = 0xA4D2u;
    c->pc = bb_pop16(c);
    return;
LA4D3:
    /* A4D3  21 C3 E6     ld hl,E6C3 */
    c->pc = 0xA4D3u;
    bb_set_hl(c, 0xE6C3u);
    /* A4D6  CD DA A4     call A4DA */
    c->pc = 0xA4D6u;
    bb_push16(c, 0xA4D9u);
    bb_call(c, 0xA4DAu);
    /* A4D9  C9           ret */
    c->pc = 0xA4D9u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_A4DA(bb_cpu *c)
{
    /* A4DA  CB 46        bit 0,(hl) */
    c->pc = 0xA4DAu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A4DC  C8           ret z */
    c->pc = 0xA4DCu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A4DD  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xA4DDu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A4E1  28 5C        jr z,A53F */
    c->pc = 0xA4E1u;
    if ((c->f & BB_F_Z)) goto LA53F;
    /* A4E3  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xA4E3u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* A4E6  FE A7        cp a,A7 */
    c->pc = 0xA4E6u;
    bb_cp8(c, c->a, 0xA7u);
    /* A4E8  38 09        jr c,A4F3 */
    c->pc = 0xA4E8u;
    if ((c->f & BB_F_C)) goto LA4F3;
    /* A4EA  23           inc hl */
    c->pc = 0xA4EAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A4EB  7E           ld a,(hl) */
    c->pc = 0xA4EBu;
    c->a = RD8(bb_get_hl(c));
    /* A4EC  2B           dec hl */
    c->pc = 0xA4ECu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* A4ED  D6 49        sub a,49 */
    c->pc = 0xA4EDu;
    c->a = bb_sub8(c, c->a, 0x49u, 0u);
    /* A4EF  30 32        jr nc,A523 */
    c->pc = 0xA4EFu;
    if (!(c->f & BB_F_C)) goto LA523;
    /* A4F1  18 0B        jr A4FE */
    c->pc = 0xA4F1u;
    goto LA4FE;
LA4F3:
    /* A4F3  FE 49        cp a,49 */
    c->pc = 0xA4F3u;
    bb_cp8(c, c->a, 0x49u);
    /* A4F5  30 2C        jr nc,A523 */
    c->pc = 0xA4F5u;
    if (!(c->f & BB_F_C)) goto LA523;
    /* A4F7  23           inc hl */
    c->pc = 0xA4F7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A4F8  7E           ld a,(hl) */
    c->pc = 0xA4F8u;
    c->a = RD8(bb_get_hl(c));
    /* A4F9  2B           dec hl */
    c->pc = 0xA4F9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* A4FA  D6 A7        sub a,A7 */
    c->pc = 0xA4FAu;
    c->a = bb_sub8(c, c->a, 0xA7u, 0u);
    /* A4FC  38 25        jr c,A523 */
    c->pc = 0xA4FCu;
    if ((c->f & BB_F_C)) goto LA523;
LA4FE:
    /* A4FE  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xA4FEu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* A501  FE 58        cp a,58 */
    c->pc = 0xA501u;
    bb_cp8(c, c->a, 0x58u);
    /* A503  38 11        jr c,A516 */
    c->pc = 0xA503u;
    if ((c->f & BB_F_C)) goto LA516;
    /* A505  FE 5A        cp a,5A */
    c->pc = 0xA505u;
    bb_cp8(c, c->a, 0x5Au);
    /* A507  38 08        jr c,A511 */
    c->pc = 0xA507u;
    if ((c->f & BB_F_C)) goto LA511;
    /* A509  FE A8        cp a,A8 */
    c->pc = 0xA509u;
    bb_cp8(c, c->a, 0xA8u);
    /* A50B  38 09        jr c,A516 */
    c->pc = 0xA50Bu;
    if ((c->f & BB_F_C)) goto LA516;
    /* A50D  FE AA        cp a,AA */
    c->pc = 0xA50Du;
    bb_cp8(c, c->a, 0xAAu);
    /* A50F  30 05        jr nc,A516 */
    c->pc = 0xA50Fu;
    if (!(c->f & BB_F_C)) goto LA516;
LA511:
    /* A511  DD 36 10 3A  ld (ix+10),3A */
    c->pc = 0xA511u;
    WR8(bb_index16(c->ix, 16), 0x3Au);
    /* A515  C9           ret */
    c->pc = 0xA515u;
    c->pc = bb_pop16(c);
    return;
LA516:
    /* A516  DD 36 10 00  ld (ix+10),00 */
    c->pc = 0xA516u;
    WR8(bb_index16(c->ix, 16), 0x00u);
    /* A51A  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xA51Au;
    c->a = RD8(bb_index16(c->ix, 2));
    /* A51D  FE A8        cp a,A8 */
    c->pc = 0xA51Du;
    bb_cp8(c, c->a, 0xA8u);
    /* A51F  38 15        jr c,A536 */
    c->pc = 0xA51Fu;
    if ((c->f & BB_F_C)) goto LA536;
    /* A521  18 0A        jr A52D */
    c->pc = 0xA521u;
    goto LA52D;
LA523:
    /* A523  23           inc hl */
    c->pc = 0xA523u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A524  23           inc hl */
    c->pc = 0xA524u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A525  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xA525u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* A528  96           sub a,(hl) */
    c->pc = 0xA528u;
    c->a = bb_sub8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* A529  28 6E        jr z,A599 */
    c->pc = 0xA529u;
    if ((c->f & BB_F_Z)) goto LA599;
    /* A52B  38 09        jr c,A536 */
    c->pc = 0xA52Bu;
    if ((c->f & BB_F_C)) goto LA536;
LA52D:
    /* A52D  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0xA52Du;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* A531  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0xA531u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* A535  C9           ret */
    c->pc = 0xA535u;
    c->pc = bb_pop16(c);
    return;
LA536:
    /* A536  DD 36 07 01  ld (ix+07),01 */
    c->pc = 0xA536u;
    WR8(bb_index16(c->ix, 7), 0x01u);
    /* A53A  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0xA53Au;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* A53E  C9           ret */
    c->pc = 0xA53Eu;
    c->pc = bb_pop16(c);
    return;
LA53F:
    /* A53F  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xA53Fu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* A542  FE 50        cp a,50 */
    c->pc = 0xA542u;
    bb_cp8(c, c->a, 0x50u);
    /* A544  38 40        jr c,A586 */
    c->pc = 0xA544u;
    if ((c->f & BB_F_C)) goto LA586;
    /* A546  FE 60        cp a,60 */
    c->pc = 0xA546u;
    bb_cp8(c, c->a, 0x60u);
    /* A548  38 08        jr c,A552 */
    c->pc = 0xA548u;
    if ((c->f & BB_F_C)) goto LA552;
    /* A54A  FE A0        cp a,A0 */
    c->pc = 0xA54Au;
    bb_cp8(c, c->a, 0xA0u);
    /* A54C  38 38        jr c,A586 */
    c->pc = 0xA54Cu;
    if ((c->f & BB_F_C)) goto LA586;
    /* A54E  FE B0        cp a,B0 */
    c->pc = 0xA54Eu;
    bb_cp8(c, c->a, 0xB0u);
    /* A550  30 34        jr nc,A586 */
    c->pc = 0xA550u;
    if (!(c->f & BB_F_C)) goto LA586;
LA552:
    /* A552  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xA552u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* A555  FE 48        cp a,48 */
    c->pc = 0xA555u;
    bb_cp8(c, c->a, 0x48u);
    /* A557  30 15        jr nc,A56E */
    c->pc = 0xA557u;
    if (!(c->f & BB_F_C)) goto LA56E;
    /* A559  23           inc hl */
    c->pc = 0xA559u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A55A  7E           ld a,(hl) */
    c->pc = 0xA55Au;
    c->a = RD8(bb_get_hl(c));
    /* A55B  2B           dec hl */
    c->pc = 0xA55Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* A55C  FE A7        cp a,A7 */
    c->pc = 0xA55Cu;
    bb_cp8(c, c->a, 0xA7u);
    /* A55E  DA 86 A5     jp c,A586 */
    c->pc = 0xA55Eu;
    if ((c->f & BB_F_C)) goto LA586;
    /* A561  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0xA561u;
    WR8(bb_index16(c->ix, 7), 0x02u);
    /* A565  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0xA565u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* A569  DD 36 10 00  ld (ix+10),00 */
    c->pc = 0xA569u;
    WR8(bb_index16(c->ix, 16), 0x00u);
    /* A56D  C9           ret */
    c->pc = 0xA56Du;
    c->pc = bb_pop16(c);
    return;
LA56E:
    /* A56E  FE A8        cp a,A8 */
    c->pc = 0xA56Eu;
    bb_cp8(c, c->a, 0xA8u);
    /* A570  38 14        jr c,A586 */
    c->pc = 0xA570u;
    if ((c->f & BB_F_C)) goto LA586;
    /* A572  23           inc hl */
    c->pc = 0xA572u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A573  7E           ld a,(hl) */
    c->pc = 0xA573u;
    c->a = RD8(bb_get_hl(c));
    /* A574  2B           dec hl */
    c->pc = 0xA574u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* A575  FE 49        cp a,49 */
    c->pc = 0xA575u;
    bb_cp8(c, c->a, 0x49u);
    /* A577  30 0D        jr nc,A586 */
    c->pc = 0xA577u;
    if (!(c->f & BB_F_C)) goto LA586;
    /* A579  DD 36 07 00  ld (ix+07),00 */
    c->pc = 0xA579u;
    WR8(bb_index16(c->ix, 7), 0x00u);
    /* A57D  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0xA57Du;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* A581  DD 36 10 00  ld (ix+10),00 */
    c->pc = 0xA581u;
    WR8(bb_index16(c->ix, 16), 0x00u);
    /* A585  C9           ret */
    c->pc = 0xA585u;
    c->pc = bb_pop16(c);
    return;
LA586:
    /* A586  23           inc hl */
    c->pc = 0xA586u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A587  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xA587u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* A58A  96           sub a,(hl) */
    c->pc = 0xA58Au;
    c->a = bb_sub8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* A58B  28 0C        jr z,A599 */
    c->pc = 0xA58Bu;
    if ((c->f & BB_F_Z)) goto LA599;
    /* A58D  38 05        jr c,A594 */
    c->pc = 0xA58Du;
    if ((c->f & BB_F_C)) goto LA594;
    /* A58F  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0xA58Fu;
    WR8(bb_index16(c->ix, 7), 0x02u);
    /* A593  C9           ret */
    c->pc = 0xA593u;
    c->pc = bb_pop16(c);
    return;
LA594:
    /* A594  DD 36 07 00  ld (ix+07),00 */
    c->pc = 0xA594u;
    WR8(bb_index16(c->ix, 7), 0x00u);
    /* A598  C9           ret */
    c->pc = 0xA598u;
    c->pc = bb_pop16(c);
    return;
LA599:
    /* A599  DD 34 10     inc (ix+10) */
    c->pc = 0xA599u;
    WR8(bb_index16(c->ix, 16), bb_inc8(c, RD8(bb_index16(c->ix, 16))));
    /* A59C  C9           ret */
    c->pc = 0xA59Cu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_A59B(bb_cpu *c)
{
LA566:
    /* A566  36 08        ld (hl),08 */
    c->pc = 0xA566u;
    WR8(bb_get_hl(c), 0x08u);
    /* A568  03           inc bc */
    c->pc = 0xA568u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* A569  DD 36 10 00  ld (ix+10),00 */
    c->pc = 0xA569u;
    WR8(bb_index16(c->ix, 16), 0x00u);
    /* A56D  C9           ret */
    c->pc = 0xA56Du;
    c->pc = bb_pop16(c);
    return;
    /* A59B  10 C9        djnz A566 */
    c->pc = 0xA59Bu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LA566;
    /* A59D  21 E7 F1     ld hl,F1E7 */
    c->pc = 0xA59Du;
    bb_set_hl(c, 0xF1E7u);
    /* A5A0  01 AF 00     ld bc,00AF */
    c->pc = 0xA5A0u;
    bb_set_bc(c, 0x00AFu);
    /* A5A3  CD 50 0D     call 0D50 */
    c->pc = 0xA5A3u;
    bb_push16(c, 0xA5A6u);
    bb_call(c, 0x0D50u);
    /* A5A6  3A 40 ED     ld a,(ED40) */
    c->pc = 0xA5A6u;
    c->a = RD8(0xED40u);
    /* A5A9  A7           and a,a */
    c->pc = 0xA5A9u;
    c->a = bb_and8(c, c->a, c->a);
    /* A5AA  C8           ret z */
    c->pc = 0xA5AAu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A5AB  3A A4 E5     ld a,(E5A4) */
    c->pc = 0xA5ABu;
    c->a = RD8(0xE5A4u);
    /* A5AE  CB 67        bit 4,a */
    c->pc = 0xA5AEu;
    bb_bit(c, 4u, c->a, c->a);
    /* A5B0  C8           ret z */
    c->pc = 0xA5B0u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A5B1  DD 21 E7 F1  ld ix,F1E7 */
    c->pc = 0xA5B1u;
    c->ix = 0xF1E7u;
    /* A5B5  AF           xor a,a */
    c->pc = 0xA5B5u;
    c->a = bb_xor8(c, c->a, c->a);
LA5B6:
    /* A5B6  F5           push af */
    c->pc = 0xA5B6u;
    bb_push16(c, bb_get_af(c));
    /* A5B7  47           ld b,a */
    c->pc = 0xA5B7u;
    c->b = c->a;
    /* A5B8  87           add a,a */
    c->pc = 0xA5B8u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A5B9  2A 44 ED     ld hl,(ED44) */
    c->pc = 0xA5B9u;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* A5BC  DD 75 03     ld (ix+03),l */
    c->pc = 0xA5BCu;
    WR8(bb_index16(c->ix, 3), c->l);
    /* A5BF  DD 74 04     ld (ix+04),h */
    c->pc = 0xA5BFu;
    WR8(bb_index16(c->ix, 4), c->h);
    /* A5C2  E5           push hl */
    c->pc = 0xA5C2u;
    bb_push16(c, bb_get_hl(c));
    /* A5C3  23           inc hl */
    c->pc = 0xA5C3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A5C4  23           inc hl */
    c->pc = 0xA5C4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A5C5  23           inc hl */
    c->pc = 0xA5C5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A5C6  23           inc hl */
    c->pc = 0xA5C6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A5C7  22 44 ED     ld (ED44),hl */
    c->pc = 0xA5C7u;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* A5CA  E1           pop hl */
    c->pc = 0xA5CAu;
    bb_set_hl(c, bb_pop16(c));
    /* A5CB  23           inc hl */
    c->pc = 0xA5CBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A5CC  7E           ld a,(hl) */
    c->pc = 0xA5CCu;
    c->a = RD8(bb_get_hl(c));
    /* A5CD  DD 77 0A     ld (ix+0A),a */
    c->pc = 0xA5CDu;
    WR8(bb_index16(c->ix, 10), c->a);
    /* A5D0  23           inc hl */
    c->pc = 0xA5D0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A5D1  23           inc hl */
    c->pc = 0xA5D1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A5D2  36 17        ld (hl),17 */
    c->pc = 0xA5D2u;
    WR8(bb_get_hl(c), 0x17u);
    /* A5D4  3A 46 ED     ld a,(ED46) */
    c->pc = 0xA5D4u;
    c->a = RD8(0xED46u);
    /* A5D7  DD 77 09     ld (ix+09),a */
    c->pc = 0xA5D7u;
    WR8(bb_index16(c->ix, 9), c->a);
    /* A5DA  3C           inc a */
    c->pc = 0xA5DAu;
    c->a = bb_inc8(c, c->a);
    /* A5DB  32 46 ED     ld (ED46),a */
    c->pc = 0xA5DBu;
    WR8(0xED46u, c->a);
    /* A5DE  DD 36 17 07  ld (ix+17),07 */
    c->pc = 0xA5DEu;
    WR8(bb_index16(c->ix, 23), 0x07u);
    /* A5E2  DD 36 16 00  ld (ix+16),00 */
    c->pc = 0xA5E2u;
    WR8(bb_index16(c->ix, 22), 0x00u);
    /* A5E6  CD E8 95     call 95E8 */
    c->pc = 0xA5E6u;
    bb_push16(c, 0xA5E9u);
    bb_call(c, 0x95E8u);
    /* A5E9  3E 08        ld a,08 */
    c->pc = 0xA5E9u;
    c->a = 0x08u;
    /* A5EB  CD 9D 18     call 189D */
    c->pc = 0xA5EBu;
    bb_push16(c, 0xA5EEu);
    bb_call(c, 0x189Du);
    /* A5EE  DD 77 0C     ld (ix+0C),a */
    c->pc = 0xA5EEu;
    WR8(bb_index16(c->ix, 12), c->a);
    /* A5F1  11 19 00     ld de,0019 */
    c->pc = 0xA5F1u;
    bb_set_de(c, 0x0019u);
    /* A5F4  DD 19        add ix,de */
    c->pc = 0xA5F4u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* A5F6  F1           pop af */
    c->pc = 0xA5F6u;
    bb_set_af(c, bb_pop16(c));
    /* A5F7  3C           inc a */
    c->pc = 0xA5F7u;
    c->a = bb_inc8(c, c->a);
    /* A5F8  21 40 ED     ld hl,ED40 */
    c->pc = 0xA5F8u;
    bb_set_hl(c, 0xED40u);
    /* A5FB  BE           cp a,(hl) */
    c->pc = 0xA5FBu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* A5FC  20 B8        jr nz,A5B6 */
    c->pc = 0xA5FCu;
    if (!(c->f & BB_F_Z)) goto LA5B6;
    /* A5FE  C9           ret */
    c->pc = 0xA5FEu;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0xA5FF
 * PROBLEM:  indirect jump at 0xA6A4 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 52 block(s), 150 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   A5FF  21 4D 04     ld hl,044D
 *   A602  ED 5B 2E 0B  ld de,(0B2E)
 *   A606  B7           or a,a
 *   A607  ED 52        sbc hl,de
 *   A609  28 02        jr z,A60D
 *   A60B  DD E5        push ix
 *   A60D  3A 40 ED     ld a,(ED40)
 *   A610  A7           and a,a
 *   A611  C8           ret z
 *   A612  3A A4 E5     ld a,(E5A4)
 *   A615  CB 67        bit 4,a
 *   A617  C8           ret z
 *   A618  DD 21 E7 F1  ld ix,F1E7
 *   A61C  AF           xor a,a
 *   A61D  F5           push af
 *   A61E  DD CB 00 5E  bit 3,(ix+00)
 *   A622  C2 AA A7     jp nz,A7AA
 *   A625  DD 7E 00     ld a,(ix+00)
 *   A628  CB 57        bit 2,a
 *   A62A  C2 54 A6     jp nz,A654
 *   A62D  CB 4F        bit 1,a
 *   A62F  C2 60 A6     jp nz,A660
 *   A632  CD CC 88     call 88CC
 *   A635  DA AA A7     jp c,A7AA
 *   A638  CD 79 88     call 8879
 *   A63B  DD CB 00 46  bit 0,(ix+00)
 *   A63F  20 25        jr nz,A666
 *   A641  CD BD 86     call 86BD
 *   A644  36 01        ld (hl),01
 *   A646  CD BE 87     call 87BE
 *   A649  DD CB 00 C6  set 0,(ix+00)
 *   A64D  DD 36 07 02  ld (ix+07),02
 *   A651  C3 AA A7     jp A7AA
 *   A654  CD E8 86     call 86E8
 *   A657  DA AA A7     jp c,A7AA
 *   A65A  CD 0F 87     call 870F
 *   A65D  C3 AA A7     jp A7AA
 *   A660  CD FD 7B     call 7BFD
 *   A663  C3 AA A7     jp A7AA
 *   A666  0E 07        ld c,07
 *   A668  CD A8 86     call 86A8
 *   A66B  CD C8 86     call 86C8
 *   A66E  DA AA A7     jp c,A7AA
 *   A671  CD 5A 88     call 885A
 *   A674  D2 E4 A6     jp nc,A6E4
 *   A677  CD 38 88     call 8838
 *   A67A  3A 7A FC     ld a,(FC7A)
 *   A67D  A7           and a,a
 *   A67E  C2 AA A7     jp nz,A7AA
 *   A681  DD CB 00 6E  bit 5,(ix+00)
 *   A685  20 06        jr nz,A68D
 *   A687  CD 05 88     call 8805
 *   A68A  C3 E4 A6     jp A6E4
 *   A68D  DD 7E 18     ld a,(ix+18)
 *   A690  CB 67        bit 4,a
 *   A692  C2 E4 A6     jp nz,A6E4
 *   A695  CB 5F        bit 3,a
 *   A697  C2 E4 A6     jp nz,A6E4
 *   A69A  DD 7E 07     ld a,(ix+07)
 *   A69D  21 0C A8     ld hl,A80C
 *   A6A0  CD A7 0D     call 0DA7
 *   A6A3  EB           ex de,hl
 *   A6A4  E9           jp (hl)
 *   A6E4  21 2E A8     ld hl,A82E
 *   A6E7  3A 4E F4     ld a,(F44E)
 *   A6EA  A7           and a,a
 *   A6EB  28 09        jr z,A6F6
 *   A6ED  21 46 A8     ld hl,A846
 *   A6F0  DD CB 18 AE  res 5,(ix+18)
 *   A6F4  18 0F        jr A705
 *   A6F6  DD CB 00 7E  bit 7,(ix+00)
 *   A6FA  20 06        jr nz,A702
 *   A6FC  3A 49 E3     ld a,(E349)
 *   A6FF  A7           and a,a
 *   A700  28 03        jr z,A705
 *   A702  21 3A A8     ld hl,A83A
 *   A705  DD CB 18 6E  bit 5,(ix+18)
 *   A709  28 19        jr z,A724
 *   A70B  11 02 05     ld de,0502
 *   A70E  CD CA 15     call 15CA
 *   A711  B7           or a,a
 *   A712  20 07        jr nz,A71B
 *   A714  7E           ld a,(hl)
 *   A715  C6 04        add a,04
 *   A717  47           ld b,a
 *   A718  C3 96 A7     jp A796
 *   A71B  3E 0B        ld a,0B
 *   A71D  CD 89 0D     call 0D89
 *   A720  46           ld b,(hl)
 *   A721  C3 96 A7     jp A796
 *   A724  DD CB 18 76  bit 6,(ix+18)
 *   A728  28 28        jr z,A752
 *   A72A  11 01 0A     ld de,0A01
 *   A72D  CD CA 15     call 15CA
 *   A730  20 1B        jr nz,A74D
 *   A732  DD CB 18 B6  res 6,(ix+18)
 *   A736  11 25 96     ld de,9625
 *   A739  CD F6 93     call 93F6
 *   A73C  DD CB 08 4E  bit 1,(ix+08)
 *   A740  DD 36 07 04  ld (ix+07),04
 *   A744  28 64        jr z,A7AA
 *   A746  DD 36 07 05  ld (ix+07),05
 *   A74A  C3 AA A7     jp A7AA
 *   A74D  23           inc hl
 *   A74E  23           inc hl
 *   A74F  46           ld b,(hl)
 *   A750  18 44        jr A796
 *   A752  11 03 05     ld de,0503
 *   A755  DD CB 0E 76  bit 6,(ix+0E)
 *   A759  28 03        jr z,A75E
 *   A75B  11 03 05     ld de,0503
 *   A75E  DD CB 18 66  bit 4,(ix+18)
 *   A762  20 09        jr nz,A76D
 *   A764  CD CA 15     call 15CA
 *   A767  87           add a,a
 *   A768  87           add a,a
 *   A769  86           add a,(hl)
 *   A76A  47           ld b,a
 *   A76B  18 29        jr A796
 *   A76D  11 0B 05     ld de,050B
 *   A770  DD CB 0E 76  bit 6,(ix+0E)
 *   A774  28 03        jr z,A779
 *   A776  11 0B 03     ld de,030B
 *   A779  CD CA 15     call 15CA
 *   A77C  28 0A        jr z,A788
 *   A77E  FE 01        cp a,01
 *   A780  20 0F        jr nz,A791
 *   A782  DD CB 18 DE  set 3,(ix+18)
 *   A786  28 09        jr z,A791
 *   A788  DD CB 18 A6  res 4,(ix+18)
 *   A78C  CD 56 15     call 1556
 *   A78F  18 19        jr A7AA
 *   A791  3C           inc a
 *   A792  CD 89 0D     call 0D89
 *   A795  46           ld b,(hl)
 *   A796  DD 7E 0A     ld a,(ix+0A)
 *   A799  0E 33        ld c,33
 *   A79B  DD CB 08 4E  bit 1,(ix+08)
 *   A79F  28 06        jr z,A7A7
 *   A7A1  CD 7D 14     call 147D
 *   A7A4  C3 AA A7     jp A7AA
 *   A7A7  CD 9C 14     call 149C
 *   A7AA  11 19 00     ld de,0019
 *   A7AD  DD 19        add ix,de
 *   A7AF  F1           pop af
 *   A7B0  3C           inc a
 *   A7B1  21 40 ED     ld hl,ED40
 *   A7B4  BE           cp a,(hl)
 *   A7B5  C2 1D A6     jp nz,A61D
 *   A7B8  C9           ret
 */
void m_sub_A5FF(bb_cpu *c)
{
    /* A5FF  21 4D 04     ld hl,044D */
    c->pc = 0xA5FFu;
    bb_set_hl(c, 0x044Du);
    /* A602  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0xA602u;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* A606  B7           or a,a */
    c->pc = 0xA606u;
    c->a = bb_or8(c, c->a, c->a);
    /* A607  ED 52        sbc hl,de */
    c->pc = 0xA607u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* A609  28 02        jr z,A60D */
    c->pc = 0xA609u;
    if ((c->f & BB_F_Z)) goto LA60D;
    /* A60B  DD E5        push ix */
    c->pc = 0xA60Bu;
    bb_push16(c, c->ix);
LA60D:
    /* A60D  3A 40 ED     ld a,(ED40) */
    c->pc = 0xA60Du;
    c->a = RD8(0xED40u);
    /* A610  A7           and a,a */
    c->pc = 0xA610u;
    c->a = bb_and8(c, c->a, c->a);
    /* A611  C8           ret z */
    c->pc = 0xA611u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A612  3A A4 E5     ld a,(E5A4) */
    c->pc = 0xA612u;
    c->a = RD8(0xE5A4u);
    /* A615  CB 67        bit 4,a */
    c->pc = 0xA615u;
    bb_bit(c, 4u, c->a, c->a);
    /* A617  C8           ret z */
    c->pc = 0xA617u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A618  DD 21 E7 F1  ld ix,F1E7 */
    c->pc = 0xA618u;
    c->ix = 0xF1E7u;
    /* A61C  AF           xor a,a */
    c->pc = 0xA61Cu;
    c->a = bb_xor8(c, c->a, c->a);
LA61D:
    /* A61D  F5           push af */
    c->pc = 0xA61Du;
    bb_push16(c, bb_get_af(c));
    /* A61E  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xA61Eu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A622  C2 AA A7     jp nz,A7AA */
    c->pc = 0xA622u;
    if (!(c->f & BB_F_Z)) goto LA7AA;
    /* A625  DD 7E 00     ld a,(ix+00) */
    c->pc = 0xA625u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* A628  CB 57        bit 2,a */
    c->pc = 0xA628u;
    bb_bit(c, 2u, c->a, c->a);
    /* A62A  C2 54 A6     jp nz,A654 */
    c->pc = 0xA62Au;
    if (!(c->f & BB_F_Z)) goto LA654;
    /* A62D  CB 4F        bit 1,a */
    c->pc = 0xA62Du;
    bb_bit(c, 1u, c->a, c->a);
    /* A62F  C2 60 A6     jp nz,A660 */
    c->pc = 0xA62Fu;
    if (!(c->f & BB_F_Z)) goto LA660;
    /* A632  CD CC 88     call 88CC */
    c->pc = 0xA632u;
    bb_push16(c, 0xA635u);
    bb_call(c, 0x88CCu);
    /* A635  DA AA A7     jp c,A7AA */
    c->pc = 0xA635u;
    if ((c->f & BB_F_C)) goto LA7AA;
    /* A638  CD 79 88     call 8879 */
    c->pc = 0xA638u;
    bb_push16(c, 0xA63Bu);
    bb_call(c, 0x8879u);
    /* A63B  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0xA63Bu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A63F  20 25        jr nz,A666 */
    c->pc = 0xA63Fu;
    if (!(c->f & BB_F_Z)) goto LA666;
    /* A641  CD BD 86     call 86BD */
    c->pc = 0xA641u;
    bb_push16(c, 0xA644u);
    bb_call(c, 0x86BDu);
    /* A644  36 01        ld (hl),01 */
    c->pc = 0xA644u;
    WR8(bb_get_hl(c), 0x01u);
    /* A646  CD BE 87     call 87BE */
    c->pc = 0xA646u;
    bb_push16(c, 0xA649u);
    bb_call(c, 0x87BEu);
    /* A649  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0xA649u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* A64D  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0xA64Du;
    WR8(bb_index16(c->ix, 7), 0x02u);
    /* A651  C3 AA A7     jp A7AA */
    c->pc = 0xA651u;
    goto LA7AA;
LA654:
    /* A654  CD E8 86     call 86E8 */
    c->pc = 0xA654u;
    bb_push16(c, 0xA657u);
    bb_call(c, 0x86E8u);
    /* A657  DA AA A7     jp c,A7AA */
    c->pc = 0xA657u;
    if ((c->f & BB_F_C)) goto LA7AA;
    /* A65A  CD 0F 87     call 870F */
    c->pc = 0xA65Au;
    bb_push16(c, 0xA65Du);
    bb_call(c, 0x870Fu);
    /* A65D  C3 AA A7     jp A7AA */
    c->pc = 0xA65Du;
    goto LA7AA;
LA660:
    /* A660  CD FD 7B     call 7BFD */
    c->pc = 0xA660u;
    bb_push16(c, 0xA663u);
    bb_call(c, 0x7BFDu);
    /* A663  C3 AA A7     jp A7AA */
    c->pc = 0xA663u;
    goto LA7AA;
LA666:
    /* A666  0E 07        ld c,07 */
    c->pc = 0xA666u;
    c->c = 0x07u;
    /* A668  CD A8 86     call 86A8 */
    c->pc = 0xA668u;
    bb_push16(c, 0xA66Bu);
    bb_call(c, 0x86A8u);
    /* A66B  CD C8 86     call 86C8 */
    c->pc = 0xA66Bu;
    bb_push16(c, 0xA66Eu);
    bb_call(c, 0x86C8u);
    /* A66E  DA AA A7     jp c,A7AA */
    c->pc = 0xA66Eu;
    if ((c->f & BB_F_C)) goto LA7AA;
    /* A671  CD 5A 88     call 885A */
    c->pc = 0xA671u;
    bb_push16(c, 0xA674u);
    bb_call(c, 0x885Au);
    /* A674  D2 E4 A6     jp nc,A6E4 */
    c->pc = 0xA674u;
    if (!(c->f & BB_F_C)) goto LA6E4;
    /* A677  CD 38 88     call 8838 */
    c->pc = 0xA677u;
    bb_push16(c, 0xA67Au);
    bb_call(c, 0x8838u);
    /* A67A  3A 7A FC     ld a,(FC7A) */
    c->pc = 0xA67Au;
    c->a = RD8(0xFC7Au);
    /* A67D  A7           and a,a */
    c->pc = 0xA67Du;
    c->a = bb_and8(c, c->a, c->a);
    /* A67E  C2 AA A7     jp nz,A7AA */
    c->pc = 0xA67Eu;
    if (!(c->f & BB_F_Z)) goto LA7AA;
    /* A681  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0xA681u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A685  20 06        jr nz,A68D */
    c->pc = 0xA685u;
    if (!(c->f & BB_F_Z)) goto LA68D;
    /* A687  CD 05 88     call 8805 */
    c->pc = 0xA687u;
    bb_push16(c, 0xA68Au);
    bb_call(c, 0x8805u);
    /* A68A  C3 E4 A6     jp A6E4 */
    c->pc = 0xA68Au;
    goto LA6E4;
LA68D:
    /* A68D  DD 7E 18     ld a,(ix+18) */
    c->pc = 0xA68Du;
    c->a = RD8(bb_index16(c->ix, 24));
    /* A690  CB 67        bit 4,a */
    c->pc = 0xA690u;
    bb_bit(c, 4u, c->a, c->a);
    /* A692  C2 E4 A6     jp nz,A6E4 */
    c->pc = 0xA692u;
    if (!(c->f & BB_F_Z)) goto LA6E4;
    /* A695  CB 5F        bit 3,a */
    c->pc = 0xA695u;
    bb_bit(c, 3u, c->a, c->a);
    /* A697  C2 E4 A6     jp nz,A6E4 */
    c->pc = 0xA697u;
    if (!(c->f & BB_F_Z)) goto LA6E4;
    /* A69A  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xA69Au;
    c->a = RD8(bb_index16(c->ix, 7));
    /* A69D  21 0C A8     ld hl,A80C */
    c->pc = 0xA69Du;
    bb_set_hl(c, 0xA80Cu);
    /* A6A0  CD A7 0D     call 0DA7 */
    c->pc = 0xA6A0u;
    bb_push16(c, 0xA6A3u);
    bb_call(c, 0x0DA7u);
    /* A6A3  EB           ex de,hl */
    c->pc = 0xA6A3u;
    bb_ex_de_hl(c);
    /* A6A4  E9           jp (hl) */
    c->pc = 0xA6A4u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
LA6E4:
    /* A6E4  21 2E A8     ld hl,A82E */
    c->pc = 0xA6E4u;
    bb_set_hl(c, 0xA82Eu);
    /* A6E7  3A 4E F4     ld a,(F44E) */
    c->pc = 0xA6E7u;
    c->a = RD8(0xF44Eu);
    /* A6EA  A7           and a,a */
    c->pc = 0xA6EAu;
    c->a = bb_and8(c, c->a, c->a);
    /* A6EB  28 09        jr z,A6F6 */
    c->pc = 0xA6EBu;
    if ((c->f & BB_F_Z)) goto LA6F6;
    /* A6ED  21 46 A8     ld hl,A846 */
    c->pc = 0xA6EDu;
    bb_set_hl(c, 0xA846u);
    /* A6F0  DD CB 18 AE  res 5,(ix+18) */
    c->pc = 0xA6F0u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 5)));
    /* A6F4  18 0F        jr A705 */
    c->pc = 0xA6F4u;
    goto LA705;
LA6F6:
    /* A6F6  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0xA6F6u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A6FA  20 06        jr nz,A702 */
    c->pc = 0xA6FAu;
    if (!(c->f & BB_F_Z)) goto LA702;
    /* A6FC  3A 49 E3     ld a,(E349) */
    c->pc = 0xA6FCu;
    c->a = RD8(0xE349u);
    /* A6FF  A7           and a,a */
    c->pc = 0xA6FFu;
    c->a = bb_and8(c, c->a, c->a);
    /* A700  28 03        jr z,A705 */
    c->pc = 0xA700u;
    if ((c->f & BB_F_Z)) goto LA705;
LA702:
    /* A702  21 3A A8     ld hl,A83A */
    c->pc = 0xA702u;
    bb_set_hl(c, 0xA83Au);
LA705:
    /* A705  DD CB 18 6E  bit 5,(ix+18) */
    c->pc = 0xA705u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* A709  28 19        jr z,A724 */
    c->pc = 0xA709u;
    if ((c->f & BB_F_Z)) goto LA724;
    /* A70B  11 02 05     ld de,0502 */
    c->pc = 0xA70Bu;
    bb_set_de(c, 0x0502u);
    /* A70E  CD CA 15     call 15CA */
    c->pc = 0xA70Eu;
    bb_push16(c, 0xA711u);
    bb_call(c, 0x15CAu);
    /* A711  B7           or a,a */
    c->pc = 0xA711u;
    c->a = bb_or8(c, c->a, c->a);
    /* A712  20 07        jr nz,A71B */
    c->pc = 0xA712u;
    if (!(c->f & BB_F_Z)) goto LA71B;
    /* A714  7E           ld a,(hl) */
    c->pc = 0xA714u;
    c->a = RD8(bb_get_hl(c));
    /* A715  C6 04        add a,04 */
    c->pc = 0xA715u;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* A717  47           ld b,a */
    c->pc = 0xA717u;
    c->b = c->a;
    /* A718  C3 96 A7     jp A796 */
    c->pc = 0xA718u;
    goto LA796;
LA71B:
    /* A71B  3E 0B        ld a,0B */
    c->pc = 0xA71Bu;
    c->a = 0x0Bu;
    /* A71D  CD 89 0D     call 0D89 */
    c->pc = 0xA71Du;
    bb_push16(c, 0xA720u);
    bb_call(c, 0x0D89u);
    /* A720  46           ld b,(hl) */
    c->pc = 0xA720u;
    c->b = RD8(bb_get_hl(c));
    /* A721  C3 96 A7     jp A796 */
    c->pc = 0xA721u;
    goto LA796;
LA724:
    /* A724  DD CB 18 76  bit 6,(ix+18) */
    c->pc = 0xA724u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* A728  28 28        jr z,A752 */
    c->pc = 0xA728u;
    if ((c->f & BB_F_Z)) goto LA752;
    /* A72A  11 01 0A     ld de,0A01 */
    c->pc = 0xA72Au;
    bb_set_de(c, 0x0A01u);
    /* A72D  CD CA 15     call 15CA */
    c->pc = 0xA72Du;
    bb_push16(c, 0xA730u);
    bb_call(c, 0x15CAu);
    /* A730  20 1B        jr nz,A74D */
    c->pc = 0xA730u;
    if (!(c->f & BB_F_Z)) goto LA74D;
    /* A732  DD CB 18 B6  res 6,(ix+18) */
    c->pc = 0xA732u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 6)));
    /* A736  11 25 96     ld de,9625 */
    c->pc = 0xA736u;
    bb_set_de(c, 0x9625u);
    /* A739  CD F6 93     call 93F6 */
    c->pc = 0xA739u;
    bb_push16(c, 0xA73Cu);
    bb_call(c, 0x93F6u);
    /* A73C  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0xA73Cu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* A740  DD 36 07 04  ld (ix+07),04 */
    c->pc = 0xA740u;
    WR8(bb_index16(c->ix, 7), 0x04u);
    /* A744  28 64        jr z,A7AA */
    c->pc = 0xA744u;
    if ((c->f & BB_F_Z)) goto LA7AA;
    /* A746  DD 36 07 05  ld (ix+07),05 */
    c->pc = 0xA746u;
    WR8(bb_index16(c->ix, 7), 0x05u);
    /* A74A  C3 AA A7     jp A7AA */
    c->pc = 0xA74Au;
    goto LA7AA;
LA74D:
    /* A74D  23           inc hl */
    c->pc = 0xA74Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A74E  23           inc hl */
    c->pc = 0xA74Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A74F  46           ld b,(hl) */
    c->pc = 0xA74Fu;
    c->b = RD8(bb_get_hl(c));
    /* A750  18 44        jr A796 */
    c->pc = 0xA750u;
    goto LA796;
LA752:
    /* A752  11 03 05     ld de,0503 */
    c->pc = 0xA752u;
    bb_set_de(c, 0x0503u);
    /* A755  DD CB 0E 76  bit 6,(ix+0E) */
    c->pc = 0xA755u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* A759  28 03        jr z,A75E */
    c->pc = 0xA759u;
    if ((c->f & BB_F_Z)) goto LA75E;
    /* A75B  11 03 05     ld de,0503 */
    c->pc = 0xA75Bu;
    bb_set_de(c, 0x0503u);
LA75E:
    /* A75E  DD CB 18 66  bit 4,(ix+18) */
    c->pc = 0xA75Eu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* A762  20 09        jr nz,A76D */
    c->pc = 0xA762u;
    if (!(c->f & BB_F_Z)) goto LA76D;
    /* A764  CD CA 15     call 15CA */
    c->pc = 0xA764u;
    bb_push16(c, 0xA767u);
    bb_call(c, 0x15CAu);
    /* A767  87           add a,a */
    c->pc = 0xA767u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A768  87           add a,a */
    c->pc = 0xA768u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A769  86           add a,(hl) */
    c->pc = 0xA769u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* A76A  47           ld b,a */
    c->pc = 0xA76Au;
    c->b = c->a;
    /* A76B  18 29        jr A796 */
    c->pc = 0xA76Bu;
    goto LA796;
LA76D:
    /* A76D  11 0B 05     ld de,050B */
    c->pc = 0xA76Du;
    bb_set_de(c, 0x050Bu);
    /* A770  DD CB 0E 76  bit 6,(ix+0E) */
    c->pc = 0xA770u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* A774  28 03        jr z,A779 */
    c->pc = 0xA774u;
    if ((c->f & BB_F_Z)) goto LA779;
    /* A776  11 0B 03     ld de,030B */
    c->pc = 0xA776u;
    bb_set_de(c, 0x030Bu);
LA779:
    /* A779  CD CA 15     call 15CA */
    c->pc = 0xA779u;
    bb_push16(c, 0xA77Cu);
    bb_call(c, 0x15CAu);
    /* A77C  28 0A        jr z,A788 */
    c->pc = 0xA77Cu;
    if ((c->f & BB_F_Z)) goto LA788;
    /* A77E  FE 01        cp a,01 */
    c->pc = 0xA77Eu;
    bb_cp8(c, c->a, 0x01u);
    /* A780  20 0F        jr nz,A791 */
    c->pc = 0xA780u;
    if (!(c->f & BB_F_Z)) goto LA791;
    /* A782  DD CB 18 DE  set 3,(ix+18) */
    c->pc = 0xA782u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 3)));
    /* A786  28 09        jr z,A791 */
    c->pc = 0xA786u;
    if ((c->f & BB_F_Z)) goto LA791;
LA788:
    /* A788  DD CB 18 A6  res 4,(ix+18) */
    c->pc = 0xA788u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 4)));
    /* A78C  CD 56 15     call 1556 */
    c->pc = 0xA78Cu;
    bb_push16(c, 0xA78Fu);
    bb_call(c, 0x1556u);
    /* A78F  18 19        jr A7AA */
    c->pc = 0xA78Fu;
    goto LA7AA;
LA791:
    /* A791  3C           inc a */
    c->pc = 0xA791u;
    c->a = bb_inc8(c, c->a);
    /* A792  CD 89 0D     call 0D89 */
    c->pc = 0xA792u;
    bb_push16(c, 0xA795u);
    bb_call(c, 0x0D89u);
    /* A795  46           ld b,(hl) */
    c->pc = 0xA795u;
    c->b = RD8(bb_get_hl(c));
LA796:
    /* A796  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0xA796u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* A799  0E 33        ld c,33 */
    c->pc = 0xA799u;
    c->c = 0x33u;
    /* A79B  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0xA79Bu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* A79F  28 06        jr z,A7A7 */
    c->pc = 0xA79Fu;
    if ((c->f & BB_F_Z)) goto LA7A7;
    /* A7A1  CD 7D 14     call 147D */
    c->pc = 0xA7A1u;
    bb_push16(c, 0xA7A4u);
    bb_call(c, 0x147Du);
    /* A7A4  C3 AA A7     jp A7AA */
    c->pc = 0xA7A4u;
    goto LA7AA;
LA7A7:
    /* A7A7  CD 9C 14     call 149C */
    c->pc = 0xA7A7u;
    bb_push16(c, 0xA7AAu);
    bb_call(c, 0x149Cu);
LA7AA:
    /* A7AA  11 19 00     ld de,0019 */
    c->pc = 0xA7AAu;
    bb_set_de(c, 0x0019u);
    /* A7AD  DD 19        add ix,de */
    c->pc = 0xA7ADu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* A7AF  F1           pop af */
    c->pc = 0xA7AFu;
    bb_set_af(c, bb_pop16(c));
    /* A7B0  3C           inc a */
    c->pc = 0xA7B0u;
    c->a = bb_inc8(c, c->a);
    /* A7B1  21 40 ED     ld hl,ED40 */
    c->pc = 0xA7B1u;
    bb_set_hl(c, 0xED40u);
    /* A7B4  BE           cp a,(hl) */
    c->pc = 0xA7B4u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* A7B5  C2 1D A6     jp nz,A61D */
    c->pc = 0xA7B5u;
    if (!(c->f & BB_F_Z)) goto LA61D;
    /* A7B8  C9           ret */
    c->pc = 0xA7B8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_A6A5(bb_cpu *c)
{
    /* A6A5  CD D7 8A     call 8AD7 */
    c->pc = 0xA6A5u;
    bb_push16(c, 0xA6A8u);
    bb_call(c, 0x8AD7u);
    /* A6A8  CD 94 7B     call 7B94 */
    c->pc = 0xA6A8u;
    bb_push16(c, 0xA6ABu);
    bb_call(c, 0x7B94u);
    /* A6AB  C4 E4 A7     call nz,A7E4 */
    c->pc = 0xA6ABu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0xA6AEu);
        bb_call(c, 0xA7E4u);
    }
    /* A6AE  C3 E4 A6     jp A6E4 */
    c->pc = 0xA6AEu;
    bb_call(c, 0xA6E4u);
    return;
}


void m_sub_A6B1(bb_cpu *c)
{
    /* A6B1  CD 71 8B     call 8B71 */
    c->pc = 0xA6B1u;
    bb_push16(c, 0xA6B4u);
    bb_call(c, 0x8B71u);
    /* A6B4  CD 94 7B     call 7B94 */
    c->pc = 0xA6B4u;
    bb_push16(c, 0xA6B7u);
    bb_call(c, 0x7B94u);
    /* A6B7  C4 E4 A7     call nz,A7E4 */
    c->pc = 0xA6B7u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0xA6BAu);
        bb_call(c, 0xA7E4u);
    }
    /* A6BA  C3 E4 A6     jp A6E4 */
    c->pc = 0xA6BAu;
    bb_call(c, 0xA6E4u);
    return;
}


void m_sub_A6BD(bb_cpu *c)
{
    /* A6BD  DD CB 18 EE  set 5,(ix+18) */
    c->pc = 0xA6BDu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 5)));
    /* A6C1  CD 36 8C     call 8C36 */
    c->pc = 0xA6C1u;
    bb_push16(c, 0xA6C4u);
    bb_call(c, 0x8C36u);
    /* A6C4  C3 E4 A6     jp A6E4 */
    c->pc = 0xA6C4u;
    bb_call(c, 0xA6E4u);
    return;
}


void m_sub_A6C7(bb_cpu *c)
{
    /* A6C7  DD CB 18 EE  set 5,(ix+18) */
    c->pc = 0xA6C7u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 5)));
    /* A6CB  CD EA 8C     call 8CEA */
    c->pc = 0xA6CBu;
    bb_push16(c, 0xA6CEu);
    bb_call(c, 0x8CEAu);
    /* A6CE  C3 E4 A6     jp A6E4 */
    c->pc = 0xA6CEu;
    bb_call(c, 0xA6E4u);
    return;
}


void m_sub_A6D1(bb_cpu *c)
{
    /* A6D1  CD 91 8D     call 8D91 */
    c->pc = 0xA6D1u;
    bb_push16(c, 0xA6D4u);
    bb_call(c, 0x8D91u);
    /* A6D4  DD CB 0E 4E  bit 1,(ix+0E) */
    c->pc = 0xA6D4u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* A6D8  28 0A        jr z,A6E4 */
    c->pc = 0xA6D8u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xA6E4u);
        return;
    }
    /* A6DA  DD CB 18 AE  res 5,(ix+18) */
    c->pc = 0xA6DAu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 5)));
    /* A6DE  CD 94 7B     call 7B94 */
    c->pc = 0xA6DEu;
    bb_push16(c, 0xA6E1u);
    bb_call(c, 0x7B94u);
    /* A6E1  C4 E4 A7     call nz,A7E4 */
    c->pc = 0xA6E1u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0xA6E4u);
        bb_call(c, 0xA7E4u);
    }
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xA6D1u, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0xA6E4
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_A6E4(bb_cpu *c)
{
    c->pc = 0xA6E4u;
    bb_unsupported(c, 0xA6E4u, "no instruction recovered");
    return;
}


void m_sub_A709(bb_cpu *c)
{
    /* A709  28 19        jr z,A724 */
    c->pc = 0xA709u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xA724u);
        return;
    }
}


void m_sub_A7E4(bb_cpu *c)
{
    /* A7E4  ED 57        ld a,i */
    c->pc = 0xA7E4u;
    bb_ld_ai(c);
    /* A7E6  67           ld h,a */
    c->pc = 0xA7E6u;
    c->h = c->a;
    /* A7E7  3A 00 FC     ld a,(FC00) */
    c->pc = 0xA7E7u;
    c->a = RD8(0xFC00u);
    /* A7EA  6F           ld l,a */
    c->pc = 0xA7EAu;
    c->l = c->a;
    /* A7EB  11 2E 0B     ld de,0B2E */
    c->pc = 0xA7EBu;
    bb_set_de(c, 0x0B2Eu);
    /* A7EE  B7           or a,a */
    c->pc = 0xA7EEu;
    c->a = bb_or8(c, c->a, c->a);
    /* A7EF  ED 52        sbc hl,de */
    c->pc = 0xA7EFu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* A7F1  28 02        jr z,A7F5 */
    c->pc = 0xA7F1u;
    if ((c->f & BB_F_Z)) goto LA7F5;
    /* A7F3  FD E5        push iy */
    c->pc = 0xA7F3u;
    bb_push16(c, c->iy);
LA7F5:
    /* A7F5  DD CB 07 56  bit 2,(ix+07) */
    c->pc = 0xA7F5u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* A7F9  C0           ret nz */
    c->pc = 0xA7F9u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A7FA  DD CB 18 66  bit 4,(ix+18) */
    c->pc = 0xA7FAu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* A7FE  C0           ret nz */
    c->pc = 0xA7FEu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A7FF  DD CB 18 5E  bit 3,(ix+18) */
    c->pc = 0xA7FFu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* A803  C0           ret nz */
    c->pc = 0xA803u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A804  CD 56 15     call 1556 */
    c->pc = 0xA804u;
    bb_push16(c, 0xA807u);
    bb_call(c, 0x1556u);
    /* A807  DD CB 18 E6  set 4,(ix+18) */
    c->pc = 0xA807u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 4)));
    /* A80B  C9           ret */
    c->pc = 0xA80Bu;
    c->pc = bb_pop16(c);
    return;
}

