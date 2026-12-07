/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  2
 * FUNCTIONS: 9 (direct 7, reconstructed 1, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0x8287
 * PROBLEM:  indirect jump at 0x8319 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 27 block(s), 133 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   8287  21 4D 04     ld hl,044D
 *   828A  ED 5B 2E 0B  ld de,(0B2E)
 *   828E  B7           or a,a
 *   828F  ED 52        sbc hl,de
 *   8291  28 02        jr z,8295
 *   8293  DD E5        push ix
 *   8295  3A 40 ED     ld a,(ED40)
 *   8298  A7           and a,a
 *   8299  C8           ret z
 *   829A  DD 21 29 EC  ld ix,EC29
 *   829E  21 AC EE     ld hl,EEAC
 *   82A1  AF           xor a,a
 *   82A2  F5           push af
 *   82A3  E5           push hl
 *   82A4  3E 19        ld a,19
 *   82A6  CD 89 0D     call 0D89
 *   82A9  CB 66        bit 4,(hl)
 *   82AB  CA 00 84     jp z,8400
 *   82AE  DD CB 00 56  bit 2,(ix+00)
 *   82B2  C2 D5 83     jp nz,83D5
 *   82B5  DD CB 00 46  bit 0,(ix+00)
 *   82B9  C2 FB 82     jp nz,82FB
 *   82BC  E1           pop hl
 *   82BD  E5           push hl
 *   82BE  3E 22        ld a,22
 *   82C0  CD 89 0D     call 0D89
 *   82C3  7E           ld a,(hl)
 *   82C4  DD 77 0A     ld (ix+0A),a
 *   82C7  E1           pop hl
 *   82C8  E5           push hl
 *   82C9  3E 1E        ld a,1E
 *   82CB  CD 89 0D     call 0D89
 *   82CE  7E           ld a,(hl)
 *   82CF  DD 77 03     ld (ix+03),a
 *   82D2  23           inc hl
 *   82D3  7E           ld a,(hl)
 *   82D4  DD 77 04     ld (ix+04),a
 *   82D7  E1           pop hl
 *   82D8  E5           push hl
 *   82D9  3E 20        ld a,20
 *   82DB  CD 89 0D     call 0D89
 *   82DE  7E           ld a,(hl)
 *   82DF  DD 77 07     ld (ix+07),a
 *   82E2  E1           pop hl
 *   82E3  E5           push hl
 *   82E4  3E 0C        ld a,0C
 *   82E6  CD 89 0D     call 0D89
 *   82E9  7E           ld a,(hl)
 *   82EA  C6 04        add a,04
 *   82EC  FE 1E        cp a,1E
 *   82EE  DD 77 0C     ld (ix+0C),a
 *   82F1  38 04        jr c,82F7
 *   82F3  DD 36 0C 1E  ld (ix+0C),1E
 *   82F7  DD CB 00 C6  set 0,(ix+00)
 *   82FB  3A 7A FC     ld a,(FC7A)
 *   82FE  A7           and a,a
 *   82FF  C2 00 84     jp nz,8400
 *   8302  CD 5A 88     call 885A
 *   8305  CD 38 88     call 8838
 *   8308  DD CB 00 5E  bit 3,(ix+00)
 *   830C  C2 7F 83     jp nz,837F
 *   830F  DD 7E 07     ld a,(ix+07)
 *   8312  21 42 84     ld hl,8442
 *   8315  CD A7 0D     call 0DA7
 *   8318  EB           ex de,hl
 *   8319  E9           jp (hl)
 *   837F  CD 87 13     call 1387
 *   8382  CD 29 15     call 1529
 *   8385  DD 7E 01     ld a,(ix+01)
 *   8388  77           ld (hl),a
 *   8389  FE 0A        cp a,0A
 *   838B  DA F5 83     jp c,83F5
 *   838E  23           inc hl
 *   838F  23           inc hl
 *   8390  DD 7E 02     ld a,(ix+02)
 *   8393  77           ld (hl),a
 *   8394  DD CB 0E 7E  bit 7,(ix+0E)
 *   8398  18 06        jr 83A0
 *   83A0  11 04 03     ld de,0304
 *   83A3  18 03        jr 83A8
 *   83A8  CD CA 15     call 15CA
 *   83AB  CD 6D 0D     call 0D6D
 *   83AE  C6 04        add a,04
 *   83B0  47           ld b,a
 *   83B1  0E 1C        ld c,1C
 *   83B3  DD 7E 0A     ld a,(ix+0A)
 *   83B6  DD CB 07 4E  bit 1,(ix+07)
 *   83BA  28 05        jr z,83C1
 *   83BC  CD 7D 14     call 147D
 *   83BF  18 03        jr 83C4
 *   83C1  CD 9C 14     call 149C
 *   83C4  DD 34 0F     inc (ix+0F)
 *   83C7  DD CB 0F 46  bit 0,(ix+0F)
 *   83CB  28 33        jr z,8400
 *   83CD  1E 04        ld e,04
 *   83CF  CD F0 13     call 13F0
 *   83D2  C3 00 84     jp 8400
 *   83D5  11 03 0A     ld de,0A03
 *   83D8  CD CA 15     call 15CA
 *   83DB  28 0F        jr z,83EC
 *   83DD  87           add a,a
 *   83DE  87           add a,a
 *   83DF  C6 A4        add a,A4
 *   83E1  47           ld b,a
 *   83E2  0E 1C        ld c,1C
 *   83E4  DD 7E 0A     ld a,(ix+0A)
 *   83E7  CD 7D 14     call 147D
 *   83EA  18 14        jr 8400
 *   83EC  E1           pop hl
 *   83ED  E5           push hl
 *   83EE  3E 19        ld a,19
 *   83F0  CD 89 0D     call 0D89
 *   83F3  CB A6        res 4,(hl)
 *   83F5  CD 29 15     call 1529
 *   83F8  AF           xor a,a
 *   83F9  77           ld (hl),a
 *   83FA  23           inc hl
 *   83FB  23           inc hl
 *   83FC  77           ld (hl),a
 *   83FD  DD 77 00     ld (ix+00),a
 *   8400  11 10 00     ld de,0010
 *   8403  DD 19        add ix,de
 *   8405  E1           pop hl
 *   8406  3E 23        ld a,23
 *   8408  CD 89 0D     call 0D89
 *   840B  EB           ex de,hl
 *   840C  F1           pop af
 *   840D  3C           inc a
 *   840E  21 40 ED     ld hl,ED40
 *   8411  BE           cp a,(hl)
 *   8412  EB           ex de,hl
 *   8413  C2 A2 82     jp nz,82A2
 *   8416  C9           ret
 */
void m_sub_8287(bb_cpu *c)
{
    /* 8287  21 4D 04     ld hl,044D */
    c->pc = 0x8287u;
    bb_set_hl(c, 0x044Du);
    /* 828A  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x828Au;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 828E  B7           or a,a */
    c->pc = 0x828Eu;
    c->a = bb_or8(c, c->a, c->a);
    /* 828F  ED 52        sbc hl,de */
    c->pc = 0x828Fu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 8291  28 02        jr z,8295 */
    c->pc = 0x8291u;
    if ((c->f & BB_F_Z)) goto L8295;
    /* 8293  DD E5        push ix */
    c->pc = 0x8293u;
    bb_push16(c, c->ix);
L8295:
    /* 8295  3A 40 ED     ld a,(ED40) */
    c->pc = 0x8295u;
    c->a = RD8(0xED40u);
    /* 8298  A7           and a,a */
    c->pc = 0x8298u;
    c->a = bb_and8(c, c->a, c->a);
    /* 8299  C8           ret z */
    c->pc = 0x8299u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 829A  DD 21 29 EC  ld ix,EC29 */
    c->pc = 0x829Au;
    c->ix = 0xEC29u;
    /* 829E  21 AC EE     ld hl,EEAC */
    c->pc = 0x829Eu;
    bb_set_hl(c, 0xEEACu);
    /* 82A1  AF           xor a,a */
    c->pc = 0x82A1u;
    c->a = bb_xor8(c, c->a, c->a);
L82A2:
    /* 82A2  F5           push af */
    c->pc = 0x82A2u;
    bb_push16(c, bb_get_af(c));
    /* 82A3  E5           push hl */
    c->pc = 0x82A3u;
    bb_push16(c, bb_get_hl(c));
    /* 82A4  3E 19        ld a,19 */
    c->pc = 0x82A4u;
    c->a = 0x19u;
    /* 82A6  CD 89 0D     call 0D89 */
    c->pc = 0x82A6u;
    bb_push16(c, 0x82A9u);
    bb_call(c, 0x0D89u);
    /* 82A9  CB 66        bit 4,(hl) */
    c->pc = 0x82A9u;
    bb_bit(c, 4u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 82AB  CA 00 84     jp z,8400 */
    c->pc = 0x82ABu;
    if ((c->f & BB_F_Z)) goto L8400;
    /* 82AE  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x82AEu;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 82B2  C2 D5 83     jp nz,83D5 */
    c->pc = 0x82B2u;
    if (!(c->f & BB_F_Z)) goto L83D5;
    /* 82B5  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x82B5u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 82B9  C2 FB 82     jp nz,82FB */
    c->pc = 0x82B9u;
    if (!(c->f & BB_F_Z)) goto L82FB;
    /* 82BC  E1           pop hl */
    c->pc = 0x82BCu;
    bb_set_hl(c, bb_pop16(c));
    /* 82BD  E5           push hl */
    c->pc = 0x82BDu;
    bb_push16(c, bb_get_hl(c));
    /* 82BE  3E 22        ld a,22 */
    c->pc = 0x82BEu;
    c->a = 0x22u;
    /* 82C0  CD 89 0D     call 0D89 */
    c->pc = 0x82C0u;
    bb_push16(c, 0x82C3u);
    bb_call(c, 0x0D89u);
    /* 82C3  7E           ld a,(hl) */
    c->pc = 0x82C3u;
    c->a = RD8(bb_get_hl(c));
    /* 82C4  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x82C4u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 82C7  E1           pop hl */
    c->pc = 0x82C7u;
    bb_set_hl(c, bb_pop16(c));
    /* 82C8  E5           push hl */
    c->pc = 0x82C8u;
    bb_push16(c, bb_get_hl(c));
    /* 82C9  3E 1E        ld a,1E */
    c->pc = 0x82C9u;
    c->a = 0x1Eu;
    /* 82CB  CD 89 0D     call 0D89 */
    c->pc = 0x82CBu;
    bb_push16(c, 0x82CEu);
    bb_call(c, 0x0D89u);
    /* 82CE  7E           ld a,(hl) */
    c->pc = 0x82CEu;
    c->a = RD8(bb_get_hl(c));
    /* 82CF  DD 77 03     ld (ix+03),a */
    c->pc = 0x82CFu;
    WR8(bb_index16(c->ix, 3), c->a);
    /* 82D2  23           inc hl */
    c->pc = 0x82D2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 82D3  7E           ld a,(hl) */
    c->pc = 0x82D3u;
    c->a = RD8(bb_get_hl(c));
    /* 82D4  DD 77 04     ld (ix+04),a */
    c->pc = 0x82D4u;
    WR8(bb_index16(c->ix, 4), c->a);
    /* 82D7  E1           pop hl */
    c->pc = 0x82D7u;
    bb_set_hl(c, bb_pop16(c));
    /* 82D8  E5           push hl */
    c->pc = 0x82D8u;
    bb_push16(c, bb_get_hl(c));
    /* 82D9  3E 20        ld a,20 */
    c->pc = 0x82D9u;
    c->a = 0x20u;
    /* 82DB  CD 89 0D     call 0D89 */
    c->pc = 0x82DBu;
    bb_push16(c, 0x82DEu);
    bb_call(c, 0x0D89u);
    /* 82DE  7E           ld a,(hl) */
    c->pc = 0x82DEu;
    c->a = RD8(bb_get_hl(c));
    /* 82DF  DD 77 07     ld (ix+07),a */
    c->pc = 0x82DFu;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 82E2  E1           pop hl */
    c->pc = 0x82E2u;
    bb_set_hl(c, bb_pop16(c));
    /* 82E3  E5           push hl */
    c->pc = 0x82E3u;
    bb_push16(c, bb_get_hl(c));
    /* 82E4  3E 0C        ld a,0C */
    c->pc = 0x82E4u;
    c->a = 0x0Cu;
    /* 82E6  CD 89 0D     call 0D89 */
    c->pc = 0x82E6u;
    bb_push16(c, 0x82E9u);
    bb_call(c, 0x0D89u);
    /* 82E9  7E           ld a,(hl) */
    c->pc = 0x82E9u;
    c->a = RD8(bb_get_hl(c));
    /* 82EA  C6 04        add a,04 */
    c->pc = 0x82EAu;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 82EC  FE 1E        cp a,1E */
    c->pc = 0x82ECu;
    bb_cp8(c, c->a, 0x1Eu);
    /* 82EE  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x82EEu;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 82F1  38 04        jr c,82F7 */
    c->pc = 0x82F1u;
    if ((c->f & BB_F_C)) goto L82F7;
    /* 82F3  DD 36 0C 1E  ld (ix+0C),1E */
    c->pc = 0x82F3u;
    WR8(bb_index16(c->ix, 12), 0x1Eu);
L82F7:
    /* 82F7  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x82F7u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
L82FB:
    /* 82FB  3A 7A FC     ld a,(FC7A) */
    c->pc = 0x82FBu;
    c->a = RD8(0xFC7Au);
    /* 82FE  A7           and a,a */
    c->pc = 0x82FEu;
    c->a = bb_and8(c, c->a, c->a);
    /* 82FF  C2 00 84     jp nz,8400 */
    c->pc = 0x82FFu;
    if (!(c->f & BB_F_Z)) goto L8400;
    /* 8302  CD 5A 88     call 885A */
    c->pc = 0x8302u;
    bb_push16(c, 0x8305u);
    bb_call(c, 0x885Au);
    /* 8305  CD 38 88     call 8838 */
    c->pc = 0x8305u;
    bb_push16(c, 0x8308u);
    bb_call(c, 0x8838u);
    /* 8308  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x8308u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 830C  C2 7F 83     jp nz,837F */
    c->pc = 0x830Cu;
    if (!(c->f & BB_F_Z)) goto L837F;
    /* 830F  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x830Fu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 8312  21 42 84     ld hl,8442 */
    c->pc = 0x8312u;
    bb_set_hl(c, 0x8442u);
    /* 8315  CD A7 0D     call 0DA7 */
    c->pc = 0x8315u;
    bb_push16(c, 0x8318u);
    bb_call(c, 0x0DA7u);
    /* 8318  EB           ex de,hl */
    c->pc = 0x8318u;
    bb_ex_de_hl(c);
    /* 8319  E9           jp (hl) */
    c->pc = 0x8319u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
L837F:
    /* 837F  CD 87 13     call 1387 */
    c->pc = 0x837Fu;
    bb_push16(c, 0x8382u);
    bb_call(c, 0x1387u);
    /* 8382  CD 29 15     call 1529 */
    c->pc = 0x8382u;
    bb_push16(c, 0x8385u);
    bb_call(c, 0x1529u);
    /* 8385  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8385u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8388  77           ld (hl),a */
    c->pc = 0x8388u;
    WR8(bb_get_hl(c), c->a);
    /* 8389  FE 0A        cp a,0A */
    c->pc = 0x8389u;
    bb_cp8(c, c->a, 0x0Au);
    /* 838B  DA F5 83     jp c,83F5 */
    c->pc = 0x838Bu;
    if ((c->f & BB_F_C)) goto L83F5;
    /* 838E  23           inc hl */
    c->pc = 0x838Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 838F  23           inc hl */
    c->pc = 0x838Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8390  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8390u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8393  77           ld (hl),a */
    c->pc = 0x8393u;
    WR8(bb_get_hl(c), c->a);
    /* 8394  DD CB 0E 7E  bit 7,(ix+0E) */
    c->pc = 0x8394u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 8398  18 06        jr 83A0 */
    c->pc = 0x8398u;
    goto L83A0;
L83A0:
    /* 83A0  11 04 03     ld de,0304 */
    c->pc = 0x83A0u;
    bb_set_de(c, 0x0304u);
    /* 83A3  18 03        jr 83A8 */
    c->pc = 0x83A3u;
    goto L83A8;
L83A8:
    /* 83A8  CD CA 15     call 15CA */
    c->pc = 0x83A8u;
    bb_push16(c, 0x83ABu);
    bb_call(c, 0x15CAu);
    /* 83AB  CD 6D 0D     call 0D6D */
    c->pc = 0x83ABu;
    bb_push16(c, 0x83AEu);
    bb_call(c, 0x0D6Du);
    /* 83AE  C6 04        add a,04 */
    c->pc = 0x83AEu;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 83B0  47           ld b,a */
    c->pc = 0x83B0u;
    c->b = c->a;
    /* 83B1  0E 1C        ld c,1C */
    c->pc = 0x83B1u;
    c->c = 0x1Cu;
    /* 83B3  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x83B3u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 83B6  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0x83B6u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* 83BA  28 05        jr z,83C1 */
    c->pc = 0x83BAu;
    if ((c->f & BB_F_Z)) goto L83C1;
    /* 83BC  CD 7D 14     call 147D */
    c->pc = 0x83BCu;
    bb_push16(c, 0x83BFu);
    bb_call(c, 0x147Du);
    /* 83BF  18 03        jr 83C4 */
    c->pc = 0x83BFu;
    goto L83C4;
L83C1:
    /* 83C1  CD 9C 14     call 149C */
    c->pc = 0x83C1u;
    bb_push16(c, 0x83C4u);
    bb_call(c, 0x149Cu);
L83C4:
    /* 83C4  DD 34 0F     inc (ix+0F) */
    c->pc = 0x83C4u;
    WR8(bb_index16(c->ix, 15), bb_inc8(c, RD8(bb_index16(c->ix, 15))));
    /* 83C7  DD CB 0F 46  bit 0,(ix+0F) */
    c->pc = 0x83C7u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 83CB  28 33        jr z,8400 */
    c->pc = 0x83CBu;
    if ((c->f & BB_F_Z)) goto L8400;
    /* 83CD  1E 04        ld e,04 */
    c->pc = 0x83CDu;
    c->e = 0x04u;
    /* 83CF  CD F0 13     call 13F0 */
    c->pc = 0x83CFu;
    bb_push16(c, 0x83D2u);
    bb_call(c, 0x13F0u);
    /* 83D2  C3 00 84     jp 8400 */
    c->pc = 0x83D2u;
    goto L8400;
L83D5:
    /* 83D5  11 03 0A     ld de,0A03 */
    c->pc = 0x83D5u;
    bb_set_de(c, 0x0A03u);
    /* 83D8  CD CA 15     call 15CA */
    c->pc = 0x83D8u;
    bb_push16(c, 0x83DBu);
    bb_call(c, 0x15CAu);
    /* 83DB  28 0F        jr z,83EC */
    c->pc = 0x83DBu;
    if ((c->f & BB_F_Z)) goto L83EC;
    /* 83DD  87           add a,a */
    c->pc = 0x83DDu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 83DE  87           add a,a */
    c->pc = 0x83DEu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 83DF  C6 A4        add a,A4 */
    c->pc = 0x83DFu;
    c->a = bb_add8(c, c->a, 0xA4u, 0u);
    /* 83E1  47           ld b,a */
    c->pc = 0x83E1u;
    c->b = c->a;
    /* 83E2  0E 1C        ld c,1C */
    c->pc = 0x83E2u;
    c->c = 0x1Cu;
    /* 83E4  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x83E4u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 83E7  CD 7D 14     call 147D */
    c->pc = 0x83E7u;
    bb_push16(c, 0x83EAu);
    bb_call(c, 0x147Du);
    /* 83EA  18 14        jr 8400 */
    c->pc = 0x83EAu;
    goto L8400;
L83EC:
    /* 83EC  E1           pop hl */
    c->pc = 0x83ECu;
    bb_set_hl(c, bb_pop16(c));
    /* 83ED  E5           push hl */
    c->pc = 0x83EDu;
    bb_push16(c, bb_get_hl(c));
    /* 83EE  3E 19        ld a,19 */
    c->pc = 0x83EEu;
    c->a = 0x19u;
    /* 83F0  CD 89 0D     call 0D89 */
    c->pc = 0x83F0u;
    bb_push16(c, 0x83F3u);
    bb_call(c, 0x0D89u);
    /* 83F3  CB A6        res 4,(hl) */
    c->pc = 0x83F3u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 4)));
L83F5:
    /* 83F5  CD 29 15     call 1529 */
    c->pc = 0x83F5u;
    bb_push16(c, 0x83F8u);
    bb_call(c, 0x1529u);
    /* 83F8  AF           xor a,a */
    c->pc = 0x83F8u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 83F9  77           ld (hl),a */
    c->pc = 0x83F9u;
    WR8(bb_get_hl(c), c->a);
    /* 83FA  23           inc hl */
    c->pc = 0x83FAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 83FB  23           inc hl */
    c->pc = 0x83FBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 83FC  77           ld (hl),a */
    c->pc = 0x83FCu;
    WR8(bb_get_hl(c), c->a);
    /* 83FD  DD 77 00     ld (ix+00),a */
    c->pc = 0x83FDu;
    WR8(bb_index16(c->ix, 0), c->a);
L8400:
    /* 8400  11 10 00     ld de,0010 */
    c->pc = 0x8400u;
    bb_set_de(c, 0x0010u);
    /* 8403  DD 19        add ix,de */
    c->pc = 0x8403u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 8405  E1           pop hl */
    c->pc = 0x8405u;
    bb_set_hl(c, bb_pop16(c));
    /* 8406  3E 23        ld a,23 */
    c->pc = 0x8406u;
    c->a = 0x23u;
    /* 8408  CD 89 0D     call 0D89 */
    c->pc = 0x8408u;
    bb_push16(c, 0x840Bu);
    bb_call(c, 0x0D89u);
    /* 840B  EB           ex de,hl */
    c->pc = 0x840Bu;
    bb_ex_de_hl(c);
    /* 840C  F1           pop af */
    c->pc = 0x840Cu;
    bb_set_af(c, bb_pop16(c));
    /* 840D  3C           inc a */
    c->pc = 0x840Du;
    c->a = bb_inc8(c, c->a);
    /* 840E  21 40 ED     ld hl,ED40 */
    c->pc = 0x840Eu;
    bb_set_hl(c, 0xED40u);
    /* 8411  BE           cp a,(hl) */
    c->pc = 0x8411u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 8412  EB           ex de,hl */
    c->pc = 0x8412u;
    bb_ex_de_hl(c);
    /* 8413  C2 A2 82     jp nz,82A2 */
    c->pc = 0x8413u;
    if (!(c->f & BB_F_Z)) goto L82A2;
    /* 8416  C9           ret */
    c->pc = 0x8416u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_831A(bb_cpu *c)
{
    /* 831A  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x831Au;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 831D  B7           or a,a */
    c->pc = 0x831Du;
    c->a = bb_or8(c, c->a, c->a);
    /* 831E  CA 94 83     jp z,8394 */
    c->pc = 0x831Eu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x8394u);
        return;
    }
    /* 8321  47           ld b,a */
    c->pc = 0x8321u;
    c->b = c->a;
L8322:
    /* 8322  C5           push bc */
    c->pc = 0x8322u;
    bb_push16(c, bb_get_bc(c));
    /* 8323  CD 37 15     call 1537 */
    c->pc = 0x8323u;
    bb_push16(c, 0x8326u);
    bb_call(c, 0x1537u);
    /* 8326  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8326u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8329  E6 07        and a,07 */
    c->pc = 0x8329u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 832B  C2 33 83     jp nz,8333 */
    c->pc = 0x832Bu;
    if (!(c->f & BB_F_Z)) goto L8333;
    /* 832E  CD 17 84     call 8417 */
    c->pc = 0x832Eu;
    bb_push16(c, 0x8331u);
    bb_call(c, 0x8417u);
    /* 8331  28 0C        jr z,833F */
    c->pc = 0x8331u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x833Fu);
        return;
    }
L8333:
    /* 8333  CD 29 15     call 1529 */
    c->pc = 0x8333u;
    bb_push16(c, 0x8336u);
    bb_call(c, 0x1529u);
    /* 8336  23           inc hl */
    c->pc = 0x8336u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8337  23           inc hl */
    c->pc = 0x8337u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8338  35           dec (hl) */
    c->pc = 0x8338u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 8339  C1           pop bc */
    c->pc = 0x8339u;
    bb_set_bc(c, bb_pop16(c));
    /* 833A  10 E6        djnz 8322 */
    c->pc = 0x833Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L8322;
    /* 833C  C3 94 83     jp 8394 */
    c->pc = 0x833Cu;
    bb_call(c, 0x8394u);
    return;
}


void m_sub_834F(bb_cpu *c)
{
L833F:
    /* 833F  C1           pop bc */
    c->pc = 0x833Fu;
    bb_set_bc(c, bb_pop16(c));
    /* 8340  CD 56 15     call 1556 */
    c->pc = 0x8340u;
    bb_push16(c, 0x8343u);
    bb_call(c, 0x1556u);
    /* 8343  DD 36 00 04  ld (ix+00),04 */
    c->pc = 0x8343u;
    WR8(bb_index16(c->ix, 0), 0x04u);
    /* 8347  0E 0E        ld c,0E */
    c->pc = 0x8347u;
    c->c = 0x0Eu;
    /* 8349  CD 50 13     call 1350 */
    c->pc = 0x8349u;
    bb_push16(c, 0x834Cu);
    bb_call(c, 0x1350u);
    /* 834C  C3 00 84     jp 8400 */
    c->pc = 0x834Cu;
    bb_call(c, 0x8400u);
    return;
    /* 834F  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x834Fu;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 8352  B7           or a,a */
    c->pc = 0x8352u;
    c->a = bb_or8(c, c->a, c->a);
    /* 8353  CA 94 83     jp z,8394 */
    c->pc = 0x8353u;
    if ((c->f & BB_F_Z)) goto L8394;
    /* 8356  47           ld b,a */
    c->pc = 0x8356u;
    c->b = c->a;
L8357:
    /* 8357  C5           push bc */
    c->pc = 0x8357u;
    bb_push16(c, bb_get_bc(c));
    /* 8358  CD 37 15     call 1537 */
    c->pc = 0x8358u;
    bb_push16(c, 0x835Bu);
    bb_call(c, 0x1537u);
    /* 835B  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x835Bu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 835E  E6 07        and a,07 */
    c->pc = 0x835Eu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 8360  C2 73 83     jp nz,8373 */
    c->pc = 0x8360u;
    if (!(c->f & BB_F_Z)) goto L8373;
    /* 8363  CD E9 15     call 15E9 */
    c->pc = 0x8363u;
    bb_push16(c, 0x8366u);
    bb_call(c, 0x15E9u);
    /* 8366  28 D7        jr z,833F */
    c->pc = 0x8366u;
    if ((c->f & BB_F_Z)) goto L833F;
    /* 8368  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8368u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 836B  DD 66 02     ld h,(ix+02) */
    c->pc = 0x836Bu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 836E  CD 4C 17     call 174C */
    c->pc = 0x836Eu;
    bb_push16(c, 0x8371u);
    bb_call(c, 0x174Cu);
    /* 8371  28 CC        jr z,833F */
    c->pc = 0x8371u;
    if ((c->f & BB_F_Z)) goto L833F;
L8373:
    /* 8373  CD 29 15     call 1529 */
    c->pc = 0x8373u;
    bb_push16(c, 0x8376u);
    bb_call(c, 0x1529u);
    /* 8376  23           inc hl */
    c->pc = 0x8376u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8377  23           inc hl */
    c->pc = 0x8377u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8378  34           inc (hl) */
    c->pc = 0x8378u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 8379  C1           pop bc */
    c->pc = 0x8379u;
    bb_set_bc(c, bb_pop16(c));
    /* 837A  10 DB        djnz 8357 */
    c->pc = 0x837Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L8357;
    /* 837C  C3 94 83     jp 8394 */
    c->pc = 0x837Cu;
    goto L8394;
L8394:
    /* 8394  DD CB 0E 7E  bit 7,(ix+0E) */
    c->pc = 0x8394u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 8398  18 06        jr 83A0 */
    c->pc = 0x8398u;
    bb_call(c, 0x83A0u);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0x837F
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_837F(bb_cpu *c)
{
    c->pc = 0x837Fu;
    bb_unsupported(c, 0x837Fu, "no instruction recovered");
    return;
}


void m_sub_8417(bb_cpu *c)
{
    /* 8417  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8417u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 841A  E6 07        and a,07 */
    c->pc = 0x841Au;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 841C  C0           ret nz */
    c->pc = 0x841Cu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 841D  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x841Du;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8420  D6 09        sub a,09 */
    c->pc = 0x8420u;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 8422  67           ld h,a */
    c->pc = 0x8422u;
    c->h = c->a;
    /* 8423  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8423u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8426  C6 08        add a,08 */
    c->pc = 0x8426u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 8428  CD 4C 17     call 174C */
    c->pc = 0x8428u;
    bb_push16(c, 0x842Bu);
    bb_call(c, 0x174Cu);
    /* 842B  C8           ret z */
    c->pc = 0x842Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 842C  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x842Cu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 842F  D6 09        sub a,09 */
    c->pc = 0x842Fu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 8431  67           ld h,a */
    c->pc = 0x8431u;
    c->h = c->a;
    /* 8432  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8432u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8435  CD 4C 17     call 174C */
    c->pc = 0x8435u;
    bb_push16(c, 0x8438u);
    bb_call(c, 0x174Cu);
    /* 8438  C8           ret z */
    c->pc = 0x8438u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8439  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8439u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 843C  DD 66 02     ld h,(ix+02) */
    c->pc = 0x843Cu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 843F  C3 4C 17     jp 174C */
    c->pc = 0x843Fu;
    bb_call(c, 0x174Cu);
    return;
}


void m_sub_844A(bb_cpu *c)
{
    /* 844A  21 AA EC     ld hl,ECAA */
    c->pc = 0x844Au;
    bb_set_hl(c, 0xECAAu);
    /* 844D  01 77 00     ld bc,0077 */
    c->pc = 0x844Du;
    bb_set_bc(c, 0x0077u);
    /* 8450  CD 50 0D     call 0D50 */
    c->pc = 0x8450u;
    bb_push16(c, 0x8453u);
    bb_call(c, 0x0D50u);
    /* 8453  3A 3E ED     ld a,(ED3E) */
    c->pc = 0x8453u;
    c->a = RD8(0xED3Eu);
    /* 8456  A7           and a,a */
    c->pc = 0x8456u;
    c->a = bb_and8(c, c->a, c->a);
    /* 8457  C8           ret z */
    c->pc = 0x8457u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8458  3A A4 E5     ld a,(E5A4) */
    c->pc = 0x8458u;
    c->a = RD8(0xE5A4u);
    /* 845B  CB 47        bit 0,a */
    c->pc = 0x845Bu;
    bb_bit(c, 0u, c->a, c->a);
    /* 845D  C8           ret z */
    c->pc = 0x845Du;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 845E  DD 21 AA EC  ld ix,ECAA */
    c->pc = 0x845Eu;
    c->ix = 0xECAAu;
    /* 8462  AF           xor a,a */
    c->pc = 0x8462u;
    c->a = bb_xor8(c, c->a, c->a);
L8463:
    /* 8463  F5           push af */
    c->pc = 0x8463u;
    bb_push16(c, bb_get_af(c));
    /* 8464  87           add a,a */
    c->pc = 0x8464u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 8465  2A 44 ED     ld hl,(ED44) */
    c->pc = 0x8465u;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* 8468  DD 75 03     ld (ix+03),l */
    c->pc = 0x8468u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 846B  DD 74 04     ld (ix+04),h */
    c->pc = 0x846Bu;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 846E  E5           push hl */
    c->pc = 0x846Eu;
    bb_push16(c, bb_get_hl(c));
    /* 846F  23           inc hl */
    c->pc = 0x846Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8470  23           inc hl */
    c->pc = 0x8470u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8471  23           inc hl */
    c->pc = 0x8471u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8472  23           inc hl */
    c->pc = 0x8472u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8473  22 44 ED     ld (ED44),hl */
    c->pc = 0x8473u;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* 8476  E1           pop hl */
    c->pc = 0x8476u;
    bb_set_hl(c, bb_pop16(c));
    /* 8477  23           inc hl */
    c->pc = 0x8477u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8478  7E           ld a,(hl) */
    c->pc = 0x8478u;
    c->a = RD8(bb_get_hl(c));
    /* 8479  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x8479u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 847C  23           inc hl */
    c->pc = 0x847Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 847D  23           inc hl */
    c->pc = 0x847Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 847E  36 13        ld (hl),13 */
    c->pc = 0x847Eu;
    WR8(bb_get_hl(c), 0x13u);
    /* 8480  11 11 00     ld de,0011 */
    c->pc = 0x8480u;
    bb_set_de(c, 0x0011u);
    /* 8483  DD 19        add ix,de */
    c->pc = 0x8483u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 8485  F1           pop af */
    c->pc = 0x8485u;
    bb_set_af(c, bb_pop16(c));
    /* 8486  3C           inc a */
    c->pc = 0x8486u;
    c->a = bb_inc8(c, c->a);
    /* 8487  21 3E ED     ld hl,ED3E */
    c->pc = 0x8487u;
    bb_set_hl(c, 0xED3Eu);
    /* 848A  BE           cp a,(hl) */
    c->pc = 0x848Au;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 848B  20 D6        jr nz,8463 */
    c->pc = 0x848Bu;
    if (!(c->f & BB_F_Z)) goto L8463;
    /* 848D  C9           ret */
    c->pc = 0x848Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_847C(bb_cpu *c)
{
    /* 847C  23           inc hl */
    c->pc = 0x847Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 847D  23           inc hl */
    c->pc = 0x847Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 847E  36 13        ld (hl),13 */
    c->pc = 0x847Eu;
    WR8(bb_get_hl(c), 0x13u);
    /* 8480  11 11 00     ld de,0011 */
    c->pc = 0x8480u;
    bb_set_de(c, 0x0011u);
    /* 8483  DD 19        add ix,de */
    c->pc = 0x8483u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 8485  F1           pop af */
    c->pc = 0x8485u;
    bb_set_af(c, bb_pop16(c));
    /* 8486  3C           inc a */
    c->pc = 0x8486u;
    c->a = bb_inc8(c, c->a);
    /* 8487  21 3E ED     ld hl,ED3E */
    c->pc = 0x8487u;
    bb_set_hl(c, 0xED3Eu);
    /* 848A  BE           cp a,(hl) */
    c->pc = 0x848Au;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 848B  20 D6        jr nz,8463 */
    c->pc = 0x848Bu;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x8463u);
        return;
    }
}


void m_sub_848E(bb_cpu *c)
{
    /* 848E  21 4D 04     ld hl,044D */
    c->pc = 0x848Eu;
    bb_set_hl(c, 0x044Du);
    /* 8491  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x8491u;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 8495  B7           or a,a */
    c->pc = 0x8495u;
    c->a = bb_or8(c, c->a, c->a);
    /* 8496  ED 52        sbc hl,de */
    c->pc = 0x8496u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 8498  28 02        jr z,849C */
    c->pc = 0x8498u;
    if ((c->f & BB_F_Z)) goto L849C;
    /* 849A  DD E5        push ix */
    c->pc = 0x849Au;
    bb_push16(c, c->ix);
L849C:
    /* 849C  3A 3E ED     ld a,(ED3E) */
    c->pc = 0x849Cu;
    c->a = RD8(0xED3Eu);
    /* 849F  A7           and a,a */
    c->pc = 0x849Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 84A0  C8           ret z */
    c->pc = 0x84A0u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 84A1  3A A4 E5     ld a,(E5A4) */
    c->pc = 0x84A1u;
    c->a = RD8(0xE5A4u);
    /* 84A4  CB 47        bit 0,a */
    c->pc = 0x84A4u;
    bb_bit(c, 0u, c->a, c->a);
    /* 84A6  C8           ret z */
    c->pc = 0x84A6u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 84A7  DD 21 AA EC  ld ix,ECAA */
    c->pc = 0x84A7u;
    c->ix = 0xECAAu;
    /* 84AB  21 AA F2     ld hl,F2AA */
    c->pc = 0x84ABu;
    bb_set_hl(c, 0xF2AAu);
    /* 84AE  AF           xor a,a */
    c->pc = 0x84AEu;
    c->a = bb_xor8(c, c->a, c->a);
L84AF:
    /* 84AF  F5           push af */
    c->pc = 0x84AFu;
    bb_push16(c, bb_get_af(c));
    /* 84B0  E5           push hl */
    c->pc = 0x84B0u;
    bb_push16(c, bb_get_hl(c));
    /* 84B1  3A 4E F4     ld a,(F44E) */
    c->pc = 0x84B1u;
    c->a = RD8(0xF44Eu);
    /* 84B4  A7           and a,a */
    c->pc = 0x84B4u;
    c->a = bb_and8(c, c->a, c->a);
    /* 84B5  C2 85 85     jp nz,8585 */
    c->pc = 0x84B5u;
    if (!(c->f & BB_F_Z)) goto L8585;
    /* 84B8  3A 7A FC     ld a,(FC7A) */
    c->pc = 0x84B8u;
    c->a = RD8(0xFC7Au);
    /* 84BB  A7           and a,a */
    c->pc = 0x84BBu;
    c->a = bb_and8(c, c->a, c->a);
    /* 84BC  C2 92 85     jp nz,8592 */
    c->pc = 0x84BCu;
    if (!(c->f & BB_F_Z)) goto L8592;
    /* 84BF  3A 90 F5     ld a,(F590) */
    c->pc = 0x84BFu;
    c->a = RD8(0xF590u);
    /* 84C2  A7           and a,a */
    c->pc = 0x84C2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 84C3  C2 85 85     jp nz,8585 */
    c->pc = 0x84C3u;
    if (!(c->f & BB_F_Z)) goto L8585;
    /* 84C6  CD 79 88     call 8879 */
    c->pc = 0x84C6u;
    bb_push16(c, 0x84C9u);
    bb_call(c, 0x8879u);
    /* 84C9  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x84C9u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 84CD  C2 17 85     jp nz,8517 */
    c->pc = 0x84CDu;
    if (!(c->f & BB_F_Z)) goto L8517;
    /* 84D0  CB 56        bit 2,(hl) */
    c->pc = 0x84D0u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 84D2  C2 85 85     jp nz,8585 */
    c->pc = 0x84D2u;
    if (!(c->f & BB_F_Z)) goto L8585;
    /* 84D5  CB 4E        bit 1,(hl) */
    c->pc = 0x84D5u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 84D7  C2 85 85     jp nz,8585 */
    c->pc = 0x84D7u;
    if (!(c->f & BB_F_Z)) goto L8585;
    /* 84DA  CB 5E        bit 3,(hl) */
    c->pc = 0x84DAu;
    bb_bit(c, 3u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 84DC  C2 85 85     jp nz,8585 */
    c->pc = 0x84DCu;
    if (!(c->f & BB_F_Z)) goto L8585;
    /* 84DF  3E 0E        ld a,0E */
    c->pc = 0x84DFu;
    c->a = 0x0Eu;
    /* 84E1  CD 89 0D     call 0D89 */
    c->pc = 0x84E1u;
    bb_push16(c, 0x84E4u);
    bb_call(c, 0x0D89u);
    /* 84E4  CB 4E        bit 1,(hl) */
    c->pc = 0x84E4u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 84E6  CA 92 85     jp z,8592 */
    c->pc = 0x84E6u;
    if ((c->f & BB_F_Z)) goto L8592;
    /* 84E9  DD 36 0C 0F  ld (ix+0C),0F */
    c->pc = 0x84E9u;
    WR8(bb_index16(c->ix, 12), 0x0Fu);
    /* 84ED  E1           pop hl */
    c->pc = 0x84EDu;
    bb_set_hl(c, bb_pop16(c));
    /* 84EE  E5           push hl */
    c->pc = 0x84EEu;
    bb_push16(c, bb_get_hl(c));
    /* 84EF  3E 03        ld a,03 */
    c->pc = 0x84EFu;
    c->a = 0x03u;
    /* 84F1  CD 89 0D     call 0D89 */
    c->pc = 0x84F1u;
    bb_push16(c, 0x84F4u);
    bb_call(c, 0x0D89u);
    /* 84F4  5E           ld e,(hl) */
    c->pc = 0x84F4u;
    c->e = RD8(bb_get_hl(c));
    /* 84F5  23           inc hl */
    c->pc = 0x84F5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 84F6  56           ld d,(hl) */
    c->pc = 0x84F6u;
    c->d = RD8(bb_get_hl(c));
    /* 84F7  CD 29 15     call 1529 */
    c->pc = 0x84F7u;
    bb_push16(c, 0x84FAu);
    bb_call(c, 0x1529u);
    /* 84FA  1A           ld a,(de) */
    c->pc = 0x84FAu;
    c->a = RD8(bb_get_de(c));
    /* 84FB  D6 10        sub a,10 */
    c->pc = 0x84FBu;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
    /* 84FD  77           ld (hl),a */
    c->pc = 0x84FDu;
    WR8(bb_get_hl(c), c->a);
    /* 84FE  23           inc hl */
    c->pc = 0x84FEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 84FF  23           inc hl */
    c->pc = 0x84FFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8500  13           inc de */
    c->pc = 0x8500u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 8501  13           inc de */
    c->pc = 0x8501u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 8502  1A           ld a,(de) */
    c->pc = 0x8502u;
    c->a = RD8(bb_get_de(c));
    /* 8503  77           ld (hl),a */
    c->pc = 0x8503u;
    WR8(bb_get_hl(c), c->a);
    /* 8504  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x8504u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 8507  06 C4        ld b,C4 */
    c->pc = 0x8507u;
    c->b = 0xC4u;
    /* 8509  0E 1E        ld c,1E */
    c->pc = 0x8509u;
    c->c = 0x1Eu;
    /* 850B  CD 7D 14     call 147D */
    c->pc = 0x850Bu;
    bb_push16(c, 0x850Eu);
    bb_call(c, 0x147Du);
    /* 850E  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x850Eu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 8512  0E 1D        ld c,1D */
    c->pc = 0x8512u;
    c->c = 0x1Du;
    /* 8514  CD 50 13     call 1350 */
    c->pc = 0x8514u;
    bb_push16(c, 0x8517u);
    bb_call(c, 0x1350u);
L8517:
    /* 8517  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x8517u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 851B  C2 6B 85     jp nz,856B */
    c->pc = 0x851Bu;
    if (!(c->f & BB_F_Z)) goto L856B;
    /* 851E  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x851Eu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8522  28 0A        jr z,852E */
    c->pc = 0x8522u;
    if ((c->f & BB_F_Z)) goto L852E;
    /* 8524  DD CB 00 D6  set 2,(ix+00) */
    c->pc = 0x8524u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 2)));
    /* 8528  CD 56 15     call 1556 */
    c->pc = 0x8528u;
    bb_push16(c, 0x852Bu);
    bb_call(c, 0x1556u);
    /* 852B  C3 6B 85     jp 856B */
    c->pc = 0x852Bu;
    goto L856B;
L852E:
    /* 852E  CD 38 88     call 8838 */
    c->pc = 0x852Eu;
    bb_push16(c, 0x8531u);
    bb_call(c, 0x8838u);
    /* 8531  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x8531u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 8534  B7           or a,a */
    c->pc = 0x8534u;
    c->a = bb_or8(c, c->a, c->a);
    /* 8535  CA 56 85     jp z,8556 */
    c->pc = 0x8535u;
    if ((c->f & BB_F_Z)) goto L8556;
    /* 8538  47           ld b,a */
    c->pc = 0x8538u;
    c->b = c->a;
L8539:
    /* 8539  C5           push bc */
    c->pc = 0x8539u;
    bb_push16(c, bb_get_bc(c));
    /* 853A  CD 37 15     call 1537 */
    c->pc = 0x853Au;
    bb_push16(c, 0x853Du);
    bb_call(c, 0x1537u);
    /* 853D  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x853Du;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8540  FE 18        cp a,18 */
    c->pc = 0x8540u;
    bb_cp8(c, c->a, 0x18u);
    /* 8542  30 0B        jr nc,854F */
    c->pc = 0x8542u;
    if (!(c->f & BB_F_C)) goto L854F;
    /* 8544  C1           pop bc */
    c->pc = 0x8544u;
    bb_set_bc(c, bb_pop16(c));
    /* 8545  DD CB 00 D6  set 2,(ix+00) */
    c->pc = 0x8545u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 2)));
    /* 8549  CD 56 15     call 1556 */
    c->pc = 0x8549u;
    bb_push16(c, 0x854Cu);
    bb_call(c, 0x1556u);
    /* 854C  C3 6B 85     jp 856B */
    c->pc = 0x854Cu;
    goto L856B;
L854F:
    /* 854F  CD 29 15     call 1529 */
    c->pc = 0x854Fu;
    bb_push16(c, 0x8552u);
    bb_call(c, 0x1529u);
    /* 8552  35           dec (hl) */
    c->pc = 0x8552u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 8553  C1           pop bc */
    c->pc = 0x8553u;
    bb_set_bc(c, bb_pop16(c));
    /* 8554  10 E3        djnz 8539 */
    c->pc = 0x8554u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L8539;
L8556:
    /* 8556  11 02 03     ld de,0302 */
    c->pc = 0x8556u;
    bb_set_de(c, 0x0302u);
    /* 8559  CD CA 15     call 15CA */
    c->pc = 0x8559u;
    bb_push16(c, 0x855Cu);
    bb_call(c, 0x15CAu);
    /* 855C  87           add a,a */
    c->pc = 0x855Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 855D  87           add a,a */
    c->pc = 0x855Du;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 855E  C6 C4        add a,C4 */
    c->pc = 0x855Eu;
    c->a = bb_add8(c, c->a, 0xC4u, 0u);
    /* 8560  47           ld b,a */
    c->pc = 0x8560u;
    c->b = c->a;
    /* 8561  0E 1E        ld c,1E */
    c->pc = 0x8561u;
    c->c = 0x1Eu;
    /* 8563  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x8563u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 8566  CD 7D 14     call 147D */
    c->pc = 0x8566u;
    bb_push16(c, 0x8569u);
    bb_call(c, 0x147Du);
    /* 8569  18 27        jr 8592 */
    c->pc = 0x8569u;
    goto L8592;
L856B:
    /* 856B  11 06 05     ld de,0506 */
    c->pc = 0x856Bu;
    bb_set_de(c, 0x0506u);
    /* 856E  CD CA 15     call 15CA */
    c->pc = 0x856Eu;
    bb_push16(c, 0x8571u);
    bb_call(c, 0x15CAu);
    /* 8571  28 12        jr z,8585 */
    c->pc = 0x8571u;
    if ((c->f & BB_F_Z)) goto L8585;
    /* 8573  06 CC        ld b,CC */
    c->pc = 0x8573u;
    c->b = 0xCCu;
    /* 8575  CB 47        bit 0,a */
    c->pc = 0x8575u;
    bb_bit(c, 0u, c->a, c->a);
    /* 8577  28 02        jr z,857B */
    c->pc = 0x8577u;
    if ((c->f & BB_F_Z)) goto L857B;
    /* 8579  06 D0        ld b,D0 */
    c->pc = 0x8579u;
    c->b = 0xD0u;
L857B:
    /* 857B  0E 1E        ld c,1E */
    c->pc = 0x857Bu;
    c->c = 0x1Eu;
    /* 857D  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x857Du;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 8580  CD 7D 14     call 147D */
    c->pc = 0x8580u;
    bb_push16(c, 0x8583u);
    bb_call(c, 0x147Du);
    /* 8583  18 0D        jr 8592 */
    c->pc = 0x8583u;
    goto L8592;
L8585:
    /* 8585  CD 4C 15     call 154C */
    c->pc = 0x8585u;
    bb_push16(c, 0x8588u);
    bb_call(c, 0x154Cu);
    /* 8588  AF           xor a,a */
    c->pc = 0x8588u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 8589  DD 77 01     ld (ix+01),a */
    c->pc = 0x8589u;
    WR8(bb_index16(c->ix, 1), c->a);
    /* 858C  DD 77 02     ld (ix+02),a */
    c->pc = 0x858Cu;
    WR8(bb_index16(c->ix, 2), c->a);
    /* 858F  DD 77 00     ld (ix+00),a */
    c->pc = 0x858Fu;
    WR8(bb_index16(c->ix, 0), c->a);
L8592:
    /* 8592  11 11 00     ld de,0011 */
    c->pc = 0x8592u;
    bb_set_de(c, 0x0011u);
    /* 8595  DD 19        add ix,de */
    c->pc = 0x8595u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 8597  E1           pop hl */
    c->pc = 0x8597u;
    bb_set_hl(c, bb_pop16(c));
    /* 8598  3E 19        ld a,19 */
    c->pc = 0x8598u;
    c->a = 0x19u;
    /* 859A  CD 89 0D     call 0D89 */
    c->pc = 0x859Au;
    bb_push16(c, 0x859Du);
    bb_call(c, 0x0D89u);
    /* 859D  EB           ex de,hl */
    c->pc = 0x859Du;
    bb_ex_de_hl(c);
    /* 859E  F1           pop af */
    c->pc = 0x859Eu;
    bb_set_af(c, bb_pop16(c));
    /* 859F  3C           inc a */
    c->pc = 0x859Fu;
    c->a = bb_inc8(c, c->a);
    /* 85A0  21 3E ED     ld hl,ED3E */
    c->pc = 0x85A0u;
    bb_set_hl(c, 0xED3Eu);
    /* 85A3  BE           cp a,(hl) */
    c->pc = 0x85A3u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 85A4  EB           ex de,hl */
    c->pc = 0x85A4u;
    bb_ex_de_hl(c);
    /* 85A5  C2 AF 84     jp nz,84AF */
    c->pc = 0x85A5u;
    if (!(c->f & BB_F_Z)) goto L84AF;
    /* 85A8  C9           ret */
    c->pc = 0x85A8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_854E(bb_cpu *c)
{
    /* 854E  85           add a,l */
    c->pc = 0x854Eu;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x854Eu, "control falls off the recovered function");
    return;
}

