/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  12
 * FUNCTIONS: 20 (direct 20, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_20C1(bb_cpu *c)
{
    /* 20C1  3E 05        ld a,05 */
    c->pc = 0x20C1u;
    c->a = 0x05u;
    /* 20C3  DF           rst 18h */
    c->pc = 0x20C3u;
    bb_push16(c, 0x20C4u);
    bb_call(c, 0x18u);
    /* 20C4  21 DB E5     ld hl,E5DB */
    c->pc = 0x20C4u;
    bb_set_hl(c, 0xE5DBu);
    /* 20C7  36 00        ld (hl),00 */
    c->pc = 0x20C7u;
    WR8(bb_get_hl(c), 0x00u);
    /* 20C9  3E 0B        ld a,0B */
    c->pc = 0x20C9u;
    c->a = 0x0Bu;
    /* 20CB  32 00 FA     ld (FA00),a */
    c->pc = 0x20CBu;
    WR8(0xFA00u, c->a);
    /* 20CE  21 0D 21     ld hl,210D */
    c->pc = 0x20CEu;
    bb_set_hl(c, 0x210Du);
    /* 20D1  11 20 D8     ld de,D820 */
    c->pc = 0x20D1u;
    bb_set_de(c, 0xD820u);
    /* 20D4  0E 00        ld c,00 */
    c->pc = 0x20D4u;
    c->c = 0x00u;
    /* 20D6  CD 9A 0E     call 0E9A */
    c->pc = 0x20D6u;
    bb_push16(c, 0x20D9u);
    bb_call(c, 0x0E9Au);
    /* 20D9  3E C8        ld a,C8 */
    c->pc = 0x20D9u;
    c->a = 0xC8u;
    /* 20DB  DF           rst 18h */
    c->pc = 0x20DBu;
    bb_push16(c, 0x20DCu);
    bb_call(c, 0x18u);
    /* 20DC  3E 00        ld a,00 */
    c->pc = 0x20DCu;
    c->a = 0x00u;
    /* 20DE  32 00 FA     ld (FA00),a */
    c->pc = 0x20DEu;
    WR8(0xFA00u, c->a);
    /* 20E1  21 91 E3     ld hl,E391 */
    c->pc = 0x20E1u;
    bb_set_hl(c, 0xE391u);
    /* 20E4  36 00        ld (hl),00 */
    c->pc = 0x20E4u;
    WR8(bb_get_hl(c), 0x00u);
    /* 20E6  3E 0A        ld a,0A */
    c->pc = 0x20E6u;
    c->a = 0x0Au;
    /* 20E8  DF           rst 18h */
    c->pc = 0x20E8u;
    bb_push16(c, 0x20E9u);
    bb_call(c, 0x18u);
    /* 20E9  21 81 E3     ld hl,E381 */
    c->pc = 0x20E9u;
    bb_set_hl(c, 0xE381u);
    /* 20EC  01 10 00     ld bc,0010 */
    c->pc = 0x20ECu;
    bb_set_bc(c, 0x0010u);
    /* 20EF  CD 50 0D     call 0D50 */
    c->pc = 0x20EFu;
    bb_push16(c, 0x20F2u);
    bb_call(c, 0x0D50u);
    /* 20F2  21 03 FA     ld hl,FA03 */
    c->pc = 0x20F2u;
    bb_set_hl(c, 0xFA03u);
    /* 20F5  36 FF        ld (hl),FF */
    c->pc = 0x20F5u;
    WR8(bb_get_hl(c), 0xFFu);
    /* 20F7  21 03 FA     ld hl,FA03 */
    c->pc = 0x20F7u;
    bb_set_hl(c, 0xFA03u);
    /* 20FA  36 00        ld (hl),00 */
    c->pc = 0x20FAu;
    WR8(bb_get_hl(c), 0x00u);
    /* 20FC  3E 0A        ld a,0A */
    c->pc = 0x20FCu;
    c->a = 0x0Au;
    /* 20FE  DF           rst 18h */
    c->pc = 0x20FEu;
    bb_push16(c, 0x20FFu);
    bb_call(c, 0x18u);
    /* 20FF  3E EF        ld a,EF */
    c->pc = 0x20FFu;
    c->a = 0xEFu;
    /* 2101  32 00 FA     ld (FA00),a */
    c->pc = 0x2101u;
    WR8(0xFA00u, c->a);
    /* 2104  3E 0A        ld a,0A */
    c->pc = 0x2104u;
    c->a = 0x0Au;
    /* 2106  DF           rst 18h */
    c->pc = 0x2106u;
    bb_push16(c, 0x2107u);
    bb_call(c, 0x18u);
    /* 2107  3E 00        ld a,00 */
    c->pc = 0x2107u;
    c->a = 0x00u;
    /* 2109  32 00 FA     ld (FA00),a */
    c->pc = 0x2109u;
    WR8(0xFA00u, c->a);
    /* 210C  C9           ret */
    c->pc = 0x210Cu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_2102(bb_cpu *c)
{
L0A3E:
    /* 0A3E  00           nop */
    c->pc = 0x0A3Eu;
    (void)0;
    /* 0A3F  C3 27 04     jp 0427 */
    c->pc = 0x0A3Fu;
    bb_call(c, 0x0427u);
    return;
    /* 2102  00           nop */
    c->pc = 0x2102u;
    (void)0;
    /* 2103  FA 3E 0A     jp m,0A3E */
    c->pc = 0x2103u;
    if ((c->f & BB_F_S)) goto L0A3E;
    /* 2106  DF           rst 18h */
    c->pc = 0x2106u;
    bb_push16(c, 0x2107u);
    bb_call(c, 0x18u);
    /* 2107  3E 00        ld a,00 */
    c->pc = 0x2107u;
    c->a = 0x00u;
    /* 2109  32 00 FA     ld (FA00),a */
    c->pc = 0x2109u;
    WR8(0xFA00u, c->a);
    /* 210C  C9           ret */
    c->pc = 0x210Cu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_2104(bb_cpu *c)
{
    /* 2104  3E 0A        ld a,0A */
    c->pc = 0x2104u;
    c->a = 0x0Au;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x2104u, "control falls off the recovered function");
    return;
}


void m_sub_2117(bb_cpu *c)
{
    /* 2117  3A 66 E3     ld a,(E366) */
    c->pc = 0x2117u;
    c->a = RD8(0xE366u);
    /* 211A  FD 21 7A DC  ld iy,DC7A */
    c->pc = 0x211Au;
    c->iy = 0xDC7Au;
    /* 211E  CD C2 0F     call 0FC2 */
    c->pc = 0x211Eu;
    bb_push16(c, 0x2121u);
    bb_call(c, 0x0FC2u);
    /* 2121  21 2C 21     ld hl,212C */
    c->pc = 0x2121u;
    bb_set_hl(c, 0x212Cu);
    /* 2124  11 BA DA     ld de,DABA */
    c->pc = 0x2124u;
    bb_set_de(c, 0xDABAu);
    /* 2127  0E 00        ld c,00 */
    c->pc = 0x2127u;
    c->c = 0x00u;
    /* 2129  C3 9A 0E     jp 0E9A */
    c->pc = 0x2129u;
    bb_call(c, 0x0E9Au);
    return;
}


void m_sub_2133(bb_cpu *c)
{
    /* 2133  21 5B 21     ld hl,215B */
    c->pc = 0x2133u;
    bb_set_hl(c, 0x215Bu);
    /* 2136  11 90 D8     ld de,D890 */
    c->pc = 0x2136u;
    bb_set_de(c, 0xD890u);
    /* 2139  0E 00        ld c,00 */
    c->pc = 0x2139u;
    c->c = 0x00u;
    /* 213B  CD 9A 0E     call 0E9A */
    c->pc = 0x213Bu;
    bb_push16(c, 0x213Eu);
    bb_call(c, 0x0E9Au);
    /* 213E  3A 66 E3     ld a,(E366) */
    c->pc = 0x213Eu;
    c->a = RD8(0xE366u);
    /* 2141  FE 02        cp a,02 */
    c->pc = 0x2141u;
    bb_cp8(c, c->a, 0x02u);
    /* 2143  30 0B        jr nc,2150 */
    c->pc = 0x2143u;
    if (!(c->f & BB_F_C)) goto L2150;
    /* 2145  21 60 21     ld hl,2160 */
    c->pc = 0x2145u;
    bb_set_hl(c, 0x2160u);
    /* 2148  11 94 D6     ld de,D694 */
    c->pc = 0x2148u;
    bb_set_de(c, 0xD694u);
    /* 214B  0E 00        ld c,00 */
    c->pc = 0x214Bu;
    c->c = 0x00u;
    /* 214D  C3 9A 0E     jp 0E9A */
    c->pc = 0x214Du;
    bb_call(c, 0x0E9Au);
    return;
L2150:
    /* 2150  21 75 21     ld hl,2175 */
    c->pc = 0x2150u;
    bb_set_hl(c, 0x2175u);
    /* 2153  11 94 D6     ld de,D694 */
    c->pc = 0x2153u;
    bb_set_de(c, 0xD694u);
    /* 2156  0E 00        ld c,00 */
    c->pc = 0x2156u;
    c->c = 0x00u;
    /* 2158  C3 9A 0E     jp 0E9A */
    c->pc = 0x2158u;
    bb_call(c, 0x0E9Au);
    return;
}


void m_sub_218A(bb_cpu *c)
{
    /* 218A  3A 20 FC     ld a,(FC20) */
    c->pc = 0x218Au;
    c->a = RD8(0xFC20u);
    /* 218D  CB 6F        bit 5,a */
    c->pc = 0x218Du;
    bb_bit(c, 5u, c->a, c->a);
    /* 218F  28 0F        jr z,21A0 */
    c->pc = 0x218Fu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x21A0u);
        return;
    }
    /* 2191  CB 7F        bit 7,a */
    c->pc = 0x2191u;
    bb_bit(c, 7u, c->a, c->a);
    /* 2193  28 0B        jr z,21A0 */
    c->pc = 0x2193u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x21A0u);
        return;
    }
    /* 2195  21 AB 21     ld hl,21AB */
    c->pc = 0x2195u;
    bb_set_hl(c, 0x21ABu);
    /* 2198  11 DE D7     ld de,D7DE */
    c->pc = 0x2198u;
    bb_set_de(c, 0xD7DEu);
    /* 219B  0E 00        ld c,00 */
    c->pc = 0x219Bu;
    c->c = 0x00u;
    /* 219D  C3 9A 0E     jp 0E9A */
    c->pc = 0x219Du;
    bb_call(c, 0x0E9Au);
    return;
}


void m_sub_21A0(bb_cpu *c)
{
    /* 21A0  21 B7 21     ld hl,21B7 */
    c->pc = 0x21A0u;
    bb_set_hl(c, 0x21B7u);
    /* 21A3  11 DE D7     ld de,D7DE */
    c->pc = 0x21A3u;
    bb_set_de(c, 0xD7DEu);
    /* 21A6  0E 00        ld c,00 */
    c->pc = 0x21A6u;
    c->c = 0x00u;
    /* 21A8  C3 9A 0E     jp 0E9A */
    c->pc = 0x21A8u;
    bb_call(c, 0x0E9Au);
    return;
}


void m_sub_21C4(bb_cpu *c)
{
    /* 21C4  3E 03        ld a,03 */
    c->pc = 0x21C4u;
    c->a = 0x03u;
    /* 21C6  CD 6C 02     call 026C */
    c->pc = 0x21C6u;
    bb_push16(c, 0x21C9u);
    bb_call(c, 0x026Cu);
    /* 21C9  CD 00 BE     call BE00 */
    c->pc = 0x21C9u;
    bb_push16(c, 0x21CCu);
    bb_call(c, 0xBE00u);
    /* 21CC  C3 9B 02     jp 029B */
    c->pc = 0x21CCu;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_21C9(bb_cpu *c)
{
    /* 21C9  CD 00 BE     call BE00 */
    c->pc = 0x21C9u;
    bb_push16(c, 0x21CCu);
    bb_call(c, 0xBE00u);
    /* 21CC  C3 9B 02     jp 029B */
    c->pc = 0x21CCu;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_21CF(bb_cpu *c)
{
    /* 21CF  3A 52 E3     ld a,(E352) */
    c->pc = 0x21CFu;
    c->a = RD8(0xE352u);
    /* 21D2  A7           and a,a */
    c->pc = 0x21D2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 21D3  C4 A4 0A     call nz,0AA4 */
    c->pc = 0x21D3u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x21D6u);
        bb_call(c, 0x0AA4u);
    }
    /* 21D6  21 04 D5     ld hl,D504 */
    c->pc = 0x21D6u;
    bb_set_hl(c, 0xD504u);
    /* 21D9  CD FD 03     call 03FD */
    c->pc = 0x21D9u;
    bb_push16(c, 0x21DCu);
    bb_call(c, 0x03FDu);
    /* 21DC  21 06 D5     ld hl,D506 */
    c->pc = 0x21DCu;
    bb_set_hl(c, 0xD506u);
    /* 21DF  CD FD 03     call 03FD */
    c->pc = 0x21DFu;
    bb_push16(c, 0x21E2u);
    bb_call(c, 0x03FDu);
    /* 21E2  21 50 22     ld hl,2250 */
    c->pc = 0x21E2u;
    bb_set_hl(c, 0x2250u);
    /* 21E5  11 04 CD     ld de,CD04 */
    c->pc = 0x21E5u;
    bb_set_de(c, 0xCD04u);
    /* 21E8  0E 00        ld c,00 */
    c->pc = 0x21E8u;
    c->c = 0x00u;
    /* 21EA  CD 9A 0E     call 0E9A */
    c->pc = 0x21EAu;
    bb_push16(c, 0x21EDu);
    bb_call(c, 0x0E9Au);
    /* 21ED  21 50 22     ld hl,2250 */
    c->pc = 0x21EDu;
    bb_set_hl(c, 0x2250u);
    /* 21F0  11 06 CD     ld de,CD06 */
    c->pc = 0x21F0u;
    bb_set_de(c, 0xCD06u);
    /* 21F3  0E 00        ld c,00 */
    c->pc = 0x21F3u;
    c->c = 0x00u;
    /* 21F5  CD 9A 0E     call 0E9A */
    c->pc = 0x21F5u;
    bb_push16(c, 0x21F8u);
    bb_call(c, 0x0E9Au);
    /* 21F8  21 50 22     ld hl,2250 */
    c->pc = 0x21F8u;
    bb_set_hl(c, 0x2250u);
    /* 21FB  11 44 D2     ld de,D244 */
    c->pc = 0x21FBu;
    bb_set_de(c, 0xD244u);
    /* 21FE  0E 00        ld c,00 */
    c->pc = 0x21FEu;
    c->c = 0x00u;
    /* 2200  CD 9A 0E     call 0E9A */
    c->pc = 0x2200u;
    bb_push16(c, 0x2203u);
    bb_call(c, 0x0E9Au);
    /* 2203  21 50 22     ld hl,2250 */
    c->pc = 0x2203u;
    bb_set_hl(c, 0x2250u);
    /* 2206  11 46 D2     ld de,D246 */
    c->pc = 0x2206u;
    bb_set_de(c, 0xD246u);
    /* 2209  0E 00        ld c,00 */
    c->pc = 0x2209u;
    c->c = 0x00u;
    /* 220B  CD 9A 0E     call 0E9A */
    c->pc = 0x220Bu;
    bb_push16(c, 0x220Eu);
    bb_call(c, 0x0E9Au);
    /* 220E  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x220Eu;
    c->a = RD8(0xE5D7u);
    /* 2211  CB 47        bit 0,a */
    c->pc = 0x2211u;
    bb_bit(c, 0u, c->a, c->a);
    /* 2213  28 06        jr z,221B */
    c->pc = 0x2213u;
    if ((c->f & BB_F_Z)) goto L221B;
    /* 2215  3A 4B E6     ld a,(E64B) */
    c->pc = 0x2215u;
    c->a = RD8(0xE64Bu);
    /* 2218  32 44 E6     ld (E644),a */
    c->pc = 0x2218u;
    WR8(0xE644u, c->a);
L221B:
    /* 221B  21 D6 E5     ld hl,E5D6 */
    c->pc = 0x221Bu;
    bb_set_hl(c, 0xE5D6u);
    /* 221E  36 00        ld (hl),00 */
    c->pc = 0x221Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 2220  CD F0 2F     call 2FF0 */
    c->pc = 0x2220u;
    bb_push16(c, 0x2223u);
    bb_call(c, 0x2FF0u);
    /* 2223  CD BC 33     call 33BC */
    c->pc = 0x2223u;
    bb_push16(c, 0x2226u);
    bb_call(c, 0x33BCu);
    /* 2226  21 C6 CE     ld hl,CEC6 */
    c->pc = 0x2226u;
    bb_set_hl(c, 0xCEC6u);
    /* 2229  36 7B        ld (hl),7B */
    c->pc = 0x2229u;
    WR8(bb_get_hl(c), 0x7Bu);
    /* 222B  3A D8 E5     ld a,(E5D8) */
    c->pc = 0x222Bu;
    c->a = RD8(0xE5D8u);
    /* 222E  A7           and a,a */
    c->pc = 0x222Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 222F  28 1D        jr z,224E */
    c->pc = 0x222Fu;
    if ((c->f & BB_F_Z)) goto L224E;
    /* 2231  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x2231u;
    c->a = RD8(0xE5D7u);
    /* 2234  CB 4F        bit 1,a */
    c->pc = 0x2234u;
    bb_bit(c, 1u, c->a, c->a);
    /* 2236  28 06        jr z,223E */
    c->pc = 0x2236u;
    if ((c->f & BB_F_Z)) goto L223E;
    /* 2238  3A 4B E6     ld a,(E64B) */
    c->pc = 0x2238u;
    c->a = RD8(0xE64Bu);
    /* 223B  32 49 E6     ld (E649),a */
    c->pc = 0x223Bu;
    WR8(0xE649u, c->a);
L223E:
    /* 223E  21 D6 E5     ld hl,E5D6 */
    c->pc = 0x223Eu;
    bb_set_hl(c, 0xE5D6u);
    /* 2241  36 01        ld (hl),01 */
    c->pc = 0x2241u;
    WR8(bb_get_hl(c), 0x01u);
    /* 2243  CD F0 2F     call 2FF0 */
    c->pc = 0x2243u;
    bb_push16(c, 0x2246u);
    bb_call(c, 0x2FF0u);
    /* 2246  CD B1 33     call 33B1 */
    c->pc = 0x2246u;
    bb_push16(c, 0x2249u);
    bb_call(c, 0x33B1u);
    /* 2249  21 06 D4     ld hl,D406 */
    c->pc = 0x2249u;
    bb_set_hl(c, 0xD406u);
    /* 224C  36 7B        ld (hl),7B */
    c->pc = 0x224Cu;
    WR8(bb_get_hl(c), 0x7Bu);
L224E:
    /* 224E  E7           rst 20h */
    c->pc = 0x224Eu;
    bb_push16(c, 0x224Fu);
    bb_call(c, 0x20u);
    /* 224F  C9           ret */
    c->pc = 0x224Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_21FC(bb_cpu *c)
{
L000E:
    /* 000E  E1           pop hl */
    c->pc = 0x000Eu;
    bb_set_hl(c, bb_pop16(c));
    /* 000F  C9           ret */
    c->pc = 0x000Fu;
    c->pc = bb_pop16(c);
    return;
    /* 21FC  44           ld b,h */
    c->pc = 0x21FCu;
    c->b = c->h;
    /* 21FD  D2 0E 00     jp nc,000E */
    c->pc = 0x21FDu;
    if (!(c->f & BB_F_C)) goto L000E;
    /* 2200  CD 9A 0E     call 0E9A */
    c->pc = 0x2200u;
    bb_push16(c, 0x2203u);
    bb_call(c, 0x0E9Au);
    /* 2203  21 50 22     ld hl,2250 */
    c->pc = 0x2203u;
    bb_set_hl(c, 0x2250u);
    /* 2206  11 46 D2     ld de,D246 */
    c->pc = 0x2206u;
    bb_set_de(c, 0xD246u);
    /* 2209  0E 00        ld c,00 */
    c->pc = 0x2209u;
    c->c = 0x00u;
    /* 220B  CD 9A 0E     call 0E9A */
    c->pc = 0x220Bu;
    bb_push16(c, 0x220Eu);
    bb_call(c, 0x0E9Au);
    /* 220E  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x220Eu;
    c->a = RD8(0xE5D7u);
    /* 2211  CB 47        bit 0,a */
    c->pc = 0x2211u;
    bb_bit(c, 0u, c->a, c->a);
    /* 2213  28 06        jr z,221B */
    c->pc = 0x2213u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x221Bu);
        return;
    }
}


void m_sub_225C(bb_cpu *c)
{
    /* 225C  ED 5B 0B E6  ld de,(E60B) */
    c->pc = 0x225Cu;
    bb_set_de(c, bb_read16(c, 0xE60Bu));
    /* 2260  13           inc de */
    c->pc = 0x2260u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2261  ED 53 0B E6  ld (E60B),de */
    c->pc = 0x2261u;
    bb_write16(c, 0xE60Bu, bb_get_de(c));
    /* 2265  21 09 03     ld hl,0309 */
    c->pc = 0x2265u;
    bb_set_hl(c, 0x0309u);
    /* 2268  B7           or a,a */
    c->pc = 0x2268u;
    c->a = bb_or8(c, c->a, c->a);
    /* 2269  ED 52        sbc hl,de */
    c->pc = 0x2269u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 226B  20 0A        jr nz,2277 */
    c->pc = 0x226Bu;
    if (!(c->f & BB_F_Z)) goto L2277;
    /* 226D  21 00 00     ld hl,0000 */
    c->pc = 0x226Du;
    bb_set_hl(c, 0x0000u);
    /* 2270  22 0B E6     ld (E60B),hl */
    c->pc = 0x2270u;
    bb_write16(c, 0xE60Bu, bb_get_hl(c));
    /* 2273  21 0A E6     ld hl,E60A */
    c->pc = 0x2273u;
    bb_set_hl(c, 0xE60Au);
    /* 2276  34           inc (hl) */
    c->pc = 0x2276u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L2277:
    /* 2277  21 DA E5     ld hl,E5DA */
    c->pc = 0x2277u;
    bb_set_hl(c, 0xE5DAu);
    /* 227A  34           inc (hl) */
    c->pc = 0x227Au;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 227B  C9           ret */
    c->pc = 0x227Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_227C(bb_cpu *c)
{
    /* 227C  3A D1 E5     ld a,(E5D1) */
    c->pc = 0x227Cu;
    c->a = RD8(0xE5D1u);
    /* 227F  A7           and a,a */
    c->pc = 0x227Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 2280  20 1A        jr nz,229C */
    c->pc = 0x2280u;
    if (!(c->f & BB_F_Z)) goto L229C;
    /* 2282  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x2282u;
    bb_set_hl(c, 0xE5D7u);
    /* 2285  CB 46        bit 0,(hl) */
    c->pc = 0x2285u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 2287  28 07        jr z,2290 */
    c->pc = 0x2287u;
    if ((c->f & BB_F_Z)) goto L2290;
    /* 2289  3A 13 E6     ld a,(E613) */
    c->pc = 0x2289u;
    c->a = RD8(0xE613u);
    /* 228C  CB 47        bit 0,a */
    c->pc = 0x228Cu;
    bb_bit(c, 0u, c->a, c->a);
    /* 228E  20 0C        jr nz,229C */
    c->pc = 0x228Eu;
    if (!(c->f & BB_F_Z)) goto L229C;
L2290:
    /* 2290  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x2290u;
    bb_set_hl(c, 0xE5D7u);
    /* 2293  CB 4E        bit 1,(hl) */
    c->pc = 0x2293u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 2295  C8           ret z */
    c->pc = 0x2295u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2296  3A 13 E6     ld a,(E613) */
    c->pc = 0x2296u;
    c->a = RD8(0xE613u);
    /* 2299  CB 4F        bit 1,a */
    c->pc = 0x2299u;
    bb_bit(c, 1u, c->a, c->a);
    /* 229B  C8           ret z */
    c->pc = 0x229Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L229C:
    /* 229C  3A 4B E6     ld a,(E64B) */
    c->pc = 0x229Cu;
    c->a = RD8(0xE64Bu);
    /* 229F  FE 13        cp a,13 */
    c->pc = 0x229Fu;
    bb_cp8(c, c->a, 0x13u);
    /* 22A1  20 06        jr nz,22A9 */
    c->pc = 0x22A1u;
    if (!(c->f & BB_F_Z)) goto L22A9;
    /* 22A3  21 0D E6     ld hl,E60D */
    c->pc = 0x22A3u;
    bb_set_hl(c, 0xE60Du);
    /* 22A6  36 01        ld (hl),01 */
    c->pc = 0x22A6u;
    WR8(bb_get_hl(c), 0x01u);
    /* 22A8  C9           ret */
    c->pc = 0x22A8u;
    c->pc = bb_pop16(c);
    return;
L22A9:
    /* 22A9  FE 1D        cp a,1D */
    c->pc = 0x22A9u;
    bb_cp8(c, c->a, 0x1Du);
    /* 22AB  20 06        jr nz,22B3 */
    c->pc = 0x22ABu;
    if (!(c->f & BB_F_Z)) goto L22B3;
    /* 22AD  21 0E E6     ld hl,E60E */
    c->pc = 0x22ADu;
    bb_set_hl(c, 0xE60Eu);
    /* 22B0  36 01        ld (hl),01 */
    c->pc = 0x22B0u;
    WR8(bb_get_hl(c), 0x01u);
    /* 22B2  C9           ret */
    c->pc = 0x22B2u;
    c->pc = bb_pop16(c);
    return;
L22B3:
    /* 22B3  FE 27        cp a,27 */
    c->pc = 0x22B3u;
    bb_cp8(c, c->a, 0x27u);
    /* 22B5  20 06        jr nz,22BD */
    c->pc = 0x22B5u;
    if (!(c->f & BB_F_Z)) goto L22BD;
    /* 22B7  21 0F E6     ld hl,E60F */
    c->pc = 0x22B7u;
    bb_set_hl(c, 0xE60Fu);
    /* 22BA  36 01        ld (hl),01 */
    c->pc = 0x22BAu;
    WR8(bb_get_hl(c), 0x01u);
    /* 22BC  C9           ret */
    c->pc = 0x22BCu;
    c->pc = bb_pop16(c);
    return;
L22BD:
    /* 22BD  FE 31        cp a,31 */
    c->pc = 0x22BDu;
    bb_cp8(c, c->a, 0x31u);
    /* 22BF  C0           ret nz */
    c->pc = 0x22BFu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 22C0  21 10 E6     ld hl,E610 */
    c->pc = 0x22C0u;
    bb_set_hl(c, 0xE610u);
    /* 22C3  36 01        ld (hl),01 */
    c->pc = 0x22C3u;
    WR8(bb_get_hl(c), 0x01u);
    /* 22C5  C9           ret */
    c->pc = 0x22C5u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_22C6(bb_cpu *c)
{
    /* 22C6  3A 21 FC     ld a,(FC21) */
    c->pc = 0x22C6u;
    c->a = RD8(0xFC21u);
    /* 22C9  E6 03        and a,03 */
    c->pc = 0x22C9u;
    c->a = bb_and8(c, c->a, 0x03u);
    /* 22CB  21 D6 22     ld hl,22D6 */
    c->pc = 0x22CBu;
    bb_set_hl(c, 0x22D6u);
    /* 22CE  CD 89 0D     call 0D89 */
    c->pc = 0x22CEu;
    bb_push16(c, 0x22D1u);
    bb_call(c, 0x0D89u);
    /* 22D1  7E           ld a,(hl) */
    c->pc = 0x22D1u;
    c->a = RD8(bb_get_hl(c));
    /* 22D2  32 DC E5     ld (E5DC),a */
    c->pc = 0x22D2u;
    WR8(0xE5DCu, c->a);
    /* 22D5  C9           ret */
    c->pc = 0x22D5u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_22F0(bb_cpu *c)
{
    /* 22F0  3A DC E5     ld a,(E5DC) */
    c->pc = 0x22F0u;
    c->a = RD8(0xE5DCu);
    /* 22F3  81           add a,c */
    c->pc = 0x22F3u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 22F4  FE 1E        cp a,1E */
    c->pc = 0x22F4u;
    bb_cp8(c, c->a, 0x1Eu);
    /* 22F6  38 02        jr c,22FA */
    c->pc = 0x22F6u;
    if ((c->f & BB_F_C)) goto L22FA;
    /* 22F8  3E 1E        ld a,1E */
    c->pc = 0x22F8u;
    c->a = 0x1Eu;
L22FA:
    /* 22FA  32 DC E5     ld (E5DC),a */
    c->pc = 0x22FAu;
    WR8(0xE5DCu, c->a);
    /* 22FD  C9           ret */
    c->pc = 0x22FDu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_22FE(bb_cpu *c)
{
    /* 22FE  3A DC E5     ld a,(E5DC) */
    c->pc = 0x22FEu;
    c->a = RD8(0xE5DCu);
    /* 2301  91           sub a,c */
    c->pc = 0x2301u;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* 2302  30 01        jr nc,2305 */
    c->pc = 0x2302u;
    if (!(c->f & BB_F_C)) goto L2305;
    /* 2304  AF           xor a,a */
    c->pc = 0x2304u;
    c->a = bb_xor8(c, c->a, c->a);
L2305:
    /* 2305  21 DD E5     ld hl,E5DD */
    c->pc = 0x2305u;
    bb_set_hl(c, 0xE5DDu);
    /* 2308  BE           cp a,(hl) */
    c->pc = 0x2308u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 2309  30 01        jr nc,230C */
    c->pc = 0x2309u;
    if (!(c->f & BB_F_C)) goto L230C;
    /* 230B  7E           ld a,(hl) */
    c->pc = 0x230Bu;
    c->a = RD8(bb_get_hl(c));
L230C:
    /* 230C  32 DC E5     ld (E5DC),a */
    c->pc = 0x230Cu;
    WR8(0xE5DCu, c->a);
    /* 230F  C9           ret */
    c->pc = 0x230Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_2310(bb_cpu *c)
{
    /* 2310  3A 4F E3     ld a,(E34F) */
    c->pc = 0x2310u;
    c->a = RD8(0xE34Fu);
    /* 2313  A7           and a,a */
    c->pc = 0x2313u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2314  C0           ret nz */
    c->pc = 0x2314u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2315  21 DE E5     ld hl,E5DE */
    c->pc = 0x2315u;
    bb_set_hl(c, 0xE5DEu);
    /* 2318  34           inc (hl) */
    c->pc = 0x2318u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2319  E5           push hl */
    c->pc = 0x2319u;
    bb_push16(c, bb_get_hl(c));
    /* 231A  CB 4E        bit 1,(hl) */
    c->pc = 0x231Au;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 231C  0E 01        ld c,01 */
    c->pc = 0x231Cu;
    c->c = 0x01u;
    /* 231E  C4 F0 22     call nz,22F0 */
    c->pc = 0x231Eu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x2321u);
        bb_call(c, 0x22F0u);
    }
    /* 2321  E1           pop hl */
    c->pc = 0x2321u;
    bb_set_hl(c, bb_pop16(c));
    /* 2322  3E 1E        ld a,1E */
    c->pc = 0x2322u;
    c->a = 0x1Eu;
    /* 2324  BE           cp a,(hl) */
    c->pc = 0x2324u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 2325  0E 1E        ld c,1E */
    c->pc = 0x2325u;
    c->c = 0x1Eu;
    /* 2327  28 1B        jr z,2344 */
    c->pc = 0x2327u;
    if ((c->f & BB_F_Z)) goto L2344;
    /* 2329  3E 14        ld a,14 */
    c->pc = 0x2329u;
    c->a = 0x14u;
    /* 232B  BE           cp a,(hl) */
    c->pc = 0x232Bu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 232C  0E 19        ld c,19 */
    c->pc = 0x232Cu;
    c->c = 0x19u;
    /* 232E  28 14        jr z,2344 */
    c->pc = 0x232Eu;
    if ((c->f & BB_F_Z)) goto L2344;
    /* 2330  3E 0F        ld a,0F */
    c->pc = 0x2330u;
    c->a = 0x0Fu;
    /* 2332  BE           cp a,(hl) */
    c->pc = 0x2332u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 2333  0E 14        ld c,14 */
    c->pc = 0x2333u;
    c->c = 0x14u;
    /* 2335  28 0D        jr z,2344 */
    c->pc = 0x2335u;
    if ((c->f & BB_F_Z)) goto L2344;
    /* 2337  3E 0A        ld a,0A */
    c->pc = 0x2337u;
    c->a = 0x0Au;
    /* 2339  BE           cp a,(hl) */
    c->pc = 0x2339u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 233A  0E 0F        ld c,0F */
    c->pc = 0x233Au;
    c->c = 0x0Fu;
    /* 233C  28 06        jr z,2344 */
    c->pc = 0x233Cu;
    if ((c->f & BB_F_Z)) goto L2344;
    /* 233E  3E 05        ld a,05 */
    c->pc = 0x233Eu;
    c->a = 0x05u;
    /* 2340  BE           cp a,(hl) */
    c->pc = 0x2340u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 2341  0E 08        ld c,08 */
    c->pc = 0x2341u;
    c->c = 0x08u;
    /* 2343  C0           ret nz */
    c->pc = 0x2343u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L2344:
    /* 2344  79           ld a,c */
    c->pc = 0x2344u;
    c->a = c->c;
    /* 2345  21 DD E5     ld hl,E5DD */
    c->pc = 0x2345u;
    bb_set_hl(c, 0xE5DDu);
    /* 2348  BE           cp a,(hl) */
    c->pc = 0x2348u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 2349  D8           ret c */
    c->pc = 0x2349u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 234A  77           ld (hl),a */
    c->pc = 0x234Au;
    WR8(bb_get_hl(c), c->a);
    /* 234B  32 DD E5     ld (E5DD),a */
    c->pc = 0x234Bu;
    WR8(0xE5DDu, c->a);
    /* 234E  21 DC E5     ld hl,E5DC */
    c->pc = 0x234Eu;
    bb_set_hl(c, 0xE5DCu);
    /* 2351  BE           cp a,(hl) */
    c->pc = 0x2351u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 2352  D8           ret c */
    c->pc = 0x2352u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2353  77           ld (hl),a */
    c->pc = 0x2353u;
    WR8(bb_get_hl(c), c->a);
    /* 2354  C9           ret */
    c->pc = 0x2354u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_2355(bb_cpu *c)
{
    /* 2355  21 37 E3     ld hl,E337 */
    c->pc = 0x2355u;
    bb_set_hl(c, 0xE337u);
    /* 2358  3E 19        ld a,19 */
    c->pc = 0x2358u;
    c->a = 0x19u;
    /* 235A  BE           cp a,(hl) */
    c->pc = 0x235Au;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 235B  0E 1E        ld c,1E */
    c->pc = 0x235Bu;
    c->c = 0x1Eu;
    /* 235D  38 E5        jr c,2344 */
    c->pc = 0x235Du;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0x2344u);
        return;
    }
    /* 235F  3E 14        ld a,14 */
    c->pc = 0x235Fu;
    c->a = 0x14u;
    /* 2361  BE           cp a,(hl) */
    c->pc = 0x2361u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 2362  0E 19        ld c,19 */
    c->pc = 0x2362u;
    c->c = 0x19u;
    /* 2364  38 DE        jr c,2344 */
    c->pc = 0x2364u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0x2344u);
        return;
    }
    /* 2366  3E 0F        ld a,0F */
    c->pc = 0x2366u;
    c->a = 0x0Fu;
    /* 2368  BE           cp a,(hl) */
    c->pc = 0x2368u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 2369  0E 14        ld c,14 */
    c->pc = 0x2369u;
    c->c = 0x14u;
    /* 236B  38 D7        jr c,2344 */
    c->pc = 0x236Bu;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0x2344u);
        return;
    }
    /* 236D  3E 0A        ld a,0A */
    c->pc = 0x236Du;
    c->a = 0x0Au;
    /* 236F  BE           cp a,(hl) */
    c->pc = 0x236Fu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 2370  0E 0F        ld c,0F */
    c->pc = 0x2370u;
    c->c = 0x0Fu;
    /* 2372  38 D0        jr c,2344 */
    c->pc = 0x2372u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0x2344u);
        return;
    }
    /* 2374  C9           ret */
    c->pc = 0x2374u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_2375(bb_cpu *c)
{
    /* 2375  3A 20 FC     ld a,(FC20) */
    c->pc = 0x2375u;
    c->a = RD8(0xFC20u);
    /* 2378  CB 47        bit 0,a */
    c->pc = 0x2378u;
    bb_bit(c, 0u, c->a, c->a);
    /* 237A  C8           ret z */
    c->pc = 0x237Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 237B  CD D0 03     call 03D0 */
    c->pc = 0x237Bu;
    bb_push16(c, 0x237Eu);
    bb_call(c, 0x03D0u);
    /* 237E  CD 1E 04     call 041E */
    c->pc = 0x237Eu;
    bb_push16(c, 0x2381u);
    bb_call(c, 0x041Eu);
    /* 2381  CD 1C 03     call 031C */
    c->pc = 0x2381u;
    bb_push16(c, 0x2384u);
    bb_call(c, 0x031Cu);
    /* 2384  CD 72 03     call 0372 */
    c->pc = 0x2384u;
    bb_push16(c, 0x2387u);
    bb_call(c, 0x0372u);
    /* 2387  CD 15 04     call 0415 */
    c->pc = 0x2387u;
    bb_push16(c, 0x238Au);
    bb_call(c, 0x0415u);
    /* 238A  CD 30 0B     call 0B30 */
    c->pc = 0x238Au;
    bb_push16(c, 0x238Du);
    bb_call(c, 0x0B30u);
    /* 238D  21 04 CD     ld hl,CD04 */
    c->pc = 0x238Du;
    bb_set_hl(c, 0xCD04u);
    /* 2390  CD FD 03     call 03FD */
    c->pc = 0x2390u;
    bb_push16(c, 0x2393u);
    bb_call(c, 0x03FDu);
    /* 2393  21 06 CD     ld hl,CD06 */
    c->pc = 0x2393u;
    bb_set_hl(c, 0xCD06u);
    /* 2396  CD FD 03     call 03FD */
    c->pc = 0x2396u;
    bb_push16(c, 0x2399u);
    bb_call(c, 0x03FDu);
    /* 2399  E7           rst 20h */
    c->pc = 0x2399u;
    bb_push16(c, 0x239Au);
    bb_call(c, 0x20u);
    /* 239A  06 0D        ld b,0D */
    c->pc = 0x239Au;
    c->b = 0x0Du;
    /* 239C  FD 21 AF 23  ld iy,23AF */
    c->pc = 0x239Cu;
    c->iy = 0x23AFu;
    /* 23A0  CD AA 0E     call 0EAA */
    c->pc = 0x23A0u;
    bb_push16(c, 0x23A3u);
    bb_call(c, 0x0EAAu);
    /* 23A3  01 D0 02     ld bc,02D0 */
    c->pc = 0x23A3u;
    bb_set_bc(c, 0x02D0u);
L23A6:
    /* 23A6  E7           rst 20h */
    c->pc = 0x23A6u;
    bb_push16(c, 0x23A7u);
    bb_call(c, 0x20u);
    /* 23A7  0B           dec bc */
    c->pc = 0x23A7u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 23A8  78           ld a,b */
    c->pc = 0x23A8u;
    c->a = c->b;
    /* 23A9  B1           or a,c */
    c->pc = 0x23A9u;
    c->a = bb_or8(c, c->a, c->c);
    /* 23AA  20 FA        jr nz,23A6 */
    c->pc = 0x23AAu;
    if (!(c->f & BB_F_Z)) goto L23A6;
    /* 23AC  C3 CB 03     jp 03CB */
    c->pc = 0x23ACu;
    bb_call(c, 0x03CBu);
    return;
}


void m_sub_24B1(bb_cpu *c)
{
    /* 24B1  3A 14 E6     ld a,(E614) */
    c->pc = 0x24B1u;
    c->a = RD8(0xE614u);
    /* 24B4  A7           and a,a */
    c->pc = 0x24B4u;
    c->a = bb_and8(c, c->a, c->a);
    /* 24B5  20 10        jr nz,24C7 */
    c->pc = 0x24B5u;
    if (!(c->f & BB_F_Z)) goto L24C7;
    /* 24B7  21 17 E6     ld hl,E617 */
    c->pc = 0x24B7u;
    bb_set_hl(c, 0xE617u);
    /* 24BA  36 00        ld (hl),00 */
    c->pc = 0x24BAu;
    WR8(bb_get_hl(c), 0x00u);
    /* 24BC  21 20 00     ld hl,0020 */
    c->pc = 0x24BCu;
    bb_set_hl(c, 0x0020u);
    /* 24BF  22 15 E6     ld (E615),hl */
    c->pc = 0x24BFu;
    bb_write16(c, 0xE615u, bb_get_hl(c));
    /* 24C2  21 14 E6     ld hl,E614 */
    c->pc = 0x24C2u;
    bb_set_hl(c, 0xE614u);
    /* 24C5  36 01        ld (hl),01 */
    c->pc = 0x24C5u;
    WR8(bb_get_hl(c), 0x01u);
L24C7:
    /* 24C7  ED 5B 15 E6  ld de,(E615) */
    c->pc = 0x24C7u;
    bb_set_de(c, bb_read16(c, 0xE615u));
    /* 24CB  1A           ld a,(de) */
    c->pc = 0x24CBu;
    c->a = RD8(bb_get_de(c));
    /* 24CC  21 17 E6     ld hl,E617 */
    c->pc = 0x24CCu;
    bb_set_hl(c, 0xE617u);
    /* 24CF  86           add a,(hl) */
    c->pc = 0x24CFu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 24D0  77           ld (hl),a */
    c->pc = 0x24D0u;
    WR8(bb_get_hl(c), c->a);
    /* 24D1  13           inc de */
    c->pc = 0x24D1u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 24D2  21 01 06     ld hl,0601 */
    c->pc = 0x24D2u;
    bb_set_hl(c, 0x0601u);
    /* 24D5  B7           or a,a */
    c->pc = 0x24D5u;
    c->a = bb_or8(c, c->a, c->a);
    /* 24D6  ED 52        sbc hl,de */
    c->pc = 0x24D6u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 24D8  28 05        jr z,24DF */
    c->pc = 0x24D8u;
    if ((c->f & BB_F_Z)) goto L24DF;
    /* 24DA  ED 53 15 E6  ld (E615),de */
    c->pc = 0x24DAu;
    bb_write16(c, 0xE615u, bb_get_de(c));
    /* 24DE  C9           ret */
    c->pc = 0x24DEu;
    c->pc = bb_pop16(c);
    return;
L24DF:
    /* 24DF  21 14 E6     ld hl,E614 */
    c->pc = 0x24DFu;
    bb_set_hl(c, 0xE614u);
    /* 24E2  36 00        ld (hl),00 */
    c->pc = 0x24E2u;
    WR8(bb_get_hl(c), 0x00u);
    /* 24E4  3A 18 E6     ld a,(E618) */
    c->pc = 0x24E4u;
    c->a = RD8(0xE618u);
    /* 24E7  21 17 E6     ld hl,E617 */
    c->pc = 0x24E7u;
    bb_set_hl(c, 0xE617u);
    /* 24EA  BE           cp a,(hl) */
    c->pc = 0x24EAu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 24EB  C8           ret z */
    c->pc = 0x24EBu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 24EC  F5           push af */
    c->pc = 0x24ECu;
    bb_push16(c, bb_get_af(c));
    /* 24ED  3A 80 93     ld a,(9380) */
    c->pc = 0x24EDu;
    c->a = RD8(0x9380u);
    /* 24F0  32 5D E3     ld (E35D),a */
    c->pc = 0x24F0u;
    WR8(0xE35Du, c->a);
    /* 24F3  3A 81 93     ld a,(9381) */
    c->pc = 0x24F3u;
    c->a = RD8(0x9381u);
    /* 24F6  32 7E E3     ld (E37E),a */
    c->pc = 0x24F6u;
    WR8(0xE37Eu, c->a);
    /* 24F9  3A 82 93     ld a,(9382) */
    c->pc = 0x24F9u;
    c->a = RD8(0x9382u);
    /* 24FC  32 96 E3     ld (E396),a */
    c->pc = 0x24FCu;
    WR8(0xE396u, c->a);
    /* 24FF  3A 83 93     ld a,(9383) */
    c->pc = 0x24FFu;
    c->a = RD8(0x9383u);
    /* 2502  32 18 E6     ld (E618),a */
    c->pc = 0x2502u;
    WR8(0xE618u, c->a);
    /* 2505  3A 84 93     ld a,(9384) */
    c->pc = 0x2505u;
    c->a = RD8(0x9384u);
    /* 2508  32 53 E6     ld (E653),a */
    c->pc = 0x2508u;
    WR8(0xE653u, c->a);
    /* 250B  3A 85 93     ld a,(9385) */
    c->pc = 0x250Bu;
    c->a = RD8(0x9385u);
    /* 250E  32 F9 E6     ld (E6F9),a */
    c->pc = 0x250Eu;
    WR8(0xE6F9u, c->a);
    /* 2511  3A 86 93     ld a,(9386) */
    c->pc = 0x2511u;
    c->a = RD8(0x9386u);
    /* 2514  32 FE E6     ld (E6FE),a */
    c->pc = 0x2514u;
    WR8(0xE6FEu, c->a);
    /* 2517  3A 87 93     ld a,(9387) */
    c->pc = 0x2517u;
    c->a = RD8(0x9387u);
    /* 251A  32 1F E7     ld (E71F),a */
    c->pc = 0x251Au;
    WR8(0xE71Fu, c->a);
    /* 251D  3A 88 93     ld a,(9388) */
    c->pc = 0x251Du;
    c->a = RD8(0x9388u);
    /* 2520  32 30 EB     ld (EB30),a */
    c->pc = 0x2520u;
    WR8(0xEB30u, c->a);
    /* 2523  3A 89 93     ld a,(9389) */
    c->pc = 0x2523u;
    c->a = RD8(0x9389u);
    /* 2526  32 35 EB     ld (EB35),a */
    c->pc = 0x2526u;
    WR8(0xEB35u, c->a);
    /* 2529  3A 8A 93     ld a,(938A) */
    c->pc = 0x2529u;
    c->a = RD8(0x938Au);
    /* 252C  32 5D F4     ld (F45D),a */
    c->pc = 0x252Cu;
    WR8(0xF45Du, c->a);
    /* 252F  3A 8B 93     ld a,(938B) */
    c->pc = 0x252Fu;
    c->a = RD8(0x938Bu);
    /* 2532  32 6A F4     ld (F46A),a */
    c->pc = 0x2532u;
    WR8(0xF46Au, c->a);
    /* 2535  3A 8C 93     ld a,(938C) */
    c->pc = 0x2535u;
    c->a = RD8(0x938Cu);
    /* 2538  32 7A F4     ld (F47A),a */
    c->pc = 0x2538u;
    WR8(0xF47Au, c->a);
    /* 253B  3A 8D 93     ld a,(938D) */
    c->pc = 0x253Bu;
    c->a = RD8(0x938Du);
    /* 253E  32 CA F4     ld (F4CA),a */
    c->pc = 0x253Eu;
    WR8(0xF4CAu, c->a);
    /* 2541  3A 8E 93     ld a,(938E) */
    c->pc = 0x2541u;
    c->a = RD8(0x938Eu);
    /* 2544  32 12 F5     ld (F512),a */
    c->pc = 0x2544u;
    WR8(0xF512u, c->a);
    /* 2547  3A 8F 93     ld a,(938F) */
    c->pc = 0x2547u;
    c->a = RD8(0x938Fu);
    /* 254A  32 20 F5     ld (F520),a */
    c->pc = 0x254Au;
    WR8(0xF520u, c->a);
    /* 254D  3A 90 93     ld a,(9390) */
    c->pc = 0x254Du;
    c->a = RD8(0x9390u);
    /* 2550  32 2A F5     ld (F52A),a */
    c->pc = 0x2550u;
    WR8(0xF52Au, c->a);
    /* 2553  3A 91 93     ld a,(9391) */
    c->pc = 0x2553u;
    c->a = RD8(0x9391u);
    /* 2556  32 8F F5     ld (F58F),a */
    c->pc = 0x2556u;
    WR8(0xF58Fu, c->a);
    /* 2559  3A 92 93     ld a,(9392) */
    c->pc = 0x2559u;
    c->a = RD8(0x9392u);
    /* 255C  32 AB F5     ld (F5AB),a */
    c->pc = 0x255Cu;
    WR8(0xF5ABu, c->a);
    /* 255F  3A 93 93     ld a,(9393) */
    c->pc = 0x255Fu;
    c->a = RD8(0x9393u);
    /* 2562  32 23 F6     ld (F623),a */
    c->pc = 0x2562u;
    WR8(0xF623u, c->a);
    /* 2565  3A 94 93     ld a,(9394) */
    c->pc = 0x2565u;
    c->a = RD8(0x9394u);
    /* 2568  32 AB EE     ld (EEAB),a */
    c->pc = 0x2568u;
    WR8(0xEEABu, c->a);
    /* 256B  3A 95 93     ld a,(9395) */
    c->pc = 0x256Bu;
    c->a = RD8(0x9395u);
    /* 256E  32 12 F1     ld (F112),a */
    c->pc = 0x256Eu;
    WR8(0xF112u, c->a);
    /* 2571  3A 96 93     ld a,(9396) */
    c->pc = 0x2571u;
    c->a = RD8(0x9396u);
    /* 2574  32 66 F3     ld (F366),a */
    c->pc = 0x2574u;
    WR8(0xF366u, c->a);
    /* 2577  C9           ret */
    c->pc = 0x2577u;
    c->pc = bb_pop16(c);
    return;
}

