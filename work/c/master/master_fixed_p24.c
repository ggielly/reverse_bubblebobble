/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  24
 * FUNCTIONS: 9 (direct 7, reconstructed 2, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_4F0F(bb_cpu *c)
{
    /* 4F0F  3A 1B E7     ld a,(E71B) */
    c->pc = 0x4F0Fu;
    c->a = RD8(0xE71Bu);
    /* 4F12  A7           and a,a */
    c->pc = 0x4F12u;
    c->a = bb_and8(c, c->a, c->a);
    /* 4F13  20 10        jr nz,4F25 */
    c->pc = 0x4F13u;
    if (!(c->f & BB_F_Z)) goto L4F25;
    /* 4F15  21 1E E7     ld hl,E71E */
    c->pc = 0x4F15u;
    bb_set_hl(c, 0xE71Eu);
    /* 4F18  36 00        ld (hl),00 */
    c->pc = 0x4F18u;
    WR8(bb_get_hl(c), 0x00u);
    /* 4F1A  21 8A 59     ld hl,598A */
    c->pc = 0x4F1Au;
    bb_set_hl(c, 0x598Au);
    /* 4F1D  22 1C E7     ld (E71C),hl */
    c->pc = 0x4F1Du;
    bb_write16(c, 0xE71Cu, bb_get_hl(c));
    /* 4F20  21 1B E7     ld hl,E71B */
    c->pc = 0x4F20u;
    bb_set_hl(c, 0xE71Bu);
    /* 4F23  36 01        ld (hl),01 */
    c->pc = 0x4F23u;
    WR8(bb_get_hl(c), 0x01u);
L4F25:
    /* 4F25  ED 5B 1C E7  ld de,(E71C) */
    c->pc = 0x4F25u;
    bb_set_de(c, bb_read16(c, 0xE71Cu));
    /* 4F29  1A           ld a,(de) */
    c->pc = 0x4F29u;
    c->a = RD8(bb_get_de(c));
    /* 4F2A  21 1E E7     ld hl,E71E */
    c->pc = 0x4F2Au;
    bb_set_hl(c, 0xE71Eu);
    /* 4F2D  86           add a,(hl) */
    c->pc = 0x4F2Du;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 4F2E  77           ld (hl),a */
    c->pc = 0x4F2Eu;
    WR8(bb_get_hl(c), c->a);
    /* 4F2F  13           inc de */
    c->pc = 0x4F2Fu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 4F30  13           inc de */
    c->pc = 0x4F30u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 4F31  13           inc de */
    c->pc = 0x4F31u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 4F32  13           inc de */
    c->pc = 0x4F32u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 4F33  13           inc de */
    c->pc = 0x4F33u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 4F34  13           inc de */
    c->pc = 0x4F34u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 4F35  13           inc de */
    c->pc = 0x4F35u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 4F36  13           inc de */
    c->pc = 0x4F36u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 4F37  21 02 80     ld hl,8002 */
    c->pc = 0x4F37u;
    bb_set_hl(c, 0x8002u);
    /* 4F3A  B7           or a,a */
    c->pc = 0x4F3Au;
    c->a = bb_or8(c, c->a, c->a);
    /* 4F3B  ED 52        sbc hl,de */
    c->pc = 0x4F3Bu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 4F3D  28 05        jr z,4F44 */
    c->pc = 0x4F3Du;
    if ((c->f & BB_F_Z)) goto L4F44;
    /* 4F3F  ED 53 1C E7  ld (E71C),de */
    c->pc = 0x4F3Fu;
    bb_write16(c, 0xE71Cu, bb_get_de(c));
    /* 4F43  C9           ret */
    c->pc = 0x4F43u;
    c->pc = bb_pop16(c);
    return;
L4F44:
    /* 4F44  21 1B E7     ld hl,E71B */
    c->pc = 0x4F44u;
    bb_set_hl(c, 0xE71Bu);
    /* 4F47  36 00        ld (hl),00 */
    c->pc = 0x4F47u;
    WR8(bb_get_hl(c), 0x00u);
    /* 4F49  3A 1F E7     ld a,(E71F) */
    c->pc = 0x4F49u;
    c->a = RD8(0xE71Fu);
    /* 4F4C  21 1E E7     ld hl,E71E */
    c->pc = 0x4F4Cu;
    bb_set_hl(c, 0xE71Eu);
    /* 4F4F  BE           cp a,(hl) */
    c->pc = 0x4F4Fu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 4F50  C8           ret z */
    c->pc = 0x4F50u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4F51  E5           push hl */
    c->pc = 0x4F51u;
    bb_push16(c, bb_get_hl(c));
    /* 4F52  21 20 E7     ld hl,E720 */
    c->pc = 0x4F52u;
    bb_set_hl(c, 0xE720u);
    /* 4F55  01 03 00     ld bc,0003 */
    c->pc = 0x4F55u;
    bb_set_bc(c, 0x0003u);
    /* 4F58  C3 50 0D     jp 0D50 */
    c->pc = 0x4F58u;
    bb_call(c, 0x0D50u);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x5046
 * PROBLEM:  indirect jump at 0x50F5 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 6 block(s), 76 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   5046  3A 23 E7     ld a,(E723)
 *   5049  FE 29        cp a,29
 *   504B  C0           ret nz
 *   504C  21 6B F6     ld hl,F66B
 *   504F  36 00        ld (hl),00
 *   5051  21 6C E7     ld hl,E76C
 *   5054  01 68 01     ld bc,0168
 *   5057  CD 50 0D     call 0D50
 *   505A  21 25 E7     ld hl,E725
 *   505D  01 0F 00     ld bc,000F
 *   5060  CD 50 0D     call 0D50
 *   5063  21 60 09     ld hl,0960
 *   5066  22 2E E7     ld (E72E),hl
 *   5069  21 3D ED     ld hl,ED3D
 *   506C  36 0A        ld (hl),0A
 *   506E  3E 03        ld a,03
 *   5070  CF           rst 08h
 *   5071  3E 04        ld a,04
 *   5073  CF           rst 08h
 *   5074  21 41 E3     ld hl,E341
 *   5077  36 FF        ld (hl),FF
 *   5079  21 43 E3     ld hl,E343
 *   507C  36 00        ld (hl),00
 *   507E  CD D0 03     call 03D0
 *   5081  21 D7 E5     ld hl,E5D7
 *   5084  CB 46        bit 0,(hl)
 *   5086  C4 08 33     call nz,3308
 *   5089  21 D7 E5     ld hl,E5D7
 *   508C  CB 4E        bit 1,(hl)
 *   508E  C4 53 33     call nz,3353
 *   5091  CD BB 18     call 18BB
 *   5094  21 4B E6     ld hl,E64B
 *   5097  34           inc (hl)
 *   5098  7E           ld a,(hl)
 *   5099  32 26 E7     ld (E726),a
 *   509C  77           ld (hl),a
 *   509D  CD DF 30     call 30DF
 *   50A0  21 4B E6     ld hl,E64B
 *   50A3  36 65        ld (hl),65
 *   50A5  CD 75 17     call 1775
 *   50A8  CD 00 17     call 1700
 *   50AB  21 D7 E5     ld hl,E5D7
 *   50AE  CB 46        bit 0,(hl)
 *   50B0  28 09        jr z,50BB
 *   50B2  21 C5 E2     ld hl,E2C5
 *   50B5  36 58        ld (hl),58
 *   50B7  23           inc hl
 *   50B8  23           inc hl
 *   50B9  36 18        ld (hl),18
 *   50BB  21 D7 E5     ld hl,E5D7
 *   50BE  CB 4E        bit 1,(hl)
 *   50C0  28 09        jr z,50CB
 *   50C2  21 B5 E2     ld hl,E2B5
 *   50C5  36 58        ld (hl),58
 *   50C7  23           inc hl
 *   50C8  23           inc hl
 *   50C9  36 D8        ld (hl),D8
 *   50CB  3E 03        ld a,03
 *   50CD  DF           rst 18h
 *   50CE  CD 98 54     call 5498
 *   50D1  CD 67 52     call 5267
 *   50D4  3E 03        ld a,03
 *   50D6  D7           rst 10h
 *   50D7  21 25 E7     ld hl,E725
 *   50DA  36 00        ld (hl),00
 *   50DC  21 58 E3     ld hl,E358
 *   50DF  36 01        ld (hl),01
 *   50E1  0E 29        ld c,29
 *   50E3  CD 50 13     call 1350
 *   50E6  3E 02        ld a,02
 *   50E8  CD 6C 02     call 026C
 *   50EB  3A 24 E7     ld a,(E724)
 *   50EE  21 F6 50     ld hl,50F6
 *   50F1  CD A7 0D     call 0DA7
 *   50F4  EB           ex de,hl
 *   50F5  E9           jp (hl)
 */
void m_sub_5046(bb_cpu *c)
{
    /* 5046  3A 23 E7     ld a,(E723) */
    c->pc = 0x5046u;
    c->a = RD8(0xE723u);
    /* 5049  FE 29        cp a,29 */
    c->pc = 0x5049u;
    bb_cp8(c, c->a, 0x29u);
    /* 504B  C0           ret nz */
    c->pc = 0x504Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 504C  21 6B F6     ld hl,F66B */
    c->pc = 0x504Cu;
    bb_set_hl(c, 0xF66Bu);
    /* 504F  36 00        ld (hl),00 */
    c->pc = 0x504Fu;
    WR8(bb_get_hl(c), 0x00u);
    /* 5051  21 6C E7     ld hl,E76C */
    c->pc = 0x5051u;
    bb_set_hl(c, 0xE76Cu);
    /* 5054  01 68 01     ld bc,0168 */
    c->pc = 0x5054u;
    bb_set_bc(c, 0x0168u);
    /* 5057  CD 50 0D     call 0D50 */
    c->pc = 0x5057u;
    bb_push16(c, 0x505Au);
    bb_call(c, 0x0D50u);
    /* 505A  21 25 E7     ld hl,E725 */
    c->pc = 0x505Au;
    bb_set_hl(c, 0xE725u);
    /* 505D  01 0F 00     ld bc,000F */
    c->pc = 0x505Du;
    bb_set_bc(c, 0x000Fu);
    /* 5060  CD 50 0D     call 0D50 */
    c->pc = 0x5060u;
    bb_push16(c, 0x5063u);
    bb_call(c, 0x0D50u);
    /* 5063  21 60 09     ld hl,0960 */
    c->pc = 0x5063u;
    bb_set_hl(c, 0x0960u);
    /* 5066  22 2E E7     ld (E72E),hl */
    c->pc = 0x5066u;
    bb_write16(c, 0xE72Eu, bb_get_hl(c));
    /* 5069  21 3D ED     ld hl,ED3D */
    c->pc = 0x5069u;
    bb_set_hl(c, 0xED3Du);
    /* 506C  36 0A        ld (hl),0A */
    c->pc = 0x506Cu;
    WR8(bb_get_hl(c), 0x0Au);
    /* 506E  3E 03        ld a,03 */
    c->pc = 0x506Eu;
    c->a = 0x03u;
    /* 5070  CF           rst 08h */
    c->pc = 0x5070u;
    bb_push16(c, 0x5071u);
    bb_call(c, 0x08u);
    /* 5071  3E 04        ld a,04 */
    c->pc = 0x5071u;
    c->a = 0x04u;
    /* 5073  CF           rst 08h */
    c->pc = 0x5073u;
    bb_push16(c, 0x5074u);
    bb_call(c, 0x08u);
    /* 5074  21 41 E3     ld hl,E341 */
    c->pc = 0x5074u;
    bb_set_hl(c, 0xE341u);
    /* 5077  36 FF        ld (hl),FF */
    c->pc = 0x5077u;
    WR8(bb_get_hl(c), 0xFFu);
    /* 5079  21 43 E3     ld hl,E343 */
    c->pc = 0x5079u;
    bb_set_hl(c, 0xE343u);
    /* 507C  36 00        ld (hl),00 */
    c->pc = 0x507Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 507E  CD D0 03     call 03D0 */
    c->pc = 0x507Eu;
    bb_push16(c, 0x5081u);
    bb_call(c, 0x03D0u);
    /* 5081  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x5081u;
    bb_set_hl(c, 0xE5D7u);
    /* 5084  CB 46        bit 0,(hl) */
    c->pc = 0x5084u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 5086  C4 08 33     call nz,3308 */
    c->pc = 0x5086u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x5089u);
        bb_call(c, 0x3308u);
    }
    /* 5089  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x5089u;
    bb_set_hl(c, 0xE5D7u);
    /* 508C  CB 4E        bit 1,(hl) */
    c->pc = 0x508Cu;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 508E  C4 53 33     call nz,3353 */
    c->pc = 0x508Eu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x5091u);
        bb_call(c, 0x3353u);
    }
    /* 5091  CD BB 18     call 18BB */
    c->pc = 0x5091u;
    bb_push16(c, 0x5094u);
    bb_call(c, 0x18BBu);
    /* 5094  21 4B E6     ld hl,E64B */
    c->pc = 0x5094u;
    bb_set_hl(c, 0xE64Bu);
    /* 5097  34           inc (hl) */
    c->pc = 0x5097u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5098  7E           ld a,(hl) */
    c->pc = 0x5098u;
    c->a = RD8(bb_get_hl(c));
    /* 5099  32 26 E7     ld (E726),a */
    c->pc = 0x5099u;
    WR8(0xE726u, c->a);
    /* 509C  77           ld (hl),a */
    c->pc = 0x509Cu;
    WR8(bb_get_hl(c), c->a);
    /* 509D  CD DF 30     call 30DF */
    c->pc = 0x509Du;
    bb_push16(c, 0x50A0u);
    bb_call(c, 0x30DFu);
    /* 50A0  21 4B E6     ld hl,E64B */
    c->pc = 0x50A0u;
    bb_set_hl(c, 0xE64Bu);
    /* 50A3  36 65        ld (hl),65 */
    c->pc = 0x50A3u;
    WR8(bb_get_hl(c), 0x65u);
    /* 50A5  CD 75 17     call 1775 */
    c->pc = 0x50A5u;
    bb_push16(c, 0x50A8u);
    bb_call(c, 0x1775u);
    /* 50A8  CD 00 17     call 1700 */
    c->pc = 0x50A8u;
    bb_push16(c, 0x50ABu);
    bb_call(c, 0x1700u);
    /* 50AB  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x50ABu;
    bb_set_hl(c, 0xE5D7u);
    /* 50AE  CB 46        bit 0,(hl) */
    c->pc = 0x50AEu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 50B0  28 09        jr z,50BB */
    c->pc = 0x50B0u;
    if ((c->f & BB_F_Z)) goto L50BB;
    /* 50B2  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x50B2u;
    bb_set_hl(c, 0xE2C5u);
    /* 50B5  36 58        ld (hl),58 */
    c->pc = 0x50B5u;
    WR8(bb_get_hl(c), 0x58u);
    /* 50B7  23           inc hl */
    c->pc = 0x50B7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 50B8  23           inc hl */
    c->pc = 0x50B8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 50B9  36 18        ld (hl),18 */
    c->pc = 0x50B9u;
    WR8(bb_get_hl(c), 0x18u);
L50BB:
    /* 50BB  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x50BBu;
    bb_set_hl(c, 0xE5D7u);
    /* 50BE  CB 4E        bit 1,(hl) */
    c->pc = 0x50BEu;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 50C0  28 09        jr z,50CB */
    c->pc = 0x50C0u;
    if ((c->f & BB_F_Z)) goto L50CB;
    /* 50C2  21 B5 E2     ld hl,E2B5 */
    c->pc = 0x50C2u;
    bb_set_hl(c, 0xE2B5u);
    /* 50C5  36 58        ld (hl),58 */
    c->pc = 0x50C5u;
    WR8(bb_get_hl(c), 0x58u);
    /* 50C7  23           inc hl */
    c->pc = 0x50C7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 50C8  23           inc hl */
    c->pc = 0x50C8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 50C9  36 D8        ld (hl),D8 */
    c->pc = 0x50C9u;
    WR8(bb_get_hl(c), 0xD8u);
L50CB:
    /* 50CB  3E 03        ld a,03 */
    c->pc = 0x50CBu;
    c->a = 0x03u;
    /* 50CD  DF           rst 18h */
    c->pc = 0x50CDu;
    bb_push16(c, 0x50CEu);
    bb_call(c, 0x18u);
    /* 50CE  CD 98 54     call 5498 */
    c->pc = 0x50CEu;
    bb_push16(c, 0x50D1u);
    bb_call(c, 0x5498u);
    /* 50D1  CD 67 52     call 5267 */
    c->pc = 0x50D1u;
    bb_push16(c, 0x50D4u);
    bb_call(c, 0x5267u);
    /* 50D4  3E 03        ld a,03 */
    c->pc = 0x50D4u;
    c->a = 0x03u;
    /* 50D6  D7           rst 10h */
    c->pc = 0x50D6u;
    bb_push16(c, 0x50D7u);
    bb_call(c, 0x10u);
    /* 50D7  21 25 E7     ld hl,E725 */
    c->pc = 0x50D7u;
    bb_set_hl(c, 0xE725u);
    /* 50DA  36 00        ld (hl),00 */
    c->pc = 0x50DAu;
    WR8(bb_get_hl(c), 0x00u);
    /* 50DC  21 58 E3     ld hl,E358 */
    c->pc = 0x50DCu;
    bb_set_hl(c, 0xE358u);
    /* 50DF  36 01        ld (hl),01 */
    c->pc = 0x50DFu;
    WR8(bb_get_hl(c), 0x01u);
    /* 50E1  0E 29        ld c,29 */
    c->pc = 0x50E1u;
    c->c = 0x29u;
    /* 50E3  CD 50 13     call 1350 */
    c->pc = 0x50E3u;
    bb_push16(c, 0x50E6u);
    bb_call(c, 0x1350u);
    /* 50E6  3E 02        ld a,02 */
    c->pc = 0x50E6u;
    c->a = 0x02u;
    /* 50E8  CD 6C 02     call 026C */
    c->pc = 0x50E8u;
    bb_push16(c, 0x50EBu);
    bb_call(c, 0x026Cu);
    /* 50EB  3A 24 E7     ld a,(E724) */
    c->pc = 0x50EBu;
    c->a = RD8(0xE724u);
    /* 50EE  21 F6 50     ld hl,50F6 */
    c->pc = 0x50EEu;
    bb_set_hl(c, 0x50F6u);
    /* 50F1  CD A7 0D     call 0DA7 */
    c->pc = 0x50F1u;
    bb_push16(c, 0x50F4u);
    bb_call(c, 0x0DA7u);
    /* 50F4  EB           ex de,hl */
    c->pc = 0x50F4u;
    bb_ex_de_hl(c);
    /* 50F5  E9           jp (hl) */
    c->pc = 0x50F5u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x50CD
 * PROBLEM:  indirect jump at 0x50F5 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 1 block(s), 18 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   50CD  DF           rst 18h
 *   50CE  CD 98 54     call 5498
 *   50D1  CD 67 52     call 5267
 *   50D4  3E 03        ld a,03
 *   50D6  D7           rst 10h
 *   50D7  21 25 E7     ld hl,E725
 *   50DA  36 00        ld (hl),00
 *   50DC  21 58 E3     ld hl,E358
 *   50DF  36 01        ld (hl),01
 *   50E1  0E 29        ld c,29
 *   50E3  CD 50 13     call 1350
 *   50E6  3E 02        ld a,02
 *   50E8  CD 6C 02     call 026C
 *   50EB  3A 24 E7     ld a,(E724)
 *   50EE  21 F6 50     ld hl,50F6
 *   50F1  CD A7 0D     call 0DA7
 *   50F4  EB           ex de,hl
 *   50F5  E9           jp (hl)
 */
void m_sub_50CD(bb_cpu *c)
{
    /* 50CD  DF           rst 18h */
    c->pc = 0x50CDu;
    bb_push16(c, 0x50CEu);
    bb_call(c, 0x18u);
    /* 50CE  CD 98 54     call 5498 */
    c->pc = 0x50CEu;
    bb_push16(c, 0x50D1u);
    bb_call(c, 0x5498u);
    /* 50D1  CD 67 52     call 5267 */
    c->pc = 0x50D1u;
    bb_push16(c, 0x50D4u);
    bb_call(c, 0x5267u);
    /* 50D4  3E 03        ld a,03 */
    c->pc = 0x50D4u;
    c->a = 0x03u;
    /* 50D6  D7           rst 10h */
    c->pc = 0x50D6u;
    bb_push16(c, 0x50D7u);
    bb_call(c, 0x10u);
    /* 50D7  21 25 E7     ld hl,E725 */
    c->pc = 0x50D7u;
    bb_set_hl(c, 0xE725u);
    /* 50DA  36 00        ld (hl),00 */
    c->pc = 0x50DAu;
    WR8(bb_get_hl(c), 0x00u);
    /* 50DC  21 58 E3     ld hl,E358 */
    c->pc = 0x50DCu;
    bb_set_hl(c, 0xE358u);
    /* 50DF  36 01        ld (hl),01 */
    c->pc = 0x50DFu;
    WR8(bb_get_hl(c), 0x01u);
    /* 50E1  0E 29        ld c,29 */
    c->pc = 0x50E1u;
    c->c = 0x29u;
    /* 50E3  CD 50 13     call 1350 */
    c->pc = 0x50E3u;
    bb_push16(c, 0x50E6u);
    bb_call(c, 0x1350u);
    /* 50E6  3E 02        ld a,02 */
    c->pc = 0x50E6u;
    c->a = 0x02u;
    /* 50E8  CD 6C 02     call 026C */
    c->pc = 0x50E8u;
    bb_push16(c, 0x50EBu);
    bb_call(c, 0x026Cu);
    /* 50EB  3A 24 E7     ld a,(E724) */
    c->pc = 0x50EBu;
    c->a = RD8(0xE724u);
    /* 50EE  21 F6 50     ld hl,50F6 */
    c->pc = 0x50EEu;
    bb_set_hl(c, 0x50F6u);
    /* 50F1  CD A7 0D     call 0DA7 */
    c->pc = 0x50F1u;
    bb_push16(c, 0x50F4u);
    bb_call(c, 0x0DA7u);
    /* 50F4  EB           ex de,hl */
    c->pc = 0x50F4u;
    bb_ex_de_hl(c);
    /* 50F5  E9           jp (hl) */
    c->pc = 0x50F5u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}


void m_sub_50FC(bb_cpu *c)
{
    /* 50FC  21 7B F4     ld hl,F47B */
    c->pc = 0x50FCu;
    bb_set_hl(c, 0xF47Bu);
    /* 50FF  36 00        ld (hl),00 */
    c->pc = 0x50FFu;
    WR8(bb_get_hl(c), 0x00u);
    /* 5101  CD A3 8D     call 8DA3 */
    c->pc = 0x5101u;
    bb_push16(c, 0x5104u);
    bb_call(c, 0x8DA3u);
    /* 5104  21 7C F4     ld hl,F47C */
    c->pc = 0x5104u;
    bb_set_hl(c, 0xF47Cu);
    /* 5107  36 01        ld (hl),01 */
    c->pc = 0x5107u;
    WR8(bb_get_hl(c), 0x01u);
    /* 5109  18 19        jr 5124 */
    c->pc = 0x5109u;
    goto L5124;
L5124:
    /* 5124  CD 9B 02     call 029B */
    c->pc = 0x5124u;
    bb_push16(c, 0x5127u);
    bb_call(c, 0x029Bu);
L5127:
    /* 5127  E7           rst 20h */
    c->pc = 0x5127u;
    bb_push16(c, 0x5128u);
    bb_call(c, 0x20u);
    /* 5128  CD DB 55     call 55DB */
    c->pc = 0x5128u;
    bb_push16(c, 0x512Bu);
    bb_call(c, 0x55DBu);
    /* 512B  CD B6 52     call 52B6 */
    c->pc = 0x512Bu;
    bb_push16(c, 0x512Eu);
    bb_call(c, 0x52B6u);
    /* 512E  CD 53 53     call 5353 */
    c->pc = 0x512Eu;
    bb_push16(c, 0x5131u);
    bb_call(c, 0x5353u);
    /* 5131  CD 16 54     call 5416 */
    c->pc = 0x5131u;
    bb_push16(c, 0x5134u);
    bb_call(c, 0x5416u);
    /* 5134  CD A6 52     call 52A6 */
    c->pc = 0x5134u;
    bb_push16(c, 0x5137u);
    bb_call(c, 0x52A6u);
    /* 5137  CD 50 A1     call A150 */
    c->pc = 0x5137u;
    bb_push16(c, 0x513Au);
    bb_call(c, 0xA150u);
    /* 513A  CD 1E 54     call 541E */
    c->pc = 0x513Au;
    bb_push16(c, 0x513Du);
    bb_call(c, 0x541Eu);
    /* 513D  DD 21 6C E7  ld ix,E76C */
    c->pc = 0x513Du;
    c->ix = 0xE76Cu;
    /* 5141  06 24        ld b,24 */
    c->pc = 0x5141u;
    c->b = 0x24u;
L5143:
    /* 5143  C5           push bc */
    c->pc = 0x5143u;
    bb_push16(c, bb_get_bc(c));
    /* 5144  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x5144u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 5147  CB 47        bit 0,a */
    c->pc = 0x5147u;
    bb_bit(c, 0u, c->a, c->a);
    /* 5149  20 34        jr nz,517F */
    c->pc = 0x5149u;
    if (!(c->f & BB_F_Z)) goto L517F;
    /* 514B  CB 4F        bit 1,a */
    c->pc = 0x514Bu;
    bb_bit(c, 1u, c->a, c->a);
    /* 514D  C2 B8 51     jp nz,51B8 */
    c->pc = 0x514Du;
    if (!(c->f & BB_F_Z)) goto L51B8;
    /* 5150  CB 57        bit 2,a */
    c->pc = 0x5150u;
    bb_bit(c, 2u, c->a, c->a);
    /* 5152  C2 CA 51     jp nz,51CA */
    c->pc = 0x5152u;
    if (!(c->f & BB_F_Z)) goto L51CA;
    /* 5155  CD 29 15     call 1529 */
    c->pc = 0x5155u;
    bb_push16(c, 0x5158u);
    bb_call(c, 0x1529u);
    /* 5158  DD 7E 08     ld a,(ix+08) */
    c->pc = 0x5158u;
    c->a = RD8(bb_index16(c->ix, 8));
    /* 515B  87           add a,a */
    c->pc = 0x515Bu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 515C  87           add a,a */
    c->pc = 0x515Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 515D  11 D7 51     ld de,51D7 */
    c->pc = 0x515Du;
    bb_set_de(c, 0x51D7u);
    /* 5160  CD 84 0D     call 0D84 */
    c->pc = 0x5160u;
    bb_push16(c, 0x5163u);
    bb_call(c, 0x0D84u);
    /* 5163  1A           ld a,(de) */
    c->pc = 0x5163u;
    c->a = RD8(bb_get_de(c));
    /* 5164  77           ld (hl),a */
    c->pc = 0x5164u;
    WR8(bb_get_hl(c), c->a);
    /* 5165  23           inc hl */
    c->pc = 0x5165u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5166  23           inc hl */
    c->pc = 0x5166u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5167  13           inc de */
    c->pc = 0x5167u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 5168  1A           ld a,(de) */
    c->pc = 0x5168u;
    c->a = RD8(bb_get_de(c));
    /* 5169  77           ld (hl),a */
    c->pc = 0x5169u;
    WR8(bb_get_hl(c), c->a);
    /* 516A  13           inc de */
    c->pc = 0x516Au;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 516B  1A           ld a,(de) */
    c->pc = 0x516Bu;
    c->a = RD8(bb_get_de(c));
    /* 516C  47           ld b,a */
    c->pc = 0x516Cu;
    c->b = c->a;
    /* 516D  13           inc de */
    c->pc = 0x516Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 516E  1A           ld a,(de) */
    c->pc = 0x516Eu;
    c->a = RD8(bb_get_de(c));
    /* 516F  4F           ld c,a */
    c->pc = 0x516Fu;
    c->c = c->a;
    /* 5170  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x5170u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 5173  CD 7D 14     call 147D */
    c->pc = 0x5173u;
    bb_push16(c, 0x5176u);
    bb_call(c, 0x147Du);
    /* 5176  CD 37 15     call 1537 */
    c->pc = 0x5176u;
    bb_push16(c, 0x5179u);
    bb_call(c, 0x1537u);
    /* 5179  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x5179u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 517D  18 4B        jr 51CA */
    c->pc = 0x517Du;
    goto L51CA;
L517F:
    /* 517F  01 10 10     ld bc,1010 */
    c->pc = 0x517Fu;
    bb_set_bc(c, 0x1010u);
    /* 5182  CD F0 13     call 13F0 */
    c->pc = 0x5182u;
    bb_push16(c, 0x5185u);
    bb_call(c, 0x13F0u);
    /* 5185  30 43        jr nc,51CA */
    c->pc = 0x5185u;
    if (!(c->f & BB_F_C)) goto L51CA;
    /* 5187  A7           and a,a */
    c->pc = 0x5187u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5188  20 0D        jr nz,5197 */
    c->pc = 0x5188u;
    if (!(c->f & BB_F_Z)) goto L5197;
    /* 518A  32 D6 E5     ld (E5D6),a */
    c->pc = 0x518Au;
    WR8(0xE5D6u, c->a);
    /* 518D  11 00 10     ld de,1000 */
    c->pc = 0x518Du;
    bb_set_de(c, 0x1000u);
    /* 5190  CD B3 2F     call 2FB3 */
    c->pc = 0x5190u;
    bb_push16(c, 0x5193u);
    bb_call(c, 0x2FB3u);
    /* 5193  0E 1E        ld c,1E */
    c->pc = 0x5193u;
    c->c = 0x1Eu;
    /* 5195  18 0B        jr 51A2 */
    c->pc = 0x5195u;
    goto L51A2;
L5197:
    /* 5197  32 D6 E5     ld (E5D6),a */
    c->pc = 0x5197u;
    WR8(0xE5D6u, c->a);
    /* 519A  11 00 10     ld de,1000 */
    c->pc = 0x519Au;
    bb_set_de(c, 0x1000u);
    /* 519D  CD B3 2F     call 2FB3 */
    c->pc = 0x519Du;
    bb_push16(c, 0x51A0u);
    bb_call(c, 0x2FB3u);
    /* 51A0  0E 22        ld c,22 */
    c->pc = 0x51A0u;
    c->c = 0x22u;
L51A2:
    /* 51A2  06 98        ld b,98 */
    c->pc = 0x51A2u;
    c->b = 0x98u;
    /* 51A4  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x51A4u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 51A7  CD 7D 14     call 147D */
    c->pc = 0x51A7u;
    bb_push16(c, 0x51AAu);
    bb_call(c, 0x147Du);
    /* 51AA  DD 36 09 3C  ld (ix+09),3C */
    c->pc = 0x51AAu;
    WR8(bb_index16(c->ix, 9), 0x3Cu);
    /* 51AE  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0x51AEu;
    WR8(bb_index16(c->ix, 0), 0x02u);
    /* 51B2  21 25 E7     ld hl,E725 */
    c->pc = 0x51B2u;
    bb_set_hl(c, 0xE725u);
    /* 51B5  34           inc (hl) */
    c->pc = 0x51B5u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 51B6  18 12        jr 51CA */
    c->pc = 0x51B6u;
    goto L51CA;
L51B8:
    /* 51B8  DD 35 09     dec (ix+09) */
    c->pc = 0x51B8u;
    WR8(bb_index16(c->ix, 9), bb_dec8(c, RD8(bb_index16(c->ix, 9))));
    /* 51BB  28 06        jr z,51C3 */
    c->pc = 0x51BBu;
    if ((c->f & BB_F_Z)) goto L51C3;
    /* 51BD  CD 29 15     call 1529 */
    c->pc = 0x51BDu;
    bb_push16(c, 0x51C0u);
    bb_call(c, 0x1529u);
    /* 51C0  34           inc (hl) */
    c->pc = 0x51C0u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 51C1  18 07        jr 51CA */
    c->pc = 0x51C1u;
    goto L51CA;
L51C3:
    /* 51C3  CD 4C 15     call 154C */
    c->pc = 0x51C3u;
    bb_push16(c, 0x51C6u);
    bb_call(c, 0x154Cu);
    /* 51C6  DD 36 00 04  ld (ix+00),04 */
    c->pc = 0x51C6u;
    WR8(bb_index16(c->ix, 0), 0x04u);
L51CA:
    /* 51CA  C1           pop bc */
    c->pc = 0x51CAu;
    bb_set_bc(c, bb_pop16(c));
    /* 51CB  11 0A 00     ld de,000A */
    c->pc = 0x51CBu;
    bb_set_de(c, 0x000Au);
    /* 51CE  DD 19        add ix,de */
    c->pc = 0x51CEu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 51D0  05           dec b */
    c->pc = 0x51D0u;
    c->b = bb_dec8(c, c->b);
    /* 51D1  C2 43 51     jp nz,5143 */
    c->pc = 0x51D1u;
    if (!(c->f & BB_F_Z)) goto L5143;
    /* 51D4  C3 27 51     jp 5127 */
    c->pc = 0x51D4u;
    goto L5127;
}


void m_sub_510B(bb_cpu *c)
{
    /* 510B  CD 33 A4     call A433 */
    c->pc = 0x510Bu;
    bb_push16(c, 0x510Eu);
    bb_call(c, 0xA433u);
    /* 510E  21 95 F5     ld hl,F595 */
    c->pc = 0x510Eu;
    bb_set_hl(c, 0xF595u);
    /* 5111  36 01        ld (hl),01 */
    c->pc = 0x5111u;
    WR8(bb_get_hl(c), 0x01u);
    /* 5113  18 0F        jr 5124 */
    c->pc = 0x5113u;
    bb_call(c, 0x5124u);
    return;
}


void m_sub_5115(bb_cpu *c)
{
    /* 5115  21 7B F4     ld hl,F47B */
    c->pc = 0x5115u;
    bb_set_hl(c, 0xF47Bu);
    /* 5118  36 01        ld (hl),01 */
    c->pc = 0x5118u;
    WR8(bb_get_hl(c), 0x01u);
    /* 511A  CD A3 8D     call 8DA3 */
    c->pc = 0x511Au;
    bb_push16(c, 0x511Du);
    bb_call(c, 0x8DA3u);
    /* 511D  21 7C F4     ld hl,F47C */
    c->pc = 0x511Du;
    bb_set_hl(c, 0xF47Cu);
    /* 5120  36 01        ld (hl),01 */
    c->pc = 0x5120u;
    WR8(bb_get_hl(c), 0x01u);
    /* 5122  18 00        jr 5124 */
    c->pc = 0x5122u;
    bb_call(c, 0x5124u);
    return;
}


void m_sub_5267(bb_cpu *c)
{
    /* 5267  DD 21 6C E7  ld ix,E76C */
    c->pc = 0x5267u;
    c->ix = 0xE76Cu;
    /* 526B  AF           xor a,a */
    c->pc = 0x526Bu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 526C  11 0C 00     ld de,000C */
    c->pc = 0x526Cu;
    bb_set_de(c, 0x000Cu);
L526F:
    /* 526F  F5           push af */
    c->pc = 0x526Fu;
    bb_push16(c, bb_get_af(c));
    /* 5270  DD 77 08     ld (ix+08),a */
    c->pc = 0x5270u;
    WR8(bb_index16(c->ix, 8), c->a);
    /* 5273  87           add a,a */
    c->pc = 0x5273u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5274  87           add a,a */
    c->pc = 0x5274u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5275  21 0D E2     ld hl,E20D */
    c->pc = 0x5275u;
    bb_set_hl(c, 0xE20Du);
    /* 5278  CD 89 0D     call 0D89 */
    c->pc = 0x5278u;
    bb_push16(c, 0x527Bu);
    bb_call(c, 0x0D89u);
    /* 527B  DD 75 03     ld (ix+03),l */
    c->pc = 0x527Bu;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 527E  DD 74 04     ld (ix+04),h */
    c->pc = 0x527Eu;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 5281  23           inc hl */
    c->pc = 0x5281u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5282  7A           ld a,d */
    c->pc = 0x5282u;
    c->a = c->d;
    /* 5283  CD 6C 0D     call 0D6C */
    c->pc = 0x5283u;
    bb_push16(c, 0x5286u);
    bb_call(c, 0x0D6Cu);
    /* 5286  B3           or a,e */
    c->pc = 0x5286u;
    c->a = bb_or8(c, c->a, c->e);
    /* 5287  77           ld (hl),a */
    c->pc = 0x5287u;
    WR8(bb_get_hl(c), c->a);
    /* 5288  DD 77 07     ld (ix+07),a */
    c->pc = 0x5288u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 528B  14           inc d */
    c->pc = 0x528Bu;
    c->d = bb_inc8(c, c->d);
    /* 528C  7A           ld a,d */
    c->pc = 0x528Cu;
    c->a = c->d;
    /* 528D  FE 04        cp a,04 */
    c->pc = 0x528Du;
    bb_cp8(c, c->a, 0x04u);
    /* 528F  20 03        jr nz,5294 */
    c->pc = 0x528Fu;
    if (!(c->f & BB_F_Z)) goto L5294;
    /* 5291  16 00        ld d,00 */
    c->pc = 0x5291u;
    c->d = 0x00u;
    /* 5293  1C           inc e */
    c->pc = 0x5293u;
    c->e = bb_inc8(c, c->e);
L5294:
    /* 5294  23           inc hl */
    c->pc = 0x5294u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5295  23           inc hl */
    c->pc = 0x5295u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5296  36 13        ld (hl),13 */
    c->pc = 0x5296u;
    WR8(bb_get_hl(c), 0x13u);
    /* 5298  EB           ex de,hl */
    c->pc = 0x5298u;
    bb_ex_de_hl(c);
    /* 5299  11 0A 00     ld de,000A */
    c->pc = 0x5299u;
    bb_set_de(c, 0x000Au);
    /* 529C  DD 19        add ix,de */
    c->pc = 0x529Cu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 529E  EB           ex de,hl */
    c->pc = 0x529Eu;
    bb_ex_de_hl(c);
    /* 529F  F1           pop af */
    c->pc = 0x529Fu;
    bb_set_af(c, bb_pop16(c));
    /* 52A0  3C           inc a */
    c->pc = 0x52A0u;
    c->a = bb_inc8(c, c->a);
    /* 52A1  FE 24        cp a,24 */
    c->pc = 0x52A1u;
    bb_cp8(c, c->a, 0x24u);
    /* 52A3  20 CA        jr nz,526F */
    c->pc = 0x52A3u;
    if (!(c->f & BB_F_Z)) goto L526F;
    /* 52A5  C9           ret */
    c->pc = 0x52A5u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_52A6(bb_cpu *c)
{
    /* 52A6  2A 2E E7     ld hl,(E72E) */
    c->pc = 0x52A6u;
    bb_set_hl(c, bb_read16(c, 0xE72Eu));
    /* 52A9  2B           dec hl */
    c->pc = 0x52A9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 52AA  22 2E E7     ld (E72E),hl */
    c->pc = 0x52AAu;
    bb_write16(c, 0xE72Eu, bb_get_hl(c));
    /* 52AD  7D           ld a,l */
    c->pc = 0x52ADu;
    c->a = c->l;
    /* 52AE  B4           or a,h */
    c->pc = 0x52AEu;
    c->a = bb_or8(c, c->a, c->h);
    /* 52AF  C0           ret nz */
    c->pc = 0x52AFu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 52B0  21 43 E3     ld hl,E343 */
    c->pc = 0x52B0u;
    bb_set_hl(c, 0xE343u);
    /* 52B3  36 01        ld (hl),01 */
    c->pc = 0x52B3u;
    WR8(bb_get_hl(c), 0x01u);
    /* 52B5  C9           ret */
    c->pc = 0x52B5u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_52B6(bb_cpu *c)
{
    /* 52B6  3A 2B E7     ld a,(E72B) */
    c->pc = 0x52B6u;
    c->a = RD8(0xE72Bu);
    /* 52B9  CB 4F        bit 1,a */
    c->pc = 0x52B9u;
    bb_bit(c, 1u, c->a, c->a);
    /* 52BB  20 45        jr nz,5302 */
    c->pc = 0x52BBu;
    if (!(c->f & BB_F_Z)) goto L5302;
    /* 52BD  CB 47        bit 0,a */
    c->pc = 0x52BDu;
    bb_bit(c, 0u, c->a, c->a);
    /* 52BF  20 0C        jr nz,52CD */
    c->pc = 0x52BFu;
    if (!(c->f & BB_F_Z)) goto L52CD;
    /* 52C1  3A 25 E7     ld a,(E725) */
    c->pc = 0x52C1u;
    c->a = RD8(0xE725u);
    /* 52C4  FE 18        cp a,18 */
    c->pc = 0x52C4u;
    bb_cp8(c, c->a, 0x18u);
    /* 52C6  D8           ret c */
    c->pc = 0x52C6u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 52C7  21 2B E7     ld hl,E72B */
    c->pc = 0x52C7u;
    bb_set_hl(c, 0xE72Bu);
    /* 52CA  CB C6        set 0,(hl) */
    c->pc = 0x52CAu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
    /* 52CC  C9           ret */
    c->pc = 0x52CCu;
    c->pc = bb_pop16(c);
    return;
L52CD:
    /* 52CD  21 2C E7     ld hl,E72C */
    c->pc = 0x52CDu;
    bb_set_hl(c, 0xE72Cu);
    /* 52D0  34           inc (hl) */
    c->pc = 0x52D0u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 52D1  7E           ld a,(hl) */
    c->pc = 0x52D1u;
    c->a = RD8(bb_get_hl(c));
    /* 52D2  FE 1E        cp a,1E */
    c->pc = 0x52D2u;
    bb_cp8(c, c->a, 0x1Eu);
    /* 52D4  C0           ret nz */
    c->pc = 0x52D4u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 52D5  36 00        ld (hl),00 */
    c->pc = 0x52D5u;
    WR8(bb_get_hl(c), 0x00u);
    /* 52D7  23           inc hl */
    c->pc = 0x52D7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 52D8  3A 2D E7     ld a,(E72D) */
    c->pc = 0x52D8u;
    c->a = RD8(0xE72Du);
    /* 52DB  87           add a,a */
    c->pc = 0x52DBu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 52DC  87           add a,a */
    c->pc = 0x52DCu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 52DD  87           add a,a */
    c->pc = 0x52DDu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 52DE  21 3B 53     ld hl,533B */
    c->pc = 0x52DEu;
    bb_set_hl(c, 0x533Bu);
    /* 52E1  CD 89 0D     call 0D89 */
    c->pc = 0x52E1u;
    bb_push16(c, 0x52E4u);
    bb_call(c, 0x0D89u);
    /* 52E4  11 E6 D0     ld de,D0E6 */
    c->pc = 0x52E4u;
    bb_set_de(c, 0xD0E6u);
    /* 52E7  01 04 00     ld bc,0004 */
    c->pc = 0x52E7u;
    bb_set_bc(c, 0x0004u);
    /* 52EA  ED B0        ldir */
    c->pc = 0x52EAu;
    bb_ldir(c);
    /* 52EC  11 26 D1     ld de,D126 */
    c->pc = 0x52ECu;
    bb_set_de(c, 0xD126u);
    /* 52EF  01 04 00     ld bc,0004 */
    c->pc = 0x52EFu;
    bb_set_bc(c, 0x0004u);
    /* 52F2  ED B0        ldir */
    c->pc = 0x52F2u;
    bb_ldir(c);
    /* 52F4  21 2D E7     ld hl,E72D */
    c->pc = 0x52F4u;
    bb_set_hl(c, 0xE72Du);
    /* 52F7  34           inc (hl) */
    c->pc = 0x52F7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 52F8  7E           ld a,(hl) */
    c->pc = 0x52F8u;
    c->a = RD8(bb_get_hl(c));
    /* 52F9  FE 03        cp a,03 */
    c->pc = 0x52F9u;
    bb_cp8(c, c->a, 0x03u);
    /* 52FB  C0           ret nz */
    c->pc = 0x52FBu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 52FC  21 2B E7     ld hl,E72B */
    c->pc = 0x52FCu;
    bb_set_hl(c, 0xE72Bu);
    /* 52FF  CB CE        set 1,(hl) */
    c->pc = 0x52FFu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 1)));
    /* 5301  C9           ret */
    c->pc = 0x5301u;
    c->pc = bb_pop16(c);
    return;
L5302:
    /* 5302  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x5302u;
    bb_set_hl(c, 0xE5D7u);
    /* 5305  CB 46        bit 0,(hl) */
    c->pc = 0x5305u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 5307  28 17        jr z,5320 */
    c->pc = 0x5307u;
    if ((c->f & BB_F_Z)) goto L5320;
    /* 5309  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x5309u;
    bb_set_hl(c, 0xE2C5u);
    /* 530C  7E           ld a,(hl) */
    c->pc = 0x530Cu;
    c->a = RD8(bb_get_hl(c));
    /* 530D  FE 58        cp a,58 */
    c->pc = 0x530Du;
    bb_cp8(c, c->a, 0x58u);
    /* 530F  20 0F        jr nz,5320 */
    c->pc = 0x530Fu;
    if (!(c->f & BB_F_Z)) goto L5320;
    /* 5311  23           inc hl */
    c->pc = 0x5311u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5312  23           inc hl */
    c->pc = 0x5312u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5313  7E           ld a,(hl) */
    c->pc = 0x5313u;
    c->a = RD8(bb_get_hl(c));
    /* 5314  FE 77        cp a,77 */
    c->pc = 0x5314u;
    bb_cp8(c, c->a, 0x77u);
    /* 5316  38 08        jr c,5320 */
    c->pc = 0x5316u;
    if ((c->f & BB_F_C)) goto L5320;
    /* 5318  FE 7A        cp a,7A */
    c->pc = 0x5318u;
    bb_cp8(c, c->a, 0x7Au);
    /* 531A  30 04        jr nc,5320 */
    c->pc = 0x531Au;
    if (!(c->f & BB_F_C)) goto L5320;
    /* 531C  2B           dec hl */
    c->pc = 0x531Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 531D  2B           dec hl */
    c->pc = 0x531Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 531E  36 18        ld (hl),18 */
    c->pc = 0x531Eu;
    WR8(bb_get_hl(c), 0x18u);
L5320:
    /* 5320  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x5320u;
    bb_set_hl(c, 0xE5D7u);
    /* 5323  CB 4E        bit 1,(hl) */
    c->pc = 0x5323u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 5325  C8           ret z */
    c->pc = 0x5325u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5326  21 B5 E2     ld hl,E2B5 */
    c->pc = 0x5326u;
    bb_set_hl(c, 0xE2B5u);
    /* 5329  7E           ld a,(hl) */
    c->pc = 0x5329u;
    c->a = RD8(bb_get_hl(c));
    /* 532A  FE 58        cp a,58 */
    c->pc = 0x532Au;
    bb_cp8(c, c->a, 0x58u);
    /* 532C  C0           ret nz */
    c->pc = 0x532Cu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 532D  23           inc hl */
    c->pc = 0x532Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 532E  23           inc hl */
    c->pc = 0x532Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 532F  7E           ld a,(hl) */
    c->pc = 0x532Fu;
    c->a = RD8(bb_get_hl(c));
    /* 5330  FE 77        cp a,77 */
    c->pc = 0x5330u;
    bb_cp8(c, c->a, 0x77u);
    /* 5332  D8           ret c */
    c->pc = 0x5332u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5333  FE 7A        cp a,7A */
    c->pc = 0x5333u;
    bb_cp8(c, c->a, 0x7Au);
    /* 5335  D0           ret nc */
    c->pc = 0x5335u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5336  2B           dec hl */
    c->pc = 0x5336u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 5337  2B           dec hl */
    c->pc = 0x5337u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 5338  36 18        ld (hl),18 */
    c->pc = 0x5338u;
    WR8(bb_get_hl(c), 0x18u);
    /* 533A  C9           ret */
    c->pc = 0x533Au;
    c->pc = bb_pop16(c);
    return;
}

