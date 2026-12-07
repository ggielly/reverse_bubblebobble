/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  3
 * FUNCTIONS: 18 (direct 17, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_044D(bb_cpu *c)
{
    /* 044D  F5           push af */
    c->pc = 0x044Du;
    bb_push16(c, bb_get_af(c));
    /* 044E  32 80 FA     ld (FA80),a */
    c->pc = 0x044Eu;
    WR8(0xFA80u, c->a);
    /* 0451  3A 20 FC     ld a,(FC20) */
    c->pc = 0x0451u;
    c->a = RD8(0xFC20u);
    /* 0454  E6 05        and a,05 */
    c->pc = 0x0454u;
    c->a = bb_and8(c, c->a, 0x05u);
    /* 0456  CA D8 04     jp z,04D8 */
    c->pc = 0x0456u;
    if ((c->f & BB_F_Z)) goto L04D8;
    /* 0459  3A 94 E1     ld a,(E194) */
    c->pc = 0x0459u;
    c->a = RD8(0xE194u);
    /* 045C  A7           and a,a */
    c->pc = 0x045Cu;
    c->a = bb_and8(c, c->a, c->a);
    /* 045D  28 31        jr z,0490 */
    c->pc = 0x045Du;
    if ((c->f & BB_F_Z)) goto L0490;
    /* 045F  CD AD 04     call 04AD */
    c->pc = 0x045Fu;
    bb_push16(c, 0x0462u);
    bb_call(c, 0x04ADu);
    /* 0462  21 94 E1     ld hl,E194 */
    c->pc = 0x0462u;
    bb_set_hl(c, 0xE194u);
    /* 0465  36 00        ld (hl),00 */
    c->pc = 0x0465u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0467  FB           ei */
    c->pc = 0x0467u;
    bb_ei(c);
    /* 0468  CD 5E 00     call 005E */
    c->pc = 0x0468u;
    bb_push16(c, 0x046Bu);
    bb_call(c, 0x005Eu);
    /* 046B  3E 01        ld a,01 */
    c->pc = 0x046Bu;
    c->a = 0x01u;
    /* 046D  32 94 E1     ld (E194),a */
    c->pc = 0x046Du;
    WR8(0xE194u, c->a);
    /* 0470  F1           pop af */
    c->pc = 0x0470u;
    bb_set_af(c, bb_pop16(c));
    /* 0471  F3           di */
    c->pc = 0x0471u;
    bb_di(c);
    /* 0472  E1           pop hl */
    c->pc = 0x0472u;
    bb_set_hl(c, bb_pop16(c));
    /* 0473  F5           push af */
    c->pc = 0x0473u;
    bb_push16(c, bb_get_af(c));
    /* 0474  7C           ld a,h */
    c->pc = 0x0474u;
    c->a = c->h;
    /* 0475  FE C0        cp a,C0 */
    c->pc = 0x0475u;
    bb_cp8(c, c->a, 0xC0u);
    /* 0477  38 12        jr c,048B */
    c->pc = 0x0477u;
    if ((c->f & BB_F_C)) goto L048B;
    /* 0479  21 98 FF     ld hl,FF98 */
    c->pc = 0x0479u;
    bb_set_hl(c, 0xFF98u);
    /* 047C  36 00        ld (hl),00 */
    c->pc = 0x047Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 047E  21 A2 04     ld hl,04A2 */
    c->pc = 0x047Eu;
    bb_set_hl(c, 0x04A2u);
    /* 0481  11 20 D8     ld de,D820 */
    c->pc = 0x0481u;
    bb_set_de(c, 0xD820u);
    /* 0484  0E 00        ld c,00 */
    c->pc = 0x0484u;
    c->c = 0x00u;
    /* 0486  CD 9A 0E     call 0E9A */
    c->pc = 0x0486u;
    bb_push16(c, 0x0489u);
    bb_call(c, 0x0E9Au);
L0489:
    /* 0489  30 FE        jr nc,0489 */
    c->pc = 0x0489u;
    if (!(c->f & BB_F_C)) goto L0489;
L048B:
    /* 048B  F1           pop af */
    c->pc = 0x048Bu;
    bb_set_af(c, bb_pop16(c));
    /* 048C  E5           push hl */
    c->pc = 0x048Cu;
    bb_push16(c, bb_get_hl(c));
    /* 048D  FB           ei */
    c->pc = 0x048Du;
    bb_ei(c);
    /* 048E  ED 4D        reti */
    c->pc = 0x048Eu;
    c->pc = bb_pop16(c);
    c->iff1 = c->iff2;
    return;
L0490:
    /* 0490  ED 73 C7 E1  ld (E1C7),sp */
    c->pc = 0x0490u;
    bb_write16(c, 0xE1C7u, c->sp);
    /* 0494  31 C5 E1     ld sp,E1C5 */
    c->pc = 0x0494u;
    c->sp = 0xE1C5u;
    /* 0497  CD BE 04     call 04BE */
    c->pc = 0x0497u;
    bb_push16(c, 0x049Au);
    bb_call(c, 0x04BEu);
    /* 049A  ED 7B C7 E1  ld sp,(E1C7) */
    c->pc = 0x049Au;
    c->sp = bb_read16(c, 0xE1C7u);
    /* 049E  F1           pop af */
    c->pc = 0x049Eu;
    bb_set_af(c, bb_pop16(c));
    /* 049F  FB           ei */
    c->pc = 0x049Fu;
    bb_ei(c);
    /* 04A0  ED 4D        reti */
    c->pc = 0x04A0u;
    c->pc = bb_pop16(c);
    c->iff1 = c->iff2;
    return;
L04D8:
    /* 04D8  C5           push bc */
    c->pc = 0x04D8u;
    bb_push16(c, bb_get_bc(c));
    /* 04D9  D5           push de */
    c->pc = 0x04D9u;
    bb_push16(c, bb_get_de(c));
    /* 04DA  E5           push hl */
    c->pc = 0x04DAu;
    bb_push16(c, bb_get_hl(c));
    /* 04DB  CD 27 04     call 0427 */
    c->pc = 0x04DBu;
    bb_push16(c, 0x04DEu);
    bb_call(c, 0x0427u);
    /* 04DE  3A 21 FC     ld a,(FC21) */
    c->pc = 0x04DEu;
    c->a = RD8(0xFC21u);
    /* 04E1  E6 07        and a,07 */
    c->pc = 0x04E1u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 04E3  21 1F FC     ld hl,FC1F */
    c->pc = 0x04E3u;
    bb_set_hl(c, 0xFC1Fu);
    /* 04E6  CD 89 0D     call 0D89 */
    c->pc = 0x04E6u;
    bb_push16(c, 0x04E9u);
    bb_call(c, 0x0D89u);
    /* 04E9  7E           ld a,(hl) */
    c->pc = 0x04E9u;
    c->a = RD8(bb_get_hl(c));
    /* 04EA  F5           push af */
    c->pc = 0x04EAu;
    bb_push16(c, bb_get_af(c));
    /* 04EB  CD 31 04     call 0431 */
    c->pc = 0x04EBu;
    bb_push16(c, 0x04EEu);
    bb_call(c, 0x0431u);
    /* 04EE  F1           pop af */
    c->pc = 0x04EEu;
    bb_set_af(c, bb_pop16(c));
    /* 04EF  32 00 F8     ld (F800),a */
    c->pc = 0x04EFu;
    WR8(0xF800u, c->a);
    /* 04F2  01 00 08     ld bc,0800 */
    c->pc = 0x04F2u;
    bb_set_bc(c, 0x0800u);
L04F5:
    /* 04F5  0B           dec bc */
    c->pc = 0x04F5u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 04F6  79           ld a,c */
    c->pc = 0x04F6u;
    c->a = c->c;
    /* 04F7  B0           or a,b */
    c->pc = 0x04F7u;
    c->a = bb_or8(c, c->a, c->b);
    /* 04F8  20 FB        jr nz,04F5 */
    c->pc = 0x04F8u;
    if (!(c->f & BB_F_Z)) goto L04F5;
    /* 04FA  CD 27 04     call 0427 */
    c->pc = 0x04FAu;
    bb_push16(c, 0x04FDu);
    bb_call(c, 0x0427u);
    /* 04FD  E1           pop hl */
    c->pc = 0x04FDu;
    bb_set_hl(c, bb_pop16(c));
    /* 04FE  D1           pop de */
    c->pc = 0x04FEu;
    bb_set_de(c, bb_pop16(c));
    /* 04FF  C1           pop bc */
    c->pc = 0x04FFu;
    bb_set_bc(c, bb_pop16(c));
    /* 0500  F1           pop af */
    c->pc = 0x0500u;
    bb_set_af(c, bb_pop16(c));
    /* 0501  FB           ei */
    c->pc = 0x0501u;
    bb_ei(c);
    /* 0502  ED 4D        reti */
    c->pc = 0x0502u;
    c->pc = bb_pop16(c);
    c->iff1 = c->iff2;
    return;
}


void m_sub_0494(bb_cpu *c)
{
    /* 0494  31 C5 E1     ld sp,E1C5 */
    c->pc = 0x0494u;
    c->sp = 0xE1C5u;
    /* 0497  CD BE 04     call 04BE */
    c->pc = 0x0497u;
    bb_push16(c, 0x049Au);
    bb_call(c, 0x04BEu);
    /* 049A  ED 7B C7 E1  ld sp,(E1C7) */
    c->pc = 0x049Au;
    c->sp = bb_read16(c, 0xE1C7u);
    /* 049E  F1           pop af */
    c->pc = 0x049Eu;
    bb_set_af(c, bb_pop16(c));
    /* 049F  FB           ei */
    c->pc = 0x049Fu;
    bb_ei(c);
    /* 04A0  ED 4D        reti */
    c->pc = 0x04A0u;
    c->pc = bb_pop16(c);
    c->iff1 = c->iff2;
    return;
}


void m_sub_04AD(bb_cpu *c)
{
    /* 04AD  21 CD E1     ld hl,E1CD */
    c->pc = 0x04ADu;
    bb_set_hl(c, 0xE1CDu);
    /* 04B0  11 00 DD     ld de,DD00 */
    c->pc = 0x04B0u;
    bb_set_de(c, 0xDD00u);
    /* 04B3  01 68 01     ld bc,0168 */
    c->pc = 0x04B3u;
    bb_set_bc(c, 0x0168u);
    /* 04B6  ED B0        ldir */
    c->pc = 0x04B6u;
    bb_ldir(c);
    /* 04B8  CD 6C 13     call 136C */
    c->pc = 0x04B8u;
    bb_push16(c, 0x04BBu);
    bb_call(c, 0x136Cu);
    /* 04BB  CD 79 0E     call 0E79 */
    c->pc = 0x04BBu;
    bb_push16(c, 0x04BEu);
    bb_call(c, 0x0E79u);
    /* 04BE  C5           push bc */
    c->pc = 0x04BEu;
    bb_push16(c, bb_get_bc(c));
    /* 04BF  D5           push de */
    c->pc = 0x04BFu;
    bb_push16(c, bb_get_de(c));
    /* 04C0  E5           push hl */
    c->pc = 0x04C0u;
    bb_push16(c, bb_get_hl(c));
    /* 04C1  CD E4 0B     call 0BE4 */
    c->pc = 0x04C1u;
    bb_push16(c, 0x04C4u);
    bb_call(c, 0x0BE4u);
    /* 04C4  CD AC 0C     call 0CAC */
    c->pc = 0x04C4u;
    bb_push16(c, 0x04C7u);
    bb_call(c, 0x0CACu);
    /* 04C7  CD 7E 0E     call 0E7E */
    c->pc = 0x04C7u;
    bb_push16(c, 0x04CAu);
    bb_call(c, 0x0E7Eu);
    /* 04CA  CD 04 05     call 0504 */
    c->pc = 0x04CAu;
    bb_push16(c, 0x04CDu);
    bb_call(c, 0x0504u);
    /* 04CD  CD 24 05     call 0524 */
    c->pc = 0x04CDu;
    bb_push16(c, 0x04D0u);
    bb_call(c, 0x0524u);
    /* 04D0  21 38 E3     ld hl,E338 */
    c->pc = 0x04D0u;
    bb_set_hl(c, 0xE338u);
    /* 04D3  34           inc (hl) */
    c->pc = 0x04D3u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 04D4  E1           pop hl */
    c->pc = 0x04D4u;
    bb_set_hl(c, bb_pop16(c));
    /* 04D5  D1           pop de */
    c->pc = 0x04D5u;
    bb_set_de(c, bb_pop16(c));
    /* 04D6  C1           pop bc */
    c->pc = 0x04D6u;
    bb_set_bc(c, bb_pop16(c));
    /* 04D7  C9           ret */
    c->pc = 0x04D7u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_04BE(bb_cpu *c)
{
    /* 04BE  C5           push bc */
    c->pc = 0x04BEu;
    bb_push16(c, bb_get_bc(c));
    /* 04BF  D5           push de */
    c->pc = 0x04BFu;
    bb_push16(c, bb_get_de(c));
    /* 04C0  E5           push hl */
    c->pc = 0x04C0u;
    bb_push16(c, bb_get_hl(c));
    /* 04C1  CD E4 0B     call 0BE4 */
    c->pc = 0x04C1u;
    bb_push16(c, 0x04C4u);
    bb_call(c, 0x0BE4u);
    /* 04C4  CD AC 0C     call 0CAC */
    c->pc = 0x04C4u;
    bb_push16(c, 0x04C7u);
    bb_call(c, 0x0CACu);
    /* 04C7  CD 7E 0E     call 0E7E */
    c->pc = 0x04C7u;
    bb_push16(c, 0x04CAu);
    bb_call(c, 0x0E7Eu);
    /* 04CA  CD 04 05     call 0504 */
    c->pc = 0x04CAu;
    bb_push16(c, 0x04CDu);
    bb_call(c, 0x0504u);
    /* 04CD  CD 24 05     call 0524 */
    c->pc = 0x04CDu;
    bb_push16(c, 0x04D0u);
    bb_call(c, 0x0524u);
    /* 04D0  21 38 E3     ld hl,E338 */
    c->pc = 0x04D0u;
    bb_set_hl(c, 0xE338u);
    /* 04D3  34           inc (hl) */
    c->pc = 0x04D3u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 04D4  E1           pop hl */
    c->pc = 0x04D4u;
    bb_set_hl(c, bb_pop16(c));
    /* 04D5  D1           pop de */
    c->pc = 0x04D5u;
    bb_set_de(c, bb_pop16(c));
    /* 04D6  C1           pop bc */
    c->pc = 0x04D6u;
    bb_set_bc(c, bb_pop16(c));
    /* 04D7  C9           ret */
    c->pc = 0x04D7u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0500(bb_cpu *c)
{
    /* 0500  F1           pop af */
    c->pc = 0x0500u;
    bb_set_af(c, bb_pop16(c));
    /* 0501  FB           ei */
    c->pc = 0x0501u;
    bb_ei(c);
    /* 0502  ED 4D        reti */
    c->pc = 0x0502u;
    c->pc = bb_pop16(c);
    c->iff1 = c->iff2;
    return;
}


void m_sub_0502(bb_cpu *c)
{
    /* 0502  ED 4D        reti */
    c->pc = 0x0502u;
    c->pc = bb_pop16(c);
    c->iff1 = c->iff2;
    return;
}


void m_sub_0504(bb_cpu *c)
{
    /* 0504  06 03        ld b,03 */
    c->pc = 0x0504u;
    c->b = 0x03u;
    /* 0506  21 35 E3     ld hl,E335 */
    c->pc = 0x0506u;
    bb_set_hl(c, 0xE335u);
L0509:
    /* 0509  34           inc (hl) */
    c->pc = 0x0509u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 050A  7E           ld a,(hl) */
    c->pc = 0x050Au;
    c->a = RD8(bb_get_hl(c));
    /* 050B  FE 3C        cp a,3C */
    c->pc = 0x050Bu;
    bb_cp8(c, c->a, 0x3Cu);
    /* 050D  D8           ret c */
    c->pc = 0x050Du;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 050E  36 00        ld (hl),00 */
    c->pc = 0x050Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 0510  23           inc hl */
    c->pc = 0x0510u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0511  10 F6        djnz 0509 */
    c->pc = 0x0511u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0509;
    /* 0513  C9           ret */
    c->pc = 0x0513u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0514(bb_cpu *c)
{
    /* 0514  21 35 E3     ld hl,E335 */
    c->pc = 0x0514u;
    bb_set_hl(c, 0xE335u);
    /* 0517  36 00        ld (hl),00 */
    c->pc = 0x0517u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0519  21 36 E3     ld hl,E336 */
    c->pc = 0x0519u;
    bb_set_hl(c, 0xE336u);
    /* 051C  36 00        ld (hl),00 */
    c->pc = 0x051Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 051E  21 37 E3     ld hl,E337 */
    c->pc = 0x051Eu;
    bb_set_hl(c, 0xE337u);
    /* 0521  36 00        ld (hl),00 */
    c->pc = 0x0521u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0523  C9           ret */
    c->pc = 0x0523u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0524(bb_cpu *c)
{
    /* 0524  3A 6E F6     ld a,(F66E) */
    c->pc = 0x0524u;
    c->a = RD8(0xF66Eu);
    /* 0527  21 39 E3     ld hl,E339 */
    c->pc = 0x0527u;
    bb_set_hl(c, 0xE339u);
    /* 052A  BE           cp a,(hl) */
    c->pc = 0x052Au;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 052B  77           ld (hl),a */
    c->pc = 0x052Bu;
    WR8(bb_get_hl(c), c->a);
    /* 052C  23           inc hl */
    c->pc = 0x052Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 052D  20 06        jr nz,0535 */
    c->pc = 0x052Du;
    if (!(c->f & BB_F_Z)) goto L0535;
    /* 052F  34           inc (hl) */
    c->pc = 0x052Fu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0530  7E           ld a,(hl) */
    c->pc = 0x0530u;
    c->a = RD8(bb_get_hl(c));
    /* 0531  FE B4        cp a,B4 */
    c->pc = 0x0531u;
    bb_cp8(c, c->a, 0xB4u);
    /* 0533  D8           ret c */
    c->pc = 0x0533u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0534  C7           rst 00h */
    c->pc = 0x0534u;
    bb_push16(c, 0x0535u);
    bb_call(c, 0x00u);
L0535:
    /* 0535  36 00        ld (hl),00 */
    c->pc = 0x0535u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0537  C9           ret */
    c->pc = 0x0537u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0604(bb_cpu *c)
{
L05E8:
    /* 05E8  E7           rst 20h */
    c->pc = 0x05E8u;
    bb_push16(c, 0x05E9u);
    bb_call(c, 0x20u);
    /* 05E9  C5           push bc */
    c->pc = 0x05E9u;
    bb_push16(c, bb_get_bc(c));
    /* 05EA  CD B9 08     call 08B9 */
    c->pc = 0x05EAu;
    bb_push16(c, 0x05EDu);
    bb_call(c, 0x08B9u);
    /* 05ED  3E 02        ld a,02 */
    c->pc = 0x05EDu;
    c->a = 0x02u;
    /* 05EF  CD 6C 02     call 026C */
    c->pc = 0x05EFu;
    bb_push16(c, 0x05F2u);
    bb_call(c, 0x026Cu);
    /* 05F2  CD 8F B1     call B18F */
    c->pc = 0x05F2u;
    bb_push16(c, 0x05F5u);
    bb_call(c, 0xB18Fu);
    /* 05F5  CD 9B 02     call 029B */
    c->pc = 0x05F5u;
    bb_push16(c, 0x05F8u);
    bb_call(c, 0x029Bu);
    /* 05F8  CD EC 09     call 09EC */
    c->pc = 0x05F8u;
    bb_push16(c, 0x05FBu);
    bb_call(c, 0x09ECu);
    /* 05FB  C1           pop bc */
    c->pc = 0x05FBu;
    bb_set_bc(c, bb_pop16(c));
    /* 05FC  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x05FCu;
    c->a = RD8(0xE5D7u);
    /* 05FF  A7           and a,a */
    c->pc = 0x05FFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0600  28 12        jr z,0614 */
    c->pc = 0x0600u;
    if ((c->f & BB_F_Z)) goto L0614;
    /* 0602  3A 37 E7     ld a,(E737) */
    c->pc = 0x0602u;
    c->a = RD8(0xE737u);
    /* gap after 0x0602: the previous block had no terminator */
    bb_unsupported(c, 0x0605u, "control left the recovered block");
    return;
    /* 0604  E7           rst 20h */
    c->pc = 0x0604u;
    bb_push16(c, 0x0605u);
    bb_call(c, 0x20u);
    /* 0605  FE 01        cp a,01 */
    c->pc = 0x0605u;
    bb_cp8(c, c->a, 0x01u);
    /* 0607  28 DF        jr z,05E8 */
    c->pc = 0x0607u;
    if ((c->f & BB_F_Z)) goto L05E8;
    /* 0609  3A 42 E3     ld a,(E342) */
    c->pc = 0x0609u;
    c->a = RD8(0xE342u);
    /* 060C  A7           and a,a */
    c->pc = 0x060Cu;
    c->a = bb_and8(c, c->a, c->a);
    /* 060D  20 05        jr nz,0614 */
    c->pc = 0x060Du;
    if (!(c->f & BB_F_Z)) goto L0614;
    /* 060F  0B           dec bc */
    c->pc = 0x060Fu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 0610  79           ld a,c */
    c->pc = 0x0610u;
    c->a = c->c;
    /* 0611  B0           or a,b */
    c->pc = 0x0611u;
    c->a = bb_or8(c, c->a, c->b);
    /* 0612  20 D4        jr nz,05E8 */
    c->pc = 0x0612u;
    if (!(c->f & BB_F_Z)) goto L05E8;
L0614:
    /* 0614  21 58 E3     ld hl,E358 */
    c->pc = 0x0614u;
    bb_set_hl(c, 0xE358u);
    /* 0617  CB 46        bit 0,(hl) */
    c->pc = 0x0617u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0619  28 07        jr z,0622 */
    c->pc = 0x0619u;
    if ((c->f & BB_F_Z)) goto L0622;
    /* 061B  36 00        ld (hl),00 */
    c->pc = 0x061Bu;
    WR8(bb_get_hl(c), 0x00u);
    /* 061D  0E 30        ld c,30 */
    c->pc = 0x061Du;
    c->c = 0x30u;
    /* 061F  CD 50 13     call 1350 */
    c->pc = 0x061Fu;
    bb_push16(c, 0x0622u);
    bb_call(c, 0x1350u);
L0622:
    /* 0622  3E 00        ld a,00 */
    c->pc = 0x0622u;
    c->a = 0x00u;
    /* 0624  D7           rst 10h */
    c->pc = 0x0624u;
    bb_push16(c, 0x0625u);
    bb_call(c, 0x10u);
    /* 0625  AF           xor a,a */
    c->pc = 0x0625u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0626  DF           rst 18h */
    c->pc = 0x0626u;
    bb_push16(c, 0x0627u);
    bb_call(c, 0x18u);
L0627:
    /* 0627  E7           rst 20h */
    c->pc = 0x0627u;
    bb_push16(c, 0x0628u);
    bb_call(c, 0x20u);
    /* 0628  CD C0 08     call 08C0 */
    c->pc = 0x0628u;
    bb_push16(c, 0x062Bu);
    bb_call(c, 0x08C0u);
    /* 062B  3A 3D ED     ld a,(ED3D) */
    c->pc = 0x062Bu;
    c->a = RD8(0xED3Du);
    /* 062E  A7           and a,a */
    c->pc = 0x062Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 062F  28 02        jr z,0633 */
    c->pc = 0x062Fu;
    if ((c->f & BB_F_Z)) goto L0633;
    /* 0631  18 F4        jr 0627 */
    c->pc = 0x0631u;
    goto L0627;
L0633:
    /* 0633  21 6A E7     ld hl,E76A */
    c->pc = 0x0633u;
    bb_set_hl(c, 0xE76Au);
    /* 0636  36 01        ld (hl),01 */
    c->pc = 0x0636u;
    WR8(bb_get_hl(c), 0x01u);
L0638:
    /* 0638  E7           rst 20h */
    c->pc = 0x0638u;
    bb_push16(c, 0x0639u);
    bb_call(c, 0x20u);
    /* 0639  CD C0 08     call 08C0 */
    c->pc = 0x0639u;
    bb_push16(c, 0x063Cu);
    bb_call(c, 0x08C0u);
    /* 063C  18 FA        jr 0638 */
    c->pc = 0x063Cu;
    goto L0638;
}


void m_sub_063E(bb_cpu *c)
{
    /* 063E  AF           xor a,a */
    c->pc = 0x063Eu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 063F  32 FF E6     ld (E6FF),a */
    c->pc = 0x063Fu;
    WR8(0xE6FFu, c->a);
    /* 0642  32 13 F5     ld (F513),a */
    c->pc = 0x0642u;
    WR8(0xF513u, c->a);
    /* 0645  32 7C F4     ld (F47C),a */
    c->pc = 0x0645u;
    WR8(0xF47Cu, c->a);
    /* 0648  32 CB F4     ld (F4CB),a */
    c->pc = 0x0648u;
    WR8(0xF4CBu, c->a);
    /* 064B  32 20 E7     ld (E720),a */
    c->pc = 0x064Bu;
    WR8(0xE720u, c->a);
    /* 064E  32 B6 F5     ld (F5B6),a */
    c->pc = 0x064Eu;
    WR8(0xF5B6u, c->a);
    /* 0651  32 95 F5     ld (F595),a */
    c->pc = 0x0651u;
    WR8(0xF595u, c->a);
    /* 0654  32 9E F5     ld (F59E),a */
    c->pc = 0x0654u;
    WR8(0xF59Eu, c->a);
    /* 0657  32 37 E7     ld (E737),a */
    c->pc = 0x0657u;
    WR8(0xE737u, c->a);
    /* 065A  32 41 E3     ld (E341),a */
    c->pc = 0x065Au;
    WR8(0xE341u, c->a);
    /* 065D  32 36 F5     ld (F536),a */
    c->pc = 0x065Du;
    WR8(0xF536u, c->a);
    /* 0660  32 6B F6     ld (F66B),a */
    c->pc = 0x0660u;
    WR8(0xF66Bu, c->a);
    /* 0663  32 42 E3     ld (E342),a */
    c->pc = 0x0663u;
    WR8(0xE342u, c->a);
    /* 0666  21 00 00     ld hl,0000 */
    c->pc = 0x0666u;
    bb_set_hl(c, 0x0000u);
    /* 0669  22 DE F9     ld (F9DE),hl */
    c->pc = 0x0669u;
    bb_write16(c, 0xF9DEu, bb_get_hl(c));
    /* 066C  21 00 00     ld hl,0000 */
    c->pc = 0x066Cu;
    bb_set_hl(c, 0x0000u);
    /* 066F  22 FE F9     ld (F9FE),hl */
    c->pc = 0x066Fu;
    bb_write16(c, 0xF9FEu, bb_get_hl(c));
    /* 0672  C9           ret */
    c->pc = 0x0672u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0673(bb_cpu *c)
{
    /* 0673  3A 4B E3     ld a,(E34B) */
    c->pc = 0x0673u;
    c->a = RD8(0xE34Bu);
    /* 0676  A7           and a,a */
    c->pc = 0x0676u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0677  F2 83 06     jp p,0683 */
    c->pc = 0x0677u;
    if (!(c->f & BB_F_S)) goto L0683;
    /* 067A  21 D5 E2     ld hl,E2D5 */
    c->pc = 0x067Au;
    bb_set_hl(c, 0xE2D5u);
    /* 067D  01 10 00     ld bc,0010 */
    c->pc = 0x067Du;
    bb_set_bc(c, 0x0010u);
    /* 0680  CD 50 0D     call 0D50 */
    c->pc = 0x0680u;
    bb_push16(c, 0x0683u);
    bb_call(c, 0x0D50u);
L0683:
    /* 0683  21 44 E3     ld hl,E344 */
    c->pc = 0x0683u;
    bb_set_hl(c, 0xE344u);
    /* 0686  01 0B 00     ld bc,000B */
    c->pc = 0x0686u;
    bb_set_bc(c, 0x000Bu);
    /* 0689  C3 50 0D     jp 0D50 */
    c->pc = 0x0689u;
    bb_call(c, 0x0D50u);
    return;
}


void m_sub_068C(bb_cpu *c)
{
    /* 068C  3A 64 F4     ld a,(F464) */
    c->pc = 0x068Cu;
    c->a = RD8(0xF464u);
    /* 068F  A7           and a,a */
    c->pc = 0x068Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0690  28 05        jr z,0697 */
    c->pc = 0x0690u;
    if ((c->f & BB_F_Z)) goto L0697;
    /* 0692  3A 65 F4     ld a,(F465) */
    c->pc = 0x0692u;
    c->a = RD8(0xF465u);
    /* 0695  18 6B        jr 0702 */
    c->pc = 0x0695u;
    goto L0702;
L0697:
    /* 0697  3A 6B F4     ld a,(F46B) */
    c->pc = 0x0697u;
    c->a = RD8(0xF46Bu);
    /* 069A  A7           and a,a */
    c->pc = 0x069Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 069B  28 07        jr z,06A4 */
    c->pc = 0x069Bu;
    if ((c->f & BB_F_Z)) goto L06A4;
    /* 069D  3A 6D F4     ld a,(F46D) */
    c->pc = 0x069Du;
    c->a = RD8(0xF46Du);
    /* 06A0  C6 25        add a,25 */
    c->pc = 0x06A0u;
    c->a = bb_add8(c, c->a, 0x25u, 0u);
    /* 06A2  18 5E        jr 0702 */
    c->pc = 0x06A2u;
    goto L0702;
L06A4:
    /* 06A4  06 10        ld b,10 */
    c->pc = 0x06A4u;
    c->b = 0x10u;
    /* 06A6  3A 4B E6     ld a,(E64B) */
    c->pc = 0x06A6u;
    c->a = RD8(0xE64Bu);
    /* 06A9  21 10 07     ld hl,0710 */
    c->pc = 0x06A9u;
    bb_set_hl(c, 0x0710u);
L06AC:
    /* 06AC  BE           cp a,(hl) */
    c->pc = 0x06ACu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 06AD  28 06        jr z,06B5 */
    c->pc = 0x06ADu;
    if ((c->f & BB_F_Z)) goto L06B5;
    /* 06AF  23           inc hl */
    c->pc = 0x06AFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 06B0  23           inc hl */
    c->pc = 0x06B0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 06B1  10 F9        djnz 06AC */
    c->pc = 0x06B1u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L06AC;
    /* 06B3  18 04        jr 06B9 */
    c->pc = 0x06B3u;
    goto L06B9;
L06B5:
    /* 06B5  23           inc hl */
    c->pc = 0x06B5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 06B6  7E           ld a,(hl) */
    c->pc = 0x06B6u;
    c->a = RD8(bb_get_hl(c));
    /* 06B7  18 49        jr 0702 */
    c->pc = 0x06B7u;
    goto L0702;
L06B9:
    /* 06B9  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x06B9u;
    c->a = RD8(0xE5D7u);
    /* 06BC  FE 03        cp a,03 */
    c->pc = 0x06BCu;
    bb_cp8(c, c->a, 0x03u);
    /* 06BE  20 0F        jr nz,06CF */
    c->pc = 0x06BEu;
    if (!(c->f & BB_F_Z)) goto L06CF;
    /* 06C0  3A 41 E6     ld a,(E641) */
    c->pc = 0x06C0u;
    c->a = RD8(0xE641u);
    /* 06C3  21 46 E6     ld hl,E646 */
    c->pc = 0x06C3u;
    bb_set_hl(c, 0xE646u);
    /* 06C6  BE           cp a,(hl) */
    c->pc = 0x06C6u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 06C7  20 06        jr nz,06CF */
    c->pc = 0x06C7u;
    if (!(c->f & BB_F_Z)) goto L06CF;
    /* 06C9  E6 0F        and a,0F */
    c->pc = 0x06C9u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 06CB  C6 0B        add a,0B */
    c->pc = 0x06CBu;
    c->a = bb_add8(c, c->a, 0x0Bu, 0u);
    /* 06CD  18 33        jr 0702 */
    c->pc = 0x06CDu;
    goto L0702;
L06CF:
    /* 06CF  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x06CFu;
    bb_set_hl(c, 0xE5D7u);
    /* 06D2  CB 46        bit 0,(hl) */
    c->pc = 0x06D2u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 06D4  28 0E        jr z,06E4 */
    c->pc = 0x06D4u;
    if ((c->f & BB_F_Z)) goto L06E4;
    /* 06D6  3A 41 E6     ld a,(E641) */
    c->pc = 0x06D6u;
    c->a = RD8(0xE641u);
    /* 06D9  06 0A        ld b,0A */
    c->pc = 0x06D9u;
    c->b = 0x0Au;
    /* 06DB  21 06 07     ld hl,0706 */
    c->pc = 0x06DBu;
    bb_set_hl(c, 0x0706u);
L06DE:
    /* 06DE  BE           cp a,(hl) */
    c->pc = 0x06DEu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 06DF  28 1E        jr z,06FF */
    c->pc = 0x06DFu;
    if ((c->f & BB_F_Z)) goto L06FF;
    /* 06E1  23           inc hl */
    c->pc = 0x06E1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 06E2  10 FA        djnz 06DE */
    c->pc = 0x06E2u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L06DE;
L06E4:
    /* 06E4  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x06E4u;
    bb_set_hl(c, 0xE5D7u);
    /* 06E7  CB 4E        bit 1,(hl) */
    c->pc = 0x06E7u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 06E9  28 0E        jr z,06F9 */
    c->pc = 0x06E9u;
    if ((c->f & BB_F_Z)) goto L06F9;
    /* 06EB  3A 46 E6     ld a,(E646) */
    c->pc = 0x06EBu;
    c->a = RD8(0xE646u);
    /* 06EE  06 0A        ld b,0A */
    c->pc = 0x06EEu;
    c->b = 0x0Au;
    /* 06F0  21 06 07     ld hl,0706 */
    c->pc = 0x06F0u;
    bb_set_hl(c, 0x0706u);
L06F3:
    /* 06F3  BE           cp a,(hl) */
    c->pc = 0x06F3u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 06F4  28 09        jr z,06FF */
    c->pc = 0x06F4u;
    if ((c->f & BB_F_Z)) goto L06FF;
    /* 06F6  23           inc hl */
    c->pc = 0x06F6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 06F7  10 FA        djnz 06F3 */
    c->pc = 0x06F7u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L06F3;
L06F9:
    /* 06F9  21 44 E7     ld hl,E744 */
    c->pc = 0x06F9u;
    bb_set_hl(c, 0xE744u);
    /* 06FC  36 FF        ld (hl),FF */
    c->pc = 0x06FCu;
    WR8(bb_get_hl(c), 0xFFu);
    /* 06FE  C9           ret */
    c->pc = 0x06FEu;
    c->pc = bb_pop16(c);
    return;
L06FF:
    /* 06FF  3E 0A        ld a,0A */
    c->pc = 0x06FFu;
    c->a = 0x0Au;
    /* 0701  90           sub a,b */
    c->pc = 0x0701u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
L0702:
    /* 0702  32 44 E7     ld (E744),a */
    c->pc = 0x0702u;
    WR8(0xE744u, c->a);
    /* 0705  C9           ret */
    c->pc = 0x0705u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_06E6(bb_cpu *c)
{
    /* 06E6  E5           push hl */
    c->pc = 0x06E6u;
    bb_push16(c, bb_get_hl(c));
    /* 06E7  CB 4E        bit 1,(hl) */
    c->pc = 0x06E7u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 06E9  28 0E        jr z,06F9 */
    c->pc = 0x06E9u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x06F9u);
        return;
    }
}


void m_sub_0701(bb_cpu *c)
{
    /* 0701  90           sub a,b */
    c->pc = 0x0701u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0701u, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x0702
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_0702(bb_cpu *c)
{
    c->pc = 0x0702u;
    bb_unsupported(c, 0x0702u, "no instruction recovered");
    return;
}


void m_sub_0720(bb_cpu *c)
{
    /* 0720  27           daa */
    c->pc = 0x0720u;
    bb_daa(c);
    /* 0721  23           inc hl */
    c->pc = 0x0721u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0722  2C           inc l */
    c->pc = 0x0722u;
    c->l = bb_inc8(c, c->l);
    /* 0723  06 31        ld b,31 */
    c->pc = 0x0723u;
    c->b = 0x31u;
    /* 0725  24           inc h */
    c->pc = 0x0725u;
    c->h = bb_inc8(c, c->h);
    /* 0726  54           ld d,h */
    c->pc = 0x0726u;
    c->d = c->h;
    /* 0727  15           dec d */
    c->pc = 0x0727u;
    c->d = bb_dec8(c, c->d);
    /* 0728  55           ld d,l */
    c->pc = 0x0728u;
    c->d = c->l;
    /* 0729  1A           ld a,(de) */
    c->pc = 0x0729u;
    c->a = RD8(bb_get_de(c));
    /* 072A  5B           ld e,e */
    c->pc = 0x072Au;
    c->e = c->e;
    /* 072B  17           rla */
    c->pc = 0x072Bu;
    bb_rla(c);
    /* 072C  5C           ld e,h */
    c->pc = 0x072Cu;
    c->e = c->h;
    /* 072D  16 5D        ld d,5D */
    c->pc = 0x072Du;
    c->d = 0x5Du;
    /* 072F  18 3A        jr 076B */
    c->pc = 0x072Fu;
    goto L076B;
L076B:
    /* 076B  45           ld b,l */
    c->pc = 0x076Bu;
    c->b = c->l;
    /* 076C  E3           ex (sp),hl */
    c->pc = 0x076Cu;
    bb_ex_sp_hl(c);
    /* 076D  21 A5 E5     ld hl,E5A5 */
    c->pc = 0x076Du;
    bb_set_hl(c, 0xE5A5u);
    /* 0770  BE           cp a,(hl) */
    c->pc = 0x0770u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0771  28 0E        jr z,0781 */
    c->pc = 0x0771u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x0781u);
        return;
    }
}


void m_sub_0730(bb_cpu *c)
{
    /* 0730  3A 3D ED     ld a,(ED3D) */
    c->pc = 0x0730u;
    c->a = RD8(0xED3Du);
    /* 0733  FE 01        cp a,01 */
    c->pc = 0x0733u;
    bb_cp8(c, c->a, 0x01u);
    /* 0735  C0           ret nz */
    c->pc = 0x0735u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0736  3A 49 E3     ld a,(E349) */
    c->pc = 0x0736u;
    c->a = RD8(0xE349u);
    /* 0739  FE 01        cp a,01 */
    c->pc = 0x0739u;
    bb_cp8(c, c->a, 0x01u);
    /* 073B  C8           ret z */
    c->pc = 0x073Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 073C  21 49 E3     ld hl,E349 */
    c->pc = 0x073Cu;
    bb_set_hl(c, 0xE349u);
    /* 073F  36 FF        ld (hl),FF */
    c->pc = 0x073Fu;
    WR8(bb_get_hl(c), 0xFFu);
    /* 0741  C9           ret */
    c->pc = 0x0741u;
    c->pc = bb_pop16(c);
    return;
}

