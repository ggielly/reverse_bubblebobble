/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  8
 * FUNCTIONS: 29 (direct 28, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_1387(bb_cpu *c)
{
    /* 1387  3A 92 E3     ld a,(E392) */
    c->pc = 0x1387u;
    c->a = RD8(0xE392u);
    /* 138A  A7           and a,a */
    c->pc = 0x138Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 138B  20 10        jr nz,139D */
    c->pc = 0x138Bu;
    if (!(c->f & BB_F_Z)) goto L139D;
    /* 138D  21 95 E3     ld hl,E395 */
    c->pc = 0x138Du;
    bb_set_hl(c, 0xE395u);
    /* 1390  36 00        ld (hl),00 */
    c->pc = 0x1390u;
    WR8(bb_get_hl(c), 0x00u);
    /* 1392  21 00 00     ld hl,0000 */
    c->pc = 0x1392u;
    bb_set_hl(c, 0x0000u);
    /* 1395  22 93 E3     ld (E393),hl */
    c->pc = 0x1395u;
    bb_write16(c, 0xE393u, bb_get_hl(c));
    /* 1398  21 92 E3     ld hl,E392 */
    c->pc = 0x1398u;
    bb_set_hl(c, 0xE392u);
    /* 139B  36 01        ld (hl),01 */
    c->pc = 0x139Bu;
    WR8(bb_get_hl(c), 0x01u);
L139D:
    /* 139D  ED 5B 93 E3  ld de,(E393) */
    c->pc = 0x139Du;
    bb_set_de(c, bb_read16(c, 0xE393u));
    /* 13A1  1A           ld a,(de) */
    c->pc = 0x13A1u;
    c->a = RD8(bb_get_de(c));
    /* 13A2  21 95 E3     ld hl,E395 */
    c->pc = 0x13A2u;
    bb_set_hl(c, 0xE395u);
    /* 13A5  86           add a,(hl) */
    c->pc = 0x13A5u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 13A6  77           ld (hl),a */
    c->pc = 0x13A6u;
    WR8(bb_get_hl(c), c->a);
    /* 13A7  13           inc de */
    c->pc = 0x13A7u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 13A8  13           inc de */
    c->pc = 0x13A8u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 13A9  21 82 77     ld hl,7782 */
    c->pc = 0x13A9u;
    bb_set_hl(c, 0x7782u);
    /* 13AC  B7           or a,a */
    c->pc = 0x13ACu;
    c->a = bb_or8(c, c->a, c->a);
    /* 13AD  ED 52        sbc hl,de */
    c->pc = 0x13ADu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 13AF  28 05        jr z,13B6 */
    c->pc = 0x13AFu;
    if ((c->f & BB_F_Z)) goto L13B6;
    /* 13B1  ED 53 93 E3  ld (E393),de */
    c->pc = 0x13B1u;
    bb_write16(c, 0xE393u, bb_get_de(c));
    /* 13B5  C9           ret */
    c->pc = 0x13B5u;
    c->pc = bb_pop16(c);
    return;
L13B6:
    /* 13B6  21 92 E3     ld hl,E392 */
    c->pc = 0x13B6u;
    bb_set_hl(c, 0xE392u);
    /* 13B9  36 00        ld (hl),00 */
    c->pc = 0x13B9u;
    WR8(bb_get_hl(c), 0x00u);
    /* 13BB  3A 96 E3     ld a,(E396) */
    c->pc = 0x13BBu;
    c->a = RD8(0xE396u);
    /* 13BE  21 95 E3     ld hl,E395 */
    c->pc = 0x13BEu;
    bb_set_hl(c, 0xE395u);
    /* 13C1  BE           cp a,(hl) */
    c->pc = 0x13C1u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 13C2  C8           ret z */
    c->pc = 0x13C2u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 13C3  F5           push af */
    c->pc = 0x13C3u;
    bb_push16(c, bb_get_af(c));
    /* 13C4  06 00        ld b,00 */
    c->pc = 0x13C4u;
    c->b = 0x00u;
    /* 13C6  21 21 ED     ld hl,ED21 */
    c->pc = 0x13C6u;
    bb_set_hl(c, 0xED21u);
L13C9:
    /* 13C9  CB 46        bit 0,(hl) */
    c->pc = 0x13C9u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 13CB  28 17        jr z,13E4 */
    c->pc = 0x13CBu;
    if ((c->f & BB_F_Z)) goto L13E4;
    /* 13CD  E5           push hl */
    c->pc = 0x13CDu;
    bb_push16(c, bb_get_hl(c));
    /* 13CE  23           inc hl */
    c->pc = 0x13CEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13CF  7E           ld a,(hl) */
    c->pc = 0x13CFu;
    c->a = RD8(bb_get_hl(c));
    /* 13D0  93           sub a,e */
    c->pc = 0x13D0u;
    c->a = bb_sub8(c, c->a, c->e, 0u);
    /* 13D1  F2 D6 13     jp p,13D6 */
    c->pc = 0x13D1u;
    if (!(c->f & BB_F_S)) goto L13D6;
    /* 13D4  ED 44        neg */
    c->pc = 0x13D4u;
    bb_neg(c);
L13D6:
    /* 13D6  B9           cp a,c */
    c->pc = 0x13D6u;
    bb_cp8(c, c->a, c->c);
    /* 13D7  30 09        jr nc,13E2 */
    c->pc = 0x13D7u;
    if (!(c->f & BB_F_C)) goto L13E2;
    /* 13D9  23           inc hl */
    c->pc = 0x13D9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13DA  7E           ld a,(hl) */
    c->pc = 0x13DAu;
    c->a = RD8(bb_get_hl(c));
    /* 13DB  92           sub a,d */
    c->pc = 0x13DBu;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 13DC  F2 E1 13     jp p,13E1 */
    c->pc = 0x13DCu;
    if (!(c->f & BB_F_S)) goto L13E1;
    /* 13DF  ED 44        neg */
    c->pc = 0x13DFu;
    bb_neg(c);
L13E1:
    /* 13E1  B9           cp a,c */
    c->pc = 0x13E1u;
    bb_cp8(c, c->a, c->c);
L13E2:
    /* 13E2  E1           pop hl */
    c->pc = 0x13E2u;
    bb_set_hl(c, bb_pop16(c));
    /* 13E3  D8           ret c */
    c->pc = 0x13E3u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
L13E4:
    /* 13E4  23           inc hl */
    c->pc = 0x13E4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13E5  23           inc hl */
    c->pc = 0x13E5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13E6  23           inc hl */
    c->pc = 0x13E6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13E7  23           inc hl */
    c->pc = 0x13E7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13E8  04           inc b */
    c->pc = 0x13E8u;
    c->b = bb_inc8(c, c->b);
    /* 13E9  78           ld a,b */
    c->pc = 0x13E9u;
    c->a = c->b;
    /* 13EA  FE 07        cp a,07 */
    c->pc = 0x13EAu;
    bb_cp8(c, c->a, 0x07u);
    /* 13EC  20 DB        jr nz,13C9 */
    c->pc = 0x13ECu;
    if (!(c->f & BB_F_Z)) goto L13C9;
    /* 13EE  AF           xor a,a */
    c->pc = 0x13EEu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 13EF  C9           ret */
    c->pc = 0x13EFu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_13C4(bb_cpu *c)
{
    /* 13C4  06 00        ld b,00 */
    c->pc = 0x13C4u;
    c->b = 0x00u;
    /* 13C6  21 21 ED     ld hl,ED21 */
    c->pc = 0x13C6u;
    bb_set_hl(c, 0xED21u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x13C4u, "control falls off the recovered function");
    return;
}


void m_sub_13F0(bb_cpu *c)
{
    /* 13F0  21 91 E6     ld hl,E691 */
    c->pc = 0x13F0u;
    bb_set_hl(c, 0xE691u);
    /* 13F3  CB 46        bit 0,(hl) */
    c->pc = 0x13F3u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 13F5  CA 1B 14     jp z,141B */
    c->pc = 0x13F5u;
    if ((c->f & BB_F_Z)) goto L141B;
    /* 13F8  23           inc hl */
    c->pc = 0x13F8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13F9  7E           ld a,(hl) */
    c->pc = 0x13F9u;
    c->a = RD8(bb_get_hl(c));
    /* 13FA  DD 96 01     sub a,(ix+01) */
    c->pc = 0x13FAu;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 13FD  F2 02 14     jp p,1402 */
    c->pc = 0x13FDu;
    if (!(c->f & BB_F_S)) goto L1402;
    /* 1400  ED 44        neg */
    c->pc = 0x1400u;
    bb_neg(c);
L1402:
    /* 1402  B9           cp a,c */
    c->pc = 0x1402u;
    bb_cp8(c, c->a, c->c);
    /* 1403  D2 1B 14     jp nc,141B */
    c->pc = 0x1403u;
    if (!(c->f & BB_F_C)) goto L141B;
    /* 1406  23           inc hl */
    c->pc = 0x1406u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1407  7E           ld a,(hl) */
    c->pc = 0x1407u;
    c->a = RD8(bb_get_hl(c));
    /* 1408  DD 96 02     sub a,(ix+02) */
    c->pc = 0x1408u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 140B  F2 10 14     jp p,1410 */
    c->pc = 0x140Bu;
    if (!(c->f & BB_F_S)) goto L1410;
    /* 140E  ED 44        neg */
    c->pc = 0x140Eu;
    bb_neg(c);
L1410:
    /* 1410  B8           cp a,b */
    c->pc = 0x1410u;
    bb_cp8(c, c->a, c->b);
    /* 1411  D2 1B 14     jp nc,141B */
    c->pc = 0x1411u;
    if (!(c->f & BB_F_C)) goto L141B;
    /* 1414  3A 98 E6     ld a,(E698) */
    c->pc = 0x1414u;
    c->a = RD8(0xE698u);
    /* 1417  4F           ld c,a */
    c->pc = 0x1417u;
    c->c = c->a;
    /* 1418  3E 00        ld a,00 */
    c->pc = 0x1418u;
    c->a = 0x00u;
    /* 141A  C9           ret */
    c->pc = 0x141Au;
    c->pc = bb_pop16(c);
    return;
L141B:
    /* 141B  21 C3 E6     ld hl,E6C3 */
    c->pc = 0x141Bu;
    bb_set_hl(c, 0xE6C3u);
    /* 141E  CB 46        bit 0,(hl) */
    c->pc = 0x141Eu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1420  CA 42 14     jp z,1442 */
    c->pc = 0x1420u;
    if ((c->f & BB_F_Z)) goto L1442;
    /* 1423  23           inc hl */
    c->pc = 0x1423u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1424  7E           ld a,(hl) */
    c->pc = 0x1424u;
    c->a = RD8(bb_get_hl(c));
    /* 1425  DD 96 01     sub a,(ix+01) */
    c->pc = 0x1425u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 1428  F2 2D 14     jp p,142D */
    c->pc = 0x1428u;
    if (!(c->f & BB_F_S)) goto L142D;
    /* 142B  ED 44        neg */
    c->pc = 0x142Bu;
    bb_neg(c);
L142D:
    /* 142D  B9           cp a,c */
    c->pc = 0x142Du;
    bb_cp8(c, c->a, c->c);
    /* 142E  D0           ret nc */
    c->pc = 0x142Eu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 142F  23           inc hl */
    c->pc = 0x142Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1430  7E           ld a,(hl) */
    c->pc = 0x1430u;
    c->a = RD8(bb_get_hl(c));
    /* 1431  DD 96 02     sub a,(ix+02) */
    c->pc = 0x1431u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 1434  F2 39 14     jp p,1439 */
    c->pc = 0x1434u;
    if (!(c->f & BB_F_S)) goto L1439;
    /* 1437  ED 44        neg */
    c->pc = 0x1437u;
    bb_neg(c);
L1439:
    /* 1439  B8           cp a,b */
    c->pc = 0x1439u;
    bb_cp8(c, c->a, c->b);
    /* 143A  D0           ret nc */
    c->pc = 0x143Au;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 143B  3A CA E6     ld a,(E6CA) */
    c->pc = 0x143Bu;
    c->a = RD8(0xE6CAu);
    /* 143E  4F           ld c,a */
    c->pc = 0x143Eu;
    c->c = c->a;
    /* 143F  3E 01        ld a,01 */
    c->pc = 0x143Fu;
    c->a = 0x01u;
    /* 1441  C9           ret */
    c->pc = 0x1441u;
    c->pc = bb_pop16(c);
    return;
L1442:
    /* 1442  AF           xor a,a */
    c->pc = 0x1442u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1443  C9           ret */
    c->pc = 0x1443u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_145D(bb_cpu *c)
{
    /* 145D  F5           push af */
    c->pc = 0x145Du;
    bb_push16(c, bb_get_af(c));
    /* 145E  E6 1F        and a,1F */
    c->pc = 0x145Eu;
    c->a = bb_and8(c, c->a, 0x1Fu);
    /* 1460  6F           ld l,a */
    c->pc = 0x1460u;
    c->l = c->a;
    /* 1461  26 00        ld h,00 */
    c->pc = 0x1461u;
    c->h = 0x00u;
    /* 1463  29           add hl,hl */
    c->pc = 0x1463u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1464  29           add hl,hl */
    c->pc = 0x1464u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1465  29           add hl,hl */
    c->pc = 0x1465u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1466  29           add hl,hl */
    c->pc = 0x1466u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1467  29           add hl,hl */
    c->pc = 0x1467u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1468  29           add hl,hl */
    c->pc = 0x1468u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1469  29           add hl,hl */
    c->pc = 0x1469u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 146A  11 00 C0     ld de,C000 */
    c->pc = 0x146Au;
    bb_set_de(c, 0xC000u);
    /* 146D  19           add hl,de */
    c->pc = 0x146Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 146E  F1           pop af */
    c->pc = 0x146Eu;
    bb_set_af(c, bb_pop16(c));
    /* 146F  CB 3F        srl a */
    c->pc = 0x146Fu;
    c->a = bb_srl(c, c->a);
    /* 1471  E6 30        and a,30 */
    c->pc = 0x1471u;
    c->a = bb_and8(c, c->a, 0x30u);
    /* 1473  85           add a,l */
    c->pc = 0x1473u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 1474  6F           ld l,a */
    c->pc = 0x1474u;
    c->l = c->a;
    /* 1475  D2 79 14     jp nc,1479 */
    c->pc = 0x1475u;
    if (!(c->f & BB_F_C)) goto L1479;
    /* 1478  24           inc h */
    c->pc = 0x1478u;
    c->h = bb_inc8(c, c->h);
L1479:
    /* 1479  E5           push hl */
    c->pc = 0x1479u;
    bb_push16(c, bb_get_hl(c));
    /* 147A  FD E1        pop iy */
    c->pc = 0x147Au;
    c->iy = bb_pop16(c);
    /* 147C  C9           ret */
    c->pc = 0x147Cu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_147D(bb_cpu *c)
{
    /* 147D  CD 5D 14     call 145D */
    c->pc = 0x147Du;
    bb_push16(c, 0x1480u);
    bb_call(c, 0x145Du);
    /* 1480  FD 70 0C     ld (iy+0C),b */
    c->pc = 0x1480u;
    WR8(bb_index16(c->iy, 12), c->b);
    /* 1483  FD 71 0D     ld (iy+0D),c */
    c->pc = 0x1483u;
    WR8(bb_index16(c->iy, 13), c->c);
    /* 1486  04           inc b */
    c->pc = 0x1486u;
    c->b = bb_inc8(c, c->b);
    /* 1487  FD 70 4C     ld (iy+4C),b */
    c->pc = 0x1487u;
    WR8(bb_index16(c->iy, 76), c->b);
    /* 148A  FD 71 4D     ld (iy+4D),c */
    c->pc = 0x148Au;
    WR8(bb_index16(c->iy, 77), c->c);
    /* 148D  04           inc b */
    c->pc = 0x148Du;
    c->b = bb_inc8(c, c->b);
    /* 148E  FD 70 0E     ld (iy+0E),b */
    c->pc = 0x148Eu;
    WR8(bb_index16(c->iy, 14), c->b);
    /* 1491  FD 71 0F     ld (iy+0F),c */
    c->pc = 0x1491u;
    WR8(bb_index16(c->iy, 15), c->c);
    /* 1494  04           inc b */
    c->pc = 0x1494u;
    c->b = bb_inc8(c, c->b);
    /* 1495  FD 70 4E     ld (iy+4E),b */
    c->pc = 0x1495u;
    WR8(bb_index16(c->iy, 78), c->b);
    /* 1498  FD 71 4F     ld (iy+4F),c */
    c->pc = 0x1498u;
    WR8(bb_index16(c->iy, 79), c->c);
    /* 149B  C9           ret */
    c->pc = 0x149Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_149C(bb_cpu *c)
{
    /* 149C  CB F1        set 6,c */
    c->pc = 0x149Cu;
    c->c = (uint8_t)(c->c | (uint8_t)(1u << 6));
    /* 149E  CD 5D 14     call 145D */
    c->pc = 0x149Eu;
    bb_push16(c, 0x14A1u);
    bb_call(c, 0x145Du);
    /* 14A1  FD 70 4C     ld (iy+4C),b */
    c->pc = 0x14A1u;
    WR8(bb_index16(c->iy, 76), c->b);
    /* 14A4  FD 71 4D     ld (iy+4D),c */
    c->pc = 0x14A4u;
    WR8(bb_index16(c->iy, 77), c->c);
    /* 14A7  04           inc b */
    c->pc = 0x14A7u;
    c->b = bb_inc8(c, c->b);
    /* 14A8  FD 70 0C     ld (iy+0C),b */
    c->pc = 0x14A8u;
    WR8(bb_index16(c->iy, 12), c->b);
    /* 14AB  FD 71 0D     ld (iy+0D),c */
    c->pc = 0x14ABu;
    WR8(bb_index16(c->iy, 13), c->c);
    /* 14AE  04           inc b */
    c->pc = 0x14AEu;
    c->b = bb_inc8(c, c->b);
    /* 14AF  FD 70 4E     ld (iy+4E),b */
    c->pc = 0x14AFu;
    WR8(bb_index16(c->iy, 78), c->b);
    /* 14B2  FD 71 4F     ld (iy+4F),c */
    c->pc = 0x14B2u;
    WR8(bb_index16(c->iy, 79), c->c);
    /* 14B5  04           inc b */
    c->pc = 0x14B5u;
    c->b = bb_inc8(c, c->b);
    /* 14B6  FD 70 0E     ld (iy+0E),b */
    c->pc = 0x14B6u;
    WR8(bb_index16(c->iy, 14), c->b);
    /* 14B9  FD 71 0F     ld (iy+0F),c */
    c->pc = 0x14B9u;
    WR8(bb_index16(c->iy, 15), c->c);
    /* 14BC  C9           ret */
    c->pc = 0x14BCu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_14BD(bb_cpu *c)
{
    /* 14BD  DD 5E 07     ld e,(ix+07) */
    c->pc = 0x14BDu;
    c->e = RD8(bb_index16(c->ix, 7));
    /* 14C0  16 00        ld d,00 */
    c->pc = 0x14C0u;
    c->d = 0x00u;
L14C2:
    /* 14C2  7A           ld a,d */
    c->pc = 0x14C2u;
    c->a = c->d;
    /* 14C3  CD 6C 0D     call 0D6C */
    c->pc = 0x14C3u;
    bb_push16(c, 0x14C6u);
    bb_call(c, 0x0D6Cu);
    /* 14C6  B3           or a,e */
    c->pc = 0x14C6u;
    c->a = bb_or8(c, c->a, c->e);
    /* 14C7  08           ex af,af' */
    c->pc = 0x14C7u;
    bb_ex_af(c);
    /* 14C8  14           inc d */
    c->pc = 0x14C8u;
    c->d = bb_inc8(c, c->d);
    /* 14C9  7A           ld a,d */
    c->pc = 0x14C9u;
    c->a = c->d;
    /* 14CA  FE 04        cp a,04 */
    c->pc = 0x14CAu;
    bb_cp8(c, c->a, 0x04u);
    /* 14CC  C2 D2 14     jp nz,14D2 */
    c->pc = 0x14CCu;
    if (!(c->f & BB_F_Z)) goto L14D2;
    /* 14CF  16 00        ld d,00 */
    c->pc = 0x14CFu;
    c->d = 0x00u;
    /* 14D1  1C           inc e */
    c->pc = 0x14D1u;
    c->e = bb_inc8(c, c->e);
L14D2:
    /* 14D2  08           ex af,af' */
    c->pc = 0x14D2u;
    bb_ex_af(c);
    /* 14D3  D5           push de */
    c->pc = 0x14D3u;
    bb_push16(c, bb_get_de(c));
    /* 14D4  C5           push bc */
    c->pc = 0x14D4u;
    bb_push16(c, bb_get_bc(c));
    /* 14D5  E5           push hl */
    c->pc = 0x14D5u;
    bb_push16(c, bb_get_hl(c));
    /* 14D6  46           ld b,(hl) */
    c->pc = 0x14D6u;
    c->b = RD8(bb_get_hl(c));
    /* 14D7  CD 7D 14     call 147D */
    c->pc = 0x14D7u;
    bb_push16(c, 0x14DAu);
    bb_call(c, 0x147Du);
    /* 14DA  E1           pop hl */
    c->pc = 0x14DAu;
    bb_set_hl(c, bb_pop16(c));
    /* 14DB  C1           pop bc */
    c->pc = 0x14DBu;
    bb_set_bc(c, bb_pop16(c));
    /* 14DC  D1           pop de */
    c->pc = 0x14DCu;
    bb_set_de(c, bb_pop16(c));
    /* 14DD  23           inc hl */
    c->pc = 0x14DDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 14DE  10 E2        djnz 14C2 */
    c->pc = 0x14DEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L14C2;
    /* 14E0  C9           ret */
    c->pc = 0x14E0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_14C0(bb_cpu *c)
{
    /* 14C0  16 00        ld d,00 */
    c->pc = 0x14C0u;
    c->d = 0x00u;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x14C0u, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x14C2
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_14C2(bb_cpu *c)
{
    c->pc = 0x14C2u;
    bb_unsupported(c, 0x14C2u, "no instruction recovered");
    return;
}


void m_sub_14E1(bb_cpu *c)
{
    /* 14E1  DD 5E 07     ld e,(ix+07) */
    c->pc = 0x14E1u;
    c->e = RD8(bb_index16(c->ix, 7));
    /* 14E4  16 00        ld d,00 */
    c->pc = 0x14E4u;
    c->d = 0x00u;
L14E6:
    /* 14E6  7A           ld a,d */
    c->pc = 0x14E6u;
    c->a = c->d;
    /* 14E7  CD 6C 0D     call 0D6C */
    c->pc = 0x14E7u;
    bb_push16(c, 0x14EAu);
    bb_call(c, 0x0D6Cu);
    /* 14EA  B3           or a,e */
    c->pc = 0x14EAu;
    c->a = bb_or8(c, c->a, c->e);
    /* 14EB  08           ex af,af' */
    c->pc = 0x14EBu;
    bb_ex_af(c);
    /* 14EC  14           inc d */
    c->pc = 0x14ECu;
    c->d = bb_inc8(c, c->d);
    /* 14ED  7A           ld a,d */
    c->pc = 0x14EDu;
    c->a = c->d;
    /* 14EE  FE 04        cp a,04 */
    c->pc = 0x14EEu;
    bb_cp8(c, c->a, 0x04u);
    /* 14F0  C2 F6 14     jp nz,14F6 */
    c->pc = 0x14F0u;
    if (!(c->f & BB_F_Z)) goto L14F6;
    /* 14F3  16 00        ld d,00 */
    c->pc = 0x14F3u;
    c->d = 0x00u;
    /* 14F5  1C           inc e */
    c->pc = 0x14F5u;
    c->e = bb_inc8(c, c->e);
L14F6:
    /* 14F6  08           ex af,af' */
    c->pc = 0x14F6u;
    bb_ex_af(c);
    /* 14F7  D5           push de */
    c->pc = 0x14F7u;
    bb_push16(c, bb_get_de(c));
    /* 14F8  C5           push bc */
    c->pc = 0x14F8u;
    bb_push16(c, bb_get_bc(c));
    /* 14F9  E5           push hl */
    c->pc = 0x14F9u;
    bb_push16(c, bb_get_hl(c));
    /* 14FA  46           ld b,(hl) */
    c->pc = 0x14FAu;
    c->b = RD8(bb_get_hl(c));
    /* 14FB  CD 9C 14     call 149C */
    c->pc = 0x14FBu;
    bb_push16(c, 0x14FEu);
    bb_call(c, 0x149Cu);
    /* 14FE  E1           pop hl */
    c->pc = 0x14FEu;
    bb_set_hl(c, bb_pop16(c));
    /* 14FF  C1           pop bc */
    c->pc = 0x14FFu;
    bb_set_bc(c, bb_pop16(c));
    /* 1500  D1           pop de */
    c->pc = 0x1500u;
    bb_set_de(c, bb_pop16(c));
    /* 1501  23           inc hl */
    c->pc = 0x1501u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1502  10 E2        djnz 14E6 */
    c->pc = 0x1502u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L14E6;
    /* 1504  C9           ret */
    c->pc = 0x1504u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_14E4(bb_cpu *c)
{
    /* 14E4  16 00        ld d,00 */
    c->pc = 0x14E4u;
    c->d = 0x00u;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x14E4u, "control falls off the recovered function");
    return;
}


void m_sub_1529(bb_cpu *c)
{
    /* 1529  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x1529u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 152C  DD 66 04     ld h,(ix+04) */
    c->pc = 0x152Cu;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 152F  C9           ret */
    c->pc = 0x152Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1530(bb_cpu *c)
{
    /* 1530  DD 6E 01     ld l,(ix+01) */
    c->pc = 0x1530u;
    c->l = RD8(bb_index16(c->ix, 1));
    /* 1533  DD 66 02     ld h,(ix+02) */
    c->pc = 0x1533u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 1536  C9           ret */
    c->pc = 0x1536u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1537(bb_cpu *c)
{
    /* 1537  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x1537u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 153A  DD 66 04     ld h,(ix+04) */
    c->pc = 0x153Au;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 153D  7E           ld a,(hl) */
    c->pc = 0x153Du;
    c->a = RD8(bb_get_hl(c));
    /* 153E  C6 08        add a,08 */
    c->pc = 0x153Eu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 1540  DD 77 01     ld (ix+01),a */
    c->pc = 0x1540u;
    WR8(bb_index16(c->ix, 1), c->a);
    /* 1543  23           inc hl */
    c->pc = 0x1543u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1544  23           inc hl */
    c->pc = 0x1544u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1545  7E           ld a,(hl) */
    c->pc = 0x1545u;
    c->a = RD8(bb_get_hl(c));
    /* 1546  C6 08        add a,08 */
    c->pc = 0x1546u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 1548  DD 77 02     ld (ix+02),a */
    c->pc = 0x1548u;
    WR8(bb_index16(c->ix, 2), c->a);
    /* 154B  C9           ret */
    c->pc = 0x154Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_154C(bb_cpu *c)
{
    /* 154C  CD 29 15     call 1529 */
    c->pc = 0x154Cu;
    bb_push16(c, 0x154Fu);
    bb_call(c, 0x1529u);
    /* 154F  36 00        ld (hl),00 */
    c->pc = 0x154Fu;
    WR8(bb_get_hl(c), 0x00u);
    /* 1551  23           inc hl */
    c->pc = 0x1551u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1552  23           inc hl */
    c->pc = 0x1552u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1553  36 00        ld (hl),00 */
    c->pc = 0x1553u;
    WR8(bb_get_hl(c), 0x00u);
    /* 1555  C9           ret */
    c->pc = 0x1555u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1556(bb_cpu *c)
{
    /* 1556  AF           xor a,a */
    c->pc = 0x1556u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1557  DD 77 05     ld (ix+05),a */
    c->pc = 0x1557u;
    WR8(bb_index16(c->ix, 5), c->a);
    /* 155A  DD 77 06     ld (ix+06),a */
    c->pc = 0x155Au;
    WR8(bb_index16(c->ix, 6), c->a);
    /* 155D  C9           ret */
    c->pc = 0x155Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_155E(bb_cpu *c)
{
    /* 155E  CD 29 15     call 1529 */
    c->pc = 0x155Eu;
    bb_push16(c, 0x1561u);
    bb_call(c, 0x1529u);
    /* 1561  23           inc hl */
    c->pc = 0x1561u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1562  23           inc hl */
    c->pc = 0x1562u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1563  23           inc hl */
    c->pc = 0x1563u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1564  36 10        ld (hl),10 */
    c->pc = 0x1564u;
    WR8(bb_get_hl(c), 0x10u);
    /* 1566  C9           ret */
    c->pc = 0x1566u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1570(bb_cpu *c)
{
    /* 1570  CD 29 15     call 1529 */
    c->pc = 0x1570u;
    bb_push16(c, 0x1573u);
    bb_call(c, 0x1529u);
    /* 1573  23           inc hl */
    c->pc = 0x1573u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1574  23           inc hl */
    c->pc = 0x1574u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1575  23           inc hl */
    c->pc = 0x1575u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1576  36 12        ld (hl),12 */
    c->pc = 0x1576u;
    WR8(bb_get_hl(c), 0x12u);
    /* 1578  C9           ret */
    c->pc = 0x1578u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1579(bb_cpu *c)
{
    /* 1579  CD 29 15     call 1529 */
    c->pc = 0x1579u;
    bb_push16(c, 0x157Cu);
    bb_call(c, 0x1529u);
    /* 157C  23           inc hl */
    c->pc = 0x157Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 157D  23           inc hl */
    c->pc = 0x157Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 157E  23           inc hl */
    c->pc = 0x157Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 157F  36 13        ld (hl),13 */
    c->pc = 0x157Fu;
    WR8(bb_get_hl(c), 0x13u);
    /* 1581  C9           ret */
    c->pc = 0x1581u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_158B(bb_cpu *c)
{
    /* 158B  CD 29 15     call 1529 */
    c->pc = 0x158Bu;
    bb_push16(c, 0x158Eu);
    bb_call(c, 0x1529u);
    /* 158E  23           inc hl */
    c->pc = 0x158Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 158F  23           inc hl */
    c->pc = 0x158Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1590  23           inc hl */
    c->pc = 0x1590u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1591  36 15        ld (hl),15 */
    c->pc = 0x1591u;
    WR8(bb_get_hl(c), 0x15u);
    /* 1593  C9           ret */
    c->pc = 0x1593u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_159D(bb_cpu *c)
{
    /* 159D  CD 29 15     call 1529 */
    c->pc = 0x159Du;
    bb_push16(c, 0x15A0u);
    bb_call(c, 0x1529u);
    /* 15A0  23           inc hl */
    c->pc = 0x15A0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 15A1  23           inc hl */
    c->pc = 0x15A1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 15A2  23           inc hl */
    c->pc = 0x15A2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 15A3  36 17        ld (hl),17 */
    c->pc = 0x15A3u;
    WR8(bb_get_hl(c), 0x17u);
    /* 15A5  C9           ret */
    c->pc = 0x15A5u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_15CA(bb_cpu *c)
{
    /* 15CA  DD 34 06     inc (ix+06) */
    c->pc = 0x15CAu;
    WR8(bb_index16(c->ix, 6), bb_inc8(c, RD8(bb_index16(c->ix, 6))));
    /* 15CD  DD 7E 06     ld a,(ix+06) */
    c->pc = 0x15CDu;
    c->a = RD8(bb_index16(c->ix, 6));
    /* 15D0  BA           cp a,d */
    c->pc = 0x15D0u;
    bb_cp8(c, c->a, c->d);
    /* 15D1  C2 E5 15     jp nz,15E5 */
    c->pc = 0x15D1u;
    if (!(c->f & BB_F_Z)) goto L15E5;
    /* 15D4  DD 36 06 00  ld (ix+06),00 */
    c->pc = 0x15D4u;
    WR8(bb_index16(c->ix, 6), 0x00u);
    /* 15D8  DD 34 05     inc (ix+05) */
    c->pc = 0x15D8u;
    WR8(bb_index16(c->ix, 5), bb_inc8(c, RD8(bb_index16(c->ix, 5))));
    /* 15DB  DD 7E 05     ld a,(ix+05) */
    c->pc = 0x15DBu;
    c->a = RD8(bb_index16(c->ix, 5));
    /* 15DE  BB           cp a,e */
    c->pc = 0x15DEu;
    bb_cp8(c, c->a, c->e);
    /* 15DF  C0           ret nz */
    c->pc = 0x15DFu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 15E0  AF           xor a,a */
    c->pc = 0x15E0u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 15E1  DD 77 05     ld (ix+05),a */
    c->pc = 0x15E1u;
    WR8(bb_index16(c->ix, 5), c->a);
    /* 15E4  C9           ret */
    c->pc = 0x15E4u;
    c->pc = bb_pop16(c);
    return;
L15E5:
    /* 15E5  DD 7E 05     ld a,(ix+05) */
    c->pc = 0x15E5u;
    c->a = RD8(bb_index16(c->ix, 5));
    /* 15E8  C9           ret */
    c->pc = 0x15E8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_15E9(bb_cpu *c)
{
    /* 15E9  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x15E9u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 15EC  C6 08        add a,08 */
    c->pc = 0x15ECu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 15EE  67           ld h,a */
    c->pc = 0x15EEu;
    c->h = c->a;
    /* 15EF  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x15EFu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 15F2  C6 08        add a,08 */
    c->pc = 0x15F2u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 15F4  CD 4C 17     call 174C */
    c->pc = 0x15F4u;
    bb_push16(c, 0x15F7u);
    bb_call(c, 0x174Cu);
    /* 15F7  C8           ret z */
    c->pc = 0x15F7u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 15F8  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x15F8u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 15FB  C6 08        add a,08 */
    c->pc = 0x15FBu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 15FD  67           ld h,a */
    c->pc = 0x15FDu;
    c->h = c->a;
    /* 15FE  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x15FEu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 1601  C3 4C 17     jp 174C */
    c->pc = 0x1601u;
    goto L174C;
L174C:
    /* 174C  54           ld d,h */
    c->pc = 0x174Cu;
    c->d = c->h;
    /* 174D  ED 44        neg */
    c->pc = 0x174Du;
    bb_neg(c);
    /* 174F  E6 F8        and a,F8 */
    c->pc = 0x174Fu;
    c->a = bb_and8(c, c->a, 0xF8u);
    /* 1751  87           add a,a */
    c->pc = 0x1751u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 1752  6F           ld l,a */
    c->pc = 0x1752u;
    c->l = c->a;
    /* 1753  26 00        ld h,00 */
    c->pc = 0x1753u;
    c->h = 0x00u;
    /* 1755  CB 14        rl h */
    c->pc = 0x1755u;
    c->h = bb_rl(c, c->h);
    /* 1757  7A           ld a,d */
    c->pc = 0x1757u;
    c->a = c->d;
    /* 1758  0F           rrca */
    c->pc = 0x1758u;
    bb_rrca(c);
    /* 1759  0F           rrca */
    c->pc = 0x1759u;
    bb_rrca(c);
    /* 175A  0F           rrca */
    c->pc = 0x175Au;
    bb_rrca(c);
    /* 175B  0F           rrca */
    c->pc = 0x175Bu;
    bb_rrca(c);
    /* 175C  E6 0F        and a,0F */
    c->pc = 0x175Cu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 175E  85           add a,l */
    c->pc = 0x175Eu;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 175F  6F           ld l,a */
    c->pc = 0x175Fu;
    c->l = c->a;
    /* 1760  D2 64 17     jp nc,1764 */
    c->pc = 0x1760u;
    if (!(c->f & BB_F_C)) goto L1764;
    /* 1763  24           inc h */
    c->pc = 0x1763u;
    c->h = bb_inc8(c, c->h);
L1764:
    /* 1764  01 98 E3     ld bc,E398 */
    c->pc = 0x1764u;
    bb_set_bc(c, 0xE398u);
    /* 1767  09           add hl,bc */
    c->pc = 0x1767u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 1768  7E           ld a,(hl) */
    c->pc = 0x1768u;
    c->a = RD8(bb_get_hl(c));
    /* 1769  CB 5A        bit 3,d */
    c->pc = 0x1769u;
    bb_bit(c, 3u, c->d, c->d);
    /* 176B  C2 72 17     jp nz,1772 */
    c->pc = 0x176Bu;
    if (!(c->f & BB_F_Z)) goto L1772;
    /* 176E  0F           rrca */
    c->pc = 0x176Eu;
    bb_rrca(c);
    /* 176F  0F           rrca */
    c->pc = 0x176Fu;
    bb_rrca(c);
    /* 1770  0F           rrca */
    c->pc = 0x1770u;
    bb_rrca(c);
    /* 1771  0F           rrca */
    c->pc = 0x1771u;
    bb_rrca(c);
L1772:
    /* 1772  E6 0F        and a,0F */
    c->pc = 0x1772u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 1774  C9           ret */
    c->pc = 0x1774u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1604(bb_cpu *c)
{
    /* 1604  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x1604u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 1607  D6 08        sub a,08 */
    c->pc = 0x1607u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 1609  67           ld h,a */
    c->pc = 0x1609u;
    c->h = c->a;
    /* 160A  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x160Au;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 160D  C6 08        add a,08 */
    c->pc = 0x160Du;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 160F  CD 4C 17     call 174C */
    c->pc = 0x160Fu;
    bb_push16(c, 0x1612u);
    bb_call(c, 0x174Cu);
    /* 1612  C8           ret z */
    c->pc = 0x1612u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1613  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x1613u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 1616  D6 08        sub a,08 */
    c->pc = 0x1616u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 1618  67           ld h,a */
    c->pc = 0x1618u;
    c->h = c->a;
    /* 1619  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x1619u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 161C  C3 4C 17     jp 174C */
    c->pc = 0x161Cu;
    bb_call(c, 0x174Cu);
    return;
}


void m_sub_1614(bb_cpu *c)
{
    /* 1614  7E           ld a,(hl) */
    c->pc = 0x1614u;
    c->a = RD8(bb_get_hl(c));
    /* 1615  02           ld (bc),a */
    c->pc = 0x1615u;
    WR8(bb_get_bc(c), c->a);
    /* 1616  D6 08        sub a,08 */
    c->pc = 0x1616u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 1618  67           ld h,a */
    c->pc = 0x1618u;
    c->h = c->a;
    /* 1619  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x1619u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 161C  C3 4C 17     jp 174C */
    c->pc = 0x161Cu;
    bb_call(c, 0x174Cu);
    return;
}


void m_sub_161F(bb_cpu *c)
{
    /* 161F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x161Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 1622  C6 08        add a,08 */
    c->pc = 0x1622u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 1624  FE D8        cp a,D8 */
    c->pc = 0x1624u;
    bb_cp8(c, c->a, 0xD8u);
    /* 1626  DA 2E 16     jp c,162E */
    c->pc = 0x1626u;
    if ((c->f & BB_F_C)) goto L162E;
    /* 1629  FE E0        cp a,E0 */
    c->pc = 0x1629u;
    bb_cp8(c, c->a, 0xE0u);
    /* 162B  DA 34 16     jp c,1634 */
    c->pc = 0x162Bu;
    if ((c->f & BB_F_C)) goto L1634;
L162E:
    /* 162E  DD 66 02     ld h,(ix+02) */
    c->pc = 0x162Eu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 1631  C3 4C 17     jp 174C */
    c->pc = 0x1631u;
    bb_call(c, 0x174Cu);
    return;
L1634:
    /* 1634  AF           xor a,a */
    c->pc = 0x1634u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1635  C9           ret */
    c->pc = 0x1635u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_166B(bb_cpu *c)
{
    /* 166B  DD 66 02     ld h,(ix+02) */
    c->pc = 0x166Bu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 166E  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x166Eu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 1671  D6 08        sub a,08 */
    c->pc = 0x1671u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 1673  C3 4C 17     jp 174C */
    c->pc = 0x1673u;
    bb_call(c, 0x174Cu);
    return;
}


void m_sub_1676(bb_cpu *c)
{
    /* 1676  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x1676u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 1679  D6 07        sub a,07 */
    c->pc = 0x1679u;
    c->a = bb_sub8(c, c->a, 0x07u, 0u);
    /* 167B  67           ld h,a */
    c->pc = 0x167Bu;
    c->h = c->a;
    /* 167C  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x167Cu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 167F  D6 08        sub a,08 */
    c->pc = 0x167Fu;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 1681  CD 4C 17     call 174C */
    c->pc = 0x1681u;
    bb_push16(c, 0x1684u);
    bb_call(c, 0x174Cu);
    /* 1684  C8           ret z */
    c->pc = 0x1684u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1685  DD 66 02     ld h,(ix+02) */
    c->pc = 0x1685u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 1688  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x1688u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 168B  D6 08        sub a,08 */
    c->pc = 0x168Bu;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 168D  CD 4C 17     call 174C */
    c->pc = 0x168Du;
    bb_push16(c, 0x1690u);
    bb_call(c, 0x174Cu);
    /* 1690  C8           ret z */
    c->pc = 0x1690u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1691  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x1691u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 1694  C6 07        add a,07 */
    c->pc = 0x1694u;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* 1696  67           ld h,a */
    c->pc = 0x1696u;
    c->h = c->a;
    /* 1697  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x1697u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 169A  D6 08        sub a,08 */
    c->pc = 0x169Au;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 169C  C3 4C 17     jp 174C */
    c->pc = 0x169Cu;
    bb_call(c, 0x174Cu);
    return;
}


void m_sub_169F(bb_cpu *c)
{
    /* 169F  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x169Fu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 16A2  D6 07        sub a,07 */
    c->pc = 0x16A2u;
    c->a = bb_sub8(c, c->a, 0x07u, 0u);
    /* 16A4  67           ld h,a */
    c->pc = 0x16A4u;
    c->h = c->a;
    /* 16A5  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x16A5u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 16A8  CD 4C 17     call 174C */
    c->pc = 0x16A8u;
    bb_push16(c, 0x16ABu);
    bb_call(c, 0x174Cu);
    /* 16AB  C8           ret z */
    c->pc = 0x16ABu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 16AC  DD 66 02     ld h,(ix+02) */
    c->pc = 0x16ACu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 16AF  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x16AFu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 16B2  CD 4C 17     call 174C */
    c->pc = 0x16B2u;
    bb_push16(c, 0x16B5u);
    bb_call(c, 0x174Cu);
    /* 16B5  C8           ret z */
    c->pc = 0x16B5u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 16B6  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x16B6u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 16B9  C6 07        add a,07 */
    c->pc = 0x16B9u;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* 16BB  67           ld h,a */
    c->pc = 0x16BBu;
    c->h = c->a;
    /* 16BC  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x16BCu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 16BF  C3 4C 17     jp 174C */
    c->pc = 0x16BFu;
    bb_call(c, 0x174Cu);
    return;
}

