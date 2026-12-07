/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  25
 * FUNCTIONS: 11 (direct 9, reconstructed 2, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_5353(bb_cpu *c)
{
    /* 5353  3A 31 E7     ld a,(E731) */
    c->pc = 0x5353u;
    c->a = RD8(0xE731u);
    /* 5356  CB 4F        bit 1,a */
    c->pc = 0x5356u;
    bb_bit(c, 1u, c->a, c->a);
    /* 5358  20 45        jr nz,539F */
    c->pc = 0x5358u;
    if (!(c->f & BB_F_Z)) goto L539F;
    /* 535A  CB 47        bit 0,a */
    c->pc = 0x535Au;
    bb_bit(c, 0u, c->a, c->a);
    /* 535C  20 0C        jr nz,536A */
    c->pc = 0x535Cu;
    if (!(c->f & BB_F_Z)) goto L536A;
    /* 535E  3A 25 E7     ld a,(E725) */
    c->pc = 0x535Eu;
    c->a = RD8(0xE725u);
    /* 5361  FE 24        cp a,24 */
    c->pc = 0x5361u;
    bb_cp8(c, c->a, 0x24u);
    /* 5363  D8           ret c */
    c->pc = 0x5363u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5364  21 31 E7     ld hl,E731 */
    c->pc = 0x5364u;
    bb_set_hl(c, 0xE731u);
    /* 5367  CB C6        set 0,(hl) */
    c->pc = 0x5367u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
    /* 5369  C9           ret */
    c->pc = 0x5369u;
    c->pc = bb_pop16(c);
    return;
L536A:
    /* 536A  21 32 E7     ld hl,E732 */
    c->pc = 0x536Au;
    bb_set_hl(c, 0xE732u);
    /* 536D  34           inc (hl) */
    c->pc = 0x536Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 536E  7E           ld a,(hl) */
    c->pc = 0x536Eu;
    c->a = RD8(bb_get_hl(c));
    /* 536F  FE 1E        cp a,1E */
    c->pc = 0x536Fu;
    bb_cp8(c, c->a, 0x1Eu);
    /* 5371  C0           ret nz */
    c->pc = 0x5371u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5372  36 00        ld (hl),00 */
    c->pc = 0x5372u;
    WR8(bb_get_hl(c), 0x00u);
    /* 5374  23           inc hl */
    c->pc = 0x5374u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5375  3A 33 E7     ld a,(E733) */
    c->pc = 0x5375u;
    c->a = RD8(0xE733u);
    /* 5378  87           add a,a */
    c->pc = 0x5378u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5379  87           add a,a */
    c->pc = 0x5379u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 537A  87           add a,a */
    c->pc = 0x537Au;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 537B  21 06 54     ld hl,5406 */
    c->pc = 0x537Bu;
    bb_set_hl(c, 0x5406u);
    /* 537E  CD 89 0D     call 0D89 */
    c->pc = 0x537Eu;
    bb_push16(c, 0x5381u);
    bb_call(c, 0x0D89u);
    /* 5381  11 F6 D0     ld de,D0F6 */
    c->pc = 0x5381u;
    bb_set_de(c, 0xD0F6u);
    /* 5384  01 04 00     ld bc,0004 */
    c->pc = 0x5384u;
    bb_set_bc(c, 0x0004u);
    /* 5387  ED B0        ldir */
    c->pc = 0x5387u;
    bb_ldir(c);
    /* 5389  11 36 D1     ld de,D136 */
    c->pc = 0x5389u;
    bb_set_de(c, 0xD136u);
    /* 538C  01 04 00     ld bc,0004 */
    c->pc = 0x538Cu;
    bb_set_bc(c, 0x0004u);
    /* 538F  ED B0        ldir */
    c->pc = 0x538Fu;
    bb_ldir(c);
    /* 5391  21 33 E7     ld hl,E733 */
    c->pc = 0x5391u;
    bb_set_hl(c, 0xE733u);
    /* 5394  34           inc (hl) */
    c->pc = 0x5394u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5395  7E           ld a,(hl) */
    c->pc = 0x5395u;
    c->a = RD8(bb_get_hl(c));
    /* 5396  FE 02        cp a,02 */
    c->pc = 0x5396u;
    bb_cp8(c, c->a, 0x02u);
    /* 5398  C0           ret nz */
    c->pc = 0x5398u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5399  21 31 E7     ld hl,E731 */
    c->pc = 0x5399u;
    bb_set_hl(c, 0xE731u);
    /* 539C  CB CE        set 1,(hl) */
    c->pc = 0x539Cu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 1)));
    /* 539E  C9           ret */
    c->pc = 0x539Eu;
    c->pc = bb_pop16(c);
    return;
L539F:
    /* 539F  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x539Fu;
    bb_set_hl(c, 0xE5D7u);
    /* 53A2  CB 46        bit 0,(hl) */
    c->pc = 0x53A2u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 53A4  28 13        jr z,53B9 */
    c->pc = 0x53A4u;
    if ((c->f & BB_F_Z)) goto L53B9;
    /* 53A6  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x53A6u;
    bb_set_hl(c, 0xE2C5u);
    /* 53A9  7E           ld a,(hl) */
    c->pc = 0x53A9u;
    c->a = RD8(bb_get_hl(c));
    /* 53AA  FE 18        cp a,18 */
    c->pc = 0x53AAu;
    bb_cp8(c, c->a, 0x18u);
    /* 53AC  20 0B        jr nz,53B9 */
    c->pc = 0x53ACu;
    if (!(c->f & BB_F_Z)) goto L53B9;
    /* 53AE  23           inc hl */
    c->pc = 0x53AEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 53AF  23           inc hl */
    c->pc = 0x53AFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 53B0  7E           ld a,(hl) */
    c->pc = 0x53B0u;
    c->a = RD8(bb_get_hl(c));
    /* 53B1  FE 77        cp a,77 */
    c->pc = 0x53B1u;
    bb_cp8(c, c->a, 0x77u);
    /* 53B3  38 04        jr c,53B9 */
    c->pc = 0x53B3u;
    if ((c->f & BB_F_C)) goto L53B9;
    /* 53B5  FE 7A        cp a,7A */
    c->pc = 0x53B5u;
    bb_cp8(c, c->a, 0x7Au);
    /* 53B7  38 16        jr c,53CF */
    c->pc = 0x53B7u;
    if ((c->f & BB_F_C)) goto L53CF;
L53B9:
    /* 53B9  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x53B9u;
    bb_set_hl(c, 0xE5D7u);
    /* 53BC  CB 4E        bit 1,(hl) */
    c->pc = 0x53BCu;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 53BE  C8           ret z */
    c->pc = 0x53BEu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 53BF  21 B5 E2     ld hl,E2B5 */
    c->pc = 0x53BFu;
    bb_set_hl(c, 0xE2B5u);
    /* 53C2  7E           ld a,(hl) */
    c->pc = 0x53C2u;
    c->a = RD8(bb_get_hl(c));
    /* 53C3  FE 18        cp a,18 */
    c->pc = 0x53C3u;
    bb_cp8(c, c->a, 0x18u);
    /* 53C5  C0           ret nz */
    c->pc = 0x53C5u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 53C6  23           inc hl */
    c->pc = 0x53C6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 53C7  23           inc hl */
    c->pc = 0x53C7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 53C8  7E           ld a,(hl) */
    c->pc = 0x53C8u;
    c->a = RD8(bb_get_hl(c));
    /* 53C9  FE 77        cp a,77 */
    c->pc = 0x53C9u;
    bb_cp8(c, c->a, 0x77u);
    /* 53CB  D8           ret c */
    c->pc = 0x53CBu;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 53CC  FE 7A        cp a,7A */
    c->pc = 0x53CCu;
    bb_cp8(c, c->a, 0x7Au);
    /* 53CE  D0           ret nc */
    c->pc = 0x53CEu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
L53CF:
    /* 53CF  3E 03        ld a,03 */
    c->pc = 0x53CFu;
    c->a = 0x03u;
    /* 53D1  CF           rst 08h */
    c->pc = 0x53D1u;
    bb_push16(c, 0x53D2u);
    bb_call(c, 0x08u);
    /* 53D2  CD BB 18     call 18BB */
    c->pc = 0x53D2u;
    bb_push16(c, 0x53D5u);
    bb_call(c, 0x18BBu);
    /* 53D5  CD CB 03     call 03CB */
    c->pc = 0x53D5u;
    bb_push16(c, 0x53D8u);
    bb_call(c, 0x03CBu);
    /* 53D8  CD AC 02     call 02AC */
    c->pc = 0x53D8u;
    bb_push16(c, 0x53DBu);
    bb_call(c, 0x02ACu);
    /* 53DB  3A 26 E7     ld a,(E726) */
    c->pc = 0x53DBu;
    c->a = RD8(0xE726u);
    /* 53DE  32 4B E6     ld (E64B),a */
    c->pc = 0x53DEu;
    WR8(0xE64Bu, c->a);
    /* 53E1  21 58 E3     ld hl,E358 */
    c->pc = 0x53E1u;
    bb_set_hl(c, 0xE358u);
    /* 53E4  36 00        ld (hl),00 */
    c->pc = 0x53E4u;
    WR8(bb_get_hl(c), 0x00u);
    /* 53E6  0E 30        ld c,30 */
    c->pc = 0x53E6u;
    c->c = 0x30u;
    /* 53E8  CD 50 13     call 1350 */
    c->pc = 0x53E8u;
    bb_push16(c, 0x53EBu);
    bb_call(c, 0x1350u);
    /* 53EB  21 42 E3     ld hl,E342 */
    c->pc = 0x53EBu;
    bb_set_hl(c, 0xE342u);
    /* 53EE  36 01        ld (hl),01 */
    c->pc = 0x53EEu;
    WR8(bb_get_hl(c), 0x01u);
    /* 53F0  21 23 E7     ld hl,E723 */
    c->pc = 0x53F0u;
    bb_set_hl(c, 0xE723u);
    /* 53F3  36 00        ld (hl),00 */
    c->pc = 0x53F3u;
    WR8(bb_get_hl(c), 0x00u);
    /* 53F5  21 57 E3     ld hl,E357 */
    c->pc = 0x53F5u;
    bb_set_hl(c, 0xE357u);
    /* 53F8  36 01        ld (hl),01 */
    c->pc = 0x53F8u;
    WR8(bb_get_hl(c), 0x01u);
    /* 53FA  21 3D ED     ld hl,ED3D */
    c->pc = 0x53FAu;
    bb_set_hl(c, 0xED3Du);
    /* 53FD  36 00        ld (hl),00 */
    c->pc = 0x53FDu;
    WR8(bb_get_hl(c), 0x00u);
    /* 53FF  21 30 E7     ld hl,E730 */
    c->pc = 0x53FFu;
    bb_set_hl(c, 0xE730u);
    /* 5402  36 00        ld (hl),00 */
    c->pc = 0x5402u;
    WR8(bb_get_hl(c), 0x00u);
    /* 5404  AF           xor a,a */
    c->pc = 0x5404u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 5405  DF           rst 18h */
    c->pc = 0x5405u;
    bb_push16(c, 0x5406u);
    bb_call(c, 0x18u);
    /* 5406  5E           ld e,(hl) */
    c->pc = 0x5406u;
    c->e = RD8(bb_get_hl(c));
    /* 5407  39           add hl,sp */
    c->pc = 0x5407u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 5408  68           ld l,b */
    c->pc = 0x5408u;
    c->l = c->b;
    /* 5409  39           add hl,sp */
    c->pc = 0x5409u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 540A  5F           ld e,a */
    c->pc = 0x540Au;
    c->e = c->a;
    /* 540B  39           add hl,sp */
    c->pc = 0x540Bu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 540C  69           ld l,c */
    c->pc = 0x540Cu;
    c->l = c->c;
    /* 540D  39           add hl,sp */
    c->pc = 0x540Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 540E  72           ld (hl),d */
    c->pc = 0x540Eu;
    WR8(bb_get_hl(c), c->d);
    /* 540F  39           add hl,sp */
    c->pc = 0x540Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 5410  7B           ld a,e */
    c->pc = 0x5410u;
    c->a = c->e;
    /* 5411  39           add hl,sp */
    c->pc = 0x5411u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 5412  73           ld (hl),e */
    c->pc = 0x5412u;
    WR8(bb_get_hl(c), c->e);
    /* 5413  39           add hl,sp */
    c->pc = 0x5413u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 5414  7C           ld a,h */
    c->pc = 0x5414u;
    c->a = c->h;
    /* 5415  39           add hl,sp */
    c->pc = 0x5415u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 5416  21 30 E7     ld hl,E730 */
    c->pc = 0x5416u;
    bb_set_hl(c, 0xE730u);
    /* 5419  CB 7E        bit 7,(hl) */
    c->pc = 0x5419u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 541B  C8           ret z */
    c->pc = 0x541Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 541C  18 B1        jr 53CF */
    c->pc = 0x541Cu;
    goto L53CF;
}


void m_sub_5416(bb_cpu *c)
{
    /* 5416  21 30 E7     ld hl,E730 */
    c->pc = 0x5416u;
    bb_set_hl(c, 0xE730u);
    /* 5419  CB 7E        bit 7,(hl) */
    c->pc = 0x5419u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 541B  C8           ret z */
    c->pc = 0x541Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void m_sub_541E(bb_cpu *c)
{
    /* 541E  21 27 E7     ld hl,E727 */
    c->pc = 0x541Eu;
    bb_set_hl(c, 0xE727u);
    /* 5421  34           inc (hl) */
    c->pc = 0x5421u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5422  7E           ld a,(hl) */
    c->pc = 0x5422u;
    c->a = RD8(bb_get_hl(c));
    /* 5423  FE 07        cp a,07 */
    c->pc = 0x5423u;
    bb_cp8(c, c->a, 0x07u);
    /* 5425  C0           ret nz */
    c->pc = 0x5425u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5426  36 00        ld (hl),00 */
    c->pc = 0x5426u;
    WR8(bb_get_hl(c), 0x00u);
    /* 5428  23           inc hl */
    c->pc = 0x5428u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5429  34           inc (hl) */
    c->pc = 0x5429u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 542A  CB 46        bit 0,(hl) */
    c->pc = 0x542Au;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 542C  20 2D        jr nz,545B */
    c->pc = 0x542Cu;
    if (!(c->f & BB_F_Z)) goto L545B;
    /* 542E  21 88 54     ld hl,5488 */
    c->pc = 0x542Eu;
    bb_set_hl(c, 0x5488u);
    /* 5431  11 8A CD     ld de,CD8A */
    c->pc = 0x5431u;
    bb_set_de(c, 0xCD8Au);
    /* 5434  01 04 00     ld bc,0004 */
    c->pc = 0x5434u;
    bb_set_bc(c, 0x0004u);
    /* 5437  ED B0        ldir */
    c->pc = 0x5437u;
    bb_ldir(c);
    /* 5439  21 8C 54     ld hl,548C */
    c->pc = 0x5439u;
    bb_set_hl(c, 0x548Cu);
    /* 543C  11 CA CD     ld de,CDCA */
    c->pc = 0x543Cu;
    bb_set_de(c, 0xCDCAu);
    /* 543F  01 04 00     ld bc,0004 */
    c->pc = 0x543Fu;
    bb_set_bc(c, 0x0004u);
    /* 5442  ED B0        ldir */
    c->pc = 0x5442u;
    bb_ldir(c);
    /* 5444  21 88 54     ld hl,5488 */
    c->pc = 0x5444u;
    bb_set_hl(c, 0x5488u);
    /* 5447  11 0A D4     ld de,D40A */
    c->pc = 0x5447u;
    bb_set_de(c, 0xD40Au);
    /* 544A  01 04 00     ld bc,0004 */
    c->pc = 0x544Au;
    bb_set_bc(c, 0x0004u);
    /* 544D  ED B0        ldir */
    c->pc = 0x544Du;
    bb_ldir(c);
    /* 544F  21 8C 54     ld hl,548C */
    c->pc = 0x544Fu;
    bb_set_hl(c, 0x548Cu);
    /* 5452  11 4A D4     ld de,D44A */
    c->pc = 0x5452u;
    bb_set_de(c, 0xD44Au);
    /* 5455  01 04 00     ld bc,0004 */
    c->pc = 0x5455u;
    bb_set_bc(c, 0x0004u);
    /* 5458  ED B0        ldir */
    c->pc = 0x5458u;
    bb_ldir(c);
    /* 545A  C9           ret */
    c->pc = 0x545Au;
    c->pc = bb_pop16(c);
    return;
L545B:
    /* 545B  21 90 54     ld hl,5490 */
    c->pc = 0x545Bu;
    bb_set_hl(c, 0x5490u);
    /* 545E  11 8A CD     ld de,CD8A */
    c->pc = 0x545Eu;
    bb_set_de(c, 0xCD8Au);
    /* 5461  01 04 00     ld bc,0004 */
    c->pc = 0x5461u;
    bb_set_bc(c, 0x0004u);
    /* 5464  ED B0        ldir */
    c->pc = 0x5464u;
    bb_ldir(c);
    /* 5466  21 94 54     ld hl,5494 */
    c->pc = 0x5466u;
    bb_set_hl(c, 0x5494u);
    /* 5469  11 CA CD     ld de,CDCA */
    c->pc = 0x5469u;
    bb_set_de(c, 0xCDCAu);
    /* 546C  01 04 00     ld bc,0004 */
    c->pc = 0x546Cu;
    bb_set_bc(c, 0x0004u);
    /* 546F  ED B0        ldir */
    c->pc = 0x546Fu;
    bb_ldir(c);
    /* 5471  21 90 54     ld hl,5490 */
    c->pc = 0x5471u;
    bb_set_hl(c, 0x5490u);
    /* 5474  11 0A D4     ld de,D40A */
    c->pc = 0x5474u;
    bb_set_de(c, 0xD40Au);
    /* 5477  01 04 00     ld bc,0004 */
    c->pc = 0x5477u;
    bb_set_bc(c, 0x0004u);
    /* 547A  ED B0        ldir */
    c->pc = 0x547Au;
    bb_ldir(c);
    /* 547C  21 94 54     ld hl,5494 */
    c->pc = 0x547Cu;
    bb_set_hl(c, 0x5494u);
    /* 547F  11 4A D4     ld de,D44A */
    c->pc = 0x547Fu;
    bb_set_de(c, 0xD44Au);
    /* 5482  01 04 00     ld bc,0004 */
    c->pc = 0x5482u;
    bb_set_bc(c, 0x0004u);
    /* 5485  ED B0        ldir */
    c->pc = 0x5485u;
    bb_ldir(c);
    /* 5487  C9           ret */
    c->pc = 0x5487u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x5498
 * PROBLEM:  unresolved edge at 0x54BB: indirect jump without a static table; indirect jump at 0x54BB has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 3 block(s), 14 instruction(s), 1 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   5498  FD 21 44 FC  ld iy,FC44
 *   549C  FD 7E 41     ld a,(iy+41)
 *   549F  D6 37        sub a,37
 *   54A1  20 18        jr nz,54BB
 *   54A3  CD C8 02     call 02C8
 *   54A6  21 BB 55     ld hl,55BB
 *   54A9  11 C0 F9     ld de,F9C0
 *   54AC  01 20 00     ld bc,0020
 *   54AF  ED B0        ldir
 *   54B1  3A 24 E7     ld a,(E724)
 *   54B4  21 BC 54     ld hl,54BC
 *   54B7  CD A7 0D     call 0DA7
 *   54BA  EB           ex de,hl
 *   54BB  E9           jp (hl)
 */
void m_sub_5498(bb_cpu *c)
{
    /* 5498  FD 21 44 FC  ld iy,FC44 */
    c->pc = 0x5498u;
    c->iy = 0xFC44u;
    /* 549C  FD 7E 41     ld a,(iy+41) */
    c->pc = 0x549Cu;
    c->a = RD8(bb_index16(c->iy, 65));
    /* 549F  D6 37        sub a,37 */
    c->pc = 0x549Fu;
    c->a = bb_sub8(c, c->a, 0x37u, 0u);
    /* 54A1  20 18        jr nz,54BB */
    c->pc = 0x54A1u;
    if (!(c->f & BB_F_Z)) goto L54BB;
    /* 54A3  CD C8 02     call 02C8 */
    c->pc = 0x54A3u;
    bb_push16(c, 0x54A6u);
    bb_call(c, 0x02C8u);
    /* 54A6  21 BB 55     ld hl,55BB */
    c->pc = 0x54A6u;
    bb_set_hl(c, 0x55BBu);
    /* 54A9  11 C0 F9     ld de,F9C0 */
    c->pc = 0x54A9u;
    bb_set_de(c, 0xF9C0u);
    /* 54AC  01 20 00     ld bc,0020 */
    c->pc = 0x54ACu;
    bb_set_bc(c, 0x0020u);
    /* 54AF  ED B0        ldir */
    c->pc = 0x54AFu;
    bb_ldir(c);
    /* 54B1  3A 24 E7     ld a,(E724) */
    c->pc = 0x54B1u;
    c->a = RD8(0xE724u);
    /* 54B4  21 BC 54     ld hl,54BC */
    c->pc = 0x54B4u;
    bb_set_hl(c, 0x54BCu);
    /* 54B7  CD A7 0D     call 0DA7 */
    c->pc = 0x54B7u;
    bb_push16(c, 0x54BAu);
    bb_call(c, 0x0DA7u);
    /* 54BA  EB           ex de,hl */
    c->pc = 0x54BAu;
    bb_ex_de_hl(c);
L54BB:
    /* 54BB  E9           jp (hl) */
    c->pc = 0x54BBu;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}


void m_sub_54C2(bb_cpu *c)
{
    /* 54C2  3E 03        ld a,03 */
    c->pc = 0x54C2u;
    c->a = 0x03u;
    /* 54C4  CD 6C 02     call 026C */
    c->pc = 0x54C4u;
    bb_push16(c, 0x54C7u);
    bb_call(c, 0x026Cu);
    /* 54C7  21 5B 55     ld hl,555B */
    c->pc = 0x54C7u;
    bb_set_hl(c, 0x555Bu);
    /* 54CA  11 E0 F9     ld de,F9E0 */
    c->pc = 0x54CAu;
    bb_set_de(c, 0xF9E0u);
    /* 54CD  01 20 00     ld bc,0020 */
    c->pc = 0x54CDu;
    bb_set_bc(c, 0x0020u);
    /* 54D0  ED B0        ldir */
    c->pc = 0x54D0u;
    bb_ldir(c);
    /* 54D2  21 08 CD     ld hl,CD08 */
    c->pc = 0x54D2u;
    bb_set_hl(c, 0xCD08u);
    /* 54D5  11 00 80     ld de,8000 */
    c->pc = 0x54D5u;
    bb_set_de(c, 0x8000u);
    /* 54D8  01 10 1A     ld bc,1A10 */
    c->pc = 0x54D8u;
    bb_set_bc(c, 0x1A10u);
    /* 54DB  CD 43 55     call 5543 */
    c->pc = 0x54DBu;
    bb_push16(c, 0x54DEu);
    bb_call(c, 0x5543u);
    /* 54DE  21 08 D1     ld hl,D108 */
    c->pc = 0x54DEu;
    bb_set_hl(c, 0xD108u);
    /* 54E1  11 40 83     ld de,8340 */
    c->pc = 0x54E1u;
    bb_set_de(c, 0x8340u);
    /* 54E4  01 10 1A     ld bc,1A10 */
    c->pc = 0x54E4u;
    bb_set_bc(c, 0x1A10u);
    /* 54E7  CD 43 55     call 5543 */
    c->pc = 0x54E7u;
    bb_push16(c, 0x54EAu);
    bb_call(c, 0x5543u);
    /* 54EA  C3 9B 02     jp 029B */
    c->pc = 0x54EAu;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_54ED(bb_cpu *c)
{
    /* 54ED  3E 03        ld a,03 */
    c->pc = 0x54EDu;
    c->a = 0x03u;
    /* 54EF  CD 6C 02     call 026C */
    c->pc = 0x54EFu;
    bb_push16(c, 0x54F2u);
    bb_call(c, 0x026Cu);
    /* 54F2  21 7B 55     ld hl,557B */
    c->pc = 0x54F2u;
    bb_set_hl(c, 0x557Bu);
    /* 54F5  11 E0 F9     ld de,F9E0 */
    c->pc = 0x54F5u;
    bb_set_de(c, 0xF9E0u);
    /* 54F8  01 20 00     ld bc,0020 */
    c->pc = 0x54F8u;
    bb_set_bc(c, 0x0020u);
    /* 54FB  ED B0        ldir */
    c->pc = 0x54FBu;
    bb_ldir(c);
    /* 54FD  21 08 CD     ld hl,CD08 */
    c->pc = 0x54FDu;
    bb_set_hl(c, 0xCD08u);
    /* 5500  11 80 86     ld de,8680 */
    c->pc = 0x5500u;
    bb_set_de(c, 0x8680u);
    /* 5503  01 10 1A     ld bc,1A10 */
    c->pc = 0x5503u;
    bb_set_bc(c, 0x1A10u);
    /* 5506  CD 43 55     call 5543 */
    c->pc = 0x5506u;
    bb_push16(c, 0x5509u);
    bb_call(c, 0x5543u);
    /* 5509  21 08 D1     ld hl,D108 */
    c->pc = 0x5509u;
    bb_set_hl(c, 0xD108u);
    /* 550C  11 C0 89     ld de,89C0 */
    c->pc = 0x550Cu;
    bb_set_de(c, 0x89C0u);
    /* 550F  01 10 1A     ld bc,1A10 */
    c->pc = 0x550Fu;
    bb_set_bc(c, 0x1A10u);
    /* 5512  CD 43 55     call 5543 */
    c->pc = 0x5512u;
    bb_push16(c, 0x5515u);
    bb_call(c, 0x5543u);
    /* 5515  C3 9B 02     jp 029B */
    c->pc = 0x5515u;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_5518(bb_cpu *c)
{
    /* 5518  3E 03        ld a,03 */
    c->pc = 0x5518u;
    c->a = 0x03u;
    /* 551A  CD 6C 02     call 026C */
    c->pc = 0x551Au;
    bb_push16(c, 0x551Du);
    bb_call(c, 0x026Cu);
    /* 551D  21 9B 55     ld hl,559B */
    c->pc = 0x551Du;
    bb_set_hl(c, 0x559Bu);
    /* 5520  11 E0 F9     ld de,F9E0 */
    c->pc = 0x5520u;
    bb_set_de(c, 0xF9E0u);
    /* 5523  01 20 00     ld bc,0020 */
    c->pc = 0x5523u;
    bb_set_bc(c, 0x0020u);
    /* 5526  ED B0        ldir */
    c->pc = 0x5526u;
    bb_ldir(c);
    /* 5528  21 08 CD     ld hl,CD08 */
    c->pc = 0x5528u;
    bb_set_hl(c, 0xCD08u);
    /* 552B  11 00 8D     ld de,8D00 */
    c->pc = 0x552Bu;
    bb_set_de(c, 0x8D00u);
    /* 552E  01 10 1A     ld bc,1A10 */
    c->pc = 0x552Eu;
    bb_set_bc(c, 0x1A10u);
    /* 5531  CD 43 55     call 5543 */
    c->pc = 0x5531u;
    bb_push16(c, 0x5534u);
    bb_call(c, 0x5543u);
    /* 5534  21 08 D1     ld hl,D108 */
    c->pc = 0x5534u;
    bb_set_hl(c, 0xD108u);
    /* 5537  11 40 90     ld de,9040 */
    c->pc = 0x5537u;
    bb_set_de(c, 0x9040u);
    /* 553A  01 10 1A     ld bc,1A10 */
    c->pc = 0x553Au;
    bb_set_bc(c, 0x1A10u);
    /* 553D  CD 43 55     call 5543 */
    c->pc = 0x553Du;
    bb_push16(c, 0x5540u);
    bb_call(c, 0x5543u);
    /* 5540  C3 9B 02     jp 029B */
    c->pc = 0x5540u;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_5543(bb_cpu *c)
{
L5543:
    /* 5543  C5           push bc */
    c->pc = 0x5543u;
    bb_push16(c, bb_get_bc(c));
    /* 5544  E5           push hl */
    c->pc = 0x5544u;
    bb_push16(c, bb_get_hl(c));
    /* 5545  41           ld b,c */
    c->pc = 0x5545u;
    c->b = c->c;
L5546:
    /* 5546  1A           ld a,(de) */
    c->pc = 0x5546u;
    c->a = RD8(bb_get_de(c));
    /* 5547  77           ld (hl),a */
    c->pc = 0x5547u;
    WR8(bb_get_hl(c), c->a);
    /* 5548  23           inc hl */
    c->pc = 0x5548u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5549  13           inc de */
    c->pc = 0x5549u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 554A  1A           ld a,(de) */
    c->pc = 0x554Au;
    c->a = RD8(bb_get_de(c));
    /* 554B  77           ld (hl),a */
    c->pc = 0x554Bu;
    WR8(bb_get_hl(c), c->a);
    /* 554C  13           inc de */
    c->pc = 0x554Cu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 554D  3E 3F        ld a,3F */
    c->pc = 0x554Du;
    c->a = 0x3Fu;
    /* 554F  CD 89 0D     call 0D89 */
    c->pc = 0x554Fu;
    bb_push16(c, 0x5552u);
    bb_call(c, 0x0D89u);
    /* 5552  10 F2        djnz 5546 */
    c->pc = 0x5552u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L5546;
    /* 5554  E1           pop hl */
    c->pc = 0x5554u;
    bb_set_hl(c, bb_pop16(c));
    /* 5555  C1           pop bc */
    c->pc = 0x5555u;
    bb_set_bc(c, bb_pop16(c));
    /* 5556  23           inc hl */
    c->pc = 0x5556u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5557  23           inc hl */
    c->pc = 0x5557u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5558  10 E9        djnz 5543 */
    c->pc = 0x5558u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L5543;
    /* 555A  C9           ret */
    c->pc = 0x555Au;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_555B(bb_cpu *c)
{
    /* 555B  77           ld (hl),a */
    c->pc = 0x555Bu;
    WR8(bb_get_hl(c), c->a);
    /* 555C  00           nop */
    c->pc = 0x555Cu;
    (void)0;
    /* 555D  55           ld d,l */
    c->pc = 0x555Du;
    c->d = c->l;
    /* 555E  00           nop */
    c->pc = 0x555Eu;
    (void)0;
    /* 555F  FF           rst 38h */
    c->pc = 0x555Fu;
    bb_push16(c, 0x5560u);
    bb_call(c, 0x38u);
    /* 5560  F0           ret p */
    c->pc = 0x5560u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5561  0A           ld a,(bc) */
    c->pc = 0x5561u;
    c->a = RD8(bb_get_bc(c));
    /* 5562  A0           and a,b */
    c->pc = 0x5562u;
    c->a = bb_and8(c, c->a, c->b);
    /* 5563  AC           xor a,h */
    c->pc = 0x5563u;
    c->a = bb_xor8(c, c->a, c->h);
    /* 5564  C0           ret nz */
    c->pc = 0x5564u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5565  09           add hl,bc */
    c->pc = 0x5565u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 5566  90           sub a,b */
    c->pc = 0x5566u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 5567  03           inc bc */
    c->pc = 0x5567u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 5568  30 02        jr nc,556C */
    c->pc = 0x5568u;
    if (!(c->f & BB_F_C)) goto L556C;
    /* 556A  20 04        jr nz,5570 */
    c->pc = 0x556Au;
    if (!(c->f & BB_F_Z)) goto L5570;
L556C:
    /* 556C  40           ld b,b */
    c->pc = 0x556Cu;
    c->b = c->b;
    /* 556D  07           rlca */
    c->pc = 0x556Du;
    bb_rlca(c);
    /* 556E  70           ld (hl),b */
    c->pc = 0x556Eu;
    WR8(bb_get_hl(c), c->b);
    /* 556F  08           ex af,af' */
    c->pc = 0x556Fu;
    bb_ex_af(c);
L5570:
    /* 5570  80           add a,b */
    c->pc = 0x5570u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 5571  0A           ld a,(bc) */
    c->pc = 0x5571u;
    c->a = RD8(bb_get_bc(c));
    /* 5572  A0           and a,b */
    c->pc = 0x5572u;
    c->a = bb_and8(c, c->a, c->b);
    /* 5573  06 60        ld b,60 */
    c->pc = 0x5573u;
    c->b = 0x60u;
    /* 5575  F0           ret p */
    c->pc = 0x5575u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5576  00           nop */
    c->pc = 0x5576u;
    (void)0;
    /* 5577  05           dec b */
    c->pc = 0x5577u;
    c->b = bb_dec8(c, c->b);
    /* 5578  50           ld d,b */
    c->pc = 0x5578u;
    c->d = c->b;
    /* 5579  00           nop */
    c->pc = 0x5579u;
    (void)0;
    /* 557A  00           nop */
    c->pc = 0x557Au;
    (void)0;
    /* 557B  77           ld (hl),a */
    c->pc = 0x557Bu;
    WR8(bb_get_hl(c), c->a);
    /* 557C  00           nop */
    c->pc = 0x557Cu;
    (void)0;
    /* 557D  55           ld d,l */
    c->pc = 0x557Du;
    c->d = c->l;
    /* 557E  00           nop */
    c->pc = 0x557Eu;
    (void)0;
    /* 557F  FF           rst 38h */
    c->pc = 0x557Fu;
    bb_push16(c, 0x5580u);
    bb_call(c, 0x38u);
    /* 5580  F0           ret p */
    c->pc = 0x5580u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5581  7A           ld a,d */
    c->pc = 0x5581u;
    c->a = c->d;
    /* 5582  70           ld (hl),b */
    c->pc = 0x5582u;
    WR8(bb_get_hl(c), c->b);
    /* 5583  8C           adc a,h */
    c->pc = 0x5583u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 5584  00           nop */
    c->pc = 0x5584u;
    (void)0;
    /* 5585  09           add hl,bc */
    c->pc = 0x5585u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 5586  00           nop */
    c->pc = 0x5586u;
    (void)0;
    /* 5587  03           inc bc */
    c->pc = 0x5587u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 5588  00           nop */
    c->pc = 0x5588u;
    (void)0;
    /* 5589  02           ld (bc),a */
    c->pc = 0x5589u;
    WR8(bb_get_bc(c), c->a);
    /* 558A  00           nop */
    c->pc = 0x558Au;
    (void)0;
    /* 558B  04           inc b */
    c->pc = 0x558Bu;
    c->b = bb_inc8(c, c->b);
    /* 558C  00           nop */
    c->pc = 0x558Cu;
    (void)0;
    /* 558D  07           rlca */
    c->pc = 0x558Du;
    bb_rlca(c);
    /* 558E  00           nop */
    c->pc = 0x558Eu;
    (void)0;
    /* 558F  08           ex af,af' */
    c->pc = 0x558Fu;
    bb_ex_af(c);
    /* 5590  00           nop */
    c->pc = 0x5590u;
    (void)0;
    /* 5591  0A           ld a,(bc) */
    c->pc = 0x5591u;
    c->a = RD8(bb_get_bc(c));
    /* 5592  00           nop */
    c->pc = 0x5592u;
    (void)0;
    /* 5593  06 00        ld b,00 */
    c->pc = 0x5593u;
    c->b = 0x00u;
    /* 5595  F3           di */
    c->pc = 0x5595u;
    bb_di(c);
    /* 5596  70           ld (hl),b */
    c->pc = 0x5596u;
    WR8(bb_get_hl(c), c->b);
    /* 5597  05           dec b */
    c->pc = 0x5597u;
    c->b = bb_dec8(c, c->b);
    /* 5598  00           nop */
    c->pc = 0x5598u;
    (void)0;
    /* 5599  00           nop */
    c->pc = 0x5599u;
    (void)0;
    /* 559A  00           nop */
    c->pc = 0x559Au;
    (void)0;
    /* 559B  77           ld (hl),a */
    c->pc = 0x559Bu;
    WR8(bb_get_hl(c), c->a);
    /* 559C  00           nop */
    c->pc = 0x559Cu;
    (void)0;
    /* 559D  55           ld d,l */
    c->pc = 0x559Du;
    c->d = c->l;
    /* 559E  00           nop */
    c->pc = 0x559Eu;
    (void)0;
    /* 559F  FF           rst 38h */
    c->pc = 0x559Fu;
    bb_push16(c, 0x55A0u);
    bb_call(c, 0x38u);
    /* 55A0  F0           ret p */
    c->pc = 0x55A0u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 55A1  AA           xor a,d */
    c->pc = 0x55A1u;
    c->a = bb_xor8(c, c->a, c->d);
    /* 55A2  A0           and a,b */
    c->pc = 0x55A2u;
    c->a = bb_and8(c, c->a, c->b);
    /* 55A3  AA           xor a,d */
    c->pc = 0x55A3u;
    c->a = bb_xor8(c, c->a, c->d);
    /* 55A4  A0           and a,b */
    c->pc = 0x55A4u;
    c->a = bb_and8(c, c->a, c->b);
    /* 55A5  77           ld (hl),a */
    c->pc = 0x55A5u;
    WR8(bb_get_hl(c), c->a);
    /* 55A6  70           ld (hl),b */
    c->pc = 0x55A6u;
    WR8(bb_get_hl(c), c->b);
    /* 55A7  33           inc sp */
    c->pc = 0x55A7u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 55A8  30 22        jr nc,55CC */
    c->pc = 0x55A8u;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0x55CCu);
        return;
    }
    /* 55AA  20 44        jr nz,55F0 */
    c->pc = 0x55AAu;
    if (!(c->f & BB_F_Z)) goto L55F0;
    /* 55AC  40           ld b,b */
    c->pc = 0x55ACu;
    c->b = c->b;
    /* 55AD  77           ld (hl),a */
    c->pc = 0x55ADu;
    WR8(bb_get_hl(c), c->a);
    /* 55AE  70           ld (hl),b */
    c->pc = 0x55AEu;
    WR8(bb_get_hl(c), c->b);
    /* 55AF  88           adc a,b */
    c->pc = 0x55AFu;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 55B0  80           add a,b */
    c->pc = 0x55B0u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 55B1  99           sbc a,c */
    c->pc = 0x55B1u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 55B2  90           sub a,b */
    c->pc = 0x55B2u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 55B3  66           ld h,(hl) */
    c->pc = 0x55B3u;
    c->h = RD8(bb_get_hl(c));
    /* 55B4  60           ld h,b */
    c->pc = 0x55B4u;
    c->h = c->b;
    /* 55B5  F5           push af */
    c->pc = 0x55B5u;
    bb_push16(c, bb_get_af(c));
    /* 55B6  90           sub a,b */
    c->pc = 0x55B6u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 55B7  55           ld d,l */
    c->pc = 0x55B7u;
    c->d = c->l;
    /* 55B8  50           ld d,b */
    c->pc = 0x55B8u;
    c->d = c->b;
    /* 55B9  00           nop */
    c->pc = 0x55B9u;
    (void)0;
    /* 55BA  00           nop */
    c->pc = 0x55BAu;
    (void)0;
    /* 55BB  00           nop */
    c->pc = 0x55BBu;
    (void)0;
    /* 55BC  00           nop */
    c->pc = 0x55BCu;
    (void)0;
    /* 55BD  00           nop */
    c->pc = 0x55BDu;
    (void)0;
    /* 55BE  00           nop */
    c->pc = 0x55BEu;
    (void)0;
    /* 55BF  00           nop */
    c->pc = 0x55BFu;
    (void)0;
    /* 55C0  00           nop */
    c->pc = 0x55C0u;
    (void)0;
    /* 55C1  00           nop */
    c->pc = 0x55C1u;
    (void)0;
    /* 55C2  00           nop */
    c->pc = 0x55C2u;
    (void)0;
    /* 55C3  00           nop */
    c->pc = 0x55C3u;
    (void)0;
    /* 55C4  00           nop */
    c->pc = 0x55C4u;
    (void)0;
    /* 55C5  33           inc sp */
    c->pc = 0x55C5u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 55C6  00           nop */
    c->pc = 0x55C6u;
    (void)0;
    /* 55C7  44           ld b,h */
    c->pc = 0x55C7u;
    c->b = c->h;
    /* 55C8  00           nop */
    c->pc = 0x55C8u;
    (void)0;
    /* 55C9  88           adc a,b */
    c->pc = 0x55C9u;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 55CA  00           nop */
    c->pc = 0x55CAu;
    (void)0;
    /* 55CB  66           ld h,(hl) */
    c->pc = 0x55CBu;
    c->h = RD8(bb_get_hl(c));
    /* gap after 0x55CB: the previous block had no terminator */
    bb_unsupported(c, 0x55CCu, "control left the recovered block");
    return;
L55F0:
    /* 55F0  0F           rrca */
    c->pc = 0x55F0u;
    bb_rrca(c);
    /* 55F1  56           ld d,(hl) */
    c->pc = 0x55F1u;
    c->d = RD8(bb_get_hl(c));
    /* 55F2  11 5E D6     ld de,D65E */
    c->pc = 0x55F2u;
    bb_set_de(c, 0xD65Eu);
    /* 55F5  0E 00        ld c,00 */
    c->pc = 0x55F5u;
    c->c = 0x00u;
    /* 55F7  C3 9A 0E     jp 0E9A */
    c->pc = 0x55F7u;
    bb_call(c, 0x0E9Au);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x55CC
 * PROBLEM:  unresolved edge at 0xFF00: branch target is not executable memory
 * EVIDENCE:
 *   - rule emission: 8 block(s), 35 instruction(s), 1 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   55CC  00           nop
 *   55CD  55           ld d,l
 *   55CE  00           nop
 *   55CF  FA 00 FF     jp m,FF00
 *   55D2  00           nop
 *   55D3  F8           ret m
 *   55D4  00           nop
 *   55D5  F7           rst 30h
 *   55D6  00           nop
 *   55D7  94           sub a,h
 *   55D8  00           nop
 *   55D9  00           nop
 *   55DA  00           nop
 *   55DB  3A 29 E7     ld a,(E729)
 *   55DE  A7           and a,a
 *   55DF  28 04        jr z,55E5
 *   55E1  FA FA 55     jp m,55FA
 *   55E4  C9           ret
 *   55E5  21 29 E7     ld hl,E729
 *   55E8  36 FF        ld (hl),FF
 *   55EA  21 2A E7     ld hl,E72A
 *   55ED  36 78        ld (hl),78
 *   55EF  21 0F 56     ld hl,560F
 *   55F2  11 5E D6     ld de,D65E
 *   55F5  0E 00        ld c,00
 *   55F7  C3 9A 0E     jp 0E9A
 *   55FA  21 2A E7     ld hl,E72A
 *   55FD  35           dec (hl)
 *   55FE  C0           ret nz
 *   55FF  21 29 E7     ld hl,E729
 *   5602  36 01        ld (hl),01
 *   5604  21 27 56     ld hl,5627
 *   5607  11 5E D6     ld de,D65E
 *   560A  0E 00        ld c,00
 *   560C  C3 9A 0E     jp 0E9A
 */
void m_sub_55CC(bb_cpu *c)
{
    /* 55CC  00           nop */
    c->pc = 0x55CCu;
    (void)0;
    /* 55CD  55           ld d,l */
    c->pc = 0x55CDu;
    c->d = c->l;
    /* 55CE  00           nop */
    c->pc = 0x55CEu;
    (void)0;
    /* 55CF  FA 00 FF     jp m,FF00 */
    c->pc = 0x55CFu;
    if ((c->f & BB_F_S)) {
        bb_unsupported(c, 0xFF00u, "jump target was not recovered");
        return;
    }
    /* 55D2  00           nop */
    c->pc = 0x55D2u;
    (void)0;
    /* 55D3  F8           ret m */
    c->pc = 0x55D3u;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 55D4  00           nop */
    c->pc = 0x55D4u;
    (void)0;
    /* 55D5  F7           rst 30h */
    c->pc = 0x55D5u;
    bb_push16(c, 0x55D6u);
    bb_call(c, 0x30u);
    /* 55D6  00           nop */
    c->pc = 0x55D6u;
    (void)0;
    /* 55D7  94           sub a,h */
    c->pc = 0x55D7u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 55D8  00           nop */
    c->pc = 0x55D8u;
    (void)0;
    /* 55D9  00           nop */
    c->pc = 0x55D9u;
    (void)0;
    /* 55DA  00           nop */
    c->pc = 0x55DAu;
    (void)0;
    /* 55DB  3A 29 E7     ld a,(E729) */
    c->pc = 0x55DBu;
    c->a = RD8(0xE729u);
    /* 55DE  A7           and a,a */
    c->pc = 0x55DEu;
    c->a = bb_and8(c, c->a, c->a);
    /* 55DF  28 04        jr z,55E5 */
    c->pc = 0x55DFu;
    if ((c->f & BB_F_Z)) goto L55E5;
    /* 55E1  FA FA 55     jp m,55FA */
    c->pc = 0x55E1u;
    if ((c->f & BB_F_S)) goto L55FA;
    /* 55E4  C9           ret */
    c->pc = 0x55E4u;
    c->pc = bb_pop16(c);
    return;
L55E5:
    /* 55E5  21 29 E7     ld hl,E729 */
    c->pc = 0x55E5u;
    bb_set_hl(c, 0xE729u);
    /* 55E8  36 FF        ld (hl),FF */
    c->pc = 0x55E8u;
    WR8(bb_get_hl(c), 0xFFu);
    /* 55EA  21 2A E7     ld hl,E72A */
    c->pc = 0x55EAu;
    bb_set_hl(c, 0xE72Au);
    /* 55ED  36 78        ld (hl),78 */
    c->pc = 0x55EDu;
    WR8(bb_get_hl(c), 0x78u);
    /* 55EF  21 0F 56     ld hl,560F */
    c->pc = 0x55EFu;
    bb_set_hl(c, 0x560Fu);
    /* 55F2  11 5E D6     ld de,D65E */
    c->pc = 0x55F2u;
    bb_set_de(c, 0xD65Eu);
    /* 55F5  0E 00        ld c,00 */
    c->pc = 0x55F5u;
    c->c = 0x00u;
    /* 55F7  C3 9A 0E     jp 0E9A */
    c->pc = 0x55F7u;
    bb_call(c, 0x0E9Au);
    return;
L55FA:
    /* 55FA  21 2A E7     ld hl,E72A */
    c->pc = 0x55FAu;
    bb_set_hl(c, 0xE72Au);
    /* 55FD  35           dec (hl) */
    c->pc = 0x55FDu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 55FE  C0           ret nz */
    c->pc = 0x55FEu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 55FF  21 29 E7     ld hl,E729 */
    c->pc = 0x55FFu;
    bb_set_hl(c, 0xE729u);
    /* 5602  36 01        ld (hl),01 */
    c->pc = 0x5602u;
    WR8(bb_get_hl(c), 0x01u);
    /* 5604  21 27 56     ld hl,5627 */
    c->pc = 0x5604u;
    bb_set_hl(c, 0x5627u);
    /* 5607  11 5E D6     ld de,D65E */
    c->pc = 0x5607u;
    bb_set_de(c, 0xD65Eu);
    /* 560A  0E 00        ld c,00 */
    c->pc = 0x560Au;
    c->c = 0x00u;
    /* 560C  C3 9A 0E     jp 0E9A */
    c->pc = 0x560Cu;
    bb_call(c, 0x0E9Au);
    return;
}


void m_sub_55DB(bb_cpu *c)
{
    /* 55DB  3A 29 E7     ld a,(E729) */
    c->pc = 0x55DBu;
    c->a = RD8(0xE729u);
    /* 55DE  A7           and a,a */
    c->pc = 0x55DEu;
    c->a = bb_and8(c, c->a, c->a);
    /* 55DF  28 04        jr z,55E5 */
    c->pc = 0x55DFu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x55E5u);
        return;
    }
}

