/*
 * bbtool generated file - do not edit by hand.
 * CPU:   slave
 * SPACE: fixed
 * PART:  4
 * FUNCTIONS: 15 (direct 15, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void s_sub_08F0(bb_cpu *c)
{
    /* 08F0  3A 6B E7     ld a,(E76B) */
    c->pc = 0x08F0u;
    c->a = RD8(0xE76Bu);
    /* 08F3  A7           and a,a */
    c->pc = 0x08F3u;
    c->a = bb_and8(c, c->a, c->a);
    /* 08F4  C8           ret z */
    c->pc = 0x08F4u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 08F5  21 6F F6     ld hl,F66F */
    c->pc = 0x08F5u;
    bb_set_hl(c, 0xF66Fu);
    /* 08F8  CB 46        bit 0,(hl) */
    c->pc = 0x08F8u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 08FA  CA 4E 09     jp z,094E */
    c->pc = 0x08FAu;
    if ((c->f & BB_F_Z)) goto L094E;
    /* 08FD  36 00        ld (hl),00 */
    c->pc = 0x08FDu;
    WR8(bb_get_hl(c), 0x00u);
    /* 08FF  DD 21 6C E7  ld ix,E76C */
    c->pc = 0x08FFu;
    c->ix = 0xE76Cu;
    /* 0903  3A 6B E7     ld a,(E76B) */
    c->pc = 0x0903u;
    c->a = RD8(0xE76Bu);
    /* 0906  47           ld b,a */
    c->pc = 0x0906u;
    c->b = c->a;
L0907:
    /* 0907  DD CB 21 6E  bit 5,(ix+21) */
    c->pc = 0x0907u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 33)), (uint8_t)(bb_index16(c->ix, 33) >> 8));
    /* 090B  20 07        jr nz,0914 */
    c->pc = 0x090Bu;
    if (!(c->f & BB_F_Z)) goto L0914;
    /* 090D  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x090Du;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 0910  E6 1D        and a,1D */
    c->pc = 0x0910u;
    c->a = bb_and8(c, c->a, 0x1Du);
    /* 0912  28 33        jr z,0947 */
    c->pc = 0x0912u;
    if ((c->f & BB_F_Z)) goto L0947;
L0914:
    /* 0914  DD 7E 1A     ld a,(ix+1A) */
    c->pc = 0x0914u;
    c->a = RD8(bb_index16(c->ix, 26));
    /* 0917  A7           and a,a */
    c->pc = 0x0917u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0918  20 2D        jr nz,0947 */
    c->pc = 0x0918u;
    if (!(c->f & BB_F_Z)) goto L0947;
    /* 091A  21 70 F6     ld hl,F670 */
    c->pc = 0x091Au;
    bb_set_hl(c, 0xF670u);
    /* 091D  7E           ld a,(hl) */
    c->pc = 0x091Du;
    c->a = RD8(bb_get_hl(c));
    /* 091E  DD BE 1D     cp a,(ix+1D) */
    c->pc = 0x091Eu;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 29)));
    /* 0921  28 24        jr z,0947 */
    c->pc = 0x0921u;
    if ((c->f & BB_F_Z)) goto L0947;
    /* 0923  23           inc hl */
    c->pc = 0x0923u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0924  7E           ld a,(hl) */
    c->pc = 0x0924u;
    c->a = RD8(bb_get_hl(c));
    /* 0925  DD 96 01     sub a,(ix+01) */
    c->pc = 0x0925u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 0928  F2 2D 09     jp p,092D */
    c->pc = 0x0928u;
    if (!(c->f & BB_F_S)) goto L092D;
    /* 092B  ED 44        neg */
    c->pc = 0x092Bu;
    bb_neg(c);
L092D:
    /* 092D  FE 14        cp a,14 */
    c->pc = 0x092Du;
    bb_cp8(c, c->a, 0x14u);
    /* 092F  30 16        jr nc,0947 */
    c->pc = 0x092Fu;
    if (!(c->f & BB_F_C)) goto L0947;
    /* 0931  23           inc hl */
    c->pc = 0x0931u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0932  7E           ld a,(hl) */
    c->pc = 0x0932u;
    c->a = RD8(bb_get_hl(c));
    /* 0933  DD 96 02     sub a,(ix+02) */
    c->pc = 0x0933u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 0936  F2 3B 09     jp p,093B */
    c->pc = 0x0936u;
    if (!(c->f & BB_F_S)) goto L093B;
    /* 0939  ED 44        neg */
    c->pc = 0x0939u;
    bb_neg(c);
L093B:
    /* 093B  FE 14        cp a,14 */
    c->pc = 0x093Bu;
    bb_cp8(c, c->a, 0x14u);
    /* 093D  30 08        jr nc,0947 */
    c->pc = 0x093Du;
    if (!(c->f & BB_F_C)) goto L0947;
    /* 093F  3A 74 F6     ld a,(F674) */
    c->pc = 0x093Fu;
    c->a = RD8(0xF674u);
    /* 0942  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x0942u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 0945  18 21        jr 0968 */
    c->pc = 0x0945u;
    goto L0968;
L0947:
    /* 0947  11 28 00     ld de,0028 */
    c->pc = 0x0947u;
    bb_set_de(c, 0x0028u);
    /* 094A  DD 19        add ix,de */
    c->pc = 0x094Au;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 094C  10 B9        djnz 0907 */
    c->pc = 0x094Cu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0907;
L094E:
    /* 094E  21 73 F6     ld hl,F673 */
    c->pc = 0x094Eu;
    bb_set_hl(c, 0xF673u);
    /* 0951  36 00        ld (hl),00 */
    c->pc = 0x0951u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0953  21 77 F6     ld hl,F677 */
    c->pc = 0x0953u;
    bb_set_hl(c, 0xF677u);
    /* 0956  7E           ld a,(hl) */
    c->pc = 0x0956u;
    c->a = RD8(bb_get_hl(c));
    /* 0957  A7           and a,a */
    c->pc = 0x0957u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0958  CA 5E 09     jp z,095E */
    c->pc = 0x0958u;
    if ((c->f & BB_F_Z)) goto L095E;
    /* 095B  23           inc hl */
    c->pc = 0x095Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 095C  36 01        ld (hl),01 */
    c->pc = 0x095Cu;
    WR8(bb_get_hl(c), 0x01u);
L095E:
    /* 095E  21 79 F6     ld hl,F679 */
    c->pc = 0x095Eu;
    bb_set_hl(c, 0xF679u);
    /* 0961  7E           ld a,(hl) */
    c->pc = 0x0961u;
    c->a = RD8(bb_get_hl(c));
    /* 0962  A7           and a,a */
    c->pc = 0x0962u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0963  C8           ret z */
    c->pc = 0x0963u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0964  23           inc hl */
    c->pc = 0x0964u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0965  36 01        ld (hl),01 */
    c->pc = 0x0965u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0967  C9           ret */
    c->pc = 0x0967u;
    c->pc = bb_pop16(c);
    return;
L0968:
    /* 0968  21 6F F6     ld hl,F66F */
    c->pc = 0x0968u;
    bb_set_hl(c, 0xF66Fu);
    /* 096B  36 01        ld (hl),01 */
    c->pc = 0x096Bu;
    WR8(bb_get_hl(c), 0x01u);
    /* 096D  23           inc hl */
    c->pc = 0x096Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 096E  DD 7E 1D     ld a,(ix+1D) */
    c->pc = 0x096Eu;
    c->a = RD8(bb_index16(c->ix, 29));
    /* 0971  77           ld (hl),a */
    c->pc = 0x0971u;
    WR8(bb_get_hl(c), c->a);
    /* 0972  23           inc hl */
    c->pc = 0x0972u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0973  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x0973u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 0976  77           ld (hl),a */
    c->pc = 0x0976u;
    WR8(bb_get_hl(c), c->a);
    /* 0977  23           inc hl */
    c->pc = 0x0977u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0978  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x0978u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 097B  77           ld (hl),a */
    c->pc = 0x097Bu;
    WR8(bb_get_hl(c), c->a);
    /* 097C  23           inc hl */
    c->pc = 0x097Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 097D  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x097Du;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0981  28 1B        jr z,099E */
    c->pc = 0x0981u;
    if ((c->f & BB_F_Z)) goto L099E;
    /* 0983  34           inc (hl) */
    c->pc = 0x0983u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0984  7E           ld a,(hl) */
    c->pc = 0x0984u;
    c->a = RD8(bb_get_hl(c));
    /* 0985  3D           dec a */
    c->pc = 0x0985u;
    c->a = bb_dec8(c, c->a);
    /* 0986  DD 77 22     ld (ix+22),a */
    c->pc = 0x0986u;
    WR8(bb_index16(c->ix, 34), c->a);
    /* 0989  FE 02        cp a,02 */
    c->pc = 0x0989u;
    bb_cp8(c, c->a, 0x02u);
    /* 098B  38 11        jr c,099E */
    c->pc = 0x098Bu;
    if ((c->f & BB_F_C)) goto L099E;
    /* 098D  EB           ex de,hl */
    c->pc = 0x098Du;
    bb_ex_de_hl(c);
    /* 098E  21 76 F6     ld hl,F676 */
    c->pc = 0x098Eu;
    bb_set_hl(c, 0xF676u);
    /* 0991  34           inc (hl) */
    c->pc = 0x0991u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0992  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x0992u;
    c->a = RD8(0xE5D7u);
    /* 0995  FE 03        cp a,03 */
    c->pc = 0x0995u;
    bb_cp8(c, c->a, 0x03u);
    /* 0997  20 04        jr nz,099D */
    c->pc = 0x0997u;
    if (!(c->f & BB_F_Z)) goto L099D;
    /* 0999  21 76 F6     ld hl,F676 */
    c->pc = 0x0999u;
    bb_set_hl(c, 0xF676u);
    /* 099C  34           inc (hl) */
    c->pc = 0x099Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L099D:
    /* 099D  EB           ex de,hl */
    c->pc = 0x099Du;
    bb_ex_de_hl(c);
L099E:
    /* 099E  23           inc hl */
    c->pc = 0x099Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 099F  23           inc hl */
    c->pc = 0x099Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 09A0  7E           ld a,(hl) */
    c->pc = 0x09A0u;
    c->a = RD8(bb_get_hl(c));
    /* 09A1  DD 77 16     ld (ix+16),a */
    c->pc = 0x09A1u;
    WR8(bb_index16(c->ix, 22), c->a);
    /* 09A4  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x09A4u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 09A8  28 09        jr z,09B3 */
    c->pc = 0x09A8u;
    if ((c->f & BB_F_Z)) goto L09B3;
    /* 09AA  87           add a,a */
    c->pc = 0x09AAu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 09AB  5F           ld e,a */
    c->pc = 0x09ABu;
    c->e = c->a;
    /* 09AC  16 00        ld d,00 */
    c->pc = 0x09ACu;
    c->d = 0x00u;
    /* 09AE  21 77 F6     ld hl,F677 */
    c->pc = 0x09AEu;
    bb_set_hl(c, 0xF677u);
    /* 09B1  19           add hl,de */
    c->pc = 0x09B1u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 09B2  34           inc (hl) */
    c->pc = 0x09B2u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L09B3:
    /* 09B3  DD CB 21 6E  bit 5,(ix+21) */
    c->pc = 0x09B3u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 33)), (uint8_t)(bb_index16(c->ix, 33) >> 8));
    /* 09B7  28 06        jr z,09BF */
    c->pc = 0x09B7u;
    if ((c->f & BB_F_Z)) goto L09BF;
    /* 09B9  DD CB 26 EE  set 5,(ix+26) */
    c->pc = 0x09B9u;
    WR8(bb_index16(c->ix, 38), (uint8_t)(RD8(bb_index16(c->ix, 38)) | (uint8_t)(1u << 5)));
    /* 09BD  37           scf */
    c->pc = 0x09BDu;
    bb_scf(c);
    /* 09BE  C9           ret */
    c->pc = 0x09BEu;
    c->pc = bb_pop16(c);
    return;
L09BF:
    /* 09BF  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x09BFu;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 09C2  DD 77 1A     ld (ix+1A),a */
    c->pc = 0x09C2u;
    WR8(bb_index16(c->ix, 26), c->a);
    /* 09C5  37           scf */
    c->pc = 0x09C5u;
    bb_scf(c);
    /* 09C6  C9           ret */
    c->pc = 0x09C6u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0A30(bb_cpu *c)
{
    /* 0A30  3A 7C F4     ld a,(F47C) */
    c->pc = 0x0A30u;
    c->a = RD8(0xF47Cu);
    /* 0A33  A7           and a,a */
    c->pc = 0x0A33u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0A34  C8           ret z */
    c->pc = 0x0A34u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0A35  DD 21 7E F4  ld ix,F47E */
    c->pc = 0x0A35u;
    c->ix = 0xF47Eu;
    /* 0A39  06 08        ld b,08 */
    c->pc = 0x0A39u;
    c->b = 0x08u;
L0A3B:
    /* 0A3B  C5           push bc */
    c->pc = 0x0A3Bu;
    bb_push16(c, bb_get_bc(c));
    /* 0A3C  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x0A3Cu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0A40  28 1C        jr z,0A5E */
    c->pc = 0x0A40u;
    if ((c->f & BB_F_Z)) goto L0A5E;
    /* 0A42  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x0A42u;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 0A45  DD 56 02     ld d,(ix+02) */
    c->pc = 0x0A45u;
    c->d = RD8(bb_index16(c->ix, 2));
    /* 0A48  0E 0F        ld c,0F */
    c->pc = 0x0A48u;
    c->c = 0x0Fu;
    /* 0A4A  CD B4 02     call 02B4 */
    c->pc = 0x0A4Au;
    bb_push16(c, 0x0A4Du);
    bb_call(c, 0x02B4u);
    /* 0A4D  30 0F        jr nc,0A5E */
    c->pc = 0x0A4Du;
    if (!(c->f & BB_F_C)) goto L0A5E;
    /* 0A4F  36 10        ld (hl),10 */
    c->pc = 0x0A4Fu;
    WR8(bb_get_hl(c), 0x10u);
    /* 0A51  23           inc hl */
    c->pc = 0x0A51u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A52  23           inc hl */
    c->pc = 0x0A52u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A53  23           inc hl */
    c->pc = 0x0A53u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A54  36 06        ld (hl),06 */
    c->pc = 0x0A54u;
    WR8(bb_get_hl(c), 0x06u);
    /* 0A56  21 3D ED     ld hl,ED3D */
    c->pc = 0x0A56u;
    bb_set_hl(c, 0xED3Du);
    /* 0A59  35           dec (hl) */
    c->pc = 0x0A59u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0A5A  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0x0A5Au;
    WR8(bb_index16(c->ix, 0), 0x02u);
L0A5E:
    /* 0A5E  11 09 00     ld de,0009 */
    c->pc = 0x0A5Eu;
    bb_set_de(c, 0x0009u);
    /* 0A61  DD 19        add ix,de */
    c->pc = 0x0A61u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 0A63  C1           pop bc */
    c->pc = 0x0A63u;
    bb_set_bc(c, bb_pop16(c));
    /* 0A64  10 D5        djnz 0A3B */
    c->pc = 0x0A64u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0A3B;
    /* 0A66  C9           ret */
    c->pc = 0x0A66u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0A67(bb_cpu *c)
{
    /* 0A67  3A CB F4     ld a,(F4CB) */
    c->pc = 0x0A67u;
    c->a = RD8(0xF4CBu);
    /* 0A6A  A7           and a,a */
    c->pc = 0x0A6Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 0A6B  C8           ret z */
    c->pc = 0x0A6Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0A6C  DD 21 CE F4  ld ix,F4CE */
    c->pc = 0x0A6Cu;
    c->ix = 0xF4CEu;
    /* 0A70  06 08        ld b,08 */
    c->pc = 0x0A70u;
    c->b = 0x08u;
L0A72:
    /* 0A72  C5           push bc */
    c->pc = 0x0A72u;
    bb_push16(c, bb_get_bc(c));
    /* 0A73  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x0A73u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0A77  28 1C        jr z,0A95 */
    c->pc = 0x0A77u;
    if ((c->f & BB_F_Z)) goto L0A95;
    /* 0A79  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x0A79u;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 0A7C  DD 56 02     ld d,(ix+02) */
    c->pc = 0x0A7Cu;
    c->d = RD8(bb_index16(c->ix, 2));
    /* 0A7F  0E 0F        ld c,0F */
    c->pc = 0x0A7Fu;
    c->c = 0x0Fu;
    /* 0A81  CD B4 02     call 02B4 */
    c->pc = 0x0A81u;
    bb_push16(c, 0x0A84u);
    bb_call(c, 0x02B4u);
    /* 0A84  30 0F        jr nc,0A95 */
    c->pc = 0x0A84u;
    if (!(c->f & BB_F_C)) goto L0A95;
    /* 0A86  36 10        ld (hl),10 */
    c->pc = 0x0A86u;
    WR8(bb_get_hl(c), 0x10u);
    /* 0A88  23           inc hl */
    c->pc = 0x0A88u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A89  23           inc hl */
    c->pc = 0x0A89u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A8A  23           inc hl */
    c->pc = 0x0A8Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0A8B  36 06        ld (hl),06 */
    c->pc = 0x0A8Bu;
    WR8(bb_get_hl(c), 0x06u);
    /* 0A8D  21 3D ED     ld hl,ED3D */
    c->pc = 0x0A8Du;
    bb_set_hl(c, 0xED3Du);
    /* 0A90  35           dec (hl) */
    c->pc = 0x0A90u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0A91  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0x0A91u;
    WR8(bb_index16(c->ix, 0), 0x02u);
L0A95:
    /* 0A95  11 08 00     ld de,0008 */
    c->pc = 0x0A95u;
    bb_set_de(c, 0x0008u);
    /* 0A98  DD 19        add ix,de */
    c->pc = 0x0A98u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 0A9A  C1           pop bc */
    c->pc = 0x0A9Au;
    bb_set_bc(c, bb_pop16(c));
    /* 0A9B  10 D5        djnz 0A72 */
    c->pc = 0x0A9Bu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0A72;
    /* 0A9D  C9           ret */
    c->pc = 0x0A9Du;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0A9E(bb_cpu *c)
{
    /* 0A9E  3A 95 F5     ld a,(F595) */
    c->pc = 0x0A9Eu;
    c->a = RD8(0xF595u);
    /* 0AA1  A7           and a,a */
    c->pc = 0x0AA1u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0AA2  C8           ret z */
    c->pc = 0x0AA2u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0AA3  F8           ret m */
    c->pc = 0x0AA3u;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0AA4  ED 5B 97 F5  ld de,(F597) */
    c->pc = 0x0AA4u;
    bb_set_de(c, bb_read16(c, 0xF597u));
    /* 0AA8  0E 18        ld c,18 */
    c->pc = 0x0AA8u;
    c->c = 0x18u;
    /* 0AAA  CD B4 02     call 02B4 */
    c->pc = 0x0AAAu;
    bb_push16(c, 0x0AADu);
    bb_call(c, 0x02B4u);
    /* 0AAD  D0           ret nc */
    c->pc = 0x0AADu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0AAE  36 10        ld (hl),10 */
    c->pc = 0x0AAEu;
    WR8(bb_get_hl(c), 0x10u);
    /* 0AB0  23           inc hl */
    c->pc = 0x0AB0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0AB1  23           inc hl */
    c->pc = 0x0AB1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0AB2  23           inc hl */
    c->pc = 0x0AB2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0AB3  36 08        ld (hl),08 */
    c->pc = 0x0AB3u;
    WR8(bb_get_hl(c), 0x08u);
    /* 0AB5  21 3D ED     ld hl,ED3D */
    c->pc = 0x0AB5u;
    bb_set_hl(c, 0xED3Du);
    /* 0AB8  35           dec (hl) */
    c->pc = 0x0AB8u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0AB9  C9           ret */
    c->pc = 0x0AB9u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0ABA(bb_cpu *c)
{
    /* 0ABA  3A 7C F4     ld a,(F47C) */
    c->pc = 0x0ABAu;
    c->a = RD8(0xF47Cu);
    /* 0ABD  A7           and a,a */
    c->pc = 0x0ABDu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0ABE  28 30        jr z,0AF0 */
    c->pc = 0x0ABEu;
    if ((c->f & BB_F_Z)) goto L0AF0;
    /* 0AC0  FD 21 7E F4  ld iy,F47E */
    c->pc = 0x0AC0u;
    c->iy = 0xF47Eu;
    /* 0AC4  06 08        ld b,08 */
    c->pc = 0x0AC4u;
    c->b = 0x08u;
L0AC6:
    /* 0AC6  FD CB 00 46  bit 0,(iy+00) */
    c->pc = 0x0AC6u;
    bb_bit(c, 0u, RD8(bb_index16(c->iy, 0)), (uint8_t)(bb_index16(c->iy, 0) >> 8));
    /* 0ACA  28 1D        jr z,0AE9 */
    c->pc = 0x0ACAu;
    if ((c->f & BB_F_Z)) goto L0AE9;
    /* 0ACC  FD 7E 01     ld a,(iy+01) */
    c->pc = 0x0ACCu;
    c->a = RD8(bb_index16(c->iy, 1));
    /* 0ACF  DD 96 01     sub a,(ix+01) */
    c->pc = 0x0ACFu;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 0AD2  F2 D7 0A     jp p,0AD7 */
    c->pc = 0x0AD2u;
    if (!(c->f & BB_F_S)) goto L0AD7;
    /* 0AD5  ED 44        neg */
    c->pc = 0x0AD5u;
    bb_neg(c);
L0AD7:
    /* 0AD7  FE 10        cp a,10 */
    c->pc = 0x0AD7u;
    bb_cp8(c, c->a, 0x10u);
    /* 0AD9  30 0E        jr nc,0AE9 */
    c->pc = 0x0AD9u;
    if (!(c->f & BB_F_C)) goto L0AE9;
    /* 0ADB  FD 7E 02     ld a,(iy+02) */
    c->pc = 0x0ADBu;
    c->a = RD8(bb_index16(c->iy, 2));
    /* 0ADE  DD 96 02     sub a,(ix+02) */
    c->pc = 0x0ADEu;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 0AE1  F2 E6 0A     jp p,0AE6 */
    c->pc = 0x0AE1u;
    if (!(c->f & BB_F_S)) goto L0AE6;
    /* 0AE4  ED 44        neg */
    c->pc = 0x0AE4u;
    bb_neg(c);
L0AE6:
    /* 0AE6  FE 10        cp a,10 */
    c->pc = 0x0AE6u;
    bb_cp8(c, c->a, 0x10u);
    /* 0AE8  D8           ret c */
    c->pc = 0x0AE8u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
L0AE9:
    /* 0AE9  11 09 00     ld de,0009 */
    c->pc = 0x0AE9u;
    bb_set_de(c, 0x0009u);
    /* 0AEC  FD 19        add iy,de */
    c->pc = 0x0AECu;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 0AEE  10 D6        djnz 0AC6 */
    c->pc = 0x0AEEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0AC6;
L0AF0:
    /* 0AF0  AF           xor a,a */
    c->pc = 0x0AF0u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0AF1  C9           ret */
    c->pc = 0x0AF1u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0AF2(bb_cpu *c)
{
    /* 0AF2  3A CB F4     ld a,(F4CB) */
    c->pc = 0x0AF2u;
    c->a = RD8(0xF4CBu);
    /* 0AF5  A7           and a,a */
    c->pc = 0x0AF5u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0AF6  28 30        jr z,0B28 */
    c->pc = 0x0AF6u;
    if ((c->f & BB_F_Z)) goto L0B28;
    /* 0AF8  FD 21 CE F4  ld iy,F4CE */
    c->pc = 0x0AF8u;
    c->iy = 0xF4CEu;
    /* 0AFC  06 08        ld b,08 */
    c->pc = 0x0AFCu;
    c->b = 0x08u;
L0AFE:
    /* 0AFE  FD CB 00 46  bit 0,(iy+00) */
    c->pc = 0x0AFEu;
    bb_bit(c, 0u, RD8(bb_index16(c->iy, 0)), (uint8_t)(bb_index16(c->iy, 0) >> 8));
    /* 0B02  28 1D        jr z,0B21 */
    c->pc = 0x0B02u;
    if ((c->f & BB_F_Z)) goto L0B21;
    /* 0B04  FD 7E 01     ld a,(iy+01) */
    c->pc = 0x0B04u;
    c->a = RD8(bb_index16(c->iy, 1));
    /* 0B07  DD 96 01     sub a,(ix+01) */
    c->pc = 0x0B07u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 0B0A  F2 0F 0B     jp p,0B0F */
    c->pc = 0x0B0Au;
    if (!(c->f & BB_F_S)) goto L0B0F;
    /* 0B0D  ED 44        neg */
    c->pc = 0x0B0Du;
    bb_neg(c);
L0B0F:
    /* 0B0F  FE 10        cp a,10 */
    c->pc = 0x0B0Fu;
    bb_cp8(c, c->a, 0x10u);
    /* 0B11  30 0E        jr nc,0B21 */
    c->pc = 0x0B11u;
    if (!(c->f & BB_F_C)) goto L0B21;
    /* 0B13  FD 7E 02     ld a,(iy+02) */
    c->pc = 0x0B13u;
    c->a = RD8(bb_index16(c->iy, 2));
    /* 0B16  DD 96 02     sub a,(ix+02) */
    c->pc = 0x0B16u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 0B19  F2 1E 0B     jp p,0B1E */
    c->pc = 0x0B19u;
    if (!(c->f & BB_F_S)) goto L0B1E;
    /* 0B1C  ED 44        neg */
    c->pc = 0x0B1Cu;
    bb_neg(c);
L0B1E:
    /* 0B1E  FE 10        cp a,10 */
    c->pc = 0x0B1Eu;
    bb_cp8(c, c->a, 0x10u);
    /* 0B20  D8           ret c */
    c->pc = 0x0B20u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
L0B21:
    /* 0B21  11 08 00     ld de,0008 */
    c->pc = 0x0B21u;
    bb_set_de(c, 0x0008u);
    /* 0B24  FD 19        add iy,de */
    c->pc = 0x0B24u;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 0B26  10 D6        djnz 0AFE */
    c->pc = 0x0B26u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0AFE;
L0B28:
    /* 0B28  AF           xor a,a */
    c->pc = 0x0B28u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0B29  C9           ret */
    c->pc = 0x0B29u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0B2A(bb_cpu *c)
{
    /* 0B2A  3A 95 F5     ld a,(F595) */
    c->pc = 0x0B2Au;
    c->a = RD8(0xF595u);
    /* 0B2D  A7           and a,a */
    c->pc = 0x0B2Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 0B2E  C8           ret z */
    c->pc = 0x0B2Eu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B2F  F8           ret m */
    c->pc = 0x0B2Fu;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B30  ED 5B 97 F5  ld de,(F597) */
    c->pc = 0x0B30u;
    bb_set_de(c, bb_read16(c, 0xF597u));
    /* 0B34  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x0B34u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 0B37  93           sub a,e */
    c->pc = 0x0B37u;
    c->a = bb_sub8(c, c->a, c->e, 0u);
    /* 0B38  F2 3D 0B     jp p,0B3D */
    c->pc = 0x0B38u;
    if (!(c->f & BB_F_S)) goto L0B3D;
    /* 0B3B  ED 44        neg */
    c->pc = 0x0B3Bu;
    bb_neg(c);
L0B3D:
    /* 0B3D  FE 10        cp a,10 */
    c->pc = 0x0B3Du;
    bb_cp8(c, c->a, 0x10u);
    /* 0B3F  D0           ret nc */
    c->pc = 0x0B3Fu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B40  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x0B40u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 0B43  92           sub a,d */
    c->pc = 0x0B43u;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 0B44  F2 49 0B     jp p,0B49 */
    c->pc = 0x0B44u;
    if (!(c->f & BB_F_S)) goto L0B49;
    /* 0B47  ED 44        neg */
    c->pc = 0x0B47u;
    bb_neg(c);
L0B49:
    /* 0B49  FE 10        cp a,10 */
    c->pc = 0x0B49u;
    bb_cp8(c, c->a, 0x10u);
    /* 0B4B  C9           ret */
    c->pc = 0x0B4Bu;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0B4C(bb_cpu *c)
{
    /* 0B4C  3A AC F5     ld a,(F5AC) */
    c->pc = 0x0B4Cu;
    c->a = RD8(0xF5ACu);
    /* 0B4F  A7           and a,a */
    c->pc = 0x0B4Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0B50  C8           ret z */
    c->pc = 0x0B50u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B51  DD 21 AD F5  ld ix,F5AD */
    c->pc = 0x0B51u;
    c->ix = 0xF5ADu;
    /* 0B55  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x0B55u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0B59  C8           ret z */
    c->pc = 0x0B59u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B5A  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x0B5Au;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 0B5D  DD 56 02     ld d,(ix+02) */
    c->pc = 0x0B5Du;
    c->d = RD8(bb_index16(c->ix, 2));
    /* 0B60  0E 0F        ld c,0F */
    c->pc = 0x0B60u;
    c->c = 0x0Fu;
    /* 0B62  CD B4 02     call 02B4 */
    c->pc = 0x0B62u;
    bb_push16(c, 0x0B65u);
    bb_call(c, 0x02B4u);
    /* 0B65  D0           ret nc */
    c->pc = 0x0B65u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B66  36 10        ld (hl),10 */
    c->pc = 0x0B66u;
    WR8(bb_get_hl(c), 0x10u);
    /* 0B68  23           inc hl */
    c->pc = 0x0B68u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0B69  23           inc hl */
    c->pc = 0x0B69u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0B6A  23           inc hl */
    c->pc = 0x0B6Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0B6B  36 06        ld (hl),06 */
    c->pc = 0x0B6Bu;
    WR8(bb_get_hl(c), 0x06u);
    /* 0B6D  21 3D ED     ld hl,ED3D */
    c->pc = 0x0B6Du;
    bb_set_hl(c, 0xED3Du);
    /* 0B70  35           dec (hl) */
    c->pc = 0x0B70u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0B71  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0x0B71u;
    WR8(bb_index16(c->ix, 0), 0x02u);
    /* 0B75  C9           ret */
    c->pc = 0x0B75u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0B76(bb_cpu *c)
{
    /* 0B76  3A AC F5     ld a,(F5AC) */
    c->pc = 0x0B76u;
    c->a = RD8(0xF5ACu);
    /* 0B79  A7           and a,a */
    c->pc = 0x0B79u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0B7A  C8           ret z */
    c->pc = 0x0B7Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B7B  F8           ret m */
    c->pc = 0x0B7Bu;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B7C  ED 5B AE F5  ld de,(F5AE) */
    c->pc = 0x0B7Cu;
    bb_set_de(c, bb_read16(c, 0xF5AEu));
    /* 0B80  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x0B80u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 0B83  93           sub a,e */
    c->pc = 0x0B83u;
    c->a = bb_sub8(c, c->a, c->e, 0u);
    /* 0B84  F2 89 0B     jp p,0B89 */
    c->pc = 0x0B84u;
    if (!(c->f & BB_F_S)) goto L0B89;
    /* 0B87  ED 44        neg */
    c->pc = 0x0B87u;
    bb_neg(c);
L0B89:
    /* 0B89  FE 10        cp a,10 */
    c->pc = 0x0B89u;
    bb_cp8(c, c->a, 0x10u);
    /* 0B8B  D0           ret nc */
    c->pc = 0x0B8Bu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B8C  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x0B8Cu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 0B8F  92           sub a,d */
    c->pc = 0x0B8Fu;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 0B90  F2 95 0B     jp p,0B95 */
    c->pc = 0x0B90u;
    if (!(c->f & BB_F_S)) goto L0B95;
    /* 0B93  ED 44        neg */
    c->pc = 0x0B93u;
    bb_neg(c);
L0B95:
    /* 0B95  FE 10        cp a,10 */
    c->pc = 0x0B95u;
    bb_cp8(c, c->a, 0x10u);
    /* 0B97  C9           ret */
    c->pc = 0x0B97u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0B98(bb_cpu *c)
{
    /* 0B98  3A 37 E7     ld a,(E737) */
    c->pc = 0x0B98u;
    c->a = RD8(0xE737u);
    /* 0B9B  A7           and a,a */
    c->pc = 0x0B9Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0B9C  C0           ret nz */
    c->pc = 0x0B9Cu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0B9D  DD 21 AA EC  ld ix,ECAA */
    c->pc = 0x0B9Du;
    c->ix = 0xECAAu;
    /* 0BA1  06 07        ld b,07 */
    c->pc = 0x0BA1u;
    c->b = 0x07u;
L0BA3:
    /* 0BA3  C5           push bc */
    c->pc = 0x0BA3u;
    bb_push16(c, bb_get_bc(c));
    /* 0BA4  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x0BA4u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0BA8  28 1C        jr z,0BC6 */
    c->pc = 0x0BA8u;
    if ((c->f & BB_F_Z)) goto L0BC6;
    /* 0BAA  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x0BAAu;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0BAE  20 16        jr nz,0BC6 */
    c->pc = 0x0BAEu;
    if (!(c->f & BB_F_Z)) goto L0BC6;
    /* 0BB0  1E 08        ld e,08 */
    c->pc = 0x0BB0u;
    c->e = 0x08u;
    /* 0BB2  CD 6B 03     call 036B */
    c->pc = 0x0BB2u;
    bb_push16(c, 0x0BB5u);
    bb_call(c, 0x036Bu);
    /* 0BB5  30 0F        jr nc,0BC6 */
    c->pc = 0x0BB5u;
    if (!(c->f & BB_F_C)) goto L0BC6;
    /* 0BB7  A7           and a,a */
    c->pc = 0x0BB7u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0BB8  20 05        jr nz,0BBF */
    c->pc = 0x0BB8u;
    if (!(c->f & BB_F_Z)) goto L0BBF;
    /* 0BBA  CD FC 0B     call 0BFC */
    c->pc = 0x0BBAu;
    bb_push16(c, 0x0BBDu);
    bb_call(c, 0x0BFCu);
    /* 0BBD  18 03        jr 0BC2 */
    c->pc = 0x0BBDu;
    goto L0BC2;
L0BBF:
    /* 0BBF  CD 21 0C     call 0C21 */
    c->pc = 0x0BBFu;
    bb_push16(c, 0x0BC2u);
    bb_call(c, 0x0C21u);
L0BC2:
    /* 0BC2  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0x0BC2u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
L0BC6:
    /* 0BC6  11 11 00     ld de,0011 */
    c->pc = 0x0BC6u;
    bb_set_de(c, 0x0011u);
    /* 0BC9  DD 19        add ix,de */
    c->pc = 0x0BC9u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 0BCB  C1           pop bc */
    c->pc = 0x0BCBu;
    bb_set_bc(c, bb_pop16(c));
    /* 0BCC  10 D5        djnz 0BA3 */
    c->pc = 0x0BCCu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0BA3;
    /* 0BCE  C9           ret */
    c->pc = 0x0BCEu;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0BCF(bb_cpu *c)
{
    /* 0BCF  3A 37 E7     ld a,(E737) */
    c->pc = 0x0BCFu;
    c->a = RD8(0xE737u);
    /* 0BD2  A7           and a,a */
    c->pc = 0x0BD2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0BD3  C0           ret nz */
    c->pc = 0x0BD3u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0BD4  DD 21 99 EB  ld ix,EB99 */
    c->pc = 0x0BD4u;
    c->ix = 0xEB99u;
    /* 0BD8  06 08        ld b,08 */
    c->pc = 0x0BD8u;
    c->b = 0x08u;
L0BDA:
    /* 0BDA  C5           push bc */
    c->pc = 0x0BDAu;
    bb_push16(c, bb_get_bc(c));
    /* 0BDB  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x0BDBu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0BDF  28 12        jr z,0BF3 */
    c->pc = 0x0BDFu;
    if ((c->f & BB_F_Z)) goto L0BF3;
    /* 0BE1  1E 08        ld e,08 */
    c->pc = 0x0BE1u;
    c->e = 0x08u;
    /* 0BE3  CD 6B 03     call 036B */
    c->pc = 0x0BE3u;
    bb_push16(c, 0x0BE6u);
    bb_call(c, 0x036Bu);
    /* 0BE6  30 0B        jr nc,0BF3 */
    c->pc = 0x0BE6u;
    if (!(c->f & BB_F_C)) goto L0BF3;
    /* 0BE8  A7           and a,a */
    c->pc = 0x0BE8u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0BE9  20 05        jr nz,0BF0 */
    c->pc = 0x0BE9u;
    if (!(c->f & BB_F_Z)) goto L0BF0;
    /* 0BEB  CD FC 0B     call 0BFC */
    c->pc = 0x0BEBu;
    bb_push16(c, 0x0BEEu);
    bb_call(c, 0x0BFCu);
    /* 0BEE  18 03        jr 0BF3 */
    c->pc = 0x0BEEu;
    goto L0BF3;
L0BF0:
    /* 0BF0  CD 21 0C     call 0C21 */
    c->pc = 0x0BF0u;
    bb_push16(c, 0x0BF3u);
    bb_call(c, 0x0C21u);
L0BF3:
    /* 0BF3  11 12 00     ld de,0012 */
    c->pc = 0x0BF3u;
    bb_set_de(c, 0x0012u);
    /* 0BF6  DD 19        add ix,de */
    c->pc = 0x0BF6u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 0BF8  C1           pop bc */
    c->pc = 0x0BF8u;
    bb_set_bc(c, bb_pop16(c));
    /* 0BF9  10 DF        djnz 0BDA */
    c->pc = 0x0BF9u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0BDA;
    /* 0BFB  C9           ret */
    c->pc = 0x0BFBu;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0BFC(bb_cpu *c)
{
    /* 0BFC  3A 90 E6     ld a,(E690) */
    c->pc = 0x0BFCu;
    c->a = RD8(0xE690u);
    /* 0BFF  A7           and a,a */
    c->pc = 0x0BFFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C00  C0           ret nz */
    c->pc = 0x0C00u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C01  3A B6 E6     ld a,(E6B6) */
    c->pc = 0x0C01u;
    c->a = RD8(0xE6B6u);
    /* 0C04  A7           and a,a */
    c->pc = 0x0C04u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C05  C0           ret nz */
    c->pc = 0x0C05u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C06  3A A4 E6     ld a,(E6A4) */
    c->pc = 0x0C06u;
    c->a = RD8(0xE6A4u);
    /* 0C09  A7           and a,a */
    c->pc = 0x0C09u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C0A  C0           ret nz */
    c->pc = 0x0C0Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C0B  3A 92 E6     ld a,(E692) */
    c->pc = 0x0C0Bu;
    c->a = RD8(0xE692u);
    /* 0C0E  FE 08        cp a,08 */
    c->pc = 0x0C0Eu;
    bb_cp8(c, c->a, 0x08u);
    /* 0C10  D8           ret c */
    c->pc = 0x0C10u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C11  FE F0        cp a,F0 */
    c->pc = 0x0C11u;
    bb_cp8(c, c->a, 0xF0u);
    /* 0C13  D0           ret nc */
    c->pc = 0x0C13u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C14  E5           push hl */
    c->pc = 0x0C14u;
    bb_push16(c, bb_get_hl(c));
    /* 0C15  21 AA E6     ld hl,E6AA */
    c->pc = 0x0C15u;
    bb_set_hl(c, 0xE6AAu);
    /* 0C18  36 01        ld (hl),01 */
    c->pc = 0x0C18u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0C1A  21 91 E6     ld hl,E691 */
    c->pc = 0x0C1Au;
    bb_set_hl(c, 0xE691u);
    /* 0C1D  36 10        ld (hl),10 */
    c->pc = 0x0C1Du;
    WR8(bb_get_hl(c), 0x10u);
    /* 0C1F  E1           pop hl */
    c->pc = 0x0C1Fu;
    bb_set_hl(c, bb_pop16(c));
    /* 0C20  C9           ret */
    c->pc = 0x0C20u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0C21(bb_cpu *c)
{
    /* 0C21  3A 90 E6     ld a,(E690) */
    c->pc = 0x0C21u;
    c->a = RD8(0xE690u);
    /* 0C24  A7           and a,a */
    c->pc = 0x0C24u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C25  C0           ret nz */
    c->pc = 0x0C25u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C26  3A E8 E6     ld a,(E6E8) */
    c->pc = 0x0C26u;
    c->a = RD8(0xE6E8u);
    /* 0C29  A7           and a,a */
    c->pc = 0x0C29u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C2A  C0           ret nz */
    c->pc = 0x0C2Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C2B  3A D6 E6     ld a,(E6D6) */
    c->pc = 0x0C2Bu;
    c->a = RD8(0xE6D6u);
    /* 0C2E  A7           and a,a */
    c->pc = 0x0C2Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C2F  C0           ret nz */
    c->pc = 0x0C2Fu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C30  3A C4 E6     ld a,(E6C4) */
    c->pc = 0x0C30u;
    c->a = RD8(0xE6C4u);
    /* 0C33  FE 08        cp a,08 */
    c->pc = 0x0C33u;
    bb_cp8(c, c->a, 0x08u);
    /* 0C35  D8           ret c */
    c->pc = 0x0C35u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C36  FE F0        cp a,F0 */
    c->pc = 0x0C36u;
    bb_cp8(c, c->a, 0xF0u);
    /* 0C38  D0           ret nc */
    c->pc = 0x0C38u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C39  E5           push hl */
    c->pc = 0x0C39u;
    bb_push16(c, bb_get_hl(c));
    /* 0C3A  21 DC E6     ld hl,E6DC */
    c->pc = 0x0C3Au;
    bb_set_hl(c, 0xE6DCu);
    /* 0C3D  36 01        ld (hl),01 */
    c->pc = 0x0C3Du;
    WR8(bb_get_hl(c), 0x01u);
    /* 0C3F  21 C3 E6     ld hl,E6C3 */
    c->pc = 0x0C3Fu;
    bb_set_hl(c, 0xE6C3u);
    /* 0C42  36 10        ld (hl),10 */
    c->pc = 0x0C42u;
    WR8(bb_get_hl(c), 0x10u);
    /* 0C44  E1           pop hl */
    c->pc = 0x0C44u;
    bb_set_hl(c, bb_pop16(c));
    /* 0C45  C9           ret */
    c->pc = 0x0C45u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0C46(bb_cpu *c)
{
    /* 0C46  3A 37 E7     ld a,(E737) */
    c->pc = 0x0C46u;
    c->a = RD8(0xE737u);
    /* 0C49  A7           and a,a */
    c->pc = 0x0C49u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C4A  C0           ret nz */
    c->pc = 0x0C4Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C4B  DD 21 29 EC  ld ix,EC29 */
    c->pc = 0x0C4Bu;
    c->ix = 0xEC29u;
    /* 0C4F  06 08        ld b,08 */
    c->pc = 0x0C4Fu;
    c->b = 0x08u;
L0C51:
    /* 0C51  C5           push bc */
    c->pc = 0x0C51u;
    bb_push16(c, bb_get_bc(c));
    /* 0C52  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x0C52u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0C56  28 18        jr z,0C70 */
    c->pc = 0x0C56u;
    if ((c->f & BB_F_Z)) goto L0C70;
    /* 0C58  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x0C58u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0C5C  20 12        jr nz,0C70 */
    c->pc = 0x0C5Cu;
    if (!(c->f & BB_F_Z)) goto L0C70;
    /* 0C5E  1E 08        ld e,08 */
    c->pc = 0x0C5Eu;
    c->e = 0x08u;
    /* 0C60  CD 6B 03     call 036B */
    c->pc = 0x0C60u;
    bb_push16(c, 0x0C63u);
    bb_call(c, 0x036Bu);
    /* 0C63  30 0B        jr nc,0C70 */
    c->pc = 0x0C63u;
    if (!(c->f & BB_F_C)) goto L0C70;
    /* 0C65  A7           and a,a */
    c->pc = 0x0C65u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C66  20 05        jr nz,0C6D */
    c->pc = 0x0C66u;
    if (!(c->f & BB_F_Z)) goto L0C6D;
    /* 0C68  CD 0C 02     call 020C */
    c->pc = 0x0C68u;
    bb_push16(c, 0x0C6Bu);
    bb_call(c, 0x020Cu);
    /* 0C6B  18 03        jr 0C70 */
    c->pc = 0x0C6Bu;
    goto L0C70;
L0C6D:
    /* 0C6D  CD 39 02     call 0239 */
    c->pc = 0x0C6Du;
    bb_push16(c, 0x0C70u);
    bb_call(c, 0x0239u);
L0C70:
    /* 0C70  11 10 00     ld de,0010 */
    c->pc = 0x0C70u;
    bb_set_de(c, 0x0010u);
    /* 0C73  DD 19        add ix,de */
    c->pc = 0x0C73u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 0C75  C1           pop bc */
    c->pc = 0x0C75u;
    bb_set_bc(c, bb_pop16(c));
    /* 0C76  10 D9        djnz 0C51 */
    c->pc = 0x0C76u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0C51;
    /* 0C78  C9           ret */
    c->pc = 0x0C78u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0C79(bb_cpu *c)
{
    /* 0C79  3A 37 E7     ld a,(E737) */
    c->pc = 0x0C79u;
    c->a = RD8(0xE737u);
    /* 0C7C  A7           and a,a */
    c->pc = 0x0C7Cu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C7D  C0           ret nz */
    c->pc = 0x0C7Du;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C7E  DD 21 CE F3  ld ix,F3CE */
    c->pc = 0x0C7Eu;
    c->ix = 0xF3CEu;
    /* 0C82  06 07        ld b,07 */
    c->pc = 0x0C82u;
    c->b = 0x07u;
L0C84:
    /* 0C84  C5           push bc */
    c->pc = 0x0C84u;
    bb_push16(c, bb_get_bc(c));
    /* 0C85  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x0C85u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0C89  28 12        jr z,0C9D */
    c->pc = 0x0C89u;
    if ((c->f & BB_F_Z)) goto L0C9D;
    /* 0C8B  1E 08        ld e,08 */
    c->pc = 0x0C8Bu;
    c->e = 0x08u;
    /* 0C8D  CD 6B 03     call 036B */
    c->pc = 0x0C8Du;
    bb_push16(c, 0x0C90u);
    bb_call(c, 0x036Bu);
    /* 0C90  30 0B        jr nc,0C9D */
    c->pc = 0x0C90u;
    if (!(c->f & BB_F_C)) goto L0C9D;
    /* 0C92  A7           and a,a */
    c->pc = 0x0C92u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C93  20 05        jr nz,0C9A */
    c->pc = 0x0C93u;
    if (!(c->f & BB_F_Z)) goto L0C9A;
    /* 0C95  CD 0C 02     call 020C */
    c->pc = 0x0C95u;
    bb_push16(c, 0x0C98u);
    bb_call(c, 0x020Cu);
    /* 0C98  18 03        jr 0C9D */
    c->pc = 0x0C98u;
    goto L0C9D;
L0C9A:
    /* 0C9A  CD 39 02     call 0239 */
    c->pc = 0x0C9Au;
    bb_push16(c, 0x0C9Du);
    bb_call(c, 0x0239u);
L0C9D:
    /* 0C9D  11 11 00     ld de,0011 */
    c->pc = 0x0C9Du;
    bb_set_de(c, 0x0011u);
    /* 0CA0  DD 19        add ix,de */
    c->pc = 0x0CA0u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 0CA2  C1           pop bc */
    c->pc = 0x0CA2u;
    bb_set_bc(c, bb_pop16(c));
    /* 0CA3  10 DF        djnz 0C84 */
    c->pc = 0x0CA3u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0C84;
    /* 0CA5  C9           ret */
    c->pc = 0x0CA5u;
    c->pc = bb_pop16(c);
    return;
}

