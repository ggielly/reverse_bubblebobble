/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  20
 * FUNCTIONS: 10 (direct 9, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_3EB5(bb_cpu *c)
{
    /* 3EB5  21 91 E6     ld hl,E691 */
    c->pc = 0x3EB5u;
    bb_set_hl(c, 0xE691u);
    /* 3EB8  01 2A 00     ld bc,002A */
    c->pc = 0x3EB8u;
    bb_set_bc(c, 0x002Au);
    /* 3EBB  CD 50 0D     call 0D50 */
    c->pc = 0x3EBBu;
    bb_push16(c, 0x3EBEu);
    bb_call(c, 0x0D50u);
    /* 3EBE  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x3EBEu;
    bb_set_hl(c, 0xE5D7u);
    /* 3EC1  CB 46        bit 0,(hl) */
    c->pc = 0x3EC1u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 3EC3  20 11        jr nz,3ED6 */
    c->pc = 0x3EC3u;
    if (!(c->f & BB_F_Z)) goto L3ED6;
    /* 3EC5  DD 21 91 E6  ld ix,E691 */
    c->pc = 0x3EC5u;
    c->ix = 0xE691u;
    /* 3EC9  DD 36 00 80  ld (ix+00),80 */
    c->pc = 0x3EC9u;
    WR8(bb_index16(c->ix, 0), 0x80u);
    /* 3ECD  DD 36 09 00  ld (ix+09),00 */
    c->pc = 0x3ECDu;
    WR8(bb_index16(c->ix, 9), 0x00u);
    /* 3ED1  DD 36 07 18  ld (ix+07),18 */
    c->pc = 0x3ED1u;
    WR8(bb_index16(c->ix, 7), 0x18u);
    /* 3ED5  C9           ret */
    c->pc = 0x3ED5u;
    c->pc = bb_pop16(c);
    return;
L3ED6:
    /* 3ED6  CD 08 33     call 3308 */
    c->pc = 0x3ED6u;
    bb_push16(c, 0x3ED9u);
    bb_call(c, 0x3308u);
    /* 3ED9  3A 1B F6     ld a,(F61B) */
    c->pc = 0x3ED9u;
    c->a = RD8(0xF61Bu);
    /* 3EDC  A7           and a,a */
    c->pc = 0x3EDCu;
    c->a = bb_and8(c, c->a, c->a);
    /* 3EDD  20 05        jr nz,3EE4 */
    c->pc = 0x3EDDu;
    if (!(c->f & BB_F_Z)) goto L3EE4;
    /* 3EDF  3A FF E6     ld a,(E6FF) */
    c->pc = 0x3EDFu;
    c->a = RD8(0xE6FFu);
    /* 3EE2  A7           and a,a */
    c->pc = 0x3EE2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3EE3  F0           ret p */
    c->pc = 0x3EE3u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
L3EE4:
    /* 3EE4  21 1B F6     ld hl,F61B */
    c->pc = 0x3EE4u;
    bb_set_hl(c, 0xF61Bu);
    /* 3EE7  36 00        ld (hl),00 */
    c->pc = 0x3EE7u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3EE9  DD 21 91 E6  ld ix,E691 */
    c->pc = 0x3EE9u;
    c->ix = 0xE691u;
    /* 3EED  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x3EEDu;
    bb_set_hl(c, 0xE2C5u);
    /* 3EF0  DD 75 03     ld (ix+03),l */
    c->pc = 0x3EF0u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 3EF3  DD 74 04     ld (ix+04),h */
    c->pc = 0x3EF3u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 3EF6  36 18        ld (hl),18 */
    c->pc = 0x3EF6u;
    WR8(bb_get_hl(c), 0x18u);
    /* 3EF8  23           inc hl */
    c->pc = 0x3EF8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3EF9  36 18        ld (hl),18 */
    c->pc = 0x3EF9u;
    WR8(bb_get_hl(c), 0x18u);
    /* 3EFB  23           inc hl */
    c->pc = 0x3EFBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3EFC  36 18        ld (hl),18 */
    c->pc = 0x3EFCu;
    WR8(bb_get_hl(c), 0x18u);
    /* 3EFE  23           inc hl */
    c->pc = 0x3EFEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3EFF  36 12        ld (hl),12 */
    c->pc = 0x3EFFu;
    WR8(bb_get_hl(c), 0x12u);
    /* 3F01  21 5F FC     ld hl,FC5F */
    c->pc = 0x3F01u;
    bb_set_hl(c, 0xFC5Fu);
    /* 3F04  36 01        ld (hl),01 */
    c->pc = 0x3F04u;
    WR8(bb_get_hl(c), 0x01u);
    /* 3F06  DD 36 09 00  ld (ix+09),00 */
    c->pc = 0x3F06u;
    WR8(bb_index16(c->ix, 9), 0x00u);
    /* 3F0A  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x3F0Au;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 3F0E  DD 36 07 18  ld (ix+07),18 */
    c->pc = 0x3F0Eu;
    WR8(bb_index16(c->ix, 7), 0x18u);
    /* 3F12  DD 36 1A 1E  ld (ix+1A),1E */
    c->pc = 0x3F12u;
    WR8(bb_index16(c->ix, 26), 0x1Eu);
    /* 3F16  DD 7E 2D     ld a,(ix+2D) */
    c->pc = 0x3F16u;
    c->a = RD8(bb_index16(c->ix, 45));
    /* 3F19  E6 38        and a,38 */
    c->pc = 0x3F19u;
    c->a = bb_and8(c, c->a, 0x38u);
    /* 3F1B  DD 77 2D     ld (ix+2D),a */
    c->pc = 0x3F1Bu;
    WR8(bb_index16(c->ix, 45), c->a);
    /* 3F1E  CD 00 40     call 4000 */
    c->pc = 0x3F1Eu;
    bb_push16(c, 0x3F21u);
    bb_call(c, 0x4000u);
    /* 3F21  CD DC 3F     call 3FDC */
    c->pc = 0x3F21u;
    bb_push16(c, 0x3F24u);
    bb_call(c, 0x3FDCu);
    /* 3F24  AF           xor a,a */
    c->pc = 0x3F24u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 3F25  32 0F F6     ld (F60F),a */
    c->pc = 0x3F25u;
    WR8(0xF60Fu, c->a);
    /* 3F28  32 11 F6     ld (F611),a */
    c->pc = 0x3F28u;
    WR8(0xF611u, c->a);
    /* 3F2B  32 16 F6     ld (F616),a */
    c->pc = 0x3F2Bu;
    WR8(0xF616u, c->a);
    /* 3F2E  2A 45 E3     ld hl,(E345) */
    c->pc = 0x3F2Eu;
    bb_set_hl(c, bb_read16(c, 0xE345u));
    /* 3F31  7D           ld a,l */
    c->pc = 0x3F31u;
    c->a = c->l;
    /* 3F32  B4           or a,h */
    c->pc = 0x3F32u;
    c->a = bb_or8(c, c->a, c->h);
    /* 3F33  C8           ret z */
    c->pc = 0x3F33u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3F34  DD 36 25 B4  ld (ix+25),B4 */
    c->pc = 0x3F34u;
    WR8(bb_index16(c->ix, 37), 0xB4u);
    /* 3F38  C9           ret */
    c->pc = 0x3F38u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_3F39(bb_cpu *c)
{
    /* 3F39  21 C3 E6     ld hl,E6C3 */
    c->pc = 0x3F39u;
    bb_set_hl(c, 0xE6C3u);
    /* 3F3C  01 2A 00     ld bc,002A */
    c->pc = 0x3F3Cu;
    bb_set_bc(c, 0x002Au);
    /* 3F3F  CD 50 0D     call 0D50 */
    c->pc = 0x3F3Fu;
    bb_push16(c, 0x3F42u);
    bb_call(c, 0x0D50u);
    /* 3F42  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x3F42u;
    bb_set_hl(c, 0xE5D7u);
    /* 3F45  CB 4E        bit 1,(hl) */
    c->pc = 0x3F45u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 3F47  20 11        jr nz,3F5A */
    c->pc = 0x3F47u;
    if (!(c->f & BB_F_Z)) goto L3F5A;
    /* 3F49  DD 21 C3 E6  ld ix,E6C3 */
    c->pc = 0x3F49u;
    c->ix = 0xE6C3u;
    /* 3F4D  DD 36 00 80  ld (ix+00),80 */
    c->pc = 0x3F4Du;
    WR8(bb_index16(c->ix, 0), 0x80u);
    /* 3F51  DD 36 09 01  ld (ix+09),01 */
    c->pc = 0x3F51u;
    WR8(bb_index16(c->ix, 9), 0x01u);
    /* 3F55  DD 36 07 19  ld (ix+07),19 */
    c->pc = 0x3F55u;
    WR8(bb_index16(c->ix, 7), 0x19u);
    /* 3F59  C9           ret */
    c->pc = 0x3F59u;
    c->pc = bb_pop16(c);
    return;
L3F5A:
    /* 3F5A  CD 53 33     call 3353 */
    c->pc = 0x3F5Au;
    bb_push16(c, 0x3F5Du);
    bb_call(c, 0x3353u);
    /* 3F5D  3A 1C F6     ld a,(F61C) */
    c->pc = 0x3F5Du;
    c->a = RD8(0xF61Cu);
    /* 3F60  A7           and a,a */
    c->pc = 0x3F60u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3F61  20 05        jr nz,3F68 */
    c->pc = 0x3F61u;
    if (!(c->f & BB_F_Z)) goto L3F68;
    /* 3F63  3A FF E6     ld a,(E6FF) */
    c->pc = 0x3F63u;
    c->a = RD8(0xE6FFu);
    /* 3F66  A7           and a,a */
    c->pc = 0x3F66u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3F67  F0           ret p */
    c->pc = 0x3F67u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
L3F68:
    /* 3F68  21 1C F6     ld hl,F61C */
    c->pc = 0x3F68u;
    bb_set_hl(c, 0xF61Cu);
    /* 3F6B  36 00        ld (hl),00 */
    c->pc = 0x3F6Bu;
    WR8(bb_get_hl(c), 0x00u);
    /* 3F6D  DD 21 C3 E6  ld ix,E6C3 */
    c->pc = 0x3F6Du;
    c->ix = 0xE6C3u;
    /* 3F71  21 B5 E2     ld hl,E2B5 */
    c->pc = 0x3F71u;
    bb_set_hl(c, 0xE2B5u);
    /* 3F74  DD 75 03     ld (ix+03),l */
    c->pc = 0x3F74u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 3F77  DD 74 04     ld (ix+04),h */
    c->pc = 0x3F77u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 3F7A  36 18        ld (hl),18 */
    c->pc = 0x3F7Au;
    WR8(bb_get_hl(c), 0x18u);
    /* 3F7C  23           inc hl */
    c->pc = 0x3F7Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3F7D  36 19        ld (hl),19 */
    c->pc = 0x3F7Du;
    WR8(bb_get_hl(c), 0x19u);
    /* 3F7F  23           inc hl */
    c->pc = 0x3F7Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3F80  36 D8        ld (hl),D8 */
    c->pc = 0x3F80u;
    WR8(bb_get_hl(c), 0xD8u);
    /* 3F82  23           inc hl */
    c->pc = 0x3F82u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3F83  36 12        ld (hl),12 */
    c->pc = 0x3F83u;
    WR8(bb_get_hl(c), 0x12u);
    /* 3F85  21 67 FC     ld hl,FC67 */
    c->pc = 0x3F85u;
    bb_set_hl(c, 0xFC67u);
    /* 3F88  36 01        ld (hl),01 */
    c->pc = 0x3F88u;
    WR8(bb_get_hl(c), 0x01u);
    /* 3F8A  DD 36 09 01  ld (ix+09),01 */
    c->pc = 0x3F8Au;
    WR8(bb_index16(c->ix, 9), 0x01u);
    /* 3F8E  DD 36 08 00  ld (ix+08),00 */
    c->pc = 0x3F8Eu;
    WR8(bb_index16(c->ix, 8), 0x00u);
    /* 3F92  DD 36 07 19  ld (ix+07),19 */
    c->pc = 0x3F92u;
    WR8(bb_index16(c->ix, 7), 0x19u);
    /* 3F96  DD 36 1A 22  ld (ix+1A),22 */
    c->pc = 0x3F96u;
    WR8(bb_index16(c->ix, 26), 0x22u);
    /* 3F9A  DD 7E 2D     ld a,(ix+2D) */
    c->pc = 0x3F9Au;
    c->a = RD8(bb_index16(c->ix, 45));
    /* 3F9D  E6 38        and a,38 */
    c->pc = 0x3F9Du;
    c->a = bb_and8(c, c->a, 0x38u);
    /* 3F9F  DD 77 2D     ld (ix+2D),a */
    c->pc = 0x3F9Fu;
    WR8(bb_index16(c->ix, 45), c->a);
    /* 3FA2  CD 00 40     call 4000 */
    c->pc = 0x3FA2u;
    bb_push16(c, 0x3FA5u);
    bb_call(c, 0x4000u);
    /* 3FA5  CD DC 3F     call 3FDC */
    c->pc = 0x3FA5u;
    bb_push16(c, 0x3FA8u);
    bb_call(c, 0x3FDCu);
    /* 3FA8  AF           xor a,a */
    c->pc = 0x3FA8u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 3FA9  32 10 F6     ld (F610),a */
    c->pc = 0x3FA9u;
    WR8(0xF610u, c->a);
    /* 3FAC  32 11 F6     ld (F611),a */
    c->pc = 0x3FACu;
    WR8(0xF611u, c->a);
    /* 3FAF  32 16 F6     ld (F616),a */
    c->pc = 0x3FAFu;
    WR8(0xF616u, c->a);
    /* 3FB2  2A 45 E3     ld hl,(E345) */
    c->pc = 0x3FB2u;
    bb_set_hl(c, bb_read16(c, 0xE345u));
    /* 3FB5  7D           ld a,l */
    c->pc = 0x3FB5u;
    c->a = c->l;
    /* 3FB6  B4           or a,h */
    c->pc = 0x3FB6u;
    c->a = bb_or8(c, c->a, c->h);
    /* 3FB7  C8           ret z */
    c->pc = 0x3FB7u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3FB8  DD 36 25 B4  ld (ix+25),B4 */
    c->pc = 0x3FB8u;
    WR8(bb_index16(c->ix, 37), 0xB4u);
    /* 3FBC  C9           ret */
    c->pc = 0x3FBCu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_3FBD(bb_cpu *c)
{
    /* 3FBD  DD 21 91 E6  ld ix,E691 */
    c->pc = 0x3FBDu;
    c->ix = 0xE691u;
    /* 3FC1  DD 36 30 0C  ld (ix+30),0C */
    c->pc = 0x3FC1u;
    WR8(bb_index16(c->ix, 48), 0x0Cu);
    /* 3FC5  DD 36 2C 00  ld (ix+2C),00 */
    c->pc = 0x3FC5u;
    WR8(bb_index16(c->ix, 44), 0x00u);
    /* 3FC9  DD 36 31 40  ld (ix+31),40 */
    c->pc = 0x3FC9u;
    WR8(bb_index16(c->ix, 49), 0x40u);
    /* 3FCD  DD 36 2E 14  ld (ix+2E),14 */
    c->pc = 0x3FCDu;
    WR8(bb_index16(c->ix, 46), 0x14u);
    /* 3FD1  DD 36 2F 03  ld (ix+2F),03 */
    c->pc = 0x3FD1u;
    WR8(bb_index16(c->ix, 47), 0x03u);
    /* 3FD5  DD 36 2D 00  ld (ix+2D),00 */
    c->pc = 0x3FD5u;
    WR8(bb_index16(c->ix, 45), 0x00u);
    /* 3FD9  CD 00 40     call 4000 */
    c->pc = 0x3FD9u;
    bb_push16(c, 0x3FDCu);
    bb_call(c, 0x4000u);
    /* 3FDC  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x3FDCu;
    c->a = RD8(0xE5D3u);
    /* 3FDF  A7           and a,a */
    c->pc = 0x3FDFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 3FE0  C0           ret nz */
    c->pc = 0x3FE0u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3FE1  3A D2 E5     ld a,(E5D2) */
    c->pc = 0x3FE1u;
    c->a = RD8(0xE5D2u);
    /* 3FE4  A7           and a,a */
    c->pc = 0x3FE4u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3FE5  20 06        jr nz,3FED */
    c->pc = 0x3FE5u;
    if (!(c->f & BB_F_Z)) goto L3FED;
    /* 3FE7  3A 4B E6     ld a,(E64B) */
    c->pc = 0x3FE7u;
    c->a = RD8(0xE64Bu);
    /* 3FEA  FE 63        cp a,63 */
    c->pc = 0x3FEAu;
    bb_cp8(c, c->a, 0x63u);
    /* 3FEC  C0           ret nz */
    c->pc = 0x3FECu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L3FED:
    /* 3FED  DD 36 30 14  ld (ix+30),14 */
    c->pc = 0x3FEDu;
    WR8(bb_index16(c->ix, 48), 0x14u);
    /* 3FF1  DD 36 2F 06  ld (ix+2F),06 */
    c->pc = 0x3FF1u;
    WR8(bb_index16(c->ix, 47), 0x06u);
    /* 3FF5  DD 36 2E 05  ld (ix+2E),05 */
    c->pc = 0x3FF5u;
    WR8(bb_index16(c->ix, 46), 0x05u);
    /* 3FF9  C9           ret */
    c->pc = 0x3FF9u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_3FDC(bb_cpu *c)
{
    /* 3FDC  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x3FDCu;
    c->a = RD8(0xE5D3u);
    /* 3FDF  A7           and a,a */
    c->pc = 0x3FDFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 3FE0  C0           ret nz */
    c->pc = 0x3FE0u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void m_sub_3FFA(bb_cpu *c)
{
L3FC1:
    /* 3FC1  DD 36 30 0C  ld (ix+30),0C */
    c->pc = 0x3FC1u;
    WR8(bb_index16(c->ix, 48), 0x0Cu);
    /* 3FC5  DD 36 2C 00  ld (ix+2C),00 */
    c->pc = 0x3FC5u;
    WR8(bb_index16(c->ix, 44), 0x00u);
    /* 3FC9  DD 36 31 40  ld (ix+31),40 */
    c->pc = 0x3FC9u;
    WR8(bb_index16(c->ix, 49), 0x40u);
    /* 3FCD  DD 36 2E 14  ld (ix+2E),14 */
    c->pc = 0x3FCDu;
    WR8(bb_index16(c->ix, 46), 0x14u);
    /* 3FD1  DD 36 2F 03  ld (ix+2F),03 */
    c->pc = 0x3FD1u;
    WR8(bb_index16(c->ix, 47), 0x03u);
    /* 3FD5  DD 36 2D 00  ld (ix+2D),00 */
    c->pc = 0x3FD5u;
    WR8(bb_index16(c->ix, 45), 0x00u);
    /* 3FD9  CD 00 40     call 4000 */
    c->pc = 0x3FD9u;
    bb_push16(c, 0x3FDCu);
    bb_call(c, 0x4000u);
    /* 3FDC  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x3FDCu;
    c->a = RD8(0xE5D3u);
    /* 3FDF  A7           and a,a */
    c->pc = 0x3FDFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 3FE0  C0           ret nz */
    c->pc = 0x3FE0u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3FFA  DD 21 C3 E6  ld ix,E6C3 */
    c->pc = 0x3FFAu;
    c->ix = 0xE6C3u;
    /* 3FFE  18 C1        jr 3FC1 */
    c->pc = 0x3FFEu;
    goto L3FC1;
}


void m_sub_4000(bb_cpu *c)
{
    /* 4000  DD 7E 2A     ld a,(ix+2A) */
    c->pc = 0x4000u;
    c->a = RD8(bb_index16(c->ix, 42));
    /* 4003  B7           or a,a */
    c->pc = 0x4003u;
    c->a = bb_or8(c, c->a, c->a);
    /* 4004  C8           ret z */
    c->pc = 0x4004u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4005  3D           dec a */
    c->pc = 0x4005u;
    c->a = bb_dec8(c, c->a);
    /* 4006  DD 77 2A     ld (ix+2A),a */
    c->pc = 0x4006u;
    WR8(bb_index16(c->ix, 42), c->a);
    /* 4009  DD CB 2D F6  set 6,(ix+2D) */
    c->pc = 0x4009u;
    WR8(bb_index16(c->ix, 45), (uint8_t)(RD8(bb_index16(c->ix, 45)) | (uint8_t)(1u << 6)));
    /* 400D  DD 36 28 10  ld (ix+28),10 */
    c->pc = 0x400Du;
    WR8(bb_index16(c->ix, 40), 0x10u);
    /* 4011  C9           ret */
    c->pc = 0x4011u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x403C
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_403C(bb_cpu *c)
{
    c->pc = 0x403Cu;
    bb_unsupported(c, 0x403Cu, "no instruction recovered");
    return;
}


void m_sub_4195(bb_cpu *c)
{
L4018:
    /* 4018  C5           push bc */
    c->pc = 0x4018u;
    bb_push16(c, bb_get_bc(c));
    /* 4019  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x4019u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 401C  CB 7F        bit 7,a */
    c->pc = 0x401Cu;
    bb_bit(c, 7u, c->a, c->a);
    /* 401E  C2 70 40     jp nz,4070 */
    c->pc = 0x401Eu;
    if (!(c->f & BB_F_Z)) goto L4070;
    /* 4021  CB 57        bit 2,a */
    c->pc = 0x4021u;
    bb_bit(c, 2u, c->a, c->a);
    /* 4023  C2 62 40     jp nz,4062 */
    c->pc = 0x4023u;
    if (!(c->f & BB_F_Z)) goto L4062;
    /* 4026  CB 47        bit 0,a */
    c->pc = 0x4026u;
    bb_bit(c, 0u, c->a, c->a);
    /* 4028  C2 9F 41     jp nz,419F */
    c->pc = 0x4028u;
    if (!(c->f & BB_F_Z)) goto L419F;
    /* 402B  CB 4F        bit 1,a */
    c->pc = 0x402Bu;
    bb_bit(c, 1u, c->a, c->a);
    /* 402D  C2 E0 40     jp nz,40E0 */
    c->pc = 0x402Du;
    if (!(c->f & BB_F_Z)) goto L40E0;
    /* 4030  CB 67        bit 4,a */
    c->pc = 0x4030u;
    bb_bit(c, 4u, c->a, c->a);
    /* 4032  C2 7E 40     jp nz,407E */
    c->pc = 0x4032u;
    if (!(c->f & BB_F_Z)) goto L407E;
    /* 4035  3A FF E6     ld a,(E6FF) */
    c->pc = 0x4035u;
    c->a = RD8(0xE6FFu);
    /* 4038  A7           and a,a */
    c->pc = 0x4038u;
    c->a = bb_and8(c, c->a, c->a);
    /* 4039  F2 D7 41     jp p,41D7 */
    c->pc = 0x4039u;
    if (!(c->f & BB_F_S)) goto L41D7;
    /* 403C  3A 36 F5     ld a,(F536) */
    c->pc = 0x403Cu;
    c->a = RD8(0xF536u);
    /* 403F  FE 01        cp a,01 */
    c->pc = 0x403Fu;
    bb_cp8(c, c->a, 0x01u);
    /* 4041  CA D7 41     jp z,41D7 */
    c->pc = 0x4041u;
    if ((c->f & BB_F_Z)) goto L41D7;
    /* 4044  3A 18 F5     ld a,(F518) */
    c->pc = 0x4044u;
    c->a = RD8(0xF518u);
    /* 4047  A7           and a,a */
    c->pc = 0x4047u;
    c->a = bb_and8(c, c->a, c->a);
    /* 4048  28 11        jr z,405B */
    c->pc = 0x4048u;
    if ((c->f & BB_F_Z)) goto L405B;
    /* 404A  DD 36 13 01  ld (ix+13),01 */
    c->pc = 0x404Au;
    WR8(bb_index16(c->ix, 19), 0x01u);
    /* 404E  21 84 03     ld hl,0384 */
    c->pc = 0x404Eu;
    bb_set_hl(c, 0x0384u);
    /* 4051  DD 75 14     ld (ix+14),l */
    c->pc = 0x4051u;
    WR8(bb_index16(c->ix, 20), c->l);
    /* 4054  DD 74 15     ld (ix+15),h */
    c->pc = 0x4054u;
    WR8(bb_index16(c->ix, 21), c->h);
    /* 4057  DD 36 16 00  ld (ix+16),00 */
    c->pc = 0x4057u;
    WR8(bb_index16(c->ix, 22), 0x00u);
L405B:
    /* 405B  DD 36 00 01  ld (ix+00),01 */
    c->pc = 0x405Bu;
    WR8(bb_index16(c->ix, 0), 0x01u);
    /* 405F  C3 9F 41     jp 419F */
    c->pc = 0x405Fu;
    goto L419F;
L4062:
    /* 4062  3E 02        ld a,02 */
    c->pc = 0x4062u;
    c->a = 0x02u;
    /* 4064  CD 6C 02     call 026C */
    c->pc = 0x4064u;
    bb_push16(c, 0x4067u);
    bb_call(c, 0x026Cu);
    /* 4067  CD D8 AF     call AFD8 */
    c->pc = 0x4067u;
    bb_push16(c, 0x406Au);
    bb_call(c, 0xAFD8u);
    /* 406A  CD 9B 02     call 029B */
    c->pc = 0x406Au;
    bb_push16(c, 0x406Du);
    bb_call(c, 0x029Bu);
    /* 406D  C3 D7 41     jp 41D7 */
    c->pc = 0x406Du;
    goto L41D7;
L4070:
    /* 4070  3E 02        ld a,02 */
    c->pc = 0x4070u;
    c->a = 0x02u;
    /* 4072  CD 6C 02     call 026C */
    c->pc = 0x4072u;
    bb_push16(c, 0x4075u);
    bb_call(c, 0x026Cu);
    /* 4075  CD 98 AD     call AD98 */
    c->pc = 0x4075u;
    bb_push16(c, 0x4078u);
    bb_call(c, 0xAD98u);
    /* 4078  CD 9B 02     call 029B */
    c->pc = 0x4078u;
    bb_push16(c, 0x407Bu);
    bb_call(c, 0x029Bu);
    /* 407B  C3 D7 41     jp 41D7 */
    c->pc = 0x407Bu;
    goto L41D7;
L407E:
    /* 407E  0E 01        ld c,01 */
    c->pc = 0x407Eu;
    c->c = 0x01u;
    /* 4080  CD FE 22     call 22FE */
    c->pc = 0x4080u;
    bb_push16(c, 0x4083u);
    bb_call(c, 0x22FEu);
    /* 4083  AF           xor a,a */
    c->pc = 0x4083u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 4084  32 4D F4     ld (F44D),a */
    c->pc = 0x4084u;
    WR8(0xF44Du, c->a);
    /* 4087  32 DE E5     ld (E5DE),a */
    c->pc = 0x4087u;
    WR8(0xE5DEu, c->a);
    /* 408A  CD 29 15     call 1529 */
    c->pc = 0x408Au;
    bb_push16(c, 0x408Du);
    bb_call(c, 0x1529u);
    /* 408D  E5           push hl */
    c->pc = 0x408Du;
    bb_push16(c, bb_get_hl(c));
    /* 408E  3E 08        ld a,08 */
    c->pc = 0x408Eu;
    c->a = 0x08u;
    /* 4090  CD 89 0D     call 0D89 */
    c->pc = 0x4090u;
    bb_push16(c, 0x4093u);
    bb_call(c, 0x0D89u);
    /* 4093  01 08 00     ld bc,0008 */
    c->pc = 0x4093u;
    bb_set_bc(c, 0x0008u);
    /* 4096  CD 50 0D     call 0D50 */
    c->pc = 0x4096u;
    bb_push16(c, 0x4099u);
    bb_call(c, 0x0D50u);
    /* 4099  E1           pop hl */
    c->pc = 0x4099u;
    bb_set_hl(c, bb_pop16(c));
    /* 409A  23           inc hl */
    c->pc = 0x409Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 409B  23           inc hl */
    c->pc = 0x409Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 409C  23           inc hl */
    c->pc = 0x409Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 409D  23           inc hl */
    c->pc = 0x409Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 409E  DD CB 19 46  bit 0,(ix+19) */
    c->pc = 0x409Eu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 25)), (uint8_t)(bb_index16(c->ix, 25) >> 8));
    /* 40A2  20 19        jr nz,40BD */
    c->pc = 0x40A2u;
    if (!(c->f & BB_F_Z)) goto L40BD;
    /* 40A4  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x40A4u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 40A7  C6 07        add a,07 */
    c->pc = 0x40A7u;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* 40A9  77           ld (hl),a */
    c->pc = 0x40A9u;
    WR8(bb_get_hl(c), c->a);
    /* 40AA  23           inc hl */
    c->pc = 0x40AAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 40AB  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x40ABu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 40AE  F6 20        or a,20 */
    c->pc = 0x40AEu;
    c->a = bb_or8(c, c->a, 0x20u);
    /* 40B0  77           ld (hl),a */
    c->pc = 0x40B0u;
    WR8(bb_get_hl(c), c->a);
    /* 40B1  23           inc hl */
    c->pc = 0x40B1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 40B2  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x40B2u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 40B5  D6 08        sub a,08 */
    c->pc = 0x40B5u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 40B7  77           ld (hl),a */
    c->pc = 0x40B7u;
    WR8(bb_get_hl(c), c->a);
    /* 40B8  23           inc hl */
    c->pc = 0x40B8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 40B9  36 12        ld (hl),12 */
    c->pc = 0x40B9u;
    WR8(bb_get_hl(c), 0x12u);
    /* 40BB  18 17        jr 40D4 */
    c->pc = 0x40BBu;
    goto L40D4;
L40BD:
    /* 40BD  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x40BDu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 40C0  D6 08        sub a,08 */
    c->pc = 0x40C0u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 40C2  77           ld (hl),a */
    c->pc = 0x40C2u;
    WR8(bb_get_hl(c), c->a);
    /* 40C3  23           inc hl */
    c->pc = 0x40C3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 40C4  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x40C4u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 40C7  F6 20        or a,20 */
    c->pc = 0x40C7u;
    c->a = bb_or8(c, c->a, 0x20u);
    /* 40C9  77           ld (hl),a */
    c->pc = 0x40C9u;
    WR8(bb_get_hl(c), c->a);
    /* 40CA  23           inc hl */
    c->pc = 0x40CAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 40CB  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x40CBu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 40CE  C6 08        add a,08 */
    c->pc = 0x40CEu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 40D0  77           ld (hl),a */
    c->pc = 0x40D0u;
    WR8(bb_get_hl(c), c->a);
    /* 40D1  23           inc hl */
    c->pc = 0x40D1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 40D2  36 12        ld (hl),12 */
    c->pc = 0x40D2u;
    WR8(bb_get_hl(c), 0x12u);
L40D4:
    /* 40D4  CD 56 15     call 1556 */
    c->pc = 0x40D4u;
    bb_push16(c, 0x40D7u);
    bb_call(c, 0x1556u);
    /* 40D7  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0x40D7u;
    WR8(bb_index16(c->ix, 0), 0x02u);
    /* 40DB  0E 0D        ld c,0D */
    c->pc = 0x40DBu;
    c->c = 0x0Du;
    /* 40DD  CD 50 13     call 1350 */
    c->pc = 0x40DDu;
    bb_push16(c, 0x40E0u);
    bb_call(c, 0x1350u);
L40E0:
    /* 40E0  2A 04 00     ld hl,(0004) */
    c->pc = 0x40E0u;
    bb_set_hl(c, bb_read16(c, 0x0004u));
    /* 40E3  01 B9 00     ld bc,00B9 */
    c->pc = 0x40E3u;
    bb_set_bc(c, 0x00B9u);
    /* 40E6  B7           or a,a */
    c->pc = 0x40E6u;
    c->a = bb_or8(c, c->a, c->a);
    /* 40E7  ED 42        sbc hl,bc */
    c->pc = 0x40E7u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_bc(c), BB_CARRY(c)));
    /* 40E9  28 01        jr z,40EC */
    c->pc = 0x40E9u;
    if ((c->f & BB_F_Z)) goto L40EC;
    /* 40EB  E7           rst 20h */
    c->pc = 0x40EBu;
    bb_push16(c, 0x40ECu);
    bb_call(c, 0x20u);
L40EC:
    /* 40EC  CD C1 43     call 43C1 */
    c->pc = 0x40ECu;
    bb_push16(c, 0x40EFu);
    bb_call(c, 0x43C1u);
    /* 40EF  D2 D7 41     jp nc,41D7 */
    c->pc = 0x40EFu;
    if (!(c->f & BB_F_C)) goto L41D7;
    /* 40F2  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x40F2u;
    c->a = RD8(0xE5D3u);
    /* 40F5  A7           and a,a */
    c->pc = 0x40F5u;
    c->a = bb_and8(c, c->a, c->a);
    /* 40F6  20 15        jr nz,410D */
    c->pc = 0x40F6u;
    if (!(c->f & BB_F_Z)) goto L410D;
    /* 40F8  3A 4B E6     ld a,(E64B) */
    c->pc = 0x40F8u;
    c->a = RD8(0xE64Bu);
    /* 40FB  FE 63        cp a,63 */
    c->pc = 0x40FBu;
    bb_cp8(c, c->a, 0x63u);
    /* 40FD  28 0E        jr z,410D */
    c->pc = 0x40FDu;
    if ((c->f & BB_F_Z)) goto L410D;
    /* 40FF  21 58 E3     ld hl,E358 */
    c->pc = 0x40FFu;
    bb_set_hl(c, 0xE358u);
    /* 4102  CB 46        bit 0,(hl) */
    c->pc = 0x4102u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 4104  28 07        jr z,410D */
    c->pc = 0x4104u;
    if ((c->f & BB_F_Z)) goto L410D;
    /* 4106  36 00        ld (hl),00 */
    c->pc = 0x4106u;
    WR8(bb_get_hl(c), 0x00u);
    /* 4108  0E 30        ld c,30 */
    c->pc = 0x4108u;
    c->c = 0x30u;
    /* 410A  CD 50 13     call 1350 */
    c->pc = 0x410Au;
    bb_push16(c, 0x410Du);
    bb_call(c, 0x1350u);
L410D:
    /* 410D  CD 73 06     call 0673 */
    c->pc = 0x410Du;
    bb_push16(c, 0x4110u);
    bb_call(c, 0x0673u);
    /* 4110  21 45 E3     ld hl,E345 */
    c->pc = 0x4110u;
    bb_set_hl(c, 0xE345u);
    /* 4113  36 05        ld (hl),05 */
    c->pc = 0x4113u;
    WR8(bb_get_hl(c), 0x05u);
    /* 4115  CD 29 15     call 1529 */
    c->pc = 0x4115u;
    bb_push16(c, 0x4118u);
    bb_call(c, 0x1529u);
    /* 4118  01 10 00     ld bc,0010 */
    c->pc = 0x4118u;
    bb_set_bc(c, 0x0010u);
    /* 411B  CD 50 0D     call 0D50 */
    c->pc = 0x411Bu;
    bb_push16(c, 0x411Eu);
    bb_call(c, 0x0D50u);
    /* 411E  DD 36 00 80  ld (ix+00),80 */
    c->pc = 0x411Eu;
    WR8(bb_index16(c->ix, 0), 0x80u);
    /* 4122  DD CB 09 46  bit 0,(ix+09) */
    c->pc = 0x4122u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* 4126  C2 5F 41     jp nz,415F */
    c->pc = 0x4126u;
    if (!(c->f & BB_F_Z)) goto L415F;
    /* 4129  21 13 E6     ld hl,E613 */
    c->pc = 0x4129u;
    bb_set_hl(c, 0xE613u);
    /* 412C  CB 86        res 0,(hl) */
    c->pc = 0x412Cu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 0)));
    /* 412E  21 45 E6     ld hl,E645 */
    c->pc = 0x412Eu;
    bb_set_hl(c, 0xE645u);
    /* 4131  35           dec (hl) */
    c->pc = 0x4131u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 4132  08           ex af,af' */
    c->pc = 0x4132u;
    bb_ex_af(c);
    /* 4133  CD 08 33     call 3308 */
    c->pc = 0x4133u;
    bb_push16(c, 0x4136u);
    bb_call(c, 0x3308u);
    /* 4136  08           ex af,af' */
    c->pc = 0x4136u;
    bb_ex_af(c);
    /* 4137  FA 46 41     jp m,4146 */
    c->pc = 0x4137u;
    if ((c->f & BB_F_S)) goto L4146;
    /* 413A  CD 95 41     call 4195 */
    c->pc = 0x413Au;
    bb_push16(c, 0x413Du);
    bb_call(c, 0x4195u);
    /* 413D  CD B5 3E     call 3EB5 */
    c->pc = 0x413Du;
    bb_push16(c, 0x4140u);
    bb_call(c, 0x3EB5u);
    /* 4140  CD BD 3F     call 3FBD */
    c->pc = 0x4140u;
    bb_push16(c, 0x4143u);
    bb_call(c, 0x3FBDu);
    /* 4143  C3 D7 41     jp 41D7 */
    c->pc = 0x4143u;
    goto L41D7;
L4146:
    /* 4146  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x4146u;
    bb_set_hl(c, 0xE5D7u);
    /* 4149  CB 86        res 0,(hl) */
    c->pc = 0x4149u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 0)));
    /* 414B  3A 4B E6     ld a,(E64B) */
    c->pc = 0x414Bu;
    c->a = RD8(0xE64Bu);
    /* 414E  32 44 E6     ld (E644),a */
    c->pc = 0x414Eu;
    WR8(0xE644u, c->a);
    /* 4151  0E FD        ld c,FD */
    c->pc = 0x4151u;
    c->c = 0xFDu;
    /* 4153  CD FE 22     call 22FE */
    c->pc = 0x4153u;
    bb_push16(c, 0x4156u);
    bb_call(c, 0x22FEu);
    /* 4156  CD 26 0F     call 0F26 */
    c->pc = 0x4156u;
    bb_push16(c, 0x4159u);
    bb_call(c, 0x0F26u);
    /* 4159  CD 95 41     call 4195 */
    c->pc = 0x4159u;
    bb_push16(c, 0x415Cu);
    bb_call(c, 0x4195u);
    /* 415C  C3 D7 41     jp 41D7 */
    c->pc = 0x415Cu;
    goto L41D7;
L415F:
    /* 415F  21 13 E6     ld hl,E613 */
    c->pc = 0x415Fu;
    bb_set_hl(c, 0xE613u);
    /* 4162  CB 8E        res 1,(hl) */
    c->pc = 0x4162u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 1)));
    /* 4164  21 4A E6     ld hl,E64A */
    c->pc = 0x4164u;
    bb_set_hl(c, 0xE64Au);
    /* 4167  35           dec (hl) */
    c->pc = 0x4167u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 4168  08           ex af,af' */
    c->pc = 0x4168u;
    bb_ex_af(c);
    /* 4169  CD 53 33     call 3353 */
    c->pc = 0x4169u;
    bb_push16(c, 0x416Cu);
    bb_call(c, 0x3353u);
    /* 416C  08           ex af,af' */
    c->pc = 0x416Cu;
    bb_ex_af(c);
    /* 416D  FA 7C 41     jp m,417C */
    c->pc = 0x416Du;
    if ((c->f & BB_F_S)) goto L417C;
    /* 4170  CD 95 41     call 4195 */
    c->pc = 0x4170u;
    bb_push16(c, 0x4173u);
    bb_call(c, 0x4195u);
    /* 4173  CD 39 3F     call 3F39 */
    c->pc = 0x4173u;
    bb_push16(c, 0x4176u);
    bb_call(c, 0x3F39u);
    /* 4176  CD FA 3F     call 3FFA */
    c->pc = 0x4176u;
    bb_push16(c, 0x4179u);
    bb_call(c, 0x3FFAu);
    /* 4179  C3 D7 41     jp 41D7 */
    c->pc = 0x4179u;
    goto L41D7;
L417C:
    /* 417C  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x417Cu;
    bb_set_hl(c, 0xE5D7u);
    /* 417F  CB 8E        res 1,(hl) */
    c->pc = 0x417Fu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 1)));
    /* 4181  3A 4B E6     ld a,(E64B) */
    c->pc = 0x4181u;
    c->a = RD8(0xE64Bu);
    /* 4184  32 49 E6     ld (E649),a */
    c->pc = 0x4184u;
    WR8(0xE649u, c->a);
    /* 4187  0E FD        ld c,FD */
    c->pc = 0x4187u;
    c->c = 0xFDu;
    /* 4189  CD FE 22     call 22FE */
    c->pc = 0x4189u;
    bb_push16(c, 0x418Cu);
    bb_call(c, 0x22FEu);
    /* 418C  CD 74 0F     call 0F74 */
    c->pc = 0x418Cu;
    bb_push16(c, 0x418Fu);
    bb_call(c, 0x0F74u);
    /* 418F  CD 95 41     call 4195 */
    c->pc = 0x418Fu;
    bb_push16(c, 0x4192u);
    bb_call(c, 0x4195u);
    /* 4192  C3 D7 41     jp 41D7 */
    c->pc = 0x4192u;
    goto L41D7;
    /* 4195  21 30 E7     ld hl,E730 */
    c->pc = 0x4195u;
    bb_set_hl(c, 0xE730u);
    /* 4198  CB 46        bit 0,(hl) */
    c->pc = 0x4198u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 419A  C8           ret z */
    c->pc = 0x419Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 419B  CB FE        set 7,(hl) */
    c->pc = 0x419Bu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 7)));
    /* 419D  AF           xor a,a */
    c->pc = 0x419Du;
    c->a = bb_xor8(c, c->a, c->a);
    /* 419E  DF           rst 18h */
    c->pc = 0x419Eu;
    bb_push16(c, 0x419Fu);
    bb_call(c, 0x18u);
L419F:
    /* 419F  CD 37 15     call 1537 */
    c->pc = 0x419Fu;
    bb_push16(c, 0x41A2u);
    bb_call(c, 0x1537u);
    /* 41A2  CD F5 41     call 41F5 */
    c->pc = 0x41A2u;
    bb_push16(c, 0x41A5u);
    bb_call(c, 0x41F5u);
    /* 41A5  CD D4 46     call 46D4 */
    c->pc = 0x41A5u;
    bb_push16(c, 0x41A8u);
    bb_call(c, 0x46D4u);
    /* 41A8  CD FD 46     call 46FD */
    c->pc = 0x41A8u;
    bb_push16(c, 0x41ABu);
    bb_call(c, 0x46FDu);
    /* 41AB  CD 69 48     call 4869 */
    c->pc = 0x41ABu;
    bb_push16(c, 0x41AEu);
    bb_call(c, 0x4869u);
    /* 41AE  CD 76 4B     call 4B76 */
    c->pc = 0x41AEu;
    bb_push16(c, 0x41B1u);
    bb_call(c, 0x4B76u);
    /* 41B1  CD 08 47     call 4708 */
    c->pc = 0x41B1u;
    bb_push16(c, 0x41B4u);
    bb_call(c, 0x4708u);
    /* 41B4  CD 47 42     call 4247 */
    c->pc = 0x41B4u;
    bb_push16(c, 0x41B7u);
    bb_call(c, 0x4247u);
    /* 41B7  CD 62 4B     call 4B62 */
    c->pc = 0x41B7u;
    bb_push16(c, 0x41BAu);
    bb_call(c, 0x4B62u);
    /* 41BA  CD 0D 45     call 450D */
    c->pc = 0x41BAu;
    bb_push16(c, 0x41BDu);
    bb_call(c, 0x450Du);
    /* 41BD  3E 02        ld a,02 */
    c->pc = 0x41BDu;
    c->a = 0x02u;
    /* 41BF  CD 6C 02     call 026C */
    c->pc = 0x41BFu;
    bb_push16(c, 0x41C2u);
    bb_call(c, 0x026Cu);
    /* 41C2  CD 4E 85     call 854E */
    c->pc = 0x41C2u;
    bb_push16(c, 0x41C5u);
    bb_call(c, 0x854Eu);
    /* 41C5  CD 3E 87     call 873E */
    c->pc = 0x41C5u;
    bb_push16(c, 0x41C8u);
    bb_call(c, 0x873Eu);
    /* 41C8  CD A3 91     call 91A3 */
    c->pc = 0x41C8u;
    bb_push16(c, 0x41CBu);
    bb_call(c, 0x91A3u);
    /* 41CB  CD C7 8C     call 8CC7 */
    c->pc = 0x41CBu;
    bb_push16(c, 0x41CEu);
    bb_call(c, 0x8CC7u);
    /* 41CE  CD 33 92     call 9233 */
    c->pc = 0x41CEu;
    bb_push16(c, 0x41D1u);
    bb_call(c, 0x9233u);
    /* 41D1  CD F1 45     call 45F1 */
    c->pc = 0x41D1u;
    bb_push16(c, 0x41D4u);
    bb_call(c, 0x45F1u);
    /* 41D4  CD 9B 02     call 029B */
    c->pc = 0x41D4u;
    bb_push16(c, 0x41D7u);
    bb_call(c, 0x029Bu);
L41D7:
    /* 41D7  AF           xor a,a */
    c->pc = 0x41D7u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 41D8  DD 77 21     ld (ix+21),a */
    c->pc = 0x41D8u;
    WR8(bb_index16(c->ix, 33), c->a);
    /* 41DB  DD 77 22     ld (ix+22),a */
    c->pc = 0x41DBu;
    WR8(bb_index16(c->ix, 34), c->a);
    /* 41DE  DD 77 24     ld (ix+24),a */
    c->pc = 0x41DEu;
    WR8(bb_index16(c->ix, 36), c->a);
    /* 41E1  11 32 00     ld de,0032 */
    c->pc = 0x41E1u;
    bb_set_de(c, 0x0032u);
    /* 41E4  DD 19        add ix,de */
    c->pc = 0x41E4u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 41E6  C1           pop bc */
    c->pc = 0x41E6u;
    bb_set_bc(c, bb_pop16(c));
    /* 41E7  05           dec b */
    c->pc = 0x41E7u;
    c->b = bb_dec8(c, c->b);
    /* 41E8  C2 18 40     jp nz,4018 */
    c->pc = 0x41E8u;
    if (!(c->f & BB_F_Z)) goto L4018;
    /* 41EB  C9           ret */
    c->pc = 0x41EBu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_41EC(bb_cpu *c)
{
    /* 41EC  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x41ECu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 41EF  32 D6 E5     ld (E5D6),a */
    c->pc = 0x41EFu;
    WR8(0xE5D6u, c->a);
    /* 41F2  C3 B3 2F     jp 2FB3 */
    c->pc = 0x41F2u;
    bb_call(c, 0x2FB3u);
    return;
}


void m_sub_41F5(bb_cpu *c)
{
    /* 41F5  21 60 FC     ld hl,FC60 */
    c->pc = 0x41F5u;
    bb_set_hl(c, 0xFC60u);
    /* 41F8  DD CB 09 46  bit 0,(ix+09) */
    c->pc = 0x41F8u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* 41FC  28 03        jr z,4201 */
    c->pc = 0x41FCu;
    if ((c->f & BB_F_Z)) goto L4201;
    /* 41FE  21 68 FC     ld hl,FC68 */
    c->pc = 0x41FEu;
    bb_set_hl(c, 0xFC68u);
L4201:
    /* 4201  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4201u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4204  77           ld (hl),a */
    c->pc = 0x4204u;
    WR8(bb_get_hl(c), c->a);
    /* 4205  23           inc hl */
    c->pc = 0x4205u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4206  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4206u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4209  77           ld (hl),a */
    c->pc = 0x4209u;
    WR8(bb_get_hl(c), c->a);
    /* 420A  C9           ret */
    c->pc = 0x420Au;
    c->pc = bb_pop16(c);
    return;
}

