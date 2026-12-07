/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  6
 * FUNCTIONS: 16 (direct 12, reconstructed 1, unknown 3)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0x8F4E
 * PROBLEM:  indirect jump at 0x901A has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 41 block(s), 127 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   8F4E  21 4D 04     ld hl,044D
 *   8F51  ED 5B 2E 0B  ld de,(0B2E)
 *   8F55  B7           or a,a
 *   8F56  ED 52        sbc hl,de
 *   8F58  28 02        jr z,8F5C
 *   8F5A  DD E5        push ix
 *   8F5C  3A 3F ED     ld a,(ED3F)
 *   8F5F  A7           and a,a
 *   8F60  C8           ret z
 *   8F61  DD 21 F8 ED  ld ix,EDF8
 *   8F65  AF           xor a,a
 *   8F66  F5           push af
 *   8F67  DD CB 00 5E  bit 3,(ix+00)
 *   8F6B  C2 2D 91     jp nz,912D
 *   8F6E  DD 7E 00     ld a,(ix+00)
 *   8F71  CB 57        bit 2,a
 *   8F73  C2 AA 8F     jp nz,8FAA
 *   8F76  CB 4F        bit 1,a
 *   8F78  C2 B6 8F     jp nz,8FB6
 *   8F7B  CD CC 88     call 88CC
 *   8F7E  DA 2D 91     jp c,912D
 *   8F81  CD 79 88     call 8879
 *   8F84  DD CB 00 46  bit 0,(ix+00)
 *   8F88  20 32        jr nz,8FBC
 *   8F8A  DD 7E 0A     ld a,(ix+0A)
 *   8F8D  01 1F 98     ld bc,981F
 *   8F90  CD 7D 14     call 147D
 *   8F93  DD CB 0E CE  set 1,(ix+0E)
 *   8F97  CD BD 86     call 86BD
 *   8F9A  36 01        ld (hl),01
 *   8F9C  CD BE 87     call 87BE
 *   8F9F  DD CB 00 C6  set 0,(ix+00)
 *   8FA3  DD 36 07 02  ld (ix+07),02
 *   8FA7  C3 2D 91     jp 912D
 *   8FAA  CD E8 86     call 86E8
 *   8FAD  DA 2D 91     jp c,912D
 *   8FB0  CD 0F 87     call 870F
 *   8FB3  C3 2D 91     jp 912D
 *   8FB6  CD FD 7B     call 7BFD
 *   8FB9  C3 2D 91     jp 912D
 *   8FBC  CD 29 15     call 1529
 *   8FBF  23           inc hl
 *   8FC0  23           inc hl
 *   8FC1  23           inc hl
 *   8FC2  36 12        ld (hl),12
 *   8FC4  CD 37 15     call 1537
 *   8FC7  0E 01        ld c,01
 *   8FC9  CD A8 86     call 86A8
 *   8FCC  CD C8 86     call 86C8
 *   8FCF  DA 2D 91     jp c,912D
 *   8FD2  CD 5A 88     call 885A
 *   8FD5  D2 C2 90     jp nc,90C2
 *   8FD8  CD 38 88     call 8838
 *   8FDB  3A 7A FC     ld a,(FC7A)
 *   8FDE  A7           and a,a
 *   8FDF  C2 2D 91     jp nz,912D
 *   8FE2  DD CB 00 6E  bit 5,(ix+00)
 *   8FE6  20 06        jr nz,8FEE
 *   8FE8  CD 05 88     call 8805
 *   8FEB  C3 C2 90     jp 90C2
 *   8FEE  DD CB 18 46  bit 0,(ix+18)
 *   8FF2  28 1C        jr z,9010
 *   8FF4  21 2D 92     ld hl,922D
 *   8FF7  DD CB 00 7E  bit 7,(ix+00)
 *   8FFB  20 08        jr nz,9005
 *   8FFD  3A 49 E3     ld a,(E349)
 *   9000  A7           and a,a
 *   9001  20 02        jr nz,9005
 *   9003  18 03        jr 9008
 *   9005  21 31 92     ld hl,9231
 *   9008  0E 1F        ld c,1F
 *   900A  CD 5D 91     call 915D
 *   900D  C3 2D 91     jp 912D
 *   9010  DD 7E 07     ld a,(ix+07)
 *   9013  21 18 92     ld hl,9218
 *   9016  CD A7 0D     call 0DA7
 *   9019  EB           ex de,hl
 *   901A  E9           jp (hl)
 *   90C2  3A 4E F4     ld a,(F44E)
 *   90C5  A7           and a,a
 *   90C6  20 3D        jr nz,9105
 *   90C8  DD CB 00 7E  bit 7,(ix+00)
 *   90CC  20 0E        jr nz,90DC
 *   90CE  3A 49 E3     ld a,(E349)
 *   90D1  A7           and a,a
 *   90D2  20 08        jr nz,90DC
 *   90D4  DD CB 0E 66  bit 4,(ix+0E)
 *   90D8  20 2B        jr nz,9105
 *   90DA  18 38        jr 9114
 *   90DC  ED 57        ld a,i
 *   90DE  67           ld h,a
 *   90DF  3A 00 FC     ld a,(FC00)
 *   90E2  6F           ld l,a
 *   90E3  11 2E 0B     ld de,0B2E
 *   90E6  B7           or a,a
 *   90E7  ED 52        sbc hl,de
 *   90E9  28 02        jr z,90ED
 *   90EB  FD E5        push iy
 *   90ED  21 33 92     ld hl,9233
 *   90F0  ED 5B 39 92  ld de,(9239)
 *   90F4  DD CB 0E 46  bit 0,(ix+0E)
 *   90F8  28 03        jr z,90FD
 *   90FA  21 31 92     ld hl,9231
 *   90FD  0E 1F        ld c,1F
 *   90FF  CD 3C 91     call 913C
 *   9102  C3 2D 91     jp 912D
 *   9105  21 35 92     ld hl,9235
 *   9108  ED 5B 3D 92  ld de,(923D)
 *   910C  0E 1F        ld c,1F
 *   910E  CD 3C 91     call 913C
 *   9111  C3 2D 91     jp 912D
 *   9114  21 2F 92     ld hl,922F
 *   9117  ED 5B 3B 92  ld de,(923B)
 *   911B  DD CB 0E 46  bit 0,(ix+0E)
 *   911F  28 07        jr z,9128
 *   9121  21 2D 92     ld hl,922D
 *   9124  ED 5B 3F 92  ld de,(923F)
 *   9128  0E 1F        ld c,1F
 *   912A  CD 3C 91     call 913C
 *   912D  11 19 00     ld de,0019
 *   9130  DD 19        add ix,de
 *   9132  F1           pop af
 *   9133  3C           inc a
 *   9134  21 3F ED     ld hl,ED3F
 *   9137  BE           cp a,(hl)
 *   9138  C2 66 8F     jp nz,8F66
 *   913B  C9           ret
 */
void m_sub_8F4E(bb_cpu *c)
{
    /* 8F4E  21 4D 04     ld hl,044D */
    c->pc = 0x8F4Eu;
    bb_set_hl(c, 0x044Du);
    /* 8F51  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x8F51u;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 8F55  B7           or a,a */
    c->pc = 0x8F55u;
    c->a = bb_or8(c, c->a, c->a);
    /* 8F56  ED 52        sbc hl,de */
    c->pc = 0x8F56u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 8F58  28 02        jr z,8F5C */
    c->pc = 0x8F58u;
    if ((c->f & BB_F_Z)) goto L8F5C;
    /* 8F5A  DD E5        push ix */
    c->pc = 0x8F5Au;
    bb_push16(c, c->ix);
L8F5C:
    /* 8F5C  3A 3F ED     ld a,(ED3F) */
    c->pc = 0x8F5Cu;
    c->a = RD8(0xED3Fu);
    /* 8F5F  A7           and a,a */
    c->pc = 0x8F5Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 8F60  C8           ret z */
    c->pc = 0x8F60u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8F61  DD 21 F8 ED  ld ix,EDF8 */
    c->pc = 0x8F61u;
    c->ix = 0xEDF8u;
    /* 8F65  AF           xor a,a */
    c->pc = 0x8F65u;
    c->a = bb_xor8(c, c->a, c->a);
L8F66:
    /* 8F66  F5           push af */
    c->pc = 0x8F66u;
    bb_push16(c, bb_get_af(c));
    /* 8F67  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x8F67u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8F6B  C2 2D 91     jp nz,912D */
    c->pc = 0x8F6Bu;
    if (!(c->f & BB_F_Z)) goto L912D;
    /* 8F6E  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x8F6Eu;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 8F71  CB 57        bit 2,a */
    c->pc = 0x8F71u;
    bb_bit(c, 2u, c->a, c->a);
    /* 8F73  C2 AA 8F     jp nz,8FAA */
    c->pc = 0x8F73u;
    if (!(c->f & BB_F_Z)) goto L8FAA;
    /* 8F76  CB 4F        bit 1,a */
    c->pc = 0x8F76u;
    bb_bit(c, 1u, c->a, c->a);
    /* 8F78  C2 B6 8F     jp nz,8FB6 */
    c->pc = 0x8F78u;
    if (!(c->f & BB_F_Z)) goto L8FB6;
    /* 8F7B  CD CC 88     call 88CC */
    c->pc = 0x8F7Bu;
    bb_push16(c, 0x8F7Eu);
    bb_call(c, 0x88CCu);
    /* 8F7E  DA 2D 91     jp c,912D */
    c->pc = 0x8F7Eu;
    if ((c->f & BB_F_C)) goto L912D;
    /* 8F81  CD 79 88     call 8879 */
    c->pc = 0x8F81u;
    bb_push16(c, 0x8F84u);
    bb_call(c, 0x8879u);
    /* 8F84  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x8F84u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8F88  20 32        jr nz,8FBC */
    c->pc = 0x8F88u;
    if (!(c->f & BB_F_Z)) goto L8FBC;
    /* 8F8A  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x8F8Au;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 8F8D  01 1F 98     ld bc,981F */
    c->pc = 0x8F8Du;
    bb_set_bc(c, 0x981Fu);
    /* 8F90  CD 7D 14     call 147D */
    c->pc = 0x8F90u;
    bb_push16(c, 0x8F93u);
    bb_call(c, 0x147Du);
    /* 8F93  DD CB 0E CE  set 1,(ix+0E) */
    c->pc = 0x8F93u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 1)));
    /* 8F97  CD BD 86     call 86BD */
    c->pc = 0x8F97u;
    bb_push16(c, 0x8F9Au);
    bb_call(c, 0x86BDu);
    /* 8F9A  36 01        ld (hl),01 */
    c->pc = 0x8F9Au;
    WR8(bb_get_hl(c), 0x01u);
    /* 8F9C  CD BE 87     call 87BE */
    c->pc = 0x8F9Cu;
    bb_push16(c, 0x8F9Fu);
    bb_call(c, 0x87BEu);
    /* 8F9F  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x8F9Fu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 8FA3  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0x8FA3u;
    WR8(bb_index16(c->ix, 7), 0x02u);
    /* 8FA7  C3 2D 91     jp 912D */
    c->pc = 0x8FA7u;
    goto L912D;
L8FAA:
    /* 8FAA  CD E8 86     call 86E8 */
    c->pc = 0x8FAAu;
    bb_push16(c, 0x8FADu);
    bb_call(c, 0x86E8u);
    /* 8FAD  DA 2D 91     jp c,912D */
    c->pc = 0x8FADu;
    if ((c->f & BB_F_C)) goto L912D;
    /* 8FB0  CD 0F 87     call 870F */
    c->pc = 0x8FB0u;
    bb_push16(c, 0x8FB3u);
    bb_call(c, 0x870Fu);
    /* 8FB3  C3 2D 91     jp 912D */
    c->pc = 0x8FB3u;
    goto L912D;
L8FB6:
    /* 8FB6  CD FD 7B     call 7BFD */
    c->pc = 0x8FB6u;
    bb_push16(c, 0x8FB9u);
    bb_call(c, 0x7BFDu);
    /* 8FB9  C3 2D 91     jp 912D */
    c->pc = 0x8FB9u;
    goto L912D;
L8FBC:
    /* 8FBC  CD 29 15     call 1529 */
    c->pc = 0x8FBCu;
    bb_push16(c, 0x8FBFu);
    bb_call(c, 0x1529u);
    /* 8FBF  23           inc hl */
    c->pc = 0x8FBFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8FC0  23           inc hl */
    c->pc = 0x8FC0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8FC1  23           inc hl */
    c->pc = 0x8FC1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8FC2  36 12        ld (hl),12 */
    c->pc = 0x8FC2u;
    WR8(bb_get_hl(c), 0x12u);
    /* 8FC4  CD 37 15     call 1537 */
    c->pc = 0x8FC4u;
    bb_push16(c, 0x8FC7u);
    bb_call(c, 0x1537u);
    /* 8FC7  0E 01        ld c,01 */
    c->pc = 0x8FC7u;
    c->c = 0x01u;
    /* 8FC9  CD A8 86     call 86A8 */
    c->pc = 0x8FC9u;
    bb_push16(c, 0x8FCCu);
    bb_call(c, 0x86A8u);
    /* 8FCC  CD C8 86     call 86C8 */
    c->pc = 0x8FCCu;
    bb_push16(c, 0x8FCFu);
    bb_call(c, 0x86C8u);
    /* 8FCF  DA 2D 91     jp c,912D */
    c->pc = 0x8FCFu;
    if ((c->f & BB_F_C)) goto L912D;
    /* 8FD2  CD 5A 88     call 885A */
    c->pc = 0x8FD2u;
    bb_push16(c, 0x8FD5u);
    bb_call(c, 0x885Au);
    /* 8FD5  D2 C2 90     jp nc,90C2 */
    c->pc = 0x8FD5u;
    if (!(c->f & BB_F_C)) goto L90C2;
    /* 8FD8  CD 38 88     call 8838 */
    c->pc = 0x8FD8u;
    bb_push16(c, 0x8FDBu);
    bb_call(c, 0x8838u);
    /* 8FDB  3A 7A FC     ld a,(FC7A) */
    c->pc = 0x8FDBu;
    c->a = RD8(0xFC7Au);
    /* 8FDE  A7           and a,a */
    c->pc = 0x8FDEu;
    c->a = bb_and8(c, c->a, c->a);
    /* 8FDF  C2 2D 91     jp nz,912D */
    c->pc = 0x8FDFu;
    if (!(c->f & BB_F_Z)) goto L912D;
    /* 8FE2  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x8FE2u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8FE6  20 06        jr nz,8FEE */
    c->pc = 0x8FE6u;
    if (!(c->f & BB_F_Z)) goto L8FEE;
    /* 8FE8  CD 05 88     call 8805 */
    c->pc = 0x8FE8u;
    bb_push16(c, 0x8FEBu);
    bb_call(c, 0x8805u);
    /* 8FEB  C3 C2 90     jp 90C2 */
    c->pc = 0x8FEBu;
    goto L90C2;
L8FEE:
    /* 8FEE  DD CB 18 46  bit 0,(ix+18) */
    c->pc = 0x8FEEu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 8FF2  28 1C        jr z,9010 */
    c->pc = 0x8FF2u;
    if ((c->f & BB_F_Z)) goto L9010;
    /* 8FF4  21 2D 92     ld hl,922D */
    c->pc = 0x8FF4u;
    bb_set_hl(c, 0x922Du);
    /* 8FF7  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x8FF7u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8FFB  20 08        jr nz,9005 */
    c->pc = 0x8FFBu;
    if (!(c->f & BB_F_Z)) goto L9005;
    /* 8FFD  3A 49 E3     ld a,(E349) */
    c->pc = 0x8FFDu;
    c->a = RD8(0xE349u);
    /* 9000  A7           and a,a */
    c->pc = 0x9000u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9001  20 02        jr nz,9005 */
    c->pc = 0x9001u;
    if (!(c->f & BB_F_Z)) goto L9005;
    /* 9003  18 03        jr 9008 */
    c->pc = 0x9003u;
    goto L9008;
L9005:
    /* 9005  21 31 92     ld hl,9231 */
    c->pc = 0x9005u;
    bb_set_hl(c, 0x9231u);
L9008:
    /* 9008  0E 1F        ld c,1F */
    c->pc = 0x9008u;
    c->c = 0x1Fu;
    /* 900A  CD 5D 91     call 915D */
    c->pc = 0x900Au;
    bb_push16(c, 0x900Du);
    bb_call(c, 0x915Du);
    /* 900D  C3 2D 91     jp 912D */
    c->pc = 0x900Du;
    goto L912D;
L9010:
    /* 9010  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x9010u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 9013  21 18 92     ld hl,9218 */
    c->pc = 0x9013u;
    bb_set_hl(c, 0x9218u);
    /* 9016  CD A7 0D     call 0DA7 */
    c->pc = 0x9016u;
    bb_push16(c, 0x9019u);
    bb_call(c, 0x0DA7u);
    /* 9019  EB           ex de,hl */
    c->pc = 0x9019u;
    bb_ex_de_hl(c);
    /* 901A  E9           jp (hl) */
    c->pc = 0x901Au;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
L90C2:
    /* 90C2  3A 4E F4     ld a,(F44E) */
    c->pc = 0x90C2u;
    c->a = RD8(0xF44Eu);
    /* 90C5  A7           and a,a */
    c->pc = 0x90C5u;
    c->a = bb_and8(c, c->a, c->a);
    /* 90C6  20 3D        jr nz,9105 */
    c->pc = 0x90C6u;
    if (!(c->f & BB_F_Z)) goto L9105;
    /* 90C8  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x90C8u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 90CC  20 0E        jr nz,90DC */
    c->pc = 0x90CCu;
    if (!(c->f & BB_F_Z)) goto L90DC;
    /* 90CE  3A 49 E3     ld a,(E349) */
    c->pc = 0x90CEu;
    c->a = RD8(0xE349u);
    /* 90D1  A7           and a,a */
    c->pc = 0x90D1u;
    c->a = bb_and8(c, c->a, c->a);
    /* 90D2  20 08        jr nz,90DC */
    c->pc = 0x90D2u;
    if (!(c->f & BB_F_Z)) goto L90DC;
    /* 90D4  DD CB 0E 66  bit 4,(ix+0E) */
    c->pc = 0x90D4u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 90D8  20 2B        jr nz,9105 */
    c->pc = 0x90D8u;
    if (!(c->f & BB_F_Z)) goto L9105;
    /* 90DA  18 38        jr 9114 */
    c->pc = 0x90DAu;
    goto L9114;
L90DC:
    /* 90DC  ED 57        ld a,i */
    c->pc = 0x90DCu;
    bb_ld_ai(c);
    /* 90DE  67           ld h,a */
    c->pc = 0x90DEu;
    c->h = c->a;
    /* 90DF  3A 00 FC     ld a,(FC00) */
    c->pc = 0x90DFu;
    c->a = RD8(0xFC00u);
    /* 90E2  6F           ld l,a */
    c->pc = 0x90E2u;
    c->l = c->a;
    /* 90E3  11 2E 0B     ld de,0B2E */
    c->pc = 0x90E3u;
    bb_set_de(c, 0x0B2Eu);
    /* 90E6  B7           or a,a */
    c->pc = 0x90E6u;
    c->a = bb_or8(c, c->a, c->a);
    /* 90E7  ED 52        sbc hl,de */
    c->pc = 0x90E7u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 90E9  28 02        jr z,90ED */
    c->pc = 0x90E9u;
    if ((c->f & BB_F_Z)) goto L90ED;
    /* 90EB  FD E5        push iy */
    c->pc = 0x90EBu;
    bb_push16(c, c->iy);
L90ED:
    /* 90ED  21 33 92     ld hl,9233 */
    c->pc = 0x90EDu;
    bb_set_hl(c, 0x9233u);
    /* 90F0  ED 5B 39 92  ld de,(9239) */
    c->pc = 0x90F0u;
    bb_set_de(c, bb_read16(c, 0x9239u));
    /* 90F4  DD CB 0E 46  bit 0,(ix+0E) */
    c->pc = 0x90F4u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 90F8  28 03        jr z,90FD */
    c->pc = 0x90F8u;
    if ((c->f & BB_F_Z)) goto L90FD;
    /* 90FA  21 31 92     ld hl,9231 */
    c->pc = 0x90FAu;
    bb_set_hl(c, 0x9231u);
L90FD:
    /* 90FD  0E 1F        ld c,1F */
    c->pc = 0x90FDu;
    c->c = 0x1Fu;
    /* 90FF  CD 3C 91     call 913C */
    c->pc = 0x90FFu;
    bb_push16(c, 0x9102u);
    bb_call(c, 0x913Cu);
    /* 9102  C3 2D 91     jp 912D */
    c->pc = 0x9102u;
    goto L912D;
L9105:
    /* 9105  21 35 92     ld hl,9235 */
    c->pc = 0x9105u;
    bb_set_hl(c, 0x9235u);
    /* 9108  ED 5B 3D 92  ld de,(923D) */
    c->pc = 0x9108u;
    bb_set_de(c, bb_read16(c, 0x923Du));
    /* 910C  0E 1F        ld c,1F */
    c->pc = 0x910Cu;
    c->c = 0x1Fu;
    /* 910E  CD 3C 91     call 913C */
    c->pc = 0x910Eu;
    bb_push16(c, 0x9111u);
    bb_call(c, 0x913Cu);
    /* 9111  C3 2D 91     jp 912D */
    c->pc = 0x9111u;
    goto L912D;
L9114:
    /* 9114  21 2F 92     ld hl,922F */
    c->pc = 0x9114u;
    bb_set_hl(c, 0x922Fu);
    /* 9117  ED 5B 3B 92  ld de,(923B) */
    c->pc = 0x9117u;
    bb_set_de(c, bb_read16(c, 0x923Bu));
    /* 911B  DD CB 0E 46  bit 0,(ix+0E) */
    c->pc = 0x911Bu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 911F  28 07        jr z,9128 */
    c->pc = 0x911Fu;
    if ((c->f & BB_F_Z)) goto L9128;
    /* 9121  21 2D 92     ld hl,922D */
    c->pc = 0x9121u;
    bb_set_hl(c, 0x922Du);
    /* 9124  ED 5B 3F 92  ld de,(923F) */
    c->pc = 0x9124u;
    bb_set_de(c, bb_read16(c, 0x923Fu));
L9128:
    /* 9128  0E 1F        ld c,1F */
    c->pc = 0x9128u;
    c->c = 0x1Fu;
    /* 912A  CD 3C 91     call 913C */
    c->pc = 0x912Au;
    bb_push16(c, 0x912Du);
    bb_call(c, 0x913Cu);
L912D:
    /* 912D  11 19 00     ld de,0019 */
    c->pc = 0x912Du;
    bb_set_de(c, 0x0019u);
    /* 9130  DD 19        add ix,de */
    c->pc = 0x9130u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 9132  F1           pop af */
    c->pc = 0x9132u;
    bb_set_af(c, bb_pop16(c));
    /* 9133  3C           inc a */
    c->pc = 0x9133u;
    c->a = bb_inc8(c, c->a);
    /* 9134  21 3F ED     ld hl,ED3F */
    c->pc = 0x9134u;
    bb_set_hl(c, 0xED3Fu);
    /* 9137  BE           cp a,(hl) */
    c->pc = 0x9137u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 9138  C2 66 8F     jp nz,8F66 */
    c->pc = 0x9138u;
    if (!(c->f & BB_F_Z)) goto L8F66;
    /* 913B  C9           ret */
    c->pc = 0x913Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_901B(bb_cpu *c)
{
    /* 901B  DD CB 18 96  res 2,(ix+18) */
    c->pc = 0x901Bu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 2)));
    /* 901F  DD CB 18 BE  res 7,(ix+18) */
    c->pc = 0x901Fu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 7)));
    /* 9023  CD 37 15     call 1537 */
    c->pc = 0x9023u;
    bb_push16(c, 0x9026u);
    bb_call(c, 0x1537u);
    /* 9026  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9026u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9029  FE E0        cp a,E0 */
    c->pc = 0x9029u;
    bb_cp8(c, c->a, 0xE0u);
    /* 902B  30 0B        jr nc,9038 */
    c->pc = 0x902Bu;
    if (!(c->f & BB_F_C)) goto L9038;
    /* 902D  CD 89 8E     call 8E89 */
    c->pc = 0x902Du;
    bb_push16(c, 0x9030u);
    bb_call(c, 0x8E89u);
    /* 9030  28 06        jr z,9038 */
    c->pc = 0x9030u;
    if ((c->f & BB_F_Z)) goto L9038;
    /* 9032  CD 76 16     call 1676 */
    c->pc = 0x9032u;
    bb_push16(c, 0x9035u);
    bb_call(c, 0x1676u);
    /* 9035  CA 3F 90     jp z,903F */
    c->pc = 0x9035u;
    if ((c->f & BB_F_Z)) goto L903F;
L9038:
    /* 9038  CD 29 15     call 1529 */
    c->pc = 0x9038u;
    bb_push16(c, 0x903Bu);
    bb_call(c, 0x1529u);
    /* 903B  35           dec (hl) */
    c->pc = 0x903Bu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 903C  C3 C2 90     jp 90C2 */
    c->pc = 0x903Cu;
    bb_call(c, 0x90C2u);
    return;
L903F:
    /* 903F  DD CB 0E AE  res 5,(ix+0E) */
    c->pc = 0x903Fu;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) & (uint8_t)~(1u << 5)));
    /* 9043  DD CB 0E C6  set 0,(ix+0E) */
    c->pc = 0x9043u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 0)));
    /* 9047  CD 7A 91     call 917A */
    c->pc = 0x9047u;
    bb_push16(c, 0x904Au);
    bb_call(c, 0x917Au);
    /* 904A  20 18        jr nz,9064 */
    c->pc = 0x904Au;
    if (!(c->f & BB_F_Z)) goto L9064;
    /* 904C  CD E2 91     call 91E2 */
    c->pc = 0x904Cu;
    bb_push16(c, 0x904Fu);
    bb_call(c, 0x91E2u);
    /* 904F  20 13        jr nz,9064 */
    c->pc = 0x904Fu;
    if (!(c->f & BB_F_Z)) goto L9064;
    /* 9051  11 25 96     ld de,9625 */
    c->pc = 0x9051u;
    bb_set_de(c, 0x9625u);
    /* 9054  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9054u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9057  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x9057u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 905A  DD CB 18 C6  set 0,(ix+18) */
    c->pc = 0x905Au;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 0)));
    /* 905E  DD CB 18 FE  set 7,(ix+18) */
    c->pc = 0x905Eu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 7)));
    /* 9062  18 14        jr 9078 */
    c->pc = 0x9062u;
    goto L9078;
L9064:
    /* 9064  CB 7E        bit 7,(hl) */
    c->pc = 0x9064u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 9066  20 2C        jr nz,9094 */
    c->pc = 0x9066u;
    if (!(c->f & BB_F_Z)) goto L9094;
    /* 9068  11 74 8E     ld de,8E74 */
    c->pc = 0x9068u;
    bb_set_de(c, 0x8E74u);
    /* 906B  DD CB 14 4E  bit 1,(ix+14) */
    c->pc = 0x906Bu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 20)), (uint8_t)(bb_index16(c->ix, 20) >> 8));
    /* 906F  28 07        jr z,9078 */
    c->pc = 0x906Fu;
    if ((c->f & BB_F_Z)) goto L9078;
    /* 9071  DD 36 14 00  ld (ix+14),00 */
    c->pc = 0x9071u;
    WR8(bb_index16(c->ix, 20), 0x00u);
    /* 9075  11 24 92     ld de,9224 */
    c->pc = 0x9075u;
    bb_set_de(c, 0x9224u);
L9078:
    /* 9078  CD F6 93     call 93F6 */
    c->pc = 0x9078u;
    bb_push16(c, 0x907Bu);
    bb_call(c, 0x93F6u);
    /* 907B  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x907Bu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 907E  FE 19        cp a,19 */
    c->pc = 0x907Eu;
    bb_cp8(c, c->a, 0x19u);
    /* 9080  DA A0 90     jp c,90A0 */
    c->pc = 0x9080u;
    if ((c->f & BB_F_C)) goto L90A0;
    /* 9083  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x9083u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 9086  FE E8        cp a,E8 */
    c->pc = 0x9086u;
    bb_cp8(c, c->a, 0xE8u);
    /* 9088  D2 AB 90     jp nc,90AB */
    c->pc = 0x9088u;
    if (!(c->f & BB_F_C)) goto L90AB;
    /* 908B  DD 7E 08     ld a,(ix+08) */
    c->pc = 0x908Bu;
    c->a = RD8(bb_index16(c->ix, 8));
    /* 908E  DD 77 07     ld (ix+07),a */
    c->pc = 0x908Eu;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 9091  C3 C2 90     jp 90C2 */
    c->pc = 0x9091u;
    bb_call(c, 0x90C2u);
    return;
L9094:
    /* 9094  11 74 8E     ld de,8E74 */
    c->pc = 0x9094u;
    bb_set_de(c, 0x8E74u);
    /* 9097  CD F6 93     call 93F6 */
    c->pc = 0x9097u;
    bb_push16(c, 0x909Au);
    bb_call(c, 0x93F6u);
    /* 909A  CD 8F 91     call 918F */
    c->pc = 0x909Au;
    bb_push16(c, 0x909Du);
    bb_call(c, 0x918Fu);
    /* 909D  C2 AB 90     jp nz,90AB */
    c->pc = 0x909Du;
    if (!(c->f & BB_F_Z)) goto L90AB;
L90A0:
    /* 90A0  DD 36 07 04  ld (ix+07),04 */
    c->pc = 0x90A0u;
    WR8(bb_index16(c->ix, 7), 0x04u);
    /* 90A4  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x90A4u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 90A8  C3 C2 90     jp 90C2 */
    c->pc = 0x90A8u;
    bb_call(c, 0x90C2u);
    return;
L90AB:
    /* 90AB  DD 36 07 05  ld (ix+07),05 */
    c->pc = 0x90ABu;
    WR8(bb_index16(c->ix, 7), 0x05u);
    /* 90AF  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x90AFu;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* 90B3  C3 C2 90     jp 90C2 */
    c->pc = 0x90B3u;
    bb_call(c, 0x90C2u);
    return;
}


void m_sub_9088(bb_cpu *c)
{
    /* 9088  D2 AB 90     jp nc,90AB */
    c->pc = 0x9088u;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0x90ABu);
        return;
    }
}


void m_sub_9098(bb_cpu *c)
{
    /* 9098  F6 93        or a,93 */
    c->pc = 0x9098u;
    c->a = bb_or8(c, c->a, 0x93u);
    /* 909A  CD 8F 91     call 918F */
    c->pc = 0x909Au;
    bb_push16(c, 0x909Du);
    bb_call(c, 0x918Fu);
    /* 909D  C2 AB 90     jp nz,90AB */
    c->pc = 0x909Du;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x90ABu);
        return;
    }
}


void m_sub_90B6(bb_cpu *c)
{
    /* 90B6  CD 36 8C     call 8C36 */
    c->pc = 0x90B6u;
    bb_push16(c, 0x90B9u);
    bb_call(c, 0x8C36u);
    /* 90B9  C3 C2 90     jp 90C2 */
    c->pc = 0x90B9u;
    bb_call(c, 0x90C2u);
    return;
}


void m_sub_90BC(bb_cpu *c)
{
    /* 90BC  CD EA 8C     call 8CEA */
    c->pc = 0x90BCu;
    bb_push16(c, 0x90BFu);
    bb_call(c, 0x8CEAu);
    /* 90BF  C3 C2 90     jp 90C2 */
    c->pc = 0x90BFu;
    bb_call(c, 0x90C2u);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0x90C2
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_90C2(bb_cpu *c)
{
    c->pc = 0x90C2u;
    bb_unsupported(c, 0x90C2u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0x9121
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_9121(bb_cpu *c)
{
    c->pc = 0x9121u;
    bb_unsupported(c, 0x9121u, "no instruction recovered");
    return;
}


void m_sub_913C(bb_cpu *c)
{
L913C:
    /* 913C  CD CA 15     call 15CA */
    c->pc = 0x913Cu;
    bb_push16(c, 0x913Fu);
    bb_call(c, 0x15CAu);
    /* 913F  20 07        jr nz,9148 */
    c->pc = 0x913Fu;
    if (!(c->f & BB_F_Z)) goto L9148;
    /* 9141  DD CB 0E 86  res 0,(ix+0E) */
    c->pc = 0x9141u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) & (uint8_t)~(1u << 0)));
    /* 9145  C3 3C 91     jp 913C */
    c->pc = 0x9145u;
    goto L913C;
L9148:
    /* 9148  87           add a,a */
    c->pc = 0x9148u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9149  87           add a,a */
    c->pc = 0x9149u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 914A  86           add a,(hl) */
    c->pc = 0x914Au;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 914B  47           ld b,a */
    c->pc = 0x914Bu;
    c->b = c->a;
    /* 914C  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x914Cu;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 914F  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0x914Fu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 9153  28 04        jr z,9159 */
    c->pc = 0x9153u;
    if ((c->f & BB_F_Z)) goto L9159;
    /* 9155  CD 7D 14     call 147D */
    c->pc = 0x9155u;
    bb_push16(c, 0x9158u);
    bb_call(c, 0x147Du);
    /* 9158  C9           ret */
    c->pc = 0x9158u;
    c->pc = bb_pop16(c);
    return;
L9159:
    /* 9159  CD 9C 14     call 149C */
    c->pc = 0x9159u;
    bb_push16(c, 0x915Cu);
    bb_call(c, 0x149Cu);
    /* 915C  C9           ret */
    c->pc = 0x915Cu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_915D(bb_cpu *c)
{
    /* 915D  11 02 0F     ld de,0F02 */
    c->pc = 0x915Du;
    bb_set_de(c, 0x0F02u);
    /* 9160  CD CA 15     call 15CA */
    c->pc = 0x9160u;
    bb_push16(c, 0x9163u);
    bb_call(c, 0x15CAu);
    /* 9163  28 10        jr z,9175 */
    c->pc = 0x9163u;
    if ((c->f & BB_F_Z)) goto L9175;
    /* 9165  CB 47        bit 0,a */
    c->pc = 0x9165u;
    bb_bit(c, 0u, c->a, c->a);
    /* 9167  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x9167u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 916A  46           ld b,(hl) */
    c->pc = 0x916Au;
    c->b = RD8(bb_get_hl(c));
    /* 916B  28 04        jr z,9171 */
    c->pc = 0x916Bu;
    if ((c->f & BB_F_Z)) goto L9171;
    /* 916D  CD 9C 14     call 149C */
    c->pc = 0x916Du;
    bb_push16(c, 0x9170u);
    bb_call(c, 0x149Cu);
    /* 9170  C9           ret */
    c->pc = 0x9170u;
    c->pc = bb_pop16(c);
    return;
L9171:
    /* 9171  CD 7D 14     call 147D */
    c->pc = 0x9171u;
    bb_push16(c, 0x9174u);
    bb_call(c, 0x147Du);
    /* 9174  C9           ret */
    c->pc = 0x9174u;
    c->pc = bb_pop16(c);
    return;
L9175:
    /* 9175  DD CB 18 86  res 0,(ix+18) */
    c->pc = 0x9175u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 0)));
    /* 9179  C9           ret */
    c->pc = 0x9179u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_917A(bb_cpu *c)
{
    /* 917A  21 27 FC     ld hl,FC27 */
    c->pc = 0x917Au;
    bb_set_hl(c, 0xFC27u);
    /* 917D  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x917Du;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 9180  87           add a,a */
    c->pc = 0x9180u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9181  87           add a,a */
    c->pc = 0x9181u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9182  87           add a,a */
    c->pc = 0x9182u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9183  CD 89 0D     call 0D89 */
    c->pc = 0x9183u;
    bb_push16(c, 0x9186u);
    bb_call(c, 0x0D89u);
    /* 9186  CD A6 91     call 91A6 */
    c->pc = 0x9186u;
    bb_push16(c, 0x9189u);
    bb_call(c, 0x91A6u);
    /* 9189  CB 7E        bit 7,(hl) */
    c->pc = 0x9189u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 918B  C0           ret nz */
    c->pc = 0x918Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 918C  CB 46        bit 0,(hl) */
    c->pc = 0x918Cu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 918E  C9           ret */
    c->pc = 0x918Eu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_918F(bb_cpu *c)
{
    /* 918F  21 27 FC     ld hl,FC27 */
    c->pc = 0x918Fu;
    bb_set_hl(c, 0xFC27u);
    /* 9192  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x9192u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 9195  87           add a,a */
    c->pc = 0x9195u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9196  87           add a,a */
    c->pc = 0x9196u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9197  87           add a,a */
    c->pc = 0x9197u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9198  CD 89 0D     call 0D89 */
    c->pc = 0x9198u;
    bb_push16(c, 0x919Bu);
    bb_call(c, 0x0D89u);
    /* 919B  23           inc hl */
    c->pc = 0x919Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 919C  23           inc hl */
    c->pc = 0x919Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 919D  CD A6 91     call 91A6 */
    c->pc = 0x919Du;
    bb_push16(c, 0x91A0u);
    bb_call(c, 0x91A6u);
    /* 91A0  CB 7E        bit 7,(hl) */
    c->pc = 0x91A0u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 91A2  C0           ret nz */
    c->pc = 0x91A2u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 91A3  CB 46        bit 0,(hl) */
    c->pc = 0x91A3u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 91A5  C9           ret */
    c->pc = 0x91A5u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0x91A3
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_91A3(bb_cpu *c)
{
    c->pc = 0x91A3u;
    bb_unsupported(c, 0x91A3u, "no instruction recovered");
    return;
}


void m_sub_91A6(bb_cpu *c)
{
    /* 91A6  DD CB 09 46  bit 0,(ix+09) */
    c->pc = 0x91A6u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* 91AA  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x91AAu;
    c->a = RD8(0xE5D7u);
    /* 91AD  28 05        jr z,91B4 */
    c->pc = 0x91ADu;
    if ((c->f & BB_F_Z)) goto L91B4;
    /* 91AF  CB 4F        bit 1,a */
    c->pc = 0x91AFu;
    bb_bit(c, 1u, c->a, c->a);
    /* 91B1  C8           ret z */
    c->pc = 0x91B1u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 91B2  23           inc hl */
    c->pc = 0x91B2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 91B3  C9           ret */
    c->pc = 0x91B3u;
    c->pc = bb_pop16(c);
    return;
L91B4:
    /* 91B4  CB 47        bit 0,a */
    c->pc = 0x91B4u;
    bb_bit(c, 0u, c->a, c->a);
    /* 91B6  C0           ret nz */
    c->pc = 0x91B6u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 91B7  23           inc hl */
    c->pc = 0x91B7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 91B8  C9           ret */
    c->pc = 0x91B8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_91B9(bb_cpu *c)
{
    /* 91B9  DD CB 09 46  bit 0,(ix+09) */
    c->pc = 0x91B9u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* 91BD  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x91BDu;
    c->a = RD8(0xE5D7u);
    /* 91C0  28 10        jr z,91D2 */
    c->pc = 0x91C0u;
    if ((c->f & BB_F_Z)) goto L91D2;
    /* 91C2  CB 4F        bit 1,a */
    c->pc = 0x91C2u;
    bb_bit(c, 1u, c->a, c->a);
    /* 91C4  20 06        jr nz,91CC */
    c->pc = 0x91C4u;
    if (!(c->f & BB_F_Z)) goto L91CC;
    /* 91C6  3A 91 E6     ld a,(E691) */
    c->pc = 0x91C6u;
    c->a = RD8(0xE691u);
    /* 91C9  CB 47        bit 0,a */
    c->pc = 0x91C9u;
    bb_bit(c, 0u, c->a, c->a);
    /* 91CB  C9           ret */
    c->pc = 0x91CBu;
    c->pc = bb_pop16(c);
    return;
L91CC:
    /* 91CC  3A C3 E6     ld a,(E6C3) */
    c->pc = 0x91CCu;
    c->a = RD8(0xE6C3u);
    /* 91CF  CB 47        bit 0,a */
    c->pc = 0x91CFu;
    bb_bit(c, 0u, c->a, c->a);
    /* 91D1  C9           ret */
    c->pc = 0x91D1u;
    c->pc = bb_pop16(c);
    return;
L91D2:
    /* 91D2  CB 47        bit 0,a */
    c->pc = 0x91D2u;
    bb_bit(c, 0u, c->a, c->a);
    /* 91D4  20 06        jr nz,91DC */
    c->pc = 0x91D4u;
    if (!(c->f & BB_F_Z)) goto L91DC;
    /* 91D6  3A C3 E6     ld a,(E6C3) */
    c->pc = 0x91D6u;
    c->a = RD8(0xE6C3u);
    /* 91D9  CB 47        bit 0,a */
    c->pc = 0x91D9u;
    bb_bit(c, 0u, c->a, c->a);
    /* 91DB  C9           ret */
    c->pc = 0x91DBu;
    c->pc = bb_pop16(c);
    return;
L91DC:
    /* 91DC  3A 91 E6     ld a,(E691) */
    c->pc = 0x91DCu;
    c->a = RD8(0xE691u);
    /* 91DF  CB 47        bit 0,a */
    c->pc = 0x91DFu;
    bb_bit(c, 0u, c->a, c->a);
    /* 91E1  C9           ret */
    c->pc = 0x91E1u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_91E2(bb_cpu *c)
{
    /* 91E2  DD 66 02     ld h,(ix+02) */
    c->pc = 0x91E2u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 91E5  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x91E5u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 91E8  C6 04        add a,04 */
    c->pc = 0x91E8u;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 91EA  CD 4C 17     call 174C */
    c->pc = 0x91EAu;
    bb_push16(c, 0x91EDu);
    bb_call(c, 0x174Cu);
    /* 91ED  C8           ret z */
    c->pc = 0x91EDu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 91EE  DD 66 02     ld h,(ix+02) */
    c->pc = 0x91EEu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 91F1  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x91F1u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 91F4  C6 0C        add a,0C */
    c->pc = 0x91F4u;
    c->a = bb_add8(c, c->a, 0x0Cu, 0u);
    /* 91F6  CD 4C 17     call 174C */
    c->pc = 0x91F6u;
    bb_push16(c, 0x91F9u);
    bb_call(c, 0x174Cu);
    /* 91F9  20 05        jr nz,9200 */
    c->pc = 0x91F9u;
    if (!(c->f & BB_F_Z)) goto L9200;
    /* 91FB  DD 36 0F 00  ld (ix+0F),00 */
    c->pc = 0x91FBu;
    WR8(bb_index16(c->ix, 15), 0x00u);
    /* 91FF  C9           ret */
    c->pc = 0x91FFu;
    c->pc = bb_pop16(c);
    return;
L9200:
    /* 9200  DD 66 02     ld h,(ix+02) */
    c->pc = 0x9200u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 9203  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9203u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9206  C6 14        add a,14 */
    c->pc = 0x9206u;
    c->a = bb_add8(c, c->a, 0x14u, 0u);
    /* 9208  CD 4C 17     call 174C */
    c->pc = 0x9208u;
    bb_push16(c, 0x920Bu);
    bb_call(c, 0x174Cu);
    /* 920B  C8           ret z */
    c->pc = 0x920Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 920C  DD 66 02     ld h,(ix+02) */
    c->pc = 0x920Cu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 920F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x920Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9212  C6 1C        add a,1C */
    c->pc = 0x9212u;
    c->a = bb_add8(c, c->a, 0x1Cu, 0u);
    /* 9214  CD 4C 17     call 174C */
    c->pc = 0x9214u;
    bb_push16(c, 0x9217u);
    bb_call(c, 0x174Cu);
    /* 9217  C9           ret */
    c->pc = 0x9217u;
    c->pc = bb_pop16(c);
    return;
}

