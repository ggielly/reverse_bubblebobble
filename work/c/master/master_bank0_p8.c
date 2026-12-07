/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  8
 * FUNCTIONS: 14 (direct 12, reconstructed 1, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_95C9(bb_cpu *c)
{
    /* 95C9  DD CB 19 66  bit 4,(ix+19) */
    c->pc = 0x95C9u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 25)), (uint8_t)(bb_index16(c->ix, 25) >> 8));
    /* 95CD  C0           ret nz */
    c->pc = 0x95CDu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 95CE  DD CB 07 56  bit 2,(ix+07) */
    c->pc = 0x95CEu;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* 95D2  C0           ret nz */
    c->pc = 0x95D2u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 95D3  AF           xor a,a */
    c->pc = 0x95D3u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 95D4  CD 56 15     call 1556 */
    c->pc = 0x95D4u;
    bb_push16(c, 0x95D7u);
    bb_call(c, 0x1556u);
    /* 95D7  DD 77 1C     ld (ix+1C),a */
    c->pc = 0x95D7u;
    WR8(bb_index16(c->ix, 28), c->a);
    /* 95DA  DD 77 1D     ld (ix+1D),a */
    c->pc = 0x95DAu;
    WR8(bb_index16(c->ix, 29), c->a);
    /* 95DD  DD 7E 08     ld a,(ix+08) */
    c->pc = 0x95DDu;
    c->a = RD8(bb_index16(c->ix, 8));
    /* 95E0  DD 77 20     ld (ix+20),a */
    c->pc = 0x95E0u;
    WR8(bb_index16(c->ix, 32), c->a);
    /* 95E3  DD CB 19 CE  set 1,(ix+19) */
    c->pc = 0x95E3u;
    WR8(bb_index16(c->ix, 25), (uint8_t)(RD8(bb_index16(c->ix, 25)) | (uint8_t)(1u << 1)));
    /* 95E7  C9           ret */
    c->pc = 0x95E7u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_95E8(bb_cpu *c)
{
    /* 95E8  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x95E8u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 95EB  3C           inc a */
    c->pc = 0x95EBu;
    c->a = bb_inc8(c, c->a);
    /* 95EC  47           ld b,a */
    c->pc = 0x95ECu;
    c->b = c->a;
    /* 95ED  3E 0A        ld a,0A */
    c->pc = 0x95EDu;
    c->a = 0x0Au;
    /* 95EF  DD 4E 16     ld c,(ix+16) */
    c->pc = 0x95EFu;
    c->c = RD8(bb_index16(c->ix, 22));
L95F2:
    /* 95F2  81           add a,c */
    c->pc = 0x95F2u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 95F3  10 FD        djnz 95F2 */
    c->pc = 0x95F3u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L95F2;
    /* 95F5  DD 77 15     ld (ix+15),a */
    c->pc = 0x95F5u;
    WR8(bb_index16(c->ix, 21), c->a);
    /* 95F8  C9           ret */
    c->pc = 0x95F8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9639(bb_cpu *c)
{
    /* 9639  21 A1 EF     ld hl,EFA1 */
    c->pc = 0x9639u;
    bb_set_hl(c, 0xEFA1u);
    /* 963C  01 BE 00     ld bc,00BE */
    c->pc = 0x963Cu;
    bb_set_bc(c, 0x00BEu);
    /* 963F  CD 50 0D     call 0D50 */
    c->pc = 0x963Fu;
    bb_push16(c, 0x9642u);
    bb_call(c, 0x0D50u);
    /* 9642  3A 41 ED     ld a,(ED41) */
    c->pc = 0x9642u;
    c->a = RD8(0xED41u);
    /* 9645  A7           and a,a */
    c->pc = 0x9645u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9646  C8           ret z */
    c->pc = 0x9646u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9647  DD 21 A1 EF  ld ix,EFA1 */
    c->pc = 0x9647u;
    c->ix = 0xEFA1u;
    /* 964B  AF           xor a,a */
    c->pc = 0x964Bu;
    c->a = bb_xor8(c, c->a, c->a);
L964C:
    /* 964C  F5           push af */
    c->pc = 0x964Cu;
    bb_push16(c, bb_get_af(c));
    /* 964D  47           ld b,a */
    c->pc = 0x964Du;
    c->b = c->a;
    /* 964E  2A 44 ED     ld hl,(ED44) */
    c->pc = 0x964Eu;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* 9651  DD 75 03     ld (ix+03),l */
    c->pc = 0x9651u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 9654  DD 74 04     ld (ix+04),h */
    c->pc = 0x9654u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 9657  E5           push hl */
    c->pc = 0x9657u;
    bb_push16(c, bb_get_hl(c));
    /* 9658  23           inc hl */
    c->pc = 0x9658u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9659  23           inc hl */
    c->pc = 0x9659u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 965A  23           inc hl */
    c->pc = 0x965Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 965B  23           inc hl */
    c->pc = 0x965Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 965C  22 44 ED     ld (ED44),hl */
    c->pc = 0x965Cu;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* 965F  E1           pop hl */
    c->pc = 0x965Fu;
    bb_set_hl(c, bb_pop16(c));
    /* 9660  03           inc bc */
    c->pc = 0x9660u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 9661  23           inc hl */
    c->pc = 0x9661u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9662  7E           ld a,(hl) */
    c->pc = 0x9662u;
    c->a = RD8(bb_get_hl(c));
    /* 9663  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x9663u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 9666  23           inc hl */
    c->pc = 0x9666u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9667  23           inc hl */
    c->pc = 0x9667u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9668  36 17        ld (hl),17 */
    c->pc = 0x9668u;
    WR8(bb_get_hl(c), 0x17u);
    /* 966A  3A 46 ED     ld a,(ED46) */
    c->pc = 0x966Au;
    c->a = RD8(0xED46u);
    /* 966D  DD 77 09     ld (ix+09),a */
    c->pc = 0x966Du;
    WR8(bb_index16(c->ix, 9), c->a);
    /* 9670  3C           inc a */
    c->pc = 0x9670u;
    c->a = bb_inc8(c, c->a);
    /* 9671  32 46 ED     ld (ED46),a */
    c->pc = 0x9671u;
    WR8(0xED46u, c->a);
    /* 9674  DD 36 17 03  ld (ix+17),03 */
    c->pc = 0x9674u;
    WR8(bb_index16(c->ix, 23), 0x03u);
    /* 9678  DD 36 16 78  ld (ix+16),78 */
    c->pc = 0x9678u;
    WR8(bb_index16(c->ix, 22), 0x78u);
    /* 967C  CD E8 95     call 95E8 */
    c->pc = 0x967Cu;
    bb_push16(c, 0x967Fu);
    bb_call(c, 0x95E8u);
    /* 967F  3E 08        ld a,08 */
    c->pc = 0x967Fu;
    c->a = 0x08u;
    /* 9681  CD 9D 18     call 189D */
    c->pc = 0x9681u;
    bb_push16(c, 0x9684u);
    bb_call(c, 0x189Du);
    /* 9684  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x9684u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 9687  11 1B 00     ld de,001B */
    c->pc = 0x9687u;
    bb_set_de(c, 0x001Bu);
    /* 968A  DD 19        add ix,de */
    c->pc = 0x968Au;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 968C  F1           pop af */
    c->pc = 0x968Cu;
    bb_set_af(c, bb_pop16(c));
    /* 968D  3C           inc a */
    c->pc = 0x968Du;
    c->a = bb_inc8(c, c->a);
    /* 968E  21 41 ED     ld hl,ED41 */
    c->pc = 0x968Eu;
    bb_set_hl(c, 0xED41u);
    /* 9691  BE           cp a,(hl) */
    c->pc = 0x9691u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 9692  20 B8        jr nz,964C */
    c->pc = 0x9692u;
    if (!(c->f & BB_F_Z)) goto L964C;
    /* 9694  C9           ret */
    c->pc = 0x9694u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0x9695
 * PROBLEM:  indirect jump at 0x9765 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 38 block(s), 112 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   9695  21 4D 04     ld hl,044D
 *   9698  ED 5B 2E 0B  ld de,(0B2E)
 *   969C  B7           or a,a
 *   969D  ED 52        sbc hl,de
 *   969F  28 02        jr z,96A3
 *   96A1  DD E5        push ix
 *   96A3  3A 41 ED     ld a,(ED41)
 *   96A6  A7           and a,a
 *   96A7  C8           ret z
 *   96A8  DD 21 A1 EF  ld ix,EFA1
 *   96AC  AF           xor a,a
 *   96AD  F5           push af
 *   96AE  DD CB 00 5E  bit 3,(ix+00)
 *   96B2  C2 DD 97     jp nz,97DD
 *   96B5  DD 7E 00     ld a,(ix+00)
 *   96B8  CB 57        bit 2,a
 *   96BA  C2 F6 96     jp nz,96F6
 *   96BD  CB 4F        bit 1,a
 *   96BF  C2 02 97     jp nz,9702
 *   96C2  CD CC 88     call 88CC
 *   96C5  30 0E        jr nc,96D5
 *   96C7  DD CB 18 5E  bit 3,(ix+18)
 *   96CB  CA DD 97     jp z,97DD
 *   96CE  DD CB 18 EE  set 5,(ix+18)
 *   96D2  C3 DD 97     jp 97DD
 *   96D5  CD 79 88     call 8879
 *   96D8  DD CB 00 46  bit 0,(ix+00)
 *   96DC  20 2A        jr nz,9708
 *   96DE  DD 36 07 02  ld (ix+07),02
 *   96E2  CD BD 86     call 86BD
 *   96E5  36 01        ld (hl),01
 *   96E7  CD BE 87     call 87BE
 *   96EA  DD CB 00 C6  set 0,(ix+00)
 *   96EE  21 5E F0     ld hl,F05E
 *   96F1  36 02        ld (hl),02
 *   96F3  C3 DD 97     jp 97DD
 *   96F6  CD E8 86     call 86E8
 *   96F9  DA DD 97     jp c,97DD
 *   96FC  CD 0F 87     call 870F
 *   96FF  C3 DD 97     jp 97DD
 *   9702  CD FD 7B     call 7BFD
 *   9705  C3 DD 97     jp 97DD
 *   9708  CD 37 15     call 1537
 *   970B  0E 03        ld c,03
 *   970D  CD A8 86     call 86A8
 *   9710  CD C8 86     call 86C8
 *   9713  D2 1D 97     jp nc,971D
 *   9716  DD CB 18 EE  set 5,(ix+18)
 *   971A  C3 DD 97     jp 97DD
 *   971D  CD 5A 88     call 885A
 *   9720  D2 93 97     jp nc,9793
 *   9723  CD 38 88     call 8838
 *   9726  3A 7A FC     ld a,(FC7A)
 *   9729  A7           and a,a
 *   972A  C2 DD 97     jp nz,97DD
 *   972D  DD CB 00 6E  bit 5,(ix+00)
 *   9731  20 06        jr nz,9739
 *   9733  CD 05 88     call 8805
 *   9736  C3 93 97     jp 9793
 *   9739  DD CB 18 46  bit 0,(ix+18)
 *   973D  28 1C        jr z,975B
 *   973F  21 89 98     ld hl,9889
 *   9742  DD CB 00 7E  bit 7,(ix+00)
 *   9746  20 08        jr nz,9750
 *   9748  3A 49 E3     ld a,(E349)
 *   974B  A7           and a,a
 *   974C  20 02        jr nz,9750
 *   974E  18 03        jr 9753
 *   9750  21 8A 98     ld hl,988A
 *   9753  0E 1E        ld c,1E
 *   9755  CD 5D 91     call 915D
 *   9758  C3 DD 97     jp 97DD
 *   975B  DD 7E 07     ld a,(ix+07)
 *   975E  21 7D 98     ld hl,987D
 *   9761  CD A7 0D     call 0DA7
 *   9764  EB           ex de,hl
 *   9765  E9           jp (hl)
 *   9793  3A 4E F4     ld a,(F44E)
 *   9796  A7           and a,a
 *   9797  20 26        jr nz,97BF
 *   9799  DD CB 00 7E  bit 7,(ix+00)
 *   979D  20 0E        jr nz,97AD
 *   979F  3A 49 E3     ld a,(E349)
 *   97A2  A7           and a,a
 *   97A3  20 08        jr nz,97AD
 *   97A5  DD CB 0E 66  bit 4,(ix+0E)
 *   97A9  20 14        jr nz,97BF
 *   97AB  18 21        jr 97CE
 *   97AD  21 8A 98     ld hl,988A
 *   97B0  CD 4D 98     call 984D
 *   97B3  ED 5B 91 98  ld de,(9891)
 *   97B7  0E 1E        ld c,1E
 *   97B9  CD 3C 91     call 913C
 *   97BC  C3 DD 97     jp 97DD
 *   97BF  21 8B 98     ld hl,988B
 *   97C2  ED 5B 8F 98  ld de,(988F)
 *   97C6  0E 1E        ld c,1E
 *   97C8  CD 3C 91     call 913C
 *   97CB  C3 DD 97     jp 97DD
 *   97CE  21 89 98     ld hl,9889
 *   97D1  CD 4D 98     call 984D
 *   97D4  ED 5B 8D 98  ld de,(988D)
 *   97D8  0E 1E        ld c,1E
 *   97DA  CD 3C 91     call 913C
 *   97DD  11 1B 00     ld de,001B
 *   97E0  DD 19        add ix,de
 *   97E2  F1           pop af
 *   97E3  3C           inc a
 *   97E4  21 41 ED     ld hl,ED41
 *   97E7  BE           cp a,(hl)
 *   97E8  C2 AD 96     jp nz,96AD
 *   97EB  C9           ret
 */
void m_sub_9695(bb_cpu *c)
{
    /* 9695  21 4D 04     ld hl,044D */
    c->pc = 0x9695u;
    bb_set_hl(c, 0x044Du);
    /* 9698  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x9698u;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 969C  B7           or a,a */
    c->pc = 0x969Cu;
    c->a = bb_or8(c, c->a, c->a);
    /* 969D  ED 52        sbc hl,de */
    c->pc = 0x969Du;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 969F  28 02        jr z,96A3 */
    c->pc = 0x969Fu;
    if ((c->f & BB_F_Z)) goto L96A3;
    /* 96A1  DD E5        push ix */
    c->pc = 0x96A1u;
    bb_push16(c, c->ix);
L96A3:
    /* 96A3  3A 41 ED     ld a,(ED41) */
    c->pc = 0x96A3u;
    c->a = RD8(0xED41u);
    /* 96A6  A7           and a,a */
    c->pc = 0x96A6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 96A7  C8           ret z */
    c->pc = 0x96A7u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 96A8  DD 21 A1 EF  ld ix,EFA1 */
    c->pc = 0x96A8u;
    c->ix = 0xEFA1u;
    /* 96AC  AF           xor a,a */
    c->pc = 0x96ACu;
    c->a = bb_xor8(c, c->a, c->a);
L96AD:
    /* 96AD  F5           push af */
    c->pc = 0x96ADu;
    bb_push16(c, bb_get_af(c));
    /* 96AE  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x96AEu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 96B2  C2 DD 97     jp nz,97DD */
    c->pc = 0x96B2u;
    if (!(c->f & BB_F_Z)) goto L97DD;
    /* 96B5  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x96B5u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 96B8  CB 57        bit 2,a */
    c->pc = 0x96B8u;
    bb_bit(c, 2u, c->a, c->a);
    /* 96BA  C2 F6 96     jp nz,96F6 */
    c->pc = 0x96BAu;
    if (!(c->f & BB_F_Z)) goto L96F6;
    /* 96BD  CB 4F        bit 1,a */
    c->pc = 0x96BDu;
    bb_bit(c, 1u, c->a, c->a);
    /* 96BF  C2 02 97     jp nz,9702 */
    c->pc = 0x96BFu;
    if (!(c->f & BB_F_Z)) goto L9702;
    /* 96C2  CD CC 88     call 88CC */
    c->pc = 0x96C2u;
    bb_push16(c, 0x96C5u);
    bb_call(c, 0x88CCu);
    /* 96C5  30 0E        jr nc,96D5 */
    c->pc = 0x96C5u;
    if (!(c->f & BB_F_C)) goto L96D5;
    /* 96C7  DD CB 18 5E  bit 3,(ix+18) */
    c->pc = 0x96C7u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 96CB  CA DD 97     jp z,97DD */
    c->pc = 0x96CBu;
    if ((c->f & BB_F_Z)) goto L97DD;
    /* 96CE  DD CB 18 EE  set 5,(ix+18) */
    c->pc = 0x96CEu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 5)));
    /* 96D2  C3 DD 97     jp 97DD */
    c->pc = 0x96D2u;
    goto L97DD;
L96D5:
    /* 96D5  CD 79 88     call 8879 */
    c->pc = 0x96D5u;
    bb_push16(c, 0x96D8u);
    bb_call(c, 0x8879u);
    /* 96D8  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x96D8u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 96DC  20 2A        jr nz,9708 */
    c->pc = 0x96DCu;
    if (!(c->f & BB_F_Z)) goto L9708;
    /* 96DE  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0x96DEu;
    WR8(bb_index16(c->ix, 7), 0x02u);
    /* 96E2  CD BD 86     call 86BD */
    c->pc = 0x96E2u;
    bb_push16(c, 0x96E5u);
    bb_call(c, 0x86BDu);
    /* 96E5  36 01        ld (hl),01 */
    c->pc = 0x96E5u;
    WR8(bb_get_hl(c), 0x01u);
    /* 96E7  CD BE 87     call 87BE */
    c->pc = 0x96E7u;
    bb_push16(c, 0x96EAu);
    bb_call(c, 0x87BEu);
    /* 96EA  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x96EAu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 96EE  21 5E F0     ld hl,F05E */
    c->pc = 0x96EEu;
    bb_set_hl(c, 0xF05Eu);
    /* 96F1  36 02        ld (hl),02 */
    c->pc = 0x96F1u;
    WR8(bb_get_hl(c), 0x02u);
    /* 96F3  C3 DD 97     jp 97DD */
    c->pc = 0x96F3u;
    goto L97DD;
L96F6:
    /* 96F6  CD E8 86     call 86E8 */
    c->pc = 0x96F6u;
    bb_push16(c, 0x96F9u);
    bb_call(c, 0x86E8u);
    /* 96F9  DA DD 97     jp c,97DD */
    c->pc = 0x96F9u;
    if ((c->f & BB_F_C)) goto L97DD;
    /* 96FC  CD 0F 87     call 870F */
    c->pc = 0x96FCu;
    bb_push16(c, 0x96FFu);
    bb_call(c, 0x870Fu);
    /* 96FF  C3 DD 97     jp 97DD */
    c->pc = 0x96FFu;
    goto L97DD;
L9702:
    /* 9702  CD FD 7B     call 7BFD */
    c->pc = 0x9702u;
    bb_push16(c, 0x9705u);
    bb_call(c, 0x7BFDu);
    /* 9705  C3 DD 97     jp 97DD */
    c->pc = 0x9705u;
    goto L97DD;
L9708:
    /* 9708  CD 37 15     call 1537 */
    c->pc = 0x9708u;
    bb_push16(c, 0x970Bu);
    bb_call(c, 0x1537u);
    /* 970B  0E 03        ld c,03 */
    c->pc = 0x970Bu;
    c->c = 0x03u;
    /* 970D  CD A8 86     call 86A8 */
    c->pc = 0x970Du;
    bb_push16(c, 0x9710u);
    bb_call(c, 0x86A8u);
    /* 9710  CD C8 86     call 86C8 */
    c->pc = 0x9710u;
    bb_push16(c, 0x9713u);
    bb_call(c, 0x86C8u);
    /* 9713  D2 1D 97     jp nc,971D */
    c->pc = 0x9713u;
    if (!(c->f & BB_F_C)) goto L971D;
    /* 9716  DD CB 18 EE  set 5,(ix+18) */
    c->pc = 0x9716u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 5)));
    /* 971A  C3 DD 97     jp 97DD */
    c->pc = 0x971Au;
    goto L97DD;
L971D:
    /* 971D  CD 5A 88     call 885A */
    c->pc = 0x971Du;
    bb_push16(c, 0x9720u);
    bb_call(c, 0x885Au);
    /* 9720  D2 93 97     jp nc,9793 */
    c->pc = 0x9720u;
    if (!(c->f & BB_F_C)) goto L9793;
    /* 9723  CD 38 88     call 8838 */
    c->pc = 0x9723u;
    bb_push16(c, 0x9726u);
    bb_call(c, 0x8838u);
    /* 9726  3A 7A FC     ld a,(FC7A) */
    c->pc = 0x9726u;
    c->a = RD8(0xFC7Au);
    /* 9729  A7           and a,a */
    c->pc = 0x9729u;
    c->a = bb_and8(c, c->a, c->a);
    /* 972A  C2 DD 97     jp nz,97DD */
    c->pc = 0x972Au;
    if (!(c->f & BB_F_Z)) goto L97DD;
    /* 972D  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x972Du;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 9731  20 06        jr nz,9739 */
    c->pc = 0x9731u;
    if (!(c->f & BB_F_Z)) goto L9739;
    /* 9733  CD 05 88     call 8805 */
    c->pc = 0x9733u;
    bb_push16(c, 0x9736u);
    bb_call(c, 0x8805u);
    /* 9736  C3 93 97     jp 9793 */
    c->pc = 0x9736u;
    goto L9793;
L9739:
    /* 9739  DD CB 18 46  bit 0,(ix+18) */
    c->pc = 0x9739u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 973D  28 1C        jr z,975B */
    c->pc = 0x973Du;
    if ((c->f & BB_F_Z)) goto L975B;
    /* 973F  21 89 98     ld hl,9889 */
    c->pc = 0x973Fu;
    bb_set_hl(c, 0x9889u);
    /* 9742  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x9742u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 9746  20 08        jr nz,9750 */
    c->pc = 0x9746u;
    if (!(c->f & BB_F_Z)) goto L9750;
    /* 9748  3A 49 E3     ld a,(E349) */
    c->pc = 0x9748u;
    c->a = RD8(0xE349u);
    /* 974B  A7           and a,a */
    c->pc = 0x974Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 974C  20 02        jr nz,9750 */
    c->pc = 0x974Cu;
    if (!(c->f & BB_F_Z)) goto L9750;
    /* 974E  18 03        jr 9753 */
    c->pc = 0x974Eu;
    goto L9753;
L9750:
    /* 9750  21 8A 98     ld hl,988A */
    c->pc = 0x9750u;
    bb_set_hl(c, 0x988Au);
L9753:
    /* 9753  0E 1E        ld c,1E */
    c->pc = 0x9753u;
    c->c = 0x1Eu;
    /* 9755  CD 5D 91     call 915D */
    c->pc = 0x9755u;
    bb_push16(c, 0x9758u);
    bb_call(c, 0x915Du);
    /* 9758  C3 DD 97     jp 97DD */
    c->pc = 0x9758u;
    goto L97DD;
L975B:
    /* 975B  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x975Bu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 975E  21 7D 98     ld hl,987D */
    c->pc = 0x975Eu;
    bb_set_hl(c, 0x987Du);
    /* 9761  CD A7 0D     call 0DA7 */
    c->pc = 0x9761u;
    bb_push16(c, 0x9764u);
    bb_call(c, 0x0DA7u);
    /* 9764  EB           ex de,hl */
    c->pc = 0x9764u;
    bb_ex_de_hl(c);
    /* 9765  E9           jp (hl) */
    c->pc = 0x9765u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
L9793:
    /* 9793  3A 4E F4     ld a,(F44E) */
    c->pc = 0x9793u;
    c->a = RD8(0xF44Eu);
    /* 9796  A7           and a,a */
    c->pc = 0x9796u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9797  20 26        jr nz,97BF */
    c->pc = 0x9797u;
    if (!(c->f & BB_F_Z)) goto L97BF;
    /* 9799  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x9799u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 979D  20 0E        jr nz,97AD */
    c->pc = 0x979Du;
    if (!(c->f & BB_F_Z)) goto L97AD;
    /* 979F  3A 49 E3     ld a,(E349) */
    c->pc = 0x979Fu;
    c->a = RD8(0xE349u);
    /* 97A2  A7           and a,a */
    c->pc = 0x97A2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 97A3  20 08        jr nz,97AD */
    c->pc = 0x97A3u;
    if (!(c->f & BB_F_Z)) goto L97AD;
    /* 97A5  DD CB 0E 66  bit 4,(ix+0E) */
    c->pc = 0x97A5u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 97A9  20 14        jr nz,97BF */
    c->pc = 0x97A9u;
    if (!(c->f & BB_F_Z)) goto L97BF;
    /* 97AB  18 21        jr 97CE */
    c->pc = 0x97ABu;
    goto L97CE;
L97AD:
    /* 97AD  21 8A 98     ld hl,988A */
    c->pc = 0x97ADu;
    bb_set_hl(c, 0x988Au);
    /* 97B0  CD 4D 98     call 984D */
    c->pc = 0x97B0u;
    bb_push16(c, 0x97B3u);
    bb_call(c, 0x984Du);
    /* 97B3  ED 5B 91 98  ld de,(9891) */
    c->pc = 0x97B3u;
    bb_set_de(c, bb_read16(c, 0x9891u));
    /* 97B7  0E 1E        ld c,1E */
    c->pc = 0x97B7u;
    c->c = 0x1Eu;
    /* 97B9  CD 3C 91     call 913C */
    c->pc = 0x97B9u;
    bb_push16(c, 0x97BCu);
    bb_call(c, 0x913Cu);
    /* 97BC  C3 DD 97     jp 97DD */
    c->pc = 0x97BCu;
    goto L97DD;
L97BF:
    /* 97BF  21 8B 98     ld hl,988B */
    c->pc = 0x97BFu;
    bb_set_hl(c, 0x988Bu);
    /* 97C2  ED 5B 8F 98  ld de,(988F) */
    c->pc = 0x97C2u;
    bb_set_de(c, bb_read16(c, 0x988Fu));
    /* 97C6  0E 1E        ld c,1E */
    c->pc = 0x97C6u;
    c->c = 0x1Eu;
    /* 97C8  CD 3C 91     call 913C */
    c->pc = 0x97C8u;
    bb_push16(c, 0x97CBu);
    bb_call(c, 0x913Cu);
    /* 97CB  C3 DD 97     jp 97DD */
    c->pc = 0x97CBu;
    goto L97DD;
L97CE:
    /* 97CE  21 89 98     ld hl,9889 */
    c->pc = 0x97CEu;
    bb_set_hl(c, 0x9889u);
    /* 97D1  CD 4D 98     call 984D */
    c->pc = 0x97D1u;
    bb_push16(c, 0x97D4u);
    bb_call(c, 0x984Du);
    /* 97D4  ED 5B 8D 98  ld de,(988D) */
    c->pc = 0x97D4u;
    bb_set_de(c, bb_read16(c, 0x988Du));
    /* 97D8  0E 1E        ld c,1E */
    c->pc = 0x97D8u;
    c->c = 0x1Eu;
    /* 97DA  CD 3C 91     call 913C */
    c->pc = 0x97DAu;
    bb_push16(c, 0x97DDu);
    bb_call(c, 0x913Cu);
L97DD:
    /* 97DD  11 1B 00     ld de,001B */
    c->pc = 0x97DDu;
    bb_set_de(c, 0x001Bu);
    /* 97E0  DD 19        add ix,de */
    c->pc = 0x97E0u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 97E2  F1           pop af */
    c->pc = 0x97E2u;
    bb_set_af(c, bb_pop16(c));
    /* 97E3  3C           inc a */
    c->pc = 0x97E3u;
    c->a = bb_inc8(c, c->a);
    /* 97E4  21 41 ED     ld hl,ED41 */
    c->pc = 0x97E4u;
    bb_set_hl(c, 0xED41u);
    /* 97E7  BE           cp a,(hl) */
    c->pc = 0x97E7u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 97E8  C2 AD 96     jp nz,96AD */
    c->pc = 0x97E8u;
    if (!(c->f & BB_F_Z)) goto L96AD;
    /* 97EB  C9           ret */
    c->pc = 0x97EBu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9766(bb_cpu *c)
{
    /* 9766  CD D7 8A     call 8AD7 */
    c->pc = 0x9766u;
    bb_push16(c, 0x9769u);
    bb_call(c, 0x8AD7u);
    /* 9769  CD 94 7B     call 7B94 */
    c->pc = 0x9769u;
    bb_push16(c, 0x976Cu);
    bb_call(c, 0x7B94u);
    /* 976C  C4 1C 98     call nz,981C */
    c->pc = 0x976Cu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x976Fu);
        bb_call(c, 0x981Cu);
    }
    /* 976F  C3 93 97     jp 9793 */
    c->pc = 0x976Fu;
    bb_call(c, 0x9793u);
    return;
}


void m_sub_9772(bb_cpu *c)
{
    /* 9772  CD 71 8B     call 8B71 */
    c->pc = 0x9772u;
    bb_push16(c, 0x9775u);
    bb_call(c, 0x8B71u);
    /* 9775  CD 94 7B     call 7B94 */
    c->pc = 0x9775u;
    bb_push16(c, 0x9778u);
    bb_call(c, 0x7B94u);
    /* 9778  C4 1C 98     call nz,981C */
    c->pc = 0x9778u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x977Bu);
        bb_call(c, 0x981Cu);
    }
    /* 977B  C3 93 97     jp 9793 */
    c->pc = 0x977Bu;
    bb_call(c, 0x9793u);
    return;
}


void m_sub_977E(bb_cpu *c)
{
    /* 977E  CD 36 8C     call 8C36 */
    c->pc = 0x977Eu;
    bb_push16(c, 0x9781u);
    bb_call(c, 0x8C36u);
    /* 9781  C3 93 97     jp 9793 */
    c->pc = 0x9781u;
    bb_call(c, 0x9793u);
    return;
}


void m_sub_9784(bb_cpu *c)
{
    /* 9784  CD EA 8C     call 8CEA */
    c->pc = 0x9784u;
    bb_push16(c, 0x9787u);
    bb_call(c, 0x8CEAu);
    /* 9787  C3 93 97     jp 9793 */
    c->pc = 0x9787u;
    bb_call(c, 0x9793u);
    return;
}


void m_sub_978A(bb_cpu *c)
{
    /* 978A  CD 91 8D     call 8D91 */
    c->pc = 0x978Au;
    bb_push16(c, 0x978Du);
    bb_call(c, 0x8D91u);
    /* 978D  CD 94 7B     call 7B94 */
    c->pc = 0x978Du;
    bb_push16(c, 0x9790u);
    bb_call(c, 0x7B94u);
    /* 9790  C4 1C 98     call nz,981C */
    c->pc = 0x9790u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x9793u);
        bb_call(c, 0x981Cu);
    }
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x978Au, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0x9793
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_9793(bb_cpu *c)
{
    c->pc = 0x9793u;
    bb_unsupported(c, 0x9793u, "no instruction recovered");
    return;
}


void m_sub_981C(bb_cpu *c)
{
    /* 981C  DD CB 0E 4E  bit 1,(ix+0E) */
    c->pc = 0x981Cu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 9820  C8           ret z */
    c->pc = 0x9820u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9821  DD CB 18 66  bit 4,(ix+18) */
    c->pc = 0x9821u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 9825  C0           ret nz */
    c->pc = 0x9825u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9826  DD CB 18 5E  bit 3,(ix+18) */
    c->pc = 0x9826u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 982A  C0           ret nz */
    c->pc = 0x982Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 982B  3A 5E F0     ld a,(F05E) */
    c->pc = 0x982Bu;
    c->a = RD8(0xF05Eu);
    /* 982E  A7           and a,a */
    c->pc = 0x982Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 982F  20 01        jr nz,9832 */
    c->pc = 0x982Fu;
    if (!(c->f & BB_F_Z)) goto L9832;
    /* 9831  C9           ret */
    c->pc = 0x9831u;
    c->pc = bb_pop16(c);
    return;
L9832:
    /* 9832  CD 56 15     call 1556 */
    c->pc = 0x9832u;
    bb_push16(c, 0x9835u);
    bb_call(c, 0x1556u);
    /* 9835  DD CB 18 E6  set 4,(ix+18) */
    c->pc = 0x9835u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 4)));
    /* 9839  21 5E F0     ld hl,F05E */
    c->pc = 0x9839u;
    bb_set_hl(c, 0xF05Eu);
    /* 983C  35           dec (hl) */
    c->pc = 0x983Cu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 983D  ED 57        ld a,i */
    c->pc = 0x983Du;
    bb_ld_ai(c);
    /* 983F  67           ld h,a */
    c->pc = 0x983Fu;
    c->h = c->a;
    /* 9840  3A 00 FC     ld a,(FC00) */
    c->pc = 0x9840u;
    c->a = RD8(0xFC00u);
    /* 9843  6F           ld l,a */
    c->pc = 0x9843u;
    c->l = c->a;
    /* 9844  11 2E 0B     ld de,0B2E */
    c->pc = 0x9844u;
    bb_set_de(c, 0x0B2Eu);
    /* 9847  B7           or a,a */
    c->pc = 0x9847u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9848  ED 52        sbc hl,de */
    c->pc = 0x9848u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 984A  C8           ret z */
    c->pc = 0x984Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 984B  FD E5        push iy */
    c->pc = 0x984Bu;
    bb_push16(c, c->iy);
    /* 984D  DD CB 18 66  bit 4,(ix+18) */
    c->pc = 0x984Du;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 9851  C8           ret z */
    c->pc = 0x9851u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9852  DD CB 0E 4E  bit 1,(ix+0E) */
    c->pc = 0x9852u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 9856  C8           ret z */
    c->pc = 0x9856u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9857  DD 34 19     inc (ix+19) */
    c->pc = 0x9857u;
    WR8(bb_index16(c->ix, 25), bb_inc8(c, RD8(bb_index16(c->ix, 25))));
    /* 985A  DD CB 19 5E  bit 3,(ix+19) */
    c->pc = 0x985Au;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 25)), (uint8_t)(bb_index16(c->ix, 25) >> 8));
    /* 985E  C0           ret nz */
    c->pc = 0x985Eu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 985F  DD 7E 05     ld a,(ix+05) */
    c->pc = 0x985Fu;
    c->a = RD8(bb_index16(c->ix, 5));
    /* 9862  FE 02        cp a,02 */
    c->pc = 0x9862u;
    bb_cp8(c, c->a, 0x02u);
    /* 9864  21 8C 98     ld hl,988C */
    c->pc = 0x9864u;
    bb_set_hl(c, 0x988Cu);
    /* 9867  C0           ret nz */
    c->pc = 0x9867u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9868  DD CB 18 A6  res 4,(ix+18) */
    c->pc = 0x9868u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 4)));
    /* 986C  DD CB 18 DE  set 3,(ix+18) */
    c->pc = 0x986Cu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 3)));
    /* 9870  0E 22        ld c,22 */
    c->pc = 0x9870u;
    c->c = 0x22u;
    /* 9872  CD 50 13     call 1350 */
    c->pc = 0x9872u;
    bb_push16(c, 0x9875u);
    bb_call(c, 0x1350u);
    /* 9875  AF           xor a,a */
    c->pc = 0x9875u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 9876  CD 56 15     call 1556 */
    c->pc = 0x9876u;
    bb_push16(c, 0x9879u);
    bb_call(c, 0x1556u);
    /* 9879  DD 77 19     ld (ix+19),a */
    c->pc = 0x9879u;
    WR8(bb_index16(c->ix, 25), c->a);
    /* 987C  C9           ret */
    c->pc = 0x987Cu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_984D(bb_cpu *c)
{
    /* 984D  DD CB 18 66  bit 4,(ix+18) */
    c->pc = 0x984Du;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 9851  C8           ret z */
    c->pc = 0x9851u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void m_sub_9893(bb_cpu *c)
{
    /* 9893  21 5F F0     ld hl,F05F */
    c->pc = 0x9893u;
    bb_set_hl(c, 0xF05Fu);
    /* 9896  01 AF 00     ld bc,00AF */
    c->pc = 0x9896u;
    bb_set_bc(c, 0x00AFu);
    /* 9899  CD 50 0D     call 0D50 */
    c->pc = 0x9899u;
    bb_push16(c, 0x989Cu);
    bb_call(c, 0x0D50u);
    /* 989C  3A 42 ED     ld a,(ED42) */
    c->pc = 0x989Cu;
    c->a = RD8(0xED42u);
    /* 989F  A7           and a,a */
    c->pc = 0x989Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 98A0  C8           ret z */
    c->pc = 0x98A0u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 98A1  DD 21 5F F0  ld ix,F05F */
    c->pc = 0x98A1u;
    c->ix = 0xF05Fu;
    /* 98A5  AF           xor a,a */
    c->pc = 0x98A5u;
    c->a = bb_xor8(c, c->a, c->a);
L98A6:
    /* 98A6  F5           push af */
    c->pc = 0x98A6u;
    bb_push16(c, bb_get_af(c));
    /* 98A7  87           add a,a */
    c->pc = 0x98A7u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 98A8  2A 44 ED     ld hl,(ED44) */
    c->pc = 0x98A8u;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* 98AB  DD 75 03     ld (ix+03),l */
    c->pc = 0x98ABu;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 98AE  DD 74 04     ld (ix+04),h */
    c->pc = 0x98AEu;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 98B1  E5           push hl */
    c->pc = 0x98B1u;
    bb_push16(c, bb_get_hl(c));
    /* 98B2  23           inc hl */
    c->pc = 0x98B2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 98B3  23           inc hl */
    c->pc = 0x98B3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 98B4  23           inc hl */
    c->pc = 0x98B4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 98B5  23           inc hl */
    c->pc = 0x98B5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 98B6  22 44 ED     ld (ED44),hl */
    c->pc = 0x98B6u;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* 98B9  E1           pop hl */
    c->pc = 0x98B9u;
    bb_set_hl(c, bb_pop16(c));
    /* 98BA  23           inc hl */
    c->pc = 0x98BAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 98BB  7E           ld a,(hl) */
    c->pc = 0x98BBu;
    c->a = RD8(bb_get_hl(c));
    /* 98BC  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x98BCu;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 98BF  23           inc hl */
    c->pc = 0x98BFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 98C0  23           inc hl */
    c->pc = 0x98C0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 98C1  36 12        ld (hl),12 */
    c->pc = 0x98C1u;
    WR8(bb_get_hl(c), 0x12u);
    /* 98C3  3A 46 ED     ld a,(ED46) */
    c->pc = 0x98C3u;
    c->a = RD8(0xED46u);
    /* 98C6  DD 77 09     ld (ix+09),a */
    c->pc = 0x98C6u;
    WR8(bb_index16(c->ix, 9), c->a);
    /* 98C9  3C           inc a */
    c->pc = 0x98C9u;
    c->a = bb_inc8(c, c->a);
    /* 98CA  32 46 ED     ld (ED46),a */
    c->pc = 0x98CAu;
    WR8(0xED46u, c->a);
    /* 98CD  DD 36 17 04  ld (ix+17),04 */
    c->pc = 0x98CDu;
    WR8(bb_index16(c->ix, 23), 0x04u);
    /* 98D1  3A A0 E5     ld a,(E5A0) */
    c->pc = 0x98D1u;
    c->a = RD8(0xE5A0u);
    /* 98D4  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x98D4u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 98D7  11 19 00     ld de,0019 */
    c->pc = 0x98D7u;
    bb_set_de(c, 0x0019u);
    /* 98DA  DD 19        add ix,de */
    c->pc = 0x98DAu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 98DC  F1           pop af */
    c->pc = 0x98DCu;
    bb_set_af(c, bb_pop16(c));
    /* 98DD  3C           inc a */
    c->pc = 0x98DDu;
    c->a = bb_inc8(c, c->a);
    /* 98DE  21 42 ED     ld hl,ED42 */
    c->pc = 0x98DEu;
    bb_set_hl(c, 0xED42u);
    /* 98E1  BE           cp a,(hl) */
    c->pc = 0x98E1u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 98E2  20 C2        jr nz,98A6 */
    c->pc = 0x98E2u;
    if (!(c->f & BB_F_Z)) goto L98A6;
    /* 98E4  C9           ret */
    c->pc = 0x98E4u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9899(bb_cpu *c)
{
    /* 9899  CD 50 0D     call 0D50 */
    c->pc = 0x9899u;
    bb_push16(c, 0x989Cu);
    bb_call(c, 0x0D50u);
    /* 989C  3A 42 ED     ld a,(ED42) */
    c->pc = 0x989Cu;
    c->a = RD8(0xED42u);
    /* 989F  A7           and a,a */
    c->pc = 0x989Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 98A0  C8           ret z */
    c->pc = 0x98A0u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}

