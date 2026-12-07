/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  9
 * FUNCTIONS: 15 (direct 14, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_1700(bb_cpu *c)
{
    /* 1700  21 97 E3     ld hl,E397 */
    c->pc = 0x1700u;
    bb_set_hl(c, 0xE397u);
    /* 1703  36 01        ld (hl),01 */
    c->pc = 0x1703u;
    WR8(bb_get_hl(c), 0x01u);
L1705:
    /* 1705  E7           rst 20h */
    c->pc = 0x1705u;
    bb_push16(c, 0x1706u);
    bb_call(c, 0x20u);
    /* 1706  3A 97 E3     ld a,(E397) */
    c->pc = 0x1706u;
    c->a = RD8(0xE397u);
    /* 1709  A7           and a,a */
    c->pc = 0x1709u;
    c->a = bb_and8(c, c->a, c->a);
    /* 170A  F2 05 17     jp p,1705 */
    c->pc = 0x170Au;
    if (!(c->f & BB_F_S)) goto L1705;
    /* 170D  3E 01        ld a,01 */
    c->pc = 0x170Du;
    c->a = 0x01u;
    /* 170F  CD 6C 02     call 026C */
    c->pc = 0x170Fu;
    bb_push16(c, 0x1712u);
    bb_call(c, 0x026Cu);
    /* 1712  3A 9B E5     ld a,(E59B) */
    c->pc = 0x1712u;
    c->a = RD8(0xE59Bu);
    /* 1715  CB 3F        srl a */
    c->pc = 0x1715u;
    c->a = bb_srl(c, c->a);
    /* 1717  CB 3F        srl a */
    c->pc = 0x1717u;
    c->a = bb_srl(c, c->a);
    /* 1719  CB 3F        srl a */
    c->pc = 0x1719u;
    c->a = bb_srl(c, c->a);
    /* 171B  E6 1E        and a,1E */
    c->pc = 0x171Bu;
    c->a = bb_and8(c, c->a, 0x1Eu);
    /* 171D  21 AA 95     ld hl,95AA */
    c->pc = 0x171Du;
    bb_set_hl(c, 0x95AAu);
    /* 1720  CD 89 0D     call 0D89 */
    c->pc = 0x1720u;
    bb_push16(c, 0x1723u);
    bb_call(c, 0x0D89u);
    /* 1723  5E           ld e,(hl) */
    c->pc = 0x1723u;
    c->e = RD8(bb_get_hl(c));
    /* 1724  23           inc hl */
    c->pc = 0x1724u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1725  56           ld d,(hl) */
    c->pc = 0x1725u;
    c->d = RD8(bb_get_hl(c));
    /* 1726  EB           ex de,hl */
    c->pc = 0x1726u;
    bb_ex_de_hl(c);
    /* 1727  11 98 E3     ld de,E398 */
    c->pc = 0x1727u;
    bb_set_de(c, 0xE398u);
    /* 172A  01 50 00     ld bc,0050 */
    c->pc = 0x172Au;
    bb_set_bc(c, 0x0050u);
    /* 172D  ED B0        ldir */
    c->pc = 0x172Du;
    bb_ldir(c);
    /* 172F  3A 9B E5     ld a,(E59B) */
    c->pc = 0x172Fu;
    c->a = RD8(0xE59Bu);
    /* 1732  E6 0F        and a,0F */
    c->pc = 0x1732u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 1734  21 AA 95     ld hl,95AA */
    c->pc = 0x1734u;
    bb_set_hl(c, 0x95AAu);
    /* 1737  CD A7 0D     call 0DA7 */
    c->pc = 0x1737u;
    bb_push16(c, 0x173Au);
    bb_call(c, 0x0DA7u);
    /* 173A  EB           ex de,hl */
    c->pc = 0x173Au;
    bb_ex_de_hl(c);
    /* 173B  11 68 E5     ld de,E568 */
    c->pc = 0x173Bu;
    bb_set_de(c, 0xE568u);
    /* 173E  01 30 00     ld bc,0030 */
    c->pc = 0x173Eu;
    bb_set_bc(c, 0x0030u);
    /* 1741  ED B0        ldir */
    c->pc = 0x1741u;
    bb_ldir(c);
    /* 1743  21 97 E3     ld hl,E397 */
    c->pc = 0x1743u;
    bb_set_hl(c, 0xE397u);
    /* 1746  36 00        ld (hl),00 */
    c->pc = 0x1746u;
    WR8(bb_get_hl(c), 0x00u);
    /* 1748  C3 9B 02     jp 029B */
    c->pc = 0x1748u;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_174B(bb_cpu *c)
{
    /* 174B  7D           ld a,l */
    c->pc = 0x174Bu;
    c->a = c->l;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x174Bu, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x174C
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_174C(bb_cpu *c)
{
    c->pc = 0x174Cu;
    bb_unsupported(c, 0x174Cu, "no instruction recovered");
    return;
}


void m_sub_1775(bb_cpu *c)
{
    /* 1775  3E 01        ld a,01 */
    c->pc = 0x1775u;
    c->a = 0x01u;
    /* 1777  CD 6C 02     call 026C */
    c->pc = 0x1777u;
    bb_push16(c, 0x177Au);
    bb_call(c, 0x026Cu);
    /* 177A  3A 4B E6     ld a,(E64B) */
    c->pc = 0x177Au;
    c->a = RD8(0xE64Bu);
    /* 177D  06 2B        ld b,2B */
    c->pc = 0x177Du;
    c->b = 0x2Bu;
    /* 177F  CD B1 0D     call 0DB1 */
    c->pc = 0x177Fu;
    bb_push16(c, 0x1782u);
    bb_call(c, 0x0DB1u);
    /* 1782  11 3A A7     ld de,A73A */
    c->pc = 0x1782u;
    bb_set_de(c, 0xA73Au);
    /* 1785  19           add hl,de */
    c->pc = 0x1785u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 1786  11 98 E5     ld de,E598 */
    c->pc = 0x1786u;
    bb_set_de(c, 0xE598u);
    /* 1789  01 2B 00     ld bc,002B */
    c->pc = 0x1789u;
    bb_set_bc(c, 0x002Bu);
    /* 178C  ED B0        ldir */
    c->pc = 0x178Cu;
    bb_ldir(c);
    /* 178E  CD 9B 02     call 029B */
    c->pc = 0x178Eu;
    bb_push16(c, 0x1791u);
    bb_call(c, 0x029Bu);
    /* 1791  3A 4B E6     ld a,(E64B) */
    c->pc = 0x1791u;
    c->a = RD8(0xE64Bu);
    /* 1794  FE 64        cp a,64 */
    c->pc = 0x1794u;
    bb_cp8(c, c->a, 0x64u);
    /* 1796  C8           ret z */
    c->pc = 0x1796u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1797  3A DB E5     ld a,(E5DB) */
    c->pc = 0x1797u;
    c->a = RD8(0xE5DBu);
    /* 179A  A7           and a,a */
    c->pc = 0x179Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 179B  28 43        jr z,17E0 */
    c->pc = 0x179Bu;
    if ((c->f & BB_F_Z)) goto L17E0;
    /* 179D  21 A4 E5     ld hl,E5A4 */
    c->pc = 0x179Du;
    bb_set_hl(c, 0xE5A4u);
    /* 17A0  CB 66        bit 4,(hl) */
    c->pc = 0x17A0u;
    bb_bit(c, 4u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 17A2  20 04        jr nz,17A8 */
    c->pc = 0x17A2u;
    if (!(c->f & BB_F_Z)) goto L17A8;
    /* 17A4  CB E6        set 4,(hl) */
    c->pc = 0x17A4u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 4)));
    /* 17A6  18 02        jr 17AA */
    c->pc = 0x17A6u;
    goto L17AA;
L17A8:
    /* 17A8  CB A6        res 4,(hl) */
    c->pc = 0x17A8u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 4)));
L17AA:
    /* 17AA  21 A4 E5     ld hl,E5A4 */
    c->pc = 0x17AAu;
    bb_set_hl(c, 0xE5A4u);
    /* 17AD  CB 86        res 0,(hl) */
    c->pc = 0x17ADu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 0)));
    /* 17AF  21 9C E5     ld hl,E59C */
    c->pc = 0x17AFu;
    bb_set_hl(c, 0xE59Cu);
    /* 17B2  5E           ld e,(hl) */
    c->pc = 0x17B2u;
    c->e = RD8(bb_get_hl(c));
    /* 17B3  23           inc hl */
    c->pc = 0x17B3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 17B4  56           ld d,(hl) */
    c->pc = 0x17B4u;
    c->d = RD8(bb_get_hl(c));
    /* 17B5  7B           ld a,e */
    c->pc = 0x17B5u;
    c->a = c->e;
    /* 17B6  E6 F0        and a,F0 */
    c->pc = 0x17B6u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 17B8  CD 62 0D     call 0D62 */
    c->pc = 0x17B8u;
    bb_push16(c, 0x17BBu);
    bb_call(c, 0x0D62u);
    /* 17BB  4F           ld c,a */
    c->pc = 0x17BBu;
    c->c = c->a;
    /* 17BC  7A           ld a,d */
    c->pc = 0x17BCu;
    c->a = c->d;
    /* 17BD  E6 F0        and a,F0 */
    c->pc = 0x17BDu;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 17BF  B1           or a,c */
    c->pc = 0x17BFu;
    c->a = bb_or8(c, c->a, c->c);
    /* 17C0  77           ld (hl),a */
    c->pc = 0x17C0u;
    WR8(bb_get_hl(c), c->a);
    /* 17C1  2B           dec hl */
    c->pc = 0x17C1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 17C2  7A           ld a,d */
    c->pc = 0x17C2u;
    c->a = c->d;
    /* 17C3  E6 0F        and a,0F */
    c->pc = 0x17C3u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 17C5  CD 6D 0D     call 0D6D */
    c->pc = 0x17C5u;
    bb_push16(c, 0x17C8u);
    bb_call(c, 0x0D6Du);
    /* 17C8  4F           ld c,a */
    c->pc = 0x17C8u;
    c->c = c->a;
    /* 17C9  7B           ld a,e */
    c->pc = 0x17C9u;
    c->a = c->e;
    /* 17CA  E6 0F        and a,0F */
    c->pc = 0x17CAu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 17CC  B1           or a,c */
    c->pc = 0x17CCu;
    c->a = bb_or8(c, c->a, c->c);
    /* 17CD  77           ld (hl),a */
    c->pc = 0x17CDu;
    WR8(bb_get_hl(c), c->a);
    /* 17CE  21 9E E5     ld hl,E59E */
    c->pc = 0x17CEu;
    bb_set_hl(c, 0xE59Eu);
    /* 17D1  7E           ld a,(hl) */
    c->pc = 0x17D1u;
    c->a = RD8(bb_get_hl(c));
    /* 17D2  E6 0F        and a,0F */
    c->pc = 0x17D2u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 17D4  CD 6D 0D     call 0D6D */
    c->pc = 0x17D4u;
    bb_push16(c, 0x17D7u);
    bb_call(c, 0x0D6Du);
    /* 17D7  4F           ld c,a */
    c->pc = 0x17D7u;
    c->c = c->a;
    /* 17D8  7E           ld a,(hl) */
    c->pc = 0x17D8u;
    c->a = RD8(bb_get_hl(c));
    /* 17D9  E6 F0        and a,F0 */
    c->pc = 0x17D9u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 17DB  CD 62 0D     call 0D62 */
    c->pc = 0x17DBu;
    bb_push16(c, 0x17DEu);
    bb_call(c, 0x0D62u);
    /* 17DE  B1           or a,c */
    c->pc = 0x17DEu;
    c->a = bb_or8(c, c->a, c->c);
    /* 17DF  77           ld (hl),a */
    c->pc = 0x17DFu;
    WR8(bb_get_hl(c), c->a);
L17E0:
    /* 17E0  3A DC E5     ld a,(E5DC) */
    c->pc = 0x17E0u;
    c->a = RD8(0xE5DCu);
    /* 17E3  21 51 18     ld hl,1851 */
    c->pc = 0x17E3u;
    bb_set_hl(c, 0x1851u);
    /* 17E6  CD 89 0D     call 0D89 */
    c->pc = 0x17E6u;
    bb_push16(c, 0x17E9u);
    bb_call(c, 0x0D89u);
    /* 17E9  3A 9F E5     ld a,(E59F) */
    c->pc = 0x17E9u;
    c->a = RD8(0xE59Fu);
    /* 17EC  86           add a,(hl) */
    c->pc = 0x17ECu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 17ED  28 03        jr z,17F2 */
    c->pc = 0x17EDu;
    if ((c->f & BB_F_Z)) goto L17F2;
    /* 17EF  F2 F4 17     jp p,17F4 */
    c->pc = 0x17EFu;
    if (!(c->f & BB_F_S)) goto L17F4;
L17F2:
    /* 17F2  3E 01        ld a,01 */
    c->pc = 0x17F2u;
    c->a = 0x01u;
L17F4:
    /* 17F4  32 9F E5     ld (E59F),a */
    c->pc = 0x17F4u;
    WR8(0xE59Fu, c->a);
    /* 17F7  3A DC E5     ld a,(E5DC) */
    c->pc = 0x17F7u;
    c->a = RD8(0xE5DCu);
    /* 17FA  FE 10        cp a,10 */
    c->pc = 0x17FAu;
    bb_cp8(c, c->a, 0x10u);
    /* 17FC  D8           ret c */
    c->pc = 0x17FCu;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 17FD  D6 10        sub a,10 */
    c->pc = 0x17FDu;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
    /* 17FF  21 70 18     ld hl,1870 */
    c->pc = 0x17FFu;
    bb_set_hl(c, 0x1870u);
    /* 1802  CD 89 0D     call 0D89 */
    c->pc = 0x1802u;
    bb_push16(c, 0x1805u);
    bb_call(c, 0x0D89u);
    /* 1805  3A A5 E5     ld a,(E5A5) */
    c->pc = 0x1805u;
    c->a = RD8(0xE5A5u);
    /* 1808  86           add a,(hl) */
    c->pc = 0x1808u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 1809  CB 7F        bit 7,a */
    c->pc = 0x1809u;
    bb_bit(c, 7u, c->a, c->a);
    /* 180B  20 04        jr nz,1811 */
    c->pc = 0x180Bu;
    if (!(c->f & BB_F_Z)) goto L1811;
    /* 180D  FE 05        cp a,05 */
    c->pc = 0x180Du;
    bb_cp8(c, c->a, 0x05u);
    /* 180F  30 02        jr nc,1813 */
    c->pc = 0x180Fu;
    if (!(c->f & BB_F_C)) goto L1813;
L1811:
    /* 1811  3E 05        ld a,05 */
    c->pc = 0x1811u;
    c->a = 0x05u;
L1813:
    /* 1813  32 A5 E5     ld (E5A5),a */
    c->pc = 0x1813u;
    WR8(0xE5A5u, c->a);
    /* 1816  3A DC E5     ld a,(E5DC) */
    c->pc = 0x1816u;
    c->a = RD8(0xE5DCu);
    /* 1819  FE 10        cp a,10 */
    c->pc = 0x1819u;
    bb_cp8(c, c->a, 0x10u);
    /* 181B  D8           ret c */
    c->pc = 0x181Bu;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 181C  D6 10        sub a,10 */
    c->pc = 0x181Cu;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
    /* 181E  21 7F 18     ld hl,187F */
    c->pc = 0x181Eu;
    bb_set_hl(c, 0x187Fu);
    /* 1821  CD 89 0D     call 0D89 */
    c->pc = 0x1821u;
    bb_push16(c, 0x1824u);
    bb_call(c, 0x0D89u);
    /* 1824  3A A7 E5     ld a,(E5A7) */
    c->pc = 0x1824u;
    c->a = RD8(0xE5A7u);
    /* 1827  86           add a,(hl) */
    c->pc = 0x1827u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 1828  CB 7F        bit 7,a */
    c->pc = 0x1828u;
    bb_bit(c, 7u, c->a, c->a);
    /* 182A  20 04        jr nz,1830 */
    c->pc = 0x182Au;
    if (!(c->f & BB_F_Z)) goto L1830;
    /* 182C  FE 02        cp a,02 */
    c->pc = 0x182Cu;
    bb_cp8(c, c->a, 0x02u);
    /* 182E  30 02        jr nc,1832 */
    c->pc = 0x182Eu;
    if (!(c->f & BB_F_C)) goto L1832;
L1830:
    /* 1830  3E 02        ld a,02 */
    c->pc = 0x1830u;
    c->a = 0x02u;
L1832:
    /* 1832  32 A7 E5     ld (E5A7),a */
    c->pc = 0x1832u;
    WR8(0xE5A7u, c->a);
    /* 1835  3A DC E5     ld a,(E5DC) */
    c->pc = 0x1835u;
    c->a = RD8(0xE5DCu);
    /* 1838  FE 10        cp a,10 */
    c->pc = 0x1838u;
    bb_cp8(c, c->a, 0x10u);
    /* 183A  D8           ret c */
    c->pc = 0x183Au;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 183B  D6 10        sub a,10 */
    c->pc = 0x183Bu;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
    /* 183D  21 8E 18     ld hl,188E */
    c->pc = 0x183Du;
    bb_set_hl(c, 0x188Eu);
    /* 1840  CD 89 0D     call 0D89 */
    c->pc = 0x1840u;
    bb_push16(c, 0x1843u);
    bb_call(c, 0x0D89u);
    /* 1843  3A A0 E5     ld a,(E5A0) */
    c->pc = 0x1843u;
    c->a = RD8(0xE5A0u);
    /* 1846  86           add a,(hl) */
    c->pc = 0x1846u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 1847  FE 1E        cp a,1E */
    c->pc = 0x1847u;
    bb_cp8(c, c->a, 0x1Eu);
    /* 1849  38 02        jr c,184D */
    c->pc = 0x1849u;
    if ((c->f & BB_F_C)) goto L184D;
    /* 184B  3E 1E        ld a,1E */
    c->pc = 0x184Bu;
    c->a = 0x1Eu;
L184D:
    /* 184D  32 A0 E5     ld (E5A0),a */
    c->pc = 0x184Du;
    WR8(0xE5A0u, c->a);
    /* 1850  C9           ret */
    c->pc = 0x1850u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_189D(bb_cpu *c)
{
    /* 189D  21 98 E5     ld hl,E598 */
    c->pc = 0x189Du;
    bb_set_hl(c, 0xE598u);
    /* 18A0  CD 89 0D     call 0D89 */
    c->pc = 0x18A0u;
    bb_push16(c, 0x18A3u);
    bb_call(c, 0x0D89u);
    /* 18A3  7E           ld a,(hl) */
    c->pc = 0x18A3u;
    c->a = RD8(bb_get_hl(c));
    /* 18A4  C9           ret */
    c->pc = 0x18A4u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_18A5(bb_cpu *c)
{
L18A5:
    /* 18A5  23           inc hl */
    c->pc = 0x18A5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 18A6  7A           ld a,d */
    c->pc = 0x18A6u;
    c->a = c->d;
    /* 18A7  CD 6C 0D     call 0D6C */
    c->pc = 0x18A7u;
    bb_push16(c, 0x18AAu);
    bb_call(c, 0x0D6Cu);
    /* 18AA  B3           or a,e */
    c->pc = 0x18AAu;
    c->a = bb_or8(c, c->a, c->e);
    /* 18AB  77           ld (hl),a */
    c->pc = 0x18ABu;
    WR8(bb_get_hl(c), c->a);
    /* 18AC  14           inc d */
    c->pc = 0x18ACu;
    c->d = bb_inc8(c, c->d);
    /* 18AD  7A           ld a,d */
    c->pc = 0x18ADu;
    c->a = c->d;
    /* 18AE  FE 04        cp a,04 */
    c->pc = 0x18AEu;
    bb_cp8(c, c->a, 0x04u);
    /* 18B0  20 03        jr nz,18B5 */
    c->pc = 0x18B0u;
    if (!(c->f & BB_F_Z)) goto L18B5;
    /* 18B2  16 00        ld d,00 */
    c->pc = 0x18B2u;
    c->d = 0x00u;
    /* 18B4  1C           inc e */
    c->pc = 0x18B4u;
    c->e = bb_inc8(c, c->e);
L18B5:
    /* 18B5  23           inc hl */
    c->pc = 0x18B5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 18B6  23           inc hl */
    c->pc = 0x18B6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 18B7  23           inc hl */
    c->pc = 0x18B7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 18B8  10 EB        djnz 18A5 */
    c->pc = 0x18B8u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L18A5;
    /* 18BA  C9           ret */
    c->pc = 0x18BAu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_18BB(bb_cpu *c)
{
    /* 18BB  06 0E        ld b,0E */
    c->pc = 0x18BBu;
    c->b = 0x0Eu;
L18BD:
    /* 18BD  3E 06        ld a,06 */
    c->pc = 0x18BDu;
    c->a = 0x06u;
    /* 18BF  DF           rst 18h */
    c->pc = 0x18BFu;
    bb_push16(c, 0x18C0u);
    bb_call(c, 0x18u);
    /* 18C0  CB 40        bit 0,b */
    c->pc = 0x18C0u;
    bb_bit(c, 0u, c->b, c->b);
    /* 18C2  20 05        jr nz,18C9 */
    c->pc = 0x18C2u;
    if (!(c->f & BB_F_Z)) goto L18C9;
    /* 18C4  CD 31 04     call 0431 */
    c->pc = 0x18C4u;
    bb_push16(c, 0x18C7u);
    bb_call(c, 0x0431u);
    /* 18C7  18 03        jr 18CC */
    c->pc = 0x18C7u;
    goto L18CC;
L18C9:
    /* 18C9  CD 27 04     call 0427 */
    c->pc = 0x18C9u;
    bb_push16(c, 0x18CCu);
    bb_call(c, 0x0427u);
L18CC:
    /* 18CC  10 EF        djnz 18BD */
    c->pc = 0x18CCu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L18BD;
    /* 18CE  C9           ret */
    c->pc = 0x18CEu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_18CF(bb_cpu *c)
{
    /* 18CF  06 07        ld b,07 */
    c->pc = 0x18CFu;
    c->b = 0x07u;
    /* 18D1  21 21 ED     ld hl,ED21 */
    c->pc = 0x18D1u;
    bb_set_hl(c, 0xED21u);
L18D4:
    /* 18D4  CB 46        bit 0,(hl) */
    c->pc = 0x18D4u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 18D6  28 08        jr z,18E0 */
    c->pc = 0x18D6u;
    if ((c->f & BB_F_Z)) goto L18E0;
    /* 18D8  36 10        ld (hl),10 */
    c->pc = 0x18D8u;
    WR8(bb_get_hl(c), 0x10u);
    /* 18DA  23           inc hl */
    c->pc = 0x18DAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 18DB  23           inc hl */
    c->pc = 0x18DBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 18DC  23           inc hl */
    c->pc = 0x18DCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 18DD  77           ld (hl),a */
    c->pc = 0x18DDu;
    WR8(bb_get_hl(c), c->a);
    /* 18DE  18 03        jr 18E3 */
    c->pc = 0x18DEu;
    goto L18E3;
L18E0:
    /* 18E0  23           inc hl */
    c->pc = 0x18E0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 18E1  23           inc hl */
    c->pc = 0x18E1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 18E2  23           inc hl */
    c->pc = 0x18E2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
L18E3:
    /* 18E3  23           inc hl */
    c->pc = 0x18E3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 18E4  10 EE        djnz 18D4 */
    c->pc = 0x18E4u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L18D4;
    /* 18E6  C9           ret */
    c->pc = 0x18E6u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_18E7(bb_cpu *c)
{
    /* 18E7  AF           xor a,a */
    c->pc = 0x18E7u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 18E8  32 C4 E5     ld (E5C4),a */
    c->pc = 0x18E8u;
    WR8(0xE5C4u, c->a);
    /* 18EB  C3 00 17     jp 1700 */
    c->pc = 0x18EBu;
    bb_call(c, 0x1700u);
    return;
}


void m_sub_18EE(bb_cpu *c)
{
L18EE:
    /* 18EE  3A C4 E5     ld a,(E5C4) */
    c->pc = 0x18EEu;
    c->a = RD8(0xE5C4u);
    /* 18F1  FE 20        cp a,20 */
    c->pc = 0x18F1u;
    bb_cp8(c, c->a, 0x20u);
    /* 18F3  C8           ret z */
    c->pc = 0x18F3u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 18F4  CD 42 19     call 1942 */
    c->pc = 0x18F4u;
    bb_push16(c, 0x18F7u);
    bb_call(c, 0x1942u);
    /* 18F7  CD 58 19     call 1958 */
    c->pc = 0x18F7u;
    bb_push16(c, 0x18FAu);
    bb_call(c, 0x1958u);
    /* 18FA  CD 65 60     call 6065 */
    c->pc = 0x18FAu;
    bb_push16(c, 0x18FDu);
    bb_call(c, 0x6065u);
    /* 18FD  CD 9C 19     call 199C */
    c->pc = 0x18FDu;
    bb_push16(c, 0x1900u);
    bb_call(c, 0x199Cu);
    /* 1900  CD 93 1A     call 1A93 */
    c->pc = 0x1900u;
    bb_push16(c, 0x1903u);
    bb_call(c, 0x1A93u);
    /* 1903  21 C4 E5     ld hl,E5C4 */
    c->pc = 0x1903u;
    bb_set_hl(c, 0xE5C4u);
    /* 1906  34           inc (hl) */
    c->pc = 0x1906u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 1907  7E           ld a,(hl) */
    c->pc = 0x1907u;
    c->a = RD8(bb_get_hl(c));
    /* 1908  FE 20        cp a,20 */
    c->pc = 0x1908u;
    bb_cp8(c, c->a, 0x20u);
    /* 190A  20 16        jr nz,1922 */
    c->pc = 0x190Au;
    if (!(c->f & BB_F_Z)) goto L1922;
    /* 190C  3E 1E        ld a,1E */
    c->pc = 0x190Cu;
    c->a = 0x1Eu;
    /* 190E  32 C4 E5     ld (E5C4),a */
    c->pc = 0x190Eu;
    WR8(0xE5C4u, c->a);
    /* 1911  CD 99 1A     call 1A99 */
    c->pc = 0x1911u;
    bb_push16(c, 0x1914u);
    bb_call(c, 0x1A99u);
    /* 1914  3E 1F        ld a,1F */
    c->pc = 0x1914u;
    c->a = 0x1Fu;
    /* 1916  32 C4 E5     ld (E5C4),a */
    c->pc = 0x1916u;
    WR8(0xE5C4u, c->a);
    /* 1919  CD 99 1A     call 1A99 */
    c->pc = 0x1919u;
    bb_push16(c, 0x191Cu);
    bb_call(c, 0x1A99u);
    /* 191C  21 C4 E5     ld hl,E5C4 */
    c->pc = 0x191Cu;
    bb_set_hl(c, 0xE5C4u);
    /* 191F  36 20        ld (hl),20 */
    c->pc = 0x191Fu;
    WR8(bb_get_hl(c), 0x20u);
    /* 1921  C9           ret */
    c->pc = 0x1921u;
    c->pc = bb_pop16(c);
    return;
L1922:
    /* 1922  3A C3 E5     ld a,(E5C3) */
    c->pc = 0x1922u;
    c->a = RD8(0xE5C3u);
    /* 1925  A7           and a,a */
    c->pc = 0x1925u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1926  28 C6        jr z,18EE */
    c->pc = 0x1926u;
    if ((c->f & BB_F_Z)) goto L18EE;
    /* 1928  C9           ret */
    c->pc = 0x1928u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1929(bb_cpu *c)
{
    /* 1929  3A 4B E6     ld a,(E64B) */
    c->pc = 0x1929u;
    c->a = RD8(0xE64Bu);
    /* 192C  F5           push af */
    c->pc = 0x192Cu;
    bb_push16(c, bb_get_af(c));
    /* 192D  06 05        ld b,05 */
    c->pc = 0x192Du;
    c->b = 0x05u;
    /* 192F  CD B1 0D     call 0DB1 */
    c->pc = 0x192Fu;
    bb_push16(c, 0x1932u);
    bb_call(c, 0x0DB1u);
    /* 1932  11 04 02     ld de,0204 */
    c->pc = 0x1932u;
    bb_set_de(c, 0x0204u);
    /* 1935  19           add hl,de */
    c->pc = 0x1935u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 1936  C1           pop bc */
    c->pc = 0x1936u;
    bb_set_bc(c, bb_pop16(c));
    /* 1937  3E 3C        ld a,3C */
    c->pc = 0x1937u;
    c->a = 0x3Cu;
    /* 1939  CB 40        bit 0,b */
    c->pc = 0x1939u;
    bb_bit(c, 0u, c->b, c->b);
    /* 193B  20 02        jr nz,193F */
    c->pc = 0x193Bu;
    if (!(c->f & BB_F_Z)) goto L193F;
    /* 193D  3E 38        ld a,38 */
    c->pc = 0x193Du;
    c->a = 0x38u;
L193F:
    /* 193F  B4           or a,h */
    c->pc = 0x193Fu;
    c->a = bb_or8(c, c->a, c->h);
    /* 1940  67           ld h,a */
    c->pc = 0x1940u;
    c->h = c->a;
    /* 1941  C9           ret */
    c->pc = 0x1941u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1942(bb_cpu *c)
{
    /* 1942  3A C4 E5     ld a,(E5C4) */
    c->pc = 0x1942u;
    c->a = RD8(0xE5C4u);
    /* 1945  87           add a,a */
    c->pc = 0x1945u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 1946  21 00 CD     ld hl,CD00 */
    c->pc = 0x1946u;
    bb_set_hl(c, 0xCD00u);
    /* 1949  06 20        ld b,20 */
    c->pc = 0x1949u;
    c->b = 0x20u;
L194B:
    /* 194B  CD 89 0D     call 0D89 */
    c->pc = 0x194Bu;
    bb_push16(c, 0x194Eu);
    bb_call(c, 0x0D89u);
    /* 194E  36 00        ld (hl),00 */
    c->pc = 0x194Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 1950  23           inc hl */
    c->pc = 0x1950u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1951  36 00        ld (hl),00 */
    c->pc = 0x1951u;
    WR8(bb_get_hl(c), 0x00u);
    /* 1953  3E 3F        ld a,3F */
    c->pc = 0x1953u;
    c->a = 0x3Fu;
    /* 1955  10 F4        djnz 194B */
    c->pc = 0x1955u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L194B;
    /* 1957  C9           ret */
    c->pc = 0x1957u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1958(bb_cpu *c)
{
    /* 1958  3A C4 E5     ld a,(E5C4) */
    c->pc = 0x1958u;
    c->a = RD8(0xE5C4u);
    /* 195B  F5           push af */
    c->pc = 0x195Bu;
    bb_push16(c, bb_get_af(c));
    /* 195C  06 10        ld b,10 */
    c->pc = 0x195Cu;
    c->b = 0x10u;
    /* 195E  CD B1 0D     call 0DB1 */
    c->pc = 0x195Eu;
    bb_push16(c, 0x1961u);
    bb_call(c, 0x0DB1u);
    /* 1961  11 98 E3     ld de,E398 */
    c->pc = 0x1961u;
    bb_set_de(c, 0xE398u);
    /* 1964  19           add hl,de */
    c->pc = 0x1964u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 1965  F1           pop af */
    c->pc = 0x1965u;
    bb_set_af(c, bb_pop16(c));
    /* 1966  87           add a,a */
    c->pc = 0x1966u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 1967  5F           ld e,a */
    c->pc = 0x1967u;
    c->e = c->a;
    /* 1968  16 00        ld d,00 */
    c->pc = 0x1968u;
    c->d = 0x00u;
    /* 196A  FD 21 00 CD  ld iy,CD00 */
    c->pc = 0x196Au;
    c->iy = 0xCD00u;
    /* 196E  FD 19        add iy,de */
    c->pc = 0x196Eu;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 1970  06 10        ld b,10 */
    c->pc = 0x1970u;
    c->b = 0x10u;
L1972:
    /* 1972  C5           push bc */
    c->pc = 0x1972u;
    bb_push16(c, bb_get_bc(c));
    /* 1973  06 02        ld b,02 */
    c->pc = 0x1973u;
    c->b = 0x02u;
    /* 1975  7E           ld a,(hl) */
    c->pc = 0x1975u;
    c->a = RD8(bb_get_hl(c));
L1976:
    /* 1976  4F           ld c,a */
    c->pc = 0x1976u;
    c->c = c->a;
    /* 1977  E6 F0        and a,F0 */
    c->pc = 0x1977u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 1979  79           ld a,c */
    c->pc = 0x1979u;
    c->a = c->c;
    /* 197A  20 11        jr nz,198D */
    c->pc = 0x197Au;
    if (!(c->f & BB_F_Z)) goto L198D;
    /* 197C  08           ex af,af' */
    c->pc = 0x197Cu;
    bb_ex_af(c);
    /* 197D  D9           exx */
    c->pc = 0x197Du;
    bb_exx(c);
    /* 197E  CD 29 19     call 1929 */
    c->pc = 0x197Eu;
    bb_push16(c, 0x1981u);
    bb_call(c, 0x1929u);
    /* 1981  23           inc hl */
    c->pc = 0x1981u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1982  23           inc hl */
    c->pc = 0x1982u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1983  23           inc hl */
    c->pc = 0x1983u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1984  23           inc hl */
    c->pc = 0x1984u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1985  FD 75 00     ld (iy+00),l */
    c->pc = 0x1985u;
    WR8(bb_index16(c->iy, 0), c->l);
    /* 1988  FD 74 01     ld (iy+01),h */
    c->pc = 0x1988u;
    WR8(bb_index16(c->iy, 1), c->h);
    /* 198B  D9           exx */
    c->pc = 0x198Bu;
    bb_exx(c);
    /* 198C  08           ex af,af' */
    c->pc = 0x198Cu;
    bb_ex_af(c);
L198D:
    /* 198D  CD 6D 0D     call 0D6D */
    c->pc = 0x198Du;
    bb_push16(c, 0x1990u);
    bb_call(c, 0x0D6Du);
    /* 1990  11 40 00     ld de,0040 */
    c->pc = 0x1990u;
    bb_set_de(c, 0x0040u);
    /* 1993  FD 19        add iy,de */
    c->pc = 0x1993u;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 1995  10 DF        djnz 1976 */
    c->pc = 0x1995u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1976;
    /* 1997  23           inc hl */
    c->pc = 0x1997u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1998  C1           pop bc */
    c->pc = 0x1998u;
    bb_set_bc(c, bb_pop16(c));
    /* 1999  10 D7        djnz 1972 */
    c->pc = 0x1999u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1972;
    /* 199B  C9           ret */
    c->pc = 0x199Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_199C(bb_cpu *c)
{
    /* 199C  3A C4 E5     ld a,(E5C4) */
    c->pc = 0x199Cu;
    c->a = RD8(0xE5C4u);
    /* 199F  87           add a,a */
    c->pc = 0x199Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 19A0  5F           ld e,a */
    c->pc = 0x19A0u;
    c->e = c->a;
    /* 19A1  16 00        ld d,00 */
    c->pc = 0x19A1u;
    c->d = 0x00u;
    /* 19A3  FD 21 00 CD  ld iy,CD00 */
    c->pc = 0x19A3u;
    c->iy = 0xCD00u;
    /* 19A7  FD 19        add iy,de */
    c->pc = 0x19A7u;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 19A9  CD 29 19     call 1929 */
    c->pc = 0x19A9u;
    bb_push16(c, 0x19ACu);
    bb_call(c, 0x1929u);
    /* 19AC  23           inc hl */
    c->pc = 0x19ACu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19AD  23           inc hl */
    c->pc = 0x19ADu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19AE  23           inc hl */
    c->pc = 0x19AEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19AF  23           inc hl */
    c->pc = 0x19AFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 19B0  3A 4B E6     ld a,(E64B) */
    c->pc = 0x19B0u;
    c->a = RD8(0xE64Bu);
    /* 19B3  0E 3C        ld c,3C */
    c->pc = 0x19B3u;
    c->c = 0x3Cu;
    /* 19B5  CB 47        bit 0,a */
    c->pc = 0x19B5u;
    bb_bit(c, 0u, c->a, c->a);
    /* 19B7  20 02        jr nz,19BB */
    c->pc = 0x19B7u;
    if (!(c->f & BB_F_Z)) goto L19BB;
    /* 19B9  0E 38        ld c,38 */
    c->pc = 0x19B9u;
    c->c = 0x38u;
L19BB:
    /* 19BB  06 20        ld b,20 */
    c->pc = 0x19BBu;
    c->b = 0x20u;
L19BD:
    /* 19BD  FD 7E 00     ld a,(iy+00) */
    c->pc = 0x19BDu;
    c->a = RD8(bb_index16(c->iy, 0));
    /* 19C0  FD B6 01     or a,(iy+01) */
    c->pc = 0x19C0u;
    c->a = bb_or8(c, c->a, RD8(bb_index16(c->iy, 1)));
    /* 19C3  C2 6D 1A     jp nz,1A6D */
    c->pc = 0x19C3u;
    if (!(c->f & BB_F_Z)) goto L1A6D;
    /* 19C6  FD 7E FE     ld a,(iy-02) */
    c->pc = 0x19C6u;
    c->a = RD8(bb_index16(c->iy, -2));
    /* 19C9  BD           cp a,l */
    c->pc = 0x19C9u;
    bb_cp8(c, c->a, c->l);
    /* 19CA  20 1C        jr nz,19E8 */
    c->pc = 0x19CAu;
    if (!(c->f & BB_F_Z)) goto L19E8;
    /* 19CC  FD 7E FF     ld a,(iy-01) */
    c->pc = 0x19CCu;
    c->a = RD8(bb_index16(c->iy, -1));
    /* 19CF  BC           cp a,h */
    c->pc = 0x19CFu;
    bb_cp8(c, c->a, c->h);
    /* 19D0  20 16        jr nz,19E8 */
    c->pc = 0x19D0u;
    if (!(c->f & BB_F_Z)) goto L19E8;
    /* 19D2  FD 7E C0     ld a,(iy-40) */
    c->pc = 0x19D2u;
    c->a = RD8(bb_index16(c->iy, -64));
    /* 19D5  BD           cp a,l */
    c->pc = 0x19D5u;
    bb_cp8(c, c->a, c->l);
    /* 19D6  20 10        jr nz,19E8 */
    c->pc = 0x19D6u;
    if (!(c->f & BB_F_Z)) goto L19E8;
    /* 19D8  FD 7E C1     ld a,(iy-3F) */
    c->pc = 0x19D8u;
    c->a = RD8(bb_index16(c->iy, -63));
    /* 19DB  BC           cp a,h */
    c->pc = 0x19DBu;
    bb_cp8(c, c->a, c->h);
    /* 19DC  20 0A        jr nz,19E8 */
    c->pc = 0x19DCu;
    if (!(c->f & BB_F_Z)) goto L19E8;
    /* 19DE  FD 36 00 F0  ld (iy+00),F0 */
    c->pc = 0x19DEu;
    WR8(bb_index16(c->iy, 0), 0xF0u);
    /* 19E2  FD 71 01     ld (iy+01),c */
    c->pc = 0x19E2u;
    WR8(bb_index16(c->iy, 1), c->c);
    /* 19E5  C3 6D 1A     jp 1A6D */
    c->pc = 0x19E5u;
    goto L1A6D;
L19E8:
    /* 19E8  FD 7E C0     ld a,(iy-40) */
    c->pc = 0x19E8u;
    c->a = RD8(bb_index16(c->iy, -64));
    /* 19EB  BD           cp a,l */
    c->pc = 0x19EBu;
    bb_cp8(c, c->a, c->l);
    /* 19EC  20 1B        jr nz,1A09 */
    c->pc = 0x19ECu;
    if (!(c->f & BB_F_Z)) goto L1A09;
    /* 19EE  FD 7E C1     ld a,(iy-3F) */
    c->pc = 0x19EEu;
    c->a = RD8(bb_index16(c->iy, -63));
    /* 19F1  BC           cp a,h */
    c->pc = 0x19F1u;
    bb_cp8(c, c->a, c->h);
    /* 19F2  20 15        jr nz,1A09 */
    c->pc = 0x19F2u;
    if (!(c->f & BB_F_Z)) goto L1A09;
    /* 19F4  FD 7E BE     ld a,(iy-42) */
    c->pc = 0x19F4u;
    c->a = RD8(bb_index16(c->iy, -66));
    /* 19F7  BD           cp a,l */
    c->pc = 0x19F7u;
    bb_cp8(c, c->a, c->l);
    /* 19F8  28 0F        jr z,1A09 */
    c->pc = 0x19F8u;
    if ((c->f & BB_F_Z)) goto L1A09;
    /* 19FA  FD 7E BF     ld a,(iy-41) */
    c->pc = 0x19FAu;
    c->a = RD8(bb_index16(c->iy, -65));
    /* 19FD  BC           cp a,h */
    c->pc = 0x19FDu;
    bb_cp8(c, c->a, c->h);
    /* 19FE  28 09        jr z,1A09 */
    c->pc = 0x19FEu;
    if ((c->f & BB_F_Z)) goto L1A09;
    /* 1A00  FD 36 00 F1  ld (iy+00),F1 */
    c->pc = 0x1A00u;
    WR8(bb_index16(c->iy, 0), 0xF1u);
    /* 1A04  FD 71 01     ld (iy+01),c */
    c->pc = 0x1A04u;
    WR8(bb_index16(c->iy, 1), c->c);
    /* 1A07  18 64        jr 1A6D */
    c->pc = 0x1A07u;
    goto L1A6D;
L1A09:
    /* 1A09  FD 7E FE     ld a,(iy-02) */
    c->pc = 0x1A09u;
    c->a = RD8(bb_index16(c->iy, -2));
    /* 1A0C  BD           cp a,l */
    c->pc = 0x1A0Cu;
    bb_cp8(c, c->a, c->l);
    /* 1A0D  20 1B        jr nz,1A2A */
    c->pc = 0x1A0Du;
    if (!(c->f & BB_F_Z)) goto L1A2A;
    /* 1A0F  FD 7E FF     ld a,(iy-01) */
    c->pc = 0x1A0Fu;
    c->a = RD8(bb_index16(c->iy, -1));
    /* 1A12  BC           cp a,h */
    c->pc = 0x1A12u;
    bb_cp8(c, c->a, c->h);
    /* 1A13  20 15        jr nz,1A2A */
    c->pc = 0x1A13u;
    if (!(c->f & BB_F_Z)) goto L1A2A;
    /* 1A15  FD 7E BE     ld a,(iy-42) */
    c->pc = 0x1A15u;
    c->a = RD8(bb_index16(c->iy, -66));
    /* 1A18  BD           cp a,l */
    c->pc = 0x1A18u;
    bb_cp8(c, c->a, c->l);
    /* 1A19  20 0F        jr nz,1A2A */
    c->pc = 0x1A19u;
    if (!(c->f & BB_F_Z)) goto L1A2A;
    /* 1A1B  FD 7E BF     ld a,(iy-41) */
    c->pc = 0x1A1Bu;
    c->a = RD8(bb_index16(c->iy, -65));
    /* 1A1E  BC           cp a,h */
    c->pc = 0x1A1Eu;
    bb_cp8(c, c->a, c->h);
    /* 1A1F  20 09        jr nz,1A2A */
    c->pc = 0x1A1Fu;
    if (!(c->f & BB_F_Z)) goto L1A2A;
    /* 1A21  FD 36 00 F2  ld (iy+00),F2 */
    c->pc = 0x1A21u;
    WR8(bb_index16(c->iy, 0), 0xF2u);
    /* 1A25  FD 71 01     ld (iy+01),c */
    c->pc = 0x1A25u;
    WR8(bb_index16(c->iy, 1), c->c);
    /* 1A28  18 43        jr 1A6D */
    c->pc = 0x1A28u;
    goto L1A6D;
L1A2A:
    /* 1A2A  FD 7E BE     ld a,(iy-42) */
    c->pc = 0x1A2Au;
    c->a = RD8(bb_index16(c->iy, -66));
    /* 1A2D  BD           cp a,l */
    c->pc = 0x1A2Du;
    bb_cp8(c, c->a, c->l);
    /* 1A2E  20 15        jr nz,1A45 */
    c->pc = 0x1A2Eu;
    if (!(c->f & BB_F_Z)) goto L1A45;
    /* 1A30  FD 7E BF     ld a,(iy-41) */
    c->pc = 0x1A30u;
    c->a = RD8(bb_index16(c->iy, -65));
    /* 1A33  BC           cp a,h */
    c->pc = 0x1A33u;
    bb_cp8(c, c->a, c->h);
    /* 1A34  20 0F        jr nz,1A45 */
    c->pc = 0x1A34u;
    if (!(c->f & BB_F_Z)) goto L1A45;
    /* 1A36  FD 7E C1     ld a,(iy-3F) */
    c->pc = 0x1A36u;
    c->a = RD8(bb_index16(c->iy, -63));
    /* 1A39  BC           cp a,h */
    c->pc = 0x1A39u;
    bb_cp8(c, c->a, c->h);
    /* 1A3A  28 09        jr z,1A45 */
    c->pc = 0x1A3Au;
    if ((c->f & BB_F_Z)) goto L1A45;
    /* 1A3C  FD 36 00 F3  ld (iy+00),F3 */
    c->pc = 0x1A3Cu;
    WR8(bb_index16(c->iy, 0), 0xF3u);
    /* 1A40  FD 71 01     ld (iy+01),c */
    c->pc = 0x1A40u;
    WR8(bb_index16(c->iy, 1), c->c);
    /* 1A43  18 28        jr 1A6D */
    c->pc = 0x1A43u;
    goto L1A6D;
L1A45:
    /* 1A45  FD 7E C0     ld a,(iy-40) */
    c->pc = 0x1A45u;
    c->a = RD8(bb_index16(c->iy, -64));
    /* 1A48  BD           cp a,l */
    c->pc = 0x1A48u;
    bb_cp8(c, c->a, c->l);
    /* 1A49  20 0F        jr nz,1A5A */
    c->pc = 0x1A49u;
    if (!(c->f & BB_F_Z)) goto L1A5A;
    /* 1A4B  FD 7E C1     ld a,(iy-3F) */
    c->pc = 0x1A4Bu;
    c->a = RD8(bb_index16(c->iy, -63));
    /* 1A4E  BC           cp a,h */
    c->pc = 0x1A4Eu;
    bb_cp8(c, c->a, c->h);
    /* 1A4F  20 09        jr nz,1A5A */
    c->pc = 0x1A4Fu;
    if (!(c->f & BB_F_Z)) goto L1A5A;
    /* 1A51  FD 36 00 F4  ld (iy+00),F4 */
    c->pc = 0x1A51u;
    WR8(bb_index16(c->iy, 0), 0xF4u);
    /* 1A55  FD 71 01     ld (iy+01),c */
    c->pc = 0x1A55u;
    WR8(bb_index16(c->iy, 1), c->c);
    /* 1A58  18 13        jr 1A6D */
    c->pc = 0x1A58u;
    goto L1A6D;
L1A5A:
    /* 1A5A  FD 7E FE     ld a,(iy-02) */
    c->pc = 0x1A5Au;
    c->a = RD8(bb_index16(c->iy, -2));
    /* 1A5D  BD           cp a,l */
    c->pc = 0x1A5Du;
    bb_cp8(c, c->a, c->l);
    /* 1A5E  20 0D        jr nz,1A6D */
    c->pc = 0x1A5Eu;
    if (!(c->f & BB_F_Z)) goto L1A6D;
    /* 1A60  FD 7E FF     ld a,(iy-01) */
    c->pc = 0x1A60u;
    c->a = RD8(bb_index16(c->iy, -1));
    /* 1A63  BC           cp a,h */
    c->pc = 0x1A63u;
    bb_cp8(c, c->a, c->h);
    /* 1A64  20 07        jr nz,1A6D */
    c->pc = 0x1A64u;
    if (!(c->f & BB_F_Z)) goto L1A6D;
    /* 1A66  FD 36 00 F5  ld (iy+00),F5 */
    c->pc = 0x1A66u;
    WR8(bb_index16(c->iy, 0), 0xF5u);
    /* 1A6A  FD 71 01     ld (iy+01),c */
    c->pc = 0x1A6Au;
    WR8(bb_index16(c->iy, 1), c->c);
L1A6D:
    /* 1A6D  11 40 00     ld de,0040 */
    c->pc = 0x1A6Du;
    bb_set_de(c, 0x0040u);
    /* 1A70  FD 19        add iy,de */
    c->pc = 0x1A70u;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 1A72  05           dec b */
    c->pc = 0x1A72u;
    c->b = bb_dec8(c, c->b);
    /* 1A73  C2 BD 19     jp nz,19BD */
    c->pc = 0x1A73u;
    if (!(c->f & BB_F_Z)) goto L19BD;
    /* 1A76  3A C4 E5     ld a,(E5C4) */
    c->pc = 0x1A76u;
    c->a = RD8(0xE5C4u);
    /* 1A79  A7           and a,a */
    c->pc = 0x1A79u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1A7A  C0           ret nz */
    c->pc = 0x1A7Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1A7B  3A 9B E5     ld a,(E59B) */
    c->pc = 0x1A7Bu;
    c->a = RD8(0xE59Bu);
    /* 1A7E  CB 7F        bit 7,a */
    c->pc = 0x1A7Eu;
    bb_bit(c, 7u, c->a, c->a);
    /* 1A80  20 05        jr nz,1A87 */
    c->pc = 0x1A80u;
    if (!(c->f & BB_F_Z)) goto L1A87;
    /* 1A82  21 40 CF     ld hl,CF40 */
    c->pc = 0x1A82u;
    bb_set_hl(c, 0xCF40u);
    /* 1A85  36 F4        ld (hl),F4 */
    c->pc = 0x1A85u;
    WR8(bb_get_hl(c), 0xF4u);
L1A87:
    /* 1A87  3A 9B E5     ld a,(E59B) */
    c->pc = 0x1A87u;
    c->a = RD8(0xE59Bu);
    /* 1A8A  CB 6F        bit 5,a */
    c->pc = 0x1A8Au;
    bb_bit(c, 5u, c->a, c->a);
    /* 1A8C  C0           ret nz */
    c->pc = 0x1A8Cu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1A8D  21 C0 D1     ld hl,D1C0 */
    c->pc = 0x1A8Du;
    bb_set_hl(c, 0xD1C0u);
    /* 1A90  36 F4        ld (hl),F4 */
    c->pc = 0x1A90u;
    WR8(bb_get_hl(c), 0xF4u);
    /* 1A92  C9           ret */
    c->pc = 0x1A92u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1A18(bb_cpu *c)
{
    /* 1A18  BD           cp a,l */
    c->pc = 0x1A18u;
    bb_cp8(c, c->a, c->l);
    /* 1A19  20 0F        jr nz,1A2A */
    c->pc = 0x1A19u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x1A2Au);
        return;
    }
}

