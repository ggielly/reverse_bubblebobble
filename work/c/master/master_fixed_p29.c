/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  29
 * FUNCTIONS: 6 (direct 6, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_634A(bb_cpu *c)
{
    /* 634A  21 5E E7     ld hl,E75E */
    c->pc = 0x634Au;
    bb_set_hl(c, 0xE75Eu);
    /* 634D  7E           ld a,(hl) */
    c->pc = 0x634Du;
    c->a = RD8(bb_get_hl(c));
    /* 634E  A7           and a,a */
    c->pc = 0x634Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 634F  28 07        jr z,6358 */
    c->pc = 0x634Fu;
    if ((c->f & BB_F_Z)) goto L6358;
    /* 6351  DD 36 16 00  ld (ix+16),00 */
    c->pc = 0x6351u;
    WR8(bb_index16(c->ix, 22), 0x00u);
    /* 6355  C3 65 63     jp 6365 */
    c->pc = 0x6355u;
    goto L6365;
L6358:
    /* 6358  21 64 E7     ld hl,E764 */
    c->pc = 0x6358u;
    bb_set_hl(c, 0xE764u);
    /* 635B  7E           ld a,(hl) */
    c->pc = 0x635Bu;
    c->a = RD8(bb_get_hl(c));
    /* 635C  A7           and a,a */
    c->pc = 0x635Cu;
    c->a = bb_and8(c, c->a, c->a);
    /* 635D  20 02        jr nz,6361 */
    c->pc = 0x635Du;
    if (!(c->f & BB_F_Z)) goto L6361;
    /* 635F  37           scf */
    c->pc = 0x635Fu;
    bb_scf(c);
    /* 6360  C9           ret */
    c->pc = 0x6360u;
    c->pc = bb_pop16(c);
    return;
L6361:
    /* 6361  DD 36 16 01  ld (ix+16),01 */
    c->pc = 0x6361u;
    WR8(bb_index16(c->ix, 22), 0x01u);
L6365:
    /* 6365  E5           push hl */
    c->pc = 0x6365u;
    bb_push16(c, bb_get_hl(c));
    /* 6366  23           inc hl */
    c->pc = 0x6366u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6367  7E           ld a,(hl) */
    c->pc = 0x6367u;
    c->a = RD8(bb_get_hl(c));
    /* 6368  E6 F8        and a,F8 */
    c->pc = 0x6368u;
    c->a = bb_and8(c, c->a, 0xF8u);
    /* 636A  5F           ld e,a */
    c->pc = 0x636Au;
    c->e = c->a;
    /* 636B  DD 73 01     ld (ix+01),e */
    c->pc = 0x636Bu;
    WR8(bb_index16(c->ix, 1), c->e);
    /* 636E  23           inc hl */
    c->pc = 0x636Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 636F  7E           ld a,(hl) */
    c->pc = 0x636Fu;
    c->a = RD8(bb_get_hl(c));
    /* 6370  E6 FE        and a,FE */
    c->pc = 0x6370u;
    c->a = bb_and8(c, c->a, 0xFEu);
    /* 6372  57           ld d,a */
    c->pc = 0x6372u;
    c->d = c->a;
    /* 6373  DD 72 02     ld (ix+02),d */
    c->pc = 0x6373u;
    WR8(bb_index16(c->ix, 2), c->d);
    /* 6376  23           inc hl */
    c->pc = 0x6376u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6377  7E           ld a,(hl) */
    c->pc = 0x6377u;
    c->a = RD8(bb_get_hl(c));
    /* 6378  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x6378u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 637B  23           inc hl */
    c->pc = 0x637Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 637C  7E           ld a,(hl) */
    c->pc = 0x637Cu;
    c->a = RD8(bb_get_hl(c));
    /* 637D  DD 77 12     ld (ix+12),a */
    c->pc = 0x637Du;
    WR8(bb_index16(c->ix, 18), c->a);
    /* 6380  23           inc hl */
    c->pc = 0x6380u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6381  7E           ld a,(hl) */
    c->pc = 0x6381u;
    c->a = RD8(bb_get_hl(c));
    /* 6382  DD 77 1F     ld (ix+1F),a */
    c->pc = 0x6382u;
    WR8(bb_index16(c->ix, 31), c->a);
    /* 6385  CD 29 15     call 1529 */
    c->pc = 0x6385u;
    bb_push16(c, 0x6388u);
    bb_call(c, 0x1529u);
    /* 6388  7B           ld a,e */
    c->pc = 0x6388u;
    c->a = c->e;
    /* 6389  D6 08        sub a,08 */
    c->pc = 0x6389u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 638B  77           ld (hl),a */
    c->pc = 0x638Bu;
    WR8(bb_get_hl(c), c->a);
    /* 638C  23           inc hl */
    c->pc = 0x638Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 638D  23           inc hl */
    c->pc = 0x638Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 638E  7A           ld a,d */
    c->pc = 0x638Eu;
    c->a = c->d;
    /* 638F  D6 08        sub a,08 */
    c->pc = 0x638Fu;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 6391  77           ld (hl),a */
    c->pc = 0x6391u;
    WR8(bb_get_hl(c), c->a);
    /* 6392  23           inc hl */
    c->pc = 0x6392u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6393  36 12        ld (hl),12 */
    c->pc = 0x6393u;
    WR8(bb_get_hl(c), 0x12u);
    /* 6395  CD A2 60     call 60A2 */
    c->pc = 0x6395u;
    bb_push16(c, 0x6398u);
    bb_call(c, 0x60A2u);
    /* 6398  CD 14 62     call 6214 */
    c->pc = 0x6398u;
    bb_push16(c, 0x639Bu);
    bb_call(c, 0x6214u);
    /* 639B  21 5B E7     ld hl,E75B */
    c->pc = 0x639Bu;
    bb_set_hl(c, 0xE75Bu);
    /* 639E  34           inc (hl) */
    c->pc = 0x639Eu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 639F  3A 3D ED     ld a,(ED3D) */
    c->pc = 0x639Fu;
    c->a = RD8(0xED3Du);
    /* 63A2  A7           and a,a */
    c->pc = 0x63A2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 63A3  20 04        jr nz,63A9 */
    c->pc = 0x63A3u;
    if (!(c->f & BB_F_Z)) goto L63A9;
    /* 63A5  DD CB 27 D6  set 2,(ix+27) */
    c->pc = 0x63A5u;
    WR8(bb_index16(c->ix, 39), (uint8_t)(RD8(bb_index16(c->ix, 39)) | (uint8_t)(1u << 2)));
L63A9:
    /* 63A9  E1           pop hl */
    c->pc = 0x63A9u;
    bb_set_hl(c, bb_pop16(c));
    /* 63AA  7E           ld a,(hl) */
    c->pc = 0x63AAu;
    c->a = RD8(bb_get_hl(c));
    /* 63AB  36 00        ld (hl),00 */
    c->pc = 0x63ABu;
    WR8(bb_get_hl(c), 0x00u);
    /* 63AD  FE 02        cp a,02 */
    c->pc = 0x63ADu;
    bb_cp8(c, c->a, 0x02u);
    /* 63AF  28 12        jr z,63C3 */
    c->pc = 0x63AFu;
    if ((c->f & BB_F_Z)) goto L63C3;
    /* 63B1  DD 36 11 01  ld (ix+11),01 */
    c->pc = 0x63B1u;
    WR8(bb_index16(c->ix, 17), 0x01u);
    /* 63B5  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0x63B5u;
    WR8(bb_index16(c->ix, 0), 0x02u);
    /* 63B9  0E 31        ld c,31 */
    c->pc = 0x63B9u;
    c->c = 0x31u;
    /* 63BB  CD 50 13     call 1350 */
    c->pc = 0x63BBu;
    bb_push16(c, 0x63BEu);
    bb_call(c, 0x1350u);
    /* 63BE  CD D0 65     call 65D0 */
    c->pc = 0x63BEu;
    bb_push16(c, 0x63C1u);
    bb_call(c, 0x65D0u);
    /* 63C1  AF           xor a,a */
    c->pc = 0x63C1u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 63C2  C9           ret */
    c->pc = 0x63C2u;
    c->pc = bb_pop16(c);
    return;
L63C3:
    /* 63C3  CD 9D 15     call 159D */
    c->pc = 0x63C3u;
    bb_push16(c, 0x63C6u);
    bb_call(c, 0x159Du);
    /* 63C6  DD CB 21 FE  set 7,(ix+21) */
    c->pc = 0x63C6u;
    WR8(bb_index16(c->ix, 33), (uint8_t)(RD8(bb_index16(c->ix, 33)) | (uint8_t)(1u << 7)));
    /* 63CA  3E 22        ld a,22 */
    c->pc = 0x63CAu;
    c->a = 0x22u;
    /* 63CC  32 00 FA     ld (FA00),a */
    c->pc = 0x63CCu;
    WR8(0xFA00u, c->a);
    /* 63CF  AF           xor a,a */
    c->pc = 0x63CFu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 63D0  C9           ret */
    c->pc = 0x63D0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_63D1(bb_cpu *c)
{
    /* 63D1  3E 05        ld a,05 */
    c->pc = 0x63D1u;
    c->a = 0x05u;
    /* 63D3  DD CB 20 46  bit 0,(ix+20) */
    c->pc = 0x63D3u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 32)), (uint8_t)(bb_index16(c->ix, 32) >> 8));
    /* 63D7  20 0C        jr nz,63E5 */
    c->pc = 0x63D7u;
    if (!(c->f & BB_F_Z)) goto L63E5;
    /* 63D9  11 06 0A     ld de,0A06 */
    c->pc = 0x63D9u;
    bb_set_de(c, 0x0A06u);
    /* 63DC  CD CA 15     call 15CA */
    c->pc = 0x63DCu;
    bb_push16(c, 0x63DFu);
    bb_call(c, 0x15CAu);
    /* 63DF  20 04        jr nz,63E5 */
    c->pc = 0x63DFu;
    if (!(c->f & BB_F_Z)) goto L63E5;
    /* 63E1  DD CB 20 C6  set 0,(ix+20) */
    c->pc = 0x63E1u;
    WR8(bb_index16(c->ix, 32), (uint8_t)(RD8(bb_index16(c->ix, 32)) | (uint8_t)(1u << 0)));
L63E5:
    /* 63E5  87           add a,a */
    c->pc = 0x63E5u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 63E6  87           add a,a */
    c->pc = 0x63E6u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 63E7  DD 34 0C     inc (ix+0C) */
    c->pc = 0x63E7u;
    WR8(bb_index16(c->ix, 12), bb_inc8(c, RD8(bb_index16(c->ix, 12))));
    /* 63EA  DD CB 0C 5E  bit 3,(ix+0C) */
    c->pc = 0x63EAu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 12)), (uint8_t)(bb_index16(c->ix, 12) >> 8));
    /* 63EE  20 0C        jr nz,63FC */
    c->pc = 0x63EEu;
    if (!(c->f & BB_F_Z)) goto L63FC;
    /* 63F0  06 04        ld b,04 */
    c->pc = 0x63F0u;
    c->b = 0x04u;
    /* 63F2  DD CB 16 46  bit 0,(ix+16) */
    c->pc = 0x63F2u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 22)), (uint8_t)(bb_index16(c->ix, 22) >> 8));
    /* 63F6  28 0E        jr z,6406 */
    c->pc = 0x63F6u;
    if ((c->f & BB_F_Z)) goto L6406;
    /* 63F8  06 34        ld b,34 */
    c->pc = 0x63F8u;
    c->b = 0x34u;
    /* 63FA  18 0A        jr 6406 */
    c->pc = 0x63FAu;
    goto L6406;
L63FC:
    /* 63FC  06 1C        ld b,1C */
    c->pc = 0x63FCu;
    c->b = 0x1Cu;
    /* 63FE  DD CB 16 46  bit 0,(ix+16) */
    c->pc = 0x63FEu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 22)), (uint8_t)(bb_index16(c->ix, 22) >> 8));
    /* 6402  28 02        jr z,6406 */
    c->pc = 0x6402u;
    if ((c->f & BB_F_Z)) goto L6406;
    /* 6404  06 4C        ld b,4C */
    c->pc = 0x6404u;
    c->b = 0x4Cu;
L6406:
    /* 6406  80           add a,b */
    c->pc = 0x6406u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 6407  47           ld b,a */
    c->pc = 0x6407u;
    c->b = c->a;
    /* 6408  CD 38 61     call 6138 */
    c->pc = 0x6408u;
    bb_push16(c, 0x640Bu);
    bb_call(c, 0x6138u);
    /* 640B  DD CB 0F 46  bit 0,(ix+0F) */
    c->pc = 0x640Bu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 640F  28 18        jr z,6429 */
    c->pc = 0x640Fu;
    if ((c->f & BB_F_Z)) goto L6429;
    /* 6411  DD 46 1F     ld b,(ix+1F) */
    c->pc = 0x6411u;
    c->b = RD8(bb_index16(c->ix, 31));
L6414:
    /* 6414  CD 37 15     call 1537 */
    c->pc = 0x6414u;
    bb_push16(c, 0x6417u);
    bb_call(c, 0x1537u);
    /* 6417  C5           push bc */
    c->pc = 0x6417u;
    bb_push16(c, bb_get_bc(c));
    /* 6418  CD E9 15     call 15E9 */
    c->pc = 0x6418u;
    bb_push16(c, 0x641Bu);
    bb_call(c, 0x15E9u);
    /* 641B  C1           pop bc */
    c->pc = 0x641Bu;
    bb_set_bc(c, bb_pop16(c));
    /* 641C  C8           ret z */
    c->pc = 0x641Cu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 641D  CD 29 15     call 1529 */
    c->pc = 0x641Du;
    bb_push16(c, 0x6420u);
    bb_call(c, 0x1529u);
    /* 6420  23           inc hl */
    c->pc = 0x6420u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6421  23           inc hl */
    c->pc = 0x6421u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6422  34           inc (hl) */
    c->pc = 0x6422u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 6423  10 EF        djnz 6414 */
    c->pc = 0x6423u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6414;
    /* 6425  3E FF        ld a,FF */
    c->pc = 0x6425u;
    c->a = 0xFFu;
    /* 6427  A7           and a,a */
    c->pc = 0x6427u;
    c->a = bb_and8(c, c->a, c->a);
    /* 6428  C9           ret */
    c->pc = 0x6428u;
    c->pc = bb_pop16(c);
    return;
L6429:
    /* 6429  DD 46 1F     ld b,(ix+1F) */
    c->pc = 0x6429u;
    c->b = RD8(bb_index16(c->ix, 31));
L642C:
    /* 642C  CD 37 15     call 1537 */
    c->pc = 0x642Cu;
    bb_push16(c, 0x642Fu);
    bb_call(c, 0x1537u);
    /* 642F  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x642Fu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 6432  D6 09        sub a,09 */
    c->pc = 0x6432u;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 6434  67           ld h,a */
    c->pc = 0x6434u;
    c->h = c->a;
    /* 6435  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x6435u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 6438  C6 08        add a,08 */
    c->pc = 0x6438u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 643A  6F           ld l,a */
    c->pc = 0x643Au;
    c->l = c->a;
    /* 643B  C5           push bc */
    c->pc = 0x643Bu;
    bb_push16(c, bb_get_bc(c));
    /* 643C  CD 4B 17     call 174B */
    c->pc = 0x643Cu;
    bb_push16(c, 0x643Fu);
    bb_call(c, 0x174Bu);
    /* 643F  C1           pop bc */
    c->pc = 0x643Fu;
    bb_set_bc(c, bb_pop16(c));
    /* 6440  C8           ret z */
    c->pc = 0x6440u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6441  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x6441u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 6444  D6 09        sub a,09 */
    c->pc = 0x6444u;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 6446  67           ld h,a */
    c->pc = 0x6446u;
    c->h = c->a;
    /* 6447  DD 6E 01     ld l,(ix+01) */
    c->pc = 0x6447u;
    c->l = RD8(bb_index16(c->ix, 1));
    /* 644A  C5           push bc */
    c->pc = 0x644Au;
    bb_push16(c, bb_get_bc(c));
    /* 644B  CD 4B 17     call 174B */
    c->pc = 0x644Bu;
    bb_push16(c, 0x644Eu);
    bb_call(c, 0x174Bu);
    /* 644E  C1           pop bc */
    c->pc = 0x644Eu;
    bb_set_bc(c, bb_pop16(c));
    /* 644F  C8           ret z */
    c->pc = 0x644Fu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6450  CD 29 15     call 1529 */
    c->pc = 0x6450u;
    bb_push16(c, 0x6453u);
    bb_call(c, 0x1529u);
    /* 6453  23           inc hl */
    c->pc = 0x6453u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6454  23           inc hl */
    c->pc = 0x6454u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6455  35           dec (hl) */
    c->pc = 0x6455u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 6456  10 D4        djnz 642C */
    c->pc = 0x6456u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L642C;
    /* 6458  3E FF        ld a,FF */
    c->pc = 0x6458u;
    c->a = 0xFFu;
    /* 645A  A7           and a,a */
    c->pc = 0x645Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 645B  C9           ret */
    c->pc = 0x645Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_645C(bb_cpu *c)
{
    /* 645C  CD B6 60     call 60B6 */
    c->pc = 0x645Cu;
    bb_push16(c, 0x645Fu);
    bb_call(c, 0x60B6u);
    /* 645F  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x645Fu;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 6462  FE FF        cp a,FF */
    c->pc = 0x6462u;
    bb_cp8(c, c->a, 0xFFu);
    /* 6464  C8           ret z */
    c->pc = 0x6464u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6465  11 0A 05     ld de,050A */
    c->pc = 0x6465u;
    bb_set_de(c, 0x050Au);
    /* 6468  CD CA 15     call 15CA */
    c->pc = 0x6468u;
    bb_push16(c, 0x646Bu);
    bb_call(c, 0x15CAu);
    /* 646B  21 9B 64     ld hl,649B */
    c->pc = 0x646Bu;
    bb_set_hl(c, 0x649Bu);
    /* 646E  CD 89 0D     call 0D89 */
    c->pc = 0x646Eu;
    bb_push16(c, 0x6471u);
    bb_call(c, 0x0D89u);
    /* 6471  7E           ld a,(hl) */
    c->pc = 0x6471u;
    c->a = RD8(bb_get_hl(c));
    /* 6472  87           add a,a */
    c->pc = 0x6472u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6473  87           add a,a */
    c->pc = 0x6473u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6474  08           ex af,af' */
    c->pc = 0x6474u;
    bb_ex_af(c);
    /* 6475  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x6475u;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 6478  DD 86 19     add a,(ix+19) */
    c->pc = 0x6478u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 25)), 0u);
    /* 647B  21 A5 64     ld hl,64A5 */
    c->pc = 0x647Bu;
    bb_set_hl(c, 0x64A5u);
    /* 647E  CD 89 0D     call 0D89 */
    c->pc = 0x647Eu;
    bb_push16(c, 0x6481u);
    bb_call(c, 0x0D89u);
    /* 6481  08           ex af,af' */
    c->pc = 0x6481u;
    bb_ex_af(c);
    /* 6482  86           add a,(hl) */
    c->pc = 0x6482u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 6483  47           ld b,a */
    c->pc = 0x6483u;
    c->b = c->a;
    /* 6484  0E 1D        ld c,1D */
    c->pc = 0x6484u;
    c->c = 0x1Du;
    /* 6486  DD 7E 19     ld a,(ix+19) */
    c->pc = 0x6486u;
    c->a = RD8(bb_index16(c->ix, 25));
    /* 6489  FE 0C        cp a,0C */
    c->pc = 0x6489u;
    bb_cp8(c, c->a, 0x0Cu);
    /* 648B  38 08        jr c,6495 */
    c->pc = 0x648Bu;
    if ((c->f & BB_F_C)) goto L6495;
    /* 648D  0E 1E        ld c,1E */
    c->pc = 0x648Du;
    c->c = 0x1Eu;
    /* 648F  FE 1C        cp a,1C */
    c->pc = 0x648Fu;
    bb_cp8(c, c->a, 0x1Cu);
    /* 6491  38 02        jr c,6495 */
    c->pc = 0x6491u;
    if ((c->f & BB_F_C)) goto L6495;
    /* 6493  0E 1D        ld c,1D */
    c->pc = 0x6493u;
    c->c = 0x1Du;
L6495:
    /* 6495  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x6495u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 6498  C3 7D 14     jp 147D */
    c->pc = 0x6498u;
    bb_call(c, 0x147Du);
    return;
}


void m_sub_64C5(bb_cpu *c)
{
    /* 64C5  AF           xor a,a */
    c->pc = 0x64C5u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 64C6  C9           ret */
    c->pc = 0x64C6u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_65D0(bb_cpu *c)
{
    /* 65D0  3A 31 EB     ld a,(EB31) */
    c->pc = 0x65D0u;
    c->a = RD8(0xEB31u);
    /* 65D3  A7           and a,a */
    c->pc = 0x65D3u;
    c->a = bb_and8(c, c->a, c->a);
    /* 65D4  20 10        jr nz,65E6 */
    c->pc = 0x65D4u;
    if (!(c->f & BB_F_Z)) goto L65E6;
    /* 65D6  21 34 EB     ld hl,EB34 */
    c->pc = 0x65D6u;
    bb_set_hl(c, 0xEB34u);
    /* 65D9  36 00        ld (hl),00 */
    c->pc = 0x65D9u;
    WR8(bb_get_hl(c), 0x00u);
    /* 65DB  21 38 00     ld hl,0038 */
    c->pc = 0x65DBu;
    bb_set_hl(c, 0x0038u);
    /* 65DE  22 32 EB     ld (EB32),hl */
    c->pc = 0x65DEu;
    bb_write16(c, 0xEB32u, bb_get_hl(c));
    /* 65E1  21 31 EB     ld hl,EB31 */
    c->pc = 0x65E1u;
    bb_set_hl(c, 0xEB31u);
    /* 65E4  36 01        ld (hl),01 */
    c->pc = 0x65E4u;
    WR8(bb_get_hl(c), 0x01u);
L65E6:
    /* 65E6  ED 5B 32 EB  ld de,(EB32) */
    c->pc = 0x65E6u;
    bb_set_de(c, bb_read16(c, 0xEB32u));
    /* 65EA  1A           ld a,(de) */
    c->pc = 0x65EAu;
    c->a = RD8(bb_get_de(c));
    /* 65EB  21 34 EB     ld hl,EB34 */
    c->pc = 0x65EBu;
    bb_set_hl(c, 0xEB34u);
    /* 65EE  86           add a,(hl) */
    c->pc = 0x65EEu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 65EF  77           ld (hl),a */
    c->pc = 0x65EFu;
    WR8(bb_get_hl(c), c->a);
    /* 65F0  13           inc de */
    c->pc = 0x65F0u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 65F1  21 2D 14     ld hl,142D */
    c->pc = 0x65F1u;
    bb_set_hl(c, 0x142Du);
    /* 65F4  B7           or a,a */
    c->pc = 0x65F4u;
    c->a = bb_or8(c, c->a, c->a);
    /* 65F5  ED 52        sbc hl,de */
    c->pc = 0x65F5u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 65F7  28 05        jr z,65FE */
    c->pc = 0x65F7u;
    if ((c->f & BB_F_Z)) goto L65FE;
    /* 65F9  ED 53 32 EB  ld (EB32),de */
    c->pc = 0x65F9u;
    bb_write16(c, 0xEB32u, bb_get_de(c));
    /* 65FD  C9           ret */
    c->pc = 0x65FDu;
    c->pc = bb_pop16(c);
    return;
L65FE:
    /* 65FE  21 31 EB     ld hl,EB31 */
    c->pc = 0x65FEu;
    bb_set_hl(c, 0xEB31u);
    /* 6601  36 00        ld (hl),00 */
    c->pc = 0x6601u;
    WR8(bb_get_hl(c), 0x00u);
    /* 6603  3A 35 EB     ld a,(EB35) */
    c->pc = 0x6603u;
    c->a = RD8(0xEB35u);
    /* 6606  21 34 EB     ld hl,EB34 */
    c->pc = 0x6606u;
    bb_set_hl(c, 0xEB34u);
    /* 6609  BE           cp a,(hl) */
    c->pc = 0x6609u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 660A  C8           ret z */
    c->pc = 0x660Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 660B  EF           rst 28h */
    c->pc = 0x660Bu;
    bb_push16(c, 0x660Cu);
    bb_call(c, 0x28u);
    /* 660C  F5           push af */
    c->pc = 0x660Cu;
    bb_push16(c, bb_get_af(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x65D0u, "control falls off the recovered function");
    return;
}


void m_sub_6755(bb_cpu *c)
{
    /* 6755  21 36 EB     ld hl,EB36 */
    c->pc = 0x6755u;
    bb_set_hl(c, 0xEB36u);
    /* 6758  01 20 00     ld bc,0020 */
    c->pc = 0x6758u;
    bb_set_bc(c, 0x0020u);
    /* 675B  CD 50 0D     call 0D50 */
    c->pc = 0x675Bu;
    bb_push16(c, 0x675Eu);
    bb_call(c, 0x0D50u);
    /* 675E  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x675Eu;
    c->a = RD8(0xE5D3u);
    /* 6761  A7           and a,a */
    c->pc = 0x6761u;
    c->a = bb_and8(c, c->a, c->a);
    /* 6762  C0           ret nz */
    c->pc = 0x6762u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6763  3A 4B E6     ld a,(E64B) */
    c->pc = 0x6763u;
    c->a = RD8(0xE64Bu);
    /* 6766  FE 63        cp a,63 */
    c->pc = 0x6766u;
    bb_cp8(c, c->a, 0x63u);
    /* 6768  D8           ret c */
    c->pc = 0x6768u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6769  21 46 F4     ld hl,F446 */
    c->pc = 0x6769u;
    bb_set_hl(c, 0xF446u);
    /* 676C  36 00        ld (hl),00 */
    c->pc = 0x676Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 676E  DD 21 36 EB  ld ix,EB36 */
    c->pc = 0x676Eu;
    c->ix = 0xEB36u;
    /* 6772  DD 36 08 00  ld (ix+08),00 */
    c->pc = 0x6772u;
    WR8(bb_index16(c->ix, 8), 0x00u);
    /* 6776  21 55 E2     ld hl,E255 */
    c->pc = 0x6776u;
    bb_set_hl(c, 0xE255u);
    /* 6779  DD 75 03     ld (ix+03),l */
    c->pc = 0x6779u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 677C  DD 74 04     ld (ix+04),h */
    c->pc = 0x677Cu;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 677F  DD 36 09 0F  ld (ix+09),0F */
    c->pc = 0x677Fu;
    WR8(bb_index16(c->ix, 9), 0x0Fu);
    /* 6783  DD 36 07 10  ld (ix+07),10 */
    c->pc = 0x6783u;
    WR8(bb_index16(c->ix, 7), 0x10u);
    /* 6787  DD 36 0C 1E  ld (ix+0C),1E */
    c->pc = 0x6787u;
    WR8(bb_index16(c->ix, 12), 0x1Eu);
    /* 678B  DD 21 46 EB  ld ix,EB46 */
    c->pc = 0x678Bu;
    c->ix = 0xEB46u;
    /* 678F  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x678Fu;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 6793  21 65 E2     ld hl,E265 */
    c->pc = 0x6793u;
    bb_set_hl(c, 0xE265u);
    /* 6796  DD 75 03     ld (ix+03),l */
    c->pc = 0x6796u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 6799  DD 74 04     ld (ix+04),h */
    c->pc = 0x6799u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 679C  DD 36 09 1B  ld (ix+09),1B */
    c->pc = 0x679Cu;
    WR8(bb_index16(c->ix, 9), 0x1Bu);
    /* 67A0  DD 36 07 11  ld (ix+07),11 */
    c->pc = 0x67A0u;
    WR8(bb_index16(c->ix, 7), 0x11u);
    /* 67A4  DD 36 0C 22  ld (ix+0C),22 */
    c->pc = 0x67A4u;
    WR8(bb_index16(c->ix, 12), 0x22u);
    /* 67A8  21 55 E2     ld hl,E255 */
    c->pc = 0x67A8u;
    bb_set_hl(c, 0xE255u);
    /* 67AB  11 10 00     ld de,0010 */
    c->pc = 0x67ABu;
    bb_set_de(c, 0x0010u);
    /* 67AE  06 08        ld b,08 */
    c->pc = 0x67AEu;
    c->b = 0x08u;
    /* 67B0  C3 A5 18     jp 18A5 */
    c->pc = 0x67B0u;
    bb_call(c, 0x18A5u);
    return;
}

