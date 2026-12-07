/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  7
 * FUNCTIONS: 13 (direct 13, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_0F74(bb_cpu *c)
{
    /* 0F74  3A 21 FC     ld a,(FC21) */
    c->pc = 0x0F74u;
    c->a = RD8(0xFC21u);
    /* 0F77  CB 77        bit 6,a */
    c->pc = 0x0F77u;
    bb_bit(c, 6u, c->a, c->a);
    /* 0F79  C0           ret nz */
    c->pc = 0x0F79u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0F7A  3E 0F        ld a,0F */
    c->pc = 0x0F7Au;
    c->a = 0x0Fu;
    /* 0F7C  CD E0 0E     call 0EE0 */
    c->pc = 0x0F7Cu;
    bb_push16(c, 0x0F7Fu);
    bb_call(c, 0x0EE0u);
    /* 0F7F  3A 48 E6     ld a,(E648) */
    c->pc = 0x0F7Fu;
    c->a = RD8(0xE648u);
    /* 0F82  CD 62 0D     call 0D62 */
    c->pc = 0x0F82u;
    bb_push16(c, 0x0F85u);
    bb_call(c, 0x0D62u);
    /* 0F85  E6 0F        and a,0F */
    c->pc = 0x0F85u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 0F87  CD E0 0E     call 0EE0 */
    c->pc = 0x0F87u;
    bb_push16(c, 0x0F8Au);
    bb_call(c, 0x0EE0u);
    /* 0F8A  3A 48 E6     ld a,(E648) */
    c->pc = 0x0F8Au;
    c->a = RD8(0xE648u);
    /* 0F8D  CD 6D 0D     call 0D6D */
    c->pc = 0x0F8Du;
    bb_push16(c, 0x0F90u);
    bb_call(c, 0x0D6Du);
    /* 0F90  E6 F0        and a,F0 */
    c->pc = 0x0F90u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 0F92  5F           ld e,a */
    c->pc = 0x0F92u;
    c->e = c->a;
    /* 0F93  3A 47 E6     ld a,(E647) */
    c->pc = 0x0F93u;
    c->a = RD8(0xE647u);
    /* 0F96  CD 62 0D     call 0D62 */
    c->pc = 0x0F96u;
    bb_push16(c, 0x0F99u);
    bb_call(c, 0x0D62u);
    /* 0F99  B3           or a,e */
    c->pc = 0x0F99u;
    c->a = bb_or8(c, c->a, c->e);
    /* 0F9A  CD E0 0E     call 0EE0 */
    c->pc = 0x0F9Au;
    bb_push16(c, 0x0F9Du);
    bb_call(c, 0x0EE0u);
    /* 0F9D  3A 47 E6     ld a,(E647) */
    c->pc = 0x0F9Du;
    c->a = RD8(0xE647u);
    /* 0FA0  CD 6D 0D     call 0D6D */
    c->pc = 0x0FA0u;
    bb_push16(c, 0x0FA3u);
    bb_call(c, 0x0D6Du);
    /* 0FA3  E6 F0        and a,F0 */
    c->pc = 0x0FA3u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 0FA5  5F           ld e,a */
    c->pc = 0x0FA5u;
    c->e = c->a;
    /* 0FA6  3A 46 E6     ld a,(E646) */
    c->pc = 0x0FA6u;
    c->a = RD8(0xE646u);
    /* 0FA9  CD 62 0D     call 0D62 */
    c->pc = 0x0FA9u;
    bb_push16(c, 0x0FACu);
    bb_call(c, 0x0D62u);
    /* 0FAC  B3           or a,e */
    c->pc = 0x0FACu;
    c->a = bb_or8(c, c->a, c->e);
    /* 0FAD  CD E0 0E     call 0EE0 */
    c->pc = 0x0FADu;
    bb_push16(c, 0x0FB0u);
    bb_call(c, 0x0EE0u);
    /* 0FB0  3A 46 E6     ld a,(E646) */
    c->pc = 0x0FB0u;
    c->a = RD8(0xE646u);
    /* 0FB3  CD 6D 0D     call 0D6D */
    c->pc = 0x0FB3u;
    bb_push16(c, 0x0FB6u);
    bb_call(c, 0x0D6Du);
    /* 0FB6  CD E0 0E     call 0EE0 */
    c->pc = 0x0FB6u;
    bb_push16(c, 0x0FB9u);
    bb_call(c, 0x0EE0u);
    /* 0FB9  3A 4B E6     ld a,(E64B) */
    c->pc = 0x0FB9u;
    c->a = RD8(0xE64Bu);
    /* 0FBC  3C           inc a */
    c->pc = 0x0FBCu;
    c->a = bb_inc8(c, c->a);
    /* 0FBD  B7           or a,a */
    c->pc = 0x0FBDu;
    c->a = bb_or8(c, c->a, c->a);
    /* 0FBE  27           daa */
    c->pc = 0x0FBEu;
    bb_daa(c);
    /* 0FBF  C3 E0 0E     jp 0EE0 */
    c->pc = 0x0FBFu;
    bb_call(c, 0x0EE0u);
    return;
}


void m_sub_0FC2(bb_cpu *c)
{
    /* 0FC2  CD 28 10     call 1028 */
    c->pc = 0x0FC2u;
    bb_push16(c, 0x0FC5u);
    bb_call(c, 0x1028u);
    /* 0FC5  51           ld d,c */
    c->pc = 0x0FC5u;
    c->d = c->c;
    /* 0FC6  FE 30        cp a,30 */
    c->pc = 0x0FC6u;
    bb_cp8(c, c->a, 0x30u);
    /* 0FC8  20 08        jr nz,0FD2 */
    c->pc = 0x0FC8u;
    if (!(c->f & BB_F_Z)) goto L0FD2;
    /* 0FCA  78           ld a,b */
    c->pc = 0x0FCAu;
    c->a = c->b;
    /* 0FCB  FE 30        cp a,30 */
    c->pc = 0x0FCBu;
    bb_cp8(c, c->a, 0x30u);
    /* 0FCD  20 02        jr nz,0FD1 */
    c->pc = 0x0FCDu;
    if (!(c->f & BB_F_Z)) goto L0FD1;
    /* 0FCF  06 00        ld b,00 */
    c->pc = 0x0FCFu;
    c->b = 0x00u;
L0FD1:
    /* 0FD1  AF           xor a,a */
    c->pc = 0x0FD1u;
    c->a = bb_xor8(c, c->a, c->a);
L0FD2:
    /* 0FD2  FD 77 C0     ld (iy-40),a */
    c->pc = 0x0FD2u;
    WR8(bb_index16(c->iy, -64), c->a);
    /* 0FD5  FD 36 BF 00  ld (iy-41),00 */
    c->pc = 0x0FD5u;
    WR8(bb_index16(c->iy, -65), 0x00u);
    /* 0FD9  FD 70 00     ld (iy+00),b */
    c->pc = 0x0FD9u;
    WR8(bb_index16(c->iy, 0), c->b);
    /* 0FDC  FD 36 01 00  ld (iy+01),00 */
    c->pc = 0x0FDCu;
    WR8(bb_index16(c->iy, 1), 0x00u);
    /* 0FE0  FD 72 40     ld (iy+40),d */
    c->pc = 0x0FE0u;
    WR8(bb_index16(c->iy, 64), c->d);
    /* 0FE3  FD 36 41 00  ld (iy+41),00 */
    c->pc = 0x0FE3u;
    WR8(bb_index16(c->iy, 65), 0x00u);
    /* 0FE7  C9           ret */
    c->pc = 0x0FE7u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0FFE(bb_cpu *c)
{
    /* 0FFE  FE 0A        cp a,0A */
    c->pc = 0x0FFEu;
    bb_cp8(c, c->a, 0x0Au);
    /* 1000  30 03        jr nc,1005 */
    c->pc = 0x1000u;
    if (!(c->f & BB_F_C)) goto L1005;
    /* 1002  C6 30        add a,30 */
    c->pc = 0x1002u;
    c->a = bb_add8(c, c->a, 0x30u, 0u);
    /* 1004  C9           ret */
    c->pc = 0x1004u;
    c->pc = bb_pop16(c);
    return;
L1005:
    /* 1005  C6 37        add a,37 */
    c->pc = 0x1005u;
    c->a = bb_add8(c, c->a, 0x37u, 0u);
    /* 1007  C9           ret */
    c->pc = 0x1007u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1004(bb_cpu *c)
{
    /* 1004  C9           ret */
    c->pc = 0x1004u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1008(bb_cpu *c)
{
    /* 1008  21 25 10     ld hl,1025 */
    c->pc = 0x1008u;
    bb_set_hl(c, 0x1025u);
L100B:
    /* 100B  06 00        ld b,00 */
    c->pc = 0x100Bu;
    c->b = 0x00u;
    /* 100D  4E           ld c,(hl) */
    c->pc = 0x100Du;
    c->c = RD8(bb_get_hl(c));
L100E:
    /* 100E  91           sub a,c */
    c->pc = 0x100Eu;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* 100F  38 03        jr c,1014 */
    c->pc = 0x100Fu;
    if ((c->f & BB_F_C)) goto L1014;
    /* 1011  04           inc b */
    c->pc = 0x1011u;
    c->b = bb_inc8(c, c->b);
    /* 1012  18 FA        jr 100E */
    c->pc = 0x1012u;
    goto L100E;
L1014:
    /* 1014  81           add a,c */
    c->pc = 0x1014u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 1015  C5           push bc */
    c->pc = 0x1015u;
    bb_push16(c, bb_get_bc(c));
    /* 1016  23           inc hl */
    c->pc = 0x1016u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1017  CB 41        bit 0,c */
    c->pc = 0x1017u;
    bb_bit(c, 0u, c->c, c->c);
    /* 1019  28 F0        jr z,100B */
    c->pc = 0x1019u;
    if ((c->f & BB_F_Z)) goto L100B;
    /* 101B  C1           pop bc */
    c->pc = 0x101Bu;
    bb_set_bc(c, bb_pop16(c));
    /* 101C  F1           pop af */
    c->pc = 0x101Cu;
    bb_set_af(c, bb_pop16(c));
    /* 101D  0F           rrca */
    c->pc = 0x101Du;
    bb_rrca(c);
    /* 101E  0F           rrca */
    c->pc = 0x101Eu;
    bb_rrca(c);
    /* 101F  0F           rrca */
    c->pc = 0x101Fu;
    bb_rrca(c);
    /* 1020  0F           rrca */
    c->pc = 0x1020u;
    bb_rrca(c);
    /* 1021  B0           or a,b */
    c->pc = 0x1021u;
    c->a = bb_or8(c, c->a, c->b);
    /* 1022  C1           pop bc */
    c->pc = 0x1022u;
    bb_set_bc(c, bb_pop16(c));
    /* 1023  4F           ld c,a */
    c->pc = 0x1023u;
    c->c = c->a;
    /* 1024  C9           ret */
    c->pc = 0x1024u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1028(bb_cpu *c)
{
    /* 1028  CD 08 10     call 1008 */
    c->pc = 0x1028u;
    bb_push16(c, 0x102Bu);
    bb_call(c, 0x1008u);
    /* 102B  C5           push bc */
    c->pc = 0x102Bu;
    bb_push16(c, bb_get_bc(c));
    /* 102C  79           ld a,c */
    c->pc = 0x102Cu;
    c->a = c->c;
    /* 102D  E6 F0        and a,F0 */
    c->pc = 0x102Du;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 102F  0F           rrca */
    c->pc = 0x102Fu;
    bb_rrca(c);
    /* 1030  0F           rrca */
    c->pc = 0x1030u;
    bb_rrca(c);
    /* 1031  0F           rrca */
    c->pc = 0x1031u;
    bb_rrca(c);
    /* 1032  0F           rrca */
    c->pc = 0x1032u;
    bb_rrca(c);
    /* 1033  C6 30        add a,30 */
    c->pc = 0x1033u;
    c->a = bb_add8(c, c->a, 0x30u, 0u);
    /* 1035  47           ld b,a */
    c->pc = 0x1035u;
    c->b = c->a;
    /* 1036  79           ld a,c */
    c->pc = 0x1036u;
    c->a = c->c;
    /* 1037  E6 0F        and a,0F */
    c->pc = 0x1037u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 1039  C6 30        add a,30 */
    c->pc = 0x1039u;
    c->a = bb_add8(c, c->a, 0x30u, 0u);
    /* 103B  4F           ld c,a */
    c->pc = 0x103Bu;
    c->c = c->a;
    /* 103C  F1           pop af */
    c->pc = 0x103Cu;
    bb_set_af(c, bb_pop16(c));
    /* 103D  C6 30        add a,30 */
    c->pc = 0x103Du;
    c->a = bb_add8(c, c->a, 0x30u, 0u);
    /* 103F  C9           ret */
    c->pc = 0x103Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_1040(bb_cpu *c)
{
    /* 1040  CD 08 10     call 1008 */
    c->pc = 0x1040u;
    bb_push16(c, 0x1043u);
    bb_call(c, 0x1008u);
    /* 1043  C5           push bc */
    c->pc = 0x1043u;
    bb_push16(c, bb_get_bc(c));
    /* 1044  79           ld a,c */
    c->pc = 0x1044u;
    c->a = c->c;
    /* 1045  E6 F0        and a,F0 */
    c->pc = 0x1045u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 1047  0F           rrca */
    c->pc = 0x1047u;
    bb_rrca(c);
    /* 1048  0F           rrca */
    c->pc = 0x1048u;
    bb_rrca(c);
    /* 1049  0F           rrca */
    c->pc = 0x1049u;
    bb_rrca(c);
    /* 104A  0F           rrca */
    c->pc = 0x104Au;
    bb_rrca(c);
    /* 104B  47           ld b,a */
    c->pc = 0x104Bu;
    c->b = c->a;
    /* 104C  79           ld a,c */
    c->pc = 0x104Cu;
    c->a = c->c;
    /* 104D  E6 0F        and a,0F */
    c->pc = 0x104Du;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 104F  4F           ld c,a */
    c->pc = 0x104Fu;
    c->c = c->a;
    /* 1050  F1           pop af */
    c->pc = 0x1050u;
    bb_set_af(c, bb_pop16(c));
    /* 1051  C9           ret */
    c->pc = 0x1051u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_109C(bb_cpu *c)
{
    /* 109C  21 A2 10     ld hl,10A2 */
    c->pc = 0x109Cu;
    bb_set_hl(c, 0x10A2u);
    /* 109F  C3 A7 0D     jp 0DA7 */
    c->pc = 0x109Fu;
    bb_call(c, 0x0DA7u);
    return;
}


void m_sub_11AB(bb_cpu *c)
{
    /* 11AB  88           adc a,b */
    c->pc = 0x11ABu;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 11AC  F1           pop af */
    c->pc = 0x11ACu;
    bb_set_af(c, bb_pop16(c));
    /* 11AD  F1           pop af */
    c->pc = 0x11ADu;
    bb_set_af(c, bb_pop16(c));
    /* 11AE  00           nop */
    c->pc = 0x11AEu;
    (void)0;
    /* 11AF  F1           pop af */
    c->pc = 0x11AFu;
    bb_set_af(c, bb_pop16(c));
    /* 11B0  F1           pop af */
    c->pc = 0x11B0u;
    bb_set_af(c, bb_pop16(c));
    /* 11B1  00           nop */
    c->pc = 0x11B1u;
    (void)0;
    /* 11B2  F1           pop af */
    c->pc = 0x11B2u;
    bb_set_af(c, bb_pop16(c));
    /* 11B3  F1           pop af */
    c->pc = 0x11B3u;
    bb_set_af(c, bb_pop16(c));
    /* 11B4  00           nop */
    c->pc = 0x11B4u;
    (void)0;
    /* 11B5  F1           pop af */
    c->pc = 0x11B5u;
    bb_set_af(c, bb_pop16(c));
    /* 11B6  88           adc a,b */
    c->pc = 0x11B6u;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 11B7  F1           pop af */
    c->pc = 0x11B7u;
    bb_set_af(c, bb_pop16(c));
    /* 11B8  01 F1 01     ld bc,01F1 */
    c->pc = 0x11B8u;
    bb_set_bc(c, 0x01F1u);
    /* 11BB  F0           ret p */
    c->pc = 0x11BBu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 11BC  88           adc a,b */
    c->pc = 0x11BCu;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 11BD  F1           pop af */
    c->pc = 0x11BDu;
    bb_set_af(c, bb_pop16(c));
    /* 11BE  01 01 F1     ld bc,F101 */
    c->pc = 0x11BEu;
    bb_set_bc(c, 0xF101u);
    /* 11C1  01 01 F1     ld bc,F101 */
    c->pc = 0x11C1u;
    bb_set_bc(c, 0xF101u);
    /* 11C4  01 01 F0     ld bc,F001 */
    c->pc = 0x11C4u;
    bb_set_bc(c, 0xF001u);
    /* 11C7  88           adc a,b */
    c->pc = 0x11C7u;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 11C8  F1           pop af */
    c->pc = 0x11C8u;
    bb_set_af(c, bb_pop16(c));
    /* 11C9  01 01 01     ld bc,0101 */
    c->pc = 0x11C9u;
    bb_set_bc(c, 0x0101u);
    /* 11CC  01 88 20     ld bc,2088 */
    c->pc = 0x11CCu;
    bb_set_bc(c, 0x2088u);
    /* 11CF  12           ld (de),a */
    c->pc = 0x11CFu;
    WR8(bb_get_de(c), c->a);
    /* 11D0  22 12 2D     ld (2D12),hl */
    c->pc = 0x11D0u;
    bb_write16(c, 0x2D12u, bb_get_hl(c));
    /* 11D3  12           ld (de),a */
    c->pc = 0x11D3u;
    WR8(bb_get_de(c), c->a);
    /* 11D4  33           inc sp */
    c->pc = 0x11D4u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 11D5  12           ld (de),a */
    c->pc = 0x11D5u;
    WR8(bb_get_de(c), c->a);
    /* 11D6  3E 12        ld a,12 */
    c->pc = 0x11D6u;
    c->a = 0x12u;
    /* 11D8  44           ld b,h */
    c->pc = 0x11D8u;
    c->b = c->h;
    /* 11D9  12           ld (de),a */
    c->pc = 0x11D9u;
    WR8(bb_get_de(c), c->a);
    /* 11DA  47           ld b,a */
    c->pc = 0x11DAu;
    c->b = c->a;
    /* 11DB  12           ld (de),a */
    c->pc = 0x11DBu;
    WR8(bb_get_de(c), c->a);
    /* 11DC  4D           ld c,l */
    c->pc = 0x11DCu;
    c->c = c->l;
    /* 11DD  12           ld (de),a */
    c->pc = 0x11DDu;
    WR8(bb_get_de(c), c->a);
    /* 11DE  58           ld e,b */
    c->pc = 0x11DEu;
    c->e = c->b;
    /* 11DF  12           ld (de),a */
    c->pc = 0x11DFu;
    WR8(bb_get_de(c), c->a);
    /* 11E0  5E           ld e,(hl) */
    c->pc = 0x11E0u;
    c->e = RD8(bb_get_hl(c));
    /* 11E1  12           ld (de),a */
    c->pc = 0x11E1u;
    WR8(bb_get_de(c), c->a);
    /* 11E2  69           ld l,c */
    c->pc = 0x11E2u;
    c->l = c->c;
    /* 11E3  12           ld (de),a */
    c->pc = 0x11E3u;
    WR8(bb_get_de(c), c->a);
    /* 11E4  6B           ld l,e */
    c->pc = 0x11E4u;
    c->l = c->e;
    /* 11E5  12           ld (de),a */
    c->pc = 0x11E5u;
    WR8(bb_get_de(c), c->a);
    /* 11E6  76           halt */
    c->pc = 0x11E6u;
    c->halted = 1u;
    return; /* halt: execution stops at 0x11E6 */
}


void m_sub_11E1(bb_cpu *c)
{
    /* 11E1  12           ld (de),a */
    c->pc = 0x11E1u;
    WR8(bb_get_de(c), c->a);
    /* 11E2  69           ld l,c */
    c->pc = 0x11E2u;
    c->l = c->c;
    /* 11E3  12           ld (de),a */
    c->pc = 0x11E3u;
    WR8(bb_get_de(c), c->a);
    /* 11E4  6B           ld l,e */
    c->pc = 0x11E4u;
    c->l = c->e;
    /* 11E5  12           ld (de),a */
    c->pc = 0x11E5u;
    WR8(bb_get_de(c), c->a);
    /* 11E6  76           halt */
    c->pc = 0x11E6u;
    c->halted = 1u;
    return; /* halt: execution stops at 0x11E6 */
}


void m_sub_1210(bb_cpu *c)
{
    /* 1210  0E 13        ld c,13 */
    c->pc = 0x1210u;
    c->c = 0x13u;
    /* 1212  19           add hl,de */
    c->pc = 0x1212u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 1213  13           inc de */
    c->pc = 0x1213u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1214  1F           rra */
    c->pc = 0x1214u;
    bb_rra(c);
    /* 1215  13           inc de */
    c->pc = 0x1215u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1216  22 13 28     ld (2813),hl */
    c->pc = 0x1216u;
    bb_write16(c, 0x2813u, bb_get_hl(c));
    /* 1219  13           inc de */
    c->pc = 0x1219u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 121A  33           inc sp */
    c->pc = 0x121Au;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 121B  13           inc de */
    c->pc = 0x121Bu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 121C  39           add hl,sp */
    c->pc = 0x121Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 121D  13           inc de */
    c->pc = 0x121Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 121E  44           ld b,h */
    c->pc = 0x121Eu;
    c->b = c->h;
    /* 121F  13           inc de */
    c->pc = 0x121Fu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1220  00           nop */
    c->pc = 0x1220u;
    (void)0;
    /* 1221  FF           rst 38h */
    c->pc = 0x1221u;
    bb_push16(c, 0x1222u);
    bb_call(c, 0x38u);
    /* 1222  01 00 00     ld bc,0000 */
    c->pc = 0x1222u;
    bb_set_bc(c, 0x0000u);
    /* 1225  00           nop */
    c->pc = 0x1225u;
    (void)0;
    /* 1226  00           nop */
    c->pc = 0x1226u;
    (void)0;
    /* 1227  00           nop */
    c->pc = 0x1227u;
    (void)0;
    /* 1228  00           nop */
    c->pc = 0x1228u;
    (void)0;
    /* 1229  00           nop */
    c->pc = 0x1229u;
    (void)0;
    /* 122A  00           nop */
    c->pc = 0x122Au;
    (void)0;
    /* 122B  00           nop */
    c->pc = 0x122Bu;
    (void)0;
    /* 122C  FF           rst 38h */
    c->pc = 0x122Cu;
    bb_push16(c, 0x122Du);
    bb_call(c, 0x38u);
    /* 122D  01 00 00     ld bc,0000 */
    c->pc = 0x122Du;
    bb_set_bc(c, 0x0000u);
    /* 1230  00           nop */
    c->pc = 0x1230u;
    (void)0;
    /* 1231  00           nop */
    c->pc = 0x1231u;
    (void)0;
    /* 1232  FF           rst 38h */
    c->pc = 0x1232u;
    bb_push16(c, 0x1233u);
    bb_call(c, 0x38u);
    /* 1233  01 00 00     ld bc,0000 */
    c->pc = 0x1233u;
    bb_set_bc(c, 0x0000u);
    /* 1236  01 00 00     ld bc,0000 */
    c->pc = 0x1236u;
    bb_set_bc(c, 0x0000u);
    /* 1239  01 00 00     ld bc,0000 */
    c->pc = 0x1239u;
    bb_set_bc(c, 0x0000u);
    /* 123C  00           nop */
    c->pc = 0x123Cu;
    (void)0;
    /* 123D  FF           rst 38h */
    c->pc = 0x123Du;
    bb_push16(c, 0x123Eu);
    bb_call(c, 0x38u);
    /* 123E  01 00 01     ld bc,0100 */
    c->pc = 0x123Eu;
    bb_set_bc(c, 0x0100u);
    /* 1241  00           nop */
    c->pc = 0x1241u;
    (void)0;
    /* 1242  00           nop */
    c->pc = 0x1242u;
    (void)0;
    /* 1243  FF           rst 38h */
    c->pc = 0x1243u;
    bb_push16(c, 0x1244u);
    bb_call(c, 0x38u);
    /* 1244  01 00 FF     ld bc,FF00 */
    c->pc = 0x1244u;
    bb_set_bc(c, 0xFF00u);
    /* 1247  01 00 01     ld bc,0100 */
    c->pc = 0x1247u;
    bb_set_bc(c, 0x0100u);
    /* 124A  00           nop */
    c->pc = 0x124Au;
    (void)0;
    /* 124B  01 FF 01     ld bc,01FF */
    c->pc = 0x124Bu;
    bb_set_bc(c, 0x01FFu);
    /* 124E  01 00 01     ld bc,0100 */
    c->pc = 0x124Eu;
    bb_set_bc(c, 0x0100u);
    /* 1251  01 00 01     ld bc,0100 */
    c->pc = 0x1251u;
    bb_set_bc(c, 0x0100u);
    /* 1254  01 00 01     ld bc,0100 */
    c->pc = 0x1254u;
    bb_set_bc(c, 0x0100u);
    /* 1257  FF           rst 38h */
    c->pc = 0x1257u;
    bb_push16(c, 0x1258u);
    bb_call(c, 0x38u);
    /* 1258  01 01 01     ld bc,0101 */
    c->pc = 0x1258u;
    bb_set_bc(c, 0x0101u);
    /* 125B  01 00 FF     ld bc,FF00 */
    c->pc = 0x125Bu;
    bb_set_bc(c, 0xFF00u);
    /* 125E  01 01 01     ld bc,0101 */
    c->pc = 0x125Eu;
    bb_set_bc(c, 0x0101u);
    /* 1261  01 01 01     ld bc,0101 */
    c->pc = 0x1261u;
    bb_set_bc(c, 0x0101u);
    /* 1264  01 01 01     ld bc,0101 */
    c->pc = 0x1264u;
    bb_set_bc(c, 0x0101u);
    /* 1267  00           nop */
    c->pc = 0x1267u;
    (void)0;
    /* 1268  FF           rst 38h */
    c->pc = 0x1268u;
    bb_push16(c, 0x1269u);
    bb_call(c, 0x38u);
    /* 1269  01 FF 01     ld bc,01FF */
    c->pc = 0x1269u;
    bb_set_bc(c, 0x01FFu);
    /* 126C  01 01 01     ld bc,0101 */
    c->pc = 0x126Cu;
    bb_set_bc(c, 0x0101u);
    /* 126F  01 01 01     ld bc,0101 */
    c->pc = 0x126Fu;
    bb_set_bc(c, 0x0101u);
    /* 1272  01 01 02     ld bc,0201 */
    c->pc = 0x1272u;
    bb_set_bc(c, 0x0201u);
    /* 1275  FF           rst 38h */
    c->pc = 0x1275u;
    bb_push16(c, 0x1276u);
    bb_call(c, 0x38u);
    /* 1276  01 01 01     ld bc,0101 */
    c->pc = 0x1276u;
    bb_set_bc(c, 0x0101u);
    /* 1279  01 02 FF     ld bc,FF02 */
    c->pc = 0x1279u;
    bb_set_bc(c, 0xFF02u);
    /* 127C  02           ld (bc),a */
    c->pc = 0x127Cu;
    WR8(bb_get_bc(c), c->a);
    /* 127D  01 01 01     ld bc,0101 */
    c->pc = 0x127Du;
    bb_set_bc(c, 0x0101u);
    /* 1280  02           ld (bc),a */
    c->pc = 0x1280u;
    WR8(bb_get_bc(c), c->a);
    /* 1281  01 01 01     ld bc,0101 */
    c->pc = 0x1281u;
    bb_set_bc(c, 0x0101u);
    /* 1284  02           ld (bc),a */
    c->pc = 0x1284u;
    WR8(bb_get_bc(c), c->a);
    /* 1285  01 FF 01     ld bc,01FF */
    c->pc = 0x1285u;
    bb_set_bc(c, 0x01FFu);
    /* 1288  02           ld (bc),a */
    c->pc = 0x1288u;
    WR8(bb_get_bc(c), c->a);
    /* 1289  01 01 02     ld bc,0201 */
    c->pc = 0x1289u;
    bb_set_bc(c, 0x0201u);
    /* 128C  FF           rst 38h */
    c->pc = 0x128Cu;
    bb_push16(c, 0x128Du);
    bb_call(c, 0x38u);
    /* 128D  01 02 FF     ld bc,FF02 */
    c->pc = 0x128Du;
    bb_set_bc(c, 0xFF02u);
    /* 1290  02           ld (bc),a */
    c->pc = 0x1290u;
    WR8(bb_get_bc(c), c->a);
    /* 1291  01 02 01     ld bc,0102 */
    c->pc = 0x1291u;
    bb_set_bc(c, 0x0102u);
    /* 1294  02           ld (bc),a */
    c->pc = 0x1294u;
    WR8(bb_get_bc(c), c->a);
    /* 1295  FF           rst 38h */
    c->pc = 0x1295u;
    bb_push16(c, 0x1296u);
    bb_call(c, 0x38u);
    /* 1296  02           ld (bc),a */
    c->pc = 0x1296u;
    WR8(bb_get_bc(c), c->a);
    /* 1297  02           ld (bc),a */
    c->pc = 0x1297u;
    WR8(bb_get_bc(c), c->a);
    /* 1298  02           ld (bc),a */
    c->pc = 0x1298u;
    WR8(bb_get_bc(c), c->a);
    /* 1299  02           ld (bc),a */
    c->pc = 0x1299u;
    WR8(bb_get_bc(c), c->a);
    /* 129A  01 02 02     ld bc,0202 */
    c->pc = 0x129Au;
    bb_set_bc(c, 0x0202u);
    /* 129D  02           ld (bc),a */
    c->pc = 0x129Du;
    WR8(bb_get_bc(c), c->a);
    /* 129E  01 01 FF     ld bc,FF01 */
    c->pc = 0x129Eu;
    bb_set_bc(c, 0xFF01u);
    /* 12A1  01 02 02     ld bc,0202 */
    c->pc = 0x12A1u;
    bb_set_bc(c, 0x0202u);
    /* 12A4  02           ld (bc),a */
    c->pc = 0x12A4u;
    WR8(bb_get_bc(c), c->a);
    /* 12A5  02           ld (bc),a */
    c->pc = 0x12A5u;
    WR8(bb_get_bc(c), c->a);
    /* 12A6  FF           rst 38h */
    c->pc = 0x12A6u;
    bb_push16(c, 0x12A7u);
    bb_call(c, 0x38u);
    /* 12A7  02           ld (bc),a */
    c->pc = 0x12A7u;
    WR8(bb_get_bc(c), c->a);
    /* 12A8  02           ld (bc),a */
    c->pc = 0x12A8u;
    WR8(bb_get_bc(c), c->a);
    /* 12A9  02           ld (bc),a */
    c->pc = 0x12A9u;
    WR8(bb_get_bc(c), c->a);
    /* 12AA  02           ld (bc),a */
    c->pc = 0x12AAu;
    WR8(bb_get_bc(c), c->a);
    /* 12AB  02           ld (bc),a */
    c->pc = 0x12ABu;
    WR8(bb_get_bc(c), c->a);
    /* 12AC  02           ld (bc),a */
    c->pc = 0x12ACu;
    WR8(bb_get_bc(c), c->a);
    /* 12AD  02           ld (bc),a */
    c->pc = 0x12ADu;
    WR8(bb_get_bc(c), c->a);
    /* 12AE  02           ld (bc),a */
    c->pc = 0x12AEu;
    WR8(bb_get_bc(c), c->a);
    /* 12AF  02           ld (bc),a */
    c->pc = 0x12AFu;
    WR8(bb_get_bc(c), c->a);
    /* 12B0  01 FF 02     ld bc,02FF */
    c->pc = 0x12B0u;
    bb_set_bc(c, 0x02FFu);
    /* 12B3  FF           rst 38h */
    c->pc = 0x12B3u;
    bb_push16(c, 0x12B4u);
    bb_call(c, 0x38u);
    /* 12B4  03           inc bc */
    c->pc = 0x12B4u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12B5  02           ld (bc),a */
    c->pc = 0x12B5u;
    WR8(bb_get_bc(c), c->a);
    /* 12B6  02           ld (bc),a */
    c->pc = 0x12B6u;
    WR8(bb_get_bc(c), c->a);
    /* 12B7  02           ld (bc),a */
    c->pc = 0x12B7u;
    WR8(bb_get_bc(c), c->a);
    /* 12B8  02           ld (bc),a */
    c->pc = 0x12B8u;
    WR8(bb_get_bc(c), c->a);
    /* 12B9  02           ld (bc),a */
    c->pc = 0x12B9u;
    WR8(bb_get_bc(c), c->a);
    /* 12BA  02           ld (bc),a */
    c->pc = 0x12BAu;
    WR8(bb_get_bc(c), c->a);
    /* 12BB  02           ld (bc),a */
    c->pc = 0x12BBu;
    WR8(bb_get_bc(c), c->a);
    /* 12BC  02           ld (bc),a */
    c->pc = 0x12BCu;
    WR8(bb_get_bc(c), c->a);
    /* 12BD  02           ld (bc),a */
    c->pc = 0x12BDu;
    WR8(bb_get_bc(c), c->a);
    /* 12BE  FF           rst 38h */
    c->pc = 0x12BEu;
    bb_push16(c, 0x12BFu);
    bb_call(c, 0x38u);
    /* 12BF  02           ld (bc),a */
    c->pc = 0x12BFu;
    WR8(bb_get_bc(c), c->a);
    /* 12C0  02           ld (bc),a */
    c->pc = 0x12C0u;
    WR8(bb_get_bc(c), c->a);
    /* 12C1  02           ld (bc),a */
    c->pc = 0x12C1u;
    WR8(bb_get_bc(c), c->a);
    /* 12C2  02           ld (bc),a */
    c->pc = 0x12C2u;
    WR8(bb_get_bc(c), c->a);
    /* 12C3  03           inc bc */
    c->pc = 0x12C3u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12C4  FF           rst 38h */
    c->pc = 0x12C4u;
    bb_push16(c, 0x12C5u);
    bb_call(c, 0x38u);
    /* 12C5  03           inc bc */
    c->pc = 0x12C5u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12C6  02           ld (bc),a */
    c->pc = 0x12C6u;
    WR8(bb_get_bc(c), c->a);
    /* 12C7  02           ld (bc),a */
    c->pc = 0x12C7u;
    WR8(bb_get_bc(c), c->a);
    /* 12C8  02           ld (bc),a */
    c->pc = 0x12C8u;
    WR8(bb_get_bc(c), c->a);
    /* 12C9  03           inc bc */
    c->pc = 0x12C9u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12CA  02           ld (bc),a */
    c->pc = 0x12CAu;
    WR8(bb_get_bc(c), c->a);
    /* 12CB  02           ld (bc),a */
    c->pc = 0x12CBu;
    WR8(bb_get_bc(c), c->a);
    /* 12CC  02           ld (bc),a */
    c->pc = 0x12CCu;
    WR8(bb_get_bc(c), c->a);
    /* 12CD  03           inc bc */
    c->pc = 0x12CDu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12CE  02           ld (bc),a */
    c->pc = 0x12CEu;
    WR8(bb_get_bc(c), c->a);
    /* 12CF  FF           rst 38h */
    c->pc = 0x12CFu;
    bb_push16(c, 0x12D0u);
    bb_call(c, 0x38u);
    /* 12D0  02           ld (bc),a */
    c->pc = 0x12D0u;
    WR8(bb_get_bc(c), c->a);
    /* 12D1  03           inc bc */
    c->pc = 0x12D1u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12D2  02           ld (bc),a */
    c->pc = 0x12D2u;
    WR8(bb_get_bc(c), c->a);
    /* 12D3  02           ld (bc),a */
    c->pc = 0x12D3u;
    WR8(bb_get_bc(c), c->a);
    /* 12D4  03           inc bc */
    c->pc = 0x12D4u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12D5  FF           rst 38h */
    c->pc = 0x12D5u;
    bb_push16(c, 0x12D6u);
    bb_call(c, 0x38u);
    /* 12D6  02           ld (bc),a */
    c->pc = 0x12D6u;
    WR8(bb_get_bc(c), c->a);
    /* 12D7  03           inc bc */
    c->pc = 0x12D7u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12D8  FF           rst 38h */
    c->pc = 0x12D8u;
    bb_push16(c, 0x12D9u);
    bb_call(c, 0x38u);
    /* 12D9  03           inc bc */
    c->pc = 0x12D9u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12DA  02           ld (bc),a */
    c->pc = 0x12DAu;
    WR8(bb_get_bc(c), c->a);
    /* 12DB  03           inc bc */
    c->pc = 0x12DBu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12DC  02           ld (bc),a */
    c->pc = 0x12DCu;
    WR8(bb_get_bc(c), c->a);
    /* 12DD  03           inc bc */
    c->pc = 0x12DDu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12DE  FF           rst 38h */
    c->pc = 0x12DEu;
    bb_push16(c, 0x12DFu);
    bb_call(c, 0x38u);
    /* 12DF  03           inc bc */
    c->pc = 0x12DFu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12E0  03           inc bc */
    c->pc = 0x12E0u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12E1  03           inc bc */
    c->pc = 0x12E1u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12E2  03           inc bc */
    c->pc = 0x12E2u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12E3  02           ld (bc),a */
    c->pc = 0x12E3u;
    WR8(bb_get_bc(c), c->a);
    /* 12E4  03           inc bc */
    c->pc = 0x12E4u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12E5  03           inc bc */
    c->pc = 0x12E5u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12E6  03           inc bc */
    c->pc = 0x12E6u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12E7  02           ld (bc),a */
    c->pc = 0x12E7u;
    WR8(bb_get_bc(c), c->a);
    /* 12E8  02           ld (bc),a */
    c->pc = 0x12E8u;
    WR8(bb_get_bc(c), c->a);
    /* 12E9  FF           rst 38h */
    c->pc = 0x12E9u;
    bb_push16(c, 0x12EAu);
    bb_call(c, 0x38u);
    /* 12EA  02           ld (bc),a */
    c->pc = 0x12EAu;
    WR8(bb_get_bc(c), c->a);
    /* 12EB  03           inc bc */
    c->pc = 0x12EBu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12EC  03           inc bc */
    c->pc = 0x12ECu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12ED  03           inc bc */
    c->pc = 0x12EDu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12EE  03           inc bc */
    c->pc = 0x12EEu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12EF  FF           rst 38h */
    c->pc = 0x12EFu;
    bb_push16(c, 0x12F0u);
    bb_call(c, 0x38u);
    /* 12F0  03           inc bc */
    c->pc = 0x12F0u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12F1  03           inc bc */
    c->pc = 0x12F1u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12F2  03           inc bc */
    c->pc = 0x12F2u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12F3  03           inc bc */
    c->pc = 0x12F3u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12F4  03           inc bc */
    c->pc = 0x12F4u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12F5  02           ld (bc),a */
    c->pc = 0x12F5u;
    WR8(bb_get_bc(c), c->a);
    /* 12F6  03           inc bc */
    c->pc = 0x12F6u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12F7  03           inc bc */
    c->pc = 0x12F7u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12F8  03           inc bc */
    c->pc = 0x12F8u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12F9  03           inc bc */
    c->pc = 0x12F9u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12FA  FF           rst 38h */
    c->pc = 0x12FAu;
    bb_push16(c, 0x12FBu);
    bb_call(c, 0x38u);
    /* 12FB  03           inc bc */
    c->pc = 0x12FBu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12FC  FF           rst 38h */
    c->pc = 0x12FCu;
    bb_push16(c, 0x12FDu);
    bb_call(c, 0x38u);
    /* 12FD  04           inc b */
    c->pc = 0x12FDu;
    c->b = bb_inc8(c, c->b);
    /* 12FE  03           inc bc */
    c->pc = 0x12FEu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 12FF  03           inc bc */
    c->pc = 0x12FFu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1300  03           inc bc */
    c->pc = 0x1300u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1301  03           inc bc */
    c->pc = 0x1301u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1302  03           inc bc */
    c->pc = 0x1302u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1303  03           inc bc */
    c->pc = 0x1303u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1304  03           inc bc */
    c->pc = 0x1304u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1305  03           inc bc */
    c->pc = 0x1305u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1306  03           inc bc */
    c->pc = 0x1306u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1307  FF           rst 38h */
    c->pc = 0x1307u;
    bb_push16(c, 0x1308u);
    bb_call(c, 0x38u);
    /* 1308  03           inc bc */
    c->pc = 0x1308u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1309  03           inc bc */
    c->pc = 0x1309u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 130A  03           inc bc */
    c->pc = 0x130Au;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 130B  03           inc bc */
    c->pc = 0x130Bu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 130C  04           inc b */
    c->pc = 0x130Cu;
    c->b = bb_inc8(c, c->b);
    /* 130D  FF           rst 38h */
    c->pc = 0x130Du;
    bb_push16(c, 0x130Eu);
    bb_call(c, 0x38u);
    /* 130E  04           inc b */
    c->pc = 0x130Eu;
    c->b = bb_inc8(c, c->b);
    /* 130F  03           inc bc */
    c->pc = 0x130Fu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1310  03           inc bc */
    c->pc = 0x1310u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1311  03           inc bc */
    c->pc = 0x1311u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1312  04           inc b */
    c->pc = 0x1312u;
    c->b = bb_inc8(c, c->b);
    /* 1313  03           inc bc */
    c->pc = 0x1313u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1314  03           inc bc */
    c->pc = 0x1314u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1315  03           inc bc */
    c->pc = 0x1315u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1316  04           inc b */
    c->pc = 0x1316u;
    c->b = bb_inc8(c, c->b);
    /* 1317  03           inc bc */
    c->pc = 0x1317u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1318  FF           rst 38h */
    c->pc = 0x1318u;
    bb_push16(c, 0x1319u);
    bb_call(c, 0x38u);
    /* 1319  03           inc bc */
    c->pc = 0x1319u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 131A  04           inc b */
    c->pc = 0x131Au;
    c->b = bb_inc8(c, c->b);
    /* 131B  03           inc bc */
    c->pc = 0x131Bu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 131C  03           inc bc */
    c->pc = 0x131Cu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 131D  04           inc b */
    c->pc = 0x131Du;
    c->b = bb_inc8(c, c->b);
    /* 131E  FF           rst 38h */
    c->pc = 0x131Eu;
    bb_push16(c, 0x131Fu);
    bb_call(c, 0x38u);
    /* 131F  03           inc bc */
    c->pc = 0x131Fu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1320  04           inc b */
    c->pc = 0x1320u;
    c->b = bb_inc8(c, c->b);
    /* 1321  FF           rst 38h */
    c->pc = 0x1321u;
    bb_push16(c, 0x1322u);
    bb_call(c, 0x38u);
    /* 1322  04           inc b */
    c->pc = 0x1322u;
    c->b = bb_inc8(c, c->b);
    /* 1323  03           inc bc */
    c->pc = 0x1323u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1324  04           inc b */
    c->pc = 0x1324u;
    c->b = bb_inc8(c, c->b);
    /* 1325  03           inc bc */
    c->pc = 0x1325u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1326  04           inc b */
    c->pc = 0x1326u;
    c->b = bb_inc8(c, c->b);
    /* 1327  FF           rst 38h */
    c->pc = 0x1327u;
    bb_push16(c, 0x1328u);
    bb_call(c, 0x38u);
    /* 1328  04           inc b */
    c->pc = 0x1328u;
    c->b = bb_inc8(c, c->b);
    /* 1329  04           inc b */
    c->pc = 0x1329u;
    c->b = bb_inc8(c, c->b);
    /* 132A  04           inc b */
    c->pc = 0x132Au;
    c->b = bb_inc8(c, c->b);
    /* 132B  04           inc b */
    c->pc = 0x132Bu;
    c->b = bb_inc8(c, c->b);
    /* 132C  03           inc bc */
    c->pc = 0x132Cu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 132D  04           inc b */
    c->pc = 0x132Du;
    c->b = bb_inc8(c, c->b);
    /* 132E  04           inc b */
    c->pc = 0x132Eu;
    c->b = bb_inc8(c, c->b);
    /* 132F  04           inc b */
    c->pc = 0x132Fu;
    c->b = bb_inc8(c, c->b);
    /* 1330  03           inc bc */
    c->pc = 0x1330u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1331  03           inc bc */
    c->pc = 0x1331u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1332  FF           rst 38h */
    c->pc = 0x1332u;
    bb_push16(c, 0x1333u);
    bb_call(c, 0x38u);
    /* 1333  03           inc bc */
    c->pc = 0x1333u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1334  04           inc b */
    c->pc = 0x1334u;
    c->b = bb_inc8(c, c->b);
    /* 1335  04           inc b */
    c->pc = 0x1335u;
    c->b = bb_inc8(c, c->b);
    /* 1336  04           inc b */
    c->pc = 0x1336u;
    c->b = bb_inc8(c, c->b);
    /* 1337  04           inc b */
    c->pc = 0x1337u;
    c->b = bb_inc8(c, c->b);
    /* 1338  FF           rst 38h */
    c->pc = 0x1338u;
    bb_push16(c, 0x1339u);
    bb_call(c, 0x38u);
    /* 1339  04           inc b */
    c->pc = 0x1339u;
    c->b = bb_inc8(c, c->b);
    /* 133A  04           inc b */
    c->pc = 0x133Au;
    c->b = bb_inc8(c, c->b);
    /* 133B  04           inc b */
    c->pc = 0x133Bu;
    c->b = bb_inc8(c, c->b);
    /* 133C  04           inc b */
    c->pc = 0x133Cu;
    c->b = bb_inc8(c, c->b);
    /* 133D  04           inc b */
    c->pc = 0x133Du;
    c->b = bb_inc8(c, c->b);
    /* 133E  03           inc bc */
    c->pc = 0x133Eu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 133F  04           inc b */
    c->pc = 0x133Fu;
    c->b = bb_inc8(c, c->b);
    /* 1340  04           inc b */
    c->pc = 0x1340u;
    c->b = bb_inc8(c, c->b);
    /* 1341  04           inc b */
    c->pc = 0x1341u;
    c->b = bb_inc8(c, c->b);
    /* 1342  04           inc b */
    c->pc = 0x1342u;
    c->b = bb_inc8(c, c->b);
    /* 1343  FF           rst 38h */
    c->pc = 0x1343u;
    bb_push16(c, 0x1344u);
    bb_call(c, 0x38u);
    /* 1344  04           inc b */
    c->pc = 0x1344u;
    c->b = bb_inc8(c, c->b);
    /* 1345  FF           rst 38h */
    c->pc = 0x1345u;
    bb_push16(c, 0x1346u);
    bb_call(c, 0x38u);
    /* 1346  FF           rst 38h */
    c->pc = 0x1346u;
    bb_push16(c, 0x1347u);
    bb_call(c, 0x38u);
    /* 1347  FF           rst 38h */
    c->pc = 0x1347u;
    bb_push16(c, 0x1348u);
    bb_call(c, 0x38u);
    /* 1348  FF           rst 38h */
    c->pc = 0x1348u;
    bb_push16(c, 0x1349u);
    bb_call(c, 0x38u);
    /* 1349  FF           rst 38h */
    c->pc = 0x1349u;
    bb_push16(c, 0x134Au);
    bb_call(c, 0x38u);
    /* 134A  FF           rst 38h */
    c->pc = 0x134Au;
    bb_push16(c, 0x134Bu);
    bb_call(c, 0x38u);
    /* 134B  FF           rst 38h */
    c->pc = 0x134Bu;
    bb_push16(c, 0x134Cu);
    bb_call(c, 0x38u);
    /* 134C  FF           rst 38h */
    c->pc = 0x134Cu;
    bb_push16(c, 0x134Du);
    bb_call(c, 0x38u);
    /* 134D  FF           rst 38h */
    c->pc = 0x134Du;
    bb_push16(c, 0x134Eu);
    bb_call(c, 0x38u);
    /* 134E  FF           rst 38h */
    c->pc = 0x134Eu;
    bb_push16(c, 0x134Fu);
    bb_call(c, 0x38u);
    /* 134F  FF           rst 38h */
    c->pc = 0x134Fu;
    bb_push16(c, 0x1350u);
    bb_call(c, 0x38u);
}


void m_sub_1350(bb_cpu *c)
{
    /* 1350  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x1350u;
    c->a = RD8(0xE5D3u);
    /* 1353  A7           and a,a */
    c->pc = 0x1353u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1354  28 06        jr z,135C */
    c->pc = 0x1354u;
    if ((c->f & BB_F_Z)) goto L135C;
    /* 1356  21 20 FC     ld hl,FC20 */
    c->pc = 0x1356u;
    bb_set_hl(c, 0xFC20u);
    /* 1359  CB 5E        bit 3,(hl) */
    c->pc = 0x1359u;
    bb_bit(c, 3u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 135B  C8           ret z */
    c->pc = 0x135Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L135C:
    /* 135C  21 91 E3     ld hl,E391 */
    c->pc = 0x135Cu;
    bb_set_hl(c, 0xE391u);
    /* 135F  7E           ld a,(hl) */
    c->pc = 0x135Fu;
    c->a = RD8(bb_get_hl(c));
    /* 1360  FE 0F        cp a,0F */
    c->pc = 0x1360u;
    bb_cp8(c, c->a, 0x0Fu);
    /* 1362  C8           ret z */
    c->pc = 0x1362u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1363  34           inc (hl) */
    c->pc = 0x1363u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 1364  21 81 E3     ld hl,E381 */
    c->pc = 0x1364u;
    bb_set_hl(c, 0xE381u);
    /* 1367  CD 89 0D     call 0D89 */
    c->pc = 0x1367u;
    bb_push16(c, 0x136Au);
    bb_call(c, 0x0D89u);
    /* 136A  71           ld (hl),c */
    c->pc = 0x136Au;
    WR8(bb_get_hl(c), c->c);
    /* 136B  C9           ret */
    c->pc = 0x136Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_136C(bb_cpu *c)
{
    /* 136C  3A 91 E3     ld a,(E391) */
    c->pc = 0x136Cu;
    c->a = RD8(0xE391u);
    /* 136F  A7           and a,a */
    c->pc = 0x136Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 1370  C8           ret z */
    c->pc = 0x1370u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1371  3A 81 E3     ld a,(E381) */
    c->pc = 0x1371u;
    c->a = RD8(0xE381u);
    /* 1374  32 00 FA     ld (FA00),a */
    c->pc = 0x1374u;
    WR8(0xFA00u, c->a);
    /* 1377  21 82 E3     ld hl,E382 */
    c->pc = 0x1377u;
    bb_set_hl(c, 0xE382u);
    /* 137A  11 81 E3     ld de,E381 */
    c->pc = 0x137Au;
    bb_set_de(c, 0xE381u);
    /* 137D  01 0F 00     ld bc,000F */
    c->pc = 0x137Du;
    bb_set_bc(c, 0x000Fu);
    /* 1380  ED B0        ldir */
    c->pc = 0x1380u;
    bb_ldir(c);
    /* 1382  21 91 E3     ld hl,E391 */
    c->pc = 0x1382u;
    bb_set_hl(c, 0xE391u);
    /* 1385  35           dec (hl) */
    c->pc = 0x1385u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 1386  C9           ret */
    c->pc = 0x1386u;
    c->pc = bb_pop16(c);
    return;
}

