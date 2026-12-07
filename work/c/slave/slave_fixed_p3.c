/*
 * bbtool generated file - do not edit by hand.
 * CPU:   slave
 * SPACE: fixed
 * PART:  3
 * FUNCTIONS: 4 (direct 3, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void s_sub_03BB(bb_cpu *c)
{
    /* 03BB  3A 6B E7     ld a,(E76B) */
    c->pc = 0x03BBu;
    c->a = RD8(0xE76Bu);
    /* 03BE  A7           and a,a */
    c->pc = 0x03BEu;
    c->a = bb_and8(c, c->a, c->a);
    /* 03BF  C8           ret z */
    c->pc = 0x03BFu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 03C0  3A B6 F5     ld a,(F5B6) */
    c->pc = 0x03C0u;
    c->a = RD8(0xF5B6u);
    /* 03C3  A7           and a,a */
    c->pc = 0x03C3u;
    c->a = bb_and8(c, c->a, c->a);
    /* 03C4  C0           ret nz */
    c->pc = 0x03C4u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 03C5  3A 9E F5     ld a,(F59E) */
    c->pc = 0x03C5u;
    c->a = RD8(0xF59Eu);
    /* 03C8  A7           and a,a */
    c->pc = 0x03C8u;
    c->a = bb_and8(c, c->a, c->a);
    /* 03C9  C0           ret nz */
    c->pc = 0x03C9u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 03CA  DD 21 6C E7  ld ix,E76C */
    c->pc = 0x03CAu;
    c->ix = 0xE76Cu;
    /* 03CE  AF           xor a,a */
    c->pc = 0x03CEu;
    c->a = bb_xor8(c, c->a, c->a);
L03CF:
    /* 03CF  F5           push af */
    c->pc = 0x03CFu;
    bb_push16(c, bb_get_af(c));
    /* 03D0  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x03D0u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 03D3  CB 47        bit 0,a */
    c->pc = 0x03D3u;
    bb_bit(c, 0u, c->a, c->a);
    /* 03D5  C2 FC 03     jp nz,03FC */
    c->pc = 0x03D5u;
    if (!(c->f & BB_F_Z)) goto L03FC;
    /* 03D8  CB 57        bit 2,a */
    c->pc = 0x03D8u;
    bb_bit(c, 2u, c->a, c->a);
    /* 03DA  C2 33 04     jp nz,0433 */
    c->pc = 0x03DAu;
    if (!(c->f & BB_F_Z)) goto L0433;
    /* 03DD  CB 5F        bit 3,a */
    c->pc = 0x03DDu;
    bb_bit(c, 3u, c->a, c->a);
    /* 03DF  C2 7E 04     jp nz,047E */
    c->pc = 0x03DFu;
    if (!(c->f & BB_F_Z)) goto L047E;
    /* 03E2  CB 67        bit 4,a */
    c->pc = 0x03E2u;
    bb_bit(c, 4u, c->a, c->a);
    /* 03E4  C2 B5 04     jp nz,04B5 */
    c->pc = 0x03E4u;
    if (!(c->f & BB_F_Z)) goto L04B5;
    /* 03E7  CB 6F        bit 5,a */
    c->pc = 0x03E7u;
    bb_bit(c, 5u, c->a, c->a);
    /* 03E9  C2 EC 04     jp nz,04EC */
    c->pc = 0x03E9u;
    if (!(c->f & BB_F_Z)) goto L04EC;
    /* 03EC  DD 7E 21     ld a,(ix+21) */
    c->pc = 0x03ECu;
    c->a = RD8(bb_index16(c->ix, 33));
    /* 03EF  CB 77        bit 6,a */
    c->pc = 0x03EFu;
    bb_bit(c, 6u, c->a, c->a);
    /* 03F1  C2 FE 05     jp nz,05FE */
    c->pc = 0x03F1u;
    if (!(c->f & BB_F_Z)) goto L05FE;
    /* 03F4  CB 6F        bit 5,a */
    c->pc = 0x03F4u;
    bb_bit(c, 5u, c->a, c->a);
    /* 03F6  C2 C7 05     jp nz,05C7 */
    c->pc = 0x03F6u;
    if (!(c->f & BB_F_Z)) goto L05C7;
    /* 03F9  C3 35 06     jp 0635 */
    c->pc = 0x03F9u;
    goto L0635;
L03FC:
    /* 03FC  DD CB 1A 46  bit 0,(ix+1A) */
    c->pc = 0x03FCu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 26)), (uint8_t)(bb_index16(c->ix, 26) >> 8));
    /* 0400  C2 35 06     jp nz,0635 */
    c->pc = 0x0400u;
    if (!(c->f & BB_F_Z)) goto L0635;
    /* 0403  CD 72 07     call 0772 */
    c->pc = 0x0403u;
    bb_push16(c, 0x0406u);
    bb_call(c, 0x0772u);
    /* 0406  FD 21 91 E6  ld iy,E691 */
    c->pc = 0x0406u;
    c->iy = 0xE691u;
    /* 040A  CD 64 06     call 0664 */
    c->pc = 0x040Au;
    bb_push16(c, 0x040Du);
    bb_call(c, 0x0664u);
    /* 040D  30 06        jr nc,0415 */
    c->pc = 0x040Du;
    if (!(c->f & BB_F_C)) goto L0415;
    /* 040F  DD 36 16 00  ld (ix+16),00 */
    c->pc = 0x040Fu;
    WR8(bb_index16(c->ix, 22), 0x00u);
    /* 0413  18 0E        jr 0423 */
    c->pc = 0x0413u;
    goto L0423;
L0415:
    /* 0415  FD 21 C3 E6  ld iy,E6C3 */
    c->pc = 0x0415u;
    c->iy = 0xE6C3u;
    /* 0419  CD 64 06     call 0664 */
    c->pc = 0x0419u;
    bb_push16(c, 0x041Cu);
    bb_call(c, 0x0664u);
    /* 041C  D2 35 06     jp nc,0635 */
    c->pc = 0x041Cu;
    if (!(c->f & BB_F_C)) goto L0635;
    /* 041F  DD 36 16 01  ld (ix+16),01 */
    c->pc = 0x041Fu;
    WR8(bb_index16(c->ix, 22), 0x01u);
L0423:
    /* 0423  FD 7E 08     ld a,(iy+08) */
    c->pc = 0x0423u;
    c->a = RD8(bb_index16(c->iy, 8));
    /* 0426  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x0426u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 0429  32 74 F6     ld (F674),a */
    c->pc = 0x0429u;
    WR8(0xF674u, c->a);
    /* 042C  DD 36 1A 01  ld (ix+1A),01 */
    c->pc = 0x042Cu;
    WR8(bb_index16(c->ix, 26), 0x01u);
    /* 0430  C3 35 06     jp 0635 */
    c->pc = 0x0430u;
    goto L0635;
L0433:
    /* 0433  DD CB 1A 56  bit 2,(ix+1A) */
    c->pc = 0x0433u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 26)), (uint8_t)(bb_index16(c->ix, 26) >> 8));
    /* 0437  C2 35 06     jp nz,0635 */
    c->pc = 0x0437u;
    if (!(c->f & BB_F_Z)) goto L0635;
    /* 043A  CD BA 0A     call 0ABA */
    c->pc = 0x043Au;
    bb_push16(c, 0x043Du);
    bb_call(c, 0x0ABAu);
    /* 043D  38 2F        jr c,046E */
    c->pc = 0x043Du;
    if ((c->f & BB_F_C)) goto L046E;
    /* 043F  CD F2 0A     call 0AF2 */
    c->pc = 0x043Fu;
    bb_push16(c, 0x0442u);
    bb_call(c, 0x0AF2u);
    /* 0442  38 2A        jr c,046E */
    c->pc = 0x0442u;
    if ((c->f & BB_F_C)) goto L046E;
    /* 0444  CD 2A 0B     call 0B2A */
    c->pc = 0x0444u;
    bb_push16(c, 0x0447u);
    bb_call(c, 0x0B2Au);
    /* 0447  38 25        jr c,046E */
    c->pc = 0x0447u;
    if ((c->f & BB_F_C)) goto L046E;
    /* 0449  CD 76 0B     call 0B76 */
    c->pc = 0x0449u;
    bb_push16(c, 0x044Cu);
    bb_call(c, 0x0B76u);
    /* 044C  38 20        jr c,046E */
    c->pc = 0x044Cu;
    if ((c->f & BB_F_C)) goto L046E;
    /* 044E  CD 72 07     call 0772 */
    c->pc = 0x044Eu;
    bb_push16(c, 0x0451u);
    bb_call(c, 0x0772u);
    /* 0451  FD 21 91 E6  ld iy,E691 */
    c->pc = 0x0451u;
    c->iy = 0xE691u;
    /* 0455  CD 64 06     call 0664 */
    c->pc = 0x0455u;
    bb_push16(c, 0x0458u);
    bb_call(c, 0x0664u);
    /* 0458  30 06        jr nc,0460 */
    c->pc = 0x0458u;
    if (!(c->f & BB_F_C)) goto L0460;
    /* 045A  DD 36 16 00  ld (ix+16),00 */
    c->pc = 0x045Au;
    WR8(bb_index16(c->ix, 22), 0x00u);
    /* 045E  18 0E        jr 046E */
    c->pc = 0x045Eu;
    goto L046E;
L0460:
    /* 0460  FD 21 C3 E6  ld iy,E6C3 */
    c->pc = 0x0460u;
    c->iy = 0xE6C3u;
    /* 0464  CD 64 06     call 0664 */
    c->pc = 0x0464u;
    bb_push16(c, 0x0467u);
    bb_call(c, 0x0664u);
    /* 0467  D2 35 06     jp nc,0635 */
    c->pc = 0x0467u;
    if (!(c->f & BB_F_C)) goto L0635;
    /* 046A  DD 36 16 01  ld (ix+16),01 */
    c->pc = 0x046Au;
    WR8(bb_index16(c->ix, 22), 0x01u);
L046E:
    /* 046E  FD 7E 08     ld a,(iy+08) */
    c->pc = 0x046Eu;
    c->a = RD8(bb_index16(c->iy, 8));
    /* 0471  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x0471u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 0474  32 74 F6     ld (F674),a */
    c->pc = 0x0474u;
    WR8(0xF674u, c->a);
    /* 0477  DD 36 1A 04  ld (ix+1A),04 */
    c->pc = 0x0477u;
    WR8(bb_index16(c->ix, 26), 0x04u);
    /* 047B  C3 35 06     jp 0635 */
    c->pc = 0x047Bu;
    goto L0635;
L047E:
    /* 047E  DD CB 1A 5E  bit 3,(ix+1A) */
    c->pc = 0x047Eu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 26)), (uint8_t)(bb_index16(c->ix, 26) >> 8));
    /* 0482  C2 35 06     jp nz,0635 */
    c->pc = 0x0482u;
    if (!(c->f & BB_F_Z)) goto L0635;
    /* 0485  CD 72 07     call 0772 */
    c->pc = 0x0485u;
    bb_push16(c, 0x0488u);
    bb_call(c, 0x0772u);
    /* 0488  FD 21 91 E6  ld iy,E691 */
    c->pc = 0x0488u;
    c->iy = 0xE691u;
    /* 048C  CD 64 06     call 0664 */
    c->pc = 0x048Cu;
    bb_push16(c, 0x048Fu);
    bb_call(c, 0x0664u);
    /* 048F  30 06        jr nc,0497 */
    c->pc = 0x048Fu;
    if (!(c->f & BB_F_C)) goto L0497;
    /* 0491  DD 36 16 00  ld (ix+16),00 */
    c->pc = 0x0491u;
    WR8(bb_index16(c->ix, 22), 0x00u);
    /* 0495  18 0E        jr 04A5 */
    c->pc = 0x0495u;
    goto L04A5;
L0497:
    /* 0497  FD 21 C3 E6  ld iy,E6C3 */
    c->pc = 0x0497u;
    c->iy = 0xE6C3u;
    /* 049B  CD 64 06     call 0664 */
    c->pc = 0x049Bu;
    bb_push16(c, 0x049Eu);
    bb_call(c, 0x0664u);
    /* 049E  D2 35 06     jp nc,0635 */
    c->pc = 0x049Eu;
    if (!(c->f & BB_F_C)) goto L0635;
    /* 04A1  DD 36 16 01  ld (ix+16),01 */
    c->pc = 0x04A1u;
    WR8(bb_index16(c->ix, 22), 0x01u);
L04A5:
    /* 04A5  FD 7E 08     ld a,(iy+08) */
    c->pc = 0x04A5u;
    c->a = RD8(bb_index16(c->iy, 8));
    /* 04A8  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x04A8u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 04AB  32 74 F6     ld (F674),a */
    c->pc = 0x04ABu;
    WR8(0xF674u, c->a);
    /* 04AE  DD 36 1A 08  ld (ix+1A),08 */
    c->pc = 0x04AEu;
    WR8(bb_index16(c->ix, 26), 0x08u);
    /* 04B2  C3 35 06     jp 0635 */
    c->pc = 0x04B2u;
    goto L0635;
L04B5:
    /* 04B5  DD CB 1A 66  bit 4,(ix+1A) */
    c->pc = 0x04B5u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 26)), (uint8_t)(bb_index16(c->ix, 26) >> 8));
    /* 04B9  C2 35 06     jp nz,0635 */
    c->pc = 0x04B9u;
    if (!(c->f & BB_F_Z)) goto L0635;
    /* 04BC  CD 72 07     call 0772 */
    c->pc = 0x04BCu;
    bb_push16(c, 0x04BFu);
    bb_call(c, 0x0772u);
    /* 04BF  FD 21 91 E6  ld iy,E691 */
    c->pc = 0x04BFu;
    c->iy = 0xE691u;
    /* 04C3  CD 64 06     call 0664 */
    c->pc = 0x04C3u;
    bb_push16(c, 0x04C6u);
    bb_call(c, 0x0664u);
    /* 04C6  30 06        jr nc,04CE */
    c->pc = 0x04C6u;
    if (!(c->f & BB_F_C)) goto L04CE;
    /* 04C8  DD 36 16 00  ld (ix+16),00 */
    c->pc = 0x04C8u;
    WR8(bb_index16(c->ix, 22), 0x00u);
    /* 04CC  18 0E        jr 04DC */
    c->pc = 0x04CCu;
    goto L04DC;
L04CE:
    /* 04CE  FD 21 C3 E6  ld iy,E6C3 */
    c->pc = 0x04CEu;
    c->iy = 0xE6C3u;
    /* 04D2  CD 64 06     call 0664 */
    c->pc = 0x04D2u;
    bb_push16(c, 0x04D5u);
    bb_call(c, 0x0664u);
    /* 04D5  D2 35 06     jp nc,0635 */
    c->pc = 0x04D5u;
    if (!(c->f & BB_F_C)) goto L0635;
    /* 04D8  DD 36 16 01  ld (ix+16),01 */
    c->pc = 0x04D8u;
    WR8(bb_index16(c->ix, 22), 0x01u);
L04DC:
    /* 04DC  FD 7E 08     ld a,(iy+08) */
    c->pc = 0x04DCu;
    c->a = RD8(bb_index16(c->iy, 8));
    /* 04DF  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x04DFu;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 04E2  32 74 F6     ld (F674),a */
    c->pc = 0x04E2u;
    WR8(0xF674u, c->a);
    /* 04E5  DD 36 1A 10  ld (ix+1A),10 */
    c->pc = 0x04E5u;
    WR8(bb_index16(c->ix, 26), 0x10u);
    /* 04E9  C3 35 06     jp 0635 */
    c->pc = 0x04E9u;
    goto L0635;
L04EC:
    /* 04EC  DD CB 1A 6E  bit 5,(ix+1A) */
    c->pc = 0x04ECu;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 26)), (uint8_t)(bb_index16(c->ix, 26) >> 8));
    /* 04F0  C2 35 06     jp nz,0635 */
    c->pc = 0x04F0u;
    if (!(c->f & BB_F_Z)) goto L0635;
    /* 04F3  DD CB 1C 46  bit 0,(ix+1C) */
    c->pc = 0x04F3u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 28)), (uint8_t)(bb_index16(c->ix, 28) >> 8));
    /* 04F7  C2 35 06     jp nz,0635 */
    c->pc = 0x04F7u;
    if (!(c->f & BB_F_Z)) goto L0635;
    /* 04FA  1E 0A        ld e,0A */
    c->pc = 0x04FAu;
    c->e = 0x0Au;
    /* 04FC  CD 6B 03     call 036B */
    c->pc = 0x04FCu;
    bb_push16(c, 0x04FFu);
    bb_call(c, 0x036Bu);
    /* 04FF  30 51        jr nc,0552 */
    c->pc = 0x04FFu;
    if (!(c->f & BB_F_C)) goto L0552;
    /* 0501  A7           and a,a */
    c->pc = 0x0501u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0502  20 27        jr nz,052B */
    c->pc = 0x0502u;
    if (!(c->f & BB_F_Z)) goto L052B;
    /* 0504  3A BE E6     ld a,(E6BE) */
    c->pc = 0x0504u;
    c->a = RD8(0xE6BEu);
    /* 0507  CB 67        bit 4,a */
    c->pc = 0x0507u;
    bb_bit(c, 4u, c->a, c->a);
    /* 0509  20 47        jr nz,0552 */
    c->pc = 0x0509u;
    if (!(c->f & BB_F_Z)) goto L0552;
    /* 050B  3A B6 E6     ld a,(E6B6) */
    c->pc = 0x050Bu;
    c->a = RD8(0xE6B6u);
    /* 050E  A7           and a,a */
    c->pc = 0x050Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 050F  20 41        jr nz,0552 */
    c->pc = 0x050Fu;
    if (!(c->f & BB_F_Z)) goto L0552;
    /* 0511  3A A4 E6     ld a,(E6A4) */
    c->pc = 0x0511u;
    c->a = RD8(0xE6A4u);
    /* 0514  A7           and a,a */
    c->pc = 0x0514u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0515  20 3B        jr nz,0552 */
    c->pc = 0x0515u;
    if (!(c->f & BB_F_Z)) goto L0552;
    /* 0517  21 AC E6     ld hl,E6AC */
    c->pc = 0x0517u;
    bb_set_hl(c, 0xE6ACu);
    /* 051A  CB 46        bit 0,(hl) */
    c->pc = 0x051Au;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 051C  C2 35 06     jp nz,0635 */
    c->pc = 0x051Cu;
    if (!(c->f & BB_F_Z)) goto L0635;
    /* 051F  CB C6        set 0,(hl) */
    c->pc = 0x051Fu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
    /* 0521  23           inc hl */
    c->pc = 0x0521u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0522  36 3C        ld (hl),3C */
    c->pc = 0x0522u;
    WR8(bb_get_hl(c), 0x3Cu);
    /* 0524  DD 36 1A 20  ld (ix+1A),20 */
    c->pc = 0x0524u;
    WR8(bb_index16(c->ix, 26), 0x20u);
    /* 0528  C3 35 06     jp 0635 */
    c->pc = 0x0528u;
    goto L0635;
L052B:
    /* 052B  3A F0 E6     ld a,(E6F0) */
    c->pc = 0x052Bu;
    c->a = RD8(0xE6F0u);
    /* 052E  CB 67        bit 4,a */
    c->pc = 0x052Eu;
    bb_bit(c, 4u, c->a, c->a);
    /* 0530  20 20        jr nz,0552 */
    c->pc = 0x0530u;
    if (!(c->f & BB_F_Z)) goto L0552;
    /* 0532  3A E8 E6     ld a,(E6E8) */
    c->pc = 0x0532u;
    c->a = RD8(0xE6E8u);
    /* 0535  A7           and a,a */
    c->pc = 0x0535u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0536  20 1A        jr nz,0552 */
    c->pc = 0x0536u;
    if (!(c->f & BB_F_Z)) goto L0552;
    /* 0538  3A D6 E6     ld a,(E6D6) */
    c->pc = 0x0538u;
    c->a = RD8(0xE6D6u);
    /* 053B  A7           and a,a */
    c->pc = 0x053Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 053C  20 14        jr nz,0552 */
    c->pc = 0x053Cu;
    if (!(c->f & BB_F_Z)) goto L0552;
    /* 053E  21 DE E6     ld hl,E6DE */
    c->pc = 0x053Eu;
    bb_set_hl(c, 0xE6DEu);
    /* 0541  CB 46        bit 0,(hl) */
    c->pc = 0x0541u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0543  C2 35 06     jp nz,0635 */
    c->pc = 0x0543u;
    if (!(c->f & BB_F_Z)) goto L0635;
    /* 0546  CB C6        set 0,(hl) */
    c->pc = 0x0546u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
    /* 0548  23           inc hl */
    c->pc = 0x0548u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0549  36 3C        ld (hl),3C */
    c->pc = 0x0549u;
    WR8(bb_get_hl(c), 0x3Cu);
    /* 054B  DD 36 1A 20  ld (ix+1A),20 */
    c->pc = 0x054Bu;
    WR8(bb_index16(c->ix, 26), 0x20u);
    /* 054F  C3 35 06     jp 0635 */
    c->pc = 0x054Fu;
    goto L0635;
L0552:
    /* 0552  3A 4B E6     ld a,(E64B) */
    c->pc = 0x0552u;
    c->a = RD8(0xE64Bu);
    /* 0555  FE 63        cp a,63 */
    c->pc = 0x0555u;
    bb_cp8(c, c->a, 0x63u);
    /* 0557  28 24        jr z,057D */
    c->pc = 0x0557u;
    if ((c->f & BB_F_Z)) goto L057D;
    /* 0559  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x0559u;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 055C  DD 56 02     ld d,(ix+02) */
    c->pc = 0x055Cu;
    c->d = RD8(bb_index16(c->ix, 2));
    /* 055F  0E 0F        ld c,0F */
    c->pc = 0x055Fu;
    c->c = 0x0Fu;
    /* 0561  CD B4 02     call 02B4 */
    c->pc = 0x0561u;
    bb_push16(c, 0x0564u);
    bb_call(c, 0x02B4u);
    /* 0564  D2 35 06     jp nc,0635 */
    c->pc = 0x0564u;
    if (!(c->f & BB_F_C)) goto L0635;
    /* 0567  36 10        ld (hl),10 */
    c->pc = 0x0567u;
    WR8(bb_get_hl(c), 0x10u);
    /* 0569  23           inc hl */
    c->pc = 0x0569u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 056A  23           inc hl */
    c->pc = 0x056Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 056B  23           inc hl */
    c->pc = 0x056Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 056C  36 08        ld (hl),08 */
    c->pc = 0x056Cu;
    WR8(bb_get_hl(c), 0x08u);
    /* 056E  21 3D ED     ld hl,ED3D */
    c->pc = 0x056Eu;
    bb_set_hl(c, 0xED3Du);
    /* 0571  35           dec (hl) */
    c->pc = 0x0571u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0572  21 F4 E5     ld hl,E5F4 */
    c->pc = 0x0572u;
    bb_set_hl(c, 0xE5F4u);
    /* 0575  34           inc (hl) */
    c->pc = 0x0575u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0576  DD 36 1A 20  ld (ix+1A),20 */
    c->pc = 0x0576u;
    WR8(bb_index16(c->ix, 26), 0x20u);
    /* 057A  C3 35 06     jp 0635 */
    c->pc = 0x057Au;
    goto L0635;
L057D:
    /* 057D  21 96 F2     ld hl,F296 */
    c->pc = 0x057Du;
    bb_set_hl(c, 0xF296u);
    /* 0580  CB 46        bit 0,(hl) */
    c->pc = 0x0580u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0582  CA 35 06     jp z,0635 */
    c->pc = 0x0582u;
    if ((c->f & BB_F_Z)) goto L0635;
    /* 0585  23           inc hl */
    c->pc = 0x0585u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0586  7E           ld a,(hl) */
    c->pc = 0x0586u;
    c->a = RD8(bb_get_hl(c));
    /* 0587  DD 96 01     sub a,(ix+01) */
    c->pc = 0x0587u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 058A  F2 8F 05     jp p,058F */
    c->pc = 0x058Au;
    if (!(c->f & BB_F_S)) goto L058F;
    /* 058D  ED 44        neg */
    c->pc = 0x058Du;
    bb_neg(c);
L058F:
    /* 058F  FE 2C        cp a,2C */
    c->pc = 0x058Fu;
    bb_cp8(c, c->a, 0x2Cu);
    /* 0591  D2 35 06     jp nc,0635 */
    c->pc = 0x0591u;
    if (!(c->f & BB_F_C)) goto L0635;
    /* 0594  23           inc hl */
    c->pc = 0x0594u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0595  7E           ld a,(hl) */
    c->pc = 0x0595u;
    c->a = RD8(bb_get_hl(c));
    /* 0596  DD 96 02     sub a,(ix+02) */
    c->pc = 0x0596u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 0599  F2 9E 05     jp p,059E */
    c->pc = 0x0599u;
    if (!(c->f & BB_F_S)) goto L059E;
    /* 059C  ED 44        neg */
    c->pc = 0x059Cu;
    bb_neg(c);
L059E:
    /* 059E  FE 2C        cp a,2C */
    c->pc = 0x059Eu;
    bb_cp8(c, c->a, 0x2Cu);
    /* 05A0  D2 35 06     jp nc,0635 */
    c->pc = 0x05A0u;
    if (!(c->f & BB_F_C)) goto L0635;
    /* 05A3  21 96 F2     ld hl,F296 */
    c->pc = 0x05A3u;
    bb_set_hl(c, 0xF296u);
    /* 05A6  CB FE        set 7,(hl) */
    c->pc = 0x05A6u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 7)));
    /* 05A8  21 A1 F2     ld hl,F2A1 */
    c->pc = 0x05A8u;
    bb_set_hl(c, 0xF2A1u);
    /* 05AB  34           inc (hl) */
    c->pc = 0x05ABu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 05AC  DD 36 1A 20  ld (ix+1A),20 */
    c->pc = 0x05ACu;
    WR8(bb_index16(c->ix, 26), 0x20u);
    /* 05B0  C3 35 06     jp 0635 */
    c->pc = 0x05B0u;
    goto L0635;
L05C7:
    /* 05C7  DD CB 26 6E  bit 5,(ix+26) */
    c->pc = 0x05C7u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 38)), (uint8_t)(bb_index16(c->ix, 38) >> 8));
    /* 05CB  C2 35 06     jp nz,0635 */
    c->pc = 0x05CBu;
    if (!(c->f & BB_F_Z)) goto L0635;
    /* 05CE  CD 72 07     call 0772 */
    c->pc = 0x05CEu;
    bb_push16(c, 0x05D1u);
    bb_call(c, 0x0772u);
    /* 05D1  FD 21 91 E6  ld iy,E691 */
    c->pc = 0x05D1u;
    c->iy = 0xE691u;
    /* 05D5  CD 64 06     call 0664 */
    c->pc = 0x05D5u;
    bb_push16(c, 0x05D8u);
    bb_call(c, 0x0664u);
    /* 05D8  30 06        jr nc,05E0 */
    c->pc = 0x05D8u;
    if (!(c->f & BB_F_C)) goto L05E0;
    /* 05DA  DD 36 16 00  ld (ix+16),00 */
    c->pc = 0x05DAu;
    WR8(bb_index16(c->ix, 22), 0x00u);
    /* 05DE  18 0E        jr 05EE */
    c->pc = 0x05DEu;
    goto L05EE;
L05E0:
    /* 05E0  FD 21 C3 E6  ld iy,E6C3 */
    c->pc = 0x05E0u;
    c->iy = 0xE6C3u;
    /* 05E4  CD 64 06     call 0664 */
    c->pc = 0x05E4u;
    bb_push16(c, 0x05E7u);
    bb_call(c, 0x0664u);
    /* 05E7  D2 35 06     jp nc,0635 */
    c->pc = 0x05E7u;
    if (!(c->f & BB_F_C)) goto L0635;
    /* 05EA  DD 36 16 01  ld (ix+16),01 */
    c->pc = 0x05EAu;
    WR8(bb_index16(c->ix, 22), 0x01u);
L05EE:
    /* 05EE  FD 7E 08     ld a,(iy+08) */
    c->pc = 0x05EEu;
    c->a = RD8(bb_index16(c->iy, 8));
    /* 05F1  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x05F1u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 05F4  32 74 F6     ld (F674),a */
    c->pc = 0x05F4u;
    WR8(0xF674u, c->a);
    /* 05F7  DD CB 26 EE  set 5,(ix+26) */
    c->pc = 0x05F7u;
    WR8(bb_index16(c->ix, 38), (uint8_t)(RD8(bb_index16(c->ix, 38)) | (uint8_t)(1u << 5)));
    /* 05FB  C3 35 06     jp 0635 */
    c->pc = 0x05FBu;
    goto L0635;
L05FE:
    /* 05FE  DD CB 26 76  bit 6,(ix+26) */
    c->pc = 0x05FEu;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 38)), (uint8_t)(bb_index16(c->ix, 38) >> 8));
    /* 0602  C2 35 06     jp nz,0635 */
    c->pc = 0x0602u;
    if (!(c->f & BB_F_Z)) goto L0635;
    /* 0605  21 91 E6     ld hl,E691 */
    c->pc = 0x0605u;
    bb_set_hl(c, 0xE691u);
    /* 0608  CB 46        bit 0,(hl) */
    c->pc = 0x0608u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 060A  28 10        jr z,061C */
    c->pc = 0x060Au;
    if ((c->f & BB_F_Z)) goto L061C;
    /* 060C  CD 48 06     call 0648 */
    c->pc = 0x060Cu;
    bb_push16(c, 0x060Fu);
    bb_call(c, 0x0648u);
    /* 060F  30 0B        jr nc,061C */
    c->pc = 0x060Fu;
    if (!(c->f & BB_F_C)) goto L061C;
    /* 0611  DD 36 16 00  ld (ix+16),00 */
    c->pc = 0x0611u;
    WR8(bb_index16(c->ix, 22), 0x00u);
    /* 0615  DD CB 26 F6  set 6,(ix+26) */
    c->pc = 0x0615u;
    WR8(bb_index16(c->ix, 38), (uint8_t)(RD8(bb_index16(c->ix, 38)) | (uint8_t)(1u << 6)));
    /* 0619  C3 35 06     jp 0635 */
    c->pc = 0x0619u;
    goto L0635;
L061C:
    /* 061C  21 C3 E6     ld hl,E6C3 */
    c->pc = 0x061Cu;
    bb_set_hl(c, 0xE6C3u);
    /* 061F  CB 46        bit 0,(hl) */
    c->pc = 0x061Fu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0621  CA 35 06     jp z,0635 */
    c->pc = 0x0621u;
    if ((c->f & BB_F_Z)) goto L0635;
    /* 0624  CD 48 06     call 0648 */
    c->pc = 0x0624u;
    bb_push16(c, 0x0627u);
    bb_call(c, 0x0648u);
    /* 0627  D2 35 06     jp nc,0635 */
    c->pc = 0x0627u;
    if (!(c->f & BB_F_C)) goto L0635;
    /* 062A  DD 36 16 01  ld (ix+16),01 */
    c->pc = 0x062Au;
    WR8(bb_index16(c->ix, 22), 0x01u);
    /* 062E  DD CB 26 F6  set 6,(ix+26) */
    c->pc = 0x062Eu;
    WR8(bb_index16(c->ix, 38), (uint8_t)(RD8(bb_index16(c->ix, 38)) | (uint8_t)(1u << 6)));
    /* 0632  C3 35 06     jp 0635 */
    c->pc = 0x0632u;
    goto L0635;
L0635:
    /* 0635  DD 36 1E 00  ld (ix+1E),00 */
    c->pc = 0x0635u;
    WR8(bb_index16(c->ix, 30), 0x00u);
    /* 0639  11 28 00     ld de,0028 */
    c->pc = 0x0639u;
    bb_set_de(c, 0x0028u);
    /* 063C  DD 19        add ix,de */
    c->pc = 0x063Cu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 063E  F1           pop af */
    c->pc = 0x063Eu;
    bb_set_af(c, bb_pop16(c));
    /* 063F  3C           inc a */
    c->pc = 0x063Fu;
    c->a = bb_inc8(c, c->a);
    /* 0640  21 6B E7     ld hl,E76B */
    c->pc = 0x0640u;
    bb_set_hl(c, 0xE76Bu);
    /* 0643  BE           cp a,(hl) */
    c->pc = 0x0643u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0644  C2 CF 03     jp nz,03CF */
    c->pc = 0x0644u;
    if (!(c->f & BB_F_Z)) goto L03CF;
    /* 0647  C9           ret */
    c->pc = 0x0647u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0648(bb_cpu *c)
{
    /* 0648  23           inc hl */
    c->pc = 0x0648u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0649  5E           ld e,(hl) */
    c->pc = 0x0649u;
    c->e = RD8(bb_get_hl(c));
    /* 064A  23           inc hl */
    c->pc = 0x064Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 064B  56           ld d,(hl) */
    c->pc = 0x064Bu;
    c->d = RD8(bb_get_hl(c));
    /* 064C  7B           ld a,e */
    c->pc = 0x064Cu;
    c->a = c->e;
    /* 064D  DD 96 01     sub a,(ix+01) */
    c->pc = 0x064Du;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 0650  F2 55 06     jp p,0655 */
    c->pc = 0x0650u;
    if (!(c->f & BB_F_S)) goto L0655;
    /* 0653  ED 44        neg */
    c->pc = 0x0653u;
    bb_neg(c);
L0655:
    /* 0655  FE 10        cp a,10 */
    c->pc = 0x0655u;
    bb_cp8(c, c->a, 0x10u);
    /* 0657  D0           ret nc */
    c->pc = 0x0657u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0658  7A           ld a,d */
    c->pc = 0x0658u;
    c->a = c->d;
    /* 0659  DD 96 02     sub a,(ix+02) */
    c->pc = 0x0659u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 065C  F2 61 06     jp p,0661 */
    c->pc = 0x065Cu;
    if (!(c->f & BB_F_S)) goto L0661;
    /* 065F  ED 44        neg */
    c->pc = 0x065Fu;
    bb_neg(c);
L0661:
    /* 0661  FE 10        cp a,10 */
    c->pc = 0x0661u;
    bb_cp8(c, c->a, 0x10u);
    /* 0663  C9           ret */
    c->pc = 0x0663u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0664(bb_cpu *c)
{
    /* 0664  FD CB 00 46  bit 0,(iy+00) */
    c->pc = 0x0664u;
    bb_bit(c, 0u, RD8(bb_index16(c->iy, 0)), (uint8_t)(bb_index16(c->iy, 0) >> 8));
    /* 0668  20 02        jr nz,066C */
    c->pc = 0x0668u;
    if (!(c->f & BB_F_Z)) goto L066C;
    /* 066A  AF           xor a,a */
    c->pc = 0x066Au;
    c->a = bb_xor8(c, c->a, c->a);
    /* 066B  C9           ret */
    c->pc = 0x066Bu;
    c->pc = bb_pop16(c);
    return;
L066C:
    /* 066C  FD 7E 23     ld a,(iy+23) */
    c->pc = 0x066Cu;
    c->a = RD8(bb_index16(c->iy, 35));
    /* 066F  FE 03        cp a,03 */
    c->pc = 0x066Fu;
    bb_cp8(c, c->a, 0x03u);
    /* 0671  CA 43 07     jp z,0743 */
    c->pc = 0x0671u;
    if ((c->f & BB_F_Z)) goto L0743;
    /* 0674  FD CB 08 46  bit 0,(iy+08) */
    c->pc = 0x0674u;
    bb_bit(c, 0u, RD8(bb_index16(c->iy, 8)), (uint8_t)(bb_index16(c->iy, 8) >> 8));
    /* 0678  CA DF 06     jp z,06DF */
    c->pc = 0x0678u;
    if ((c->f & BB_F_Z)) goto L06DF;
    /* 067B  FD 7E 01     ld a,(iy+01) */
    c->pc = 0x067Bu;
    c->a = RD8(bb_index16(c->iy, 1));
    /* 067E  DD 96 01     sub a,(ix+01) */
    c->pc = 0x067Eu;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 0681  F2 86 06     jp p,0686 */
    c->pc = 0x0681u;
    if (!(c->f & BB_F_S)) goto L0686;
    /* 0684  ED 44        neg */
    c->pc = 0x0684u;
    bb_neg(c);
L0686:
    /* 0686  FE 0C        cp a,0C */
    c->pc = 0x0686u;
    bb_cp8(c, c->a, 0x0Cu);
    /* 0688  D0           ret nc */
    c->pc = 0x0688u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0689  FD 7E 02     ld a,(iy+02) */
    c->pc = 0x0689u;
    c->a = RD8(bb_index16(c->iy, 2));
    /* 068C  C6 05        add a,05 */
    c->pc = 0x068Cu;
    c->a = bb_add8(c, c->a, 0x05u, 0u);
    /* 068E  DD 96 02     sub a,(ix+02) */
    c->pc = 0x068Eu;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 0691  FA 9A 06     jp m,069A */
    c->pc = 0x0691u;
    if ((c->f & BB_F_S)) goto L069A;
    /* 0694  FE 12        cp a,12 */
    c->pc = 0x0694u;
    bb_cp8(c, c->a, 0x12u);
    /* 0696  D0           ret nc */
    c->pc = 0x0696u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0697  C3 C7 09     jp 09C7 */
    c->pc = 0x0697u;
    goto L09C7;
L069A:
    /* 069A  ED 44        neg */
    c->pc = 0x069Au;
    bb_neg(c);
    /* 069C  FE 0A        cp a,0A */
    c->pc = 0x069Cu;
    bb_cp8(c, c->a, 0x0Au);
    /* 069E  D0           ret nc */
    c->pc = 0x069Eu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 069F  FD 7E 23     ld a,(iy+23) */
    c->pc = 0x069Fu;
    c->a = RD8(bb_index16(c->iy, 35));
    /* 06A2  A7           and a,a */
    c->pc = 0x06A2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 06A3  20 0B        jr nz,06B0 */
    c->pc = 0x06A3u;
    if (!(c->f & BB_F_Z)) goto L06B0;
    /* 06A5  DD 7E 23     ld a,(ix+23) */
    c->pc = 0x06A5u;
    c->a = RD8(bb_index16(c->ix, 35));
    /* 06A8  FD 86 20     add a,(iy+20) */
    c->pc = 0x06A8u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->iy, 32)), 0u);
    /* 06AB  ED 44        neg */
    c->pc = 0x06ABu;
    bb_neg(c);
    /* 06AD  FD 77 22     ld (iy+22),a */
    c->pc = 0x06ADu;
    WR8(bb_index16(c->iy, 34), c->a);
L06B0:
    /* 06B0  FD 7E 20     ld a,(iy+20) */
    c->pc = 0x06B0u;
    c->a = RD8(bb_index16(c->iy, 32));
    /* 06B3  DD 86 14     add a,(ix+14) */
    c->pc = 0x06B3u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 20)), 0u);
    /* 06B6  DD 77 14     ld (ix+14),a */
    c->pc = 0x06B6u;
    WR8(bb_index16(c->ix, 20), c->a);
    /* 06B9  DD CB 1E C6  set 0,(ix+1E) */
    c->pc = 0x06B9u;
    WR8(bb_index16(c->ix, 30), (uint8_t)(RD8(bb_index16(c->ix, 30)) | (uint8_t)(1u << 0)));
    /* 06BD  FD 7E 09     ld a,(iy+09) */
    c->pc = 0x06BDu;
    c->a = RD8(bb_index16(c->iy, 9));
    /* 06C0  DD 77 16     ld (ix+16),a */
    c->pc = 0x06C0u;
    WR8(bb_index16(c->ix, 22), c->a);
    /* 06C3  DD 36 0F 01  ld (ix+0F),01 */
    c->pc = 0x06C3u;
    WR8(bb_index16(c->ix, 15), 0x01u);
    /* 06C7  FD 7E 23     ld a,(iy+23) */
    c->pc = 0x06C7u;
    c->a = RD8(bb_index16(c->iy, 35));
    /* 06CA  FE 01        cp a,01 */
    c->pc = 0x06CAu;
    bb_cp8(c, c->a, 0x01u);
    /* 06CC  20 07        jr nz,06D5 */
    c->pc = 0x06CCu;
    if (!(c->f & BB_F_Z)) goto L06D5;
    /* 06CE  DD 36 1B 04  ld (ix+1B),04 */
    c->pc = 0x06CEu;
    WR8(bb_index16(c->ix, 27), 0x04u);
    /* 06D2  C3 D9 06     jp 06D9 */
    c->pc = 0x06D2u;
    goto L06D9;
L06D5:
    /* 06D5  DD 36 1B 08  ld (ix+1B),08 */
    c->pc = 0x06D5u;
    WR8(bb_index16(c->ix, 27), 0x08u);
L06D9:
    /* 06D9  DD 36 25 00  ld (ix+25),00 */
    c->pc = 0x06D9u;
    WR8(bb_index16(c->ix, 37), 0x00u);
    /* 06DD  AF           xor a,a */
    c->pc = 0x06DDu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 06DE  C9           ret */
    c->pc = 0x06DEu;
    c->pc = bb_pop16(c);
    return;
L06DF:
    /* 06DF  FD 7E 01     ld a,(iy+01) */
    c->pc = 0x06DFu;
    c->a = RD8(bb_index16(c->iy, 1));
    /* 06E2  DD 96 01     sub a,(ix+01) */
    c->pc = 0x06E2u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 06E5  F2 EA 06     jp p,06EA */
    c->pc = 0x06E5u;
    if (!(c->f & BB_F_S)) goto L06EA;
    /* 06E8  ED 44        neg */
    c->pc = 0x06E8u;
    bb_neg(c);
L06EA:
    /* 06EA  FE 0C        cp a,0C */
    c->pc = 0x06EAu;
    bb_cp8(c, c->a, 0x0Cu);
    /* 06EC  D0           ret nc */
    c->pc = 0x06ECu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 06ED  FD 7E 02     ld a,(iy+02) */
    c->pc = 0x06EDu;
    c->a = RD8(bb_index16(c->iy, 2));
    /* 06F0  C6 FB        add a,FB */
    c->pc = 0x06F0u;
    c->a = bb_add8(c, c->a, 0xFBu, 0u);
    /* 06F2  DD 96 02     sub a,(ix+02) */
    c->pc = 0x06F2u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 06F5  F2 00 07     jp p,0700 */
    c->pc = 0x06F5u;
    if (!(c->f & BB_F_S)) goto L0700;
    /* 06F8  ED 44        neg */
    c->pc = 0x06F8u;
    bb_neg(c);
    /* 06FA  FE 12        cp a,12 */
    c->pc = 0x06FAu;
    bb_cp8(c, c->a, 0x12u);
    /* 06FC  D0           ret nc */
    c->pc = 0x06FCu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 06FD  C3 C7 09     jp 09C7 */
    c->pc = 0x06FDu;
    goto L09C7;
L0700:
    /* 0700  FE 0A        cp a,0A */
    c->pc = 0x0700u;
    bb_cp8(c, c->a, 0x0Au);
    /* 0702  D0           ret nc */
    c->pc = 0x0702u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0703  FD 7E 23     ld a,(iy+23) */
    c->pc = 0x0703u;
    c->a = RD8(bb_index16(c->iy, 35));
    /* 0706  A7           and a,a */
    c->pc = 0x0706u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0707  20 09        jr nz,0712 */
    c->pc = 0x0707u;
    if (!(c->f & BB_F_Z)) goto L0712;
    /* 0709  DD 7E 23     ld a,(ix+23) */
    c->pc = 0x0709u;
    c->a = RD8(bb_index16(c->ix, 35));
    /* 070C  FD 86 20     add a,(iy+20) */
    c->pc = 0x070Cu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->iy, 32)), 0u);
    /* 070F  FD 77 22     ld (iy+22),a */
    c->pc = 0x070Fu;
    WR8(bb_index16(c->iy, 34), c->a);
L0712:
    /* 0712  FD 7E 20     ld a,(iy+20) */
    c->pc = 0x0712u;
    c->a = RD8(bb_index16(c->iy, 32));
    /* 0715  ED 44        neg */
    c->pc = 0x0715u;
    bb_neg(c);
    /* 0717  DD 86 14     add a,(ix+14) */
    c->pc = 0x0717u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 20)), 0u);
    /* 071A  DD 77 14     ld (ix+14),a */
    c->pc = 0x071Au;
    WR8(bb_index16(c->ix, 20), c->a);
    /* 071D  DD CB 1E C6  set 0,(ix+1E) */
    c->pc = 0x071Du;
    WR8(bb_index16(c->ix, 30), (uint8_t)(RD8(bb_index16(c->ix, 30)) | (uint8_t)(1u << 0)));
    /* 0721  FD 7E 09     ld a,(iy+09) */
    c->pc = 0x0721u;
    c->a = RD8(bb_index16(c->iy, 9));
    /* 0724  DD 77 16     ld (ix+16),a */
    c->pc = 0x0724u;
    WR8(bb_index16(c->ix, 22), c->a);
    /* 0727  DD 36 0F 03  ld (ix+0F),03 */
    c->pc = 0x0727u;
    WR8(bb_index16(c->ix, 15), 0x03u);
    /* 072B  FD 7E 23     ld a,(iy+23) */
    c->pc = 0x072Bu;
    c->a = RD8(bb_index16(c->iy, 35));
    /* 072E  FE 01        cp a,01 */
    c->pc = 0x072Eu;
    bb_cp8(c, c->a, 0x01u);
    /* 0730  20 07        jr nz,0739 */
    c->pc = 0x0730u;
    if (!(c->f & BB_F_Z)) goto L0739;
    /* 0732  DD 36 1B 04  ld (ix+1B),04 */
    c->pc = 0x0732u;
    WR8(bb_index16(c->ix, 27), 0x04u);
    /* 0736  C3 D9 06     jp 06D9 */
    c->pc = 0x0736u;
    goto L06D9;
L0739:
    /* 0739  DD 36 1B 08  ld (ix+1B),08 */
    c->pc = 0x0739u;
    WR8(bb_index16(c->ix, 27), 0x08u);
    /* 073D  DD 36 25 00  ld (ix+25),00 */
    c->pc = 0x073Du;
    WR8(bb_index16(c->ix, 37), 0x00u);
    /* 0741  AF           xor a,a */
    c->pc = 0x0741u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0742  C9           ret */
    c->pc = 0x0742u;
    c->pc = bb_pop16(c);
    return;
L0743:
    /* 0743  FD 7E 02     ld a,(iy+02) */
    c->pc = 0x0743u;
    c->a = RD8(bb_index16(c->iy, 2));
    /* 0746  DD 96 02     sub a,(ix+02) */
    c->pc = 0x0746u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 0749  F2 4E 07     jp p,074E */
    c->pc = 0x0749u;
    if (!(c->f & BB_F_S)) goto L074E;
    /* 074C  ED 44        neg */
    c->pc = 0x074Cu;
    bb_neg(c);
L074E:
    /* 074E  FE 0C        cp a,0C */
    c->pc = 0x074Eu;
    bb_cp8(c, c->a, 0x0Cu);
    /* 0750  D0           ret nc */
    c->pc = 0x0750u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0751  FD 7E 01     ld a,(iy+01) */
    c->pc = 0x0751u;
    c->a = RD8(bb_index16(c->iy, 1));
    /* 0754  DD 96 01     sub a,(ix+01) */
    c->pc = 0x0754u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 0757  F2 5C 07     jp p,075C */
    c->pc = 0x0757u;
    if (!(c->f & BB_F_S)) goto L075C;
    /* 075A  AF           xor a,a */
    c->pc = 0x075Au;
    c->a = bb_xor8(c, c->a, c->a);
    /* 075B  C9           ret */
    c->pc = 0x075Bu;
    c->pc = bb_pop16(c);
    return;
L075C:
    /* 075C  FE 0C        cp a,0C */
    c->pc = 0x075Cu;
    bb_cp8(c, c->a, 0x0Cu);
    /* 075E  DA C7 09     jp c,09C7 */
    c->pc = 0x075Eu;
    if ((c->f & BB_F_C)) goto L09C7;
    /* 0761  FE 16        cp a,16 */
    c->pc = 0x0761u;
    bb_cp8(c, c->a, 0x16u);
    /* 0763  D0           ret nc */
    c->pc = 0x0763u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0764  FD CB 24 C6  set 0,(iy+24) */
    c->pc = 0x0764u;
    WR8(bb_index16(c->iy, 36), (uint8_t)(RD8(bb_index16(c->iy, 36)) | (uint8_t)(1u << 0)));
    /* 0768  DD 36 1B 04  ld (ix+1B),04 */
    c->pc = 0x0768u;
    WR8(bb_index16(c->ix, 27), 0x04u);
    /* 076C  DD 36 25 00  ld (ix+25),00 */
    c->pc = 0x076Cu;
    WR8(bb_index16(c->ix, 37), 0x00u);
    /* 0770  AF           xor a,a */
    c->pc = 0x0770u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0771  C9           ret */
    c->pc = 0x0771u;
    c->pc = bb_pop16(c);
    return;
L09C7:
    /* 09C7  21 6F F6     ld hl,F66F */
    c->pc = 0x09C7u;
    bb_set_hl(c, 0xF66Fu);
    /* 09CA  CB 46        bit 0,(hl) */
    c->pc = 0x09CAu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 09CC  C2 2E 0A     jp nz,0A2E */
    c->pc = 0x09CCu;
    if (!(c->f & BB_F_Z)) goto L0A2E;
    /* 09CF  36 01        ld (hl),01 */
    c->pc = 0x09CFu;
    WR8(bb_get_hl(c), 0x01u);
    /* 09D1  23           inc hl */
    c->pc = 0x09D1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 09D2  DD 7E 1D     ld a,(ix+1D) */
    c->pc = 0x09D2u;
    c->a = RD8(bb_index16(c->ix, 29));
    /* 09D5  77           ld (hl),a */
    c->pc = 0x09D5u;
    WR8(bb_get_hl(c), c->a);
    /* 09D6  23           inc hl */
    c->pc = 0x09D6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 09D7  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x09D7u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 09DA  77           ld (hl),a */
    c->pc = 0x09DAu;
    WR8(bb_get_hl(c), c->a);
    /* 09DB  23           inc hl */
    c->pc = 0x09DBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 09DC  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x09DCu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 09DF  77           ld (hl),a */
    c->pc = 0x09DFu;
    WR8(bb_get_hl(c), c->a);
    /* 09E0  23           inc hl */
    c->pc = 0x09E0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 09E1  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x09E1u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 09E5  28 1B        jr z,0A02 */
    c->pc = 0x09E5u;
    if ((c->f & BB_F_Z)) goto L0A02;
    /* 09E7  34           inc (hl) */
    c->pc = 0x09E7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 09E8  7E           ld a,(hl) */
    c->pc = 0x09E8u;
    c->a = RD8(bb_get_hl(c));
    /* 09E9  3D           dec a */
    c->pc = 0x09E9u;
    c->a = bb_dec8(c, c->a);
    /* 09EA  DD 77 22     ld (ix+22),a */
    c->pc = 0x09EAu;
    WR8(bb_index16(c->ix, 34), c->a);
    /* 09ED  FE 02        cp a,02 */
    c->pc = 0x09EDu;
    bb_cp8(c, c->a, 0x02u);
    /* 09EF  38 11        jr c,0A02 */
    c->pc = 0x09EFu;
    if ((c->f & BB_F_C)) goto L0A02;
    /* 09F1  EB           ex de,hl */
    c->pc = 0x09F1u;
    bb_ex_de_hl(c);
    /* 09F2  21 76 F6     ld hl,F676 */
    c->pc = 0x09F2u;
    bb_set_hl(c, 0xF676u);
    /* 09F5  34           inc (hl) */
    c->pc = 0x09F5u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 09F6  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x09F6u;
    c->a = RD8(0xE5D7u);
    /* 09F9  FE 03        cp a,03 */
    c->pc = 0x09F9u;
    bb_cp8(c, c->a, 0x03u);
    /* 09FB  20 04        jr nz,0A01 */
    c->pc = 0x09FBu;
    if (!(c->f & BB_F_Z)) goto L0A01;
    /* 09FD  21 76 F6     ld hl,F676 */
    c->pc = 0x09FDu;
    bb_set_hl(c, 0xF676u);
    /* 0A00  34           inc (hl) */
    c->pc = 0x0A00u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L0A01:
    /* 0A01  EB           ex de,hl */
    c->pc = 0x0A01u;
    bb_ex_de_hl(c);
L0A02:
    /* 0A02  23           inc hl */
    c->pc = 0x0A02u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A03  23           inc hl */
    c->pc = 0x0A03u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A04  FD 7E 09     ld a,(iy+09) */
    c->pc = 0x0A04u;
    c->a = RD8(bb_index16(c->iy, 9));
    /* 0A07  DD 77 16     ld (ix+16),a */
    c->pc = 0x0A07u;
    WR8(bb_index16(c->ix, 22), c->a);
    /* 0A0A  77           ld (hl),a */
    c->pc = 0x0A0Au;
    WR8(bb_get_hl(c), c->a);
    /* 0A0B  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x0A0Bu;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0A0F  28 09        jr z,0A1A */
    c->pc = 0x0A0Fu;
    if ((c->f & BB_F_Z)) goto L0A1A;
    /* 0A11  87           add a,a */
    c->pc = 0x0A11u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0A12  5F           ld e,a */
    c->pc = 0x0A12u;
    c->e = c->a;
    /* 0A13  16 00        ld d,00 */
    c->pc = 0x0A13u;
    c->d = 0x00u;
    /* 0A15  21 77 F6     ld hl,F677 */
    c->pc = 0x0A15u;
    bb_set_hl(c, 0xF677u);
    /* 0A18  19           add hl,de */
    c->pc = 0x0A18u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0A19  34           inc (hl) */
    c->pc = 0x0A19u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L0A1A:
    /* 0A1A  DD CB 21 6E  bit 5,(ix+21) */
    c->pc = 0x0A1Au;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 33)), (uint8_t)(bb_index16(c->ix, 33) >> 8));
    /* 0A1E  28 06        jr z,0A26 */
    c->pc = 0x0A1Eu;
    if ((c->f & BB_F_Z)) goto L0A26;
    /* 0A20  DD CB 26 EE  set 5,(ix+26) */
    c->pc = 0x0A20u;
    WR8(bb_index16(c->ix, 38), (uint8_t)(RD8(bb_index16(c->ix, 38)) | (uint8_t)(1u << 5)));
    /* 0A24  37           scf */
    c->pc = 0x0A24u;
    bb_scf(c);
    /* 0A25  C9           ret */
    c->pc = 0x0A25u;
    c->pc = bb_pop16(c);
    return;
L0A26:
    /* 0A26  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x0A26u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 0A29  DD 77 1A     ld (ix+1A),a */
    c->pc = 0x0A29u;
    WR8(bb_index16(c->ix, 26), c->a);
    /* 0A2C  37           scf */
    c->pc = 0x0A2Cu;
    bb_scf(c);
    /* 0A2D  C9           ret */
    c->pc = 0x0A2Du;
    c->pc = bb_pop16(c);
    return;
L0A2E:
    /* 0A2E  AF           xor a,a */
    c->pc = 0x0A2Eu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0A2F  C9           ret */
    c->pc = 0x0A2Fu;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   slave:fixed:0x0772
 * PROBLEM:  unresolved edge at 0x0784: indirect jump without a static table; unresolved edge at 0x0784: indirect jump without a static table; indirect jump at 0x0784 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 3 block(s), 13 instruction(s), 2 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   0772  DD 7E 0F     ld a,(ix+0F)
 *   0775  E6 0F        and a,0F
 *   0777  87           add a,a
 *   0778  21 85 07     ld hl,0785
 *   077B  85           add a,l
 *   077C  6F           ld l,a
 *   077D  30 01        jr nc,0780
 *   077F  24           inc h
 *   0780  5E           ld e,(hl)
 *   0781  23           inc hl
 *   0782  56           ld d,(hl)
 *   0783  EB           ex de,hl
 *   0784  E9           jp (hl)
 */
void s_sub_0772(bb_cpu *c)
{
    /* 0772  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0x0772u;
    c->a = RD8(bb_index16(c->ix, 15));
    /* 0775  E6 0F        and a,0F */
    c->pc = 0x0775u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 0777  87           add a,a */
    c->pc = 0x0777u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0778  21 85 07     ld hl,0785 */
    c->pc = 0x0778u;
    bb_set_hl(c, 0x0785u);
    /* 077B  85           add a,l */
    c->pc = 0x077Bu;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 077C  6F           ld l,a */
    c->pc = 0x077Cu;
    c->l = c->a;
    /* 077D  30 01        jr nc,0780 */
    c->pc = 0x077Du;
    if (!(c->f & BB_F_C)) goto L0780;
    /* 077F  24           inc h */
    c->pc = 0x077Fu;
    c->h = bb_inc8(c, c->h);
L0780:
    /* 0780  5E           ld e,(hl) */
    c->pc = 0x0780u;
    c->e = RD8(bb_get_hl(c));
    /* 0781  23           inc hl */
    c->pc = 0x0781u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0782  56           ld d,(hl) */
    c->pc = 0x0782u;
    c->d = RD8(bb_get_hl(c));
    /* 0783  EB           ex de,hl */
    c->pc = 0x0783u;
    bb_ex_de_hl(c);
    /* 0784  E9           jp (hl) */
    c->pc = 0x0784u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}

