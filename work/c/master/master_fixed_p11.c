/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  11
 * FUNCTIONS: 7 (direct 7, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_1E1C(bb_cpu *c)
{
L1D1E:
    /* 1D1E  E7           rst 20h */
    c->pc = 0x1D1Eu;
    bb_push16(c, 0x1D1Fu);
    bb_call(c, 0x20u);
    /* 1D1F  06 03        ld b,03 */
    c->pc = 0x1D1Fu;
    c->b = 0x03u;
    /* 1D21  AF           xor a,a */
    c->pc = 0x1D21u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1D22  21 00 00     ld hl,0000 */
    c->pc = 0x1D22u;
    bb_set_hl(c, 0x0000u);
L1D25:
    /* 1D25  86           add a,(hl) */
    c->pc = 0x1D25u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 1D26  23           inc hl */
    c->pc = 0x1D26u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1D27  10 FC        djnz 1D25 */
    c->pc = 0x1D27u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1D25;
    /* 1D29  D6 3E        sub a,3E */
    c->pc = 0x1D29u;
    c->a = bb_sub8(c, c->a, 0x3Eu, 0u);
    /* 1D2B  28 01        jr z,1D2E */
    c->pc = 0x1D2Bu;
    if ((c->f & BB_F_Z)) goto L1D2E;
    /* 1D2D  F1           pop af */
    c->pc = 0x1D2Du;
    bb_set_af(c, bb_pop16(c));
L1D2E:
    /* 1D2E  3E 01        ld a,01 */
    c->pc = 0x1D2Eu;
    c->a = 0x01u;
    /* 1D30  32 D4 E5     ld (E5D4),a */
    c->pc = 0x1D30u;
    WR8(0xE5D4u, c->a);
    /* 1D33  32 D3 E5     ld (E5D3),a */
    c->pc = 0x1D33u;
    WR8(0xE5D3u, c->a);
    /* 1D36  CD D0 03     call 03D0 */
    c->pc = 0x1D36u;
    bb_push16(c, 0x1D39u);
    bb_call(c, 0x03D0u);
    /* 1D39  CD 1E 04     call 041E */
    c->pc = 0x1D39u;
    bb_push16(c, 0x1D3Cu);
    bb_call(c, 0x041Eu);
    /* 1D3C  CD 1C 03     call 031C */
    c->pc = 0x1D3Cu;
    bb_push16(c, 0x1D3Fu);
    bb_call(c, 0x031Cu);
    /* 1D3F  CD 72 03     call 0372 */
    c->pc = 0x1D3Fu;
    bb_push16(c, 0x1D42u);
    bb_call(c, 0x0372u);
    /* 1D42  CD 15 04     call 0415 */
    c->pc = 0x1D42u;
    bb_push16(c, 0x1D45u);
    bb_call(c, 0x0415u);
    /* 1D45  CD 30 0B     call 0B30 */
    c->pc = 0x1D45u;
    bb_push16(c, 0x1D48u);
    bb_call(c, 0x0B30u);
    /* 1D48  CD 17 21     call 2117 */
    c->pc = 0x1D48u;
    bb_push16(c, 0x1D4Bu);
    bb_call(c, 0x2117u);
    /* 1D4B  3E 01        ld a,01 */
    c->pc = 0x1D4Bu;
    c->a = 0x01u;
    /* 1D4D  F7           rst 30h */
    c->pc = 0x1D4Du;
    bb_push16(c, 0x1D4Eu);
    bb_call(c, 0x30u);
L1D4E:
    /* 1D4E  E7           rst 20h */
    c->pc = 0x1D4Eu;
    bb_push16(c, 0x1D4Fu);
    bb_call(c, 0x20u);
    /* 1D4F  3A 66 E3     ld a,(E366) */
    c->pc = 0x1D4Fu;
    c->a = RD8(0xE366u);
    /* 1D52  B7           or a,a */
    c->pc = 0x1D52u;
    c->a = bb_or8(c, c->a, c->a);
    /* 1D53  20 1B        jr nz,1D70 */
    c->pc = 0x1D53u;
    if (!(c->f & BB_F_Z)) goto L1D70;
    /* 1D55  3A D4 E5     ld a,(E5D4) */
    c->pc = 0x1D55u;
    c->a = RD8(0xE5D4u);
    /* 1D58  A7           and a,a */
    c->pc = 0x1D58u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1D59  20 F3        jr nz,1D4E */
    c->pc = 0x1D59u;
    if (!(c->f & BB_F_Z)) goto L1D4E;
    /* 1D5B  EF           rst 28h */
    c->pc = 0x1D5Bu;
    bb_push16(c, 0x1D5Cu);
    bb_call(c, 0x28u);
    /* 1D5C  CD 3E 06     call 063E */
    c->pc = 0x1D5Cu;
    bb_push16(c, 0x1D5Fu);
    bb_call(c, 0x063Eu);
    /* 1D5F  CD CB 03     call 03CB */
    c->pc = 0x1D5Fu;
    bb_push16(c, 0x1D62u);
    bb_call(c, 0x03CBu);
    /* 1D62  CD D0 03     call 03D0 */
    c->pc = 0x1D62u;
    bb_push16(c, 0x1D65u);
    bb_call(c, 0x03D0u);
    /* 1D65  CD 1E 04     call 041E */
    c->pc = 0x1D65u;
    bb_push16(c, 0x1D68u);
    bb_call(c, 0x041Eu);
    /* 1D68  CD 1C 03     call 031C */
    c->pc = 0x1D68u;
    bb_push16(c, 0x1D6Bu);
    bb_call(c, 0x031Cu);
    /* 1D6B  CD 72 03     call 0372 */
    c->pc = 0x1D6Bu;
    bb_push16(c, 0x1D6Eu);
    bb_call(c, 0x0372u);
    /* 1D6E  18 AE        jr 1D1E */
    c->pc = 0x1D6Eu;
    goto L1D1E;
L1D70:
    /* 1D70  EF           rst 28h */
    c->pc = 0x1D70u;
    bb_push16(c, 0x1D71u);
    bb_call(c, 0x28u);
    /* 1D71  CD 3E 06     call 063E */
    c->pc = 0x1D71u;
    bb_push16(c, 0x1D74u);
    bb_call(c, 0x063Eu);
    /* 1D74  21 4D 04     ld hl,044D */
    c->pc = 0x1D74u;
    bb_set_hl(c, 0x044Du);
    /* 1D77  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x1D77u;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 1D7B  B7           or a,a */
    c->pc = 0x1D7Bu;
    c->a = bb_or8(c, c->a, c->a);
    /* 1D7C  ED 52        sbc hl,de */
    c->pc = 0x1D7Cu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 1D7E  28 01        jr z,1D81 */
    c->pc = 0x1D7Eu;
    if ((c->f & BB_F_Z)) goto L1D81;
    /* 1D80  FF           rst 38h */
    c->pc = 0x1D80u;
    bb_push16(c, 0x1D81u);
    bb_call(c, 0x38u);
L1D81:
    /* 1D81  CD 27 04     call 0427 */
    c->pc = 0x1D81u;
    bb_push16(c, 0x1D84u);
    bb_call(c, 0x0427u);
    /* 1D84  CD CB 03     call 03CB */
    c->pc = 0x1D84u;
    bb_push16(c, 0x1D87u);
    bb_call(c, 0x03CBu);
    /* 1D87  CD D0 03     call 03D0 */
    c->pc = 0x1D87u;
    bb_push16(c, 0x1D8Au);
    bb_call(c, 0x03D0u);
    /* 1D8A  CD 1E 04     call 041E */
    c->pc = 0x1D8Au;
    bb_push16(c, 0x1D8Du);
    bb_call(c, 0x041Eu);
    /* 1D8D  CD 1C 03     call 031C */
    c->pc = 0x1D8Du;
    bb_push16(c, 0x1D90u);
    bb_call(c, 0x031Cu);
    /* 1D90  CD 72 03     call 0372 */
    c->pc = 0x1D90u;
    bb_push16(c, 0x1D93u);
    bb_call(c, 0x0372u);
    /* 1D93  CD 30 0B     call 0B30 */
    c->pc = 0x1D93u;
    bb_push16(c, 0x1D96u);
    bb_call(c, 0x0B30u);
    /* 1D96  CD C4 21     call 21C4 */
    c->pc = 0x1D96u;
    bb_push16(c, 0x1D99u);
    bb_call(c, 0x21C4u);
    /* 1D99  21 D4 E5     ld hl,E5D4 */
    c->pc = 0x1D99u;
    bb_set_hl(c, 0xE5D4u);
    /* 1D9C  36 00        ld (hl),00 */
    c->pc = 0x1D9Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 1D9E  21 D3 E5     ld hl,E5D3 */
    c->pc = 0x1D9Eu;
    bb_set_hl(c, 0xE5D3u);
    /* 1DA1  36 00        ld (hl),00 */
    c->pc = 0x1DA1u;
    WR8(bb_get_hl(c), 0x00u);
L1DA3:
    /* 1DA3  E7           rst 20h */
    c->pc = 0x1DA3u;
    bb_push16(c, 0x1DA4u);
    bb_call(c, 0x20u);
    /* 1DA4  ED 57        ld a,i */
    c->pc = 0x1DA4u;
    bb_ld_ai(c);
    /* 1DA6  67           ld h,a */
    c->pc = 0x1DA6u;
    c->h = c->a;
    /* 1DA7  3A 00 FC     ld a,(FC00) */
    c->pc = 0x1DA7u;
    c->a = RD8(0xFC00u);
    /* 1DAA  6F           ld l,a */
    c->pc = 0x1DAAu;
    c->l = c->a;
    /* 1DAB  11 2E 0B     ld de,0B2E */
    c->pc = 0x1DABu;
    bb_set_de(c, 0x0B2Eu);
    /* 1DAE  B7           or a,a */
    c->pc = 0x1DAEu;
    c->a = bb_or8(c, c->a, c->a);
    /* 1DAF  ED 52        sbc hl,de */
    c->pc = 0x1DAFu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 1DB1  28 02        jr z,1DB5 */
    c->pc = 0x1DB1u;
    if ((c->f & BB_F_Z)) goto L1DB5;
    /* 1DB3  DD E5        push ix */
    c->pc = 0x1DB3u;
    bb_push16(c, c->ix);
L1DB5:
    /* 1DB5  CD 17 21     call 2117 */
    c->pc = 0x1DB5u;
    bb_push16(c, 0x1DB8u);
    bb_call(c, 0x2117u);
    /* 1DB8  CD ED 31     call 31ED */
    c->pc = 0x1DB8u;
    bb_push16(c, 0x1DBBu);
    bb_call(c, 0x31EDu);
    /* 1DBB  CD 33 21     call 2133 */
    c->pc = 0x1DBBu;
    bb_push16(c, 0x1DBEu);
    bb_call(c, 0x2133u);
    /* 1DBE  CD F7 1F     call 1FF7 */
    c->pc = 0x1DBEu;
    bb_push16(c, 0x1DC1u);
    bb_call(c, 0x1FF7u);
    /* 1DC1  30 E0        jr nc,1DA3 */
    c->pc = 0x1DC1u;
    if (!(c->f & BB_F_C)) goto L1DA3;
    /* 1DC3  CD 31 29     call 2931 */
    c->pc = 0x1DC3u;
    bb_push16(c, 0x1DC6u);
    bb_call(c, 0x2931u);
    /* 1DC6  CD 78 25     call 2578 */
    c->pc = 0x1DC6u;
    bb_push16(c, 0x1DC9u);
    bb_call(c, 0x2578u);
    /* 1DC9  CD AC 02     call 02AC */
    c->pc = 0x1DC9u;
    bb_push16(c, 0x1DCCu);
    bb_call(c, 0x02ACu);
    /* 1DCC  AF           xor a,a */
    c->pc = 0x1DCCu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1DCD  32 4B E6     ld (E64B),a */
    c->pc = 0x1DCDu;
    WR8(0xE64Bu, c->a);
    /* 1DD0  32 76 F6     ld (F676),a */
    c->pc = 0x1DD0u;
    WR8(0xF676u, c->a);
    /* 1DD3  32 4F E3     ld (E34F),a */
    c->pc = 0x1DD3u;
    WR8(0xE34Fu, c->a);
    /* 1DD6  32 50 E3     ld (E350),a */
    c->pc = 0x1DD6u;
    WR8(0xE350u, c->a);
    /* 1DD9  32 42 E7     ld (E742),a */
    c->pc = 0x1DD9u;
    WR8(0xE742u, c->a);
    /* 1DDC  32 43 E7     ld (E743),a */
    c->pc = 0x1DDCu;
    WR8(0xE743u, c->a);
    /* 1DDF  32 DE E5     ld (E5DE),a */
    c->pc = 0x1DDFu;
    WR8(0xE5DEu, c->a);
    /* 1DE2  32 DD E5     ld (E5DD),a */
    c->pc = 0x1DE2u;
    WR8(0xE5DDu, c->a);
    /* 1DE5  32 58 E3     ld (E358),a */
    c->pc = 0x1DE5u;
    WR8(0xE358u, c->a);
    /* 1DE8  3A D8 E5     ld a,(E5D8) */
    c->pc = 0x1DE8u;
    c->a = RD8(0xE5D8u);
    /* 1DEB  A7           and a,a */
    c->pc = 0x1DEBu;
    c->a = bb_and8(c, c->a, c->a);
    /* 1DEC  20 07        jr nz,1DF5 */
    c->pc = 0x1DECu;
    if (!(c->f & BB_F_Z)) goto L1DF5;
    /* 1DEE  21 13 E6     ld hl,E613 */
    c->pc = 0x1DEEu;
    bb_set_hl(c, 0xE613u);
    /* 1DF1  36 01        ld (hl),01 */
    c->pc = 0x1DF1u;
    WR8(bb_get_hl(c), 0x01u);
    /* 1DF3  18 05        jr 1DFA */
    c->pc = 0x1DF3u;
    goto L1DFA;
L1DF5:
    /* 1DF5  21 13 E6     ld hl,E613 */
    c->pc = 0x1DF5u;
    bb_set_hl(c, 0xE613u);
    /* 1DF8  36 03        ld (hl),03 */
    c->pc = 0x1DF8u;
    WR8(bb_get_hl(c), 0x03u);
L1DFA:
    /* 1DFA  CD C6 22     call 22C6 */
    c->pc = 0x1DFAu;
    bb_push16(c, 0x1DFDu);
    bb_call(c, 0x22C6u);
    /* 1DFD  3A D8 E5     ld a,(E5D8) */
    c->pc = 0x1DFDu;
    c->a = RD8(0xE5D8u);
    /* 1E00  A7           and a,a */
    c->pc = 0x1E00u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1E01  0E 03        ld c,03 */
    c->pc = 0x1E01u;
    c->c = 0x03u;
    /* 1E03  C4 F0 22     call nz,22F0 */
    c->pc = 0x1E03u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x1E06u);
        bb_call(c, 0x22F0u);
    }
    /* 1E06  CD 14 05     call 0514 */
    c->pc = 0x1E06u;
    bb_push16(c, 0x1E09u);
    bb_call(c, 0x0514u);
    /* 1E09  CD AC 3E     call 3EAC */
    c->pc = 0x1E09u;
    bb_push16(c, 0x1E0Cu);
    bb_call(c, 0x3EACu);
    /* 1E0C  CD 5E 20     call 205E */
    c->pc = 0x1E0Cu;
    bb_push16(c, 0x1E0Fu);
    bb_call(c, 0x205Eu);
    /* 1E0F  CD 7B 20     call 207B */
    c->pc = 0x1E0Fu;
    bb_push16(c, 0x1E12u);
    bb_call(c, 0x207Bu);
    /* 1E12  CD BD 3F     call 3FBD */
    c->pc = 0x1E12u;
    bb_push16(c, 0x1E15u);
    bb_call(c, 0x3FBDu);
    /* 1E15  CD FA 3F     call 3FFA */
    c->pc = 0x1E15u;
    bb_push16(c, 0x1E18u);
    bb_call(c, 0x3FFAu);
    /* 1E18  CD CB 03     call 03CB */
    c->pc = 0x1E18u;
    bb_push16(c, 0x1E1Bu);
    bb_call(c, 0x03CBu);
    /* 1E1B  CD D0 03     call 03D0 */
    c->pc = 0x1E1Bu;
    bb_push16(c, 0x1E1Eu);
    bb_call(c, 0x03D0u);
    /* gap after 0x1E1B: the previous block had no terminator */
    bb_unsupported(c, 0x1E1Eu, "control left the recovered block");
    return;
    /* 1E1C  D0           ret nc */
    c->pc = 0x1E1Cu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1E1D  03           inc bc */
    c->pc = 0x1E1Du;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1E1E  CD 1C 03     call 031C */
    c->pc = 0x1E1Eu;
    bb_push16(c, 0x1E21u);
    bb_call(c, 0x031Cu);
    /* 1E21  CD 30 03     call 0330 */
    c->pc = 0x1E21u;
    bb_push16(c, 0x1E24u);
    bb_call(c, 0x0330u);
    /* 1E24  CD 95 33     call 3395 */
    c->pc = 0x1E24u;
    bb_push16(c, 0x1E27u);
    bb_call(c, 0x3395u);
    /* 1E27  21 52 E3     ld hl,E352 */
    c->pc = 0x1E27u;
    bb_set_hl(c, 0xE352u);
    /* 1E2A  36 00        ld (hl),00 */
    c->pc = 0x1E2Au;
    WR8(bb_get_hl(c), 0x00u);
    /* 1E2C  CD CF 21     call 21CF */
    c->pc = 0x1E2Cu;
    bb_push16(c, 0x1E2Fu);
    bb_call(c, 0x21CFu);
L1E2F:
    /* 1E2F  3E 02        ld a,02 */
    c->pc = 0x1E2Fu;
    c->a = 0x02u;
    /* 1E31  F7           rst 30h */
    c->pc = 0x1E31u;
    bb_push16(c, 0x1E32u);
    bb_call(c, 0x30u);
    /* 1E32  AF           xor a,a */
    c->pc = 0x1E32u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1E33  DF           rst 18h */
    c->pc = 0x1E33u;
    bb_push16(c, 0x1E34u);
    bb_call(c, 0x18u);
    /* 1E34  EF           rst 28h */
    c->pc = 0x1E34u;
    bb_push16(c, 0x1E35u);
    bb_call(c, 0x28u);
    /* 1E35  E7           rst 20h */
    c->pc = 0x1E35u;
    bb_push16(c, 0x1E36u);
    bb_call(c, 0x20u);
    /* 1E36  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x1E36u;
    c->a = RD8(0xE5D7u);
    /* 1E39  A7           and a,a */
    c->pc = 0x1E39u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1E3A  CA 90 1F     jp z,1F90 */
    c->pc = 0x1E3Au;
    if ((c->f & BB_F_Z)) goto L1F90;
    /* 1E3D  E7           rst 20h */
    c->pc = 0x1E3Du;
    bb_push16(c, 0x1E3Eu);
    bb_call(c, 0x20u);
    /* 1E3E  CD 10 23     call 2310 */
    c->pc = 0x1E3Eu;
    bb_push16(c, 0x1E41u);
    bb_call(c, 0x2310u);
    /* 1E41  CD 55 23     call 2355 */
    c->pc = 0x1E41u;
    bb_push16(c, 0x1E44u);
    bb_call(c, 0x2355u);
    /* 1E44  CD 5C 22     call 225C */
    c->pc = 0x1E44u;
    bb_push16(c, 0x1E47u);
    bb_call(c, 0x225Cu);
    /* 1E47  21 4B E6     ld hl,E64B */
    c->pc = 0x1E47u;
    bb_set_hl(c, 0xE64Bu);
    /* 1E4A  34           inc (hl) */
    c->pc = 0x1E4Au;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 1E4B  7E           ld a,(hl) */
    c->pc = 0x1E4Bu;
    c->a = RD8(bb_get_hl(c));
    /* 1E4C  FE 64        cp a,64 */
    c->pc = 0x1E4Cu;
    bb_cp8(c, c->a, 0x64u);
    /* 1E4E  28 14        jr z,1E64 */
    c->pc = 0x1E4Eu;
    if ((c->f & BB_F_Z)) goto L1E64;
    /* 1E50  CD 7C 22     call 227C */
    c->pc = 0x1E50u;
    bb_push16(c, 0x1E53u);
    bb_call(c, 0x227Cu);
L1E53:
    /* 1E53  CD C2 03     call 03C2 */
    c->pc = 0x1E53u;
    bb_push16(c, 0x1E56u);
    bb_call(c, 0x03C2u);
    /* 1E56  CD E1 03     call 03E1 */
    c->pc = 0x1E56u;
    bb_push16(c, 0x1E59u);
    bb_call(c, 0x03E1u);
    /* 1E59  CD 1E 04     call 041E */
    c->pc = 0x1E59u;
    bb_push16(c, 0x1E5Cu);
    bb_call(c, 0x041Eu);
    /* 1E5C  CD 1C 03     call 031C */
    c->pc = 0x1E5Cu;
    bb_push16(c, 0x1E5Fu);
    bb_call(c, 0x031Cu);
    /* 1E5F  CD 72 03     call 0372 */
    c->pc = 0x1E5Fu;
    bb_push16(c, 0x1E62u);
    bb_call(c, 0x0372u);
    /* 1E62  18 CB        jr 1E2F */
    c->pc = 0x1E62u;
    goto L1E2F;
L1E64:
    /* 1E64  3E 00        ld a,00 */
    c->pc = 0x1E64u;
    c->a = 0x00u;
    /* 1E66  32 00 FA     ld (FA00),a */
    c->pc = 0x1E66u;
    WR8(0xFA00u, c->a);
    /* 1E69  CD D0 03     call 03D0 */
    c->pc = 0x1E69u;
    bb_push16(c, 0x1E6Cu);
    bb_call(c, 0x03D0u);
    /* 1E6C  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x1E6Cu;
    c->a = RD8(0xE5D7u);
    /* 1E6F  CB 47        bit 0,a */
    c->pc = 0x1E6Fu;
    bb_bit(c, 0u, c->a, c->a);
    /* 1E71  20 09        jr nz,1E7C */
    c->pc = 0x1E71u;
    if (!(c->f & BB_F_Z)) goto L1E7C;
    /* 1E73  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x1E73u;
    bb_set_hl(c, 0xE2C5u);
    /* 1E76  01 10 00     ld bc,0010 */
    c->pc = 0x1E76u;
    bb_set_bc(c, 0x0010u);
    /* 1E79  CD 50 0D     call 0D50 */
    c->pc = 0x1E79u;
    bb_push16(c, 0x1E7Cu);
    bb_call(c, 0x0D50u);
L1E7C:
    /* 1E7C  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x1E7Cu;
    c->a = RD8(0xE5D7u);
    /* 1E7F  CB 4F        bit 1,a */
    c->pc = 0x1E7Fu;
    bb_bit(c, 1u, c->a, c->a);
    /* 1E81  20 09        jr nz,1E8C */
    c->pc = 0x1E81u;
    if (!(c->f & BB_F_Z)) goto L1E8C;
    /* 1E83  21 B5 E2     ld hl,E2B5 */
    c->pc = 0x1E83u;
    bb_set_hl(c, 0xE2B5u);
    /* 1E86  01 10 00     ld bc,0010 */
    c->pc = 0x1E86u;
    bb_set_bc(c, 0x0010u);
    /* 1E89  CD 50 0D     call 0D50 */
    c->pc = 0x1E89u;
    bb_push16(c, 0x1E8Cu);
    bb_call(c, 0x0D50u);
L1E8C:
    /* 1E8C  21 3A D5     ld hl,D53A */
    c->pc = 0x1E8Cu;
    bb_set_hl(c, 0xD53Au);
    /* 1E8F  CD FD 03     call 03FD */
    c->pc = 0x1E8Fu;
    bb_push16(c, 0x1E92u);
    bb_call(c, 0x03FDu);
    /* 1E92  CD 00 03     call 0300 */
    c->pc = 0x1E92u;
    bb_push16(c, 0x1E95u);
    bb_call(c, 0x0300u);
    /* 1E95  3E 05        ld a,05 */
    c->pc = 0x1E95u;
    c->a = 0x05u;
    /* 1E97  D7           rst 10h */
    c->pc = 0x1E97u;
    bb_push16(c, 0x1E98u);
    bb_call(c, 0x10u);
    /* 1E98  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x1E98u;
    c->a = RD8(0xE5D7u);
    /* 1E9B  FE 03        cp a,03 */
    c->pc = 0x1E9Bu;
    bb_cp8(c, c->a, 0x03u);
    /* 1E9D  20 15        jr nz,1EB4 */
    c->pc = 0x1E9Du;
    if (!(c->f & BB_F_Z)) goto L1EB4;
    /* 1E9F  06 64        ld b,64 */
    c->pc = 0x1E9Fu;
    c->b = 0x64u;
L1EA1:
    /* 1EA1  3E 05        ld a,05 */
    c->pc = 0x1EA1u;
    c->a = 0x05u;
    /* 1EA3  DF           rst 18h */
    c->pc = 0x1EA3u;
    bb_push16(c, 0x1EA4u);
    bb_call(c, 0x18u);
    /* 1EA4  C5           push bc */
    c->pc = 0x1EA4u;
    bb_push16(c, bb_get_bc(c));
    /* 1EA5  3A A3 F2     ld a,(F2A3) */
    c->pc = 0x1EA5u;
    c->a = RD8(0xF2A3u);
    /* 1EA8  32 D6 E5     ld (E5D6),a */
    c->pc = 0x1EA8u;
    WR8(0xE5D6u, c->a);
    /* 1EAB  11 00 10     ld de,1000 */
    c->pc = 0x1EABu;
    bb_set_de(c, 0x1000u);
    /* 1EAE  CD B3 2F     call 2FB3 */
    c->pc = 0x1EAEu;
    bb_push16(c, 0x1EB1u);
    bb_call(c, 0x2FB3u);
    /* 1EB1  C1           pop bc */
    c->pc = 0x1EB1u;
    bb_set_bc(c, bb_pop16(c));
    /* 1EB2  10 ED        djnz 1EA1 */
    c->pc = 0x1EB2u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L1EA1;
L1EB4:
    /* 1EB4  CD CF 21     call 21CF */
    c->pc = 0x1EB4u;
    bb_push16(c, 0x1EB7u);
    bb_call(c, 0x21CFu);
    /* 1EB7  CD 4F B3     call B34F */
    c->pc = 0x1EB7u;
    bb_push16(c, 0x1EBAu);
    bb_call(c, 0xB34Fu);
    /* 1EBA  CD 30 0B     call 0B30 */
    c->pc = 0x1EBAu;
    bb_push16(c, 0x1EBDu);
    bb_call(c, 0x0B30u);
    /* 1EBD  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x1EBDu;
    c->a = RD8(0xE5D7u);
    /* 1EC0  FE 03        cp a,03 */
    c->pc = 0x1EC0u;
    bb_cp8(c, c->a, 0x03u);
    /* 1EC2  20 6C        jr nz,1F30 */
    c->pc = 0x1EC2u;
    if (!(c->f & BB_F_Z)) goto L1F30;
    /* 1EC4  3A DB E5     ld a,(E5DB) */
    c->pc = 0x1EC4u;
    c->a = RD8(0xE5DBu);
    /* 1EC7  A7           and a,a */
    c->pc = 0x1EC7u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1EC8  20 20        jr nz,1EEA */
    c->pc = 0x1EC8u;
    if (!(c->f & BB_F_Z)) goto L1EEA;
    /* 1ECA  3A 02 00     ld a,(0002) */
    c->pc = 0x1ECAu;
    c->a = RD8(0x0002u);
    /* 1ECD  FE 5E        cp a,5E */
    c->pc = 0x1ECDu;
    bb_cp8(c, c->a, 0x5Eu);
    /* 1ECF  28 02        jr z,1ED3 */
    c->pc = 0x1ECFu;
    if ((c->f & BB_F_Z)) goto L1ED3;
    /* 1ED1  F1           pop af */
    c->pc = 0x1ED1u;
    bb_set_af(c, bb_pop16(c));
    /* 1ED2  E1           pop hl */
    c->pc = 0x1ED2u;
    bb_set_hl(c, bb_pop16(c));
L1ED3:
    /* 1ED3  3E 02        ld a,02 */
    c->pc = 0x1ED3u;
    c->a = 0x02u;
    /* 1ED5  CD 6C 02     call 026C */
    c->pc = 0x1ED5u;
    bb_push16(c, 0x1ED8u);
    bb_call(c, 0x026Cu);
    /* 1ED8  CD 7A B7     call B77A */
    c->pc = 0x1ED8u;
    bb_push16(c, 0x1EDBu);
    bb_call(c, 0xB77Au);
    /* 1EDB  CD 9B 02     call 029B */
    c->pc = 0x1EDBu;
    bb_push16(c, 0x1EDEu);
    bb_call(c, 0x029Bu);
    /* 1EDE  01 60 09     ld bc,0960 */
    c->pc = 0x1EDEu;
    bb_set_bc(c, 0x0960u);
L1EE1:
    /* 1EE1  E7           rst 20h */
    c->pc = 0x1EE1u;
    bb_push16(c, 0x1EE2u);
    bb_call(c, 0x20u);
    /* 1EE2  0B           dec bc */
    c->pc = 0x1EE2u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 1EE3  79           ld a,c */
    c->pc = 0x1EE3u;
    c->a = c->c;
    /* 1EE4  B0           or a,b */
    c->pc = 0x1EE4u;
    c->a = bb_or8(c, c->a, c->b);
    /* 1EE5  20 FA        jr nz,1EE1 */
    c->pc = 0x1EE5u;
    if (!(c->f & BB_F_Z)) goto L1EE1;
    /* 1EE7  CD CB 03     call 03CB */
    c->pc = 0x1EE7u;
    bb_push16(c, 0x1EEAu);
    bb_call(c, 0x03CBu);
L1EEA:
    /* 1EEA  3E 02        ld a,02 */
    c->pc = 0x1EEAu;
    c->a = 0x02u;
    /* 1EEC  32 00 FA     ld (FA00),a */
    c->pc = 0x1EECu;
    WR8(0xFA00u, c->a);
    /* 1EEF  3E 03        ld a,03 */
    c->pc = 0x1EEFu;
    c->a = 0x03u;
    /* 1EF1  DF           rst 18h */
    c->pc = 0x1EF1u;
    bb_push16(c, 0x1EF2u);
    bb_call(c, 0x18u);
    /* 1EF2  0E 08        ld c,08 */
    c->pc = 0x1EF2u;
    c->c = 0x08u;
    /* 1EF4  CD 50 13     call 1350 */
    c->pc = 0x1EF4u;
    bb_push16(c, 0x1EF7u);
    bb_call(c, 0x1350u);
    /* 1EF7  CD 1D 36     call 361D */
    c->pc = 0x1EF7u;
    bb_push16(c, 0x1EFAu);
    bb_call(c, 0x361Du);
    /* 1EFA  CD C2 03     call 03C2 */
    c->pc = 0x1EFAu;
    bb_push16(c, 0x1EFDu);
    bb_call(c, 0x03C2u);
    /* 1EFD  CD 1E 04     call 041E */
    c->pc = 0x1EFDu;
    bb_push16(c, 0x1F00u);
    bb_call(c, 0x041Eu);
    /* 1F00  CD CB 03     call 03CB */
    c->pc = 0x1F00u;
    bb_push16(c, 0x1F03u);
    bb_call(c, 0x03CBu);
    /* 1F03  CD D0 03     call 03D0 */
    c->pc = 0x1F03u;
    bb_push16(c, 0x1F06u);
    bb_call(c, 0x03D0u);
    /* 1F06  CD 1C 03     call 031C */
    c->pc = 0x1F06u;
    bb_push16(c, 0x1F09u);
    bb_call(c, 0x031Cu);
    /* 1F09  CD 72 03     call 0372 */
    c->pc = 0x1F09u;
    bb_push16(c, 0x1F0Cu);
    bb_call(c, 0x0372u);
    /* 1F0C  E7           rst 20h */
    c->pc = 0x1F0Cu;
    bb_push16(c, 0x1F0Du);
    bb_call(c, 0x20u);
    /* 1F0D  CD F0 38     call 38F0 */
    c->pc = 0x1F0Du;
    bb_push16(c, 0x1F10u);
    bb_call(c, 0x38F0u);
    /* 1F10  CD C1 20     call 20C1 */
    c->pc = 0x1F10u;
    bb_push16(c, 0x1F13u);
    bb_call(c, 0x20C1u);
    /* 1F13  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x1F13u;
    c->a = RD8(0xE5D7u);
    /* 1F16  CB 47        bit 0,a */
    c->pc = 0x1F16u;
    bb_bit(c, 0u, c->a, c->a);
    /* 1F18  C4 26 0F     call nz,0F26 */
    c->pc = 0x1F18u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x1F1Bu);
        bb_call(c, 0x0F26u);
    }
    /* 1F1B  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x1F1Bu;
    c->a = RD8(0xE5D7u);
    /* 1F1E  CB 4F        bit 1,a */
    c->pc = 0x1F1Eu;
    bb_bit(c, 1u, c->a, c->a);
    /* 1F20  C4 74 0F     call nz,0F74 */
    c->pc = 0x1F20u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x1F23u);
        bb_call(c, 0x0F74u);
    }
    /* 1F23  AF           xor a,a */
    c->pc = 0x1F23u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1F24  32 D1 E5     ld (E5D1),a */
    c->pc = 0x1F24u;
    WR8(0xE5D1u, c->a);
    /* 1F27  32 03 E6     ld (E603),a */
    c->pc = 0x1F27u;
    WR8(0xE603u, c->a);
    /* 1F2A  32 D2 E5     ld (E5D2),a */
    c->pc = 0x1F2Au;
    WR8(0xE5D2u, c->a);
    /* 1F2D  C3 1E 1D     jp 1D1E */
    c->pc = 0x1F2Du;
    goto L1D1E;
L1F30:
    /* 1F30  3E 00        ld a,00 */
    c->pc = 0x1F30u;
    c->a = 0x00u;
    /* 1F32  32 00 FA     ld (FA00),a */
    c->pc = 0x1F32u;
    WR8(0xFA00u, c->a);
    /* 1F35  ED 5F        ld a,r */
    c->pc = 0x1F35u;
    bb_ld_ar(c);
    /* 1F37  E6 07        and a,07 */
    c->pc = 0x1F37u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 1F39  21 88 1F     ld hl,1F88 */
    c->pc = 0x1F39u;
    bb_set_hl(c, 0x1F88u);
    /* 1F3C  CD 89 0D     call 0D89 */
    c->pc = 0x1F3Cu;
    bb_push16(c, 0x1F3Fu);
    bb_call(c, 0x0D89u);
    /* 1F3F  7E           ld a,(hl) */
    c->pc = 0x1F3Fu;
    c->a = RD8(bb_get_hl(c));
    /* 1F40  32 4B E6     ld (E64B),a */
    c->pc = 0x1F40u;
    WR8(0xE64Bu, c->a);
    /* 1F43  21 74 1F     ld hl,1F74 */
    c->pc = 0x1F43u;
    bb_set_hl(c, 0x1F74u);
    /* 1F46  11 E0 D6     ld de,D6E0 */
    c->pc = 0x1F46u;
    bb_set_de(c, 0xD6E0u);
    /* 1F49  0E 04        ld c,04 */
    c->pc = 0x1F49u;
    c->c = 0x04u;
    /* 1F4B  CD 9A 0E     call 0E9A */
    c->pc = 0x1F4Bu;
    bb_push16(c, 0x1F4Eu);
    bb_call(c, 0x0E9Au);
    /* 1F4E  3E 3C        ld a,3C */
    c->pc = 0x1F4Eu;
    c->a = 0x3Cu;
    /* 1F50  DF           rst 18h */
    c->pc = 0x1F50u;
    bb_push16(c, 0x1F51u);
    bb_call(c, 0x18u);
    /* 1F51  CD BB 18     call 18BB */
    c->pc = 0x1F51u;
    bb_push16(c, 0x1F54u);
    bb_call(c, 0x18BBu);
    /* 1F54  CD D0 03     call 03D0 */
    c->pc = 0x1F54u;
    bb_push16(c, 0x1F57u);
    bb_call(c, 0x03D0u);
    /* 1F57  21 DC E5     ld hl,E5DC */
    c->pc = 0x1F57u;
    bb_set_hl(c, 0xE5DCu);
    /* 1F5A  36 1E        ld (hl),1E */
    c->pc = 0x1F5Au;
    WR8(bb_get_hl(c), 0x1Eu);
    /* 1F5C  21 DD E5     ld hl,E5DD */
    c->pc = 0x1F5Cu;
    bb_set_hl(c, 0xE5DDu);
    /* 1F5F  36 1E        ld (hl),1E */
    c->pc = 0x1F5Fu;
    WR8(bb_get_hl(c), 0x1Eu);
    /* 1F61  0E 30        ld c,30 */
    c->pc = 0x1F61u;
    c->c = 0x30u;
    /* 1F63  CD 50 13     call 1350 */
    c->pc = 0x1F63u;
    bb_push16(c, 0x1F66u);
    bb_call(c, 0x1350u);
    /* 1F66  21 2F FC     ld hl,FC2F */
    c->pc = 0x1F66u;
    bb_set_hl(c, 0xFC2Fu);
    /* 1F69  3E 56        ld a,56 */
    c->pc = 0x1F69u;
    c->a = 0x56u;
    /* 1F6B  CD 89 0D     call 0D89 */
    c->pc = 0x1F6Bu;
    bb_push16(c, 0x1F6Eu);
    bb_call(c, 0x0D89u);
    /* 1F6E  7E           ld a,(hl) */
    c->pc = 0x1F6Eu;
    c->a = RD8(bb_get_hl(c));
    /* 1F6F  CB 6F        bit 5,a */
    c->pc = 0x1F6Fu;
    bb_bit(c, 5u, c->a, c->a);
    /* 1F71  C2 53 1E     jp nz,1E53 */
    c->pc = 0x1F71u;
    if (!(c->f & BB_F_Z)) goto L1E53;
    /* 1F74  13           inc de */
    c->pc = 0x1F74u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1F75  59           ld e,c */
    c->pc = 0x1F75u;
    c->e = c->c;
    /* 1F76  4F           ld c,a */
    c->pc = 0x1F76u;
    c->c = c->a;
    /* 1F77  55           ld d,l */
    c->pc = 0x1F77u;
    c->d = c->l;
    /* 1F78  20 5A        jr nz,1FD4 */
    c->pc = 0x1F78u;
    if (!(c->f & BB_F_Z)) goto L1FD4;
    /* 1F7A  41           ld b,c */
    c->pc = 0x1F7Au;
    c->b = c->c;
    /* 1F7B  50           ld d,b */
    c->pc = 0x1F7Bu;
    c->d = c->b;
    /* 1F7C  50           ld d,b */
    c->pc = 0x1F7Cu;
    c->d = c->b;
    /* 1F7D  45           ld b,l */
    c->pc = 0x1F7Du;
    c->b = c->l;
    /* 1F7E  44           ld b,h */
    c->pc = 0x1F7Eu;
    c->b = c->h;
    /* 1F7F  20 54        jr nz,1FD5 */
    c->pc = 0x1F7Fu;
    if (!(c->f & BB_F_Z)) goto L1FD5;
    /* 1F81  4F           ld c,a */
    c->pc = 0x1F81u;
    c->c = c->a;
    /* 1F82  20 2E        jr nz,1FB2 */
    c->pc = 0x1F82u;
    if (!(c->f & BB_F_Z)) goto L1FB2;
    /* 1F84  2E 2E        ld l,2E */
    c->pc = 0x1F84u;
    c->l = 0x2Eu;
    /* 1F86  2E 2E        ld l,2E */
    c->pc = 0x1F86u;
    c->l = 0x2Eu;
    /* 1F88  31 36 3B     ld sp,3B36 */
    c->pc = 0x1F88u;
    c->sp = 0x3B36u;
    /* 1F8B  40           ld b,b */
    c->pc = 0x1F8Bu;
    c->b = c->b;
    /* 1F8C  45           ld b,l */
    c->pc = 0x1F8Cu;
    c->b = c->l;
    /* 1F8D  4A           ld c,d */
    c->pc = 0x1F8Du;
    c->c = c->d;
    /* 1F8E  4F           ld c,a */
    c->pc = 0x1F8Eu;
    c->c = c->a;
    /* 1F8F  54           ld d,h */
    c->pc = 0x1F8Fu;
    c->d = c->h;
L1F90:
    /* 1F90  E7           rst 20h */
    c->pc = 0x1F90u;
    bb_push16(c, 0x1F91u);
    bb_call(c, 0x20u);
    /* 1F91  DD 21 01 00  ld ix,0001 */
    c->pc = 0x1F91u;
    c->ix = 0x0001u;
    /* 1F95  21 B9 00     ld hl,00B9 */
    c->pc = 0x1F95u;
    bb_set_hl(c, 0x00B9u);
    /* 1F98  7D           ld a,l */
    c->pc = 0x1F98u;
    c->a = c->l;
    /* 1F99  DD 96 03     sub a,(ix+03) */
    c->pc = 0x1F99u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 3)), 0u);
    /* 1F9C  20 06        jr nz,1FA4 */
    c->pc = 0x1F9Cu;
    if (!(c->f & BB_F_Z)) goto L1FA4;
    /* 1F9E  7C           ld a,h */
    c->pc = 0x1F9Eu;
    c->a = c->h;
    /* 1F9F  DD 96 04     sub a,(ix+04) */
    c->pc = 0x1F9Fu;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 4)), 0u);
    /* 1FA2  28 05        jr z,1FA9 */
    c->pc = 0x1FA2u;
    if ((c->f & BB_F_Z)) goto L1FA9;
L1FA4:
    /* 1FA4  CD 31 04     call 0431 */
    c->pc = 0x1FA4u;
    bb_push16(c, 0x1FA7u);
    bb_call(c, 0x0431u);
    /* 1FA7  E1           pop hl */
    c->pc = 0x1FA7u;
    bb_set_hl(c, bb_pop16(c));
    /* 1FA8  C9           ret */
    c->pc = 0x1FA8u;
    c->pc = bb_pop16(c);
    return;
L1FA9:
    /* 1FA9  CD C2 03     call 03C2 */
    c->pc = 0x1FA9u;
    bb_push16(c, 0x1FACu);
    bb_call(c, 0x03C2u);
    /* 1FAC  CD 1E 04     call 041E */
    c->pc = 0x1FACu;
    bb_push16(c, 0x1FAFu);
    bb_call(c, 0x041Eu);
    /* 1FAF  CD 1C 03     call 031C */
    c->pc = 0x1FAFu;
    bb_push16(c, 0x1FB2u);
    bb_call(c, 0x031Cu);
L1FB2:
    /* 1FB2  CD 72 03     call 0372 */
    c->pc = 0x1FB2u;
    bb_push16(c, 0x1FB5u);
    bb_call(c, 0x0372u);
    /* 1FB5  CD CF 21     call 21CF */
    c->pc = 0x1FB5u;
    bb_push16(c, 0x1FB8u);
    bb_call(c, 0x21CFu);
    /* 1FB8  3E 02        ld a,02 */
    c->pc = 0x1FB8u;
    c->a = 0x02u;
    /* 1FBA  32 00 FA     ld (FA00),a */
    c->pc = 0x1FBAu;
    WR8(0xFA00u, c->a);
    /* 1FBD  3E 03        ld a,03 */
    c->pc = 0x1FBDu;
    c->a = 0x03u;
    /* 1FBF  DF           rst 18h */
    c->pc = 0x1FBFu;
    bb_push16(c, 0x1FC0u);
    bb_call(c, 0x18u);
    /* 1FC0  0E 08        ld c,08 */
    c->pc = 0x1FC0u;
    c->c = 0x08u;
    /* 1FC2  CD 50 13     call 1350 */
    c->pc = 0x1FC2u;
    bb_push16(c, 0x1FC5u);
    bb_call(c, 0x1350u);
    /* 1FC5  CD 1D 36     call 361D */
    c->pc = 0x1FC5u;
    bb_push16(c, 0x1FC8u);
    bb_call(c, 0x361Du);
    /* 1FC8  CD C2 03     call 03C2 */
    c->pc = 0x1FC8u;
    bb_push16(c, 0x1FCBu);
    bb_call(c, 0x03C2u);
    /* 1FCB  CD 1E 04     call 041E */
    c->pc = 0x1FCBu;
    bb_push16(c, 0x1FCEu);
    bb_call(c, 0x041Eu);
    /* 1FCE  CD CB 03     call 03CB */
    c->pc = 0x1FCEu;
    bb_push16(c, 0x1FD1u);
    bb_call(c, 0x03CBu);
    /* 1FD1  CD D0 03     call 03D0 */
    c->pc = 0x1FD1u;
    bb_push16(c, 0x1FD4u);
    bb_call(c, 0x03D0u);
L1FD4:
    /* 1FD4  CD 1C 03     call 031C */
    c->pc = 0x1FD4u;
    bb_push16(c, 0x1FD7u);
    bb_call(c, 0x031Cu);
    /* gap after 0x1FD4: the previous block had no terminator */
    bb_unsupported(c, 0x1FD7u, "control left the recovered block");
    return;
L1FD5:
    /* 1FD5  1C           inc e */
    c->pc = 0x1FD5u;
    c->e = bb_inc8(c, c->e);
    /* 1FD6  03           inc bc */
    c->pc = 0x1FD6u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 1FD7  CD 72 03     call 0372 */
    c->pc = 0x1FD7u;
    bb_push16(c, 0x1FDAu);
    bb_call(c, 0x0372u);
    /* 1FDA  E7           rst 20h */
    c->pc = 0x1FDAu;
    bb_push16(c, 0x1FDBu);
    bb_call(c, 0x20u);
    /* 1FDB  CD F0 38     call 38F0 */
    c->pc = 0x1FDBu;
    bb_push16(c, 0x1FDEu);
    bb_call(c, 0x38F0u);
    /* 1FDE  CD C1 20     call 20C1 */
    c->pc = 0x1FDEu;
    bb_push16(c, 0x1FE1u);
    bb_call(c, 0x20C1u);
    /* 1FE1  AF           xor a,a */
    c->pc = 0x1FE1u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 1FE2  32 D1 E5     ld (E5D1),a */
    c->pc = 0x1FE2u;
    WR8(0xE5D1u, c->a);
    /* 1FE5  32 03 E6     ld (E603),a */
    c->pc = 0x1FE5u;
    WR8(0xE603u, c->a);
    /* 1FE8  32 D2 E5     ld (E5D2),a */
    c->pc = 0x1FE8u;
    WR8(0xE5D2u, c->a);
    /* 1FEB  C3 1E 1D     jp 1D1E */
    c->pc = 0x1FEBu;
    goto L1D1E;
}


void m_sub_1FEE(bb_cpu *c)
{
    /* 1FEE  21 DF E5     ld hl,E5DF */
    c->pc = 0x1FEEu;
    bb_set_hl(c, 0xE5DFu);
    /* 1FF1  01 35 00     ld bc,0035 */
    c->pc = 0x1FF1u;
    bb_set_bc(c, 0x0035u);
    /* 1FF4  C3 50 0D     jp 0D50 */
    c->pc = 0x1FF4u;
    bb_call(c, 0x0D50u);
    return;
}


void m_sub_1FF7(bb_cpu *c)
{
    /* 1FF7  21 66 E3     ld hl,E366 */
    c->pc = 0x1FF7u;
    bb_set_hl(c, 0xE366u);
    /* 1FFA  7E           ld a,(hl) */
    c->pc = 0x1FFAu;
    c->a = RD8(bb_get_hl(c));
    /* 1FFB  FE 01        cp a,01 */
    c->pc = 0x1FFBu;
    bb_cp8(c, c->a, 0x01u);
    /* 1FFD  20 0E        jr nz,200D */
    c->pc = 0x1FFDu;
    if (!(c->f & BB_F_Z)) goto L200D;
    /* 1FFF  3A 22 FC     ld a,(FC22) */
    c->pc = 0x1FFFu;
    c->a = RD8(0xFC22u);
    /* 2002  CB 77        bit 6,a */
    c->pc = 0x2002u;
    bb_bit(c, 6u, c->a, c->a);
    /* 2004  20 56        jr nz,205C */
    c->pc = 0x2004u;
    if (!(c->f & BB_F_Z)) goto L205C;
    /* 2006  35           dec (hl) */
    c->pc = 0x2006u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2007  21 D9 E5     ld hl,E5D9 */
    c->pc = 0x2007u;
    bb_set_hl(c, 0xE5D9u);
    /* 200A  34           inc (hl) */
    c->pc = 0x200Au;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 200B  18 1E        jr 202B */
    c->pc = 0x200Bu;
    goto L202B;
L200D:
    /* 200D  3A 22 FC     ld a,(FC22) */
    c->pc = 0x200Du;
    c->a = RD8(0xFC22u);
    /* 2010  CB 77        bit 6,a */
    c->pc = 0x2010u;
    bb_bit(c, 6u, c->a, c->a);
    /* 2012  20 07        jr nz,201B */
    c->pc = 0x2012u;
    if (!(c->f & BB_F_Z)) goto L201B;
    /* 2014  35           dec (hl) */
    c->pc = 0x2014u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2015  21 D9 E5     ld hl,E5D9 */
    c->pc = 0x2015u;
    bb_set_hl(c, 0xE5D9u);
    /* 2018  34           inc (hl) */
    c->pc = 0x2018u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2019  18 10        jr 202B */
    c->pc = 0x2019u;
    goto L202B;
L201B:
    /* 201B  3A 23 FC     ld a,(FC23) */
    c->pc = 0x201Bu;
    c->a = RD8(0xFC23u);
    /* 201E  CB 77        bit 6,a */
    c->pc = 0x201Eu;
    bb_bit(c, 6u, c->a, c->a);
    /* 2020  20 3A        jr nz,205C */
    c->pc = 0x2020u;
    if (!(c->f & BB_F_Z)) goto L205C;
    /* 2022  35           dec (hl) */
    c->pc = 0x2022u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2023  35           dec (hl) */
    c->pc = 0x2023u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2024  21 D9 E5     ld hl,E5D9 */
    c->pc = 0x2024u;
    bb_set_hl(c, 0xE5D9u);
    /* 2027  34           inc (hl) */
    c->pc = 0x2027u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2028  34           inc (hl) */
    c->pc = 0x2028u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2029  18 16        jr 2041 */
    c->pc = 0x2029u;
    goto L2041;
L202B:
    /* 202B  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x202Bu;
    bb_set_hl(c, 0xE5D7u);
    /* 202E  36 01        ld (hl),01 */
    c->pc = 0x202Eu;
    WR8(bb_get_hl(c), 0x01u);
    /* 2030  21 D8 E5     ld hl,E5D8 */
    c->pc = 0x2030u;
    bb_set_hl(c, 0xE5D8u);
    /* 2033  36 00        ld (hl),00 */
    c->pc = 0x2033u;
    WR8(bb_get_hl(c), 0x00u);
    /* 2035  3E 01        ld a,01 */
    c->pc = 0x2035u;
    c->a = 0x01u;
    /* 2037  CD E0 0E     call 0EE0 */
    c->pc = 0x2037u;
    bb_push16(c, 0x203Au);
    bb_call(c, 0x0EE0u);
    /* 203A  3E 06        ld a,06 */
    c->pc = 0x203Au;
    c->a = 0x06u;
    /* 203C  CD E0 0E     call 0EE0 */
    c->pc = 0x203Cu;
    bb_push16(c, 0x203Fu);
    bb_call(c, 0x0EE0u);
    /* 203F  37           scf */
    c->pc = 0x203Fu;
    bb_scf(c);
    /* 2040  C9           ret */
    c->pc = 0x2040u;
    c->pc = bb_pop16(c);
    return;
L2041:
    /* 2041  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x2041u;
    bb_set_hl(c, 0xE5D7u);
    /* 2044  36 03        ld (hl),03 */
    c->pc = 0x2044u;
    WR8(bb_get_hl(c), 0x03u);
    /* 2046  21 D8 E5     ld hl,E5D8 */
    c->pc = 0x2046u;
    bb_set_hl(c, 0xE5D8u);
    /* 2049  36 01        ld (hl),01 */
    c->pc = 0x2049u;
    WR8(bb_get_hl(c), 0x01u);
    /* 204B  3E 01        ld a,01 */
    c->pc = 0x204Bu;
    c->a = 0x01u;
    /* 204D  CD E0 0E     call 0EE0 */
    c->pc = 0x204Du;
    bb_push16(c, 0x2050u);
    bb_call(c, 0x0EE0u);
    /* 2050  3E 06        ld a,06 */
    c->pc = 0x2050u;
    c->a = 0x06u;
    /* 2052  CD E0 0E     call 0EE0 */
    c->pc = 0x2052u;
    bb_push16(c, 0x2055u);
    bb_call(c, 0x0EE0u);
    /* 2055  3E 07        ld a,07 */
    c->pc = 0x2055u;
    c->a = 0x07u;
    /* 2057  CD E0 0E     call 0EE0 */
    c->pc = 0x2057u;
    bb_push16(c, 0x205Au);
    bb_call(c, 0x0EE0u);
    /* 205A  37           scf */
    c->pc = 0x205Au;
    bb_scf(c);
    /* 205B  C9           ret */
    c->pc = 0x205Bu;
    c->pc = bb_pop16(c);
    return;
L205C:
    /* 205C  AF           xor a,a */
    c->pc = 0x205Cu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 205D  C9           ret */
    c->pc = 0x205Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_2018(bb_cpu *c)
{
    /* 2018  34           inc (hl) */
    c->pc = 0x2018u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2019  18 10        jr 202B */
    c->pc = 0x2019u;
    bb_call(c, 0x202Bu);
    return;
}


void m_sub_2028(bb_cpu *c)
{
    /* 2028  34           inc (hl) */
    c->pc = 0x2028u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2029  18 16        jr 2041 */
    c->pc = 0x2029u;
    bb_call(c, 0x2041u);
    return;
}


void m_sub_205E(bb_cpu *c)
{
    /* 205E  CD BE 32     call 32BE */
    c->pc = 0x205Eu;
    bb_push16(c, 0x2061u);
    bb_call(c, 0x32BEu);
    /* 2061  CD 4E 31     call 314E */
    c->pc = 0x2061u;
    bb_push16(c, 0x2064u);
    bb_call(c, 0x314Eu);
    /* 2064  21 41 E6     ld hl,E641 */
    c->pc = 0x2064u;
    bb_set_hl(c, 0xE641u);
    /* 2067  01 03 00     ld bc,0003 */
    c->pc = 0x2067u;
    bb_set_bc(c, 0x0003u);
    /* 206A  CD 50 0D     call 0D50 */
    c->pc = 0x206Au;
    bb_push16(c, 0x206Du);
    bb_call(c, 0x0D50u);
    /* 206D  CD BC 33     call 33BC */
    c->pc = 0x206Du;
    bb_push16(c, 0x2070u);
    bb_call(c, 0x33BCu);
    /* 2070  21 B5 20     ld hl,20B5 */
    c->pc = 0x2070u;
    bb_set_hl(c, 0x20B5u);
    /* 2073  11 46 CD     ld de,CD46 */
    c->pc = 0x2073u;
    bb_set_de(c, 0xCD46u);
    /* 2076  0E 00        ld c,00 */
    c->pc = 0x2076u;
    c->c = 0x00u;
    /* 2078  C3 9A 0E     jp 0E9A */
    c->pc = 0x2078u;
    bb_call(c, 0x0E9Au);
    return;
}


void m_sub_207B(bb_cpu *c)
{
    /* 207B  CD C5 32     call 32C5 */
    c->pc = 0x207Bu;
    bb_push16(c, 0x207Eu);
    bb_call(c, 0x32C5u);
    /* 207E  CD 5F 31     call 315F */
    c->pc = 0x207Eu;
    bb_push16(c, 0x2081u);
    bb_call(c, 0x315Fu);
    /* 2081  21 46 E6     ld hl,E646 */
    c->pc = 0x2081u;
    bb_set_hl(c, 0xE646u);
    /* 2084  01 03 00     ld bc,0003 */
    c->pc = 0x2084u;
    bb_set_bc(c, 0x0003u);
    /* 2087  CD 50 0D     call 0D50 */
    c->pc = 0x2087u;
    bb_push16(c, 0x208Au);
    bb_call(c, 0x0D50u);
    /* 208A  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x208Au;
    bb_set_hl(c, 0xE5D7u);
    /* 208D  CB 4E        bit 1,(hl) */
    c->pc = 0x208Du;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 208F  28 0E        jr z,209F */
    c->pc = 0x208Fu;
    if ((c->f & BB_F_Z)) goto L209F;
    /* 2091  CD B1 33     call 33B1 */
    c->pc = 0x2091u;
    bb_push16(c, 0x2094u);
    bb_call(c, 0x33B1u);
    /* 2094  21 B5 20     ld hl,20B5 */
    c->pc = 0x2094u;
    bb_set_hl(c, 0x20B5u);
    /* 2097  11 86 D2     ld de,D286 */
    c->pc = 0x2097u;
    bb_set_de(c, 0xD286u);
    /* 209A  0E 00        ld c,00 */
    c->pc = 0x209Au;
    c->c = 0x00u;
    /* 209C  C3 9A 0E     jp 0E9A */
    c->pc = 0x209Cu;
    bb_call(c, 0x0E9Au);
    return;
L209F:
    /* 209F  21 50 22     ld hl,2250 */
    c->pc = 0x209Fu;
    bb_set_hl(c, 0x2250u);
    /* 20A2  11 44 D2     ld de,D244 */
    c->pc = 0x20A2u;
    bb_set_de(c, 0xD244u);
    /* 20A5  0E 00        ld c,00 */
    c->pc = 0x20A5u;
    c->c = 0x00u;
    /* 20A7  CD 9A 0E     call 0E9A */
    c->pc = 0x20A7u;
    bb_push16(c, 0x20AAu);
    bb_call(c, 0x0E9Au);
    /* 20AA  21 50 22     ld hl,2250 */
    c->pc = 0x20AAu;
    bb_set_hl(c, 0x2250u);
    /* 20AD  11 46 D2     ld de,D246 */
    c->pc = 0x20ADu;
    bb_set_de(c, 0xD246u);
    /* 20B0  0E 00        ld c,00 */
    c->pc = 0x20B0u;
    c->c = 0x00u;
    /* 20B2  C3 9A 0E     jp 0E9A */
    c->pc = 0x20B2u;
    bb_call(c, 0x0E9Au);
    return;
}

