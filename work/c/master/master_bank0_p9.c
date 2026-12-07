/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  9
 * FUNCTIONS: 20 (direct 18, reconstructed 2, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0x98E5
 * PROBLEM:  indirect jump at 0x99CB has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 42 block(s), 140 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   98E5  21 4D 04     ld hl,044D
 *   98E8  ED 5B 2E 0B  ld de,(0B2E)
 *   98EC  B7           or a,a
 *   98ED  ED 52        sbc hl,de
 *   98EF  28 02        jr z,98F3
 *   98F1  DD E5        push ix
 *   98F3  3A 42 ED     ld a,(ED42)
 *   98F6  A7           and a,a
 *   98F7  C8           ret z
 *   98F8  DD 21 5F F0  ld ix,F05F
 *   98FC  AF           xor a,a
 *   98FD  F5           push af
 *   98FE  DD CB 00 5E  bit 3,(ix+00)
 *   9902  C2 A3 9B     jp nz,9BA3
 *   9905  DD 7E 00     ld a,(ix+00)
 *   9908  CB 57        bit 2,a
 *   990A  28 07        jr z,9913
 *   990C  DD CB 18 EE  set 5,(ix+18)
 *   9910  C3 43 99     jp 9943
 *   9913  CB 4F        bit 1,a
 *   9915  C2 57 99     jp nz,9957
 *   9918  CD CC 88     call 88CC
 *   991B  DA A3 9B     jp c,9BA3
 *   991E  CD 79 88     call 8879
 *   9921  DD CB 00 46  bit 0,(ix+00)
 *   9925  20 36        jr nz,995D
 *   9927  DD 7E 0A     ld a,(ix+0A)
 *   992A  01 1F 68     ld bc,681F
 *   992D  CD 7D 14     call 147D
 *   9930  DD 36 07 03  ld (ix+07),03
 *   9934  CD BD 86     call 86BD
 *   9937  36 01        ld (hl),01
 *   9939  CD BE 87     call 87BE
 *   993C  DD CB 00 C6  set 0,(ix+00)
 *   9940  C3 A3 9B     jp 9BA3
 *   9943  CD E8 86     call 86E8
 *   9946  DA A3 9B     jp c,9BA3
 *   9949  CD 0F 87     call 870F
 *   994C  DD CB 18 EE  set 5,(ix+18)
 *   9950  DD CB 18 B6  res 6,(ix+18)
 *   9954  C3 A3 9B     jp 9BA3
 *   9957  CD FD 7B     call 7BFD
 *   995A  C3 A3 9B     jp 9BA3
 *   995D  CD 37 15     call 1537
 *   9960  0E 04        ld c,04
 *   9962  CD A8 86     call 86A8
 *   9965  CD C8 86     call 86C8
 *   9968  DA A3 9B     jp c,9BA3
 *   996B  CD 5A 88     call 885A
 *   996E  D2 5A 9B     jp nc,9B5A
 *   9971  CD 38 88     call 8838
 *   9974  3A 7A FC     ld a,(FC7A)
 *   9977  A7           and a,a
 *   9978  C2 A3 9B     jp nz,9BA3
 *   997B  DD CB 00 6E  bit 5,(ix+00)
 *   997F  20 06        jr nz,9987
 *   9981  CD 05 88     call 8805
 *   9984  C3 5A 9B     jp 9B5A
 *   9987  DD CB 18 6E  bit 5,(ix+18)
 *   998B  28 15        jr z,99A2
 *   998D  CD 89 8E     call 8E89
 *   9990  28 06        jr z,9998
 *   9992  DD CB 18 AE  res 5,(ix+18)
 *   9996  18 0A        jr 99A2
 *   9998  CD 29 15     call 1529
 *   999B  35           dec (hl)
 *   999C  CD 37 15     call 1537
 *   999F  C3 5A 9B     jp 9B5A
 *   99A2  DD 7E 01     ld a,(ix+01)
 *   99A5  FE 22        cp a,22
 *   99A7  30 06        jr nc,99AF
 *   99A9  CD 29 15     call 1529
 *   99AC  34           inc (hl)
 *   99AD  18 0B        jr 99BA
 *   99AF  DD 7E 01     ld a,(ix+01)
 *   99B2  FE D0        cp a,D0
 *   99B4  38 04        jr c,99BA
 *   99B6  CD 29 15     call 1529
 *   99B9  35           dec (hl)
 *   99BA  DD CB 18 66  bit 4,(ix+18)
 *   99BE  C2 40 9B     jp nz,9B40
 *   99C1  DD 7E 07     ld a,(ix+07)
 *   99C4  21 CF 9C     ld hl,9CCF
 *   99C7  CD A7 0D     call 0DA7
 *   99CA  EB           ex de,hl
 *   99CB  E9           jp (hl)
 *   9B40  CD 0E 9C     call 9C0E
 *   9B43  CD B2 9B     call 9BB2
 *   9B46  CD 37 15     call 1537
 *   9B49  ED 57        ld a,i
 *   9B4B  67           ld h,a
 *   9B4C  3A 00 FC     ld a,(FC00)
 *   9B4F  6F           ld l,a
 *   9B50  11 2E 0B     ld de,0B2E
 *   9B53  B7           or a,a
 *   9B54  ED 52        sbc hl,de
 *   9B56  28 02        jr z,9B5A
 *   9B58  FD E5        push iy
 *   9B5A  0E 1F        ld c,1F
 *   9B5C  3A 4E F4     ld a,(F44E)
 *   9B5F  A7           and a,a
 *   9B60  20 21        jr nz,9B83
 *   9B62  DD CB 00 7E  bit 7,(ix+00)
 *   9B66  20 0E        jr nz,9B76
 *   9B68  3A 49 E3     ld a,(E349)
 *   9B6B  A7           and a,a
 *   9B6C  20 08        jr nz,9B76
 *   9B6E  DD CB 0E 66  bit 4,(ix+0E)
 *   9B72  20 0F        jr nz,9B83
 *   9B74  18 19        jr 9B8F
 *   9B76  11 04 02     ld de,0204
 *   9B79  CD CA 15     call 15CA
 *   9B7C  87           add a,a
 *   9B7D  87           add a,a
 *   9B7E  47           ld b,a
 *   9B7F  C6 78        add a,78
 *   9B81  18 16        jr 9B99
 *   9B83  11 04 05     ld de,0504
 *   9B86  CD CA 15     call 15CA
 *   9B89  87           add a,a
 *   9B8A  87           add a,a
 *   9B8B  C6 88        add a,88
 *   9B8D  18 0A        jr 9B99
 *   9B8F  11 04 03     ld de,0304
 *   9B92  CD CA 15     call 15CA
 *   9B95  87           add a,a
 *   9B96  87           add a,a
 *   9B97  C6 68        add a,68
 *   9B99  47           ld b,a
 *   9B9A  DD 7E 0A     ld a,(ix+0A)
 *   9B9D  CD 7D 14     call 147D
 *   9BA0  C3 A3 9B     jp 9BA3
 *   9BA3  11 19 00     ld de,0019
 *   9BA6  DD 19        add ix,de
 *   9BA8  F1           pop af
 *   9BA9  3C           inc a
 *   9BAA  21 42 ED     ld hl,ED42
 *   9BAD  BE           cp a,(hl)
 *   9BAE  C2 FD 98     jp nz,98FD
 *   9BB1  C9           ret
 */
void m_sub_98E5(bb_cpu *c)
{
    /* 98E5  21 4D 04     ld hl,044D */
    c->pc = 0x98E5u;
    bb_set_hl(c, 0x044Du);
    /* 98E8  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x98E8u;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 98EC  B7           or a,a */
    c->pc = 0x98ECu;
    c->a = bb_or8(c, c->a, c->a);
    /* 98ED  ED 52        sbc hl,de */
    c->pc = 0x98EDu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 98EF  28 02        jr z,98F3 */
    c->pc = 0x98EFu;
    if ((c->f & BB_F_Z)) goto L98F3;
    /* 98F1  DD E5        push ix */
    c->pc = 0x98F1u;
    bb_push16(c, c->ix);
L98F3:
    /* 98F3  3A 42 ED     ld a,(ED42) */
    c->pc = 0x98F3u;
    c->a = RD8(0xED42u);
    /* 98F6  A7           and a,a */
    c->pc = 0x98F6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 98F7  C8           ret z */
    c->pc = 0x98F7u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 98F8  DD 21 5F F0  ld ix,F05F */
    c->pc = 0x98F8u;
    c->ix = 0xF05Fu;
    /* 98FC  AF           xor a,a */
    c->pc = 0x98FCu;
    c->a = bb_xor8(c, c->a, c->a);
L98FD:
    /* 98FD  F5           push af */
    c->pc = 0x98FDu;
    bb_push16(c, bb_get_af(c));
    /* 98FE  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x98FEu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 9902  C2 A3 9B     jp nz,9BA3 */
    c->pc = 0x9902u;
    if (!(c->f & BB_F_Z)) goto L9BA3;
    /* 9905  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x9905u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 9908  CB 57        bit 2,a */
    c->pc = 0x9908u;
    bb_bit(c, 2u, c->a, c->a);
    /* 990A  28 07        jr z,9913 */
    c->pc = 0x990Au;
    if ((c->f & BB_F_Z)) goto L9913;
    /* 990C  DD CB 18 EE  set 5,(ix+18) */
    c->pc = 0x990Cu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 5)));
    /* 9910  C3 43 99     jp 9943 */
    c->pc = 0x9910u;
    goto L9943;
L9913:
    /* 9913  CB 4F        bit 1,a */
    c->pc = 0x9913u;
    bb_bit(c, 1u, c->a, c->a);
    /* 9915  C2 57 99     jp nz,9957 */
    c->pc = 0x9915u;
    if (!(c->f & BB_F_Z)) goto L9957;
    /* 9918  CD CC 88     call 88CC */
    c->pc = 0x9918u;
    bb_push16(c, 0x991Bu);
    bb_call(c, 0x88CCu);
    /* 991B  DA A3 9B     jp c,9BA3 */
    c->pc = 0x991Bu;
    if ((c->f & BB_F_C)) goto L9BA3;
    /* 991E  CD 79 88     call 8879 */
    c->pc = 0x991Eu;
    bb_push16(c, 0x9921u);
    bb_call(c, 0x8879u);
    /* 9921  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x9921u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 9925  20 36        jr nz,995D */
    c->pc = 0x9925u;
    if (!(c->f & BB_F_Z)) goto L995D;
    /* 9927  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x9927u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 992A  01 1F 68     ld bc,681F */
    c->pc = 0x992Au;
    bb_set_bc(c, 0x681Fu);
    /* 992D  CD 7D 14     call 147D */
    c->pc = 0x992Du;
    bb_push16(c, 0x9930u);
    bb_call(c, 0x147Du);
    /* 9930  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0x9930u;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* 9934  CD BD 86     call 86BD */
    c->pc = 0x9934u;
    bb_push16(c, 0x9937u);
    bb_call(c, 0x86BDu);
    /* 9937  36 01        ld (hl),01 */
    c->pc = 0x9937u;
    WR8(bb_get_hl(c), 0x01u);
    /* 9939  CD BE 87     call 87BE */
    c->pc = 0x9939u;
    bb_push16(c, 0x993Cu);
    bb_call(c, 0x87BEu);
    /* 993C  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x993Cu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 9940  C3 A3 9B     jp 9BA3 */
    c->pc = 0x9940u;
    goto L9BA3;
L9943:
    /* 9943  CD E8 86     call 86E8 */
    c->pc = 0x9943u;
    bb_push16(c, 0x9946u);
    bb_call(c, 0x86E8u);
    /* 9946  DA A3 9B     jp c,9BA3 */
    c->pc = 0x9946u;
    if ((c->f & BB_F_C)) goto L9BA3;
    /* 9949  CD 0F 87     call 870F */
    c->pc = 0x9949u;
    bb_push16(c, 0x994Cu);
    bb_call(c, 0x870Fu);
    /* 994C  DD CB 18 EE  set 5,(ix+18) */
    c->pc = 0x994Cu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 5)));
    /* 9950  DD CB 18 B6  res 6,(ix+18) */
    c->pc = 0x9950u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 6)));
    /* 9954  C3 A3 9B     jp 9BA3 */
    c->pc = 0x9954u;
    goto L9BA3;
L9957:
    /* 9957  CD FD 7B     call 7BFD */
    c->pc = 0x9957u;
    bb_push16(c, 0x995Au);
    bb_call(c, 0x7BFDu);
    /* 995A  C3 A3 9B     jp 9BA3 */
    c->pc = 0x995Au;
    goto L9BA3;
L995D:
    /* 995D  CD 37 15     call 1537 */
    c->pc = 0x995Du;
    bb_push16(c, 0x9960u);
    bb_call(c, 0x1537u);
    /* 9960  0E 04        ld c,04 */
    c->pc = 0x9960u;
    c->c = 0x04u;
    /* 9962  CD A8 86     call 86A8 */
    c->pc = 0x9962u;
    bb_push16(c, 0x9965u);
    bb_call(c, 0x86A8u);
    /* 9965  CD C8 86     call 86C8 */
    c->pc = 0x9965u;
    bb_push16(c, 0x9968u);
    bb_call(c, 0x86C8u);
    /* 9968  DA A3 9B     jp c,9BA3 */
    c->pc = 0x9968u;
    if ((c->f & BB_F_C)) goto L9BA3;
    /* 996B  CD 5A 88     call 885A */
    c->pc = 0x996Bu;
    bb_push16(c, 0x996Eu);
    bb_call(c, 0x885Au);
    /* 996E  D2 5A 9B     jp nc,9B5A */
    c->pc = 0x996Eu;
    if (!(c->f & BB_F_C)) goto L9B5A;
    /* 9971  CD 38 88     call 8838 */
    c->pc = 0x9971u;
    bb_push16(c, 0x9974u);
    bb_call(c, 0x8838u);
    /* 9974  3A 7A FC     ld a,(FC7A) */
    c->pc = 0x9974u;
    c->a = RD8(0xFC7Au);
    /* 9977  A7           and a,a */
    c->pc = 0x9977u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9978  C2 A3 9B     jp nz,9BA3 */
    c->pc = 0x9978u;
    if (!(c->f & BB_F_Z)) goto L9BA3;
    /* 997B  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x997Bu;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 997F  20 06        jr nz,9987 */
    c->pc = 0x997Fu;
    if (!(c->f & BB_F_Z)) goto L9987;
    /* 9981  CD 05 88     call 8805 */
    c->pc = 0x9981u;
    bb_push16(c, 0x9984u);
    bb_call(c, 0x8805u);
    /* 9984  C3 5A 9B     jp 9B5A */
    c->pc = 0x9984u;
    goto L9B5A;
L9987:
    /* 9987  DD CB 18 6E  bit 5,(ix+18) */
    c->pc = 0x9987u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 998B  28 15        jr z,99A2 */
    c->pc = 0x998Bu;
    if ((c->f & BB_F_Z)) goto L99A2;
    /* 998D  CD 89 8E     call 8E89 */
    c->pc = 0x998Du;
    bb_push16(c, 0x9990u);
    bb_call(c, 0x8E89u);
    /* 9990  28 06        jr z,9998 */
    c->pc = 0x9990u;
    if ((c->f & BB_F_Z)) goto L9998;
    /* 9992  DD CB 18 AE  res 5,(ix+18) */
    c->pc = 0x9992u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 5)));
    /* 9996  18 0A        jr 99A2 */
    c->pc = 0x9996u;
    goto L99A2;
L9998:
    /* 9998  CD 29 15     call 1529 */
    c->pc = 0x9998u;
    bb_push16(c, 0x999Bu);
    bb_call(c, 0x1529u);
    /* 999B  35           dec (hl) */
    c->pc = 0x999Bu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 999C  CD 37 15     call 1537 */
    c->pc = 0x999Cu;
    bb_push16(c, 0x999Fu);
    bb_call(c, 0x1537u);
    /* 999F  C3 5A 9B     jp 9B5A */
    c->pc = 0x999Fu;
    goto L9B5A;
L99A2:
    /* 99A2  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x99A2u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 99A5  FE 22        cp a,22 */
    c->pc = 0x99A5u;
    bb_cp8(c, c->a, 0x22u);
    /* 99A7  30 06        jr nc,99AF */
    c->pc = 0x99A7u;
    if (!(c->f & BB_F_C)) goto L99AF;
    /* 99A9  CD 29 15     call 1529 */
    c->pc = 0x99A9u;
    bb_push16(c, 0x99ACu);
    bb_call(c, 0x1529u);
    /* 99AC  34           inc (hl) */
    c->pc = 0x99ACu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 99AD  18 0B        jr 99BA */
    c->pc = 0x99ADu;
    goto L99BA;
L99AF:
    /* 99AF  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x99AFu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 99B2  FE D0        cp a,D0 */
    c->pc = 0x99B2u;
    bb_cp8(c, c->a, 0xD0u);
    /* 99B4  38 04        jr c,99BA */
    c->pc = 0x99B4u;
    if ((c->f & BB_F_C)) goto L99BA;
    /* 99B6  CD 29 15     call 1529 */
    c->pc = 0x99B6u;
    bb_push16(c, 0x99B9u);
    bb_call(c, 0x1529u);
    /* 99B9  35           dec (hl) */
    c->pc = 0x99B9u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L99BA:
    /* 99BA  DD CB 18 66  bit 4,(ix+18) */
    c->pc = 0x99BAu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 99BE  C2 40 9B     jp nz,9B40 */
    c->pc = 0x99BEu;
    if (!(c->f & BB_F_Z)) goto L9B40;
    /* 99C1  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x99C1u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 99C4  21 CF 9C     ld hl,9CCF */
    c->pc = 0x99C4u;
    bb_set_hl(c, 0x9CCFu);
    /* 99C7  CD A7 0D     call 0DA7 */
    c->pc = 0x99C7u;
    bb_push16(c, 0x99CAu);
    bb_call(c, 0x0DA7u);
    /* 99CA  EB           ex de,hl */
    c->pc = 0x99CAu;
    bb_ex_de_hl(c);
    /* 99CB  E9           jp (hl) */
    c->pc = 0x99CBu;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
L9B40:
    /* 9B40  CD 0E 9C     call 9C0E */
    c->pc = 0x9B40u;
    bb_push16(c, 0x9B43u);
    bb_call(c, 0x9C0Eu);
    /* 9B43  CD B2 9B     call 9BB2 */
    c->pc = 0x9B43u;
    bb_push16(c, 0x9B46u);
    bb_call(c, 0x9BB2u);
    /* 9B46  CD 37 15     call 1537 */
    c->pc = 0x9B46u;
    bb_push16(c, 0x9B49u);
    bb_call(c, 0x1537u);
    /* 9B49  ED 57        ld a,i */
    c->pc = 0x9B49u;
    bb_ld_ai(c);
    /* 9B4B  67           ld h,a */
    c->pc = 0x9B4Bu;
    c->h = c->a;
    /* 9B4C  3A 00 FC     ld a,(FC00) */
    c->pc = 0x9B4Cu;
    c->a = RD8(0xFC00u);
    /* 9B4F  6F           ld l,a */
    c->pc = 0x9B4Fu;
    c->l = c->a;
    /* 9B50  11 2E 0B     ld de,0B2E */
    c->pc = 0x9B50u;
    bb_set_de(c, 0x0B2Eu);
    /* 9B53  B7           or a,a */
    c->pc = 0x9B53u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9B54  ED 52        sbc hl,de */
    c->pc = 0x9B54u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 9B56  28 02        jr z,9B5A */
    c->pc = 0x9B56u;
    if ((c->f & BB_F_Z)) goto L9B5A;
    /* 9B58  FD E5        push iy */
    c->pc = 0x9B58u;
    bb_push16(c, c->iy);
L9B5A:
    /* 9B5A  0E 1F        ld c,1F */
    c->pc = 0x9B5Au;
    c->c = 0x1Fu;
    /* 9B5C  3A 4E F4     ld a,(F44E) */
    c->pc = 0x9B5Cu;
    c->a = RD8(0xF44Eu);
    /* 9B5F  A7           and a,a */
    c->pc = 0x9B5Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 9B60  20 21        jr nz,9B83 */
    c->pc = 0x9B60u;
    if (!(c->f & BB_F_Z)) goto L9B83;
    /* 9B62  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x9B62u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 9B66  20 0E        jr nz,9B76 */
    c->pc = 0x9B66u;
    if (!(c->f & BB_F_Z)) goto L9B76;
    /* 9B68  3A 49 E3     ld a,(E349) */
    c->pc = 0x9B68u;
    c->a = RD8(0xE349u);
    /* 9B6B  A7           and a,a */
    c->pc = 0x9B6Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 9B6C  20 08        jr nz,9B76 */
    c->pc = 0x9B6Cu;
    if (!(c->f & BB_F_Z)) goto L9B76;
    /* 9B6E  DD CB 0E 66  bit 4,(ix+0E) */
    c->pc = 0x9B6Eu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 9B72  20 0F        jr nz,9B83 */
    c->pc = 0x9B72u;
    if (!(c->f & BB_F_Z)) goto L9B83;
    /* 9B74  18 19        jr 9B8F */
    c->pc = 0x9B74u;
    goto L9B8F;
L9B76:
    /* 9B76  11 04 02     ld de,0204 */
    c->pc = 0x9B76u;
    bb_set_de(c, 0x0204u);
    /* 9B79  CD CA 15     call 15CA */
    c->pc = 0x9B79u;
    bb_push16(c, 0x9B7Cu);
    bb_call(c, 0x15CAu);
    /* 9B7C  87           add a,a */
    c->pc = 0x9B7Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9B7D  87           add a,a */
    c->pc = 0x9B7Du;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9B7E  47           ld b,a */
    c->pc = 0x9B7Eu;
    c->b = c->a;
    /* 9B7F  C6 78        add a,78 */
    c->pc = 0x9B7Fu;
    c->a = bb_add8(c, c->a, 0x78u, 0u);
    /* 9B81  18 16        jr 9B99 */
    c->pc = 0x9B81u;
    goto L9B99;
L9B83:
    /* 9B83  11 04 05     ld de,0504 */
    c->pc = 0x9B83u;
    bb_set_de(c, 0x0504u);
    /* 9B86  CD CA 15     call 15CA */
    c->pc = 0x9B86u;
    bb_push16(c, 0x9B89u);
    bb_call(c, 0x15CAu);
    /* 9B89  87           add a,a */
    c->pc = 0x9B89u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9B8A  87           add a,a */
    c->pc = 0x9B8Au;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9B8B  C6 88        add a,88 */
    c->pc = 0x9B8Bu;
    c->a = bb_add8(c, c->a, 0x88u, 0u);
    /* 9B8D  18 0A        jr 9B99 */
    c->pc = 0x9B8Du;
    goto L9B99;
L9B8F:
    /* 9B8F  11 04 03     ld de,0304 */
    c->pc = 0x9B8Fu;
    bb_set_de(c, 0x0304u);
    /* 9B92  CD CA 15     call 15CA */
    c->pc = 0x9B92u;
    bb_push16(c, 0x9B95u);
    bb_call(c, 0x15CAu);
    /* 9B95  87           add a,a */
    c->pc = 0x9B95u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9B96  87           add a,a */
    c->pc = 0x9B96u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9B97  C6 68        add a,68 */
    c->pc = 0x9B97u;
    c->a = bb_add8(c, c->a, 0x68u, 0u);
L9B99:
    /* 9B99  47           ld b,a */
    c->pc = 0x9B99u;
    c->b = c->a;
    /* 9B9A  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x9B9Au;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 9B9D  CD 7D 14     call 147D */
    c->pc = 0x9B9Du;
    bb_push16(c, 0x9BA0u);
    bb_call(c, 0x147Du);
    /* 9BA0  C3 A3 9B     jp 9BA3 */
    c->pc = 0x9BA0u;
    goto L9BA3;
L9BA3:
    /* 9BA3  11 19 00     ld de,0019 */
    c->pc = 0x9BA3u;
    bb_set_de(c, 0x0019u);
    /* 9BA6  DD 19        add ix,de */
    c->pc = 0x9BA6u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 9BA8  F1           pop af */
    c->pc = 0x9BA8u;
    bb_set_af(c, bb_pop16(c));
    /* 9BA9  3C           inc a */
    c->pc = 0x9BA9u;
    c->a = bb_inc8(c, c->a);
    /* 9BAA  21 42 ED     ld hl,ED42 */
    c->pc = 0x9BAAu;
    bb_set_hl(c, 0xED42u);
    /* 9BAD  BE           cp a,(hl) */
    c->pc = 0x9BADu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 9BAE  C2 FD 98     jp nz,98FD */
    c->pc = 0x9BAEu;
    if (!(c->f & BB_F_Z)) goto L98FD;
    /* 9BB1  C9           ret */
    c->pc = 0x9BB1u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9900(bb_cpu *c)
{
    /* 9900  00           nop */
    c->pc = 0x9900u;
    (void)0;
    /* 9901  5E           ld e,(hl) */
    c->pc = 0x9901u;
    c->e = RD8(bb_get_hl(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x9900u, "control falls off the recovered function");
    return;
}


void m_sub_9902(bb_cpu *c)
{
    /* 9902  C2 A3 9B     jp nz,9BA3 */
    c->pc = 0x9902u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x9BA3u);
        return;
    }
}


void m_sub_9903(bb_cpu *c)
{
    /* 9903  A3           and a,e */
    c->pc = 0x9903u;
    c->a = bb_and8(c, c->a, c->e);
    /* 9904  9B           sbc a,e */
    c->pc = 0x9904u;
    c->a = bb_sbc8(c, c->a, c->e, BB_CARRY(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x9903u, "control falls off the recovered function");
    return;
}


void m_sub_9911(bb_cpu *c)
{
    /* 9911  43           ld b,e */
    c->pc = 0x9911u;
    c->b = c->e;
    /* 9912  99           sbc a,c */
    c->pc = 0x9912u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x9911u, "control falls off the recovered function");
    return;
}


void m_sub_99CC(bb_cpu *c)
{
    /* 99CC  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x99CCu;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 99CF  B7           or a,a */
    c->pc = 0x99CFu;
    c->a = bb_or8(c, c->a, c->a);
    /* 99D0  CA 20 9B     jp z,9B20 */
    c->pc = 0x99D0u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x9B20u);
        return;
    }
    /* 99D3  47           ld b,a */
    c->pc = 0x99D3u;
    c->b = c->a;
L99D4:
    /* 99D4  C5           push bc */
    c->pc = 0x99D4u;
    bb_push16(c, bb_get_bc(c));
    /* 99D5  CD B1 9C     call 9CB1 */
    c->pc = 0x99D5u;
    bb_push16(c, 0x99D8u);
    bb_call(c, 0x9CB1u);
    /* 99D8  28 37        jr z,9A11 */
    c->pc = 0x99D8u;
    if ((c->f & BB_F_Z)) goto L9A11;
    /* 99DA  CD 57 9C     call 9C57 */
    c->pc = 0x99DAu;
    bb_push16(c, 0x99DDu);
    bb_call(c, 0x9C57u);
    /* 99DD  28 1B        jr z,99FA */
    c->pc = 0x99DDu;
    if ((c->f & BB_F_Z)) goto L99FA;
    /* 99DF  CD 29 15     call 1529 */
    c->pc = 0x99DFu;
    bb_push16(c, 0x99E2u);
    bb_call(c, 0x1529u);
    /* 99E2  DD 34 12     inc (ix+12) */
    c->pc = 0x99E2u;
    WR8(bb_index16(c->ix, 18), bb_inc8(c, RD8(bb_index16(c->ix, 18))));
    /* 99E5  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x99E5u;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 99E8  FE 03        cp a,03 */
    c->pc = 0x99E8u;
    bb_cp8(c, c->a, 0x03u);
    /* 99EA  20 05        jr nz,99F1 */
    c->pc = 0x99EAu;
    if (!(c->f & BB_F_Z)) goto L99F1;
    /* 99EC  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x99ECu;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 99F0  34           inc (hl) */
    c->pc = 0x99F0u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L99F1:
    /* 99F1  23           inc hl */
    c->pc = 0x99F1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 99F2  23           inc hl */
    c->pc = 0x99F2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 99F3  35           dec (hl) */
    c->pc = 0x99F3u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 99F4  C1           pop bc */
    c->pc = 0x99F4u;
    bb_set_bc(c, bb_pop16(c));
    /* 99F5  10 DD        djnz 99D4 */
    c->pc = 0x99F5u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L99D4;
    /* 99F7  C3 5A 9B     jp 9B5A */
    c->pc = 0x99F7u;
    bb_call(c, 0x9B5Au);
    return;
L99FA:
    /* 99FA  C1           pop bc */
    c->pc = 0x99FAu;
    bb_set_bc(c, bb_pop16(c));
    /* 99FB  DD CB 18 E6  set 4,(ix+18) */
    c->pc = 0x99FBu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 4)));
    /* 99FF  DD CB 18 CE  set 1,(ix+18) */
    c->pc = 0x99FFu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 1)));
    /* 9A03  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x9A03u;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 9A07  DD 36 08 02  ld (ix+08),02 */
    c->pc = 0x9A07u;
    WR8(bb_index16(c->ix, 8), 0x02u);
    /* 9A0B  11 3F 9D     ld de,9D3F */
    c->pc = 0x9A0Bu;
    bb_set_de(c, 0x9D3Fu);
    /* 9A0E  C3 20 9B     jp 9B20 */
    c->pc = 0x9A0Eu;
    bb_call(c, 0x9B20u);
    return;
L9A11:
    /* 9A11  C1           pop bc */
    c->pc = 0x9A11u;
    bb_set_bc(c, bb_pop16(c));
    /* 9A12  DD CB 18 E6  set 4,(ix+18) */
    c->pc = 0x9A12u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 4)));
    /* 9A16  DD CB 18 D6  set 2,(ix+18) */
    c->pc = 0x9A16u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 2)));
    /* 9A1A  DD 36 08 00  ld (ix+08),00 */
    c->pc = 0x9A1Au;
    WR8(bb_index16(c->ix, 8), 0x00u);
    /* 9A1E  11 54 9D     ld de,9D54 */
    c->pc = 0x9A1Eu;
    bb_set_de(c, 0x9D54u);
    /* 9A21  C3 20 9B     jp 9B20 */
    c->pc = 0x9A21u;
    bb_call(c, 0x9B20u);
    return;
}


void m_sub_9A24(bb_cpu *c)
{
    /* 9A24  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x9A24u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 9A27  B7           or a,a */
    c->pc = 0x9A27u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9A28  CA 20 9B     jp z,9B20 */
    c->pc = 0x9A28u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x9B20u);
        return;
    }
    /* 9A2B  47           ld b,a */
    c->pc = 0x9A2Bu;
    c->b = c->a;
L9A2C:
    /* 9A2C  C5           push bc */
    c->pc = 0x9A2Cu;
    bb_push16(c, bb_get_bc(c));
    /* 9A2D  CD C0 9C     call 9CC0 */
    c->pc = 0x9A2Du;
    bb_push16(c, 0x9A30u);
    bb_call(c, 0x9CC0u);
    /* 9A30  28 3A        jr z,9A6C */
    c->pc = 0x9A30u;
    if ((c->f & BB_F_Z)) goto L9A6C;
    /* 9A32  CD 66 9C     call 9C66 */
    c->pc = 0x9A32u;
    bb_push16(c, 0x9A35u);
    bb_call(c, 0x9C66u);
    /* 9A35  28 1B        jr z,9A52 */
    c->pc = 0x9A35u;
    if ((c->f & BB_F_Z)) goto L9A52;
    /* 9A37  CD 29 15     call 1529 */
    c->pc = 0x9A37u;
    bb_push16(c, 0x9A3Au);
    bb_call(c, 0x1529u);
    /* 9A3A  DD 34 12     inc (ix+12) */
    c->pc = 0x9A3Au;
    WR8(bb_index16(c->ix, 18), bb_inc8(c, RD8(bb_index16(c->ix, 18))));
    /* 9A3D  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x9A3Du;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 9A40  FE 03        cp a,03 */
    c->pc = 0x9A40u;
    bb_cp8(c, c->a, 0x03u);
    /* 9A42  20 05        jr nz,9A49 */
    c->pc = 0x9A42u;
    if (!(c->f & BB_F_Z)) goto L9A49;
    /* 9A44  35           dec (hl) */
    c->pc = 0x9A44u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9A45  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x9A45u;
    WR8(bb_index16(c->ix, 18), 0x00u);
L9A49:
    /* 9A49  23           inc hl */
    c->pc = 0x9A49u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9A4A  23           inc hl */
    c->pc = 0x9A4Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9A4B  35           dec (hl) */
    c->pc = 0x9A4Bu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9A4C  C1           pop bc */
    c->pc = 0x9A4Cu;
    bb_set_bc(c, bb_pop16(c));
    /* 9A4D  10 DD        djnz 9A2C */
    c->pc = 0x9A4Du;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L9A2C;
    /* 9A4F  C3 5A 9B     jp 9B5A */
    c->pc = 0x9A4Fu;
    bb_call(c, 0x9B5Au);
    return;
L9A52:
    /* 9A52  C1           pop bc */
    c->pc = 0x9A52u;
    bb_set_bc(c, bb_pop16(c));
    /* 9A53  CD 96 9D     call 9D96 */
    c->pc = 0x9A53u;
    bb_push16(c, 0x9A56u);
    bb_call(c, 0x9D96u);
    /* 9A56  DD CB 18 E6  set 4,(ix+18) */
    c->pc = 0x9A56u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 4)));
    /* 9A5A  DD CB 18 CE  set 1,(ix+18) */
    c->pc = 0x9A5Au;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 1)));
    /* 9A5E  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x9A5Eu;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 9A62  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x9A62u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* 9A66  11 69 9D     ld de,9D69 */
    c->pc = 0x9A66u;
    bb_set_de(c, 0x9D69u);
    /* 9A69  C3 20 9B     jp 9B20 */
    c->pc = 0x9A69u;
    bb_call(c, 0x9B20u);
    return;
L9A6C:
    /* 9A6C  C1           pop bc */
    c->pc = 0x9A6Cu;
    bb_set_bc(c, bb_pop16(c));
    /* 9A6D  DD CB 18 E6  set 4,(ix+18) */
    c->pc = 0x9A6Du;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 4)));
    /* 9A71  DD CB 18 DE  set 3,(ix+18) */
    c->pc = 0x9A71u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 3)));
    /* 9A75  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x9A75u;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 9A79  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x9A79u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 9A7D  11 7E 9D     ld de,9D7E */
    c->pc = 0x9A7Du;
    bb_set_de(c, 0x9D7Eu);
    /* 9A80  C3 20 9B     jp 9B20 */
    c->pc = 0x9A80u;
    bb_call(c, 0x9B20u);
    return;
}


void m_sub_9A83(bb_cpu *c)
{
    /* 9A83  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x9A83u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 9A86  B7           or a,a */
    c->pc = 0x9A86u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9A87  CA 20 9B     jp z,9B20 */
    c->pc = 0x9A87u;
    if ((c->f & BB_F_Z)) goto L9B20;
    /* 9A8A  47           ld b,a */
    c->pc = 0x9A8Au;
    c->b = c->a;
L9A8B:
    /* 9A8B  C5           push bc */
    c->pc = 0x9A8Bu;
    bb_push16(c, bb_get_bc(c));
    /* 9A8C  CD 93 9C     call 9C93 */
    c->pc = 0x9A8Cu;
    bb_push16(c, 0x9A8Fu);
    bb_call(c, 0x9C93u);
    /* 9A8F  28 37        jr z,9AC8 */
    c->pc = 0x9A8Fu;
    if ((c->f & BB_F_Z)) goto L9AC8;
    /* 9A91  CD 75 9C     call 9C75 */
    c->pc = 0x9A91u;
    bb_push16(c, 0x9A94u);
    bb_call(c, 0x9C75u);
    /* 9A94  28 1B        jr z,9AB1 */
    c->pc = 0x9A94u;
    if ((c->f & BB_F_Z)) goto L9AB1;
    /* 9A96  CD 29 15     call 1529 */
    c->pc = 0x9A96u;
    bb_push16(c, 0x9A99u);
    bb_call(c, 0x1529u);
    /* 9A99  DD 34 12     inc (ix+12) */
    c->pc = 0x9A99u;
    WR8(bb_index16(c->ix, 18), bb_inc8(c, RD8(bb_index16(c->ix, 18))));
    /* 9A9C  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x9A9Cu;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 9A9F  FE 03        cp a,03 */
    c->pc = 0x9A9Fu;
    bb_cp8(c, c->a, 0x03u);
    /* 9AA1  20 05        jr nz,9AA8 */
    c->pc = 0x9AA1u;
    if (!(c->f & BB_F_Z)) goto L9AA8;
    /* 9AA3  34           inc (hl) */
    c->pc = 0x9AA3u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9AA4  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x9AA4u;
    WR8(bb_index16(c->ix, 18), 0x00u);
L9AA8:
    /* 9AA8  23           inc hl */
    c->pc = 0x9AA8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9AA9  23           inc hl */
    c->pc = 0x9AA9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9AAA  34           inc (hl) */
    c->pc = 0x9AAAu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9AAB  C1           pop bc */
    c->pc = 0x9AABu;
    bb_set_bc(c, bb_pop16(c));
    /* 9AAC  10 DD        djnz 9A8B */
    c->pc = 0x9AACu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L9A8B;
    /* 9AAE  C3 5A 9B     jp 9B5A */
    c->pc = 0x9AAEu;
    bb_call(c, 0x9B5Au);
    return;
L9AB1:
    /* 9AB1  C1           pop bc */
    c->pc = 0x9AB1u;
    bb_set_bc(c, bb_pop16(c));
    /* 9AB2  DD CB 18 E6  set 4,(ix+18) */
    c->pc = 0x9AB2u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 4)));
    /* 9AB6  DD CB 18 C6  set 0,(ix+18) */
    c->pc = 0x9AB6u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 0)));
    /* 9ABA  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x9ABAu;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 9ABE  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x9ABEu;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 9AC2  11 EB 9C     ld de,9CEB */
    c->pc = 0x9AC2u;
    bb_set_de(c, 0x9CEBu);
    /* 9AC5  C3 20 9B     jp 9B20 */
    c->pc = 0x9AC5u;
    goto L9B20;
L9AC8:
    /* 9AC8  C1           pop bc */
    c->pc = 0x9AC8u;
    bb_set_bc(c, bb_pop16(c));
    /* 9AC9  DD CB 18 E6  set 4,(ix+18) */
    c->pc = 0x9AC9u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 4)));
    /* 9ACD  DD CB 18 D6  set 2,(ix+18) */
    c->pc = 0x9ACDu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 2)));
    /* 9AD1  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x9AD1u;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 9AD5  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x9AD5u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* 9AD9  11 00 9D     ld de,9D00 */
    c->pc = 0x9AD9u;
    bb_set_de(c, 0x9D00u);
    /* 9ADC  C3 20 9B     jp 9B20 */
    c->pc = 0x9ADCu;
    goto L9B20;
L9B20:
    /* 9B20  DD 73 10     ld (ix+10),e */
    c->pc = 0x9B20u;
    WR8(bb_index16(c->ix, 16), c->e);
    /* 9B23  DD 72 11     ld (ix+11),d */
    c->pc = 0x9B23u;
    WR8(bb_index16(c->ix, 17), c->d);
    /* 9B26  C3 5A 9B     jp 9B5A */
    c->pc = 0x9B26u;
    bb_call(c, 0x9B5Au);
    return;
}


void m_sub_9ADF(bb_cpu *c)
{
    /* 9ADF  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x9ADFu;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 9AE2  B7           or a,a */
    c->pc = 0x9AE2u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9AE3  CA 20 9B     jp z,9B20 */
    c->pc = 0x9AE3u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x9B20u);
        return;
    }
    /* 9AE6  47           ld b,a */
    c->pc = 0x9AE6u;
    c->b = c->a;
L9AE7:
    /* 9AE7  C5           push bc */
    c->pc = 0x9AE7u;
    bb_push16(c, bb_get_bc(c));
    /* 9AE8  CD A2 9C     call 9CA2 */
    c->pc = 0x9AE8u;
    bb_push16(c, 0x9AEBu);
    bb_call(c, 0x9CA2u);
    /* 9AEB  28 3C        jr z,9B29 */
    c->pc = 0x9AEBu;
    if ((c->f & BB_F_Z)) goto L9B29;
    /* 9AED  CD 84 9C     call 9C84 */
    c->pc = 0x9AEDu;
    bb_push16(c, 0x9AF0u);
    bb_call(c, 0x9C84u);
    /* 9AF0  28 1A        jr z,9B0C */
    c->pc = 0x9AF0u;
    if ((c->f & BB_F_Z)) goto L9B0C;
    /* 9AF2  CD 29 15     call 1529 */
    c->pc = 0x9AF2u;
    bb_push16(c, 0x9AF5u);
    bb_call(c, 0x1529u);
    /* 9AF5  DD 34 12     inc (ix+12) */
    c->pc = 0x9AF5u;
    WR8(bb_index16(c->ix, 18), bb_inc8(c, RD8(bb_index16(c->ix, 18))));
    /* 9AF8  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x9AF8u;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 9AFB  FE 03        cp a,03 */
    c->pc = 0x9AFBu;
    bb_cp8(c, c->a, 0x03u);
    /* 9AFD  20 05        jr nz,9B04 */
    c->pc = 0x9AFDu;
    if (!(c->f & BB_F_Z)) goto L9B04;
    /* 9AFF  35           dec (hl) */
    c->pc = 0x9AFFu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9B00  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x9B00u;
    WR8(bb_index16(c->ix, 18), 0x00u);
L9B04:
    /* 9B04  23           inc hl */
    c->pc = 0x9B04u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9B05  23           inc hl */
    c->pc = 0x9B05u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9B06  34           inc (hl) */
    c->pc = 0x9B06u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9B07  C1           pop bc */
    c->pc = 0x9B07u;
    bb_set_bc(c, bb_pop16(c));
    /* 9B08  10 DD        djnz 9AE7 */
    c->pc = 0x9B08u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L9AE7;
    /* 9B0A  18 4E        jr 9B5A */
    c->pc = 0x9B0Au;
    bb_call(c, 0x9B5Au);
    return;
L9B0C:
    /* 9B0C  C1           pop bc */
    c->pc = 0x9B0Cu;
    bb_set_bc(c, bb_pop16(c));
    /* 9B0D  DD CB 18 E6  set 4,(ix+18) */
    c->pc = 0x9B0Du;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 4)));
    /* 9B11  DD CB 18 C6  set 0,(ix+18) */
    c->pc = 0x9B11u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 0)));
    /* 9B15  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x9B15u;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 9B19  DD 36 08 00  ld (ix+08),00 */
    c->pc = 0x9B19u;
    WR8(bb_index16(c->ix, 8), 0x00u);
    /* 9B1D  11 15 9D     ld de,9D15 */
    c->pc = 0x9B1Du;
    bb_set_de(c, 0x9D15u);
    /* gap after 0x9B1D: the previous block had no terminator */
    bb_unsupported(c, 0x9B20u, "control left the recovered block");
    return;
L9B29:
    /* 9B29  C1           pop bc */
    c->pc = 0x9B29u;
    bb_set_bc(c, bb_pop16(c));
    /* 9B2A  DD CB 18 E6  set 4,(ix+18) */
    c->pc = 0x9B2Au;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 4)));
    /* 9B2E  DD CB 18 DE  set 3,(ix+18) */
    c->pc = 0x9B2Eu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 3)));
    /* 9B32  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x9B32u;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 9B36  DD 36 08 02  ld (ix+08),02 */
    c->pc = 0x9B36u;
    WR8(bb_index16(c->ix, 8), 0x02u);
    /* 9B3A  11 2A 9D     ld de,9D2A */
    c->pc = 0x9B3Au;
    bb_set_de(c, 0x9D2Au);
    /* 9B3D  C3 20 9B     jp 9B20 */
    c->pc = 0x9B3Du;
    bb_call(c, 0x9B20u);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0x9BB2
 * PROBLEM:  indirect jump at 0x9BC9 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 1 block(s), 12 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   9BB2  DD 6E 10     ld l,(ix+10)
 *   9BB5  DD 66 11     ld h,(ix+11)
 *   9BB8  E5           push hl
 *   9BB9  23           inc hl
 *   9BBA  DD 75 10     ld (ix+10),l
 *   9BBD  DD 74 11     ld (ix+11),h
 *   9BC0  E1           pop hl
 *   9BC1  7E           ld a,(hl)
 *   9BC2  21 D7 9C     ld hl,9CD7
 *   9BC5  CD A7 0D     call 0DA7
 *   9BC8  EB           ex de,hl
 *   9BC9  E9           jp (hl)
 */
void m_sub_9BB2(bb_cpu *c)
{
    /* 9BB2  DD 6E 10     ld l,(ix+10) */
    c->pc = 0x9BB2u;
    c->l = RD8(bb_index16(c->ix, 16));
    /* 9BB5  DD 66 11     ld h,(ix+11) */
    c->pc = 0x9BB5u;
    c->h = RD8(bb_index16(c->ix, 17));
    /* 9BB8  E5           push hl */
    c->pc = 0x9BB8u;
    bb_push16(c, bb_get_hl(c));
    /* 9BB9  23           inc hl */
    c->pc = 0x9BB9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BBA  DD 75 10     ld (ix+10),l */
    c->pc = 0x9BBAu;
    WR8(bb_index16(c->ix, 16), c->l);
    /* 9BBD  DD 74 11     ld (ix+11),h */
    c->pc = 0x9BBDu;
    WR8(bb_index16(c->ix, 17), c->h);
    /* 9BC0  E1           pop hl */
    c->pc = 0x9BC0u;
    bb_set_hl(c, bb_pop16(c));
    /* 9BC1  7E           ld a,(hl) */
    c->pc = 0x9BC1u;
    c->a = RD8(bb_get_hl(c));
    /* 9BC2  21 D7 9C     ld hl,9CD7 */
    c->pc = 0x9BC2u;
    bb_set_hl(c, 0x9CD7u);
    /* 9BC5  CD A7 0D     call 0DA7 */
    c->pc = 0x9BC5u;
    bb_push16(c, 0x9BC8u);
    bb_call(c, 0x0DA7u);
    /* 9BC8  EB           ex de,hl */
    c->pc = 0x9BC8u;
    bb_ex_de_hl(c);
    /* 9BC9  E9           jp (hl) */
    c->pc = 0x9BC9u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}


void m_sub_9BCA(bb_cpu *c)
{
    /* 9BCA  CD 29 15     call 1529 */
    c->pc = 0x9BCAu;
    bb_push16(c, 0x9BCDu);
    bb_call(c, 0x1529u);
    /* 9BCD  34           inc (hl) */
    c->pc = 0x9BCDu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9BCE  C9           ret */
    c->pc = 0x9BCEu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9BCF(bb_cpu *c)
{
    /* 9BCF  CD 29 15     call 1529 */
    c->pc = 0x9BCFu;
    bb_push16(c, 0x9BD2u);
    bb_call(c, 0x1529u);
    /* 9BD2  34           inc (hl) */
    c->pc = 0x9BD2u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9BD3  23           inc hl */
    c->pc = 0x9BD3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BD4  23           inc hl */
    c->pc = 0x9BD4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BD5  34           inc (hl) */
    c->pc = 0x9BD5u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9BD6  C9           ret */
    c->pc = 0x9BD6u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9BD7(bb_cpu *c)
{
    /* 9BD7  CD 29 15     call 1529 */
    c->pc = 0x9BD7u;
    bb_push16(c, 0x9BDAu);
    bb_call(c, 0x1529u);
    /* 9BDA  23           inc hl */
    c->pc = 0x9BDAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BDB  23           inc hl */
    c->pc = 0x9BDBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BDC  34           inc (hl) */
    c->pc = 0x9BDCu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9BDD  C9           ret */
    c->pc = 0x9BDDu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9BDE(bb_cpu *c)
{
    /* 9BDE  CD 29 15     call 1529 */
    c->pc = 0x9BDEu;
    bb_push16(c, 0x9BE1u);
    bb_call(c, 0x1529u);
    /* 9BE1  35           dec (hl) */
    c->pc = 0x9BE1u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9BE2  23           inc hl */
    c->pc = 0x9BE2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BE3  23           inc hl */
    c->pc = 0x9BE3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BE4  34           inc (hl) */
    c->pc = 0x9BE4u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9BE5  C9           ret */
    c->pc = 0x9BE5u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9BE6(bb_cpu *c)
{
    /* 9BE6  CD 29 15     call 1529 */
    c->pc = 0x9BE6u;
    bb_push16(c, 0x9BE9u);
    bb_call(c, 0x1529u);
    /* 9BE9  35           dec (hl) */
    c->pc = 0x9BE9u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9BEA  C9           ret */
    c->pc = 0x9BEAu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9BEB(bb_cpu *c)
{
    /* 9BEB  CD 29 15     call 1529 */
    c->pc = 0x9BEBu;
    bb_push16(c, 0x9BEEu);
    bb_call(c, 0x1529u);
    /* 9BEE  35           dec (hl) */
    c->pc = 0x9BEEu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9BEF  23           inc hl */
    c->pc = 0x9BEFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BF0  23           inc hl */
    c->pc = 0x9BF0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BF1  35           dec (hl) */
    c->pc = 0x9BF1u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9BF2  C9           ret */
    c->pc = 0x9BF2u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9BF3(bb_cpu *c)
{
    /* 9BF3  CD 29 15     call 1529 */
    c->pc = 0x9BF3u;
    bb_push16(c, 0x9BF6u);
    bb_call(c, 0x1529u);
    /* 9BF6  23           inc hl */
    c->pc = 0x9BF6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BF7  23           inc hl */
    c->pc = 0x9BF7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BF8  35           dec (hl) */
    c->pc = 0x9BF8u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9BF9  C9           ret */
    c->pc = 0x9BF9u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9BFA(bb_cpu *c)
{
    /* 9BFA  CD 29 15     call 1529 */
    c->pc = 0x9BFAu;
    bb_push16(c, 0x9BFDu);
    bb_call(c, 0x1529u);
    /* 9BFD  34           inc (hl) */
    c->pc = 0x9BFDu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9BFE  23           inc hl */
    c->pc = 0x9BFEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9BFF  23           inc hl */
    c->pc = 0x9BFFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9C00  35           dec (hl) */
    c->pc = 0x9C00u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9C01  C9           ret */
    c->pc = 0x9C01u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9C02(bb_cpu *c)
{
    /* 9C02  C9           ret */
    c->pc = 0x9C02u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9C03(bb_cpu *c)
{
    /* 9C03  DD 7E 08     ld a,(ix+08) */
    c->pc = 0x9C03u;
    c->a = RD8(bb_index16(c->ix, 8));
    /* 9C06  DD 77 07     ld (ix+07),a */
    c->pc = 0x9C06u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 9C09  DD 36 18 00  ld (ix+18),00 */
    c->pc = 0x9C09u;
    WR8(bb_index16(c->ix, 24), 0x00u);
    /* 9C0D  C9           ret */
    c->pc = 0x9C0Du;
    c->pc = bb_pop16(c);
    return;
}

