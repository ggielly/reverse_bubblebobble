/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  30
 * FUNCTIONS: 2 (direct 2, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_67B3(bb_cpu *c)
{
    /* 67B3  3A 3D ED     ld a,(ED3D) */
    c->pc = 0x67B3u;
    c->a = RD8(0xED3Du);
    /* 67B6  A7           and a,a */
    c->pc = 0x67B6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 67B7  20 31        jr nz,67EA */
    c->pc = 0x67B7u;
    if (!(c->f & BB_F_Z)) goto L67EA;
    /* 67B9  21 36 EB     ld hl,EB36 */
    c->pc = 0x67B9u;
    bb_set_hl(c, 0xEB36u);
    /* 67BC  CB 6E        bit 5,(hl) */
    c->pc = 0x67BCu;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 67BE  20 07        jr nz,67C7 */
    c->pc = 0x67BEu;
    if (!(c->f & BB_F_Z)) goto L67C7;
    /* 67C0  21 46 EB     ld hl,EB46 */
    c->pc = 0x67C0u;
    bb_set_hl(c, 0xEB46u);
    /* 67C3  CB 6E        bit 5,(hl) */
    c->pc = 0x67C3u;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 67C5  28 03        jr z,67CA */
    c->pc = 0x67C5u;
    if ((c->f & BB_F_Z)) goto L67CA;
L67C7:
    /* 67C7  CD D3 B8     call B8D3 */
    c->pc = 0x67C7u;
    bb_push16(c, 0x67CAu);
    bb_call(c, 0xB8D3u);
L67CA:
    /* 67CA  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x67CAu;
    c->a = RD8(0xE5D7u);
    /* 67CD  FE 03        cp a,03 */
    c->pc = 0x67CDu;
    bb_cp8(c, c->a, 0x03u);
    /* 67CF  20 19        jr nz,67EA */
    c->pc = 0x67CFu;
    if (!(c->f & BB_F_Z)) goto L67EA;
    /* 67D1  3A 46 F4     ld a,(F446) */
    c->pc = 0x67D1u;
    c->a = RD8(0xF446u);
    /* 67D4  FE 20        cp a,20 */
    c->pc = 0x67D4u;
    bb_cp8(c, c->a, 0x20u);
    /* 67D6  20 12        jr nz,67EA */
    c->pc = 0x67D6u;
    if (!(c->f & BB_F_Z)) goto L67EA;
    /* 67D8  21 43 EB     ld hl,EB43 */
    c->pc = 0x67D8u;
    bb_set_hl(c, 0xEB43u);
    /* 67DB  CB 46        bit 0,(hl) */
    c->pc = 0x67DBu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 67DD  20 08        jr nz,67E7 */
    c->pc = 0x67DDu;
    if (!(c->f & BB_F_Z)) goto L67E7;
    /* 67DF  CD AF B3     call B3AF */
    c->pc = 0x67DFu;
    bb_push16(c, 0x67E2u);
    bb_call(c, 0xB3AFu);
    /* 67E2  21 43 EB     ld hl,EB43 */
    c->pc = 0x67E2u;
    bb_set_hl(c, 0xEB43u);
    /* 67E5  CB C6        set 0,(hl) */
    c->pc = 0x67E5u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
L67E7:
    /* 67E7  CD 32 B7     call B732 */
    c->pc = 0x67E7u;
    bb_push16(c, 0x67EAu);
    bb_call(c, 0xB732u);
L67EA:
    /* 67EA  DD 21 36 EB  ld ix,EB36 */
    c->pc = 0x67EAu;
    c->ix = 0xEB36u;
    /* 67EE  06 02        ld b,02 */
    c->pc = 0x67EEu;
    c->b = 0x02u;
L67F0:
    /* 67F0  C5           push bc */
    c->pc = 0x67F0u;
    bb_push16(c, bb_get_bc(c));
    /* 67F1  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x67F1u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 67F4  CB 47        bit 0,a */
    c->pc = 0x67F4u;
    bb_bit(c, 0u, c->a, c->a);
    /* 67F6  20 34        jr nz,682C */
    c->pc = 0x67F6u;
    if (!(c->f & BB_F_Z)) goto L682C;
    /* 67F8  21 4D 04     ld hl,044D */
    c->pc = 0x67F8u;
    bb_set_hl(c, 0x044Du);
    /* 67FB  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x67FBu;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 67FF  B7           or a,a */
    c->pc = 0x67FFu;
    c->a = bb_or8(c, c->a, c->a);
    /* 6800  ED 52        sbc hl,de */
    c->pc = 0x6800u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 6802  28 02        jr z,6806 */
    c->pc = 0x6802u;
    if ((c->f & BB_F_Z)) goto L6806;
    /* 6804  DD E5        push ix */
    c->pc = 0x6804u;
    bb_push16(c, c->ix);
L6806:
    /* 6806  11 F7 6B     ld de,6BF7 */
    c->pc = 0x6806u;
    bb_set_de(c, 0x6BF7u);
    /* 6809  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6809u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 680D  28 03        jr z,6812 */
    c->pc = 0x680Du;
    if ((c->f & BB_F_Z)) goto L6812;
    /* 680F  11 FF 6B     ld de,6BFF */
    c->pc = 0x680Fu;
    bb_set_de(c, 0x6BFFu);
L6812:
    /* 6812  CD 29 15     call 1529 */
    c->pc = 0x6812u;
    bb_push16(c, 0x6815u);
    bb_call(c, 0x1529u);
    /* 6815  06 04        ld b,04 */
    c->pc = 0x6815u;
    c->b = 0x04u;
L6817:
    /* 6817  1A           ld a,(de) */
    c->pc = 0x6817u;
    c->a = RD8(bb_get_de(c));
    /* 6818  77           ld (hl),a */
    c->pc = 0x6818u;
    WR8(bb_get_hl(c), c->a);
    /* 6819  23           inc hl */
    c->pc = 0x6819u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 681A  23           inc hl */
    c->pc = 0x681Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 681B  13           inc de */
    c->pc = 0x681Bu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 681C  1A           ld a,(de) */
    c->pc = 0x681Cu;
    c->a = RD8(bb_get_de(c));
    /* 681D  77           ld (hl),a */
    c->pc = 0x681Du;
    WR8(bb_get_hl(c), c->a);
    /* 681E  23           inc hl */
    c->pc = 0x681Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 681F  36 16        ld (hl),16 */
    c->pc = 0x681Fu;
    WR8(bb_get_hl(c), 0x16u);
    /* 6821  23           inc hl */
    c->pc = 0x6821u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6822  13           inc de */
    c->pc = 0x6822u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 6823  10 F2        djnz 6817 */
    c->pc = 0x6823u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6817;
    /* 6825  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x6825u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 6829  C3 EC 6B     jp 6BEC */
    c->pc = 0x6829u;
    goto L6BEC;
L682C:
    /* 682C  DD CB 00 76  bit 6,(ix+00) */
    c->pc = 0x682Cu;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 6830  C2 EC 6B     jp nz,6BEC */
    c->pc = 0x6830u;
    if (!(c->f & BB_F_Z)) goto L6BEC;
    /* 6833  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x6833u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 6837  C2 E3 6A     jp nz,6AE3 */
    c->pc = 0x6837u;
    if (!(c->f & BB_F_Z)) goto L6AE3;
    /* 683A  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x683Au;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 683E  C2 76 69     jp nz,6976 */
    c->pc = 0x683Eu;
    if (!(c->f & BB_F_Z)) goto L6976;
    /* 6841  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x6841u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 6845  C2 1E 69     jp nz,691E */
    c->pc = 0x6845u;
    if (!(c->f & BB_F_Z)) goto L691E;
L6848:
    /* 6848  11 02 05     ld de,0502 */
    c->pc = 0x6848u;
    bb_set_de(c, 0x0502u);
    /* 684B  CD CA 15     call 15CA */
    c->pc = 0x684Bu;
    bb_push16(c, 0x684Eu);
    bb_call(c, 0x15CAu);
    /* 684E  87           add a,a */
    c->pc = 0x684Eu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 684F  87           add a,a */
    c->pc = 0x684Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6850  21 13 6C     ld hl,6C13 */
    c->pc = 0x6850u;
    bb_set_hl(c, 0x6C13u);
    /* 6853  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6853u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6857  28 03        jr z,685C */
    c->pc = 0x6857u;
    if ((c->f & BB_F_Z)) goto L685C;
    /* 6859  21 1B 6C     ld hl,6C1B */
    c->pc = 0x6859u;
    bb_set_hl(c, 0x6C1Bu);
L685C:
    /* 685C  CD 89 0D     call 0D89 */
    c->pc = 0x685Cu;
    bb_push16(c, 0x685Fu);
    bb_call(c, 0x0D89u);
    /* 685F  DD 4E 09     ld c,(ix+09) */
    c->pc = 0x685Fu;
    c->c = RD8(bb_index16(c->ix, 9));
    /* 6862  06 04        ld b,04 */
    c->pc = 0x6862u;
    c->b = 0x04u;
    /* 6864  CD BD 14     call 14BD */
    c->pc = 0x6864u;
    bb_push16(c, 0x6867u);
    bb_call(c, 0x14BDu);
    /* 6867  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x6867u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 686B  C2 EC 6B     jp nz,6BEC */
    c->pc = 0x686Bu;
    if (!(c->f & BB_F_Z)) goto L6BEC;
L686E:
    /* 686E  3A 3D ED     ld a,(ED3D) */
    c->pc = 0x686Eu;
    c->a = RD8(0xED3Du);
    /* 6871  A7           and a,a */
    c->pc = 0x6871u;
    c->a = bb_and8(c, c->a, c->a);
    /* 6872  C2 B7 68     jp nz,68B7 */
    c->pc = 0x6872u;
    if (!(c->f & BB_F_Z)) goto L68B7;
    /* 6875  DD 7E 0B     ld a,(ix+0B) */
    c->pc = 0x6875u;
    c->a = RD8(bb_index16(c->ix, 11));
    /* 6878  FE 54        cp a,54 */
    c->pc = 0x6878u;
    bb_cp8(c, c->a, 0x54u);
    /* 687A  C2 B7 68     jp nz,68B7 */
    c->pc = 0x687Au;
    if (!(c->f & BB_F_Z)) goto L68B7;
    /* 687D  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x687Du;
    c->a = RD8(0xE5D7u);
    /* 6880  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6880u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6884  20 06        jr nz,688C */
    c->pc = 0x6884u;
    if (!(c->f & BB_F_Z)) goto L688C;
    /* 6886  CB 47        bit 0,a */
    c->pc = 0x6886u;
    bb_bit(c, 0u, c->a, c->a);
    /* 6888  28 10        jr z,689A */
    c->pc = 0x6888u;
    if ((c->f & BB_F_Z)) goto L689A;
    /* 688A  18 04        jr 6890 */
    c->pc = 0x688Au;
    goto L6890;
L688C:
    /* 688C  CB 4F        bit 1,a */
    c->pc = 0x688Cu;
    bb_bit(c, 1u, c->a, c->a);
    /* 688E  28 0A        jr z,689A */
    c->pc = 0x688Eu;
    if ((c->f & BB_F_Z)) goto L689A;
L6890:
    /* 6890  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0x6890u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
    /* 6894  CD 56 15     call 1556 */
    c->pc = 0x6894u;
    bb_push16(c, 0x6897u);
    bb_call(c, 0x1556u);
    /* 6897  C3 EC 6B     jp 6BEC */
    c->pc = 0x6897u;
    goto L6BEC;
L689A:
    /* 689A  CD 29 15     call 1529 */
    c->pc = 0x689Au;
    bb_push16(c, 0x689Du);
    bb_call(c, 0x1529u);
    /* 689D  06 04        ld b,04 */
    c->pc = 0x689Du;
    c->b = 0x04u;
    /* 689F  11 07 6C     ld de,6C07 */
    c->pc = 0x689Fu;
    bb_set_de(c, 0x6C07u);
L68A2:
    /* 68A2  1A           ld a,(de) */
    c->pc = 0x68A2u;
    c->a = RD8(bb_get_de(c));
    /* 68A3  BE           cp a,(hl) */
    c->pc = 0x68A3u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 68A4  20 06        jr nz,68AC */
    c->pc = 0x68A4u;
    if (!(c->f & BB_F_Z)) goto L68AC;
    /* 68A6  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0x68A6u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
    /* 68AA  18 01        jr 68AD */
    c->pc = 0x68AAu;
    goto L68AD;
L68AC:
    /* 68AC  35           dec (hl) */
    c->pc = 0x68ACu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L68AD:
    /* 68AD  23           inc hl */
    c->pc = 0x68ADu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68AE  23           inc hl */
    c->pc = 0x68AEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68AF  23           inc hl */
    c->pc = 0x68AFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68B0  23           inc hl */
    c->pc = 0x68B0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68B1  13           inc de */
    c->pc = 0x68B1u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 68B2  10 EE        djnz 68A2 */
    c->pc = 0x68B2u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L68A2;
    /* 68B4  C3 EC 6B     jp 6BEC */
    c->pc = 0x68B4u;
    goto L6BEC;
L68B7:
    /* 68B7  11 1D 6D     ld de,6D1D */
    c->pc = 0x68B7u;
    bb_set_de(c, 0x6D1Du);
    /* 68BA  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x68BAu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 68BE  28 03        jr z,68C3 */
    c->pc = 0x68BEu;
    if ((c->f & BB_F_Z)) goto L68C3;
    /* 68C0  11 AF 6C     ld de,6CAF */
    c->pc = 0x68C0u;
    bb_set_de(c, 0x6CAFu);
L68C3:
    /* 68C3  DD 7E 0B     ld a,(ix+0B) */
    c->pc = 0x68C3u;
    c->a = RD8(bb_index16(c->ix, 11));
    /* 68C6  DD 34 0B     inc (ix+0B) */
    c->pc = 0x68C6u;
    WR8(bb_index16(c->ix, 11), bb_inc8(c, RD8(bb_index16(c->ix, 11))));
    /* 68C9  CD 84 0D     call 0D84 */
    c->pc = 0x68C9u;
    bb_push16(c, 0x68CCu);
    bb_call(c, 0x0D84u);
    /* 68CC  CD 29 15     call 1529 */
    c->pc = 0x68CCu;
    bb_push16(c, 0x68CFu);
    bb_call(c, 0x1529u);
    /* 68CF  1A           ld a,(de) */
    c->pc = 0x68CFu;
    c->a = RD8(bb_get_de(c));
    /* 68D0  FE 88        cp a,88 */
    c->pc = 0x68D0u;
    bb_cp8(c, c->a, 0x88u);
    /* 68D2  20 06        jr nz,68DA */
    c->pc = 0x68D2u;
    if (!(c->f & BB_F_Z)) goto L68DA;
    /* 68D4  DD 36 0B 00  ld (ix+0B),00 */
    c->pc = 0x68D4u;
    WR8(bb_index16(c->ix, 11), 0x00u);
    /* 68D8  18 94        jr 686E */
    c->pc = 0x68D8u;
    goto L686E;
L68DA:
    /* 68DA  E6 F0        and a,F0 */
    c->pc = 0x68DAu;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 68DC  B7           or a,a */
    c->pc = 0x68DCu;
    c->a = bb_or8(c, c->a, c->a);
    /* 68DD  28 1C        jr z,68FB */
    c->pc = 0x68DDu;
    if ((c->f & BB_F_Z)) goto L68FB;
    /* 68DF  CB 7F        bit 7,a */
    c->pc = 0x68DFu;
    bb_bit(c, 7u, c->a, c->a);
    /* 68E1  20 0D        jr nz,68F0 */
    c->pc = 0x68E1u;
    if (!(c->f & BB_F_Z)) goto L68F0;
    /* 68E3  E5           push hl */
    c->pc = 0x68E3u;
    bb_push16(c, bb_get_hl(c));
    /* 68E4  06 04        ld b,04 */
    c->pc = 0x68E4u;
    c->b = 0x04u;
L68E6:
    /* 68E6  34           inc (hl) */
    c->pc = 0x68E6u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 68E7  23           inc hl */
    c->pc = 0x68E7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68E8  23           inc hl */
    c->pc = 0x68E8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68E9  23           inc hl */
    c->pc = 0x68E9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68EA  23           inc hl */
    c->pc = 0x68EAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68EB  10 F9        djnz 68E6 */
    c->pc = 0x68EBu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L68E6;
    /* 68ED  E1           pop hl */
    c->pc = 0x68EDu;
    bb_set_hl(c, bb_pop16(c));
    /* 68EE  18 0B        jr 68FB */
    c->pc = 0x68EEu;
    goto L68FB;
L68F0:
    /* 68F0  E5           push hl */
    c->pc = 0x68F0u;
    bb_push16(c, bb_get_hl(c));
    /* 68F1  06 04        ld b,04 */
    c->pc = 0x68F1u;
    c->b = 0x04u;
L68F3:
    /* 68F3  35           dec (hl) */
    c->pc = 0x68F3u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 68F4  23           inc hl */
    c->pc = 0x68F4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68F5  23           inc hl */
    c->pc = 0x68F5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68F6  23           inc hl */
    c->pc = 0x68F6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68F7  23           inc hl */
    c->pc = 0x68F7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 68F8  10 F9        djnz 68F3 */
    c->pc = 0x68F8u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L68F3;
    /* 68FA  E1           pop hl */
    c->pc = 0x68FAu;
    bb_set_hl(c, bb_pop16(c));
L68FB:
    /* 68FB  1A           ld a,(de) */
    c->pc = 0x68FBu;
    c->a = RD8(bb_get_de(c));
    /* 68FC  E6 0F        and a,0F */
    c->pc = 0x68FCu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 68FE  B7           or a,a */
    c->pc = 0x68FEu;
    c->a = bb_or8(c, c->a, c->a);
    /* 68FF  CA EC 6B     jp z,6BEC */
    c->pc = 0x68FFu;
    if ((c->f & BB_F_Z)) goto L6BEC;
    /* 6902  CB 5F        bit 3,a */
    c->pc = 0x6902u;
    bb_bit(c, 3u, c->a, c->a);
    /* 6904  20 0C        jr nz,6912 */
    c->pc = 0x6904u;
    if (!(c->f & BB_F_Z)) goto L6912;
    /* 6906  06 04        ld b,04 */
    c->pc = 0x6906u;
    c->b = 0x04u;
L6908:
    /* 6908  23           inc hl */
    c->pc = 0x6908u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6909  23           inc hl */
    c->pc = 0x6909u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 690A  34           inc (hl) */
    c->pc = 0x690Au;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 690B  23           inc hl */
    c->pc = 0x690Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 690C  23           inc hl */
    c->pc = 0x690Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 690D  10 F9        djnz 6908 */
    c->pc = 0x690Du;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6908;
    /* 690F  C3 EC 6B     jp 6BEC */
    c->pc = 0x690Fu;
    goto L6BEC;
L6912:
    /* 6912  06 04        ld b,04 */
    c->pc = 0x6912u;
    c->b = 0x04u;
L6914:
    /* 6914  23           inc hl */
    c->pc = 0x6914u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6915  23           inc hl */
    c->pc = 0x6915u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6916  35           dec (hl) */
    c->pc = 0x6916u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 6917  23           inc hl */
    c->pc = 0x6917u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6918  23           inc hl */
    c->pc = 0x6918u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6919  10 F9        djnz 6914 */
    c->pc = 0x6919u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6914;
    /* 691B  C3 EC 6B     jp 6BEC */
    c->pc = 0x691Bu;
    goto L6BEC;
L691E:
    /* 691E  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x691Eu;
    c->a = RD8(0xE5D7u);
    /* 6921  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6921u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6925  20 07        jr nz,692E */
    c->pc = 0x6925u;
    if (!(c->f & BB_F_Z)) goto L692E;
    /* 6927  CB 47        bit 0,a */
    c->pc = 0x6927u;
    bb_bit(c, 0u, c->a, c->a);
    /* 6929  CA 48 68     jp z,6848 */
    c->pc = 0x6929u;
    if ((c->f & BB_F_Z)) goto L6848;
    /* 692C  18 05        jr 6933 */
    c->pc = 0x692Cu;
    goto L6933;
L692E:
    /* 692E  CB 4F        bit 1,a */
    c->pc = 0x692Eu;
    bb_bit(c, 1u, c->a, c->a);
    /* 6930  CA 48 68     jp z,6848 */
    c->pc = 0x6930u;
    if ((c->f & BB_F_Z)) goto L6848;
L6933:
    /* 6933  11 05 0A     ld de,0A05 */
    c->pc = 0x6933u;
    bb_set_de(c, 0x0A05u);
    /* 6936  CD CA 15     call 15CA */
    c->pc = 0x6936u;
    bb_push16(c, 0x6939u);
    bb_call(c, 0x15CAu);
    /* 6939  28 1C        jr z,6957 */
    c->pc = 0x6939u;
    if ((c->f & BB_F_Z)) goto L6957;
    /* 693B  87           add a,a */
    c->pc = 0x693Bu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 693C  87           add a,a */
    c->pc = 0x693Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 693D  21 23 6C     ld hl,6C23 */
    c->pc = 0x693Du;
    bb_set_hl(c, 0x6C23u);
    /* 6940  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6940u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6944  28 03        jr z,6949 */
    c->pc = 0x6944u;
    if ((c->f & BB_F_Z)) goto L6949;
    /* 6946  21 37 6C     ld hl,6C37 */
    c->pc = 0x6946u;
    bb_set_hl(c, 0x6C37u);
L6949:
    /* 6949  CD 89 0D     call 0D89 */
    c->pc = 0x6949u;
    bb_push16(c, 0x694Cu);
    bb_call(c, 0x0D89u);
    /* 694C  DD 4E 09     ld c,(ix+09) */
    c->pc = 0x694Cu;
    c->c = RD8(bb_index16(c->ix, 9));
    /* 694F  06 04        ld b,04 */
    c->pc = 0x694Fu;
    c->b = 0x04u;
    /* 6951  CD BD 14     call 14BD */
    c->pc = 0x6951u;
    bb_push16(c, 0x6954u);
    bb_call(c, 0x14BDu);
    /* 6954  C3 EC 6B     jp 6BEC */
    c->pc = 0x6954u;
    goto L6BEC;
L6957:
    /* 6957  DD CB 00 D6  set 2,(ix+00) */
    c->pc = 0x6957u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 2)));
    /* 695B  CD 56 15     call 1556 */
    c->pc = 0x695Bu;
    bb_push16(c, 0x695Eu);
    bb_call(c, 0x1556u);
    /* 695E  06 04        ld b,04 */
    c->pc = 0x695Eu;
    c->b = 0x04u;
    /* 6960  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x6960u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 6963  DD 66 04     ld h,(ix+04) */
    c->pc = 0x6963u;
    c->h = RD8(bb_index16(c->ix, 4));
L6966:
    /* 6966  36 00        ld (hl),00 */
    c->pc = 0x6966u;
    WR8(bb_get_hl(c), 0x00u);
    /* 6968  23           inc hl */
    c->pc = 0x6968u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6969  23           inc hl */
    c->pc = 0x6969u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 696A  36 00        ld (hl),00 */
    c->pc = 0x696Au;
    WR8(bb_get_hl(c), 0x00u);
    /* 696C  23           inc hl */
    c->pc = 0x696Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 696D  23           inc hl */
    c->pc = 0x696Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 696E  10 F6        djnz 6966 */
    c->pc = 0x696Eu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6966;
    /* 6970  2B           dec hl */
    c->pc = 0x6970u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 6971  36 13        ld (hl),13 */
    c->pc = 0x6971u;
    WR8(bb_get_hl(c), 0x13u);
    /* 6973  C3 EC 6B     jp 6BEC */
    c->pc = 0x6973u;
    goto L6BEC;
L6976:
    /* 6976  CD BE 69     call 69BE */
    c->pc = 0x6976u;
    bb_push16(c, 0x6979u);
    bb_call(c, 0x69BEu);
    /* 6979  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x6979u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 697D  20 15        jr nz,6994 */
    c->pc = 0x697Du;
    if (!(c->f & BB_F_Z)) goto L6994;
    /* 697F  CD 29 15     call 1529 */
    c->pc = 0x697Fu;
    bb_push16(c, 0x6982u);
    bb_call(c, 0x1529u);
    /* 6982  36 A8        ld (hl),A8 */
    c->pc = 0x6982u;
    WR8(bb_get_hl(c), 0xA8u);
    /* 6984  23           inc hl */
    c->pc = 0x6984u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6985  23           inc hl */
    c->pc = 0x6985u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6986  36 30        ld (hl),30 */
    c->pc = 0x6986u;
    WR8(bb_get_hl(c), 0x30u);
    /* 6988  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6988u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 698C  28 02        jr z,6990 */
    c->pc = 0x698Cu;
    if ((c->f & BB_F_Z)) goto L6990;
    /* 698E  36 C0        ld (hl),C0 */
    c->pc = 0x698Eu;
    WR8(bb_get_hl(c), 0xC0u);
L6990:
    /* 6990  DD CB 00 DE  set 3,(ix+00) */
    c->pc = 0x6990u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 3)));
L6994:
    /* 6994  CD 29 15     call 1529 */
    c->pc = 0x6994u;
    bb_push16(c, 0x6997u);
    bb_call(c, 0x1529u);
    /* 6997  7E           ld a,(hl) */
    c->pc = 0x6997u;
    c->a = RD8(bb_get_hl(c));
    /* 6998  FE 19        cp a,19 */
    c->pc = 0x6998u;
    bb_cp8(c, c->a, 0x19u);
    /* 699A  30 07        jr nc,69A3 */
    c->pc = 0x699Au;
    if (!(c->f & BB_F_C)) goto L69A3;
    /* 699C  DD CB 00 FE  set 7,(ix+00) */
    c->pc = 0x699Cu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 7)));
    /* 69A0  C3 EC 6B     jp 6BEC */
    c->pc = 0x69A0u;
    goto L6BEC;
L69A3:
    /* 69A3  35           dec (hl) */
    c->pc = 0x69A3u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 69A4  06 C8        ld b,C8 */
    c->pc = 0x69A4u;
    c->b = 0xC8u;
    /* 69A6  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x69A6u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 69A9  DD 4E 09     ld c,(ix+09) */
    c->pc = 0x69A9u;
    c->c = RD8(bb_index16(c->ix, 9));
    /* 69AC  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x69ACu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 69B0  28 06        jr z,69B8 */
    c->pc = 0x69B0u;
    if ((c->f & BB_F_Z)) goto L69B8;
    /* 69B2  CD 7D 14     call 147D */
    c->pc = 0x69B2u;
    bb_push16(c, 0x69B5u);
    bb_call(c, 0x147Du);
    /* 69B5  C3 EC 6B     jp 6BEC */
    c->pc = 0x69B5u;
    goto L6BEC;
L69B8:
    /* 69B8  CD 9C 14     call 149C */
    c->pc = 0x69B8u;
    bb_push16(c, 0x69BBu);
    bb_call(c, 0x149Cu);
    /* 69BB  C3 EC 6B     jp 6BEC */
    c->pc = 0x69BBu;
    goto L6BEC;
L6AE3:
    /* 6AE3  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x6AE3u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 6AE7  20 5E        jr nz,6B47 */
    c->pc = 0x6AE7u;
    if (!(c->f & BB_F_Z)) goto L6B47;
    /* 6AE9  DD 35 0B     dec (ix+0B) */
    c->pc = 0x6AE9u;
    WR8(bb_index16(c->ix, 11), bb_dec8(c, RD8(bb_index16(c->ix, 11))));
    /* 6AEC  20 1F        jr nz,6B0D */
    c->pc = 0x6AECu;
    if (!(c->f & BB_F_Z)) goto L6B0D;
    /* 6AEE  DD CB 00 EE  set 5,(ix+00) */
    c->pc = 0x6AEEu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 5)));
    /* 6AF2  CD 80 6B     call 6B80 */
    c->pc = 0x6AF2u;
    bb_push16(c, 0x6AF5u);
    bb_call(c, 0x6B80u);
    /* 6AF5  CD 56 15     call 1556 */
    c->pc = 0x6AF5u;
    bb_push16(c, 0x6AF8u);
    bb_call(c, 0x1556u);
    /* 6AF8  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6AF8u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6AFC  C2 EC 6B     jp nz,6BEC */
    c->pc = 0x6AFCu;
    if (!(c->f & BB_F_Z)) goto L6BEC;
    /* 6AFF  CD 78 B8     call B878 */
    c->pc = 0x6AFFu;
    bb_push16(c, 0x6B02u);
    bb_call(c, 0xB878u);
    /* 6B02  CD 84 B8     call B884 */
    c->pc = 0x6B02u;
    bb_push16(c, 0x6B05u);
    bb_call(c, 0xB884u);
    /* 6B05  0E 1C        ld c,1C */
    c->pc = 0x6B05u;
    c->c = 0x1Cu;
    /* 6B07  CD 50 13     call 1350 */
    c->pc = 0x6B07u;
    bb_push16(c, 0x6B0Au);
    bb_call(c, 0x1350u);
    /* 6B0A  C3 EC 6B     jp 6BEC */
    c->pc = 0x6B0Au;
    goto L6BEC;
L6B0D:
    /* 6B0D  11 0B 6C     ld de,6C0B */
    c->pc = 0x6B0Du;
    bb_set_de(c, 0x6C0Bu);
    /* 6B10  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6B10u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6B14  28 03        jr z,6B19 */
    c->pc = 0x6B14u;
    if ((c->f & BB_F_Z)) goto L6B19;
    /* 6B16  11 0F 6C     ld de,6C0F */
    c->pc = 0x6B16u;
    bb_set_de(c, 0x6C0Fu);
L6B19:
    /* 6B19  CD 29 15     call 1529 */
    c->pc = 0x6B19u;
    bb_push16(c, 0x6B1Cu);
    bb_call(c, 0x1529u);
    /* 6B1C  06 02        ld b,02 */
    c->pc = 0x6B1Cu;
    c->b = 0x02u;
L6B1E:
    /* 6B1E  1A           ld a,(de) */
    c->pc = 0x6B1Eu;
    c->a = RD8(bb_get_de(c));
    /* 6B1F  77           ld (hl),a */
    c->pc = 0x6B1Fu;
    WR8(bb_get_hl(c), c->a);
    /* 6B20  23           inc hl */
    c->pc = 0x6B20u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6B21  23           inc hl */
    c->pc = 0x6B21u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6B22  13           inc de */
    c->pc = 0x6B22u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 6B23  1A           ld a,(de) */
    c->pc = 0x6B23u;
    c->a = RD8(bb_get_de(c));
    /* 6B24  77           ld (hl),a */
    c->pc = 0x6B24u;
    WR8(bb_get_hl(c), c->a);
    /* 6B25  23           inc hl */
    c->pc = 0x6B25u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6B26  23           inc hl */
    c->pc = 0x6B26u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6B27  13           inc de */
    c->pc = 0x6B27u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 6B28  10 F4        djnz 6B1E */
    c->pc = 0x6B28u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6B1E;
    /* 6B2A  06 02        ld b,02 */
    c->pc = 0x6B2Au;
    c->b = 0x02u;
    /* 6B2C  DD 4E 09     ld c,(ix+09) */
    c->pc = 0x6B2Cu;
    c->c = RD8(bb_index16(c->ix, 9));
    /* 6B2F  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6B2Fu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6B33  28 09        jr z,6B3E */
    c->pc = 0x6B33u;
    if ((c->f & BB_F_Z)) goto L6B3E;
    /* 6B35  21 4B 6C     ld hl,6C4B */
    c->pc = 0x6B35u;
    bb_set_hl(c, 0x6C4Bu);
    /* 6B38  CD BD 14     call 14BD */
    c->pc = 0x6B38u;
    bb_push16(c, 0x6B3Bu);
    bb_call(c, 0x14BDu);
    /* 6B3B  C3 EC 6B     jp 6BEC */
    c->pc = 0x6B3Bu;
    goto L6BEC;
L6B3E:
    /* 6B3E  21 55 6C     ld hl,6C55 */
    c->pc = 0x6B3Eu;
    bb_set_hl(c, 0x6C55u);
    /* 6B41  CD E1 14     call 14E1 */
    c->pc = 0x6B41u;
    bb_push16(c, 0x6B44u);
    bb_call(c, 0x14E1u);
    /* 6B44  C3 EC 6B     jp 6BEC */
    c->pc = 0x6B44u;
    goto L6BEC;
L6B47:
    /* 6B47  11 04 05     ld de,0504 */
    c->pc = 0x6B47u;
    bb_set_de(c, 0x0504u);
    /* 6B4A  CD CA 15     call 15CA */
    c->pc = 0x6B4Au;
    bb_push16(c, 0x6B4Du);
    bb_call(c, 0x15CAu);
    /* 6B4D  20 07        jr nz,6B56 */
    c->pc = 0x6B4Du;
    if (!(c->f & BB_F_Z)) goto L6B56;
    /* 6B4F  DD CB 00 F6  set 6,(ix+00) */
    c->pc = 0x6B4Fu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 6)));
    /* 6B53  C3 EC 6B     jp 6BEC */
    c->pc = 0x6B53u;
    goto L6BEC;
L6B56:
    /* 6B56  06 02        ld b,02 */
    c->pc = 0x6B56u;
    c->b = 0x02u;
    /* 6B58  DD 4E 09     ld c,(ix+09) */
    c->pc = 0x6B58u;
    c->c = RD8(bb_index16(c->ix, 9));
    /* 6B5B  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6B5Bu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6B5F  28 0C        jr z,6B6D */
    c->pc = 0x6B5Fu;
    if ((c->f & BB_F_Z)) goto L6B6D;
    /* 6B61  87           add a,a */
    c->pc = 0x6B61u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6B62  21 4D 6C     ld hl,6C4D */
    c->pc = 0x6B62u;
    bb_set_hl(c, 0x6C4Du);
    /* 6B65  CD 89 0D     call 0D89 */
    c->pc = 0x6B65u;
    bb_push16(c, 0x6B68u);
    bb_call(c, 0x0D89u);
    /* 6B68  CD BD 14     call 14BD */
    c->pc = 0x6B68u;
    bb_push16(c, 0x6B6Bu);
    bb_call(c, 0x14BDu);
    /* 6B6B  18 0A        jr 6B77 */
    c->pc = 0x6B6Bu;
    goto L6B77;
L6B6D:
    /* 6B6D  87           add a,a */
    c->pc = 0x6B6Du;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6B6E  21 57 6C     ld hl,6C57 */
    c->pc = 0x6B6Eu;
    bb_set_hl(c, 0x6C57u);
    /* 6B71  CD 89 0D     call 0D89 */
    c->pc = 0x6B71u;
    bb_push16(c, 0x6B74u);
    bb_call(c, 0x0D89u);
    /* 6B74  CD E1 14     call 14E1 */
    c->pc = 0x6B74u;
    bb_push16(c, 0x6B77u);
    bb_call(c, 0x14E1u);
L6B77:
    /* 6B77  CD 9F 6B     call 6B9F */
    c->pc = 0x6B77u;
    bb_push16(c, 0x6B7Au);
    bb_call(c, 0x6B9Fu);
    /* 6B7A  CD C2 6B     call 6BC2 */
    c->pc = 0x6B7Au;
    bb_push16(c, 0x6B7Du);
    bb_call(c, 0x6BC2u);
    /* 6B7D  C3 EC 6B     jp 6BEC */
    c->pc = 0x6B7Du;
    goto L6BEC;
L6BEC:
    /* 6BEC  C1           pop bc */
    c->pc = 0x6BECu;
    bb_set_bc(c, bb_pop16(c));
    /* 6BED  11 10 00     ld de,0010 */
    c->pc = 0x6BEDu;
    bb_set_de(c, 0x0010u);
    /* 6BF0  DD 19        add ix,de */
    c->pc = 0x6BF0u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 6BF2  05           dec b */
    c->pc = 0x6BF2u;
    c->b = bb_dec8(c, c->b);
    /* 6BF3  C2 F0 67     jp nz,67F0 */
    c->pc = 0x6BF3u;
    if (!(c->f & BB_F_Z)) goto L67F0;
    /* 6BF6  C9           ret */
    c->pc = 0x6BF6u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_69BE(bb_cpu *c)
{
    /* 69BE  DD 7E 0C     ld a,(ix+0C) */
    c->pc = 0x69BEu;
    c->a = RD8(bb_index16(c->ix, 12));
    /* 69C1  B7           or a,a */
    c->pc = 0x69C1u;
    c->a = bb_or8(c, c->a, c->a);
    /* 69C2  CA 88 6A     jp z,6A88 */
    c->pc = 0x69C2u;
    if ((c->f & BB_F_Z)) goto L6A88;
    /* 69C5  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x69C5u;
    bb_set_hl(c, 0xE2C5u);
    /* 69C8  11 99 E6     ld de,E699 */
    c->pc = 0x69C8u;
    bb_set_de(c, 0xE699u);
    /* 69CB  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x69CBu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 69CF  28 06        jr z,69D7 */
    c->pc = 0x69CFu;
    if ((c->f & BB_F_Z)) goto L69D7;
    /* 69D1  21 B5 E2     ld hl,E2B5 */
    c->pc = 0x69D1u;
    bb_set_hl(c, 0xE2B5u);
    /* 69D4  11 CB E6     ld de,E6CB */
    c->pc = 0x69D4u;
    bb_set_de(c, 0xE6CBu);
L69D7:
    /* 69D7  7E           ld a,(hl) */
    c->pc = 0x69D7u;
    c->a = RD8(bb_get_hl(c));
    /* 69D8  FE 18        cp a,18 */
    c->pc = 0x69D8u;
    bb_cp8(c, c->a, 0x18u);
    /* 69DA  28 02        jr z,69DE */
    c->pc = 0x69DAu;
    if ((c->f & BB_F_Z)) goto L69DE;
    /* 69DC  35           dec (hl) */
    c->pc = 0x69DCu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 69DD  C9           ret */
    c->pc = 0x69DDu;
    c->pc = bb_pop16(c);
    return;
L69DE:
    /* 69DE  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x69DEu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 69E2  C8           ret z */
    c->pc = 0x69E2u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 69E3  23           inc hl */
    c->pc = 0x69E3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 69E4  23           inc hl */
    c->pc = 0x69E4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 69E5  7E           ld a,(hl) */
    c->pc = 0x69E5u;
    c->a = RD8(bb_get_hl(c));
    /* 69E6  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x69E6u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 69EA  20 08        jr nz,69F4 */
    c->pc = 0x69EAu;
    if (!(c->f & BB_F_Z)) goto L69F4;
    /* 69EC  FE 40        cp a,40 */
    c->pc = 0x69ECu;
    bb_cp8(c, c->a, 0x40u);
    /* 69EE  28 51        jr z,6A41 */
    c->pc = 0x69EEu;
    if ((c->f & BB_F_Z)) goto L6A41;
    /* 69F0  38 0D        jr c,69FF */
    c->pc = 0x69F0u;
    if ((c->f & BB_F_C)) goto L69FF;
    /* 69F2  18 06        jr 69FA */
    c->pc = 0x69F2u;
    goto L69FA;
L69F4:
    /* 69F4  FE B0        cp a,B0 */
    c->pc = 0x69F4u;
    bb_cp8(c, c->a, 0xB0u);
    /* 69F6  28 49        jr z,6A41 */
    c->pc = 0x69F6u;
    if ((c->f & BB_F_Z)) goto L6A41;
    /* 69F8  38 05        jr c,69FF */
    c->pc = 0x69F8u;
    if ((c->f & BB_F_C)) goto L69FF;
L69FA:
    /* 69FA  35           dec (hl) */
    c->pc = 0x69FAu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 69FB  AF           xor a,a */
    c->pc = 0x69FBu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 69FC  12           ld (de),a */
    c->pc = 0x69FCu;
    WR8(bb_get_de(c), c->a);
    /* 69FD  18 04        jr 6A03 */
    c->pc = 0x69FDu;
    goto L6A03;
L69FF:
    /* 69FF  34           inc (hl) */
    c->pc = 0x69FFu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 6A00  3E 01        ld a,01 */
    c->pc = 0x6A00u;
    c->a = 0x01u;
    /* 6A02  12           ld (de),a */
    c->pc = 0x6A02u;
    WR8(bb_get_de(c), c->a);
L6A03:
    /* 6A03  DD 34 0F     inc (ix+0F) */
    c->pc = 0x6A03u;
    WR8(bb_index16(c->ix, 15), bb_inc8(c, RD8(bb_index16(c->ix, 15))));
    /* 6A06  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0x6A06u;
    c->a = RD8(bb_index16(c->ix, 15));
    /* 6A09  FE 05        cp a,05 */
    c->pc = 0x6A09u;
    bb_cp8(c, c->a, 0x05u);
    /* 6A0B  20 12        jr nz,6A1F */
    c->pc = 0x6A0Bu;
    if (!(c->f & BB_F_Z)) goto L6A1F;
    /* 6A0D  DD 36 0F 00  ld (ix+0F),00 */
    c->pc = 0x6A0Du;
    WR8(bb_index16(c->ix, 15), 0x00u);
    /* 6A11  DD 34 0E     inc (ix+0E) */
    c->pc = 0x6A11u;
    WR8(bb_index16(c->ix, 14), bb_inc8(c, RD8(bb_index16(c->ix, 14))));
    /* 6A14  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x6A14u;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 6A17  FE 04        cp a,04 */
    c->pc = 0x6A17u;
    bb_cp8(c, c->a, 0x04u);
    /* 6A19  20 04        jr nz,6A1F */
    c->pc = 0x6A19u;
    if (!(c->f & BB_F_Z)) goto L6A1F;
    /* 6A1B  DD 36 0E 00  ld (ix+0E),00 */
    c->pc = 0x6A1Bu;
    WR8(bb_index16(c->ix, 14), 0x00u);
L6A1F:
    /* 6A1F  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x6A1Fu;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 6A22  87           add a,a */
    c->pc = 0x6A22u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6A23  87           add a,a */
    c->pc = 0x6A23u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6A24  C6 44        add a,44 */
    c->pc = 0x6A24u;
    c->a = bb_add8(c, c->a, 0x44u, 0u);
    /* 6A26  47           ld b,a */
    c->pc = 0x6A26u;
    c->b = c->a;
    /* 6A27  DD 4E 0C     ld c,(ix+0C) */
    c->pc = 0x6A27u;
    c->c = RD8(bb_index16(c->ix, 12));
    /* 6A2A  3E 18        ld a,18 */
    c->pc = 0x6A2Au;
    c->a = 0x18u;
    /* 6A2C  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6A2Cu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6A30  28 02        jr z,6A34 */
    c->pc = 0x6A30u;
    if ((c->f & BB_F_Z)) goto L6A34;
    /* 6A32  3E 19        ld a,19 */
    c->pc = 0x6A32u;
    c->a = 0x19u;
L6A34:
    /* 6A34  EB           ex de,hl */
    c->pc = 0x6A34u;
    bb_ex_de_hl(c);
    /* 6A35  CB 46        bit 0,(hl) */
    c->pc = 0x6A35u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 6A37  20 04        jr nz,6A3D */
    c->pc = 0x6A37u;
    if (!(c->f & BB_F_Z)) goto L6A3D;
    /* 6A39  CD 7D 14     call 147D */
    c->pc = 0x6A39u;
    bb_push16(c, 0x6A3Cu);
    bb_call(c, 0x147Du);
    /* 6A3C  C9           ret */
    c->pc = 0x6A3Cu;
    c->pc = bb_pop16(c);
    return;
L6A3D:
    /* 6A3D  CD 9C 14     call 149C */
    c->pc = 0x6A3Du;
    bb_push16(c, 0x6A40u);
    bb_call(c, 0x149Cu);
    /* 6A40  C9           ret */
    c->pc = 0x6A40u;
    c->pc = bb_pop16(c);
    return;
L6A41:
    /* 6A41  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x6A41u;
    c->a = RD8(0xE5D7u);
    /* 6A44  FE 03        cp a,03 */
    c->pc = 0x6A44u;
    bb_cp8(c, c->a, 0x03u);
    /* 6A46  28 2F        jr z,6A77 */
    c->pc = 0x6A46u;
    if ((c->f & BB_F_Z)) goto L6A77;
    /* 6A48  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6A48u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6A4C  20 08        jr nz,6A56 */
    c->pc = 0x6A4Cu;
    if (!(c->f & BB_F_Z)) goto L6A56;
    /* 6A4E  CB 47        bit 0,a */
    c->pc = 0x6A4Eu;
    bb_bit(c, 0u, c->a, c->a);
    /* 6A50  20 0C        jr nz,6A5E */
    c->pc = 0x6A50u;
    if (!(c->f & BB_F_Z)) goto L6A5E;
    /* 6A52  CD 80 6B     call 6B80 */
    c->pc = 0x6A52u;
    bb_push16(c, 0x6A55u);
    bb_call(c, 0x6B80u);
    /* 6A55  C9           ret */
    c->pc = 0x6A55u;
    c->pc = bb_pop16(c);
    return;
L6A56:
    /* 6A56  CB 4F        bit 1,a */
    c->pc = 0x6A56u;
    bb_bit(c, 1u, c->a, c->a);
    /* 6A58  20 04        jr nz,6A5E */
    c->pc = 0x6A58u;
    if (!(c->f & BB_F_Z)) goto L6A5E;
    /* 6A5A  CD 80 6B     call 6B80 */
    c->pc = 0x6A5Au;
    bb_push16(c, 0x6A5Du);
    bb_call(c, 0x6B80u);
    /* 6A5D  C9           ret */
    c->pc = 0x6A5Du;
    c->pc = bb_pop16(c);
    return;
L6A5E:
    /* 6A5E  DD CB 00 F6  set 6,(ix+00) */
    c->pc = 0x6A5Eu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 6)));
    /* 6A62  11 99 E6     ld de,E699 */
    c->pc = 0x6A62u;
    bb_set_de(c, 0xE699u);
    /* 6A65  AF           xor a,a */
    c->pc = 0x6A65u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 6A66  12           ld (de),a */
    c->pc = 0x6A66u;
    WR8(bb_get_de(c), c->a);
    /* 6A67  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6A67u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6A6B  CA 03 6A     jp z,6A03 */
    c->pc = 0x6A6Bu;
    if ((c->f & BB_F_Z)) goto L6A03;
    /* 6A6E  11 CB E6     ld de,E6CB */
    c->pc = 0x6A6Eu;
    bb_set_de(c, 0xE6CBu);
    /* 6A71  3E 01        ld a,01 */
    c->pc = 0x6A71u;
    c->a = 0x01u;
    /* 6A73  12           ld (de),a */
    c->pc = 0x6A73u;
    WR8(bb_get_de(c), c->a);
    /* 6A74  C3 03 6A     jp 6A03 */
    c->pc = 0x6A74u;
    goto L6A03;
L6A77:
    /* 6A77  36 00        ld (hl),00 */
    c->pc = 0x6A77u;
    WR8(bb_get_hl(c), 0x00u);
    /* 6A79  2B           dec hl */
    c->pc = 0x6A79u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 6A7A  2B           dec hl */
    c->pc = 0x6A7Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 6A7B  36 00        ld (hl),00 */
    c->pc = 0x6A7Bu;
    WR8(bb_get_hl(c), 0x00u);
    /* 6A7D  AF           xor a,a */
    c->pc = 0x6A7Du;
    c->a = bb_xor8(c, c->a, c->a);
    /* 6A7E  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x6A7Eu;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 6A81  DD 77 0E     ld (ix+0E),a */
    c->pc = 0x6A81u;
    WR8(bb_index16(c->ix, 14), c->a);
    /* 6A84  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x6A84u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 6A87  C9           ret */
    c->pc = 0x6A87u;
    c->pc = bb_pop16(c);
    return;
L6A88:
    /* 6A88  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x6A88u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 6A8B  DD 66 04     ld h,(ix+04) */
    c->pc = 0x6A8Bu;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 6A8E  3E 0C        ld a,0C */
    c->pc = 0x6A8Eu;
    c->a = 0x0Cu;
    /* 6A90  CD 89 0D     call 0D89 */
    c->pc = 0x6A90u;
    bb_push16(c, 0x6A93u);
    bb_call(c, 0x0D89u);
    /* 6A93  36 18        ld (hl),18 */
    c->pc = 0x6A93u;
    WR8(bb_get_hl(c), 0x18u);
    /* 6A95  23           inc hl */
    c->pc = 0x6A95u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6A96  23           inc hl */
    c->pc = 0x6A96u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6A97  36 40        ld (hl),40 */
    c->pc = 0x6A97u;
    WR8(bb_get_hl(c), 0x40u);
    /* 6A99  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6A99u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6A9D  28 02        jr z,6AA1 */
    c->pc = 0x6A9Du;
    if ((c->f & BB_F_Z)) goto L6AA1;
    /* 6A9F  36 B0        ld (hl),B0 */
    c->pc = 0x6A9Fu;
    WR8(bb_get_hl(c), 0xB0u);
L6AA1:
    /* 6AA1  2B           dec hl */
    c->pc = 0x6AA1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 6AA2  DD 34 0F     inc (ix+0F) */
    c->pc = 0x6AA2u;
    WR8(bb_index16(c->ix, 15), bb_inc8(c, RD8(bb_index16(c->ix, 15))));
    /* 6AA5  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0x6AA5u;
    c->a = RD8(bb_index16(c->ix, 15));
    /* 6AA8  FE 0F        cp a,0F */
    c->pc = 0x6AA8u;
    bb_cp8(c, c->a, 0x0Fu);
    /* 6AAA  20 0E        jr nz,6ABA */
    c->pc = 0x6AAAu;
    if (!(c->f & BB_F_Z)) goto L6ABA;
    /* 6AAC  DD 36 0F 00  ld (ix+0F),00 */
    c->pc = 0x6AACu;
    WR8(bb_index16(c->ix, 15), 0x00u);
    /* 6AB0  DD 34 0E     inc (ix+0E) */
    c->pc = 0x6AB0u;
    WR8(bb_index16(c->ix, 14), bb_inc8(c, RD8(bb_index16(c->ix, 14))));
    /* 6AB3  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x6AB3u;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 6AB6  FE 03        cp a,03 */
    c->pc = 0x6AB6u;
    bb_cp8(c, c->a, 0x03u);
    /* 6AB8  28 0F        jr z,6AC9 */
    c->pc = 0x6AB8u;
    if ((c->f & BB_F_Z)) goto L6AC9;
L6ABA:
    /* 6ABA  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x6ABAu;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 6ABD  87           add a,a */
    c->pc = 0x6ABDu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6ABE  87           add a,a */
    c->pc = 0x6ABEu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6ABF  C6 B0        add a,B0 */
    c->pc = 0x6ABFu;
    c->a = bb_add8(c, c->a, 0xB0u, 0u);
    /* 6AC1  47           ld b,a */
    c->pc = 0x6AC1u;
    c->b = c->a;
    /* 6AC2  0E 24        ld c,24 */
    c->pc = 0x6AC2u;
    c->c = 0x24u;
    /* 6AC4  7E           ld a,(hl) */
    c->pc = 0x6AC4u;
    c->a = RD8(bb_get_hl(c));
    /* 6AC5  CD 7D 14     call 147D */
    c->pc = 0x6AC5u;
    bb_push16(c, 0x6AC8u);
    bb_call(c, 0x147Du);
    /* 6AC8  C9           ret */
    c->pc = 0x6AC8u;
    c->pc = bb_pop16(c);
    return;
L6AC9:
    /* 6AC9  DD CB 00 E6  set 4,(ix+00) */
    c->pc = 0x6AC9u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 4)));
    /* 6ACD  DD 36 0B B4  ld (ix+0B),B4 */
    c->pc = 0x6ACDu;
    WR8(bb_index16(c->ix, 11), 0xB4u);
    /* 6AD1  DD 6E 03     ld l,(ix+03) */
    c->pc = 0x6AD1u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* 6AD4  DD 66 04     ld h,(ix+04) */
    c->pc = 0x6AD4u;
    c->h = RD8(bb_index16(c->ix, 4));
    /* 6AD7  3E 0C        ld a,0C */
    c->pc = 0x6AD7u;
    c->a = 0x0Cu;
    /* 6AD9  CD 89 0D     call 0D89 */
    c->pc = 0x6AD9u;
    bb_push16(c, 0x6ADCu);
    bb_call(c, 0x0D89u);
    /* 6ADC  36 00        ld (hl),00 */
    c->pc = 0x6ADCu;
    WR8(bb_get_hl(c), 0x00u);
    /* 6ADE  23           inc hl */
    c->pc = 0x6ADEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6ADF  23           inc hl */
    c->pc = 0x6ADFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6AE0  36 00        ld (hl),00 */
    c->pc = 0x6AE0u;
    WR8(bb_get_hl(c), 0x00u);
    /* 6AE2  C9           ret */
    c->pc = 0x6AE2u;
    c->pc = bb_pop16(c);
    return;
}

