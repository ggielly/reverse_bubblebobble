/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  7
 * FUNCTIONS: 8 (direct 7, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void snd_sub_144C(bb_cpu *c)
{
    /* 144C  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x144Cu;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 144F  A7           and a,a */
    c->pc = 0x144Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 1450  28 06        jr z,1458 */
    c->pc = 0x1450u;
    if ((c->f & BB_F_Z)) goto L1458;
    /* 1452  3D           dec a */
    c->pc = 0x1452u;
    c->a = bb_dec8(c, c->a);
    /* 1453  28 18        jr z,146D */
    c->pc = 0x1453u;
    if ((c->f & BB_F_Z)) goto L146D;
    /* 1455  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x1455u;
    WR8(bb_index16(c->ix, 10), c->a);
L1458:
    /* 1458  DD 5E 0D     ld e,(ix+0D) */
    c->pc = 0x1458u;
    c->e = RD8(bb_index16(c->ix, 13));
    /* 145B  DD 56 0E     ld d,(ix+0E) */
    c->pc = 0x145Bu;
    c->d = RD8(bb_index16(c->ix, 14));
    /* 145E  13           inc de */
    c->pc = 0x145Eu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 145F  1A           ld a,(de) */
    c->pc = 0x145Fu;
    c->a = RD8(bb_get_de(c));
    /* 1460  DD 77 0B     ld (ix+0B),a */
    c->pc = 0x1460u;
    WR8(bb_index16(c->ix, 11), c->a);
    /* 1463  13           inc de */
    c->pc = 0x1463u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1464  1A           ld a,(de) */
    c->pc = 0x1464u;
    c->a = RD8(bb_get_de(c));
    /* 1465  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x1465u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 1468  DD 36 13 01  ld (ix+13),01 */
    c->pc = 0x1468u;
    WR8(bb_index16(c->ix, 19), 0x01u);
    /* 146C  C9           ret */
    c->pc = 0x146Cu;
    c->pc = bb_pop16(c);
    return;
L146D:
    /* 146D  DD 35 07     dec (ix+07) */
    c->pc = 0x146Du;
    WR8(bb_index16(c->ix, 7), bb_dec8(c, RD8(bb_index16(c->ix, 7))));
    /* 1470  28 17        jr z,1489 */
    c->pc = 0x1470u;
    if ((c->f & BB_F_Z)) goto L1489;
    /* 1472  DD 5E 0D     ld e,(ix+0D) */
    c->pc = 0x1472u;
    c->e = RD8(bb_index16(c->ix, 13));
    /* 1475  DD 56 0E     ld d,(ix+0E) */
    c->pc = 0x1475u;
    c->d = RD8(bb_index16(c->ix, 14));
    /* 1478  13           inc de */
    c->pc = 0x1478u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1479  13           inc de */
    c->pc = 0x1479u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 147A  13           inc de */
    c->pc = 0x147Au;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 147B  DD 73 0D     ld (ix+0D),e */
    c->pc = 0x147Bu;
    WR8(bb_index16(c->ix, 13), c->e);
    /* 147E  DD 72 0E     ld (ix+0E),d */
    c->pc = 0x147Eu;
    WR8(bb_index16(c->ix, 14), c->d);
    /* 1481  CD F7 13     call 13F7 */
    c->pc = 0x1481u;
    bb_push16(c, 0x1484u);
    bb_call(c, 0x13F7u);
    /* 1484  DD 36 13 01  ld (ix+13),01 */
    c->pc = 0x1484u;
    WR8(bb_index16(c->ix, 19), 0x01u);
    /* 1488  C9           ret */
    c->pc = 0x1488u;
    c->pc = bb_pop16(c);
    return;
L1489:
    /* 1489  DD 35 06     dec (ix+06) */
    c->pc = 0x1489u;
    WR8(bb_index16(c->ix, 6), bb_dec8(c, RD8(bb_index16(c->ix, 6))));
    /* 148C  20 09        jr nz,1497 */
    c->pc = 0x148Cu;
    if (!(c->f & BB_F_Z)) goto L1497;
    /* 148E  36 00        ld (hl),00 */
    c->pc = 0x148Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 1490  CD 0E 14     call 140E */
    c->pc = 0x1490u;
    bb_push16(c, 0x1493u);
    bb_call(c, 0x140Eu);
    /* 1493  CD 9F 04     call 049F */
    c->pc = 0x1493u;
    bb_push16(c, 0x1496u);
    bb_call(c, 0x049Fu);
    /* 1496  C9           ret */
    c->pc = 0x1496u;
    c->pc = bb_pop16(c);
    return;
L1497:
    /* 1497  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x1497u;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 149A  DD 56 02     ld d,(ix+02) */
    c->pc = 0x149Au;
    c->d = RD8(bb_index16(c->ix, 2));
    /* 149D  13           inc de */
    c->pc = 0x149Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 149E  13           inc de */
    c->pc = 0x149Eu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 149F  1A           ld a,(de) */
    c->pc = 0x149Fu;
    c->a = RD8(bb_get_de(c));
    /* 14A0  DD 77 07     ld (ix+07),a */
    c->pc = 0x14A0u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 14A3  13           inc de */
    c->pc = 0x14A3u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 14A4  13           inc de */
    c->pc = 0x14A4u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 14A5  DD 73 0D     ld (ix+0D),e */
    c->pc = 0x14A5u;
    WR8(bb_index16(c->ix, 13), c->e);
    /* 14A8  DD 72 0E     ld (ix+0E),d */
    c->pc = 0x14A8u;
    WR8(bb_index16(c->ix, 14), c->d);
    /* 14AB  CD F7 13     call 13F7 */
    c->pc = 0x14ABu;
    bb_push16(c, 0x14AEu);
    bb_call(c, 0x13F7u);
    /* 14AE  CD 0E 14     call 140E */
    c->pc = 0x14AEu;
    bb_push16(c, 0x14B1u);
    bb_call(c, 0x140Eu);
    /* 14B1  C9           ret */
    c->pc = 0x14B1u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_14B2(bb_cpu *c)
{
    /* 14B2  DD 4E 0B     ld c,(ix+0B) */
    c->pc = 0x14B2u;
    c->c = RD8(bb_index16(c->ix, 11));
    /* 14B5  DD 46 0C     ld b,(ix+0C) */
    c->pc = 0x14B5u;
    c->b = RD8(bb_index16(c->ix, 12));
    /* 14B8  0A           ld a,(bc) */
    c->pc = 0x14B8u;
    c->a = RD8(bb_get_bc(c));
    /* 14B9  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x14B9u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 14BD  28 08        jr z,14C7 */
    c->pc = 0x14BDu;
    if ((c->f & BB_F_Z)) goto L14C7;
    /* 14BF  DD CB 00 AE  res 5,(ix+00) */
    c->pc = 0x14BFu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 5)));
    /* 14C3  0B           dec bc */
    c->pc = 0x14C3u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 14C4  DD 7E 14     ld a,(ix+14) */
    c->pc = 0x14C4u;
    c->a = RD8(bb_index16(c->ix, 20));
L14C7:
    /* 14C7  A7           and a,a */
    c->pc = 0x14C7u;
    c->a = bb_and8(c, c->a, c->a);
    /* 14C8  20 04        jr nz,14CE */
    c->pc = 0x14C8u;
    if (!(c->f & BB_F_Z)) goto L14CE;
    /* 14CA  CD 4C 14     call 144C */
    c->pc = 0x14CAu;
    bb_push16(c, 0x14CDu);
    bb_call(c, 0x144Cu);
    /* 14CD  C9           ret */
    c->pc = 0x14CDu;
    c->pc = bb_pop16(c);
    return;
L14CE:
    /* 14CE  DD 77 13     ld (ix+13),a */
    c->pc = 0x14CEu;
    WR8(bb_index16(c->ix, 19), c->a);
    /* 14D1  5F           ld e,a */
    c->pc = 0x14D1u;
    c->e = c->a;
    /* 14D2  DD 66 16     ld h,(ix+16) */
    c->pc = 0x14D2u;
    c->h = RD8(bb_index16(c->ix, 22));
    /* 14D5  CD 91 1A     call 1A91 */
    c->pc = 0x14D5u;
    bb_push16(c, 0x14D8u);
    bb_call(c, 0x1A91u);
    /* 14D8  11 80 00     ld de,0080 */
    c->pc = 0x14D8u;
    bb_set_de(c, 0x0080u);
    /* 14DB  19           add hl,de */
    c->pc = 0x14DBu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 14DC  DD 74 15     ld (ix+15),h */
    c->pc = 0x14DCu;
    WR8(bb_index16(c->ix, 21), c->h);
    /* 14DF  CD 57 15     call 1557 */
    c->pc = 0x14DFu;
    bb_push16(c, 0x14E2u);
    bb_call(c, 0x1557u);
    /* 14E2  DD CB 00 9E  res 3,(ix+00) */
    c->pc = 0x14E2u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 3)));
    /* 14E6  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x14E6u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 14EA  28 64        jr z,1550 */
    c->pc = 0x14EAu;
    if ((c->f & BB_F_Z)) goto L1550;
    /* 14EC  DD 71 0B     ld (ix+0B),c */
    c->pc = 0x14ECu;
    WR8(bb_index16(c->ix, 11), c->c);
    /* 14EF  DD 70 0C     ld (ix+0C),b */
    c->pc = 0x14EFu;
    WR8(bb_index16(c->ix, 12), c->b);
    /* 14F2  DD CB 12 FE  set 7,(ix+12) */
    c->pc = 0x14F2u;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) | (uint8_t)(1u << 7)));
    /* 14F6  DD CB 12 F6  set 6,(ix+12) */
    c->pc = 0x14F6u;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) | (uint8_t)(1u << 6)));
    /* 14FA  3A 9D 8F     ld a,(8F9D) */
    c->pc = 0x14FAu;
    c->a = RD8(0x8F9Du);
    /* 14FD  A7           and a,a */
    c->pc = 0x14FDu;
    c->a = bb_and8(c, c->a, c->a);
    /* 14FE  28 0B        jr z,150B */
    c->pc = 0x14FEu;
    if ((c->f & BB_F_Z)) goto L150B;
    /* 1500  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x1500u;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 1503  01 90 00     ld bc,0090 */
    c->pc = 0x1503u;
    bb_set_bc(c, 0x0090u);
    /* 1506  ED 42        sbc hl,bc */
    c->pc = 0x1506u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_bc(c), BB_CARRY(c)));
    /* 1508  CB 4E        bit 1,(hl) */
    c->pc = 0x1508u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 150A  C0           ret nz */
    c->pc = 0x150Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L150B:
    /* 150B  2A 9A 8F     ld hl,(8F9A) */
    c->pc = 0x150Bu;
    bb_set_hl(c, bb_read16(c, 0x8F9Au));
    /* 150E  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x150Eu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 1511  5F           ld e,a */
    c->pc = 0x1511u;
    c->e = c->a;
    /* 1512  C6 80        add a,80 */
    c->pc = 0x1512u;
    c->a = bb_add8(c, c->a, 0x80u, 0u);
    /* 1514  47           ld b,a */
    c->pc = 0x1514u;
    c->b = c->a;
    /* 1515  DD 7E 26     ld a,(ix+26) */
    c->pc = 0x1515u;
    c->a = RD8(bb_index16(c->ix, 38));
    /* 1518  F6 0F        or a,0F */
    c->pc = 0x1518u;
    c->a = bb_or8(c, c->a, 0x0Fu);
    /* 151A  CD D6 1D     call 1DD6 */
    c->pc = 0x151Au;
    bb_push16(c, 0x151Du);
    bb_call(c, 0x1DD6u);
    /* 151D  3E 88        ld a,88 */
    c->pc = 0x151Du;
    c->a = 0x88u;
    /* 151F  83           add a,e */
    c->pc = 0x151Fu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 1520  47           ld b,a */
    c->pc = 0x1520u;
    c->b = c->a;
    /* 1521  DD 7E 33     ld a,(ix+33) */
    c->pc = 0x1521u;
    c->a = RD8(bb_index16(c->ix, 51));
    /* 1524  F6 0F        or a,0F */
    c->pc = 0x1524u;
    c->a = bb_or8(c, c->a, 0x0Fu);
    /* 1526  CD D6 1D     call 1DD6 */
    c->pc = 0x1526u;
    bb_push16(c, 0x1529u);
    bb_call(c, 0x1DD6u);
    /* 1529  3E 84        ld a,84 */
    c->pc = 0x1529u;
    c->a = 0x84u;
    /* 152B  83           add a,e */
    c->pc = 0x152Bu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 152C  47           ld b,a */
    c->pc = 0x152Cu;
    c->b = c->a;
    /* 152D  DD 7E 40     ld a,(ix+40) */
    c->pc = 0x152Du;
    c->a = RD8(bb_index16(c->ix, 64));
    /* 1530  F6 0F        or a,0F */
    c->pc = 0x1530u;
    c->a = bb_or8(c, c->a, 0x0Fu);
    /* 1532  CD D6 1D     call 1DD6 */
    c->pc = 0x1532u;
    bb_push16(c, 0x1535u);
    bb_call(c, 0x1DD6u);
    /* 1535  3E 8C        ld a,8C */
    c->pc = 0x1535u;
    c->a = 0x8Cu;
    /* 1537  83           add a,e */
    c->pc = 0x1537u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 1538  47           ld b,a */
    c->pc = 0x1538u;
    c->b = c->a;
    /* 1539  DD 7E 4D     ld a,(ix+4D) */
    c->pc = 0x1539u;
    c->a = RD8(bb_index16(c->ix, 77));
    /* 153C  F6 0F        or a,0F */
    c->pc = 0x153Cu;
    c->a = bb_or8(c, c->a, 0x0Fu);
    /* 153E  CD D6 1D     call 1DD6 */
    c->pc = 0x153Eu;
    bb_push16(c, 0x1541u);
    bb_call(c, 0x1DD6u);
    /* 1541  06 28        ld b,28 */
    c->pc = 0x1541u;
    c->b = 0x28u;
    /* 1543  7B           ld a,e */
    c->pc = 0x1543u;
    c->a = c->e;
    /* 1544  CD D6 1D     call 1DD6 */
    c->pc = 0x1544u;
    bb_push16(c, 0x1547u);
    bb_call(c, 0x1DD6u);
    /* 1547  3E 0F        ld a,0F */
    c->pc = 0x1547u;
    c->a = 0x0Fu;
    /* 1549  DD B6 12     or a,(ix+12) */
    c->pc = 0x1549u;
    c->a = bb_or8(c, c->a, RD8(bb_index16(c->ix, 18)));
    /* 154C  DD 77 12     ld (ix+12),a */
    c->pc = 0x154Cu;
    WR8(bb_index16(c->ix, 18), c->a);
    /* 154F  C9           ret */
    c->pc = 0x154Fu;
    c->pc = bb_pop16(c);
    return;
L1550:
    /* 1550  DD 71 0B     ld (ix+0B),c */
    c->pc = 0x1550u;
    WR8(bb_index16(c->ix, 11), c->c);
    /* 1553  DD 70 0C     ld (ix+0C),b */
    c->pc = 0x1553u;
    WR8(bb_index16(c->ix, 12), c->b);
    /* 1556  C9           ret */
    c->pc = 0x1556u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   sound:fixed:0x1557
 * PROBLEM:  unresolved edge at 0x15C0: indirect jump without a static table; indirect jump at 0x15C0 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 8 block(s), 55 instruction(s), 1 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   1557  03           inc bc
 *   1558  0A           ld a,(bc)
 *   1559  CB 7F        bit 7,a
 *   155B  C8           ret z
 *   155C  E6 0F        and a,0F
 *   155E  FE 0C        cp a,0C
 *   1560  30 43        jr nc,15A5
 *   1562  DD CB 00 5E  bit 3,(ix+00)
 *   1566  28 05        jr z,156D
 *   1568  DD CB 00 EE  set 5,(ix+00)
 *   156C  C9           ret
 *   156D  DD CB 00 DE  set 3,(ix+00)
 *   1571  DD CB 00 56  bit 2,(ix+00)
 *   1575  28 08        jr z,157F
 *   1577  DD CB 00 E6  set 4,(ix+00)
 *   157B  DD CB 00 FE  set 7,(ix+00)
 *   157F  CB 27        sla a
 *   1581  5F           ld e,a
 *   1582  16 00        ld d,00
 *   1584  21 19 16     ld hl,1619
 *   1587  19           add hl,de
 *   1588  5E           ld e,(hl)
 *   1589  23           inc hl
 *   158A  56           ld d,(hl)
 *   158B  DD 73 41     ld (ix+41),e
 *   158E  DD 72 43     ld (ix+43),d
 *   1591  0A           ld a,(bc)
 *   1592  E6 70        and a,70
 *   1594  0F           rrca
 *   1595  DD 77 44     ld (ix+44),a
 *   1598  B2           or a,d
 *   1599  DD 73 42     ld (ix+42),e
 *   159C  DD 77 45     ld (ix+45),a
 *   159F  DD CB 10 FE  set 7,(ix+10)
 *   15A3  18 B2        jr 1557
 *   15A5  D6 0C        sub a,0C
 *   15A7  CB 27        sla a
 *   15A9  5F           ld e,a
 *   15AA  0A           ld a,(bc)
 *   15AB  E6 70        and a,70
 *   15AD  0F           rrca
 *   15AE  83           add a,e
 *   15AF  16 00        ld d,00
 *   15B1  5F           ld e,a
 *   15B2  21 D9 15     ld hl,15D9
 *   15B5  19           add hl,de
 *   15B6  5E           ld e,(hl)
 *   15B7  23           inc hl
 *   15B8  56           ld d,(hl)
 *   15B9  21 C1 15     ld hl,15C1
 *   15BC  E5           push hl
 *   15BD  03           inc bc
 *   15BE  0A           ld a,(bc)
 *   15BF  EB           ex de,hl
 *   15C0  E9           jp (hl)
 */
void snd_sub_1557(bb_cpu *c)
{
L1557:
    /* 1557  03           inc bc */
    c->pc = 0x1557u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1558  0A           ld a,(bc) */
    c->pc = 0x1558u;
    c->a = RD8(bb_get_bc(c));
    /* 1559  CB 7F        bit 7,a */
    c->pc = 0x1559u;
    bb_bit(c, 7u, c->a, c->a);
    /* 155B  C8           ret z */
    c->pc = 0x155Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 155C  E6 0F        and a,0F */
    c->pc = 0x155Cu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 155E  FE 0C        cp a,0C */
    c->pc = 0x155Eu;
    bb_cp8(c, c->a, 0x0Cu);
    /* 1560  30 43        jr nc,15A5 */
    c->pc = 0x1560u;
    if (!(c->f & BB_F_C)) goto L15A5;
    /* 1562  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x1562u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1566  28 05        jr z,156D */
    c->pc = 0x1566u;
    if ((c->f & BB_F_Z)) goto L156D;
    /* 1568  DD CB 00 EE  set 5,(ix+00) */
    c->pc = 0x1568u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 5)));
    /* 156C  C9           ret */
    c->pc = 0x156Cu;
    c->pc = bb_pop16(c);
    return;
L156D:
    /* 156D  DD CB 00 DE  set 3,(ix+00) */
    c->pc = 0x156Du;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 3)));
    /* 1571  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x1571u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1575  28 08        jr z,157F */
    c->pc = 0x1575u;
    if ((c->f & BB_F_Z)) goto L157F;
    /* 1577  DD CB 00 E6  set 4,(ix+00) */
    c->pc = 0x1577u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 4)));
    /* 157B  DD CB 00 FE  set 7,(ix+00) */
    c->pc = 0x157Bu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 7)));
L157F:
    /* 157F  CB 27        sla a */
    c->pc = 0x157Fu;
    c->a = bb_sla(c, c->a);
    /* 1581  5F           ld e,a */
    c->pc = 0x1581u;
    c->e = c->a;
    /* 1582  16 00        ld d,00 */
    c->pc = 0x1582u;
    c->d = 0x00u;
    /* 1584  21 19 16     ld hl,1619 */
    c->pc = 0x1584u;
    bb_set_hl(c, 0x1619u);
    /* 1587  19           add hl,de */
    c->pc = 0x1587u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 1588  5E           ld e,(hl) */
    c->pc = 0x1588u;
    c->e = RD8(bb_get_hl(c));
    /* 1589  23           inc hl */
    c->pc = 0x1589u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 158A  56           ld d,(hl) */
    c->pc = 0x158Au;
    c->d = RD8(bb_get_hl(c));
    /* 158B  DD 73 41     ld (ix+41),e */
    c->pc = 0x158Bu;
    WR8(bb_index16(c->ix, 65), c->e);
    /* 158E  DD 72 43     ld (ix+43),d */
    c->pc = 0x158Eu;
    WR8(bb_index16(c->ix, 67), c->d);
    /* 1591  0A           ld a,(bc) */
    c->pc = 0x1591u;
    c->a = RD8(bb_get_bc(c));
    /* 1592  E6 70        and a,70 */
    c->pc = 0x1592u;
    c->a = bb_and8(c, c->a, 0x70u);
    /* 1594  0F           rrca */
    c->pc = 0x1594u;
    bb_rrca(c);
    /* 1595  DD 77 44     ld (ix+44),a */
    c->pc = 0x1595u;
    WR8(bb_index16(c->ix, 68), c->a);
    /* 1598  B2           or a,d */
    c->pc = 0x1598u;
    c->a = bb_or8(c, c->a, c->d);
    /* 1599  DD 73 42     ld (ix+42),e */
    c->pc = 0x1599u;
    WR8(bb_index16(c->ix, 66), c->e);
    /* 159C  DD 77 45     ld (ix+45),a */
    c->pc = 0x159Cu;
    WR8(bb_index16(c->ix, 69), c->a);
    /* 159F  DD CB 10 FE  set 7,(ix+10) */
    c->pc = 0x159Fu;
    WR8(bb_index16(c->ix, 16), (uint8_t)(RD8(bb_index16(c->ix, 16)) | (uint8_t)(1u << 7)));
    /* 15A3  18 B2        jr 1557 */
    c->pc = 0x15A3u;
    goto L1557;
L15A5:
    /* 15A5  D6 0C        sub a,0C */
    c->pc = 0x15A5u;
    c->a = bb_sub8(c, c->a, 0x0Cu, 0u);
    /* 15A7  CB 27        sla a */
    c->pc = 0x15A7u;
    c->a = bb_sla(c, c->a);
    /* 15A9  5F           ld e,a */
    c->pc = 0x15A9u;
    c->e = c->a;
    /* 15AA  0A           ld a,(bc) */
    c->pc = 0x15AAu;
    c->a = RD8(bb_get_bc(c));
    /* 15AB  E6 70        and a,70 */
    c->pc = 0x15ABu;
    c->a = bb_and8(c, c->a, 0x70u);
    /* 15AD  0F           rrca */
    c->pc = 0x15ADu;
    bb_rrca(c);
    /* 15AE  83           add a,e */
    c->pc = 0x15AEu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 15AF  16 00        ld d,00 */
    c->pc = 0x15AFu;
    c->d = 0x00u;
    /* 15B1  5F           ld e,a */
    c->pc = 0x15B1u;
    c->e = c->a;
    /* 15B2  21 D9 15     ld hl,15D9 */
    c->pc = 0x15B2u;
    bb_set_hl(c, 0x15D9u);
    /* 15B5  19           add hl,de */
    c->pc = 0x15B5u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 15B6  5E           ld e,(hl) */
    c->pc = 0x15B6u;
    c->e = RD8(bb_get_hl(c));
    /* 15B7  23           inc hl */
    c->pc = 0x15B7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 15B8  56           ld d,(hl) */
    c->pc = 0x15B8u;
    c->d = RD8(bb_get_hl(c));
    /* 15B9  21 C1 15     ld hl,15C1 */
    c->pc = 0x15B9u;
    bb_set_hl(c, 0x15C1u);
    /* 15BC  E5           push hl */
    c->pc = 0x15BCu;
    bb_push16(c, bb_get_hl(c));
    /* 15BD  03           inc bc */
    c->pc = 0x15BDu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 15BE  0A           ld a,(bc) */
    c->pc = 0x15BEu;
    c->a = RD8(bb_get_bc(c));
    /* 15BF  EB           ex de,hl */
    c->pc = 0x15BFu;
    bb_ex_de_hl(c);
    /* 15C0  E9           jp (hl) */
    c->pc = 0x15C0u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}


void snd_sub_19B9(bb_cpu *c)
{
    /* 19B9  CD EA 19     call 19EA */
    c->pc = 0x19B9u;
    bb_push16(c, 0x19BCu);
    bb_call(c, 0x19EAu);
    /* 19BC  16 00        ld d,00 */
    c->pc = 0x19BCu;
    c->d = 0x00u;
    /* 19BE  62           ld h,d */
    c->pc = 0x19BEu;
    c->h = c->d;
    /* 19BF  6B           ld l,e */
    c->pc = 0x19BFu;
    c->l = c->e;
    /* 19C0  29           add hl,hl */
    c->pc = 0x19C0u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 19C1  29           add hl,hl */
    c->pc = 0x19C1u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 19C2  19           add hl,de */
    c->pc = 0x19C2u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 19C3  11 79 3A     ld de,3A79 */
    c->pc = 0x19C3u;
    bb_set_de(c, 0x3A79u);
    /* 19C6  19           add hl,de */
    c->pc = 0x19C6u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 19C7  7E           ld a,(hl) */
    c->pc = 0x19C7u;
    c->a = RD8(bb_get_hl(c));
    /* 19C8  DD 77 67     ld (ix+67),a */
    c->pc = 0x19C8u;
    WR8(bb_index16(c->ix, 103), c->a);
    /* 19CB  23           inc hl */
    c->pc = 0x19CBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19CC  7E           ld a,(hl) */
    c->pc = 0x19CCu;
    c->a = RD8(bb_get_hl(c));
    /* 19CD  DD 77 6B     ld (ix+6B),a */
    c->pc = 0x19CDu;
    WR8(bb_index16(c->ix, 107), c->a);
    /* 19D0  23           inc hl */
    c->pc = 0x19D0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19D1  7E           ld a,(hl) */
    c->pc = 0x19D1u;
    c->a = RD8(bb_get_hl(c));
    /* 19D2  DD 77 6C     ld (ix+6C),a */
    c->pc = 0x19D2u;
    WR8(bb_index16(c->ix, 108), c->a);
    /* 19D5  23           inc hl */
    c->pc = 0x19D5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19D6  5E           ld e,(hl) */
    c->pc = 0x19D6u;
    c->e = RD8(bb_get_hl(c));
    /* 19D7  DD 73 68     ld (ix+68),e */
    c->pc = 0x19D7u;
    WR8(bb_index16(c->ix, 104), c->e);
    /* 19DA  23           inc hl */
    c->pc = 0x19DAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19DB  56           ld d,(hl) */
    c->pc = 0x19DBu;
    c->d = RD8(bb_get_hl(c));
    /* 19DC  DD 72 69     ld (ix+69),d */
    c->pc = 0x19DCu;
    WR8(bb_index16(c->ix, 105), c->d);
    /* 19DF  97           sub a,a */
    c->pc = 0x19DFu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 19E0  DD 77 6A     ld (ix+6A),a */
    c->pc = 0x19E0u;
    WR8(bb_index16(c->ix, 106), c->a);
    /* 19E3  DD 77 70     ld (ix+70),a */
    c->pc = 0x19E3u;
    WR8(bb_index16(c->ix, 112), c->a);
    /* 19E6  EB           ex de,hl */
    c->pc = 0x19E6u;
    bb_ex_de_hl(c);
    /* 19E7  16 00        ld d,00 */
    c->pc = 0x19E7u;
    c->d = 0x00u;
    /* 19E9  C9           ret */
    c->pc = 0x19E9u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_19EA(bb_cpu *c)
{
    /* 19EA  7B           ld a,e */
    c->pc = 0x19EAu;
    c->a = c->e;
    /* 19EB  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x19EBu;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 19EE  11 73 00     ld de,0073 */
    c->pc = 0x19EEu;
    bb_set_de(c, 0x0073u);
    /* 19F1  19           add hl,de */
    c->pc = 0x19F1u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 19F2  5F           ld e,a */
    c->pc = 0x19F2u;
    c->e = c->a;
    /* 19F3  50           ld d,b */
    c->pc = 0x19F3u;
    c->d = c->b;
    /* 19F4  06 04        ld b,04 */
    c->pc = 0x19F4u;
    c->b = 0x04u;
    /* 19F6  97           sub a,a */
    c->pc = 0x19F6u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L19F7:
    /* 19F7  23           inc hl */
    c->pc = 0x19F7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19F8  77           ld (hl),a */
    c->pc = 0x19F8u;
    WR8(bb_get_hl(c), c->a);
    /* 19F9  23           inc hl */
    c->pc = 0x19F9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19FA  77           ld (hl),a */
    c->pc = 0x19FAu;
    WR8(bb_get_hl(c), c->a);
    /* 19FB  23           inc hl */
    c->pc = 0x19FBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19FC  10 F9        djnz 19F7 */
    c->pc = 0x19FCu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L19F7;
    /* 19FE  06 01        ld b,01 */
    c->pc = 0x19FEu;
    c->b = 0x01u;
    /* 1A00  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x1A00u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 1A03  FE 02        cp a,02 */
    c->pc = 0x1A03u;
    bb_cp8(c, c->a, 0x02u);
    /* 1A05  20 02        jr nz,1A09 */
    c->pc = 0x1A05u;
    if (!(c->f & BB_F_Z)) goto L1A09;
    /* 1A07  06 04        ld b,04 */
    c->pc = 0x1A07u;
    c->b = 0x04u;
L1A09:
    /* 1A09  97           sub a,a */
    c->pc = 0x1A09u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L1A0A:
    /* 1A0A  23           inc hl */
    c->pc = 0x1A0Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1A0B  77           ld (hl),a */
    c->pc = 0x1A0Bu;
    WR8(bb_get_hl(c), c->a);
    /* 1A0C  23           inc hl */
    c->pc = 0x1A0Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1A0D  77           ld (hl),a */
    c->pc = 0x1A0Du;
    WR8(bb_get_hl(c), c->a);
    /* 1A0E  23           inc hl */
    c->pc = 0x1A0Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1A0F  77           ld (hl),a */
    c->pc = 0x1A0Fu;
    WR8(bb_get_hl(c), c->a);
    /* 1A10  23           inc hl */
    c->pc = 0x1A10u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1A11  10 F7        djnz 1A0A */
    c->pc = 0x1A11u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1A0A;
    /* 1A13  42           ld b,d */
    c->pc = 0x1A13u;
    c->b = c->d;
    /* 1A14  C9           ret */
    c->pc = 0x1A14u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1A91(bb_cpu *c)
{
    /* 1A91  2E 00        ld l,00 */
    c->pc = 0x1A91u;
    c->l = 0x00u;
    /* 1A93  7C           ld a,h */
    c->pc = 0x1A93u;
    c->a = c->h;
    /* 1A94  A7           and a,a */
    c->pc = 0x1A94u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1A95  C8           ret z */
    c->pc = 0x1A95u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1A96  55           ld d,l */
    c->pc = 0x1A96u;
    c->d = c->l;
    /* 1A97  E6 0F        and a,0F */
    c->pc = 0x1A97u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 1A99  28 20        jr z,1ABB */
    c->pc = 0x1A99u;
    if ((c->f & BB_F_Z)) goto L1ABB;
    /* 1A9B  29           add hl,hl */
    c->pc = 0x1A9Bu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1A9C  30 01        jr nc,1A9F */
    c->pc = 0x1A9Cu;
    if (!(c->f & BB_F_C)) goto L1A9F;
    /* 1A9E  6B           ld l,e */
    c->pc = 0x1A9Eu;
    c->l = c->e;
L1A9F:
    /* 1A9F  29           add hl,hl */
    c->pc = 0x1A9Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1AA0  30 01        jr nc,1AA3 */
    c->pc = 0x1AA0u;
    if (!(c->f & BB_F_C)) goto L1AA3;
    /* 1AA2  19           add hl,de */
    c->pc = 0x1AA2u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1AA3:
    /* 1AA3  29           add hl,hl */
    c->pc = 0x1AA3u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1AA4  30 01        jr nc,1AA7 */
    c->pc = 0x1AA4u;
    if (!(c->f & BB_F_C)) goto L1AA7;
    /* 1AA6  19           add hl,de */
    c->pc = 0x1AA6u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1AA7:
    /* 1AA7  29           add hl,hl */
    c->pc = 0x1AA7u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1AA8  30 01        jr nc,1AAB */
    c->pc = 0x1AA8u;
    if (!(c->f & BB_F_C)) goto L1AAB;
    /* 1AAA  19           add hl,de */
    c->pc = 0x1AAAu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1AAB:
    /* 1AAB  29           add hl,hl */
    c->pc = 0x1AABu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1AAC  30 01        jr nc,1AAF */
    c->pc = 0x1AACu;
    if (!(c->f & BB_F_C)) goto L1AAF;
    /* 1AAE  19           add hl,de */
    c->pc = 0x1AAEu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1AAF:
    /* 1AAF  29           add hl,hl */
    c->pc = 0x1AAFu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1AB0  30 01        jr nc,1AB3 */
    c->pc = 0x1AB0u;
    if (!(c->f & BB_F_C)) goto L1AB3;
    /* 1AB2  19           add hl,de */
    c->pc = 0x1AB2u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1AB3:
    /* 1AB3  29           add hl,hl */
    c->pc = 0x1AB3u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1AB4  30 01        jr nc,1AB7 */
    c->pc = 0x1AB4u;
    if (!(c->f & BB_F_C)) goto L1AB7;
    /* 1AB6  19           add hl,de */
    c->pc = 0x1AB6u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1AB7:
    /* 1AB7  29           add hl,hl */
    c->pc = 0x1AB7u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1AB8  D0           ret nc */
    c->pc = 0x1AB8u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1AB9  19           add hl,de */
    c->pc = 0x1AB9u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 1ABA  C9           ret */
    c->pc = 0x1ABAu;
    c->pc = bb_pop16(c);
    return;
L1ABB:
    /* 1ABB  29           add hl,hl */
    c->pc = 0x1ABBu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1ABC  30 01        jr nc,1ABF */
    c->pc = 0x1ABCu;
    if (!(c->f & BB_F_C)) goto L1ABF;
    /* 1ABE  6B           ld l,e */
    c->pc = 0x1ABEu;
    c->l = c->e;
L1ABF:
    /* 1ABF  29           add hl,hl */
    c->pc = 0x1ABFu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1AC0  30 01        jr nc,1AC3 */
    c->pc = 0x1AC0u;
    if (!(c->f & BB_F_C)) goto L1AC3;
    /* 1AC2  19           add hl,de */
    c->pc = 0x1AC2u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1AC3:
    /* 1AC3  29           add hl,hl */
    c->pc = 0x1AC3u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1AC4  30 01        jr nc,1AC7 */
    c->pc = 0x1AC4u;
    if (!(c->f & BB_F_C)) goto L1AC7;
    /* 1AC6  19           add hl,de */
    c->pc = 0x1AC6u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1AC7:
    /* 1AC7  29           add hl,hl */
    c->pc = 0x1AC7u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1AC8  30 01        jr nc,1ACB */
    c->pc = 0x1AC8u;
    if (!(c->f & BB_F_C)) goto L1ACB;
    /* 1ACA  19           add hl,de */
    c->pc = 0x1ACAu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1ACB:
    /* 1ACB  29           add hl,hl */
    c->pc = 0x1ACBu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1ACC  29           add hl,hl */
    c->pc = 0x1ACCu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1ACD  29           add hl,hl */
    c->pc = 0x1ACDu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1ACE  29           add hl,hl */
    c->pc = 0x1ACEu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1ACF  C9           ret */
    c->pc = 0x1ACFu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1B10(bb_cpu *c)
{
    /* 1B10  DD CB 0F 56  bit 2,(ix+0F) */
    c->pc = 0x1B10u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 1B14  DD CB 0F 96  res 2,(ix+0F) */
    c->pc = 0x1B14u;
    WR8(bb_index16(c->ix, 15), (uint8_t)(RD8(bb_index16(c->ix, 15)) & (uint8_t)~(1u << 2)));
    /* 1B18  20 02        jr nz,1B1C */
    c->pc = 0x1B18u;
    if (!(c->f & BB_F_Z)) goto L1B1C;
    /* 1B1A  A7           and a,a */
    c->pc = 0x1B1Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 1B1B  C9           ret */
    c->pc = 0x1B1Bu;
    c->pc = bb_pop16(c);
    return;
L1B1C:
    /* 1B1C  7B           ld a,e */
    c->pc = 0x1B1Cu;
    c->a = c->e;
    /* 1B1D  FE 02        cp a,02 */
    c->pc = 0x1B1Du;
    bb_cp8(c, c->a, 0x02u);
    /* 1B1F  20 26        jr nz,1B47 */
    c->pc = 0x1B1Fu;
    if (!(c->f & BB_F_Z)) goto L1B47;
    /* 1B21  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x1B21u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 1B24  32 9F 8F     ld (8F9F),a */
    c->pc = 0x1B24u;
    WR8(0x8F9Fu, c->a);
    /* 1B27  CB 47        bit 0,a */
    c->pc = 0x1B27u;
    bb_bit(c, 0u, c->a, c->a);
    /* 1B29  28 12        jr z,1B3D */
    c->pc = 0x1B29u;
    if ((c->f & BB_F_Z)) goto L1B3D;
    /* 1B2B  3A 9E 8F     ld a,(8F9E) */
    c->pc = 0x1B2Bu;
    c->a = RD8(0x8F9Eu);
    /* 1B2E  F6 40        or a,40 */
    c->pc = 0x1B2Eu;
    c->a = bb_or8(c, c->a, 0x40u);
    /* 1B30  06 27        ld b,27 */
    c->pc = 0x1B30u;
    c->b = 0x27u;
    /* 1B32  CD D6 1D     call 1DD6 */
    c->pc = 0x1B32u;
    bb_push16(c, 0x1B35u);
    bb_call(c, 0x1DD6u);
    /* 1B35  DD 56 10     ld d,(ix+10) */
    c->pc = 0x1B35u;
    c->d = RD8(bb_index16(c->ix, 16));
    /* 1B38  CD B2 1C     call 1CB2 */
    c->pc = 0x1B38u;
    bb_push16(c, 0x1B3Bu);
    bb_call(c, 0x1CB2u);
    /* 1B3B  18 0A        jr 1B47 */
    c->pc = 0x1B3Bu;
    goto L1B47;
L1B3D:
    /* 1B3D  3A 9E 8F     ld a,(8F9E) */
    c->pc = 0x1B3Du;
    c->a = RD8(0x8F9Eu);
    /* 1B40  F6 00        or a,00 */
    c->pc = 0x1B40u;
    c->a = bb_or8(c, c->a, 0x00u);
    /* 1B42  06 27        ld b,27 */
    c->pc = 0x1B42u;
    c->b = 0x27u;
    /* 1B44  CD D6 1D     call 1DD6 */
    c->pc = 0x1B44u;
    bb_push16(c, 0x1B47u);
    bb_call(c, 0x1DD6u);
L1B47:
    /* 1B47  DD CB 10 7E  bit 7,(ix+10) */
    c->pc = 0x1B47u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 16)), (uint8_t)(bb_index16(c->ix, 16) >> 8));
    /* 1B4B  7B           ld a,e */
    c->pc = 0x1B4Bu;
    c->a = c->e;
    /* 1B4C  C4 9B 1C     call nz,1C9B */
    c->pc = 0x1B4Cu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x1B4Fu);
        bb_call(c, 0x1C9Bu);
    }
    /* 1B4F  7B           ld a,e */
    c->pc = 0x1B4Fu;
    c->a = c->e;
    /* 1B50  CD F4 1C     call 1CF4 */
    c->pc = 0x1B50u;
    bb_push16(c, 0x1B53u);
    bb_call(c, 0x1CF4u);
    /* 1B53  7B           ld a,e */
    c->pc = 0x1B53u;
    c->a = c->e;
L1B54:
    /* 1B54  CD 00 1D     call 1D00 */
    c->pc = 0x1B54u;
    bb_push16(c, 0x1B57u);
    bb_call(c, 0x1D00u);
    /* 1B57  7B           ld a,e */
    c->pc = 0x1B57u;
    c->a = c->e;
    /* 1B58  CD 0C 1D     call 1D0C */
    c->pc = 0x1B58u;
    bb_push16(c, 0x1B5Bu);
    bb_call(c, 0x1D0Cu);
    /* 1B5B  7B           ld a,e */
    c->pc = 0x1B5Bu;
    c->a = c->e;
    /* 1B5C  CD 67 1D     call 1D67 */
    c->pc = 0x1B5Cu;
    bb_push16(c, 0x1B5Fu);
    bb_call(c, 0x1D67u);
    /* 1B5F  01 1A 00     ld bc,001A */
    c->pc = 0x1B5Fu;
    bb_set_bc(c, 0x001Au);
    /* 1B62  FD 09        add iy,bc */
    c->pc = 0x1B62u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 1B64  3E 04        ld a,04 */
    c->pc = 0x1B64u;
    c->a = 0x04u;
    /* 1B66  83           add a,e */
    c->pc = 0x1B66u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 1B67  5F           ld e,a */
    c->pc = 0x1B67u;
    c->e = c->a;
    /* 1B68  FE 08        cp a,08 */
    c->pc = 0x1B68u;
    bb_cp8(c, c->a, 0x08u);
    /* 1B6A  38 E8        jr c,1B54 */
    c->pc = 0x1B6Au;
    if ((c->f & BB_F_C)) goto L1B54;
    /* 1B6C  FE 0C        cp a,0C */
    c->pc = 0x1B6Cu;
    bb_cp8(c, c->a, 0x0Cu);
    /* 1B6E  38 06        jr c,1B76 */
    c->pc = 0x1B6Eu;
    if ((c->f & BB_F_C)) goto L1B76;
    /* 1B70  FE 10        cp a,10 */
    c->pc = 0x1B70u;
    bb_cp8(c, c->a, 0x10u);
    /* 1B72  38 E0        jr c,1B54 */
    c->pc = 0x1B72u;
    if ((c->f & BB_F_C)) goto L1B54;
    /* 1B74  18 07        jr 1B7D */
    c->pc = 0x1B74u;
    goto L1B7D;
L1B76:
    /* 1B76  01 D9 FF     ld bc,FFD9 */
    c->pc = 0x1B76u;
    bb_set_bc(c, 0xFFD9u);
    /* 1B79  FD 09        add iy,bc */
    c->pc = 0x1B79u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 1B7B  18 D7        jr 1B54 */
    c->pc = 0x1B7Bu;
    goto L1B54;
L1B7D:
    /* 1B7D  D6 10        sub a,10 */
    c->pc = 0x1B7Du;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
    /* 1B7F  5F           ld e,a */
    c->pc = 0x1B7Fu;
    c->e = c->a;
    /* 1B80  16 F0        ld d,F0 */
    c->pc = 0x1B80u;
    c->d = 0xF0u;
    /* 1B82  CD 96 1D     call 1D96 */
    c->pc = 0x1B82u;
    bb_push16(c, 0x1B85u);
    bb_call(c, 0x1D96u);
    /* 1B85  DD CB 12 7E  bit 7,(ix+12) */
    c->pc = 0x1B85u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* 1B89  28 17        jr z,1BA2 */
    c->pc = 0x1B89u;
    if ((c->f & BB_F_Z)) goto L1BA2;
    /* 1B8B  7B           ld a,e */
    c->pc = 0x1B8Bu;
    c->a = c->e;
    /* 1B8C  06 28        ld b,28 */
    c->pc = 0x1B8Cu;
    c->b = 0x28u;
    /* 1B8E  CD D6 1D     call 1DD6 */
    c->pc = 0x1B8Eu;
    bb_push16(c, 0x1B91u);
    bb_call(c, 0x1DD6u);
    /* 1B91  DD CB 12 76  bit 6,(ix+12) */
    c->pc = 0x1B91u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* 1B95  28 0B        jr z,1BA2 */
    c->pc = 0x1B95u;
    if ((c->f & BB_F_Z)) goto L1BA2;
    /* 1B97  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x1B97u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 1B9A  E6 F0        and a,F0 */
    c->pc = 0x1B9Au;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 1B9C  B3           or a,e */
    c->pc = 0x1B9Cu;
    c->a = bb_or8(c, c->a, c->e);
    /* 1B9D  06 28        ld b,28 */
    c->pc = 0x1B9Du;
    c->b = 0x28u;
    /* 1B9F  CD D6 1D     call 1DD6 */
    c->pc = 0x1B9Fu;
    bb_push16(c, 0x1BA2u);
    bb_call(c, 0x1DD6u);
L1BA2:
    /* 1BA2  97           sub a,a */
    c->pc = 0x1BA2u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 1BA3  DD 77 10     ld (ix+10),a */
    c->pc = 0x1BA3u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 1BA6  DD 77 11     ld (ix+11),a */
    c->pc = 0x1BA6u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 1BA9  DD 77 12     ld (ix+12),a */
    c->pc = 0x1BA9u;
    WR8(bb_index16(c->ix, 18), c->a);
    /* 1BAC  37           scf */
    c->pc = 0x1BACu;
    bb_scf(c);
    /* 1BAD  C9           ret */
    c->pc = 0x1BADu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1BAE(bb_cpu *c)
{
    /* 1BAE  97           sub a,a */
    c->pc = 0x1BAEu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 1BAF  DD BE 10     cp a,(ix+10) */
    c->pc = 0x1BAFu;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 16)));
    /* 1BB2  20 09        jr nz,1BBD */
    c->pc = 0x1BB2u;
    if (!(c->f & BB_F_Z)) goto L1BBD;
    /* 1BB4  DD BE 11     cp a,(ix+11) */
    c->pc = 0x1BB4u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 17)));
    /* 1BB7  20 04        jr nz,1BBD */
    c->pc = 0x1BB7u;
    if (!(c->f & BB_F_Z)) goto L1BBD;
    /* 1BB9  DD BE 12     cp a,(ix+12) */
    c->pc = 0x1BB9u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 18)));
    /* 1BBC  C8           ret z */
    c->pc = 0x1BBCu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L1BBD:
    /* 1BBD  FD 22 94 8F  ld (8F94),iy */
    c->pc = 0x1BBDu;
    bb_write16(c, 0x8F94u, c->iy);
    /* 1BC1  DD 56 10     ld d,(ix+10) */
    c->pc = 0x1BC1u;
    c->d = RD8(bb_index16(c->ix, 16));
    /* 1BC4  DD 36 10 00  ld (ix+10),00 */
    c->pc = 0x1BC4u;
    WR8(bb_index16(c->ix, 16), 0x00u);
    /* 1BC8  7B           ld a,e */
    c->pc = 0x1BC8u;
    c->a = c->e;
    /* 1BC9  FE 02        cp a,02 */
    c->pc = 0x1BC9u;
    bb_cp8(c, c->a, 0x02u);
    /* 1BCB  20 29        jr nz,1BF6 */
    c->pc = 0x1BCBu;
    if (!(c->f & BB_F_Z)) goto L1BF6;
    /* 1BCD  DD CB 12 6E  bit 5,(ix+12) */
    c->pc = 0x1BCDu;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* 1BD1  28 23        jr z,1BF6 */
    c->pc = 0x1BD1u;
    if ((c->f & BB_F_Z)) goto L1BF6;
    /* 1BD3  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x1BD3u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 1BD6  32 9F 8F     ld (8F9F),a */
    c->pc = 0x1BD6u;
    WR8(0x8F9Fu, c->a);
    /* 1BD9  CB 47        bit 0,a */
    c->pc = 0x1BD9u;
    bb_bit(c, 0u, c->a, c->a);
    /* 1BDB  28 0F        jr z,1BEC */
    c->pc = 0x1BDBu;
    if ((c->f & BB_F_Z)) goto L1BEC;
    /* 1BDD  3A 9E 8F     ld a,(8F9E) */
    c->pc = 0x1BDDu;
    c->a = RD8(0x8F9Eu);
    /* 1BE0  F6 40        or a,40 */
    c->pc = 0x1BE0u;
    c->a = bb_or8(c, c->a, 0x40u);
    /* 1BE2  06 27        ld b,27 */
    c->pc = 0x1BE2u;
    c->b = 0x27u;
    /* 1BE4  CD D6 1D     call 1DD6 */
    c->pc = 0x1BE4u;
    bb_push16(c, 0x1BE7u);
    bb_call(c, 0x1DD6u);
    /* 1BE7  CD B2 1C     call 1CB2 */
    c->pc = 0x1BE7u;
    bb_push16(c, 0x1BEAu);
    bb_call(c, 0x1CB2u);
    /* 1BEA  18 0A        jr 1BF6 */
    c->pc = 0x1BEAu;
    goto L1BF6;
L1BEC:
    /* 1BEC  3A 9E 8F     ld a,(8F9E) */
    c->pc = 0x1BECu;
    c->a = RD8(0x8F9Eu);
    /* 1BEF  F6 00        or a,00 */
    c->pc = 0x1BEFu;
    c->a = bb_or8(c, c->a, 0x00u);
    /* 1BF1  06 27        ld b,27 */
    c->pc = 0x1BF1u;
    c->b = 0x27u;
    /* 1BF3  CD D6 1D     call 1DD6 */
    c->pc = 0x1BF3u;
    bb_push16(c, 0x1BF6u);
    bb_call(c, 0x1DD6u);
L1BF6:
    /* 1BF6  CB 7A        bit 7,d */
    c->pc = 0x1BF6u;
    bb_bit(c, 7u, c->d, c->d);
    /* 1BF8  7B           ld a,e */
    c->pc = 0x1BF8u;
    c->a = c->e;
    /* 1BF9  C4 9B 1C     call nz,1C9B */
    c->pc = 0x1BF9u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x1BFCu);
        bb_call(c, 0x1C9Bu);
    }
    /* 1BFC  01 0C 1D     ld bc,1D0C */
    c->pc = 0x1BFCu;
    bb_set_bc(c, 0x1D0Cu);
    /* 1BFF  CD 3D 1C     call 1C3D */
    c->pc = 0x1BFFu;
    bb_push16(c, 0x1C02u);
    bb_call(c, 0x1C3Du);
    /* 1C02  DD 56 11     ld d,(ix+11) */
    c->pc = 0x1C02u;
    c->d = RD8(bb_index16(c->ix, 17));
    /* 1C05  DD 36 11 00  ld (ix+11),00 */
    c->pc = 0x1C05u;
    WR8(bb_index16(c->ix, 17), 0x00u);
    /* 1C09  01 00 1D     ld bc,1D00 */
    c->pc = 0x1C09u;
    bb_set_bc(c, 0x1D00u);
    /* 1C0C  CD 3D 1C     call 1C3D */
    c->pc = 0x1C0Cu;
    bb_push16(c, 0x1C0Fu);
    bb_call(c, 0x1C3Du);
    /* 1C0F  CD 96 1D     call 1D96 */
    c->pc = 0x1C0Fu;
    bb_push16(c, 0x1C12u);
    bb_call(c, 0x1D96u);
    /* 1C12  DD 56 12     ld d,(ix+12) */
    c->pc = 0x1C12u;
    c->d = RD8(bb_index16(c->ix, 18));
    /* 1C15  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x1C15u;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 1C19  01 67 1D     ld bc,1D67 */
    c->pc = 0x1C19u;
    bb_set_bc(c, 0x1D67u);
    /* 1C1C  CD 3D 1C     call 1C3D */
    c->pc = 0x1C1Cu;
    bb_push16(c, 0x1C1Fu);
    bb_call(c, 0x1C3Du);
    /* 1C1F  CB 62        bit 4,d */
    c->pc = 0x1C1Fu;
    bb_bit(c, 4u, c->d, c->d);
    /* 1C21  7B           ld a,e */
    c->pc = 0x1C21u;
    c->a = c->e;
    /* 1C22  C4 F4 1C     call nz,1CF4 */
    c->pc = 0x1C22u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x1C25u);
        bb_call(c, 0x1CF4u);
    }
    /* 1C25  CB 7A        bit 7,d */
    c->pc = 0x1C25u;
    bb_bit(c, 7u, c->d, c->d);
    /* 1C27  C8           ret z */
    c->pc = 0x1C27u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1C28  7B           ld a,e */
    c->pc = 0x1C28u;
    c->a = c->e;
    /* 1C29  06 28        ld b,28 */
    c->pc = 0x1C29u;
    c->b = 0x28u;
    /* 1C2B  CD D6 1D     call 1DD6 */
    c->pc = 0x1C2Bu;
    bb_push16(c, 0x1C2Eu);
    bb_call(c, 0x1DD6u);
    /* 1C2E  CB 72        bit 6,d */
    c->pc = 0x1C2Eu;
    bb_bit(c, 6u, c->d, c->d);
    /* 1C30  C8           ret z */
    c->pc = 0x1C30u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1C31  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x1C31u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 1C34  E6 F0        and a,F0 */
    c->pc = 0x1C34u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 1C36  B3           or a,e */
    c->pc = 0x1C36u;
    c->a = bb_or8(c, c->a, c->e);
    /* 1C37  06 28        ld b,28 */
    c->pc = 0x1C37u;
    c->b = 0x28u;
    /* 1C39  CD D6 1D     call 1DD6 */
    c->pc = 0x1C39u;
    bb_push16(c, 0x1C3Cu);
    bb_call(c, 0x1DD6u);
    /* 1C3C  C9           ret */
    c->pc = 0x1C3Cu;
    c->pc = bb_pop16(c);
    return;
}

