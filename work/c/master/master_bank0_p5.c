/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  5
 * FUNCTIONS: 12 (direct 10, reconstructed 0, unknown 2)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_8C74(bb_cpu *c)
{
L8C40:
    /* 8C40  C5           push bc */
    c->pc = 0x8C40u;
    bb_push16(c, bb_get_bc(c));
    /* 8C41  CD 37 15     call 1537 */
    c->pc = 0x8C41u;
    bb_push16(c, 0x8C44u);
    bb_call(c, 0x1537u);
    /* 8C44  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8C44u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8C47  FE 19        cp a,19 */
    c->pc = 0x8C47u;
    bb_cp8(c, c->a, 0x19u);
    /* 8C49  DA D7 8C     jp c,8CD7 */
    c->pc = 0x8C49u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0x8CD7u);
        return;
    }
    /* 8C4C  DD CB 18 7E  bit 7,(ix+18) */
    c->pc = 0x8C4Cu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 8C50  C2 A8 8C     jp nz,8CA8 */
    c->pc = 0x8C50u;
    if (!(c->f & BB_F_Z)) goto L8CA8;
    /* 8C53  DD CB 18 56  bit 2,(ix+18) */
    c->pc = 0x8C53u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 8C57  CA 8A 8C     jp z,8C8A */
    c->pc = 0x8C57u;
    if ((c->f & BB_F_Z)) goto L8C8A;
    /* 8C5A  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8C5Au;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8C5D  D6 09        sub a,09 */
    c->pc = 0x8C5Du;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 8C5F  67           ld h,a */
    c->pc = 0x8C5Fu;
    c->h = c->a;
    /* 8C60  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8C60u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8C63  CD 4C 17     call 174C */
    c->pc = 0x8C63u;
    bb_push16(c, 0x8C66u);
    bb_call(c, 0x174Cu);
    /* 8C66  28 6F        jr z,8CD7 */
    c->pc = 0x8C66u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x8CD7u);
        return;
    }
    /* 8C68  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8C68u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8C6B  D6 09        sub a,09 */
    c->pc = 0x8C6Bu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 8C6D  67           ld h,a */
    c->pc = 0x8C6Du;
    c->h = c->a;
    /* 8C6E  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8C6Eu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8C71  C6 08        add a,08 */
    c->pc = 0x8C71u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8C73  CD 4C 17     call 174C */
    c->pc = 0x8C73u;
    bb_push16(c, 0x8C76u);
    bb_call(c, 0x174Cu);
    /* gap after 0x8C73: the previous block had no terminator */
    bb_unsupported(c, 0x8C76u, "control left the recovered block");
    return;
    /* 8C74  4C           ld c,h */
    c->pc = 0x8C74u;
    c->c = c->h;
    /* 8C75  17           rla */
    c->pc = 0x8C75u;
    bb_rla(c);
    /* 8C76  CA D7 8C     jp z,8CD7 */
    c->pc = 0x8C76u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x8CD7u);
        return;
    }
    /* 8C79  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8C79u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8C7C  D6 09        sub a,09 */
    c->pc = 0x8C7Cu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 8C7E  67           ld h,a */
    c->pc = 0x8C7Eu;
    c->h = c->a;
    /* 8C7F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8C7Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8C82  D6 08        sub a,08 */
    c->pc = 0x8C82u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 8C84  CD 4C 17     call 174C */
    c->pc = 0x8C84u;
    bb_push16(c, 0x8C87u);
    bb_call(c, 0x174Cu);
    /* 8C87  CA D7 8C     jp z,8CD7 */
    c->pc = 0x8C87u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x8CD7u);
        return;
    }
L8C8A:
    /* 8C8A  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8C8Au;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8C8D  D6 09        sub a,09 */
    c->pc = 0x8C8Du;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 8C8F  67           ld h,a */
    c->pc = 0x8C8Fu;
    c->h = c->a;
    /* 8C90  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8C90u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8C93  CD 4C 17     call 174C */
    c->pc = 0x8C93u;
    bb_push16(c, 0x8C96u);
    bb_call(c, 0x174Cu);
    /* 8C96  20 10        jr nz,8CA8 */
    c->pc = 0x8C96u;
    if (!(c->f & BB_F_Z)) goto L8CA8;
    /* 8C98  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8C98u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8C9B  D6 09        sub a,09 */
    c->pc = 0x8C9Bu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 8C9D  67           ld h,a */
    c->pc = 0x8C9Du;
    c->h = c->a;
    /* 8C9E  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8C9Eu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8CA1  C6 08        add a,08 */
    c->pc = 0x8CA1u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8CA3  CD 4C 17     call 174C */
    c->pc = 0x8CA3u;
    bb_push16(c, 0x8CA6u);
    bb_call(c, 0x174Cu);
    /* 8CA6  28 09        jr z,8CB1 */
    c->pc = 0x8CA6u;
    if ((c->f & BB_F_Z)) goto L8CB1;
L8CA8:
    /* 8CA8  CD 40 89     call 8940 */
    c->pc = 0x8CA8u;
    bb_push16(c, 0x8CABu);
    bb_call(c, 0x8940u);
    /* 8CAB  28 2A        jr z,8CD7 */
    c->pc = 0x8CABu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x8CD7u);
        return;
    }
    /* 8CAD  C1           pop bc */
    c->pc = 0x8CADu;
    bb_set_bc(c, bb_pop16(c));
    /* 8CAE  10 90        djnz 8C40 */
    c->pc = 0x8CAEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L8C40;
    /* 8CB0  C9           ret */
    c->pc = 0x8CB0u;
    c->pc = bb_pop16(c);
    return;
L8CB1:
    /* 8CB1  C1           pop bc */
    c->pc = 0x8CB1u;
    bb_set_bc(c, bb_pop16(c));
    /* 8CB2  DD 34 14     inc (ix+14) */
    c->pc = 0x8CB2u;
    WR8(bb_index16(c->ix, 20), bb_inc8(c, RD8(bb_index16(c->ix, 20))));
    /* 8CB5  DD 7E 14     ld a,(ix+14) */
    c->pc = 0x8CB5u;
    c->a = RD8(bb_index16(c->ix, 20));
    /* 8CB8  FE 03        cp a,03 */
    c->pc = 0x8CB8u;
    bb_cp8(c, c->a, 0x03u);
    /* 8CBA  38 04        jr c,8CC0 */
    c->pc = 0x8CBAu;
    if ((c->f & BB_F_C)) goto L8CC0;
    /* 8CBC  DD CB 18 D6  set 2,(ix+18) */
    c->pc = 0x8CBCu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 2)));
L8CC0:
    /* 8CC0  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x8CC0u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 8CC4  DD 36 07 04  ld (ix+07),04 */
    c->pc = 0x8CC4u;
    WR8(bb_index16(c->ix, 7), 0x04u);
    /* 8CC8  C9           ret */
    c->pc = 0x8CC8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8CC7(bb_cpu *c)
{
    /* 8CC7  04           inc b */
    c->pc = 0x8CC7u;
    c->b = bb_inc8(c, c->b);
    /* 8CC8  C9           ret */
    c->pc = 0x8CC8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8CE4(bb_cpu *c)
{
    /* 8CE4  CD EA 8C     call 8CEA */
    c->pc = 0x8CE4u;
    bb_push16(c, 0x8CE7u);
    bb_call(c, 0x8CEAu);
    /* 8CE7  C3 EA 8D     jp 8DEA */
    c->pc = 0x8CE7u;
    bb_call(c, 0x8DEAu);
    return;
}


void m_sub_8CEA(bb_cpu *c)
{
    /* 8CEA  DD CB 0E 8E  res 1,(ix+0E) */
    c->pc = 0x8CEAu;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) & (uint8_t)~(1u << 1)));
    /* 8CEE  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x8CEEu;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 8CF1  B7           or a,a */
    c->pc = 0x8CF1u;
    c->a = bb_or8(c, c->a, c->a);
    /* 8CF2  C8           ret z */
    c->pc = 0x8CF2u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8CF3  47           ld b,a */
    c->pc = 0x8CF3u;
    c->b = c->a;
L8CF4:
    /* 8CF4  C5           push bc */
    c->pc = 0x8CF4u;
    bb_push16(c, bb_get_bc(c));
    /* 8CF5  CD 37 15     call 1537 */
    c->pc = 0x8CF5u;
    bb_push16(c, 0x8CF8u);
    bb_call(c, 0x1537u);
    /* 8CF8  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8CF8u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8CFB  FE E8        cp a,E8 */
    c->pc = 0x8CFBu;
    bb_cp8(c, c->a, 0xE8u);
    /* 8CFD  D2 D7 8C     jp nc,8CD7 */
    c->pc = 0x8CFDu;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0x8CD7u);
        return;
    }
    /* 8D00  DD CB 18 7E  bit 7,(ix+18) */
    c->pc = 0x8D00u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 8D04  C2 5B 8D     jp nz,8D5B */
    c->pc = 0x8D04u;
    if (!(c->f & BB_F_Z)) goto L8D5B;
    /* 8D07  DD CB 18 56  bit 2,(ix+18) */
    c->pc = 0x8D07u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 8D0B  28 30        jr z,8D3D */
    c->pc = 0x8D0Bu;
    if ((c->f & BB_F_Z)) goto L8D3D;
    /* 8D0D  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8D0Du;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8D10  C6 08        add a,08 */
    c->pc = 0x8D10u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8D12  67           ld h,a */
    c->pc = 0x8D12u;
    c->h = c->a;
    /* 8D13  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8D13u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8D16  CD 4C 17     call 174C */
    c->pc = 0x8D16u;
    bb_push16(c, 0x8D19u);
    bb_call(c, 0x174Cu);
    /* 8D19  28 BC        jr z,8CD7 */
    c->pc = 0x8D19u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x8CD7u);
        return;
    }
    /* 8D1B  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8D1Bu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8D1E  C6 08        add a,08 */
    c->pc = 0x8D1Eu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8D20  67           ld h,a */
    c->pc = 0x8D20u;
    c->h = c->a;
    /* 8D21  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8D21u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8D24  C6 08        add a,08 */
    c->pc = 0x8D24u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8D26  CD 4C 17     call 174C */
    c->pc = 0x8D26u;
    bb_push16(c, 0x8D29u);
    bb_call(c, 0x174Cu);
    /* 8D29  CA D7 8C     jp z,8CD7 */
    c->pc = 0x8D29u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x8CD7u);
        return;
    }
    /* 8D2C  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8D2Cu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8D2F  C6 08        add a,08 */
    c->pc = 0x8D2Fu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8D31  67           ld h,a */
    c->pc = 0x8D31u;
    c->h = c->a;
    /* 8D32  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8D32u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8D35  D6 08        sub a,08 */
    c->pc = 0x8D35u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 8D37  CD 4C 17     call 174C */
    c->pc = 0x8D37u;
    bb_push16(c, 0x8D3Au);
    bb_call(c, 0x174Cu);
    /* 8D3A  CA D7 8C     jp z,8CD7 */
    c->pc = 0x8D3Au;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x8CD7u);
        return;
    }
L8D3D:
    /* 8D3D  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8D3Du;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8D40  C6 08        add a,08 */
    c->pc = 0x8D40u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8D42  67           ld h,a */
    c->pc = 0x8D42u;
    c->h = c->a;
    /* 8D43  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8D43u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8D46  CD 4C 17     call 174C */
    c->pc = 0x8D46u;
    bb_push16(c, 0x8D49u);
    bb_call(c, 0x174Cu);
    /* 8D49  20 10        jr nz,8D5B */
    c->pc = 0x8D49u;
    if (!(c->f & BB_F_Z)) goto L8D5B;
    /* 8D4B  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8D4Bu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8D4E  C6 08        add a,08 */
    c->pc = 0x8D4Eu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8D50  67           ld h,a */
    c->pc = 0x8D50u;
    c->h = c->a;
    /* 8D51  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8D51u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8D54  C6 08        add a,08 */
    c->pc = 0x8D54u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8D56  CD 4C 17     call 174C */
    c->pc = 0x8D56u;
    bb_push16(c, 0x8D59u);
    bb_call(c, 0x174Cu);
    /* 8D59  28 0A        jr z,8D65 */
    c->pc = 0x8D59u;
    if ((c->f & BB_F_Z)) goto L8D65;
L8D5B:
    /* 8D5B  CD 40 89     call 8940 */
    c->pc = 0x8D5Bu;
    bb_push16(c, 0x8D5Eu);
    bb_call(c, 0x8940u);
    /* 8D5E  CA D7 8C     jp z,8CD7 */
    c->pc = 0x8D5Eu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x8CD7u);
        return;
    }
    /* 8D61  C1           pop bc */
    c->pc = 0x8D61u;
    bb_set_bc(c, bb_pop16(c));
    /* 8D62  10 90        djnz 8CF4 */
    c->pc = 0x8D62u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L8CF4;
    /* 8D64  C9           ret */
    c->pc = 0x8D64u;
    c->pc = bb_pop16(c);
    return;
L8D65:
    /* 8D65  C1           pop bc */
    c->pc = 0x8D65u;
    bb_set_bc(c, bb_pop16(c));
    /* 8D66  DD 34 14     inc (ix+14) */
    c->pc = 0x8D66u;
    WR8(bb_index16(c->ix, 20), bb_inc8(c, RD8(bb_index16(c->ix, 20))));
    /* 8D69  DD 7E 14     ld a,(ix+14) */
    c->pc = 0x8D69u;
    c->a = RD8(bb_index16(c->ix, 20));
    /* 8D6C  FE 03        cp a,03 */
    c->pc = 0x8D6Cu;
    bb_cp8(c, c->a, 0x03u);
    /* 8D6E  38 04        jr c,8D74 */
    c->pc = 0x8D6Eu;
    if ((c->f & BB_F_C)) goto L8D74;
    /* 8D70  DD CB 18 D6  set 2,(ix+18) */
    c->pc = 0x8D70u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 2)));
L8D74:
    /* 8D74  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x8D74u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* 8D78  DD 36 07 05  ld (ix+07),05 */
    c->pc = 0x8D78u;
    WR8(bb_index16(c->ix, 7), 0x05u);
    /* 8D7C  C9           ret */
    c->pc = 0x8D7Cu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8D8B(bb_cpu *c)
{
    /* 8D8B  CD 91 8D     call 8D91 */
    c->pc = 0x8D8Bu;
    bb_push16(c, 0x8D8Eu);
    bb_call(c, 0x8D91u);
    /* 8D8E  C3 EA 8D     jp 8DEA */
    c->pc = 0x8D8Eu;
    bb_call(c, 0x8DEAu);
    return;
}


void m_sub_8D91(bb_cpu *c)
{
    /* 8D91  DD CB 18 96  res 2,(ix+18) */
    c->pc = 0x8D91u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 2)));
    /* 8D95  DD CB 18 BE  res 7,(ix+18) */
    c->pc = 0x8D95u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 7)));
    /* 8D99  CD 37 15     call 1537 */
    c->pc = 0x8D99u;
    bb_push16(c, 0x8D9Cu);
    bb_call(c, 0x1537u);
    /* 8D9C  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8D9Cu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8D9F  FE E0        cp a,E0 */
    c->pc = 0x8D9Fu;
    bb_cp8(c, c->a, 0xE0u);
    /* 8DA1  30 0A        jr nc,8DAD */
    c->pc = 0x8DA1u;
    if (!(c->f & BB_F_C)) goto L8DAD;
    /* 8DA3  CD 89 8E     call 8E89 */
    c->pc = 0x8DA3u;
    bb_push16(c, 0x8DA6u);
    bb_call(c, 0x8E89u);
    /* 8DA6  28 05        jr z,8DAD */
    c->pc = 0x8DA6u;
    if ((c->f & BB_F_Z)) goto L8DAD;
    /* 8DA8  CD 76 16     call 1676 */
    c->pc = 0x8DA8u;
    bb_push16(c, 0x8DABu);
    bb_call(c, 0x1676u);
    /* 8DAB  28 09        jr z,8DB6 */
    c->pc = 0x8DABu;
    if ((c->f & BB_F_Z)) goto L8DB6;
L8DAD:
    /* 8DAD  CD 29 15     call 1529 */
    c->pc = 0x8DADu;
    bb_push16(c, 0x8DB0u);
    bb_call(c, 0x1529u);
    /* 8DB0  35           dec (hl) */
    c->pc = 0x8DB0u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 8DB1  DD CB 0E 8E  res 1,(ix+0E) */
    c->pc = 0x8DB1u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) & (uint8_t)~(1u << 1)));
    /* 8DB5  C9           ret */
    c->pc = 0x8DB5u;
    c->pc = bb_pop16(c);
    return;
L8DB6:
    /* 8DB6  CD 56 15     call 1556 */
    c->pc = 0x8DB6u;
    bb_push16(c, 0x8DB9u);
    bb_call(c, 0x1556u);
    /* 8DB9  DD CB 0E CE  set 1,(ix+0E) */
    c->pc = 0x8DB9u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 1)));
    /* 8DBD  DD CB 0E AE  res 5,(ix+0E) */
    c->pc = 0x8DBDu;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) & (uint8_t)~(1u << 5)));
    /* 8DC1  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8DC1u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8DC4  FE 19        cp a,19 */
    c->pc = 0x8DC4u;
    bb_cp8(c, c->a, 0x19u);
    /* 8DC6  DA D8 8D     jp c,8DD8 */
    c->pc = 0x8DC6u;
    if ((c->f & BB_F_C)) goto L8DD8;
    /* 8DC9  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8DC9u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8DCC  FE E8        cp a,E8 */
    c->pc = 0x8DCCu;
    bb_cp8(c, c->a, 0xE8u);
    /* 8DCE  D2 E1 8D     jp nc,8DE1 */
    c->pc = 0x8DCEu;
    if (!(c->f & BB_F_C)) goto L8DE1;
    /* 8DD1  DD 7E 08     ld a,(ix+08) */
    c->pc = 0x8DD1u;
    c->a = RD8(bb_index16(c->ix, 8));
    /* 8DD4  DD 77 07     ld (ix+07),a */
    c->pc = 0x8DD4u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 8DD7  C9           ret */
    c->pc = 0x8DD7u;
    c->pc = bb_pop16(c);
    return;
L8DD8:
    /* 8DD8  DD 36 07 01  ld (ix+07),01 */
    c->pc = 0x8DD8u;
    WR8(bb_index16(c->ix, 7), 0x01u);
    /* 8DDC  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x8DDCu;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 8DE0  C9           ret */
    c->pc = 0x8DE0u;
    c->pc = bb_pop16(c);
    return;
L8DE1:
    /* 8DE1  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0x8DE1u;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* 8DE5  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x8DE5u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* 8DE9  C9           ret */
    c->pc = 0x8DE9u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0x8DA3
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_8DA3(bb_cpu *c)
{
    c->pc = 0x8DA3u;
    bb_unsupported(c, 0x8DA3u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0x8DEA
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_8DEA(bb_cpu *c)
{
    c->pc = 0x8DEAu;
    bb_unsupported(c, 0x8DEAu, "no instruction recovered");
    return;
}


void m_sub_8E40(bb_cpu *c)
{
    /* 8E40  DD 35 15     dec (ix+15) */
    c->pc = 0x8E40u;
    WR8(bb_index16(c->ix, 21), bb_dec8(c, RD8(bb_index16(c->ix, 21))));
    /* 8E43  20 0B        jr nz,8E50 */
    c->pc = 0x8E43u;
    if (!(c->f & BB_F_Z)) goto L8E50;
    /* 8E45  CD E8 95     call 95E8 */
    c->pc = 0x8E45u;
    bb_push16(c, 0x8E48u);
    bb_call(c, 0x95E8u);
    /* 8E48  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x8E48u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 8E4B  EE 02        xor a,02 */
    c->pc = 0x8E4Bu;
    c->a = bb_xor8(c, c->a, 0x02u);
    /* 8E4D  DD 77 18     ld (ix+18),a */
    c->pc = 0x8E4Du;
    WR8(bb_index16(c->ix, 24), c->a);
L8E50:
    /* 8E50  DD CB 18 4E  bit 1,(ix+18) */
    c->pc = 0x8E50u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 8E54  C2 5B 8E     jp nz,8E5B */
    c->pc = 0x8E54u;
    if (!(c->f & BB_F_Z)) goto L8E5B;
    /* 8E57  CD 00 95     call 9500 */
    c->pc = 0x8E57u;
    bb_push16(c, 0x8E5Au);
    bb_call(c, 0x9500u);
    /* 8E5A  C9           ret */
    c->pc = 0x8E5Au;
    c->pc = bb_pop16(c);
    return;
L8E5B:
    /* 8E5B  CD 7A 95     call 957A */
    c->pc = 0x8E5Bu;
    bb_push16(c, 0x8E5Eu);
    bb_call(c, 0x957Au);
    /* 8E5E  C9           ret */
    c->pc = 0x8E5Eu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8E89(bb_cpu *c)
{
    /* 8E89  DD CB 0E 6E  bit 5,(ix+0E) */
    c->pc = 0x8E89u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 8E8D  20 0A        jr nz,8E99 */
    c->pc = 0x8E8Du;
    if (!(c->f & BB_F_Z)) goto L8E99;
    /* 8E8F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8E8Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8E92  E6 07        and a,07 */
    c->pc = 0x8E92u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 8E94  28 03        jr z,8E99 */
    c->pc = 0x8E94u;
    if ((c->f & BB_F_Z)) goto L8E99;
    /* 8E96  AF           xor a,a */
    c->pc = 0x8E96u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 8E97  B7           or a,a */
    c->pc = 0x8E97u;
    c->a = bb_or8(c, c->a, c->a);
    /* 8E98  C9           ret */
    c->pc = 0x8E98u;
    c->pc = bb_pop16(c);
    return;
L8E99:
    /* 8E99  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8E99u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8E9C  C6 04        add a,04 */
    c->pc = 0x8E9Cu;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 8E9E  67           ld h,a */
    c->pc = 0x8E9Eu;
    c->h = c->a;
    /* 8E9F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8E9Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8EA2  D6 04        sub a,04 */
    c->pc = 0x8EA2u;
    c->a = bb_sub8(c, c->a, 0x04u, 0u);
    /* 8EA4  CD 4C 17     call 174C */
    c->pc = 0x8EA4u;
    bb_push16(c, 0x8EA7u);
    bb_call(c, 0x174Cu);
    /* 8EA7  C8           ret z */
    c->pc = 0x8EA7u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8EA8  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8EA8u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8EAB  D6 04        sub a,04 */
    c->pc = 0x8EABu;
    c->a = bb_sub8(c, c->a, 0x04u, 0u);
    /* 8EAD  67           ld h,a */
    c->pc = 0x8EADu;
    c->h = c->a;
    /* 8EAE  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8EAEu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8EB1  D6 04        sub a,04 */
    c->pc = 0x8EB1u;
    c->a = bb_sub8(c, c->a, 0x04u, 0u);
    /* 8EB3  CD 4C 17     call 174C */
    c->pc = 0x8EB3u;
    bb_push16(c, 0x8EB6u);
    bb_call(c, 0x174Cu);
    /* 8EB6  C8           ret z */
    c->pc = 0x8EB6u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8EB7  DD CB 0E 6E  bit 5,(ix+0E) */
    c->pc = 0x8EB7u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 8EBB  20 04        jr nz,8EC1 */
    c->pc = 0x8EBBu;
    if (!(c->f & BB_F_Z)) goto L8EC1;
    /* 8EBD  3E 01        ld a,01 */
    c->pc = 0x8EBDu;
    c->a = 0x01u;
    /* 8EBF  B7           or a,a */
    c->pc = 0x8EBFu;
    c->a = bb_or8(c, c->a, c->a);
    /* 8EC0  C9           ret */
    c->pc = 0x8EC0u;
    c->pc = bb_pop16(c);
    return;
L8EC1:
    /* 8EC1  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8EC1u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8EC4  C6 04        add a,04 */
    c->pc = 0x8EC4u;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 8EC6  67           ld h,a */
    c->pc = 0x8EC6u;
    c->h = c->a;
    /* 8EC7  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8EC7u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8ECA  C6 04        add a,04 */
    c->pc = 0x8ECAu;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 8ECC  CD 4C 17     call 174C */
    c->pc = 0x8ECCu;
    bb_push16(c, 0x8ECFu);
    bb_call(c, 0x174Cu);
    /* 8ECF  C8           ret z */
    c->pc = 0x8ECFu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8ED0  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8ED0u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8ED3  D6 04        sub a,04 */
    c->pc = 0x8ED3u;
    c->a = bb_sub8(c, c->a, 0x04u, 0u);
    /* 8ED5  67           ld h,a */
    c->pc = 0x8ED5u;
    c->h = c->a;
    /* 8ED6  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8ED6u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8ED9  C6 04        add a,04 */
    c->pc = 0x8ED9u;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 8EDB  CD 4C 17     call 174C */
    c->pc = 0x8EDBu;
    bb_push16(c, 0x8EDEu);
    bb_call(c, 0x174Cu);
    /* 8EDE  C9           ret */
    c->pc = 0x8EDEu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8EDF(bb_cpu *c)
{
    /* 8EDF  CD 37 15     call 1537 */
    c->pc = 0x8EDFu;
    bb_push16(c, 0x8EE2u);
    bb_call(c, 0x1537u);
    /* 8EE2  DD CB 0E EE  set 5,(ix+0E) */
    c->pc = 0x8EE2u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 5)));
    /* 8EE6  CD 89 8E     call 8E89 */
    c->pc = 0x8EE6u;
    bb_push16(c, 0x8EE9u);
    bb_call(c, 0x8E89u);
    /* 8EE9  DD CB 0E AE  res 5,(ix+0E) */
    c->pc = 0x8EE9u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) & (uint8_t)~(1u << 5)));
    /* 8EED  28 04        jr z,8EF3 */
    c->pc = 0x8EEDu;
    if ((c->f & BB_F_Z)) goto L8EF3;
    /* 8EEF  CD 76 16     call 1676 */
    c->pc = 0x8EEFu;
    bb_push16(c, 0x8EF2u);
    bb_call(c, 0x1676u);
    /* 8EF2  C8           ret z */
    c->pc = 0x8EF2u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L8EF3:
    /* 8EF3  CD 29 15     call 1529 */
    c->pc = 0x8EF3u;
    bb_push16(c, 0x8EF6u);
    bb_call(c, 0x1529u);
    /* 8EF6  35           dec (hl) */
    c->pc = 0x8EF6u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 8EF7  3E 01        ld a,01 */
    c->pc = 0x8EF7u;
    c->a = 0x01u;
    /* 8EF9  A7           and a,a */
    c->pc = 0x8EF9u;
    c->a = bb_and8(c, c->a, c->a);
    /* 8EFA  C9           ret */
    c->pc = 0x8EFAu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8EFB(bb_cpu *c)
{
    /* 8EFB  21 F8 ED     ld hl,EDF8 */
    c->pc = 0x8EFBu;
    bb_set_hl(c, 0xEDF8u);
    /* 8EFE  01 AF 00     ld bc,00AF */
    c->pc = 0x8EFEu;
    bb_set_bc(c, 0x00AFu);
    /* 8F01  CD 50 0D     call 0D50 */
    c->pc = 0x8F01u;
    bb_push16(c, 0x8F04u);
    bb_call(c, 0x0D50u);
    /* 8F04  3A 3F ED     ld a,(ED3F) */
    c->pc = 0x8F04u;
    c->a = RD8(0xED3Fu);
    /* 8F07  A7           and a,a */
    c->pc = 0x8F07u;
    c->a = bb_and8(c, c->a, c->a);
    /* 8F08  C8           ret z */
    c->pc = 0x8F08u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8F09  DD 21 F8 ED  ld ix,EDF8 */
    c->pc = 0x8F09u;
    c->ix = 0xEDF8u;
    /* 8F0D  AF           xor a,a */
    c->pc = 0x8F0Du;
    c->a = bb_xor8(c, c->a, c->a);
L8F0E:
    /* 8F0E  F5           push af */
    c->pc = 0x8F0Eu;
    bb_push16(c, bb_get_af(c));
    /* 8F0F  2A 44 ED     ld hl,(ED44) */
    c->pc = 0x8F0Fu;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* 8F12  DD 75 03     ld (ix+03),l */
    c->pc = 0x8F12u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 8F15  DD 74 04     ld (ix+04),h */
    c->pc = 0x8F15u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 8F18  E5           push hl */
    c->pc = 0x8F18u;
    bb_push16(c, bb_get_hl(c));
    /* 8F19  23           inc hl */
    c->pc = 0x8F19u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8F1A  23           inc hl */
    c->pc = 0x8F1Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8F1B  23           inc hl */
    c->pc = 0x8F1Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8F1C  23           inc hl */
    c->pc = 0x8F1Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8F1D  22 44 ED     ld (ED44),hl */
    c->pc = 0x8F1Du;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* 8F20  E1           pop hl */
    c->pc = 0x8F20u;
    bb_set_hl(c, bb_pop16(c));
    /* 8F21  23           inc hl */
    c->pc = 0x8F21u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8F22  7E           ld a,(hl) */
    c->pc = 0x8F22u;
    c->a = RD8(bb_get_hl(c));
    /* 8F23  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x8F23u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 8F26  23           inc hl */
    c->pc = 0x8F26u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8F27  23           inc hl */
    c->pc = 0x8F27u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8F28  36 12        ld (hl),12 */
    c->pc = 0x8F28u;
    WR8(bb_get_hl(c), 0x12u);
    /* 8F2A  3E 08        ld a,08 */
    c->pc = 0x8F2Au;
    c->a = 0x08u;
    /* 8F2C  CD 9D 18     call 189D */
    c->pc = 0x8F2Cu;
    bb_push16(c, 0x8F2Fu);
    bb_call(c, 0x189Du);
    /* 8F2F  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x8F2Fu;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 8F32  3A 46 ED     ld a,(ED46) */
    c->pc = 0x8F32u;
    c->a = RD8(0xED46u);
    /* 8F35  DD 77 09     ld (ix+09),a */
    c->pc = 0x8F35u;
    WR8(bb_index16(c->ix, 9), c->a);
    /* 8F38  3C           inc a */
    c->pc = 0x8F38u;
    c->a = bb_inc8(c, c->a);
    /* 8F39  32 46 ED     ld (ED46),a */
    c->pc = 0x8F39u;
    WR8(0xED46u, c->a);
    /* 8F3C  DD 36 17 01  ld (ix+17),01 */
    c->pc = 0x8F3Cu;
    WR8(bb_index16(c->ix, 23), 0x01u);
    /* 8F40  11 19 00     ld de,0019 */
    c->pc = 0x8F40u;
    bb_set_de(c, 0x0019u);
    /* 8F43  DD 19        add ix,de */
    c->pc = 0x8F43u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 8F45  F1           pop af */
    c->pc = 0x8F45u;
    bb_set_af(c, bb_pop16(c));
    /* 8F46  3C           inc a */
    c->pc = 0x8F46u;
    c->a = bb_inc8(c, c->a);
    /* 8F47  21 3F ED     ld hl,ED3F */
    c->pc = 0x8F47u;
    bb_set_hl(c, 0xED3Fu);
    /* 8F4A  BE           cp a,(hl) */
    c->pc = 0x8F4Au;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 8F4B  20 C1        jr nz,8F0E */
    c->pc = 0x8F4Bu;
    if (!(c->f & BB_F_Z)) goto L8F0E;
    /* 8F4D  C9           ret */
    c->pc = 0x8F4Du;
    c->pc = bb_pop16(c);
    return;
}

