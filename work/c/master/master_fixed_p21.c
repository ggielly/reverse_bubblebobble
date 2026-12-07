/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  21
 * FUNCTIONS: 8 (direct 6, reconstructed 0, unknown 2)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_420B(bb_cpu *c)
{
    /* 420B  3A F5 E6     ld a,(E6F5) */
    c->pc = 0x420Bu;
    c->a = RD8(0xE6F5u);
    /* 420E  A7           and a,a */
    c->pc = 0x420Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 420F  20 10        jr nz,4221 */
    c->pc = 0x420Fu;
    if (!(c->f & BB_F_Z)) goto L4221;
    /* 4211  21 F8 E6     ld hl,E6F8 */
    c->pc = 0x4211u;
    bb_set_hl(c, 0xE6F8u);
    /* 4214  36 00        ld (hl),00 */
    c->pc = 0x4214u;
    WR8(bb_get_hl(c), 0x00u);
    /* 4216  21 7E 14     ld hl,147E */
    c->pc = 0x4216u;
    bb_set_hl(c, 0x147Eu);
    /* 4219  22 F6 E6     ld (E6F6),hl */
    c->pc = 0x4219u;
    bb_write16(c, 0xE6F6u, bb_get_hl(c));
    /* 421C  21 F5 E6     ld hl,E6F5 */
    c->pc = 0x421Cu;
    bb_set_hl(c, 0xE6F5u);
    /* 421F  36 01        ld (hl),01 */
    c->pc = 0x421Fu;
    WR8(bb_get_hl(c), 0x01u);
L4221:
    /* 4221  ED 5B F6 E6  ld de,(E6F6) */
    c->pc = 0x4221u;
    bb_set_de(c, bb_read16(c, 0xE6F6u));
    /* 4225  1A           ld a,(de) */
    c->pc = 0x4225u;
    c->a = RD8(bb_get_de(c));
    /* 4226  21 F8 E6     ld hl,E6F8 */
    c->pc = 0x4226u;
    bb_set_hl(c, 0xE6F8u);
    /* 4229  86           add a,(hl) */
    c->pc = 0x4229u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 422A  77           ld (hl),a */
    c->pc = 0x422Au;
    WR8(bb_get_hl(c), c->a);
    /* 422B  13           inc de */
    c->pc = 0x422Bu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 422C  21 CE 7A     ld hl,7ACE */
    c->pc = 0x422Cu;
    bb_set_hl(c, 0x7ACEu);
    /* 422F  B7           or a,a */
    c->pc = 0x422Fu;
    c->a = bb_or8(c, c->a, c->a);
    /* 4230  ED 52        sbc hl,de */
    c->pc = 0x4230u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 4232  28 05        jr z,4239 */
    c->pc = 0x4232u;
    if ((c->f & BB_F_Z)) goto L4239;
    /* 4234  ED 53 F6 E6  ld (E6F6),de */
    c->pc = 0x4234u;
    bb_write16(c, 0xE6F6u, bb_get_de(c));
    /* 4238  C9           ret */
    c->pc = 0x4238u;
    c->pc = bb_pop16(c);
    return;
L4239:
    /* 4239  21 F5 E6     ld hl,E6F5 */
    c->pc = 0x4239u;
    bb_set_hl(c, 0xE6F5u);
    /* 423C  36 00        ld (hl),00 */
    c->pc = 0x423Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 423E  3A F9 E6     ld a,(E6F9) */
    c->pc = 0x423Eu;
    c->a = RD8(0xE6F9u);
    /* 4241  21 F8 E6     ld hl,E6F8 */
    c->pc = 0x4241u;
    bb_set_hl(c, 0xE6F8u);
    /* 4244  BE           cp a,(hl) */
    c->pc = 0x4244u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 4245  C8           ret z */
    c->pc = 0x4245u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4246  C5           push bc */
    c->pc = 0x4246u;
    bb_push16(c, bb_get_bc(c));
    /* 4247  DD CB 1B 46  bit 0,(ix+1B) */
    c->pc = 0x4247u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 27)), (uint8_t)(bb_index16(c->ix, 27) >> 8));
    /* 424B  C0           ret nz */
    c->pc = 0x424Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 424C  DD CB 0B 46  bit 0,(ix+0B) */
    c->pc = 0x424Cu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 11)), (uint8_t)(bb_index16(c->ix, 11) >> 8));
    /* 4250  C2 E3 42     jp nz,42E3 */
    c->pc = 0x4250u;
    if (!(c->f & BB_F_Z)) goto L42E3;
    /* 4253  DD CB 0C 46  bit 0,(ix+0C) */
    c->pc = 0x4253u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 12)), (uint8_t)(bb_index16(c->ix, 12) >> 8));
    /* 4257  C0           ret nz */
    c->pc = 0x4257u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4258  CD B5 43     call 43B5 */
    c->pc = 0x4258u;
    bb_push16(c, 0x425Bu);
    bb_call(c, 0x43B5u);
    /* 425B  CB 47        bit 0,a */
    c->pc = 0x425Bu;
    bb_bit(c, 0u, c->a, c->a);
    /* 425D  28 4F        jr z,42AE */
    c->pc = 0x425Du;
    if ((c->f & BB_F_Z)) goto L42AE;
    /* 425F  CB 4F        bit 1,a */
    c->pc = 0x425Fu;
    bb_bit(c, 1u, c->a, c->a);
    /* 4261  28 0E        jr z,4271 */
    c->pc = 0x4261u;
    if ((c->f & BB_F_Z)) goto L4271;
    /* 4263  DD 36 23 00  ld (ix+23),00 */
    c->pc = 0x4263u;
    WR8(bb_index16(c->ix, 35), 0x00u);
    /* 4267  DD 7E 22     ld a,(ix+22) */
    c->pc = 0x4267u;
    c->a = RD8(bb_index16(c->ix, 34));
    /* 426A  A7           and a,a */
    c->pc = 0x426Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 426B  C0           ret nz */
    c->pc = 0x426Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 426C  3E 00        ld a,00 */
    c->pc = 0x426Cu;
    c->a = 0x00u;
    /* 426E  C3 FE 44     jp 44FE */
    c->pc = 0x426Eu;
    goto L44FE;
L4271:
    /* 4271  CD A0 43     call 43A0 */
    c->pc = 0x4271u;
    bb_push16(c, 0x4274u);
    bb_call(c, 0x43A0u);
    /* 4274  DD 36 23 02  ld (ix+23),02 */
    c->pc = 0x4274u;
    WR8(bb_index16(c->ix, 35), 0x02u);
    /* 4278  3E 08        ld a,08 */
    c->pc = 0x4278u;
    c->a = 0x08u;
    /* 427A  CD FE 44     call 44FE */
    c->pc = 0x427Au;
    bb_push16(c, 0x427Du);
    bb_call(c, 0x44FEu);
    /* 427D  DD 7E 20     ld a,(ix+20) */
    c->pc = 0x427Du;
    c->a = RD8(bb_index16(c->ix, 32));
    /* 4280  B7           or a,a */
    c->pc = 0x4280u;
    c->a = bb_or8(c, c->a, c->a);
    /* 4281  C8           ret z */
    c->pc = 0x4281u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4282  47           ld b,a */
    c->pc = 0x4282u;
    c->b = c->a;
L4283:
    /* 4283  C5           push bc */
    c->pc = 0x4283u;
    bb_push16(c, bb_get_bc(c));
    /* 4284  CD 37 15     call 1537 */
    c->pc = 0x4284u;
    bb_push16(c, 0x4287u);
    bb_call(c, 0x1537u);
    /* 4287  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4287u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 428A  C6 08        add a,08 */
    c->pc = 0x428Au;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 428C  67           ld h,a */
    c->pc = 0x428Cu;
    c->h = c->a;
    /* 428D  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x428Du;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4290  CD 4C 17     call 174C */
    c->pc = 0x4290u;
    bb_push16(c, 0x4293u);
    bb_call(c, 0x174Cu);
    /* 4293  28 17        jr z,42AC */
    c->pc = 0x4293u;
    if ((c->f & BB_F_Z)) goto L42AC;
    /* 4295  CD 76 16     call 1676 */
    c->pc = 0x4295u;
    bb_push16(c, 0x4298u);
    bb_call(c, 0x1676u);
    /* 4298  20 0C        jr nz,42A6 */
    c->pc = 0x4298u;
    if (!(c->f & BB_F_Z)) goto L42A6;
    /* 429A  CD 29 15     call 1529 */
    c->pc = 0x429Au;
    bb_push16(c, 0x429Du);
    bb_call(c, 0x1529u);
    /* 429D  23           inc hl */
    c->pc = 0x429Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 429E  23           inc hl */
    c->pc = 0x429Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 429F  34           inc (hl) */
    c->pc = 0x429Fu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 42A0  C1           pop bc */
    c->pc = 0x42A0u;
    bb_set_bc(c, bb_pop16(c));
    /* 42A1  10 E0        djnz 4283 */
    c->pc = 0x42A1u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L4283;
    /* 42A3  C3 0F 48     jp 480F */
    c->pc = 0x42A3u;
    goto L480F;
L42A6:
    /* 42A6  C1           pop bc */
    c->pc = 0x42A6u;
    bb_set_bc(c, bb_pop16(c));
    /* 42A7  DD CB 0B C6  set 0,(ix+0B) */
    c->pc = 0x42A7u;
    WR8(bb_index16(c->ix, 11), (uint8_t)(RD8(bb_index16(c->ix, 11)) | (uint8_t)(1u << 0)));
    /* 42AB  C9           ret */
    c->pc = 0x42ABu;
    c->pc = bb_pop16(c);
    return;
L42AC:
    /* 42AC  C1           pop bc */
    c->pc = 0x42ACu;
    bb_set_bc(c, bb_pop16(c));
    /* 42AD  C9           ret */
    c->pc = 0x42ADu;
    c->pc = bb_pop16(c);
    return;
L42AE:
    /* 42AE  CD A0 43     call 43A0 */
    c->pc = 0x42AEu;
    bb_push16(c, 0x42B1u);
    bb_call(c, 0x43A0u);
    /* 42B1  DD 36 23 04  ld (ix+23),04 */
    c->pc = 0x42B1u;
    WR8(bb_index16(c->ix, 35), 0x04u);
    /* 42B5  3E 08        ld a,08 */
    c->pc = 0x42B5u;
    c->a = 0x08u;
    /* 42B7  CD FE 44     call 44FE */
    c->pc = 0x42B7u;
    bb_push16(c, 0x42BAu);
    bb_call(c, 0x44FEu);
    /* 42BA  DD 7E 20     ld a,(ix+20) */
    c->pc = 0x42BAu;
    c->a = RD8(bb_index16(c->ix, 32));
    /* 42BD  B7           or a,a */
    c->pc = 0x42BDu;
    c->a = bb_or8(c, c->a, c->a);
    /* 42BE  C8           ret z */
    c->pc = 0x42BEu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 42BF  47           ld b,a */
    c->pc = 0x42BFu;
    c->b = c->a;
L42C0:
    /* 42C0  C5           push bc */
    c->pc = 0x42C0u;
    bb_push16(c, bb_get_bc(c));
    /* 42C1  CD 37 15     call 1537 */
    c->pc = 0x42C1u;
    bb_push16(c, 0x42C4u);
    bb_call(c, 0x1537u);
    /* 42C4  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x42C4u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 42C7  D6 08        sub a,08 */
    c->pc = 0x42C7u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 42C9  67           ld h,a */
    c->pc = 0x42C9u;
    c->h = c->a;
    /* 42CA  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x42CAu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 42CD  CD 4C 17     call 174C */
    c->pc = 0x42CDu;
    bb_push16(c, 0x42D0u);
    bb_call(c, 0x174Cu);
    /* 42D0  28 DA        jr z,42AC */
    c->pc = 0x42D0u;
    if ((c->f & BB_F_Z)) goto L42AC;
    /* 42D2  CD 76 16     call 1676 */
    c->pc = 0x42D2u;
    bb_push16(c, 0x42D5u);
    bb_call(c, 0x1676u);
    /* 42D5  20 CF        jr nz,42A6 */
    c->pc = 0x42D5u;
    if (!(c->f & BB_F_Z)) goto L42A6;
    /* 42D7  CD 29 15     call 1529 */
    c->pc = 0x42D7u;
    bb_push16(c, 0x42DAu);
    bb_call(c, 0x1529u);
    /* 42DA  23           inc hl */
    c->pc = 0x42DAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 42DB  23           inc hl */
    c->pc = 0x42DBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 42DC  35           dec (hl) */
    c->pc = 0x42DCu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 42DD  C1           pop bc */
    c->pc = 0x42DDu;
    bb_set_bc(c, bb_pop16(c));
    /* 42DE  10 E0        djnz 42C0 */
    c->pc = 0x42DEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L42C0;
    /* 42E0  C3 0F 48     jp 480F */
    c->pc = 0x42E0u;
    goto L480F;
L42E3:
    /* 42E3  CD E3 0A     call 0AE3 */
    c->pc = 0x42E3u;
    bb_push16(c, 0x42E6u);
    bb_call(c, 0x0AE3u);
    /* 42E6  DD 36 23 03  ld (ix+23),03 */
    c->pc = 0x42E6u;
    WR8(bb_index16(c->ix, 35), 0x03u);
    /* 42EA  3E 18        ld a,18 */
    c->pc = 0x42EAu;
    c->a = 0x18u;
    /* 42EC  CD FE 44     call 44FE */
    c->pc = 0x42ECu;
    bb_push16(c, 0x42EFu);
    bb_call(c, 0x44FEu);
    /* 42EF  DD 7E 20     ld a,(ix+20) */
    c->pc = 0x42EFu;
    c->a = RD8(bb_index16(c->ix, 32));
    /* 42F2  B7           or a,a */
    c->pc = 0x42F2u;
    c->a = bb_or8(c, c->a, c->a);
    /* 42F3  C8           ret z */
    c->pc = 0x42F3u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 42F4  47           ld b,a */
    c->pc = 0x42F4u;
    c->b = c->a;
L42F5:
    /* 42F5  C5           push bc */
    c->pc = 0x42F5u;
    bb_push16(c, bb_get_bc(c));
    /* 42F6  CD 37 15     call 1537 */
    c->pc = 0x42F6u;
    bb_push16(c, 0x42F9u);
    bb_call(c, 0x1537u);
    /* 42F9  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x42F9u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 42FC  FE 20        cp a,20 */
    c->pc = 0x42FCu;
    bb_cp8(c, c->a, 0x20u);
    /* 42FE  38 13        jr c,4313 */
    c->pc = 0x42FEu;
    if ((c->f & BB_F_C)) goto L4313;
    /* 4300  FE E0        cp a,E0 */
    c->pc = 0x4300u;
    bb_cp8(c, c->a, 0xE0u);
    /* 4302  D2 13 43     jp nc,4313 */
    c->pc = 0x4302u;
    if (!(c->f & BB_F_C)) goto L4313;
    /* 4305  E6 07        and a,07 */
    c->pc = 0x4305u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 4307  20 0A        jr nz,4313 */
    c->pc = 0x4307u;
    if (!(c->f & BB_F_Z)) goto L4313;
    /* 4309  CD 9F 16     call 169F */
    c->pc = 0x4309u;
    bb_push16(c, 0x430Cu);
    bb_call(c, 0x169Fu);
    /* 430C  28 05        jr z,4313 */
    c->pc = 0x430Cu;
    if ((c->f & BB_F_Z)) goto L4313;
    /* 430E  CD 76 16     call 1676 */
    c->pc = 0x430Eu;
    bb_push16(c, 0x4311u);
    bb_call(c, 0x1676u);
    /* 4311  28 13        jr z,4326 */
    c->pc = 0x4311u;
    if ((c->f & BB_F_Z)) goto L4326;
L4313:
    /* 4313  CD 29 15     call 1529 */
    c->pc = 0x4313u;
    bb_push16(c, 0x4316u);
    bb_call(c, 0x1529u);
    /* 4316  35           dec (hl) */
    c->pc = 0x4316u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 4317  20 04        jr nz,431D */
    c->pc = 0x4317u;
    if (!(c->f & BB_F_Z)) goto L431D;
    /* 4319  21 E7 E5     ld hl,E5E7 */
    c->pc = 0x4319u;
    bb_set_hl(c, 0xE5E7u);
    /* 431C  34           inc (hl) */
    c->pc = 0x431Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L431D:
    /* 431D  C1           pop bc */
    c->pc = 0x431Du;
    bb_set_bc(c, bb_pop16(c));
    /* 431E  10 D5        djnz 42F5 */
    c->pc = 0x431Eu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L42F5;
    /* 4320  CD 34 43     call 4334 */
    c->pc = 0x4320u;
    bb_push16(c, 0x4323u);
    bb_call(c, 0x4334u);
    /* 4323  C3 A0 43     jp 43A0 */
    c->pc = 0x4323u;
    goto L43A0;
L4326:
    /* 4326  C1           pop bc */
    c->pc = 0x4326u;
    bb_set_bc(c, bb_pop16(c));
    /* 4327  DD 36 0B 00  ld (ix+0B),00 */
    c->pc = 0x4327u;
    WR8(bb_index16(c->ix, 11), 0x00u);
    /* 432B  DD 7E 0C     ld a,(ix+0C) */
    c->pc = 0x432Bu;
    c->a = RD8(bb_index16(c->ix, 12));
    /* 432E  E6 02        and a,02 */
    c->pc = 0x432Eu;
    c->a = bb_and8(c, c->a, 0x02u);
    /* 4330  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x4330u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 4333  C9           ret */
    c->pc = 0x4333u;
    c->pc = bb_pop16(c);
    return;
L43A0:
    /* 43A0  CD B5 43     call 43B5 */
    c->pc = 0x43A0u;
    bb_push16(c, 0x43A3u);
    bb_call(c, 0x43B5u);
    /* 43A3  CB 47        bit 0,a */
    c->pc = 0x43A3u;
    bb_bit(c, 0u, c->a, c->a);
    /* 43A5  28 08        jr z,43AF */
    c->pc = 0x43A5u;
    if ((c->f & BB_F_Z)) goto L43AF;
    /* 43A7  CB 4F        bit 1,a */
    c->pc = 0x43A7u;
    bb_bit(c, 1u, c->a, c->a);
    /* 43A9  C0           ret nz */
    c->pc = 0x43A9u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 43AA  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x43AAu;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 43AE  C9           ret */
    c->pc = 0x43AEu;
    c->pc = bb_pop16(c);
    return;
L43AF:
    /* 43AF  DD 36 08 00  ld (ix+08),00 */
    c->pc = 0x43AFu;
    WR8(bb_index16(c->ix, 8), 0x00u);
    /* 43B3  C9           ret */
    c->pc = 0x43B3u;
    c->pc = bb_pop16(c);
    return;
L44FE:
    /* 44FE  DD CB 0A 56  bit 2,(ix+0A) */
    c->pc = 0x44FEu;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 10)), (uint8_t)(bb_index16(c->ix, 10) >> 8));
    /* 4502  C0           ret nz */
    c->pc = 0x4502u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4503  DD BE 12     cp a,(ix+12) */
    c->pc = 0x4503u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 18)));
    /* 4506  C8           ret z */
    c->pc = 0x4506u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4507  DD 77 12     ld (ix+12),a */
    c->pc = 0x4507u;
    WR8(bb_index16(c->ix, 18), c->a);
    /* 450A  C3 56 15     jp 1556 */
    c->pc = 0x450Au;
    bb_call(c, 0x1556u);
    return;
L480F:
    /* 480F  21 E5 E5     ld hl,E5E5 */
    c->pc = 0x480Fu;
    bb_set_hl(c, 0xE5E5u);
    /* 4812  7E           ld a,(hl) */
    c->pc = 0x4812u;
    c->a = RD8(bb_get_hl(c));
    /* 4813  DD 86 20     add a,(ix+20) */
    c->pc = 0x4813u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 32)), 0u);
    /* 4816  77           ld (hl),a */
    c->pc = 0x4816u;
    WR8(bb_get_hl(c), c->a);
    /* 4817  30 02        jr nc,481B */
    c->pc = 0x4817u;
    if (!(c->f & BB_F_C)) goto L481B;
    /* 4819  23           inc hl */
    c->pc = 0x4819u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 481A  34           inc (hl) */
    c->pc = 0x481Au;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L481B:
    /* 481B  DD CB 2D 46  bit 0,(ix+2D) */
    c->pc = 0x481Bu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 45)), (uint8_t)(bb_index16(c->ix, 45) >> 8));
    /* 481F  C8           ret z */
    c->pc = 0x481Fu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4820  11 01 00     ld de,0001 */
    c->pc = 0x4820u;
    bb_set_de(c, 0x0001u);
    /* 4823  C3 EC 41     jp 41EC */
    c->pc = 0x4823u;
    bb_call(c, 0x41ECu);
    return;
}


void m_sub_4247(bb_cpu *c)
{
    /* 4247  DD CB 1B 46  bit 0,(ix+1B) */
    c->pc = 0x4247u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 27)), (uint8_t)(bb_index16(c->ix, 27) >> 8));
    /* 424B  C0           ret nz */
    c->pc = 0x424Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void m_sub_4334(bb_cpu *c)
{
    /* 4334  DD 34 18     inc (ix+18) */
    c->pc = 0x4334u;
    WR8(bb_index16(c->ix, 24), bb_inc8(c, RD8(bb_index16(c->ix, 24))));
    /* 4337  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x4337u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 433A  FE 03        cp a,03 */
    c->pc = 0x433Au;
    bb_cp8(c, c->a, 0x03u);
    /* 433C  D8           ret c */
    c->pc = 0x433Cu;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 433D  DD 36 18 00  ld (ix+18),00 */
    c->pc = 0x433Du;
    WR8(bb_index16(c->ix, 24), 0x00u);
    /* 4341  CD 37 15     call 1537 */
    c->pc = 0x4341u;
    bb_push16(c, 0x4344u);
    bb_call(c, 0x1537u);
    /* 4344  CD B5 43     call 43B5 */
    c->pc = 0x4344u;
    bb_push16(c, 0x4347u);
    bb_call(c, 0x43B5u);
    /* 4347  CB 47        bit 0,a */
    c->pc = 0x4347u;
    bb_bit(c, 0u, c->a, c->a);
    /* 4349  28 2C        jr z,4377 */
    c->pc = 0x4349u;
    if ((c->f & BB_F_Z)) goto L4377;
    /* 434B  CB 4F        bit 1,a */
    c->pc = 0x434Bu;
    bb_bit(c, 1u, c->a, c->a);
    /* 434D  C0           ret nz */
    c->pc = 0x434Du;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 434E  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x434Eu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4351  FE E0        cp a,E0 */
    c->pc = 0x4351u;
    bb_cp8(c, c->a, 0xE0u);
    /* 4353  38 08        jr c,435D */
    c->pc = 0x4353u;
    if ((c->f & BB_F_C)) goto L435D;
    /* 4355  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4355u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4358  FE E7        cp a,E7 */
    c->pc = 0x4358u;
    bb_cp8(c, c->a, 0xE7u);
    /* 435A  D0           ret nc */
    c->pc = 0x435Au;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 435B  18 13        jr 4370 */
    c->pc = 0x435Bu;
    goto L4370;
L435D:
    /* 435D  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x435Du;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4360  C6 08        add a,08 */
    c->pc = 0x4360u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 4362  67           ld h,a */
    c->pc = 0x4362u;
    c->h = c->a;
    /* 4363  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4363u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4366  D6 08        sub a,08 */
    c->pc = 0x4366u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 4368  CD 4C 17     call 174C */
    c->pc = 0x4368u;
    bb_push16(c, 0x436Bu);
    bb_call(c, 0x174Cu);
    /* 436B  C8           ret z */
    c->pc = 0x436Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 436C  CD E9 15     call 15E9 */
    c->pc = 0x436Cu;
    bb_push16(c, 0x436Fu);
    bb_call(c, 0x15E9u);
    /* 436F  C8           ret z */
    c->pc = 0x436Fu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L4370:
    /* 4370  CD 29 15     call 1529 */
    c->pc = 0x4370u;
    bb_push16(c, 0x4373u);
    bb_call(c, 0x1529u);
    /* 4373  23           inc hl */
    c->pc = 0x4373u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4374  23           inc hl */
    c->pc = 0x4374u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4375  34           inc (hl) */
    c->pc = 0x4375u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 4376  C9           ret */
    c->pc = 0x4376u;
    c->pc = bb_pop16(c);
    return;
L4377:
    /* 4377  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4377u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 437A  FE E0        cp a,E0 */
    c->pc = 0x437Au;
    bb_cp8(c, c->a, 0xE0u);
    /* 437C  38 08        jr c,4386 */
    c->pc = 0x437Cu;
    if ((c->f & BB_F_C)) goto L4386;
    /* 437E  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x437Eu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4381  FE 18        cp a,18 */
    c->pc = 0x4381u;
    bb_cp8(c, c->a, 0x18u);
    /* 4383  D8           ret c */
    c->pc = 0x4383u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4384  18 13        jr 4399 */
    c->pc = 0x4384u;
    goto L4399;
L4386:
    /* 4386  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4386u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4389  D6 08        sub a,08 */
    c->pc = 0x4389u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 438B  67           ld h,a */
    c->pc = 0x438Bu;
    c->h = c->a;
    /* 438C  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x438Cu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 438F  D6 08        sub a,08 */
    c->pc = 0x438Fu;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 4391  CD 4C 17     call 174C */
    c->pc = 0x4391u;
    bb_push16(c, 0x4394u);
    bb_call(c, 0x174Cu);
    /* 4394  C8           ret z */
    c->pc = 0x4394u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4395  CD 04 16     call 1604 */
    c->pc = 0x4395u;
    bb_push16(c, 0x4398u);
    bb_call(c, 0x1604u);
    /* 4398  C8           ret z */
    c->pc = 0x4398u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L4399:
    /* 4399  CD 29 15     call 1529 */
    c->pc = 0x4399u;
    bb_push16(c, 0x439Cu);
    bb_call(c, 0x1529u);
    /* 439C  23           inc hl */
    c->pc = 0x439Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 439D  23           inc hl */
    c->pc = 0x439Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 439E  35           dec (hl) */
    c->pc = 0x439Eu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 439F  C9           ret */
    c->pc = 0x439Fu;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x43A0
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_43A0(bb_cpu *c)
{
    c->pc = 0x43A0u;
    bb_unsupported(c, 0x43A0u, "no instruction recovered");
    return;
}


void m_sub_43B5(bb_cpu *c)
{
    /* 43B5  3A 3F E3     ld a,(E33F) */
    c->pc = 0x43B5u;
    c->a = RD8(0xE33Fu);
    /* 43B8  DD CB 09 46  bit 0,(ix+09) */
    c->pc = 0x43B8u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* 43BC  C8           ret z */
    c->pc = 0x43BCu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 43BD  3A 40 E3     ld a,(E340) */
    c->pc = 0x43BDu;
    c->a = RD8(0xE340u);
    /* 43C0  C9           ret */
    c->pc = 0x43C0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_43C1(bb_cpu *c)
{
    /* 43C1  CD 0B 42     call 420B */
    c->pc = 0x43C1u;
    bb_push16(c, 0x43C4u);
    bb_call(c, 0x420Bu);
    /* 43C4  CD 37 15     call 1537 */
    c->pc = 0x43C4u;
    bb_push16(c, 0x43C7u);
    bb_call(c, 0x1537u);
    /* 43C7  DD 7E 05     ld a,(ix+05) */
    c->pc = 0x43C7u;
    c->a = RD8(bb_index16(c->ix, 5));
    /* 43CA  FE 1E        cp a,1E */
    c->pc = 0x43CAu;
    bb_cp8(c, c->a, 0x1Eu);
    /* 43CC  30 15        jr nc,43E3 */
    c->pc = 0x43CCu;
    if (!(c->f & BB_F_C)) goto L43E3;
    /* 43CE  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x43CEu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 43D1  E6 07        and a,07 */
    c->pc = 0x43D1u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 43D3  20 05        jr nz,43DA */
    c->pc = 0x43D3u;
    if (!(c->f & BB_F_Z)) goto L43DA;
    /* 43D5  CD 6B 16     call 166B */
    c->pc = 0x43D5u;
    bb_push16(c, 0x43D8u);
    bb_call(c, 0x166Bu);
    /* 43D8  28 09        jr z,43E3 */
    c->pc = 0x43D8u;
    if ((c->f & BB_F_Z)) goto L43E3;
L43DA:
    /* 43DA  CD 29 15     call 1529 */
    c->pc = 0x43DAu;
    bb_push16(c, 0x43DDu);
    bb_call(c, 0x1529u);
    /* 43DD  35           dec (hl) */
    c->pc = 0x43DDu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 43DE  23           inc hl */
    c->pc = 0x43DEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 43DF  23           inc hl */
    c->pc = 0x43DFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 43E0  23           inc hl */
    c->pc = 0x43E0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 43E1  23           inc hl */
    c->pc = 0x43E1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 43E2  35           dec (hl) */
    c->pc = 0x43E2u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L43E3:
    /* 43E3  DD 7E 05     ld a,(ix+05) */
    c->pc = 0x43E3u;
    c->a = RD8(bb_index16(c->ix, 5));
    /* 43E6  4F           ld c,a */
    c->pc = 0x43E6u;
    c->c = c->a;
    /* 43E7  87           add a,a */
    c->pc = 0x43E7u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 43E8  81           add a,c */
    c->pc = 0x43E8u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 43E9  21 50 44     ld hl,4450 */
    c->pc = 0x43E9u;
    bb_set_hl(c, 0x4450u);
    /* 43EC  DD CB 19 46  bit 0,(ix+19) */
    c->pc = 0x43ECu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 25)), (uint8_t)(bb_index16(c->ix, 25) >> 8));
    /* 43F0  28 03        jr z,43F5 */
    c->pc = 0x43F0u;
    if ((c->f & BB_F_Z)) goto L43F5;
    /* 43F2  21 CB 44     ld hl,44CB */
    c->pc = 0x43F2u;
    bb_set_hl(c, 0x44CBu);
L43F5:
    /* 43F5  CD 89 0D     call 0D89 */
    c->pc = 0x43F5u;
    bb_push16(c, 0x43F8u);
    bb_call(c, 0x0D89u);
    /* 43F8  7E           ld a,(hl) */
    c->pc = 0x43F8u;
    c->a = RD8(bb_get_hl(c));
    /* 43F9  DD 34 06     inc (ix+06) */
    c->pc = 0x43F9u;
    WR8(bb_index16(c->ix, 6), bb_inc8(c, RD8(bb_index16(c->ix, 6))));
    /* 43FC  DD BE 06     cp a,(ix+06) */
    c->pc = 0x43FCu;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 6)));
    /* 43FF  20 19        jr nz,441A */
    c->pc = 0x43FFu;
    if (!(c->f & BB_F_Z)) goto L441A;
    /* 4401  DD 36 06 00  ld (ix+06),00 */
    c->pc = 0x4401u;
    WR8(bb_index16(c->ix, 6), 0x00u);
    /* 4405  DD 34 05     inc (ix+05) */
    c->pc = 0x4405u;
    WR8(bb_index16(c->ix, 5), bb_inc8(c, RD8(bb_index16(c->ix, 5))));
    /* 4408  DD 7E 05     ld a,(ix+05) */
    c->pc = 0x4408u;
    c->a = RD8(bb_index16(c->ix, 5));
    /* 440B  1E 29        ld e,29 */
    c->pc = 0x440Bu;
    c->e = 0x29u;
    /* 440D  DD CB 19 46  bit 0,(ix+19) */
    c->pc = 0x440Du;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 25)), (uint8_t)(bb_index16(c->ix, 25) >> 8));
    /* 4411  28 02        jr z,4415 */
    c->pc = 0x4411u;
    if ((c->f & BB_F_Z)) goto L4415;
    /* 4413  1E 11        ld e,11 */
    c->pc = 0x4413u;
    c->e = 0x11u;
L4415:
    /* 4415  BB           cp a,e */
    c->pc = 0x4415u;
    bb_cp8(c, c->a, c->e);
    /* 4416  20 02        jr nz,441A */
    c->pc = 0x4416u;
    if (!(c->f & BB_F_Z)) goto L441A;
    /* 4418  37           scf */
    c->pc = 0x4418u;
    bb_scf(c);
    /* 4419  C9           ret */
    c->pc = 0x4419u;
    c->pc = bb_pop16(c);
    return;
L441A:
    /* 441A  23           inc hl */
    c->pc = 0x441Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 441B  46           ld b,(hl) */
    c->pc = 0x441Bu;
    c->b = RD8(bb_get_hl(c));
    /* 441C  DD 4E 1A     ld c,(ix+1A) */
    c->pc = 0x441Cu;
    c->c = RD8(bb_index16(c->ix, 26));
    /* 441F  DD CB 19 46  bit 0,(ix+19) */
    c->pc = 0x441Fu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 25)), (uint8_t)(bb_index16(c->ix, 25) >> 8));
    /* 4423  28 02        jr z,4427 */
    c->pc = 0x4423u;
    if ((c->f & BB_F_Z)) goto L4427;
    /* 4425  CB C1        set 0,c */
    c->pc = 0x4425u;
    c->c = (uint8_t)(c->c | (uint8_t)(1u << 0));
L4427:
    /* 4427  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x4427u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 442A  23           inc hl */
    c->pc = 0x442Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 442B  E5           push hl */
    c->pc = 0x442Bu;
    bb_push16(c, bb_get_hl(c));
    /* 442C  C5           push bc */
    c->pc = 0x442Cu;
    bb_push16(c, bb_get_bc(c));
    /* 442D  F5           push af */
    c->pc = 0x442Du;
    bb_push16(c, bb_get_af(c));
    /* 442E  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x442Eu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 4432  20 0E        jr nz,4442 */
    c->pc = 0x4432u;
    if (!(c->f & BB_F_Z)) goto L4442;
    /* 4434  CD 7D 14     call 147D */
    c->pc = 0x4434u;
    bb_push16(c, 0x4437u);
    bb_call(c, 0x147Du);
    /* 4437  F1           pop af */
    c->pc = 0x4437u;
    bb_set_af(c, bb_pop16(c));
    /* 4438  C1           pop bc */
    c->pc = 0x4438u;
    bb_set_bc(c, bb_pop16(c));
    /* 4439  E1           pop hl */
    c->pc = 0x4439u;
    bb_set_hl(c, bb_pop16(c));
    /* 443A  46           ld b,(hl) */
    c->pc = 0x443Au;
    c->b = RD8(bb_get_hl(c));
    /* 443B  F6 20        or a,20 */
    c->pc = 0x443Bu;
    c->a = bb_or8(c, c->a, 0x20u);
    /* 443D  CD 7D 14     call 147D */
    c->pc = 0x443Du;
    bb_push16(c, 0x4440u);
    bb_call(c, 0x147Du);
    /* 4440  AF           xor a,a */
    c->pc = 0x4440u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 4441  C9           ret */
    c->pc = 0x4441u;
    c->pc = bb_pop16(c);
    return;
L4442:
    /* 4442  CD 9C 14     call 149C */
    c->pc = 0x4442u;
    bb_push16(c, 0x4445u);
    bb_call(c, 0x149Cu);
    /* 4445  F1           pop af */
    c->pc = 0x4445u;
    bb_set_af(c, bb_pop16(c));
    /* 4446  C1           pop bc */
    c->pc = 0x4446u;
    bb_set_bc(c, bb_pop16(c));
    /* 4447  E1           pop hl */
    c->pc = 0x4447u;
    bb_set_hl(c, bb_pop16(c));
    /* 4448  46           ld b,(hl) */
    c->pc = 0x4448u;
    c->b = RD8(bb_get_hl(c));
    /* 4449  F6 20        or a,20 */
    c->pc = 0x4449u;
    c->a = bb_or8(c, c->a, 0x20u);
    /* 444B  CD 9C 14     call 149C */
    c->pc = 0x444Bu;
    bb_push16(c, 0x444Eu);
    bb_call(c, 0x149Cu);
    /* 444E  AF           xor a,a */
    c->pc = 0x444Eu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 444F  C9           ret */
    c->pc = 0x444Fu;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x44FE
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_44FE(bb_cpu *c)
{
    c->pc = 0x44FEu;
    bb_unsupported(c, 0x44FEu, "no instruction recovered");
    return;
}


void m_sub_450D(bb_cpu *c)
{
    /* 450D  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x450Du;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 4510  FE FF        cp a,FF */
    c->pc = 0x4510u;
    bb_cp8(c, c->a, 0xFFu);
    /* 4512  C8           ret z */
    c->pc = 0x4512u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4513  21 84 45     ld hl,4584 */
    c->pc = 0x4513u;
    bb_set_hl(c, 0x4584u);
    /* 4516  CD 89 0D     call 0D89 */
    c->pc = 0x4516u;
    bb_push16(c, 0x4519u);
    bb_call(c, 0x0D89u);
    /* 4519  5E           ld e,(hl) */
    c->pc = 0x4519u;
    c->e = RD8(bb_get_hl(c));
    /* 451A  23           inc hl */
    c->pc = 0x451Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 451B  E5           push hl */
    c->pc = 0x451Bu;
    bb_push16(c, bb_get_hl(c));
    /* 451C  DD 7E 2C     ld a,(ix+2C) */
    c->pc = 0x451Cu;
    c->a = RD8(bb_index16(c->ix, 44));
    /* 451F  CD 89 0D     call 0D89 */
    c->pc = 0x451Fu;
    bb_push16(c, 0x4522u);
    bb_call(c, 0x0D89u);
    /* 4522  56           ld d,(hl) */
    c->pc = 0x4522u;
    c->d = RD8(bb_get_hl(c));
    /* 4523  E1           pop hl */
    c->pc = 0x4523u;
    bb_set_hl(c, bb_pop16(c));
    /* 4524  23           inc hl */
    c->pc = 0x4524u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4525  23           inc hl */
    c->pc = 0x4525u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4526  23           inc hl */
    c->pc = 0x4526u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4527  23           inc hl */
    c->pc = 0x4527u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4528  DD 34 06     inc (ix+06) */
    c->pc = 0x4528u;
    WR8(bb_index16(c->ix, 6), bb_inc8(c, RD8(bb_index16(c->ix, 6))));
    /* 452B  DD 7E 06     ld a,(ix+06) */
    c->pc = 0x452Bu;
    c->a = RD8(bb_index16(c->ix, 6));
    /* 452E  BA           cp a,d */
    c->pc = 0x452Eu;
    bb_cp8(c, c->a, c->d);
    /* 452F  DA 45 45     jp c,4545 */
    c->pc = 0x452Fu;
    if ((c->f & BB_F_C)) goto L4545;
    /* 4532  DD 36 06 00  ld (ix+06),00 */
    c->pc = 0x4532u;
    WR8(bb_index16(c->ix, 6), 0x00u);
    /* 4536  DD 34 05     inc (ix+05) */
    c->pc = 0x4536u;
    WR8(bb_index16(c->ix, 5), bb_inc8(c, RD8(bb_index16(c->ix, 5))));
    /* 4539  DD 7E 05     ld a,(ix+05) */
    c->pc = 0x4539u;
    c->a = RD8(bb_index16(c->ix, 5));
    /* 453C  BB           cp a,e */
    c->pc = 0x453Cu;
    bb_cp8(c, c->a, c->e);
    /* 453D  20 09        jr nz,4548 */
    c->pc = 0x453Du;
    if (!(c->f & BB_F_Z)) goto L4548;
    /* 453F  AF           xor a,a */
    c->pc = 0x453Fu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 4540  DD 77 05     ld (ix+05),a */
    c->pc = 0x4540u;
    WR8(bb_index16(c->ix, 5), c->a);
    /* 4543  18 04        jr 4549 */
    c->pc = 0x4543u;
    goto L4549;
L4545:
    /* 4545  DD 7E 05     ld a,(ix+05) */
    c->pc = 0x4545u;
    c->a = RD8(bb_index16(c->ix, 5));
L4548:
    /* 4548  37           scf */
    c->pc = 0x4548u;
    bb_scf(c);
L4549:
    /* 4549  5E           ld e,(hl) */
    c->pc = 0x4549u;
    c->e = RD8(bb_get_hl(c));
    /* 454A  23           inc hl */
    c->pc = 0x454Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 454B  56           ld d,(hl) */
    c->pc = 0x454Bu;
    c->d = RD8(bb_get_hl(c));
    /* 454C  23           inc hl */
    c->pc = 0x454Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 454D  38 09        jr c,4558 */
    c->pc = 0x454Du;
    if ((c->f & BB_F_C)) goto L4558;
    /* 454F  CB 46        bit 0,(hl) */
    c->pc = 0x454Fu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 4551  28 05        jr z,4558 */
    c->pc = 0x4551u;
    if ((c->f & BB_F_Z)) goto L4558;
    /* 4553  DD 36 12 FF  ld (ix+12),FF */
    c->pc = 0x4553u;
    WR8(bb_index16(c->ix, 18), 0xFFu);
    /* 4557  C9           ret */
    c->pc = 0x4557u;
    c->pc = bb_pop16(c);
    return;
L4558:
    /* 4558  CB 4E        bit 1,(hl) */
    c->pc = 0x4558u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 455A  20 07        jr nz,4563 */
    c->pc = 0x455Au;
    if (!(c->f & BB_F_Z)) goto L4563;
    /* 455C  87           add a,a */
    c->pc = 0x455Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 455D  87           add a,a */
    c->pc = 0x455Du;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 455E  47           ld b,a */
    c->pc = 0x455Eu;
    c->b = c->a;
    /* 455F  1A           ld a,(de) */
    c->pc = 0x455Fu;
    c->a = RD8(bb_get_de(c));
    /* 4560  80           add a,b */
    c->pc = 0x4560u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 4561  18 04        jr 4567 */
    c->pc = 0x4561u;
    goto L4567;
L4563:
    /* 4563  CD 84 0D     call 0D84 */
    c->pc = 0x4563u;
    bb_push16(c, 0x4566u);
    bb_call(c, 0x0D84u);
    /* 4566  1A           ld a,(de) */
    c->pc = 0x4566u;
    c->a = RD8(bb_get_de(c));
L4567:
    /* 4567  47           ld b,a */
    c->pc = 0x4567u;
    c->b = c->a;
    /* 4568  DD 4E 1A     ld c,(ix+1A) */
    c->pc = 0x4568u;
    c->c = RD8(bb_index16(c->ix, 26));
    /* 456B  DD 7E 25     ld a,(ix+25) */
    c->pc = 0x456Bu;
    c->a = RD8(bb_index16(c->ix, 37));
    /* 456E  B7           or a,a */
    c->pc = 0x456Eu;
    c->a = bb_or8(c, c->a, c->a);
    /* 456F  28 06        jr z,4577 */
    c->pc = 0x456Fu;
    if ((c->f & BB_F_Z)) goto L4577;
    /* 4571  CB 47        bit 0,a */
    c->pc = 0x4571u;
    bb_bit(c, 0u, c->a, c->a);
    /* 4573  28 02        jr z,4577 */
    c->pc = 0x4573u;
    if ((c->f & BB_F_Z)) goto L4577;
    /* 4575  06 00        ld b,00 */
    c->pc = 0x4575u;
    c->b = 0x00u;
L4577:
    /* 4577  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x4577u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 457A  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x457Au;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 457E  CA 7D 14     jp z,147D */
    c->pc = 0x457Eu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x147Du);
        return;
    }
    /* 4581  C3 9C 14     jp 149C */
    c->pc = 0x4581u;
    bb_call(c, 0x149Cu);
    return;
}

