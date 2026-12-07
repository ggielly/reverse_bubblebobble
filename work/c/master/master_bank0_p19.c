/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  19
 * FUNCTIONS: 11 (direct 8, reconstructed 1, unknown 2)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0xB14A
 * PROBLEM:  indirect jump at 0xB20D has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 34 block(s), 107 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   B14A  21 4D 04     ld hl,044D
 *   B14D  ED 5B 2E 0B  ld de,(0B2E)
 *   B151  B7           or a,a
 *   B152  ED 52        sbc hl,de
 *   B154  28 02        jr z,B158
 *   B156  DD E5        push ix
 *   B158  3A 3E ED     ld a,(ED3E)
 *   B15B  A7           and a,a
 *   B15C  C8           ret z
 *   B15D  3A A4 E5     ld a,(E5A4)
 *   B160  CB 47        bit 0,a
 *   B162  C8           ret z
 *   B163  DD 21 AA F2  ld ix,F2AA
 *   B167  AF           xor a,a
 *   B168  F5           push af
 *   B169  DD CB 00 5E  bit 3,(ix+00)
 *   B16D  C2 2F B3     jp nz,B32F
 *   B170  DD 7E 00     ld a,(ix+00)
 *   B173  CB 57        bit 2,a
 *   B175  C2 A4 B1     jp nz,B1A4
 *   B178  CB 4F        bit 1,a
 *   B17A  C2 B0 B1     jp nz,B1B0
 *   B17D  CD CC 88     call 88CC
 *   B180  DA 2F B3     jp c,B32F
 *   B183  CD 79 88     call 8879
 *   B186  DD CB 00 46  bit 0,(ix+00)
 *   B18A  20 2A        jr nz,B1B6
 *   B18C  DD 7E 0A     ld a,(ix+0A)
 *   B18F  01 1D 74     ld bc,741D
 *   B192  CD 7D 14     call 147D
 *   B195  CD BD 86     call 86BD
 *   B198  36 01        ld (hl),01
 *   B19A  CD BE 87     call 87BE
 *   B19D  DD CB 00 C6  set 0,(ix+00)
 *   B1A1  C3 2F B3     jp B32F
 *   B1A4  CD E8 86     call 86E8
 *   B1A7  DA 2F B3     jp c,B32F
 *   B1AA  CD 0F 87     call 870F
 *   B1AD  C3 2F B3     jp B32F
 *   B1B0  CD FD 7B     call 7BFD
 *   B1B3  C3 2F B3     jp B32F
 *   B1B6  CD 37 15     call 1537
 *   B1B9  0E 06        ld c,06
 *   B1BB  CD A8 86     call 86A8
 *   B1BE  CD C8 86     call 86C8
 *   B1C1  DA 2F B3     jp c,B32F
 *   B1C4  CD 5A 88     call 885A
 *   B1C7  D2 EB B2     jp nc,B2EB
 *   B1CA  DD CB 00 6E  bit 5,(ix+00)
 *   B1CE  20 06        jr nz,B1D6
 *   B1D0  CD 05 88     call 8805
 *   B1D3  C3 EB B2     jp B2EB
 *   B1D6  CD 38 88     call 8838
 *   B1D9  3A 7A FC     ld a,(FC7A)
 *   B1DC  A7           and a,a
 *   B1DD  C2 2F B3     jp nz,B32F
 *   B1E0  DD CB 0E 4E  bit 1,(ix+0E)
 *   B1E4  20 1D        jr nz,B203
 *   B1E6  DD 34 16     inc (ix+16)
 *   B1E9  DD 7E 16     ld a,(ix+16)
 *   B1EC  FE 78        cp a,78
 *   B1EE  38 13        jr c,B203
 *   B1F0  CD 29 15     call 1529
 *   B1F3  7E           ld a,(hl)
 *   B1F4  FE D0        cp a,D0
 *   B1F6  30 0B        jr nc,B203
 *   B1F8  DD 36 16 00  ld (ix+16),00
 *   B1FC  DD CB 0E CE  set 1,(ix+0E)
 *   B200  CD FD B8     call B8FD
 *   B203  DD 7E 07     ld a,(ix+07)
 *   B206  21 3E B3     ld hl,B33E
 *   B209  CD A7 0D     call 0DA7
 *   B20C  EB           ex de,hl
 *   B20D  E9           jp (hl)
 *   B2EB  3A 4E F4     ld a,(F44E)
 *   B2EE  A7           and a,a
 *   B2EF  20 23        jr nz,B314
 *   B2F1  DD CB 00 7E  bit 7,(ix+00)
 *   B2F5  20 0E        jr nz,B305
 *   B2F7  3A 49 E3     ld a,(E349)
 *   B2FA  A7           and a,a
 *   B2FB  20 08        jr nz,B305
 *   B2FD  DD CB 0E 66  bit 4,(ix+0E)
 *   B301  20 11        jr nz,B314
 *   B303  18 1E        jr B323
 *   B305  21 47 B3     ld hl,B347
 *   B308  ED 5B 49 B3  ld de,(B349)
 *   B30C  0E 1D        ld c,1D
 *   B30E  CD 3C 91     call 913C
 *   B311  C3 2F B3     jp B32F
 *   B314  21 48 B3     ld hl,B348
 *   B317  ED 5B 4D B3  ld de,(B34D)
 *   B31B  0E 1D        ld c,1D
 *   B31D  CD 3C 91     call 913C
 *   B320  C3 2F B3     jp B32F
 *   B323  21 46 B3     ld hl,B346
 *   B326  ED 5B 4B B3  ld de,(B34B)
 *   B32A  0E 1D        ld c,1D
 *   B32C  CD 3C 91     call 913C
 *   B32F  11 19 00     ld de,0019
 *   B332  DD 19        add ix,de
 *   B334  F1           pop af
 *   B335  3C           inc a
 *   B336  21 3E ED     ld hl,ED3E
 *   B339  BE           cp a,(hl)
 *   B33A  C2 68 B1     jp nz,B168
 *   B33D  C9           ret
 */
void m_sub_B14A(bb_cpu *c)
{
    /* B14A  21 4D 04     ld hl,044D */
    c->pc = 0xB14Au;
    bb_set_hl(c, 0x044Du);
    /* B14D  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0xB14Du;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* B151  B7           or a,a */
    c->pc = 0xB151u;
    c->a = bb_or8(c, c->a, c->a);
    /* B152  ED 52        sbc hl,de */
    c->pc = 0xB152u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* B154  28 02        jr z,B158 */
    c->pc = 0xB154u;
    if ((c->f & BB_F_Z)) goto LB158;
    /* B156  DD E5        push ix */
    c->pc = 0xB156u;
    bb_push16(c, c->ix);
LB158:
    /* B158  3A 3E ED     ld a,(ED3E) */
    c->pc = 0xB158u;
    c->a = RD8(0xED3Eu);
    /* B15B  A7           and a,a */
    c->pc = 0xB15Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* B15C  C8           ret z */
    c->pc = 0xB15Cu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B15D  3A A4 E5     ld a,(E5A4) */
    c->pc = 0xB15Du;
    c->a = RD8(0xE5A4u);
    /* B160  CB 47        bit 0,a */
    c->pc = 0xB160u;
    bb_bit(c, 0u, c->a, c->a);
    /* B162  C8           ret z */
    c->pc = 0xB162u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B163  DD 21 AA F2  ld ix,F2AA */
    c->pc = 0xB163u;
    c->ix = 0xF2AAu;
    /* B167  AF           xor a,a */
    c->pc = 0xB167u;
    c->a = bb_xor8(c, c->a, c->a);
LB168:
    /* B168  F5           push af */
    c->pc = 0xB168u;
    bb_push16(c, bb_get_af(c));
    /* B169  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xB169u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* B16D  C2 2F B3     jp nz,B32F */
    c->pc = 0xB16Du;
    if (!(c->f & BB_F_Z)) goto LB32F;
    /* B170  DD 7E 00     ld a,(ix+00) */
    c->pc = 0xB170u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* B173  CB 57        bit 2,a */
    c->pc = 0xB173u;
    bb_bit(c, 2u, c->a, c->a);
    /* B175  C2 A4 B1     jp nz,B1A4 */
    c->pc = 0xB175u;
    if (!(c->f & BB_F_Z)) goto LB1A4;
    /* B178  CB 4F        bit 1,a */
    c->pc = 0xB178u;
    bb_bit(c, 1u, c->a, c->a);
    /* B17A  C2 B0 B1     jp nz,B1B0 */
    c->pc = 0xB17Au;
    if (!(c->f & BB_F_Z)) goto LB1B0;
    /* B17D  CD CC 88     call 88CC */
    c->pc = 0xB17Du;
    bb_push16(c, 0xB180u);
    bb_call(c, 0x88CCu);
    /* B180  DA 2F B3     jp c,B32F */
    c->pc = 0xB180u;
    if ((c->f & BB_F_C)) goto LB32F;
    /* B183  CD 79 88     call 8879 */
    c->pc = 0xB183u;
    bb_push16(c, 0xB186u);
    bb_call(c, 0x8879u);
    /* B186  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0xB186u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* B18A  20 2A        jr nz,B1B6 */
    c->pc = 0xB18Au;
    if (!(c->f & BB_F_Z)) goto LB1B6;
    /* B18C  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0xB18Cu;
    c->a = RD8(bb_index16(c->ix, 10));
    /* B18F  01 1D 74     ld bc,741D */
    c->pc = 0xB18Fu;
    bb_set_bc(c, 0x741Du);
    /* B192  CD 7D 14     call 147D */
    c->pc = 0xB192u;
    bb_push16(c, 0xB195u);
    bb_call(c, 0x147Du);
    /* B195  CD BD 86     call 86BD */
    c->pc = 0xB195u;
    bb_push16(c, 0xB198u);
    bb_call(c, 0x86BDu);
    /* B198  36 01        ld (hl),01 */
    c->pc = 0xB198u;
    WR8(bb_get_hl(c), 0x01u);
    /* B19A  CD BE 87     call 87BE */
    c->pc = 0xB19Au;
    bb_push16(c, 0xB19Du);
    bb_call(c, 0x87BEu);
    /* B19D  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0xB19Du;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* B1A1  C3 2F B3     jp B32F */
    c->pc = 0xB1A1u;
    goto LB32F;
LB1A4:
    /* B1A4  CD E8 86     call 86E8 */
    c->pc = 0xB1A4u;
    bb_push16(c, 0xB1A7u);
    bb_call(c, 0x86E8u);
    /* B1A7  DA 2F B3     jp c,B32F */
    c->pc = 0xB1A7u;
    if ((c->f & BB_F_C)) goto LB32F;
    /* B1AA  CD 0F 87     call 870F */
    c->pc = 0xB1AAu;
    bb_push16(c, 0xB1ADu);
    bb_call(c, 0x870Fu);
    /* B1AD  C3 2F B3     jp B32F */
    c->pc = 0xB1ADu;
    goto LB32F;
LB1B0:
    /* B1B0  CD FD 7B     call 7BFD */
    c->pc = 0xB1B0u;
    bb_push16(c, 0xB1B3u);
    bb_call(c, 0x7BFDu);
    /* B1B3  C3 2F B3     jp B32F */
    c->pc = 0xB1B3u;
    goto LB32F;
LB1B6:
    /* B1B6  CD 37 15     call 1537 */
    c->pc = 0xB1B6u;
    bb_push16(c, 0xB1B9u);
    bb_call(c, 0x1537u);
    /* B1B9  0E 06        ld c,06 */
    c->pc = 0xB1B9u;
    c->c = 0x06u;
    /* B1BB  CD A8 86     call 86A8 */
    c->pc = 0xB1BBu;
    bb_push16(c, 0xB1BEu);
    bb_call(c, 0x86A8u);
    /* B1BE  CD C8 86     call 86C8 */
    c->pc = 0xB1BEu;
    bb_push16(c, 0xB1C1u);
    bb_call(c, 0x86C8u);
    /* B1C1  DA 2F B3     jp c,B32F */
    c->pc = 0xB1C1u;
    if ((c->f & BB_F_C)) goto LB32F;
    /* B1C4  CD 5A 88     call 885A */
    c->pc = 0xB1C4u;
    bb_push16(c, 0xB1C7u);
    bb_call(c, 0x885Au);
    /* B1C7  D2 EB B2     jp nc,B2EB */
    c->pc = 0xB1C7u;
    if (!(c->f & BB_F_C)) goto LB2EB;
    /* B1CA  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0xB1CAu;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* B1CE  20 06        jr nz,B1D6 */
    c->pc = 0xB1CEu;
    if (!(c->f & BB_F_Z)) goto LB1D6;
    /* B1D0  CD 05 88     call 8805 */
    c->pc = 0xB1D0u;
    bb_push16(c, 0xB1D3u);
    bb_call(c, 0x8805u);
    /* B1D3  C3 EB B2     jp B2EB */
    c->pc = 0xB1D3u;
    goto LB2EB;
LB1D6:
    /* B1D6  CD 38 88     call 8838 */
    c->pc = 0xB1D6u;
    bb_push16(c, 0xB1D9u);
    bb_call(c, 0x8838u);
    /* B1D9  3A 7A FC     ld a,(FC7A) */
    c->pc = 0xB1D9u;
    c->a = RD8(0xFC7Au);
    /* B1DC  A7           and a,a */
    c->pc = 0xB1DCu;
    c->a = bb_and8(c, c->a, c->a);
    /* B1DD  C2 2F B3     jp nz,B32F */
    c->pc = 0xB1DDu;
    if (!(c->f & BB_F_Z)) goto LB32F;
    /* B1E0  DD CB 0E 4E  bit 1,(ix+0E) */
    c->pc = 0xB1E0u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* B1E4  20 1D        jr nz,B203 */
    c->pc = 0xB1E4u;
    if (!(c->f & BB_F_Z)) goto LB203;
    /* B1E6  DD 34 16     inc (ix+16) */
    c->pc = 0xB1E6u;
    WR8(bb_index16(c->ix, 22), bb_inc8(c, RD8(bb_index16(c->ix, 22))));
    /* B1E9  DD 7E 16     ld a,(ix+16) */
    c->pc = 0xB1E9u;
    c->a = RD8(bb_index16(c->ix, 22));
    /* B1EC  FE 78        cp a,78 */
    c->pc = 0xB1ECu;
    bb_cp8(c, c->a, 0x78u);
    /* B1EE  38 13        jr c,B203 */
    c->pc = 0xB1EEu;
    if ((c->f & BB_F_C)) goto LB203;
    /* B1F0  CD 29 15     call 1529 */
    c->pc = 0xB1F0u;
    bb_push16(c, 0xB1F3u);
    bb_call(c, 0x1529u);
    /* B1F3  7E           ld a,(hl) */
    c->pc = 0xB1F3u;
    c->a = RD8(bb_get_hl(c));
    /* B1F4  FE D0        cp a,D0 */
    c->pc = 0xB1F4u;
    bb_cp8(c, c->a, 0xD0u);
    /* B1F6  30 0B        jr nc,B203 */
    c->pc = 0xB1F6u;
    if (!(c->f & BB_F_C)) goto LB203;
    /* B1F8  DD 36 16 00  ld (ix+16),00 */
    c->pc = 0xB1F8u;
    WR8(bb_index16(c->ix, 22), 0x00u);
    /* B1FC  DD CB 0E CE  set 1,(ix+0E) */
    c->pc = 0xB1FCu;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 1)));
    /* B200  CD FD B8     call B8FD */
    c->pc = 0xB200u;
    bb_push16(c, 0xB203u);
    bb_call(c, 0xB8FDu);
LB203:
    /* B203  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xB203u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* B206  21 3E B3     ld hl,B33E */
    c->pc = 0xB206u;
    bb_set_hl(c, 0xB33Eu);
    /* B209  CD A7 0D     call 0DA7 */
    c->pc = 0xB209u;
    bb_push16(c, 0xB20Cu);
    bb_call(c, 0x0DA7u);
    /* B20C  EB           ex de,hl */
    c->pc = 0xB20Cu;
    bb_ex_de_hl(c);
    /* B20D  E9           jp (hl) */
    c->pc = 0xB20Du;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
LB2EB:
    /* B2EB  3A 4E F4     ld a,(F44E) */
    c->pc = 0xB2EBu;
    c->a = RD8(0xF44Eu);
    /* B2EE  A7           and a,a */
    c->pc = 0xB2EEu;
    c->a = bb_and8(c, c->a, c->a);
    /* B2EF  20 23        jr nz,B314 */
    c->pc = 0xB2EFu;
    if (!(c->f & BB_F_Z)) goto LB314;
    /* B2F1  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0xB2F1u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* B2F5  20 0E        jr nz,B305 */
    c->pc = 0xB2F5u;
    if (!(c->f & BB_F_Z)) goto LB305;
    /* B2F7  3A 49 E3     ld a,(E349) */
    c->pc = 0xB2F7u;
    c->a = RD8(0xE349u);
    /* B2FA  A7           and a,a */
    c->pc = 0xB2FAu;
    c->a = bb_and8(c, c->a, c->a);
    /* B2FB  20 08        jr nz,B305 */
    c->pc = 0xB2FBu;
    if (!(c->f & BB_F_Z)) goto LB305;
    /* B2FD  DD CB 0E 66  bit 4,(ix+0E) */
    c->pc = 0xB2FDu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* B301  20 11        jr nz,B314 */
    c->pc = 0xB301u;
    if (!(c->f & BB_F_Z)) goto LB314;
    /* B303  18 1E        jr B323 */
    c->pc = 0xB303u;
    goto LB323;
LB305:
    /* B305  21 47 B3     ld hl,B347 */
    c->pc = 0xB305u;
    bb_set_hl(c, 0xB347u);
    /* B308  ED 5B 49 B3  ld de,(B349) */
    c->pc = 0xB308u;
    bb_set_de(c, bb_read16(c, 0xB349u));
    /* B30C  0E 1D        ld c,1D */
    c->pc = 0xB30Cu;
    c->c = 0x1Du;
    /* B30E  CD 3C 91     call 913C */
    c->pc = 0xB30Eu;
    bb_push16(c, 0xB311u);
    bb_call(c, 0x913Cu);
    /* B311  C3 2F B3     jp B32F */
    c->pc = 0xB311u;
    goto LB32F;
LB314:
    /* B314  21 48 B3     ld hl,B348 */
    c->pc = 0xB314u;
    bb_set_hl(c, 0xB348u);
    /* B317  ED 5B 4D B3  ld de,(B34D) */
    c->pc = 0xB317u;
    bb_set_de(c, bb_read16(c, 0xB34Du));
    /* B31B  0E 1D        ld c,1D */
    c->pc = 0xB31Bu;
    c->c = 0x1Du;
    /* B31D  CD 3C 91     call 913C */
    c->pc = 0xB31Du;
    bb_push16(c, 0xB320u);
    bb_call(c, 0x913Cu);
    /* B320  C3 2F B3     jp B32F */
    c->pc = 0xB320u;
    goto LB32F;
LB323:
    /* B323  21 46 B3     ld hl,B346 */
    c->pc = 0xB323u;
    bb_set_hl(c, 0xB346u);
    /* B326  ED 5B 4B B3  ld de,(B34B) */
    c->pc = 0xB326u;
    bb_set_de(c, bb_read16(c, 0xB34Bu));
    /* B32A  0E 1D        ld c,1D */
    c->pc = 0xB32Au;
    c->c = 0x1Du;
    /* B32C  CD 3C 91     call 913C */
    c->pc = 0xB32Cu;
    bb_push16(c, 0xB32Fu);
    bb_call(c, 0x913Cu);
LB32F:
    /* B32F  11 19 00     ld de,0019 */
    c->pc = 0xB32Fu;
    bb_set_de(c, 0x0019u);
    /* B332  DD 19        add ix,de */
    c->pc = 0xB332u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* B334  F1           pop af */
    c->pc = 0xB334u;
    bb_set_af(c, bb_pop16(c));
    /* B335  3C           inc a */
    c->pc = 0xB335u;
    c->a = bb_inc8(c, c->a);
    /* B336  21 3E ED     ld hl,ED3E */
    c->pc = 0xB336u;
    bb_set_hl(c, 0xED3Eu);
    /* B339  BE           cp a,(hl) */
    c->pc = 0xB339u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* B33A  C2 68 B1     jp nz,B168 */
    c->pc = 0xB33Au;
    if (!(c->f & BB_F_Z)) goto LB168;
    /* B33D  C9           ret */
    c->pc = 0xB33Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_B18F(bb_cpu *c)
{
    /* B18F  01 1D 74     ld bc,741D */
    c->pc = 0xB18Fu;
    bb_set_bc(c, 0x741Du);
    /* B192  CD 7D 14     call 147D */
    c->pc = 0xB192u;
    bb_push16(c, 0xB195u);
    bb_call(c, 0x147Du);
    /* B195  CD BD 86     call 86BD */
    c->pc = 0xB195u;
    bb_push16(c, 0xB198u);
    bb_call(c, 0x86BDu);
    /* B198  36 01        ld (hl),01 */
    c->pc = 0xB198u;
    WR8(bb_get_hl(c), 0x01u);
    /* B19A  CD BE 87     call 87BE */
    c->pc = 0xB19Au;
    bb_push16(c, 0xB19Du);
    bb_call(c, 0x87BEu);
    /* B19D  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0xB19Du;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* B1A1  C3 2F B3     jp B32F */
    c->pc = 0xB1A1u;
    bb_call(c, 0xB32Fu);
    return;
}


void m_sub_B20E(bb_cpu *c)
{
    /* B20E  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0xB20Eu;
    c->a = RD8(bb_index16(c->ix, 13));
    /* B211  B7           or a,a */
    c->pc = 0xB211u;
    c->a = bb_or8(c, c->a, c->a);
    /* B212  CA EB B2     jp z,B2EB */
    c->pc = 0xB212u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xB2EBu);
        return;
    }
    /* B215  47           ld b,a */
    c->pc = 0xB215u;
    c->b = c->a;
LB216:
    /* B216  C5           push bc */
    c->pc = 0xB216u;
    bb_push16(c, bb_get_bc(c));
    /* B217  CD 37 15     call 1537 */
    c->pc = 0xB217u;
    bb_push16(c, 0xB21Au);
    bb_call(c, 0x1537u);
    /* B21A  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xB21Au;
    c->a = RD8(bb_index16(c->ix, 2));
    /* B21D  D6 08        sub a,08 */
    c->pc = 0xB21Du;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* B21F  67           ld h,a */
    c->pc = 0xB21Fu;
    c->h = c->a;
    /* B220  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xB220u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* B223  CD 4C 17     call 174C */
    c->pc = 0xB223u;
    bb_push16(c, 0xB226u);
    bb_call(c, 0x174Cu);
    /* B226  28 11        jr z,B239 */
    c->pc = 0xB226u;
    if ((c->f & BB_F_Z)) goto LB239;
    /* B228  CD 76 16     call 1676 */
    c->pc = 0xB228u;
    bb_push16(c, 0xB22Bu);
    bb_call(c, 0x1676u);
    /* B22B  20 18        jr nz,B245 */
    c->pc = 0xB22Bu;
    if (!(c->f & BB_F_Z)) goto LB245;
    /* B22D  CD 29 15     call 1529 */
    c->pc = 0xB22Du;
    bb_push16(c, 0xB230u);
    bb_call(c, 0x1529u);
    /* B230  23           inc hl */
    c->pc = 0xB230u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B231  23           inc hl */
    c->pc = 0xB231u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B232  35           dec (hl) */
    c->pc = 0xB232u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* B233  C1           pop bc */
    c->pc = 0xB233u;
    bb_set_bc(c, bb_pop16(c));
    /* B234  10 E0        djnz B216 */
    c->pc = 0xB234u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LB216;
    /* B236  C3 EB B2     jp B2EB */
    c->pc = 0xB236u;
    bb_call(c, 0xB2EBu);
    return;
LB239:
    /* B239  C1           pop bc */
    c->pc = 0xB239u;
    bb_set_bc(c, bb_pop16(c));
    /* B23A  DD 36 07 01  ld (ix+07),01 */
    c->pc = 0xB23Au;
    WR8(bb_index16(c->ix, 7), 0x01u);
    /* B23E  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0xB23Eu;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* B242  C3 EB B2     jp B2EB */
    c->pc = 0xB242u;
    bb_call(c, 0xB2EBu);
    return;
LB245:
    /* B245  C1           pop bc */
    c->pc = 0xB245u;
    bb_set_bc(c, bb_pop16(c));
    /* B246  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0xB246u;
    WR8(bb_index16(c->ix, 7), 0x02u);
    /* B24A  C3 EB B2     jp B2EB */
    c->pc = 0xB24Au;
    bb_call(c, 0xB2EBu);
    return;
}


void m_sub_B24D(bb_cpu *c)
{
    /* B24D  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0xB24Du;
    c->a = RD8(bb_index16(c->ix, 13));
    /* B250  B7           or a,a */
    c->pc = 0xB250u;
    c->a = bb_or8(c, c->a, c->a);
    /* B251  CA EB B2     jp z,B2EB */
    c->pc = 0xB251u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xB2EBu);
        return;
    }
    /* B254  47           ld b,a */
    c->pc = 0xB254u;
    c->b = c->a;
LB255:
    /* B255  C5           push bc */
    c->pc = 0xB255u;
    bb_push16(c, bb_get_bc(c));
    /* B256  CD 37 15     call 1537 */
    c->pc = 0xB256u;
    bb_push16(c, 0xB259u);
    bb_call(c, 0x1537u);
    /* B259  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xB259u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* B25C  C6 08        add a,08 */
    c->pc = 0xB25Cu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* B25E  67           ld h,a */
    c->pc = 0xB25Eu;
    c->h = c->a;
    /* B25F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xB25Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* B262  CD 4C 17     call 174C */
    c->pc = 0xB262u;
    bb_push16(c, 0xB265u);
    bb_call(c, 0x174Cu);
    /* B265  28 11        jr z,B278 */
    c->pc = 0xB265u;
    if ((c->f & BB_F_Z)) goto LB278;
    /* B267  CD 76 16     call 1676 */
    c->pc = 0xB267u;
    bb_push16(c, 0xB26Au);
    bb_call(c, 0x1676u);
    /* B26A  20 18        jr nz,B284 */
    c->pc = 0xB26Au;
    if (!(c->f & BB_F_Z)) goto LB284;
    /* B26C  CD 29 15     call 1529 */
    c->pc = 0xB26Cu;
    bb_push16(c, 0xB26Fu);
    bb_call(c, 0x1529u);
    /* B26F  23           inc hl */
    c->pc = 0xB26Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B270  23           inc hl */
    c->pc = 0xB270u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B271  34           inc (hl) */
    c->pc = 0xB271u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* B272  C1           pop bc */
    c->pc = 0xB272u;
    bb_set_bc(c, bb_pop16(c));
    /* B273  10 E0        djnz B255 */
    c->pc = 0xB273u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LB255;
    /* B275  C3 EB B2     jp B2EB */
    c->pc = 0xB275u;
    bb_call(c, 0xB2EBu);
    return;
LB278:
    /* B278  C1           pop bc */
    c->pc = 0xB278u;
    bb_set_bc(c, bb_pop16(c));
    /* B279  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0xB279u;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* B27D  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0xB27Du;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* B281  C3 EB B2     jp B2EB */
    c->pc = 0xB281u;
    bb_call(c, 0xB2EBu);
    return;
LB284:
    /* B284  C1           pop bc */
    c->pc = 0xB284u;
    bb_set_bc(c, bb_pop16(c));
    /* B285  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0xB285u;
    WR8(bb_index16(c->ix, 7), 0x02u);
    /* B289  C3 EB B2     jp B2EB */
    c->pc = 0xB289u;
    bb_call(c, 0xB2EBu);
    return;
}


void m_sub_B28C(bb_cpu *c)
{
    /* B28C  ED 57        ld a,i */
    c->pc = 0xB28Cu;
    bb_ld_ai(c);
    /* B28E  67           ld h,a */
    c->pc = 0xB28Eu;
    c->h = c->a;
    /* B28F  3A 00 FC     ld a,(FC00) */
    c->pc = 0xB28Fu;
    c->a = RD8(0xFC00u);
    /* B292  6F           ld l,a */
    c->pc = 0xB292u;
    c->l = c->a;
    /* B293  11 2E 0B     ld de,0B2E */
    c->pc = 0xB293u;
    bb_set_de(c, 0x0B2Eu);
    /* B296  B7           or a,a */
    c->pc = 0xB296u;
    c->a = bb_or8(c, c->a, c->a);
    /* B297  ED 52        sbc hl,de */
    c->pc = 0xB297u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* B299  28 02        jr z,B29D */
    c->pc = 0xB299u;
    if ((c->f & BB_F_Z)) goto LB29D;
    /* B29B  FD E5        push iy */
    c->pc = 0xB29Bu;
    bb_push16(c, c->iy);
LB29D:
    /* B29D  CD 37 15     call 1537 */
    c->pc = 0xB29Du;
    bb_push16(c, 0xB2A0u);
    bb_call(c, 0x1537u);
    /* B2A0  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xB2A0u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* B2A3  FE E0        cp a,E0 */
    c->pc = 0xB2A3u;
    bb_cp8(c, c->a, 0xE0u);
    /* B2A5  30 16        jr nc,B2BD */
    c->pc = 0xB2A5u;
    if (!(c->f & BB_F_C)) goto LB2BD;
    /* B2A7  E6 07        and a,07 */
    c->pc = 0xB2A7u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* B2A9  20 12        jr nz,B2BD */
    c->pc = 0xB2A9u;
    if (!(c->f & BB_F_Z)) goto LB2BD;
    /* B2AB  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xB2ABu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* B2AE  DD 66 02     ld h,(ix+02) */
    c->pc = 0xB2AEu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* B2B1  CD 4C 17     call 174C */
    c->pc = 0xB2B1u;
    bb_push16(c, 0xB2B4u);
    bb_call(c, 0x174Cu);
    /* B2B4  CA BD B2     jp z,B2BD */
    c->pc = 0xB2B4u;
    if ((c->f & BB_F_Z)) goto LB2BD;
    /* B2B7  CD 76 16     call 1676 */
    c->pc = 0xB2B7u;
    bb_push16(c, 0xB2BAu);
    bb_call(c, 0x1676u);
    /* B2BA  CA D6 B2     jp z,B2D6 */
    c->pc = 0xB2BAu;
    if ((c->f & BB_F_Z)) goto LB2D6;
LB2BD:
    /* B2BD  CD 29 15     call 1529 */
    c->pc = 0xB2BDu;
    bb_push16(c, 0xB2C0u);
    bb_call(c, 0x1529u);
    /* B2C0  35           dec (hl) */
    c->pc = 0xB2C0u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* B2C1  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0xB2C1u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* B2C5  28 24        jr z,B2EB */
    c->pc = 0xB2C5u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xB2EBu);
        return;
    }
    /* B2C7  3A 49 E3     ld a,(E349) */
    c->pc = 0xB2C7u;
    c->a = RD8(0xE349u);
    /* B2CA  A7           and a,a */
    c->pc = 0xB2CAu;
    c->a = bb_and8(c, c->a, c->a);
    /* B2CB  28 1E        jr z,B2EB */
    c->pc = 0xB2CBu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xB2EBu);
        return;
    }
    /* B2CD  7E           ld a,(hl) */
    c->pc = 0xB2CDu;
    c->a = RD8(bb_get_hl(c));
    /* B2CE  E6 07        and a,07 */
    c->pc = 0xB2CEu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* B2D0  CA EB B2     jp z,B2EB */
    c->pc = 0xB2D0u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xB2EBu);
        return;
    }
    /* B2D3  35           dec (hl) */
    c->pc = 0xB2D3u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* B2D4  18 15        jr B2EB */
    c->pc = 0xB2D4u;
    bb_call(c, 0xB2EBu);
    return;
LB2D6:
    /* B2D6  CD 8F 91     call 918F */
    c->pc = 0xB2D6u;
    bb_push16(c, 0xB2D9u);
    bb_call(c, 0x918Fu);
    /* B2D9  DD 36 07 01  ld (ix+07),01 */
    c->pc = 0xB2D9u;
    WR8(bb_index16(c->ix, 7), 0x01u);
    /* B2DD  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0xB2DDu;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* B2E1  28 08        jr z,B2EB */
    c->pc = 0xB2E1u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xB2EBu);
        return;
    }
    /* B2E3  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0xB2E3u;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* B2E7  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0xB2E7u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xB28Cu, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0xB2EB
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_B2EB(bb_cpu *c)
{
    c->pc = 0xB2EBu;
    bb_unsupported(c, 0xB2EBu, "no instruction recovered");
    return;
}


void m_sub_B34F(bb_cpu *c)
{
L563F:
    /* 563F  21 C4 E5     ld hl,E5C4 */
    c->pc = 0x563Fu;
    bb_set_hl(c, 0xE5C4u);
    /* 5642  36 00        ld (hl),00 */
    c->pc = 0x5642u;
    WR8(bb_get_hl(c), 0x00u);
    /* 5644  21 EA 90     ld hl,90EA */
    c->pc = 0x5644u;
    bb_set_hl(c, 0x90EAu);
    /* 5647  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x5647u;
    c->a = RD8(0xE5D7u);
    /* 564A  FE 03        cp a,03 */
    c->pc = 0x564Au;
    bb_cp8(c, c->a, 0x03u);
    /* 564C  20 0C        jr nz,565A */
    c->pc = 0x564Cu;
    if (!(c->f & BB_F_Z)) goto L565A;
    /* 564E  21 42 8D     ld hl,8D42 */
    c->pc = 0x564Eu;
    bb_set_hl(c, 0x8D42u);
    /* 5651  3A DB E5     ld a,(E5DB) */
    c->pc = 0x5651u;
    c->a = RD8(0xE5DBu);
    /* 5654  A7           and a,a */
    c->pc = 0x5654u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5655  28 03        jr z,565A */
    c->pc = 0x5655u;
    if ((c->f & BB_F_Z)) goto L565A;
    /* 5657  21 BF 91     ld hl,91BF */
    c->pc = 0x5657u;
    bb_set_hl(c, 0x91BFu);
L565A:
    /* 565A  22 34 E7     ld (E734),hl */
    c->pc = 0x565Au;
    bb_write16(c, 0xE734u, bb_get_hl(c));
L565D:
    /* 565D  E7           rst 20h */
    c->pc = 0x565Du;
    bb_push16(c, 0x565Eu);
    bb_call(c, 0x20u);
    /* 565E  21 36 E7     ld hl,E736 */
    c->pc = 0x565Eu;
    bb_set_hl(c, 0xE736u);
    /* 5661  34           inc (hl) */
    c->pc = 0x5661u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5662  7E           ld a,(hl) */
    c->pc = 0x5662u;
    c->a = RD8(bb_get_hl(c));
    /* 5663  FE 04        cp a,04 */
    c->pc = 0x5663u;
    bb_cp8(c, c->a, 0x04u);
    /* 5665  20 F6        jr nz,565D */
    c->pc = 0x5665u;
    if (!(c->f & BB_F_Z)) goto L565D;
    /* 5667  36 00        ld (hl),00 */
    c->pc = 0x5667u;
    WR8(bb_get_hl(c), 0x00u);
    /* 5669  CD AB 56     call 56AB */
    c->pc = 0x5669u;
    bb_push16(c, 0x566Cu);
    bb_call(c, 0x56ABu);
    /* 566C  3A F5 E2     ld a,(E2F5) */
    c->pc = 0x566Cu;
    c->a = RD8(0xE2F5u);
    /* 566F  E6 07        and a,07 */
    c->pc = 0x566Fu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 5671  20 EA        jr nz,565D */
    c->pc = 0x5671u;
    if (!(c->f & BB_F_Z)) goto L565D;
    /* 5673  CD 01 57     call 5701 */
    c->pc = 0x5673u;
    bb_push16(c, 0x5676u);
    bb_call(c, 0x5701u);
    /* 5676  CD 19 57     call 5719 */
    c->pc = 0x5676u;
    bb_push16(c, 0x5679u);
    bb_call(c, 0x5719u);
    /* 5679  1E 3B        ld e,3B */
    c->pc = 0x5679u;
    c->e = 0x3Bu;
    /* 567B  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x567Bu;
    c->a = RD8(0xE5D7u);
    /* 567E  FE 03        cp a,03 */
    c->pc = 0x567Eu;
    bb_cp8(c, c->a, 0x03u);
    /* 5680  20 0A        jr nz,568C */
    c->pc = 0x5680u;
    if (!(c->f & BB_F_Z)) goto L568C;
    /* 5682  1E AC        ld e,AC */
    c->pc = 0x5682u;
    c->e = 0xACu;
    /* 5684  3A DB E5     ld a,(E5DB) */
    c->pc = 0x5684u;
    c->a = RD8(0xE5DBu);
    /* 5687  A7           and a,a */
    c->pc = 0x5687u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5688  28 02        jr z,568C */
    c->pc = 0x5688u;
    if ((c->f & BB_F_Z)) goto L568C;
    /* 568A  1E AC        ld e,AC */
    c->pc = 0x568Au;
    c->e = 0xACu;
L568C:
    /* 568C  21 C4 E5     ld hl,E5C4 */
    c->pc = 0x568Cu;
    bb_set_hl(c, 0xE5C4u);
    /* 568F  34           inc (hl) */
    c->pc = 0x568Fu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5690  7E           ld a,(hl) */
    c->pc = 0x5690u;
    c->a = RD8(bb_get_hl(c));
    /* 5691  BB           cp a,e */
    c->pc = 0x5691u;
    bb_cp8(c, c->a, c->e);
    /* 5692  20 C9        jr nz,565D */
    c->pc = 0x5692u;
    if (!(c->f & BB_F_Z)) goto L565D;
    /* 5694  21 C4 E5     ld hl,E5C4 */
    c->pc = 0x5694u;
    bb_set_hl(c, 0xE5C4u);
    /* 5697  36 00        ld (hl),00 */
    c->pc = 0x5697u;
    WR8(bb_get_hl(c), 0x00u);
    /* 5699  06 10        ld b,10 */
    c->pc = 0x5699u;
    c->b = 0x10u;
    /* 569B  21 F5 E2     ld hl,E2F5 */
    c->pc = 0x569Bu;
    bb_set_hl(c, 0xE2F5u);
L569E:
    /* 569E  36 00        ld (hl),00 */
    c->pc = 0x569Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 56A0  23           inc hl */
    c->pc = 0x56A0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56A1  23           inc hl */
    c->pc = 0x56A1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56A2  23           inc hl */
    c->pc = 0x56A2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56A3  23           inc hl */
    c->pc = 0x56A3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 56A4  10 F8        djnz 569E */
    c->pc = 0x56A4u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L569E;
    /* 56A6  3E 05        ld a,05 */
    c->pc = 0x56A6u;
    c->a = 0x05u;
    /* 56A8  CF           rst 08h */
    c->pc = 0x56A8u;
    bb_push16(c, 0x56A9u);
    bb_call(c, 0x08u);
    /* 56A9  E7           rst 20h */
    c->pc = 0x56A9u;
    bb_push16(c, 0x56AAu);
    bb_call(c, 0x20u);
    /* 56AA  C9           ret */
    c->pc = 0x56AAu;
    c->pc = bb_pop16(c);
    return;
    /* B34F  CD 91 B3     call B391 */
    c->pc = 0xB34Fu;
    bb_push16(c, 0xB352u);
    bb_call(c, 0xB391u);
    /* B352  21 48 F4     ld hl,F448 */
    c->pc = 0xB352u;
    bb_set_hl(c, 0xF448u);
    /* B355  36 00        ld (hl),00 */
    c->pc = 0xB355u;
    WR8(bb_get_hl(c), 0x00u);
    /* B357  CD 30 03     call 0330 */
    c->pc = 0xB357u;
    bb_push16(c, 0xB35Au);
    bb_call(c, 0x0330u);
    /* B35A  CD 00 03     call 0300 */
    c->pc = 0xB35Au;
    bb_push16(c, 0xB35Du);
    bb_call(c, 0x0300u);
    /* B35D  21 58 F4     ld hl,F458 */
    c->pc = 0xB35Du;
    bb_set_hl(c, 0xF458u);
    /* B360  34           inc (hl) */
    c->pc = 0xB360u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* B361  FD 21 38 00  ld iy,0038 */
    c->pc = 0xB361u;
    c->iy = 0x0038u;
    /* B365  FD CB CA 5E  bit 3,(iy-36) */
    c->pc = 0xB365u;
    bb_bit(c, 3u, RD8(bb_index16(c->iy, -54)), (uint8_t)(bb_index16(c->iy, -54) >> 8));
    /* B369  20 02        jr nz,B36D */
    c->pc = 0xB369u;
    if (!(c->f & BB_F_Z)) goto LB36D;
    /* B36B  D5           push de */
    c->pc = 0xB36Bu;
    bb_push16(c, bb_get_de(c));
    /* B36C  C5           push bc */
    c->pc = 0xB36Cu;
    bb_push16(c, bb_get_bc(c));
LB36D:
    /* B36D  CD A9 BE     call BEA9 */
    c->pc = 0xB36Du;
    bb_push16(c, 0xB370u);
    bb_call(c, 0xBEA9u);
    /* B370  CD 9A B3     call B39A */
    c->pc = 0xB370u;
    bb_push16(c, 0xB373u);
    bb_call(c, 0xB39Au);
    /* B373  3A D7 E5     ld a,(E5D7) */
    c->pc = 0xB373u;
    c->a = RD8(0xE5D7u);
    /* B376  FE 03        cp a,03 */
    c->pc = 0xB376u;
    bb_cp8(c, c->a, 0x03u);
    /* B378  20 0F        jr nz,B389 */
    c->pc = 0xB378u;
    if (!(c->f & BB_F_Z)) goto LB389;
    /* B37A  3E 04        ld a,04 */
    c->pc = 0xB37Au;
    c->a = 0x04u;
    /* B37C  32 00 FA     ld (FA00),a */
    c->pc = 0xB37Cu;
    WR8(0xFA00u, c->a);
    /* B37F  3E 03        ld a,03 */
    c->pc = 0xB37Fu;
    c->a = 0x03u;
    /* B381  DF           rst 18h */
    c->pc = 0xB381u;
    bb_push16(c, 0xB382u);
    bb_call(c, 0x18u);
    /* B382  0E 14        ld c,14 */
    c->pc = 0xB382u;
    c->c = 0x14u;
    /* B384  CD 50 13     call 1350 */
    c->pc = 0xB384u;
    bb_push16(c, 0xB387u);
    bb_call(c, 0x1350u);
    /* B387  18 05        jr B38E */
    c->pc = 0xB387u;
    goto LB38E;
LB389:
    /* B389  0E 2B        ld c,2B */
    c->pc = 0xB389u;
    c->c = 0x2Bu;
    /* B38B  CD 50 13     call 1350 */
    c->pc = 0xB38Bu;
    bb_push16(c, 0xB38Eu);
    bb_call(c, 0x1350u);
LB38E:
    /* B38E  C3 3F 56     jp 563F */
    c->pc = 0xB38Eu;
    goto L563F;
}


void m_sub_B391(bb_cpu *c)
{
    /* B391  21 59 F3     ld hl,F359 */
    c->pc = 0xB391u;
    bb_set_hl(c, 0xF359u);
    /* B394  01 09 00     ld bc,0009 */
    c->pc = 0xB394u;
    bb_set_bc(c, 0x0009u);
    /* B397  C3 50 0D     jp 0D50 */
    c->pc = 0xB397u;
    bb_call(c, 0x0D50u);
    return;
}


void m_sub_B39A(bb_cpu *c)
{
    /* B39A  3A D7 E5     ld a,(E5D7) */
    c->pc = 0xB39Au;
    c->a = RD8(0xE5D7u);
    /* B39D  FE 03        cp a,03 */
    c->pc = 0xB39Du;
    bb_cp8(c, c->a, 0x03u);
    /* B39F  C0           ret nz */
    c->pc = 0xB39Fu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B3A0  01 58 02     ld bc,0258 */
    c->pc = 0xB3A0u;
    bb_set_bc(c, 0x0258u);
LB3A3:
    /* B3A3  E7           rst 20h */
    c->pc = 0xB3A3u;
    bb_push16(c, 0xB3A4u);
    bb_call(c, 0x20u);
    /* B3A4  C5           push bc */
    c->pc = 0xB3A4u;
    bb_push16(c, bb_get_bc(c));
    /* B3A5  CD 61 BF     call BF61 */
    c->pc = 0xB3A5u;
    bb_push16(c, 0xB3A8u);
    bb_call(c, 0xBF61u);
    /* B3A8  C1           pop bc */
    c->pc = 0xB3A8u;
    bb_set_bc(c, bb_pop16(c));
    /* B3A9  0B           dec bc */
    c->pc = 0xB3A9u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* B3AA  79           ld a,c */
    c->pc = 0xB3AAu;
    c->a = c->c;
    /* B3AB  B0           or a,b */
    c->pc = 0xB3ABu;
    c->a = bb_or8(c, c->a, c->b);
    /* B3AC  20 F5        jr nz,B3A3 */
    c->pc = 0xB3ACu;
    if (!(c->f & BB_F_Z)) goto LB3A3;
    /* B3AE  C9           ret */
    c->pc = 0xB3AEu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_B3AF(bb_cpu *c)
{
    /* B3AF  3A D7 E5     ld a,(E5D7) */
    c->pc = 0xB3AFu;
    c->a = RD8(0xE5D7u);
    /* B3B2  FE 03        cp a,03 */
    c->pc = 0xB3B2u;
    bb_cp8(c, c->a, 0x03u);
    /* B3B4  C0           ret nz */
    c->pc = 0xB3B4u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B3B5  CD 31 04     call 0431 */
    c->pc = 0xB3B5u;
    bb_push16(c, 0xB3B8u);
    bb_call(c, 0x0431u);
    /* B3B8  21 60 F9     ld hl,F960 */
    c->pc = 0xB3B8u;
    bb_set_hl(c, 0xF960u);
    /* B3BB  01 20 00     ld bc,0020 */
    c->pc = 0xB3BBu;
    bb_set_bc(c, 0x0020u);
    /* B3BE  CD 50 0D     call 0D50 */
    c->pc = 0xB3BEu;
    bb_push16(c, 0xB3C1u);
    bb_call(c, 0x0D50u);
    /* B3C1  CD D6 02     call 02D6 */
    c->pc = 0xB3C1u;
    bb_push16(c, 0xB3C4u);
    bb_call(c, 0x02D6u);
    /* B3C4  E7           rst 20h */
    c->pc = 0xB3C4u;
    bb_push16(c, 0xB3C5u);
    bb_call(c, 0x20u);
    /* B3C5  21 08 CD     ld hl,CD08 */
    c->pc = 0xB3C5u;
    bb_set_hl(c, 0xCD08u);
    /* B3C8  11 F2 B3     ld de,B3F2 */
    c->pc = 0xB3C8u;
    bb_set_de(c, 0xB3F2u);
    /* B3CB  01 0C 1A     ld bc,1A0C */
    c->pc = 0xB3CBu;
    bb_set_bc(c, 0x1A0Cu);
    /* B3CE  3E 2D        ld a,2D */
    c->pc = 0xB3CEu;
    c->a = 0x2Du;
    /* B3D0  CD C6 0E     call 0EC6 */
    c->pc = 0xB3D0u;
    bb_push16(c, 0xB3D3u);
    bb_call(c, 0x0EC6u);
    /* B3D3  21 08 D0     ld hl,D008 */
    c->pc = 0xB3D3u;
    bb_set_hl(c, 0xD008u);
    /* B3D6  11 2A B5     ld de,B52A */
    c->pc = 0xB3D6u;
    bb_set_de(c, 0xB52Au);
    /* B3D9  01 0C 1A     ld bc,1A0C */
    c->pc = 0xB3D9u;
    bb_set_bc(c, 0x1A0Cu);
    /* B3DC  3E 2D        ld a,2D */
    c->pc = 0xB3DCu;
    c->a = 0x2Du;
    /* B3DE  CD C6 0E     call 0EC6 */
    c->pc = 0xB3DEu;
    bb_push16(c, 0xB3E1u);
    bb_call(c, 0x0EC6u);
    /* B3E1  21 08 D3     ld hl,D308 */
    c->pc = 0xB3E1u;
    bb_set_hl(c, 0xD308u);
    /* B3E4  11 62 B6     ld de,B662 */
    c->pc = 0xB3E4u;
    bb_set_de(c, 0xB662u);
    /* B3E7  01 08 1A     ld bc,1A08 */
    c->pc = 0xB3E7u;
    bb_set_bc(c, 0x1A08u);
    /* B3EA  3E 2E        ld a,2E */
    c->pc = 0xB3EAu;
    c->a = 0x2Eu;
    /* B3EC  CD C6 0E     call 0EC6 */
    c->pc = 0xB3ECu;
    bb_push16(c, 0xB3EFu);
    bb_call(c, 0x0EC6u);
    /* B3EF  C3 27 04     jp 0427 */
    c->pc = 0xB3EFu;
    bb_call(c, 0x0427u);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0xB3B5
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_B3B5(bb_cpu *c)
{
    c->pc = 0xB3B5u;
    bb_unsupported(c, 0xB3B5u, "no instruction recovered");
    return;
}

