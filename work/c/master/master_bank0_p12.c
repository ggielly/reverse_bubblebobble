/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  12
 * FUNCTIONS: 7 (direct 7, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_9F85(bb_cpu *c)
{
    /* 9F85  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x9F85u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 9F88  B7           or a,a */
    c->pc = 0x9F88u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9F89  CA 45 A0     jp z,A045 */
    c->pc = 0x9F89u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xA045u);
        return;
    }
    /* 9F8C  47           ld b,a */
    c->pc = 0x9F8Cu;
    c->b = c->a;
L9F8D:
    /* 9F8D  C5           push bc */
    c->pc = 0x9F8Du;
    bb_push16(c, bb_get_bc(c));
    /* 9F8E  CD 37 15     call 1537 */
    c->pc = 0x9F8Eu;
    bb_push16(c, 0x9F91u);
    bb_call(c, 0x1537u);
    /* 9F91  DD 66 02     ld h,(ix+02) */
    c->pc = 0x9F91u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 9F94  D6 08        sub a,08 */
    c->pc = 0x9F94u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 9F96  67           ld h,a */
    c->pc = 0x9F96u;
    c->h = c->a;
    /* 9F97  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9F97u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9F9A  D6 07        sub a,07 */
    c->pc = 0x9F9Au;
    c->a = bb_sub8(c, c->a, 0x07u, 0u);
    /* 9F9C  CD 4C 17     call 174C */
    c->pc = 0x9F9Cu;
    bb_push16(c, 0x9F9Fu);
    bb_call(c, 0x174Cu);
    /* 9F9F  CA CF 9F     jp z,9FCF */
    c->pc = 0x9F9Fu;
    if ((c->f & BB_F_Z)) goto L9FCF;
    /* 9FA2  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x9FA2u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 9FA5  D6 08        sub a,08 */
    c->pc = 0x9FA5u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 9FA7  67           ld h,a */
    c->pc = 0x9FA7u;
    c->h = c->a;
    /* 9FA8  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9FA8u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9FAB  CD 4C 17     call 174C */
    c->pc = 0x9FABu;
    bb_push16(c, 0x9FAEu);
    bb_call(c, 0x174Cu);
    /* 9FAE  CA CF 9F     jp z,9FCF */
    c->pc = 0x9FAEu;
    if ((c->f & BB_F_Z)) goto L9FCF;
    /* 9FB1  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x9FB1u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 9FB4  D6 07        sub a,07 */
    c->pc = 0x9FB4u;
    c->a = bb_sub8(c, c->a, 0x07u, 0u);
    /* 9FB6  67           ld h,a */
    c->pc = 0x9FB6u;
    c->h = c->a;
    /* 9FB7  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9FB7u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9FBA  D6 08        sub a,08 */
    c->pc = 0x9FBAu;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 9FBC  CD 4C 17     call 174C */
    c->pc = 0x9FBCu;
    bb_push16(c, 0x9FBFu);
    bb_call(c, 0x174Cu);
    /* 9FBF  CA 6B 9F     jp z,9F6B */
    c->pc = 0x9FBFu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x9F6Bu);
        return;
    }
    /* 9FC2  CD 29 15     call 1529 */
    c->pc = 0x9FC2u;
    bb_push16(c, 0x9FC5u);
    bb_call(c, 0x1529u);
    /* 9FC5  35           dec (hl) */
    c->pc = 0x9FC5u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9FC6  23           inc hl */
    c->pc = 0x9FC6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9FC7  23           inc hl */
    c->pc = 0x9FC7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9FC8  35           dec (hl) */
    c->pc = 0x9FC8u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9FC9  C1           pop bc */
    c->pc = 0x9FC9u;
    bb_set_bc(c, bb_pop16(c));
    /* 9FCA  10 C1        djnz 9F8D */
    c->pc = 0x9FCAu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L9F8D;
    /* 9FCC  C3 45 A0     jp A045 */
    c->pc = 0x9FCCu;
    bb_call(c, 0xA045u);
    return;
L9FCF:
    /* 9FCF  C1           pop bc */
    c->pc = 0x9FCFu;
    bb_set_bc(c, bb_pop16(c));
    /* 9FD0  DD 36 07 00  ld (ix+07),00 */
    c->pc = 0x9FD0u;
    WR8(bb_index16(c->ix, 7), 0x00u);
    /* 9FD4  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x9FD4u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 9FD8  CD A3 A0     call A0A3 */
    c->pc = 0x9FD8u;
    bb_push16(c, 0x9FDBu);
    bb_call(c, 0xA0A3u);
    /* 9FDB  C3 45 A0     jp A045 */
    c->pc = 0x9FDBu;
    bb_call(c, 0xA045u);
    return;
}


void m_sub_9FDE(bb_cpu *c)
{
L9F0A:
    /* 9F0A  C1           pop bc */
    c->pc = 0x9F0Au;
    bb_set_bc(c, bb_pop16(c));
    /* 9F0B  DD 36 07 01  ld (ix+07),01 */
    c->pc = 0x9F0Bu;
    WR8(bb_index16(c->ix, 7), 0x01u);
    /* 9F0F  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x9F0Fu;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 9F13  CD A3 A0     call A0A3 */
    c->pc = 0x9F13u;
    bb_push16(c, 0x9F16u);
    bb_call(c, 0xA0A3u);
    /* 9F16  C3 45 A0     jp A045 */
    c->pc = 0x9F16u;
    bb_call(c, 0xA045u);
    return;
    /* 9FDE  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x9FDEu;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 9FE1  B7           or a,a */
    c->pc = 0x9FE1u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9FE2  CA 45 A0     jp z,A045 */
    c->pc = 0x9FE2u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xA045u);
        return;
    }
    /* 9FE5  47           ld b,a */
    c->pc = 0x9FE5u;
    c->b = c->a;
L9FE6:
    /* 9FE6  C5           push bc */
    c->pc = 0x9FE6u;
    bb_push16(c, bb_get_bc(c));
    /* 9FE7  CD 37 15     call 1537 */
    c->pc = 0x9FE7u;
    bb_push16(c, 0x9FEAu);
    bb_call(c, 0x1537u);
    /* 9FEA  DD 66 02     ld h,(ix+02) */
    c->pc = 0x9FEAu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 9FED  C6 08        add a,08 */
    c->pc = 0x9FEDu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9FEF  67           ld h,a */
    c->pc = 0x9FEFu;
    c->h = c->a;
    /* 9FF0  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9FF0u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9FF3  D6 07        sub a,07 */
    c->pc = 0x9FF3u;
    c->a = bb_sub8(c, c->a, 0x07u, 0u);
    /* 9FF5  CD 4C 17     call 174C */
    c->pc = 0x9FF5u;
    bb_push16(c, 0x9FF8u);
    bb_call(c, 0x174Cu);
    /* 9FF8  CA 28 A0     jp z,A028 */
    c->pc = 0x9FF8u;
    if ((c->f & BB_F_Z)) goto LA028;
    /* 9FFB  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x9FFBu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 9FFE  C6 08        add a,08 */
    c->pc = 0x9FFEu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* A000  67           ld h,a */
    c->pc = 0xA000u;
    c->h = c->a;
    /* A001  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xA001u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* A004  CD 4C 17     call 174C */
    c->pc = 0xA004u;
    bb_push16(c, 0xA007u);
    bb_call(c, 0x174Cu);
    /* A007  CA 28 A0     jp z,A028 */
    c->pc = 0xA007u;
    if ((c->f & BB_F_Z)) goto LA028;
    /* A00A  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xA00Au;
    c->a = RD8(bb_index16(c->ix, 2));
    /* A00D  C6 07        add a,07 */
    c->pc = 0xA00Du;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* A00F  67           ld h,a */
    c->pc = 0xA00Fu;
    c->h = c->a;
    /* A010  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xA010u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* A013  D6 08        sub a,08 */
    c->pc = 0xA013u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* A015  CD 4C 17     call 174C */
    c->pc = 0xA015u;
    bb_push16(c, 0xA018u);
    bb_call(c, 0x174Cu);
    /* A018  CA 0A 9F     jp z,9F0A */
    c->pc = 0xA018u;
    if ((c->f & BB_F_Z)) goto L9F0A;
    /* A01B  CD 29 15     call 1529 */
    c->pc = 0xA01Bu;
    bb_push16(c, 0xA01Eu);
    bb_call(c, 0x1529u);
    /* A01E  35           dec (hl) */
    c->pc = 0xA01Eu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* A01F  23           inc hl */
    c->pc = 0xA01Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A020  23           inc hl */
    c->pc = 0xA020u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A021  34           inc (hl) */
    c->pc = 0xA021u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* A022  C1           pop bc */
    c->pc = 0xA022u;
    bb_set_bc(c, bb_pop16(c));
    /* A023  10 C1        djnz 9FE6 */
    c->pc = 0xA023u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L9FE6;
    /* A025  C3 45 A0     jp A045 */
    c->pc = 0xA025u;
    bb_call(c, 0xA045u);
    return;
LA028:
    /* A028  C1           pop bc */
    c->pc = 0xA028u;
    bb_set_bc(c, bb_pop16(c));
    /* A029  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0xA029u;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* A02D  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0xA02Du;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* A031  CD A3 A0     call A0A3 */
    c->pc = 0xA031u;
    bb_push16(c, 0xA034u);
    bb_call(c, 0xA0A3u);
    /* A034  C3 45 A0     jp A045 */
    c->pc = 0xA034u;
    bb_call(c, 0xA045u);
    return;
}


void m_sub_A037(bb_cpu *c)
{
    /* A037  CD 37 15     call 1537 */
    c->pc = 0xA037u;
    bb_push16(c, 0xA03Au);
    bb_call(c, 0x1537u);
    /* A03A  CD DF 8E     call 8EDF */
    c->pc = 0xA03Au;
    bb_push16(c, 0xA03Du);
    bb_call(c, 0x8EDFu);
    /* A03D  20 06        jr nz,A045 */
    c->pc = 0xA03Du;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0xA045u);
        return;
    }
    /* A03F  DD 7E 08     ld a,(ix+08) */
    c->pc = 0xA03Fu;
    c->a = RD8(bb_index16(c->ix, 8));
    /* A042  DD 77 07     ld (ix+07),a */
    c->pc = 0xA042u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xA037u, "control falls off the recovered function");
    return;
}


void m_sub_A09C(bb_cpu *c)
{
    /* A09C  43           ld b,e */
    c->pc = 0xA09Cu;
    c->b = c->e;
    /* A09D  ED BE        nop */
    c->pc = 0xA09Du;
    (void)0;
    /* A09F  C2 4B 9E     jp nz,9E4B */
    c->pc = 0xA09Fu;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x9E4Bu);
        return;
    }
}


void m_sub_A0A3(bb_cpu *c)
{
    /* A0A3  DD 34 14     inc (ix+14) */
    c->pc = 0xA0A3u;
    WR8(bb_index16(c->ix, 20), bb_inc8(c, RD8(bb_index16(c->ix, 20))));
    /* A0A6  DD 7E 14     ld a,(ix+14) */
    c->pc = 0xA0A6u;
    c->a = RD8(bb_index16(c->ix, 20));
    /* A0A9  FE 01        cp a,01 */
    c->pc = 0xA0A9u;
    bb_cp8(c, c->a, 0x01u);
    /* A0AB  20 0D        jr nz,A0BA */
    c->pc = 0xA0ABu;
    if (!(c->f & BB_F_Z)) goto LA0BA;
    /* A0AD  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xA0ADu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* A0B0  DD 77 10     ld (ix+10),a */
    c->pc = 0xA0B0u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* A0B3  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xA0B3u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* A0B6  DD 77 0F     ld (ix+0F),a */
    c->pc = 0xA0B6u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* A0B9  C9           ret */
    c->pc = 0xA0B9u;
    c->pc = bb_pop16(c);
    return;
LA0BA:
    /* A0BA  FE 03        cp a,03 */
    c->pc = 0xA0BAu;
    bb_cp8(c, c->a, 0x03u);
    /* A0BC  C0           ret nz */
    c->pc = 0xA0BCu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A0BD  DD 36 14 00  ld (ix+14),00 */
    c->pc = 0xA0BDu;
    WR8(bb_index16(c->ix, 20), 0x00u);
    /* A0C1  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xA0C1u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* A0C4  DD 46 10     ld b,(ix+10) */
    c->pc = 0xA0C4u;
    c->b = RD8(bb_index16(c->ix, 16));
    /* A0C7  B8           cp a,b */
    c->pc = 0xA0C7u;
    bb_cp8(c, c->a, c->b);
    /* A0C8  DD 36 10 00  ld (ix+10),00 */
    c->pc = 0xA0C8u;
    WR8(bb_index16(c->ix, 16), 0x00u);
    /* A0CC  C0           ret nz */
    c->pc = 0xA0CCu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A0CD  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xA0CDu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* A0D0  DD 46 0F     ld b,(ix+0F) */
    c->pc = 0xA0D0u;
    c->b = RD8(bb_index16(c->ix, 15));
    /* A0D3  B8           cp a,b */
    c->pc = 0xA0D3u;
    bb_cp8(c, c->a, c->b);
    /* A0D4  DD 36 0F 00  ld (ix+0F),00 */
    c->pc = 0xA0D4u;
    WR8(bb_index16(c->ix, 15), 0x00u);
    /* A0D8  C0           ret nz */
    c->pc = 0xA0D8u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A0D9  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xA0D9u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* A0DC  FE 01        cp a,01 */
    c->pc = 0xA0DCu;
    bb_cp8(c, c->a, 0x01u);
    /* A0DE  28 07        jr z,A0E7 */
    c->pc = 0xA0DEu;
    if ((c->f & BB_F_Z)) goto LA0E7;
    /* A0E0  FE 04        cp a,04 */
    c->pc = 0xA0E0u;
    bb_cp8(c, c->a, 0x04u);
    /* A0E2  28 0B        jr z,A0EF */
    c->pc = 0xA0E2u;
    if ((c->f & BB_F_Z)) goto LA0EF;
    /* A0E4  3C           inc a */
    c->pc = 0xA0E4u;
    c->a = bb_inc8(c, c->a);
    /* A0E5  18 0D        jr A0F4 */
    c->pc = 0xA0E5u;
    goto LA0F4;
LA0E7:
    /* A0E7  3C           inc a */
    c->pc = 0xA0E7u;
    c->a = bb_inc8(c, c->a);
    /* A0E8  3C           inc a */
    c->pc = 0xA0E8u;
    c->a = bb_inc8(c, c->a);
    /* A0E9  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0xA0E9u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* A0ED  18 05        jr A0F4 */
    c->pc = 0xA0EDu;
    goto LA0F4;
LA0EF:
    /* A0EF  AF           xor a,a */
    c->pc = 0xA0EFu;
    c->a = bb_xor8(c, c->a, c->a);
    /* A0F0  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0xA0F0u;
    WR8(bb_index16(c->ix, 8), 0x01u);
LA0F4:
    /* A0F4  DD 77 07     ld (ix+07),a */
    c->pc = 0xA0F4u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* A0F7  CD 41 92     call 9241 */
    c->pc = 0xA0F7u;
    bb_push16(c, 0xA0FAu);
    bb_call(c, 0x9241u);
    /* A0FA  C9           ret */
    c->pc = 0xA0FAu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_A108(bb_cpu *c)
{
    /* A108  21 C2 F1     ld hl,F1C2 */
    c->pc = 0xA108u;
    bb_set_hl(c, 0xF1C2u);
    /* A10B  01 25 00     ld bc,0025 */
    c->pc = 0xA10Bu;
    bb_set_bc(c, 0x0025u);
    /* A10E  CD 50 0D     call 0D50 */
    c->pc = 0xA10Eu;
    bb_push16(c, 0xA111u);
    bb_call(c, 0x0D50u);
    /* A111  DD 21 C2 F1  ld ix,F1C2 */
    c->pc = 0xA111u;
    c->ix = 0xF1C2u;
    /* A115  AF           xor a,a */
    c->pc = 0xA115u;
    c->a = bb_xor8(c, c->a, c->a);
    /* A116  11 0A 00     ld de,000A */
    c->pc = 0xA116u;
    bb_set_de(c, 0x000Au);
LA119:
    /* A119  F5           push af */
    c->pc = 0xA119u;
    bb_push16(c, bb_get_af(c));
    /* A11A  DD 77 09     ld (ix+09),a */
    c->pc = 0xA11Au;
    WR8(bb_index16(c->ix, 9), c->a);
    /* A11D  87           add a,a */
    c->pc = 0xA11Du;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A11E  87           add a,a */
    c->pc = 0xA11Eu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A11F  21 A5 E2     ld hl,E2A5 */
    c->pc = 0xA11Fu;
    bb_set_hl(c, 0xE2A5u);
    /* A122  CD 89 0D     call 0D89 */
    c->pc = 0xA122u;
    bb_push16(c, 0xA125u);
    bb_call(c, 0x0D89u);
    /* A125  DD 75 03     ld (ix+03),l */
    c->pc = 0xA125u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* A128  DD 74 04     ld (ix+04),h */
    c->pc = 0xA128u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* A12B  23           inc hl */
    c->pc = 0xA12Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A12C  7A           ld a,d */
    c->pc = 0xA12Cu;
    c->a = c->d;
    /* A12D  CD 6C 0D     call 0D6C */
    c->pc = 0xA12Du;
    bb_push16(c, 0xA130u);
    bb_call(c, 0x0D6Cu);
    /* A130  B3           or a,e */
    c->pc = 0xA130u;
    c->a = bb_or8(c, c->a, c->e);
    /* A131  77           ld (hl),a */
    c->pc = 0xA131u;
    WR8(bb_get_hl(c), c->a);
    /* A132  DD 77 0A     ld (ix+0A),a */
    c->pc = 0xA132u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* A135  14           inc d */
    c->pc = 0xA135u;
    c->d = bb_inc8(c, c->d);
    /* A136  7A           ld a,d */
    c->pc = 0xA136u;
    c->a = c->d;
    /* A137  FE 04        cp a,04 */
    c->pc = 0xA137u;
    bb_cp8(c, c->a, 0x04u);
    /* A139  20 03        jr nz,A13E */
    c->pc = 0xA139u;
    if (!(c->f & BB_F_Z)) goto LA13E;
    /* A13B  16 00        ld d,00 */
    c->pc = 0xA13Bu;
    c->d = 0x00u;
    /* A13D  1C           inc e */
    c->pc = 0xA13Du;
    c->e = bb_inc8(c, c->e);
LA13E:
    /* A13E  23           inc hl */
    c->pc = 0xA13Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A13F  23           inc hl */
    c->pc = 0xA13Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A140  36 13        ld (hl),13 */
    c->pc = 0xA140u;
    WR8(bb_get_hl(c), 0x13u);
    /* A142  EB           ex de,hl */
    c->pc = 0xA142u;
    bb_ex_de_hl(c);
    /* A143  11 12 00     ld de,0012 */
    c->pc = 0xA143u;
    bb_set_de(c, 0x0012u);
    /* A146  DD 19        add ix,de */
    c->pc = 0xA146u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* A148  EB           ex de,hl */
    c->pc = 0xA148u;
    bb_ex_de_hl(c);
    /* A149  F1           pop af */
    c->pc = 0xA149u;
    bb_set_af(c, bb_pop16(c));
    /* A14A  3C           inc a */
    c->pc = 0xA14Au;
    c->a = bb_inc8(c, c->a);
    /* A14B  FE 02        cp a,02 */
    c->pc = 0xA14Bu;
    bb_cp8(c, c->a, 0x02u);
    /* A14D  20 CA        jr nz,A119 */
    c->pc = 0xA14Du;
    if (!(c->f & BB_F_Z)) goto LA119;
    /* A14F  C9           ret */
    c->pc = 0xA14Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_A121(bb_cpu *c)
{
    /* A121  E2 CD 89     jp po,89CD */
    c->pc = 0xA121u;
    if (!(c->f & BB_F_PV)) {
        bb_call(c, 0x89CDu);
        return;
    }
    /* A124  0D           dec c */
    c->pc = 0xA124u;
    c->c = bb_dec8(c, c->c);
    /* A125  DD 75 03     ld (ix+03),l */
    c->pc = 0xA125u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* A128  DD 74 04     ld (ix+04),h */
    c->pc = 0xA128u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* A12B  23           inc hl */
    c->pc = 0xA12Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A12C  7A           ld a,d */
    c->pc = 0xA12Cu;
    c->a = c->d;
    /* A12D  CD 6C 0D     call 0D6C */
    c->pc = 0xA12Du;
    bb_push16(c, 0xA130u);
    bb_call(c, 0x0D6Cu);
    /* A130  B3           or a,e */
    c->pc = 0xA130u;
    c->a = bb_or8(c, c->a, c->e);
    /* A131  77           ld (hl),a */
    c->pc = 0xA131u;
    WR8(bb_get_hl(c), c->a);
    /* A132  DD 77 0A     ld (ix+0A),a */
    c->pc = 0xA132u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* A135  14           inc d */
    c->pc = 0xA135u;
    c->d = bb_inc8(c, c->d);
    /* A136  7A           ld a,d */
    c->pc = 0xA136u;
    c->a = c->d;
    /* A137  FE 04        cp a,04 */
    c->pc = 0xA137u;
    bb_cp8(c, c->a, 0x04u);
    /* A139  20 03        jr nz,A13E */
    c->pc = 0xA139u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0xA13Eu);
        return;
    }
}

