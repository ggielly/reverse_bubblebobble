/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  11
 * FUNCTIONS: 4 (direct 4, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void snd_sub_265A(bb_cpu *c)
{
    /* 265A  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0x265Au;
    c->a = RD8(bb_index16(c->ix, 15));
    /* 265D  DD A6 11     and a,(ix+11) */
    c->pc = 0x265Du;
    c->a = bb_and8(c, c->a, RD8(bb_index16(c->ix, 17)));
    /* 2660  28 04        jr z,2666 */
    c->pc = 0x2660u;
    if ((c->f & BB_F_Z)) goto L2666;
    /* 2662  DD CB 12 CE  set 1,(ix+12) */
    c->pc = 0x2662u;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) | (uint8_t)(1u << 1)));
L2666:
    /* 2666  FD 2A 92 8F  ld iy,(8F92) */
    c->pc = 0x2666u;
    c->iy = bb_read16(c, 0x8F92u);
    /* 266A  11 22 00     ld de,0022 */
    c->pc = 0x266Au;
    bb_set_de(c, 0x0022u);
    /* 266D  FD 19        add iy,de */
    c->pc = 0x266Du;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 266F  11 14 01     ld de,0114 */
    c->pc = 0x266Fu;
    bb_set_de(c, 0x0114u);
    /* 2672  CD C4 26     call 26C4 */
    c->pc = 0x2672u;
    bb_push16(c, 0x2675u);
    bb_call(c, 0x26C4u);
    /* 2675  11 0B 00     ld de,000B */
    c->pc = 0x2675u;
    bb_set_de(c, 0x000Bu);
    /* 2678  FD 19        add iy,de */
    c->pc = 0x2678u;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 267A  11 16 02     ld de,0216 */
    c->pc = 0x267Au;
    bb_set_de(c, 0x0216u);
    /* 267D  CD C4 26     call 26C4 */
    c->pc = 0x267Du;
    bb_push16(c, 0x2680u);
    bb_call(c, 0x26C4u);
    /* 2680  11 0B 00     ld de,000B */
    c->pc = 0x2680u;
    bb_set_de(c, 0x000Bu);
    /* 2683  FD 19        add iy,de */
    c->pc = 0x2683u;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 2685  11 18 04     ld de,0418 */
    c->pc = 0x2685u;
    bb_set_de(c, 0x0418u);
    /* 2688  CD C4 26     call 26C4 */
    c->pc = 0x2688u;
    bb_push16(c, 0x268Bu);
    bb_call(c, 0x26C4u);
    /* 268B  11 0B 00     ld de,000B */
    c->pc = 0x268Bu;
    bb_set_de(c, 0x000Bu);
    /* 268E  FD 19        add iy,de */
    c->pc = 0x268Eu;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 2690  11 08 00     ld de,0008 */
    c->pc = 0x2690u;
    bb_set_de(c, 0x0008u);
    /* 2693  21 1A 00     ld hl,001A */
    c->pc = 0x2693u;
    bb_set_hl(c, 0x001Au);
    /* 2696  CD A0 27     call 27A0 */
    c->pc = 0x2696u;
    bb_push16(c, 0x2699u);
    bb_call(c, 0x27A0u);
    /* 2699  11 0B 00     ld de,000B */
    c->pc = 0x2699u;
    bb_set_de(c, 0x000Bu);
    /* 269C  FD 19        add iy,de */
    c->pc = 0x269Cu;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 269E  11 20 00     ld de,0020 */
    c->pc = 0x269Eu;
    bb_set_de(c, 0x0020u);
    /* 26A1  21 1C 00     ld hl,001C */
    c->pc = 0x26A1u;
    bb_set_hl(c, 0x001Cu);
    /* 26A4  CD A0 27     call 27A0 */
    c->pc = 0x26A4u;
    bb_push16(c, 0x26A7u);
    bb_call(c, 0x27A0u);
    /* 26A7  11 0B 00     ld de,000B */
    c->pc = 0x26A7u;
    bb_set_de(c, 0x000Bu);
    /* 26AA  FD 19        add iy,de */
    c->pc = 0x26AAu;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 26AC  11 40 00     ld de,0040 */
    c->pc = 0x26ACu;
    bb_set_de(c, 0x0040u);
    /* 26AF  21 1D 00     ld hl,001D */
    c->pc = 0x26AFu;
    bb_set_hl(c, 0x001Du);
    /* 26B2  CD A0 27     call 27A0 */
    c->pc = 0x26B2u;
    bb_push16(c, 0x26B5u);
    bb_call(c, 0x27A0u);
    /* 26B5  11 0B 00     ld de,000B */
    c->pc = 0x26B5u;
    bb_set_de(c, 0x000Bu);
    /* 26B8  FD 19        add iy,de */
    c->pc = 0x26B8u;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 26BA  11 80 00     ld de,0080 */
    c->pc = 0x26BAu;
    bb_set_de(c, 0x0080u);
    /* 26BD  21 1E 00     ld hl,001E */
    c->pc = 0x26BDu;
    bb_set_hl(c, 0x001Eu);
    /* 26C0  CD A0 27     call 27A0 */
    c->pc = 0x26C0u;
    bb_push16(c, 0x26C3u);
    bb_call(c, 0x27A0u);
    /* 26C3  C9           ret */
    c->pc = 0x26C3u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_26C4(bb_cpu *c)
{
    /* 26C4  D5           push de */
    c->pc = 0x26C4u;
    bb_push16(c, bb_get_de(c));
    /* 26C5  FD E5        push iy */
    c->pc = 0x26C5u;
    bb_push16(c, c->iy);
    /* 26C7  E1           pop hl */
    c->pc = 0x26C7u;
    bb_set_hl(c, bb_pop16(c));
    /* 26C8  CB 46        bit 0,(hl) */
    c->pc = 0x26C8u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 26CA  CB 86        res 0,(hl) */
    c->pc = 0x26CAu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 0)));
    /* 26CC  C2 9E 27     jp nz,279E */
    c->pc = 0x26CCu;
    if (!(c->f & BB_F_Z)) goto L279E;
    /* 26CF  DD 7E 11     ld a,(ix+11) */
    c->pc = 0x26CFu;
    c->a = RD8(bb_index16(c->ix, 17));
    /* 26D2  A2           and a,d */
    c->pc = 0x26D2u;
    c->a = bb_and8(c, c->a, c->d);
    /* 26D3  28 23        jr z,26F8 */
    c->pc = 0x26D3u;
    if ((c->f & BB_F_Z)) goto L26F8;
    /* 26D5  CB 76        bit 6,(hl) */
    c->pc = 0x26D5u;
    bb_bit(c, 6u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 26D7  CA 9E 27     jp z,279E */
    c->pc = 0x26D7u;
    if ((c->f & BB_F_Z)) goto L279E;
    /* 26DA  FD 5E 09     ld e,(iy+09) */
    c->pc = 0x26DAu;
    c->e = RD8(bb_index16(c->iy, 9));
    /* 26DD  FD 7E 0A     ld a,(iy+0A) */
    c->pc = 0x26DDu;
    c->a = RD8(bb_index16(c->iy, 10));
    /* 26E0  FD 77 01     ld (iy+01),a */
    c->pc = 0x26E0u;
    WR8(bb_index16(c->iy, 1), c->a);
    /* 26E3  CB 6E        bit 5,(hl) */
    c->pc = 0x26E3u;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 26E5  28 01        jr z,26E8 */
    c->pc = 0x26E5u;
    if ((c->f & BB_F_Z)) goto L26E8;
    /* 26E7  97           sub a,a */
    c->pc = 0x26E7u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L26E8:
    /* 26E8  FD 77 02     ld (iy+02),a */
    c->pc = 0x26E8u;
    WR8(bb_index16(c->iy, 2), c->a);
    /* 26EB  21 60 3B     ld hl,3B60 */
    c->pc = 0x26EBu;
    bb_set_hl(c, 0x3B60u);
    /* 26EE  CD 33 26     call 2633 */
    c->pc = 0x26EEu;
    bb_push16(c, 0x26F1u);
    bb_call(c, 0x2633u);
    /* 26F1  FD CB 00 FE  set 7,(iy+00) */
    c->pc = 0x26F1u;
    WR8(bb_index16(c->iy, 0), (uint8_t)(RD8(bb_index16(c->iy, 0)) | (uint8_t)(1u << 7)));
    /* 26F5  C3 9E 27     jp 279E */
    c->pc = 0x26F5u;
    goto L279E;
L26F8:
    /* 26F8  CB 7E        bit 7,(hl) */
    c->pc = 0x26F8u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 26FA  CA 9E 27     jp z,279E */
    c->pc = 0x26FAu;
    if ((c->f & BB_F_Z)) goto L279E;
    /* 26FD  CB 6E        bit 5,(hl) */
    c->pc = 0x26FDu;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 26FF  28 14        jr z,2715 */
    c->pc = 0x26FFu;
    if ((c->f & BB_F_Z)) goto L2715;
    /* 2701  FD 7E 0A     ld a,(iy+0A) */
    c->pc = 0x2701u;
    c->a = RD8(bb_index16(c->iy, 10));
    /* 2704  A7           and a,a */
    c->pc = 0x2704u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2705  28 0A        jr z,2711 */
    c->pc = 0x2705u;
    if ((c->f & BB_F_Z)) goto L2711;
    /* 2707  23           inc hl */
    c->pc = 0x2707u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2708  7E           ld a,(hl) */
    c->pc = 0x2708u;
    c->a = RD8(bb_get_hl(c));
    /* 2709  23           inc hl */
    c->pc = 0x2709u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 270A  86           add a,(hl) */
    c->pc = 0x270Au;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 270B  77           ld (hl),a */
    c->pc = 0x270Bu;
    WR8(bb_get_hl(c), c->a);
    /* 270C  38 0D        jr c,271B */
    c->pc = 0x270Cu;
    if ((c->f & BB_F_C)) goto L271B;
    /* 270E  C3 9E 27     jp 279E */
    c->pc = 0x270Eu;
    goto L279E;
L2711:
    /* 2711  23           inc hl */
    c->pc = 0x2711u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2712  23           inc hl */
    c->pc = 0x2712u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2713  18 06        jr 271B */
    c->pc = 0x2713u;
    goto L271B;
L2715:
    /* 2715  23           inc hl */
    c->pc = 0x2715u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2716  23           inc hl */
    c->pc = 0x2716u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2717  35           dec (hl) */
    c->pc = 0x2717u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2718  C2 9E 27     jp nz,279E */
    c->pc = 0x2718u;
    if (!(c->f & BB_F_Z)) goto L279E;
L271B:
    /* 271B  23           inc hl */
    c->pc = 0x271Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 271C  23           inc hl */
    c->pc = 0x271Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 271D  5E           ld e,(hl) */
    c->pc = 0x271Du;
    c->e = RD8(bb_get_hl(c));
    /* 271E  23           inc hl */
    c->pc = 0x271Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 271F  56           ld d,(hl) */
    c->pc = 0x271Fu;
    c->d = RD8(bb_get_hl(c));
    /* 2720  23           inc hl */
    c->pc = 0x2720u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2721  7E           ld a,(hl) */
    c->pc = 0x2721u;
    c->a = RD8(bb_get_hl(c));
    /* 2722  34           inc (hl) */
    c->pc = 0x2722u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2723  26 00        ld h,00 */
    c->pc = 0x2723u;
    c->h = 0x00u;
    /* 2725  6F           ld l,a */
    c->pc = 0x2725u;
    c->l = c->a;
    /* 2726  19           add hl,de */
    c->pc = 0x2726u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 2727  4E           ld c,(hl) */
    c->pc = 0x2727u;
    c->c = RD8(bb_get_hl(c));
    /* 2728  23           inc hl */
    c->pc = 0x2728u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2729  7E           ld a,(hl) */
    c->pc = 0x2729u;
    c->a = RD8(bb_get_hl(c));
    /* 272A  A7           and a,a */
    c->pc = 0x272Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 272B  20 40        jr nz,276D */
    c->pc = 0x272Bu;
    if (!(c->f & BB_F_Z)) goto L276D;
    /* 272D  FD 7E 07     ld a,(iy+07) */
    c->pc = 0x272Du;
    c->a = RD8(bb_index16(c->iy, 7));
    /* 2730  A7           and a,a */
    c->pc = 0x2730u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2731  28 32        jr z,2765 */
    c->pc = 0x2731u;
    if ((c->f & BB_F_Z)) goto L2765;
    /* 2733  FD 35 07     dec (iy+07) */
    c->pc = 0x2733u;
    WR8(bb_index16(c->iy, 7), bb_dec8(c, RD8(bb_index16(c->iy, 7))));
    /* 2736  20 2D        jr nz,2765 */
    c->pc = 0x2736u;
    if (!(c->f & BB_F_Z)) goto L2765;
    /* 2738  FD 5E 08     ld e,(iy+08) */
    c->pc = 0x2738u;
    c->e = RD8(bb_index16(c->iy, 8));
    /* 273B  CB 7B        bit 7,e */
    c->pc = 0x273Bu;
    bb_bit(c, 7u, c->e, c->e);
    /* 273D  20 20        jr nz,275F */
    c->pc = 0x273Du;
    if (!(c->f & BB_F_Z)) goto L275F;
    /* 273F  FD 7E 0A     ld a,(iy+0A) */
    c->pc = 0x273Fu;
    c->a = RD8(bb_index16(c->iy, 10));
    /* 2742  FD 77 01     ld (iy+01),a */
    c->pc = 0x2742u;
    WR8(bb_index16(c->iy, 1), c->a);
    /* 2745  FD CB 00 6E  bit 5,(iy+00) */
    c->pc = 0x2745u;
    bb_bit(c, 5u, RD8(bb_index16(c->iy, 0)), (uint8_t)(bb_index16(c->iy, 0) >> 8));
    /* 2749  28 01        jr z,274C */
    c->pc = 0x2749u;
    if ((c->f & BB_F_Z)) goto L274C;
    /* 274B  97           sub a,a */
    c->pc = 0x274Bu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L274C:
    /* 274C  FD 77 02     ld (iy+02),a */
    c->pc = 0x274Cu;
    WR8(bb_index16(c->iy, 2), c->a);
    /* 274F  21 60 3B     ld hl,3B60 */
    c->pc = 0x274Fu;
    bb_set_hl(c, 0x3B60u);
    /* 2752  CD 33 26     call 2633 */
    c->pc = 0x2752u;
    bb_push16(c, 0x2755u);
    bb_call(c, 0x2633u);
    /* 2755  FD 36 06 01  ld (iy+06),01 */
    c->pc = 0x2755u;
    WR8(bb_index16(c->iy, 6), 0x01u);
    /* 2759  EB           ex de,hl */
    c->pc = 0x2759u;
    bb_ex_de_hl(c);
    /* 275A  4E           ld c,(hl) */
    c->pc = 0x275Au;
    c->c = RD8(bb_get_hl(c));
    /* 275B  23           inc hl */
    c->pc = 0x275Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 275C  7E           ld a,(hl) */
    c->pc = 0x275Cu;
    c->a = RD8(bb_get_hl(c));
    /* 275D  18 0E        jr 276D */
    c->pc = 0x275Du;
    goto L276D;
L275F:
    /* 275F  FD CB 00 BE  res 7,(iy+00) */
    c->pc = 0x275Fu;
    WR8(bb_index16(c->iy, 0), (uint8_t)(RD8(bb_index16(c->iy, 0)) & (uint8_t)~(1u << 7)));
    /* 2763  18 39        jr 279E */
    c->pc = 0x2763u;
    goto L279E;
L2765:
    /* 2765  FD 36 06 01  ld (iy+06),01 */
    c->pc = 0x2765u;
    WR8(bb_index16(c->iy, 6), 0x01u);
    /* 2769  EB           ex de,hl */
    c->pc = 0x2769u;
    bb_ex_de_hl(c);
    /* 276A  4E           ld c,(hl) */
    c->pc = 0x276Au;
    c->c = RD8(bb_get_hl(c));
    /* 276B  23           inc hl */
    c->pc = 0x276Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 276C  7E           ld a,(hl) */
    c->pc = 0x276Cu;
    c->a = RD8(bb_get_hl(c));
L276D:
    /* 276D  06 00        ld b,00 */
    c->pc = 0x276Du;
    c->b = 0x00u;
    /* 276F  91           sub a,c */
    c->pc = 0x276Fu;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* 2770  4F           ld c,a */
    c->pc = 0x2770u;
    c->c = c->a;
    /* 2771  F2 75 27     jp p,2775 */
    c->pc = 0x2771u;
    if (!(c->f & BB_F_S)) goto L2775;
    /* 2774  05           dec b */
    c->pc = 0x2774u;
    c->b = bb_dec8(c, c->b);
L2775:
    /* 2775  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x2775u;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 2778  D1           pop de */
    c->pc = 0x2778u;
    bb_set_de(c, bb_pop16(c));
    /* 2779  7A           ld a,d */
    c->pc = 0x2779u;
    c->a = c->d;
    /* 277A  16 00        ld d,00 */
    c->pc = 0x277Au;
    c->d = 0x00u;
    /* 277C  19           add hl,de */
    c->pc = 0x277Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 277D  5E           ld e,(hl) */
    c->pc = 0x277Du;
    c->e = RD8(bb_get_hl(c));
    /* 277E  23           inc hl */
    c->pc = 0x277Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 277F  56           ld d,(hl) */
    c->pc = 0x277Fu;
    c->d = RD8(bb_get_hl(c));
    /* 2780  EB           ex de,hl */
    c->pc = 0x2780u;
    bb_ex_de_hl(c);
    /* 2781  09           add hl,bc */
    c->pc = 0x2781u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2782  EB           ex de,hl */
    c->pc = 0x2782u;
    bb_ex_de_hl(c);
    /* 2783  72           ld (hl),d */
    c->pc = 0x2783u;
    WR8(bb_get_hl(c), c->d);
    /* 2784  2B           dec hl */
    c->pc = 0x2784u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2785  73           ld (hl),e */
    c->pc = 0x2785u;
    WR8(bb_get_hl(c), c->e);
    /* 2786  DD B6 11     or a,(ix+11) */
    c->pc = 0x2786u;
    c->a = bb_or8(c, c->a, RD8(bb_index16(c->ix, 17)));
    /* 2789  DD 77 11     ld (ix+11),a */
    c->pc = 0x2789u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 278C  FD 7E 03     ld a,(iy+03) */
    c->pc = 0x278Cu;
    c->a = RD8(bb_index16(c->iy, 3));
    /* 278F  FD 86 01     add a,(iy+01) */
    c->pc = 0x278Fu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->iy, 1)), 0u);
    /* 2792  FD 77 01     ld (iy+01),a */
    c->pc = 0x2792u;
    WR8(bb_index16(c->iy, 1), c->a);
    /* 2795  FD CB 00 6E  bit 5,(iy+00) */
    c->pc = 0x2795u;
    bb_bit(c, 5u, RD8(bb_index16(c->iy, 0)), (uint8_t)(bb_index16(c->iy, 0) >> 8));
    /* 2799  C0           ret nz */
    c->pc = 0x2799u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 279A  FD 77 02     ld (iy+02),a */
    c->pc = 0x279Au;
    WR8(bb_index16(c->iy, 2), c->a);
    /* 279D  C9           ret */
    c->pc = 0x279Du;
    c->pc = bb_pop16(c);
    return;
L279E:
    /* 279E  D1           pop de */
    c->pc = 0x279Eu;
    bb_set_de(c, bb_pop16(c));
    /* 279F  C9           ret */
    c->pc = 0x279Fu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_27A0(bb_cpu *c)
{
    /* 27A0  D5           push de */
    c->pc = 0x27A0u;
    bb_push16(c, bb_get_de(c));
    /* 27A1  E5           push hl */
    c->pc = 0x27A1u;
    bb_push16(c, bb_get_hl(c));
    /* 27A2  FD E5        push iy */
    c->pc = 0x27A2u;
    bb_push16(c, c->iy);
    /* 27A4  E1           pop hl */
    c->pc = 0x27A4u;
    bb_set_hl(c, bb_pop16(c));
    /* 27A5  CB 46        bit 0,(hl) */
    c->pc = 0x27A5u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 27A7  28 0E        jr z,27B7 */
    c->pc = 0x27A7u;
    if ((c->f & BB_F_Z)) goto L27B7;
    /* 27A9  CB 86        res 0,(hl) */
    c->pc = 0x27A9u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 0)));
    /* 27AB  DD 7E 10     ld a,(ix+10) */
    c->pc = 0x27ABu;
    c->a = RD8(bb_index16(c->ix, 16));
    /* 27AE  A3           and a,e */
    c->pc = 0x27AEu;
    c->a = bb_and8(c, c->a, c->e);
    /* 27AF  CA A5 28     jp z,28A5 */
    c->pc = 0x27AFu;
    if ((c->f & BB_F_Z)) goto L28A5;
    /* 27B2  36 00        ld (hl),00 */
    c->pc = 0x27B2u;
    WR8(bb_get_hl(c), 0x00u);
    /* 27B4  C3 A5 28     jp 28A5 */
    c->pc = 0x27B4u;
    goto L28A5;
L27B7:
    /* 27B7  DD 7E 11     ld a,(ix+11) */
    c->pc = 0x27B7u;
    c->a = RD8(bb_index16(c->ix, 17));
    /* 27BA  A3           and a,e */
    c->pc = 0x27BAu;
    c->a = bb_and8(c, c->a, c->e);
    /* 27BB  20 06        jr nz,27C3 */
    c->pc = 0x27BBu;
    if (!(c->f & BB_F_Z)) goto L27C3;
    /* 27BD  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x27BDu;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 27C0  A2           and a,d */
    c->pc = 0x27C0u;
    c->a = bb_and8(c, c->a, c->d);
    /* 27C1  28 27        jr z,27EA */
    c->pc = 0x27C1u;
    if ((c->f & BB_F_Z)) goto L27EA;
L27C3:
    /* 27C3  CB 76        bit 6,(hl) */
    c->pc = 0x27C3u;
    bb_bit(c, 6u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 27C5  CA A5 28     jp z,28A5 */
    c->pc = 0x27C5u;
    if ((c->f & BB_F_Z)) goto L28A5;
    /* 27C8  FD 5E 09     ld e,(iy+09) */
    c->pc = 0x27C8u;
    c->e = RD8(bb_index16(c->iy, 9));
    /* 27CB  FD 7E 0A     ld a,(iy+0A) */
    c->pc = 0x27CBu;
    c->a = RD8(bb_index16(c->iy, 10));
    /* 27CE  FD 77 01     ld (iy+01),a */
    c->pc = 0x27CEu;
    WR8(bb_index16(c->iy, 1), c->a);
    /* 27D1  CB 6E        bit 5,(hl) */
    c->pc = 0x27D1u;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 27D3  28 01        jr z,27D6 */
    c->pc = 0x27D3u;
    if ((c->f & BB_F_Z)) goto L27D6;
    /* 27D5  97           sub a,a */
    c->pc = 0x27D5u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L27D6:
    /* 27D6  FD 77 02     ld (iy+02),a */
    c->pc = 0x27D6u;
    WR8(bb_index16(c->iy, 2), c->a);
    /* 27D9  21 3D 3B     ld hl,3B3D */
    c->pc = 0x27D9u;
    bb_set_hl(c, 0x3B3Du);
    /* 27DC  CD 33 26     call 2633 */
    c->pc = 0x27DCu;
    bb_push16(c, 0x27DFu);
    bb_call(c, 0x2633u);
    /* 27DF  FD CB 00 FE  set 7,(iy+00) */
    c->pc = 0x27DFu;
    WR8(bb_index16(c->iy, 0), (uint8_t)(RD8(bb_index16(c->iy, 0)) | (uint8_t)(1u << 7)));
    /* 27E3  FD CB 00 9E  res 3,(iy+00) */
    c->pc = 0x27E3u;
    WR8(bb_index16(c->iy, 0), (uint8_t)(RD8(bb_index16(c->iy, 0)) & (uint8_t)~(1u << 3)));
    /* 27E7  C3 A5 28     jp 28A5 */
    c->pc = 0x27E7u;
    goto L28A5;
L27EA:
    /* 27EA  CB 7E        bit 7,(hl) */
    c->pc = 0x27EAu;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 27EC  CA A5 28     jp z,28A5 */
    c->pc = 0x27ECu;
    if ((c->f & BB_F_Z)) goto L28A5;
    /* 27EF  CB 6E        bit 5,(hl) */
    c->pc = 0x27EFu;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 27F1  28 14        jr z,2807 */
    c->pc = 0x27F1u;
    if ((c->f & BB_F_Z)) goto L2807;
    /* 27F3  FD 7E 0A     ld a,(iy+0A) */
    c->pc = 0x27F3u;
    c->a = RD8(bb_index16(c->iy, 10));
    /* 27F6  A7           and a,a */
    c->pc = 0x27F6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 27F7  28 0A        jr z,2803 */
    c->pc = 0x27F7u;
    if ((c->f & BB_F_Z)) goto L2803;
    /* 27F9  23           inc hl */
    c->pc = 0x27F9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 27FA  7E           ld a,(hl) */
    c->pc = 0x27FAu;
    c->a = RD8(bb_get_hl(c));
    /* 27FB  23           inc hl */
    c->pc = 0x27FBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 27FC  86           add a,(hl) */
    c->pc = 0x27FCu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 27FD  77           ld (hl),a */
    c->pc = 0x27FDu;
    WR8(bb_get_hl(c), c->a);
    /* 27FE  38 0D        jr c,280D */
    c->pc = 0x27FEu;
    if ((c->f & BB_F_C)) goto L280D;
    /* 2800  C3 A5 28     jp 28A5 */
    c->pc = 0x2800u;
    goto L28A5;
L2803:
    /* 2803  23           inc hl */
    c->pc = 0x2803u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2804  23           inc hl */
    c->pc = 0x2804u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2805  18 06        jr 280D */
    c->pc = 0x2805u;
    goto L280D;
L2807:
    /* 2807  23           inc hl */
    c->pc = 0x2807u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2808  23           inc hl */
    c->pc = 0x2808u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2809  35           dec (hl) */
    c->pc = 0x2809u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 280A  C2 A5 28     jp nz,28A5 */
    c->pc = 0x280Au;
    if (!(c->f & BB_F_Z)) goto L28A5;
L280D:
    /* 280D  23           inc hl */
    c->pc = 0x280Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 280E  23           inc hl */
    c->pc = 0x280Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 280F  5E           ld e,(hl) */
    c->pc = 0x280Fu;
    c->e = RD8(bb_get_hl(c));
    /* 2810  23           inc hl */
    c->pc = 0x2810u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2811  56           ld d,(hl) */
    c->pc = 0x2811u;
    c->d = RD8(bb_get_hl(c));
    /* 2812  23           inc hl */
    c->pc = 0x2812u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2813  6E           ld l,(hl) */
    c->pc = 0x2813u;
    c->l = RD8(bb_get_hl(c));
    /* 2814  26 00        ld h,00 */
    c->pc = 0x2814u;
    c->h = 0x00u;
    /* 2816  19           add hl,de */
    c->pc = 0x2816u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 2817  CD A8 28     call 28A8 */
    c->pc = 0x2817u;
    bb_push16(c, 0x281Au);
    bb_call(c, 0x28A8u);
    /* 281A  30 44        jr nc,2860 */
    c->pc = 0x281Au;
    if (!(c->f & BB_F_C)) goto L2860;
    /* 281C  FD 7E 07     ld a,(iy+07) */
    c->pc = 0x281Cu;
    c->a = RD8(bb_index16(c->iy, 7));
    /* 281F  A7           and a,a */
    c->pc = 0x281Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 2820  28 32        jr z,2854 */
    c->pc = 0x2820u;
    if ((c->f & BB_F_Z)) goto L2854;
    /* 2822  FD 35 07     dec (iy+07) */
    c->pc = 0x2822u;
    WR8(bb_index16(c->iy, 7), bb_dec8(c, RD8(bb_index16(c->iy, 7))));
    /* 2825  20 2D        jr nz,2854 */
    c->pc = 0x2825u;
    if (!(c->f & BB_F_Z)) goto L2854;
    /* 2827  FD 5E 08     ld e,(iy+08) */
    c->pc = 0x2827u;
    c->e = RD8(bb_index16(c->iy, 8));
    /* 282A  CB 7B        bit 7,e */
    c->pc = 0x282Au;
    bb_bit(c, 7u, c->e, c->e);
    /* 282C  20 20        jr nz,284E */
    c->pc = 0x282Cu;
    if (!(c->f & BB_F_Z)) goto L284E;
    /* 282E  FD 7E 0A     ld a,(iy+0A) */
    c->pc = 0x282Eu;
    c->a = RD8(bb_index16(c->iy, 10));
    /* 2831  FD 77 01     ld (iy+01),a */
    c->pc = 0x2831u;
    WR8(bb_index16(c->iy, 1), c->a);
    /* 2834  FD CB 00 6E  bit 5,(iy+00) */
    c->pc = 0x2834u;
    bb_bit(c, 5u, RD8(bb_index16(c->iy, 0)), (uint8_t)(bb_index16(c->iy, 0) >> 8));
    /* 2838  28 01        jr z,283B */
    c->pc = 0x2838u;
    if ((c->f & BB_F_Z)) goto L283B;
    /* 283A  97           sub a,a */
    c->pc = 0x283Au;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L283B:
    /* 283B  FD 77 02     ld (iy+02),a */
    c->pc = 0x283Bu;
    WR8(bb_index16(c->iy, 2), c->a);
    /* 283E  21 3D 3B     ld hl,3B3D */
    c->pc = 0x283Eu;
    bb_set_hl(c, 0x3B3Du);
    /* 2841  CD 33 26     call 2633 */
    c->pc = 0x2841u;
    bb_push16(c, 0x2844u);
    bb_call(c, 0x2633u);
    /* 2844  FD CB 00 9E  res 3,(iy+00) */
    c->pc = 0x2844u;
    WR8(bb_index16(c->iy, 0), (uint8_t)(RD8(bb_index16(c->iy, 0)) & (uint8_t)~(1u << 3)));
    /* 2848  EB           ex de,hl */
    c->pc = 0x2848u;
    bb_ex_de_hl(c);
    /* 2849  CD A8 28     call 28A8 */
    c->pc = 0x2849u;
    bb_push16(c, 0x284Cu);
    bb_call(c, 0x28A8u);
    /* 284C  18 12        jr 2860 */
    c->pc = 0x284Cu;
    goto L2860;
L284E:
    /* 284E  FD CB 00 BE  res 7,(iy+00) */
    c->pc = 0x284Eu;
    WR8(bb_index16(c->iy, 0), (uint8_t)(RD8(bb_index16(c->iy, 0)) & (uint8_t)~(1u << 7)));
    /* 2852  18 51        jr 28A5 */
    c->pc = 0x2852u;
    goto L28A5;
L2854:
    /* 2854  FD 36 06 00  ld (iy+06),00 */
    c->pc = 0x2854u;
    WR8(bb_index16(c->iy, 6), 0x00u);
    /* 2858  FD CB 00 9E  res 3,(iy+00) */
    c->pc = 0x2858u;
    WR8(bb_index16(c->iy, 0), (uint8_t)(RD8(bb_index16(c->iy, 0)) & (uint8_t)~(1u << 3)));
    /* 285C  EB           ex de,hl */
    c->pc = 0x285Cu;
    bb_ex_de_hl(c);
    /* 285D  CD A8 28     call 28A8 */
    c->pc = 0x285Du;
    bb_push16(c, 0x2860u);
    bb_call(c, 0x28A8u);
L2860:
    /* 2860  90           sub a,b */
    c->pc = 0x2860u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 2861  47           ld b,a */
    c->pc = 0x2861u;
    c->b = c->a;
    /* 2862  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x2862u;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 2865  D1           pop de */
    c->pc = 0x2865u;
    bb_set_de(c, bb_pop16(c));
    /* 2866  19           add hl,de */
    c->pc = 0x2866u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 2867  7E           ld a,(hl) */
    c->pc = 0x2867u;
    c->a = RD8(bb_get_hl(c));
    /* 2868  80           add a,b */
    c->pc = 0x2868u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 2869  F2 6F 28     jp p,286F */
    c->pc = 0x2869u;
    if (!(c->f & BB_F_S)) goto L286F;
    /* 286C  97           sub a,a */
    c->pc = 0x286Cu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 286D  18 14        jr 2883 */
    c->pc = 0x286Du;
    goto L2883;
L286F:
    /* 286F  FE 10        cp a,10 */
    c->pc = 0x286Fu;
    bb_cp8(c, c->a, 0x10u);
    /* 2871  38 10        jr c,2883 */
    c->pc = 0x2871u;
    if ((c->f & BB_F_C)) goto L2883;
    /* 2873  FD CB 00 4E  bit 1,(iy+00) */
    c->pc = 0x2873u;
    bb_bit(c, 1u, RD8(bb_index16(c->iy, 0)), (uint8_t)(bb_index16(c->iy, 0) >> 8));
    /* 2877  28 08        jr z,2881 */
    c->pc = 0x2877u;
    if ((c->f & BB_F_Z)) goto L2881;
    /* 2879  FE 20        cp a,20 */
    c->pc = 0x2879u;
    bb_cp8(c, c->a, 0x20u);
    /* 287B  38 06        jr c,2883 */
    c->pc = 0x287Bu;
    if ((c->f & BB_F_C)) goto L2883;
    /* 287D  3E 1F        ld a,1F */
    c->pc = 0x287Du;
    c->a = 0x1Fu;
    /* 287F  18 02        jr 2883 */
    c->pc = 0x287Fu;
    goto L2883;
L2881:
    /* 2881  3E 0F        ld a,0F */
    c->pc = 0x2881u;
    c->a = 0x0Fu;
L2883:
    /* 2883  77           ld (hl),a */
    c->pc = 0x2883u;
    WR8(bb_get_hl(c), c->a);
    /* 2884  D1           pop de */
    c->pc = 0x2884u;
    bb_set_de(c, bb_pop16(c));
    /* 2885  DD 7E 11     ld a,(ix+11) */
    c->pc = 0x2885u;
    c->a = RD8(bb_index16(c->ix, 17));
    /* 2888  B3           or a,e */
    c->pc = 0x2888u;
    c->a = bb_or8(c, c->a, c->e);
    /* 2889  DD 77 11     ld (ix+11),a */
    c->pc = 0x2889u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 288C  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x288Cu;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 288F  B2           or a,d */
    c->pc = 0x288Fu;
    c->a = bb_or8(c, c->a, c->d);
    /* 2890  DD 77 12     ld (ix+12),a */
    c->pc = 0x2890u;
    WR8(bb_index16(c->ix, 18), c->a);
    /* 2893  FD 7E 03     ld a,(iy+03) */
    c->pc = 0x2893u;
    c->a = RD8(bb_index16(c->iy, 3));
    /* 2896  FD 86 01     add a,(iy+01) */
    c->pc = 0x2896u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->iy, 1)), 0u);
    /* 2899  FD 77 01     ld (iy+01),a */
    c->pc = 0x2899u;
    WR8(bb_index16(c->iy, 1), c->a);
    /* 289C  FD CB 00 6E  bit 5,(iy+00) */
    c->pc = 0x289Cu;
    bb_bit(c, 5u, RD8(bb_index16(c->iy, 0)), (uint8_t)(bb_index16(c->iy, 0) >> 8));
    /* 28A0  C0           ret nz */
    c->pc = 0x28A0u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 28A1  FD 77 02     ld (iy+02),a */
    c->pc = 0x28A1u;
    WR8(bb_index16(c->iy, 2), c->a);
    /* 28A4  C9           ret */
    c->pc = 0x28A4u;
    c->pc = bb_pop16(c);
    return;
L28A5:
    /* 28A5  E1           pop hl */
    c->pc = 0x28A5u;
    bb_set_hl(c, bb_pop16(c));
    /* 28A6  D1           pop de */
    c->pc = 0x28A6u;
    bb_set_de(c, bb_pop16(c));
    /* 28A7  C9           ret */
    c->pc = 0x28A7u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_28A8(bb_cpu *c)
{
    /* 28A8  7E           ld a,(hl) */
    c->pc = 0x28A8u;
    c->a = RD8(bb_get_hl(c));
    /* 28A9  FD CB 00 5E  bit 3,(iy+00) */
    c->pc = 0x28A9u;
    bb_bit(c, 3u, RD8(bb_index16(c->iy, 0)), (uint8_t)(bb_index16(c->iy, 0) >> 8));
    /* 28AD  20 11        jr nz,28C0 */
    c->pc = 0x28ADu;
    if (!(c->f & BB_F_Z)) goto L28C0;
    /* 28AF  FD CB 00 DE  set 3,(iy+00) */
    c->pc = 0x28AFu;
    WR8(bb_index16(c->iy, 0), (uint8_t)(RD8(bb_index16(c->iy, 0)) | (uint8_t)(1u << 3)));
    /* 28B3  E6 F0        and a,F0 */
    c->pc = 0x28B3u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 28B5  0F           rrca */
    c->pc = 0x28B5u;
    bb_rrca(c);
    /* 28B6  0F           rrca */
    c->pc = 0x28B6u;
    bb_rrca(c);
    /* 28B7  0F           rrca */
    c->pc = 0x28B7u;
    bb_rrca(c);
    /* 28B8  0F           rrca */
    c->pc = 0x28B8u;
    bb_rrca(c);
    /* 28B9  47           ld b,a */
    c->pc = 0x28B9u;
    c->b = c->a;
    /* 28BA  7E           ld a,(hl) */
    c->pc = 0x28BAu;
    c->a = RD8(bb_get_hl(c));
    /* 28BB  E6 0F        and a,0F */
    c->pc = 0x28BBu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 28BD  28 16        jr z,28D5 */
    c->pc = 0x28BDu;
    if ((c->f & BB_F_Z)) goto L28D5;
    /* 28BF  C9           ret */
    c->pc = 0x28BFu;
    c->pc = bb_pop16(c);
    return;
L28C0:
    /* 28C0  FD CB 00 9E  res 3,(iy+00) */
    c->pc = 0x28C0u;
    WR8(bb_index16(c->iy, 0), (uint8_t)(RD8(bb_index16(c->iy, 0)) & (uint8_t)~(1u << 3)));
    /* 28C4  E6 0F        and a,0F */
    c->pc = 0x28C4u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 28C6  47           ld b,a */
    c->pc = 0x28C6u;
    c->b = c->a;
    /* 28C7  FD 34 06     inc (iy+06) */
    c->pc = 0x28C7u;
    WR8(bb_index16(c->iy, 6), bb_inc8(c, RD8(bb_index16(c->iy, 6))));
    /* 28CA  23           inc hl */
    c->pc = 0x28CAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 28CB  7E           ld a,(hl) */
    c->pc = 0x28CBu;
    c->a = RD8(bb_get_hl(c));
    /* 28CC  E6 F0        and a,F0 */
    c->pc = 0x28CCu;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 28CE  28 05        jr z,28D5 */
    c->pc = 0x28CEu;
    if ((c->f & BB_F_Z)) goto L28D5;
    /* 28D0  0F           rrca */
    c->pc = 0x28D0u;
    bb_rrca(c);
    /* 28D1  0F           rrca */
    c->pc = 0x28D1u;
    bb_rrca(c);
    /* 28D2  0F           rrca */
    c->pc = 0x28D2u;
    bb_rrca(c);
    /* 28D3  0F           rrca */
    c->pc = 0x28D3u;
    bb_rrca(c);
    /* 28D4  C9           ret */
    c->pc = 0x28D4u;
    c->pc = bb_pop16(c);
    return;
L28D5:
    /* 28D5  37           scf */
    c->pc = 0x28D5u;
    bb_scf(c);
    /* 28D6  C9           ret */
    c->pc = 0x28D6u;
    c->pc = bb_pop16(c);
    return;
}

