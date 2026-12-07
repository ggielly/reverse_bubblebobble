/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  22
 * FUNCTIONS: 7 (direct 7, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_45F1(bb_cpu *c)
{
    /* 45F1  21 78 F6     ld hl,F678 */
    c->pc = 0x45F1u;
    bb_set_hl(c, 0xF678u);
    /* 45F4  DD CB 09 46  bit 0,(ix+09) */
    c->pc = 0x45F4u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* 45F8  28 03        jr z,45FD */
    c->pc = 0x45F8u;
    if ((c->f & BB_F_Z)) goto L45FD;
    /* 45FA  21 7A F6     ld hl,F67A */
    c->pc = 0x45FAu;
    bb_set_hl(c, 0xF67Au);
L45FD:
    /* 45FD  7E           ld a,(hl) */
    c->pc = 0x45FDu;
    c->a = RD8(bb_get_hl(c));
    /* 45FE  FE 01        cp a,01 */
    c->pc = 0x45FEu;
    bb_cp8(c, c->a, 0x01u);
    /* 4600  20 72        jr nz,4674 */
    c->pc = 0x4600u;
    if (!(c->f & BB_F_Z)) goto L4674;
    /* 4602  36 00        ld (hl),00 */
    c->pc = 0x4602u;
    WR8(bb_get_hl(c), 0x00u);
    /* 4604  2B           dec hl */
    c->pc = 0x4604u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 4605  7E           ld a,(hl) */
    c->pc = 0x4605u;
    c->a = RD8(bb_get_hl(c));
    /* 4606  36 00        ld (hl),00 */
    c->pc = 0x4606u;
    WR8(bb_get_hl(c), 0x00u);
    /* 4608  FE 02        cp a,02 */
    c->pc = 0x4608u;
    bb_cp8(c, c->a, 0x02u);
    /* 460A  D8           ret c */
    c->pc = 0x460Au;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 460B  DD 36 27 01  ld (ix+27),01 */
    c->pc = 0x460Bu;
    WR8(bb_index16(c->ix, 39), 0x01u);
    /* 460F  3D           dec a */
    c->pc = 0x460Fu;
    c->a = bb_dec8(c, c->a);
    /* 4610  3D           dec a */
    c->pc = 0x4610u;
    c->a = bb_dec8(c, c->a);
    /* 4611  FE 07        cp a,07 */
    c->pc = 0x4611u;
    bb_cp8(c, c->a, 0x07u);
    /* 4613  38 02        jr c,4617 */
    c->pc = 0x4613u;
    if ((c->f & BB_F_C)) goto L4617;
    /* 4615  3E 06        ld a,06 */
    c->pc = 0x4615u;
    c->a = 0x06u;
L4617:
    /* 4617  F5           push af */
    c->pc = 0x4617u;
    bb_push16(c, bb_get_af(c));
    /* 4618  F5           push af */
    c->pc = 0x4618u;
    bb_push16(c, bb_get_af(c));
    /* 4619  21 AA 46     ld hl,46AA */
    c->pc = 0x4619u;
    bb_set_hl(c, 0x46AAu);
    /* 461C  CD A7 0D     call 0DA7 */
    c->pc = 0x461Cu;
    bb_push16(c, 0x461Fu);
    bb_call(c, 0x0DA7u);
    /* 461F  CD EC 41     call 41EC */
    c->pc = 0x461Fu;
    bb_push16(c, 0x4622u);
    bb_call(c, 0x41ECu);
    /* 4622  F1           pop af */
    c->pc = 0x4622u;
    bb_set_af(c, bb_pop16(c));
    /* 4623  21 B8 46     ld hl,46B8 */
    c->pc = 0x4623u;
    bb_set_hl(c, 0x46B8u);
    /* 4626  CD 89 0D     call 0D89 */
    c->pc = 0x4626u;
    bb_push16(c, 0x4629u);
    bb_call(c, 0x0D89u);
    /* 4629  4E           ld c,(hl) */
    c->pc = 0x4629u;
    c->c = RD8(bb_get_hl(c));
    /* 462A  CD 50 13     call 1350 */
    c->pc = 0x462Au;
    bb_push16(c, 0x462Du);
    bb_call(c, 0x1350u);
    /* 462D  CD 29 15     call 1529 */
    c->pc = 0x462Du;
    bb_push16(c, 0x4630u);
    bb_call(c, 0x1529u);
    /* 4630  23           inc hl */
    c->pc = 0x4630u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4631  23           inc hl */
    c->pc = 0x4631u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4632  23           inc hl */
    c->pc = 0x4632u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4633  23           inc hl */
    c->pc = 0x4633u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4634  E5           push hl */
    c->pc = 0x4634u;
    bb_push16(c, bb_get_hl(c));
    /* 4635  16 01        ld d,01 */
    c->pc = 0x4635u;
    c->d = 0x01u;
    /* 4637  DD 5E 07     ld e,(ix+07) */
    c->pc = 0x4637u;
    c->e = RD8(bb_index16(c->ix, 7));
    /* 463A  06 03        ld b,03 */
    c->pc = 0x463Au;
    c->b = 0x03u;
    /* 463C  CD A5 18     call 18A5 */
    c->pc = 0x463Cu;
    bb_push16(c, 0x463Fu);
    bb_call(c, 0x18A5u);
    /* 463F  E1           pop hl */
    c->pc = 0x463Fu;
    bb_set_hl(c, bb_pop16(c));
    /* 4640  06 03        ld b,03 */
    c->pc = 0x4640u;
    c->b = 0x03u;
    /* 4642  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x4642u;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 4645  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4645u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4648  D6 10        sub a,10 */
    c->pc = 0x4648u;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
L464A:
    /* 464A  73           ld (hl),e */
    c->pc = 0x464Au;
    WR8(bb_get_hl(c), c->e);
    /* 464B  23           inc hl */
    c->pc = 0x464Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 464C  23           inc hl */
    c->pc = 0x464Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 464D  77           ld (hl),a */
    c->pc = 0x464Du;
    WR8(bb_get_hl(c), c->a);
    /* 464E  23           inc hl */
    c->pc = 0x464Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 464F  36 15        ld (hl),15 */
    c->pc = 0x464Fu;
    WR8(bb_get_hl(c), 0x15u);
    /* 4651  23           inc hl */
    c->pc = 0x4651u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4652  C6 10        add a,10 */
    c->pc = 0x4652u;
    c->a = bb_add8(c, c->a, 0x10u, 0u);
    /* 4654  10 F4        djnz 464A */
    c->pc = 0x4654u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L464A;
    /* 4656  F1           pop af */
    c->pc = 0x4656u;
    bb_set_af(c, bb_pop16(c));
    /* 4657  6F           ld l,a */
    c->pc = 0x4657u;
    c->l = c->a;
    /* 4658  87           add a,a */
    c->pc = 0x4658u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 4659  85           add a,l */
    c->pc = 0x4659u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 465A  21 BF 46     ld hl,46BF */
    c->pc = 0x465Au;
    bb_set_hl(c, 0x46BFu);
    /* 465D  CD 89 0D     call 0D89 */
    c->pc = 0x465Du;
    bb_push16(c, 0x4660u);
    bb_call(c, 0x0D89u);
    /* 4660  06 03        ld b,03 */
    c->pc = 0x4660u;
    c->b = 0x03u;
    /* 4662  DD 5E 07     ld e,(ix+07) */
    c->pc = 0x4662u;
    c->e = RD8(bb_index16(c->ix, 7));
    /* 4665  16 01        ld d,01 */
    c->pc = 0x4665u;
    c->d = 0x01u;
    /* 4667  0E 1E        ld c,1E */
    c->pc = 0x4667u;
    c->c = 0x1Eu;
    /* 4669  DD CB 09 46  bit 0,(ix+09) */
    c->pc = 0x4669u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* 466D  28 02        jr z,4671 */
    c->pc = 0x466Du;
    if ((c->f & BB_F_Z)) goto L4671;
    /* 466F  0E 22        ld c,22 */
    c->pc = 0x466Fu;
    c->c = 0x22u;
L4671:
    /* 4671  CD C2 14     call 14C2 */
    c->pc = 0x4671u;
    bb_push16(c, 0x4674u);
    bb_call(c, 0x14C2u);
L4674:
    /* 4674  DD 7E 27     ld a,(ix+27) */
    c->pc = 0x4674u;
    c->a = RD8(bb_index16(c->ix, 39));
    /* 4677  A7           and a,a */
    c->pc = 0x4677u;
    c->a = bb_and8(c, c->a, c->a);
    /* 4678  C8           ret z */
    c->pc = 0x4678u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4679  DD 34 27     inc (ix+27) */
    c->pc = 0x4679u;
    WR8(bb_index16(c->ix, 39), bb_inc8(c, RD8(bb_index16(c->ix, 39))));
    /* 467C  DD 7E 27     ld a,(ix+27) */
    c->pc = 0x467Cu;
    c->a = RD8(bb_index16(c->ix, 39));
    /* 467F  FE 5A        cp a,5A */
    c->pc = 0x467Fu;
    bb_cp8(c, c->a, 0x5Au);
    /* 4681  30 12        jr nc,4695 */
    c->pc = 0x4681u;
    if (!(c->f & BB_F_C)) goto L4695;
    /* 4683  CD 29 15     call 1529 */
    c->pc = 0x4683u;
    bb_push16(c, 0x4686u);
    bb_call(c, 0x1529u);
    /* 4686  23           inc hl */
    c->pc = 0x4686u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4687  23           inc hl */
    c->pc = 0x4687u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4688  23           inc hl */
    c->pc = 0x4688u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4689  23           inc hl */
    c->pc = 0x4689u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 468A  06 03        ld b,03 */
    c->pc = 0x468Au;
    c->b = 0x03u;
L468C:
    /* 468C  34           inc (hl) */
    c->pc = 0x468Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 468D  34           inc (hl) */
    c->pc = 0x468Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 468E  23           inc hl */
    c->pc = 0x468Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 468F  23           inc hl */
    c->pc = 0x468Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4690  23           inc hl */
    c->pc = 0x4690u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4691  23           inc hl */
    c->pc = 0x4691u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4692  10 F8        djnz 468C */
    c->pc = 0x4692u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L468C;
    /* 4694  C9           ret */
    c->pc = 0x4694u;
    c->pc = bb_pop16(c);
    return;
L4695:
    /* 4695  CD 29 15     call 1529 */
    c->pc = 0x4695u;
    bb_push16(c, 0x4698u);
    bb_call(c, 0x1529u);
    /* 4698  23           inc hl */
    c->pc = 0x4698u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4699  23           inc hl */
    c->pc = 0x4699u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 469A  23           inc hl */
    c->pc = 0x469Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 469B  23           inc hl */
    c->pc = 0x469Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 469C  01 0C 00     ld bc,000C */
    c->pc = 0x469Cu;
    bb_set_bc(c, 0x000Cu);
    /* 469F  CD 50 0D     call 0D50 */
    c->pc = 0x469Fu;
    bb_push16(c, 0x46A2u);
    bb_call(c, 0x0D50u);
    /* 46A2  DD 36 27 00  ld (ix+27),00 */
    c->pc = 0x46A2u;
    WR8(bb_index16(c->ix, 39), 0x00u);
    /* 46A6  CD B1 24     call 24B1 */
    c->pc = 0x46A6u;
    bb_push16(c, 0x46A9u);
    bb_call(c, 0x24B1u);
    /* 46A9  C9           ret */
    c->pc = 0x46A9u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_4621(bb_cpu *c)
{
    /* 4621  41           ld b,c */
    c->pc = 0x4621u;
    c->b = c->c;
    /* 4622  F1           pop af */
    c->pc = 0x4622u;
    bb_set_af(c, bb_pop16(c));
    /* 4623  21 B8 46     ld hl,46B8 */
    c->pc = 0x4623u;
    bb_set_hl(c, 0x46B8u);
    /* 4626  CD 89 0D     call 0D89 */
    c->pc = 0x4626u;
    bb_push16(c, 0x4629u);
    bb_call(c, 0x0D89u);
    /* 4629  4E           ld c,(hl) */
    c->pc = 0x4629u;
    c->c = RD8(bb_get_hl(c));
    /* 462A  CD 50 13     call 1350 */
    c->pc = 0x462Au;
    bb_push16(c, 0x462Du);
    bb_call(c, 0x1350u);
    /* 462D  CD 29 15     call 1529 */
    c->pc = 0x462Du;
    bb_push16(c, 0x4630u);
    bb_call(c, 0x1529u);
    /* 4630  23           inc hl */
    c->pc = 0x4630u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4631  23           inc hl */
    c->pc = 0x4631u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4632  23           inc hl */
    c->pc = 0x4632u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4633  23           inc hl */
    c->pc = 0x4633u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4634  E5           push hl */
    c->pc = 0x4634u;
    bb_push16(c, bb_get_hl(c));
    /* 4635  16 01        ld d,01 */
    c->pc = 0x4635u;
    c->d = 0x01u;
    /* 4637  DD 5E 07     ld e,(ix+07) */
    c->pc = 0x4637u;
    c->e = RD8(bb_index16(c->ix, 7));
    /* 463A  06 03        ld b,03 */
    c->pc = 0x463Au;
    c->b = 0x03u;
    /* 463C  CD A5 18     call 18A5 */
    c->pc = 0x463Cu;
    bb_push16(c, 0x463Fu);
    bb_call(c, 0x18A5u);
    /* 463F  E1           pop hl */
    c->pc = 0x463Fu;
    bb_set_hl(c, bb_pop16(c));
    /* 4640  06 03        ld b,03 */
    c->pc = 0x4640u;
    c->b = 0x03u;
    /* 4642  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x4642u;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 4645  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4645u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4648  D6 10        sub a,10 */
    c->pc = 0x4648u;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x4621u, "control falls off the recovered function");
    return;
}


void m_sub_46D4(bb_cpu *c)
{
L46D4:
    /* 46D4  3E 16        ld a,16 */
    c->pc = 0x46D4u;
    c->a = 0x16u;
    /* 46D6  DD CB 13 46  bit 0,(ix+13) */
    c->pc = 0x46D6u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 19)), (uint8_t)(bb_index16(c->ix, 19) >> 8));
    /* 46DA  20 03        jr nz,46DF */
    c->pc = 0x46DAu;
    if (!(c->f & BB_F_Z)) goto L46DF;
    /* 46DC  DD 7E 30     ld a,(ix+30) */
    c->pc = 0x46DCu;
    c->a = RD8(bb_index16(c->ix, 48));
L46DF:
    /* 46DF  21 CE 11     ld hl,11CE */
    c->pc = 0x46DFu;
    bb_set_hl(c, 0x11CEu);
    /* 46E2  CD A7 0D     call 0DA7 */
    c->pc = 0x46E2u;
    bb_push16(c, 0x46E5u);
    bb_call(c, 0x0DA7u);
    /* 46E5  DD 7E 1F     ld a,(ix+1F) */
    c->pc = 0x46E5u;
    c->a = RD8(bb_index16(c->ix, 31));
    /* 46E8  CD 84 0D     call 0D84 */
    c->pc = 0x46E8u;
    bb_push16(c, 0x46EBu);
    bb_call(c, 0x0D84u);
    /* 46EB  1A           ld a,(de) */
    c->pc = 0x46EBu;
    c->a = RD8(bb_get_de(c));
    /* 46EC  B7           or a,a */
    c->pc = 0x46ECu;
    c->a = bb_or8(c, c->a, c->a);
    /* 46ED  F2 F6 46     jp p,46F6 */
    c->pc = 0x46EDu;
    if (!(c->f & BB_F_S)) goto L46F6;
    /* 46F0  DD 36 1F 00  ld (ix+1F),00 */
    c->pc = 0x46F0u;
    WR8(bb_index16(c->ix, 31), 0x00u);
    /* 46F4  18 DE        jr 46D4 */
    c->pc = 0x46F4u;
    goto L46D4;
L46F6:
    /* 46F6  DD 77 20     ld (ix+20),a */
    c->pc = 0x46F6u;
    WR8(bb_index16(c->ix, 32), c->a);
    /* 46F9  DD 34 1F     inc (ix+1F) */
    c->pc = 0x46F9u;
    WR8(bb_index16(c->ix, 31), bb_inc8(c, RD8(bb_index16(c->ix, 31))));
    /* 46FC  C9           ret */
    c->pc = 0x46FCu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_46FD(bb_cpu *c)
{
L0D14:
    /* 0D14  3A 7A E3     ld a,(E37A) */
    c->pc = 0x0D14u;
    c->a = RD8(0xE37Au);
    /* 0D17  A7           and a,a */
    c->pc = 0x0D17u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0D18  20 10        jr nz,0D2A */
    c->pc = 0x0D18u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0D2Au);
        return;
    }
    /* 46FD  DD 7E 25     ld a,(ix+25) */
    c->pc = 0x46FDu;
    c->a = RD8(bb_index16(c->ix, 37));
    /* 4700  A7           and a,a */
    c->pc = 0x4700u;
    c->a = bb_and8(c, c->a, c->a);
    /* 4701  C8           ret z */
    c->pc = 0x4701u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4702  DD 35 25     dec (ix+25) */
    c->pc = 0x4702u;
    WR8(bb_index16(c->ix, 37), bb_dec8(c, RD8(bb_index16(c->ix, 37))));
    /* 4705  C3 14 0D     jp 0D14 */
    c->pc = 0x4705u;
    goto L0D14;
}


void m_sub_4708(bb_cpu *c)
{
    /* 4708  DD 7E 22     ld a,(ix+22) */
    c->pc = 0x4708u;
    c->a = RD8(bb_index16(c->ix, 34));
    /* 470B  A7           and a,a */
    c->pc = 0x470Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 470C  C8           ret z */
    c->pc = 0x470Cu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 470D  F5           push af */
    c->pc = 0x470Du;
    bb_push16(c, bb_get_af(c));
    /* 470E  3E 30        ld a,30 */
    c->pc = 0x470Eu;
    c->a = 0x30u;
    /* 4710  CD FE 44     call 44FE */
    c->pc = 0x4710u;
    bb_push16(c, 0x4713u);
    bb_call(c, 0x44FEu);
    /* 4713  F1           pop af */
    c->pc = 0x4713u;
    bb_set_af(c, bb_pop16(c));
    /* 4714  FA 35 47     jp m,4735 */
    c->pc = 0x4714u;
    if ((c->f & BB_F_S)) goto L4735;
    /* 4717  DD 7E 22     ld a,(ix+22) */
    c->pc = 0x4717u;
    c->a = RD8(bb_index16(c->ix, 34));
    /* 471A  B7           or a,a */
    c->pc = 0x471Au;
    c->a = bb_or8(c, c->a, c->a);
    /* 471B  C8           ret z */
    c->pc = 0x471Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 471C  47           ld b,a */
    c->pc = 0x471Cu;
    c->b = c->a;
L471D:
    /* 471D  C5           push bc */
    c->pc = 0x471Du;
    bb_push16(c, bb_get_bc(c));
    /* 471E  CD 37 15     call 1537 */
    c->pc = 0x471Eu;
    bb_push16(c, 0x4721u);
    bb_call(c, 0x1537u);
    /* 4721  CD 76 16     call 1676 */
    c->pc = 0x4721u;
    bb_push16(c, 0x4724u);
    bb_call(c, 0x1676u);
    /* 4724  20 2F        jr nz,4755 */
    c->pc = 0x4724u;
    if (!(c->f & BB_F_Z)) goto L4755;
    /* 4726  CD E9 15     call 15E9 */
    c->pc = 0x4726u;
    bb_push16(c, 0x4729u);
    bb_call(c, 0x15E9u);
    /* 4729  28 2E        jr z,4759 */
    c->pc = 0x4729u;
    if ((c->f & BB_F_Z)) goto L4759;
    /* 472B  CD 29 15     call 1529 */
    c->pc = 0x472Bu;
    bb_push16(c, 0x472Eu);
    bb_call(c, 0x1529u);
    /* 472E  23           inc hl */
    c->pc = 0x472Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 472F  23           inc hl */
    c->pc = 0x472Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4730  34           inc (hl) */
    c->pc = 0x4730u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 4731  C1           pop bc */
    c->pc = 0x4731u;
    bb_set_bc(c, bb_pop16(c));
    /* 4732  10 E9        djnz 471D */
    c->pc = 0x4732u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L471D;
    /* 4734  C9           ret */
    c->pc = 0x4734u;
    c->pc = bb_pop16(c);
    return;
L4735:
    /* 4735  DD 7E 22     ld a,(ix+22) */
    c->pc = 0x4735u;
    c->a = RD8(bb_index16(c->ix, 34));
    /* 4738  B7           or a,a */
    c->pc = 0x4738u;
    c->a = bb_or8(c, c->a, c->a);
    /* 4739  C8           ret z */
    c->pc = 0x4739u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 473A  ED 44        neg */
    c->pc = 0x473Au;
    bb_neg(c);
    /* 473C  47           ld b,a */
    c->pc = 0x473Cu;
    c->b = c->a;
L473D:
    /* 473D  C5           push bc */
    c->pc = 0x473Du;
    bb_push16(c, bb_get_bc(c));
    /* 473E  CD 37 15     call 1537 */
    c->pc = 0x473Eu;
    bb_push16(c, 0x4741u);
    bb_call(c, 0x1537u);
    /* 4741  CD 76 16     call 1676 */
    c->pc = 0x4741u;
    bb_push16(c, 0x4744u);
    bb_call(c, 0x1676u);
    /* 4744  20 0F        jr nz,4755 */
    c->pc = 0x4744u;
    if (!(c->f & BB_F_Z)) goto L4755;
    /* 4746  CD 04 16     call 1604 */
    c->pc = 0x4746u;
    bb_push16(c, 0x4749u);
    bb_call(c, 0x1604u);
    /* 4749  28 0E        jr z,4759 */
    c->pc = 0x4749u;
    if ((c->f & BB_F_Z)) goto L4759;
    /* 474B  CD 29 15     call 1529 */
    c->pc = 0x474Bu;
    bb_push16(c, 0x474Eu);
    bb_call(c, 0x1529u);
    /* 474E  23           inc hl */
    c->pc = 0x474Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 474F  23           inc hl */
    c->pc = 0x474Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4750  35           dec (hl) */
    c->pc = 0x4750u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 4751  C1           pop bc */
    c->pc = 0x4751u;
    bb_set_bc(c, bb_pop16(c));
    /* 4752  10 E9        djnz 473D */
    c->pc = 0x4752u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L473D;
    /* 4754  C9           ret */
    c->pc = 0x4754u;
    c->pc = bb_pop16(c);
    return;
L4755:
    /* 4755  DD CB 0B C6  set 0,(ix+0B) */
    c->pc = 0x4755u;
    WR8(bb_index16(c->ix, 11), (uint8_t)(RD8(bb_index16(c->ix, 11)) | (uint8_t)(1u << 0)));
L4759:
    /* 4759  C1           pop bc */
    c->pc = 0x4759u;
    bb_set_bc(c, bb_pop16(c));
    /* 475A  C9           ret */
    c->pc = 0x475Au;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_482C(bb_cpu *c)
{
    /* 482C  3A FA E6     ld a,(E6FA) */
    c->pc = 0x482Cu;
    c->a = RD8(0xE6FAu);
    /* 482F  A7           and a,a */
    c->pc = 0x482Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 4830  20 10        jr nz,4842 */
    c->pc = 0x4830u;
    if (!(c->f & BB_F_Z)) goto L4842;
    /* 4832  21 FD E6     ld hl,E6FD */
    c->pc = 0x4832u;
    bb_set_hl(c, 0xE6FDu);
    /* 4835  36 00        ld (hl),00 */
    c->pc = 0x4835u;
    WR8(bb_get_hl(c), 0x00u);
    /* 4837  21 01 00     ld hl,0001 */
    c->pc = 0x4837u;
    bb_set_hl(c, 0x0001u);
    /* 483A  22 FB E6     ld (E6FB),hl */
    c->pc = 0x483Au;
    bb_write16(c, 0xE6FBu, bb_get_hl(c));
    /* 483D  21 FA E6     ld hl,E6FA */
    c->pc = 0x483Du;
    bb_set_hl(c, 0xE6FAu);
    /* 4840  36 01        ld (hl),01 */
    c->pc = 0x4840u;
    WR8(bb_get_hl(c), 0x01u);
L4842:
    /* 4842  ED 5B FB E6  ld de,(E6FB) */
    c->pc = 0x4842u;
    bb_set_de(c, bb_read16(c, 0xE6FBu));
    /* 4846  1A           ld a,(de) */
    c->pc = 0x4846u;
    c->a = RD8(bb_get_de(c));
    /* 4847  21 FD E6     ld hl,E6FD */
    c->pc = 0x4847u;
    bb_set_hl(c, 0xE6FDu);
    /* 484A  86           add a,(hl) */
    c->pc = 0x484Au;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 484B  77           ld (hl),a */
    c->pc = 0x484Bu;
    WR8(bb_get_hl(c), c->a);
    /* 484C  13           inc de */
    c->pc = 0x484Cu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 484D  21 DD 0E     ld hl,0EDD */
    c->pc = 0x484Du;
    bb_set_hl(c, 0x0EDDu);
    /* 4850  B7           or a,a */
    c->pc = 0x4850u;
    c->a = bb_or8(c, c->a, c->a);
    /* 4851  ED 52        sbc hl,de */
    c->pc = 0x4851u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 4853  28 05        jr z,485A */
    c->pc = 0x4853u;
    if ((c->f & BB_F_Z)) goto L485A;
    /* 4855  ED 53 FB E6  ld (E6FB),de */
    c->pc = 0x4855u;
    bb_write16(c, 0xE6FBu, bb_get_de(c));
    /* 4859  C9           ret */
    c->pc = 0x4859u;
    c->pc = bb_pop16(c);
    return;
L485A:
    /* 485A  21 FA E6     ld hl,E6FA */
    c->pc = 0x485Au;
    bb_set_hl(c, 0xE6FAu);
    /* 485D  36 00        ld (hl),00 */
    c->pc = 0x485Du;
    WR8(bb_get_hl(c), 0x00u);
    /* 485F  3A FE E6     ld a,(E6FE) */
    c->pc = 0x485Fu;
    c->a = RD8(0xE6FEu);
    /* 4862  21 FD E6     ld hl,E6FD */
    c->pc = 0x4862u;
    bb_set_hl(c, 0xE6FDu);
    /* 4865  BE           cp a,(hl) */
    c->pc = 0x4865u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 4866  C8           ret z */
    c->pc = 0x4866u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4867  D5           push de */
    c->pc = 0x4867u;
    bb_push16(c, bb_get_de(c));
    /* 4868  C5           push bc */
    c->pc = 0x4868u;
    bb_push16(c, bb_get_bc(c));
    /* 4869  DD CB 0B 46  bit 0,(ix+0B) */
    c->pc = 0x4869u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 11)), (uint8_t)(bb_index16(c->ix, 11) >> 8));
    /* 486D  20 06        jr nz,4875 */
    c->pc = 0x486Du;
    if (!(c->f & BB_F_Z)) goto L4875;
    /* 486F  DD CB 0C 46  bit 0,(ix+0C) */
    c->pc = 0x486Fu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 12)), (uint8_t)(bb_index16(c->ix, 12) >> 8));
    /* 4873  28 20        jr z,4895 */
    c->pc = 0x4873u;
    if ((c->f & BB_F_Z)) goto L4895;
L4875:
    /* 4875  DD CB 24 46  bit 0,(ix+24) */
    c->pc = 0x4875u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 36)), (uint8_t)(bb_index16(c->ix, 36) >> 8));
    /* 4879  28 13        jr z,488E */
    c->pc = 0x4879u;
    if ((c->f & BB_F_Z)) goto L488E;
    /* 487B  DD CB 24 86  res 0,(ix+24) */
    c->pc = 0x487Bu;
    WR8(bb_index16(c->ix, 36), (uint8_t)(RD8(bb_index16(c->ix, 36)) & (uint8_t)~(1u << 0)));
    /* 487F  CD B5 43     call 43B5 */
    c->pc = 0x487Fu;
    bb_push16(c, 0x4882u);
    bb_call(c, 0x43B5u);
    /* 4882  CB 67        bit 4,a */
    c->pc = 0x4882u;
    bb_bit(c, 4u, c->a, c->a);
    /* 4884  20 08        jr nz,488E */
    c->pc = 0x4884u;
    if (!(c->f & BB_F_Z)) goto L488E;
    /* 4886  11 01 00     ld de,0001 */
    c->pc = 0x4886u;
    bb_set_de(c, 0x0001u);
    /* 4889  CD EC 41     call 41EC */
    c->pc = 0x4889u;
    bb_push16(c, 0x488Cu);
    bb_call(c, 0x41ECu);
    /* 488C  18 18        jr 48A6 */
    c->pc = 0x488Cu;
    goto L48A6;
L488E:
    /* 488E  DD CB 0B 46  bit 0,(ix+0B) */
    c->pc = 0x488Eu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 11)), (uint8_t)(bb_index16(c->ix, 11) >> 8));
    /* 4892  C0           ret nz */
    c->pc = 0x4892u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4893  18 7D        jr 4912 */
    c->pc = 0x4893u;
    goto L4912;
L4895:
    /* 4895  CD B5 43     call 43B5 */
    c->pc = 0x4895u;
    bb_push16(c, 0x4898u);
    bb_call(c, 0x43B5u);
    /* 4898  CB 67        bit 4,a */
    c->pc = 0x4898u;
    bb_bit(c, 4u, c->a, c->a);
    /* 489A  28 05        jr z,48A1 */
    c->pc = 0x489Au;
    if ((c->f & BB_F_Z)) goto L48A1;
    /* 489C  DD CB 0C 8E  res 1,(ix+0C) */
    c->pc = 0x489Cu;
    WR8(bb_index16(c->ix, 12), (uint8_t)(RD8(bb_index16(c->ix, 12)) & (uint8_t)~(1u << 1)));
    /* 48A0  C9           ret */
    c->pc = 0x48A0u;
    c->pc = bb_pop16(c);
    return;
L48A1:
    /* 48A1  DD CB 0C 4E  bit 1,(ix+0C) */
    c->pc = 0x48A1u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 12)), (uint8_t)(bb_index16(c->ix, 12) >> 8));
    /* 48A5  C0           ret nz */
    c->pc = 0x48A5u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L48A6:
    /* 48A6  0E 2C        ld c,2C */
    c->pc = 0x48A6u;
    c->c = 0x2Cu;
    /* 48A8  CD 50 13     call 1350 */
    c->pc = 0x48A8u;
    bb_push16(c, 0x48ABu);
    bb_call(c, 0x1350u);
    /* 48AB  DD 36 0C 00  ld (ix+0C),00 */
    c->pc = 0x48ABu;
    WR8(bb_index16(c->ix, 12), 0x00u);
    /* 48AF  DD CB 0C CE  set 1,(ix+0C) */
    c->pc = 0x48AFu;
    WR8(bb_index16(c->ix, 12), (uint8_t)(RD8(bb_index16(c->ix, 12)) | (uint8_t)(1u << 1)));
    /* 48B3  CD 29 15     call 1529 */
    c->pc = 0x48B3u;
    bb_push16(c, 0x48B6u);
    bb_call(c, 0x1529u);
    /* 48B6  CB 86        res 0,(hl) */
    c->pc = 0x48B6u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 0)));
    /* 48B8  CD 37 15     call 1537 */
    c->pc = 0x48B8u;
    bb_push16(c, 0x48BBu);
    bb_call(c, 0x1537u);
    /* 48BB  DD CB 2D 4E  bit 1,(ix+2D) */
    c->pc = 0x48BBu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 45)), (uint8_t)(bb_index16(c->ix, 45) >> 8));
    /* 48BF  11 50 00     ld de,0050 */
    c->pc = 0x48BFu;
    bb_set_de(c, 0x0050u);
    /* 48C2  C4 EC 41     call nz,41EC */
    c->pc = 0x48C2u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x48C5u);
        bb_call(c, 0x41ECu);
    }
    /* 48C5  DD CB 0C C6  set 0,(ix+0C) */
    c->pc = 0x48C5u;
    WR8(bb_index16(c->ix, 12), (uint8_t)(RD8(bb_index16(c->ix, 12)) | (uint8_t)(1u << 0)));
    /* 48C9  21 E4 E5     ld hl,E5E4 */
    c->pc = 0x48C9u;
    bb_set_hl(c, 0xE5E4u);
    /* 48CC  34           inc (hl) */
    c->pc = 0x48CCu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 48CD  CD B5 43     call 43B5 */
    c->pc = 0x48CDu;
    bb_push16(c, 0x48D0u);
    bb_call(c, 0x43B5u);
    /* 48D0  CB 47        bit 0,a */
    c->pc = 0x48D0u;
    bb_bit(c, 0u, c->a, c->a);
    /* 48D2  28 0A        jr z,48DE */
    c->pc = 0x48D2u;
    if ((c->f & BB_F_Z)) goto L48DE;
    /* 48D4  CB 4F        bit 1,a */
    c->pc = 0x48D4u;
    bb_bit(c, 1u, c->a, c->a);
    /* 48D6  28 0C        jr z,48E4 */
    c->pc = 0x48D6u;
    if ((c->f & BB_F_Z)) goto L48E4;
    /* 48D8  DD CB 0C EE  set 5,(ix+0C) */
    c->pc = 0x48D8u;
    WR8(bb_index16(c->ix, 12), (uint8_t)(RD8(bb_index16(c->ix, 12)) | (uint8_t)(1u << 5)));
    /* 48DC  18 0A        jr 48E8 */
    c->pc = 0x48DCu;
    goto L48E8;
L48DE:
    /* 48DE  DD CB 0C E6  set 4,(ix+0C) */
    c->pc = 0x48DEu;
    WR8(bb_index16(c->ix, 12), (uint8_t)(RD8(bb_index16(c->ix, 12)) | (uint8_t)(1u << 4)));
    /* 48E2  18 04        jr 48E8 */
    c->pc = 0x48E2u;
    goto L48E8;
L48E4:
    /* 48E4  DD CB 0C DE  set 3,(ix+0C) */
    c->pc = 0x48E4u;
    WR8(bb_index16(c->ix, 12), (uint8_t)(RD8(bb_index16(c->ix, 12)) | (uint8_t)(1u << 3)));
L48E8:
    /* 48E8  21 ED 4A     ld hl,4AED */
    c->pc = 0x48E8u;
    bb_set_hl(c, 0x4AEDu);
    /* 48EB  DD 75 0D     ld (ix+0D),l */
    c->pc = 0x48EBu;
    WR8(bb_index16(c->ix, 13), c->l);
    /* 48EE  DD 74 0E     ld (ix+0E),h */
    c->pc = 0x48EEu;
    WR8(bb_index16(c->ix, 14), c->h);
    /* 48F1  7E           ld a,(hl) */
    c->pc = 0x48F1u;
    c->a = RD8(bb_get_hl(c));
    /* 48F2  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x48F2u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 48F5  23           inc hl */
    c->pc = 0x48F5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 48F6  7E           ld a,(hl) */
    c->pc = 0x48F6u;
    c->a = RD8(bb_get_hl(c));
    /* 48F7  DD 77 10     ld (ix+10),a */
    c->pc = 0x48F7u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 48FA  23           inc hl */
    c->pc = 0x48FAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 48FB  7E           ld a,(hl) */
    c->pc = 0x48FBu;
    c->a = RD8(bb_get_hl(c));
    /* 48FC  CD FE 44     call 44FE */
    c->pc = 0x48FCu;
    bb_push16(c, 0x48FFu);
    bb_call(c, 0x44FEu);
    /* 48FF  DD 36 11 00  ld (ix+11),00 */
    c->pc = 0x48FFu;
    WR8(bb_index16(c->ix, 17), 0x00u);
    /* 4903  CD 29 15     call 1529 */
    c->pc = 0x4903u;
    bb_push16(c, 0x4906u);
    bb_call(c, 0x1529u);
    /* 4906  CB 86        res 0,(hl) */
    c->pc = 0x4906u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 0)));
    /* 4908  CD 37 15     call 1537 */
    c->pc = 0x4908u;
    bb_push16(c, 0x490Bu);
    bb_call(c, 0x1537u);
    /* 490B  CD 87 13     call 1387 */
    c->pc = 0x490Bu;
    bb_push16(c, 0x490Eu);
    bb_call(c, 0x1387u);
    /* 490E  DD CB 0B 86  res 0,(ix+0B) */
    c->pc = 0x490Eu;
    WR8(bb_index16(c->ix, 11), (uint8_t)(RD8(bb_index16(c->ix, 11)) & (uint8_t)~(1u << 0)));
L4912:
    /* 4912  CD A0 43     call 43A0 */
    c->pc = 0x4912u;
    bb_push16(c, 0x4915u);
    bb_call(c, 0x43A0u);
    /* 4915  CD 34 43     call 4334 */
    c->pc = 0x4915u;
    bb_push16(c, 0x4918u);
    bb_call(c, 0x4334u);
    /* 4918  DD 7E 20     ld a,(ix+20) */
    c->pc = 0x4918u;
    c->a = RD8(bb_index16(c->ix, 32));
    /* 491B  B7           or a,a */
    c->pc = 0x491Bu;
    c->a = bb_or8(c, c->a, c->a);
    /* 491C  C8           ret z */
    c->pc = 0x491Cu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 491D  47           ld b,a */
    c->pc = 0x491Du;
    c->b = c->a;
L491E:
    /* 491E  C5           push bc */
    c->pc = 0x491Eu;
    bb_push16(c, bb_get_bc(c));
    /* 491F  CD 26 49     call 4926 */
    c->pc = 0x491Fu;
    bb_push16(c, 0x4922u);
    bb_call(c, 0x4926u);
    /* 4922  C1           pop bc */
    c->pc = 0x4922u;
    bb_set_bc(c, bb_pop16(c));
    /* 4923  10 F9        djnz 491E */
    c->pc = 0x4923u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L491E;
    /* 4925  C9           ret */
    c->pc = 0x4925u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_4869(bb_cpu *c)
{
    /* 4869  DD CB 0B 46  bit 0,(ix+0B) */
    c->pc = 0x4869u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 11)), (uint8_t)(bb_index16(c->ix, 11) >> 8));
    /* 486D  20 06        jr nz,4875 */
    c->pc = 0x486Du;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x4875u);
        return;
    }
}

