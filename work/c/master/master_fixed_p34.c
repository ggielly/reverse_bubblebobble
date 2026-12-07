/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  34
 * FUNCTIONS: 9 (direct 8, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_759F(bb_cpu *c)
{
    /* 759F  3A 72 EB     ld a,(EB72) */
    c->pc = 0x759Fu;
    c->a = RD8(0xEB72u);
    /* 75A2  A7           and a,a */
    c->pc = 0x75A2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 75A3  C8           ret z */
    c->pc = 0x75A3u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 75A4  CD 82 77     call 7782 */
    c->pc = 0x75A4u;
    bb_push16(c, 0x75A7u);
    bb_call(c, 0x7782u);
    /* 75A7  21 97 EB     ld hl,EB97 */
    c->pc = 0x75A7u;
    bb_set_hl(c, 0xEB97u);
    /* 75AA  35           dec (hl) */
    c->pc = 0x75AAu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 75AB  DD 21 73 EB  ld ix,EB73 */
    c->pc = 0x75ABu;
    c->ix = 0xEB73u;
    /* 75AF  11 60 78     ld de,7860 */
    c->pc = 0x75AFu;
    bb_set_de(c, 0x7860u);
    /* 75B2  AF           xor a,a */
    c->pc = 0x75B2u;
    c->a = bb_xor8(c, c->a, c->a);
L75B3:
    /* 75B3  F5           push af */
    c->pc = 0x75B3u;
    bb_push16(c, bb_get_af(c));
    /* 75B4  D5           push de */
    c->pc = 0x75B4u;
    bb_push16(c, bb_get_de(c));
    /* 75B5  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x75B5u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 75B9  28 11        jr z,75CC */
    c->pc = 0x75B9u;
    if ((c->f & BB_F_Z)) goto L75CC;
    /* 75BB  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x75BBu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 75BF  20 0B        jr nz,75CC */
    c->pc = 0x75BFu;
    if (!(c->f & BB_F_Z)) goto L75CC;
    /* 75C1  3A 97 EB     ld a,(EB97) */
    c->pc = 0x75C1u;
    c->a = RD8(0xEB97u);
    /* 75C4  B7           or a,a */
    c->pc = 0x75C4u;
    c->a = bb_or8(c, c->a, c->a);
    /* 75C5  C2 5A 77     jp nz,775A */
    c->pc = 0x75C5u;
    if (!(c->f & BB_F_Z)) goto L775A;
    /* 75C8  DD CB 00 E6  set 4,(ix+00) */
    c->pc = 0x75C8u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 4)));
L75CC:
    /* 75CC  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x75CCu;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 75D0  C2 67 77     jp nz,7767 */
    c->pc = 0x75D0u;
    if (!(c->f & BB_F_Z)) goto L7767;
    /* 75D3  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x75D3u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 75D7  C2 A8 76     jp nz,76A8 */
    c->pc = 0x75D7u;
    if (!(c->f & BB_F_Z)) goto L76A8;
    /* 75DA  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x75DAu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 75DE  C2 73 76     jp nz,7673 */
    c->pc = 0x75DEu;
    if (!(c->f & BB_F_Z)) goto L7673;
    /* 75E1  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x75E1u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 75E5  20 26        jr nz,760D */
    c->pc = 0x75E5u;
    if (!(c->f & BB_F_Z)) goto L760D;
    /* 75E7  06 04        ld b,04 */
    c->pc = 0x75E7u;
    c->b = 0x04u;
    /* 75E9  DD 6E 01     ld l,(ix+01) */
    c->pc = 0x75E9u;
    c->l = RD8(bb_index16(c->ix, 1));
    /* 75EC  DD 66 02     ld h,(ix+02) */
    c->pc = 0x75ECu;
    c->h = RD8(bb_index16(c->ix, 2));
L75EF:
    /* 75EF  78           ld a,b */
    c->pc = 0x75EFu;
    c->a = c->b;
    /* 75F0  FE 03        cp a,03 */
    c->pc = 0x75F0u;
    bb_cp8(c, c->a, 0x03u);
    /* 75F2  36 78        ld (hl),78 */
    c->pc = 0x75F2u;
    WR8(bb_get_hl(c), 0x78u);
    /* 75F4  30 02        jr nc,75F8 */
    c->pc = 0x75F4u;
    if (!(c->f & BB_F_C)) goto L75F8;
    /* 75F6  36 68        ld (hl),68 */
    c->pc = 0x75F6u;
    WR8(bb_get_hl(c), 0x68u);
L75F8:
    /* 75F8  23           inc hl */
    c->pc = 0x75F8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 75F9  23           inc hl */
    c->pc = 0x75F9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 75FA  1A           ld a,(de) */
    c->pc = 0x75FAu;
    c->a = RD8(bb_get_de(c));
    /* 75FB  CB 40        bit 0,b */
    c->pc = 0x75FBu;
    bb_bit(c, 0u, c->b, c->b);
    /* 75FD  28 02        jr z,7601 */
    c->pc = 0x75FDu;
    if ((c->f & BB_F_Z)) goto L7601;
    /* 75FF  C6 10        add a,10 */
    c->pc = 0x75FFu;
    c->a = bb_add8(c, c->a, 0x10u, 0u);
L7601:
    /* 7601  77           ld (hl),a */
    c->pc = 0x7601u;
    WR8(bb_get_hl(c), c->a);
    /* 7602  23           inc hl */
    c->pc = 0x7602u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7603  23           inc hl */
    c->pc = 0x7603u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7604  10 E9        djnz 75EF */
    c->pc = 0x7604u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L75EF;
    /* 7606  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x7606u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 760A  C3 5A 77     jp 775A */
    c->pc = 0x760Au;
    goto L775A;
L760D:
    /* 760D  11 76 77     ld de,7776 */
    c->pc = 0x760Du;
    bb_set_de(c, 0x7776u);
    /* 7610  DD 7E 04     ld a,(ix+04) */
    c->pc = 0x7610u;
    c->a = RD8(bb_index16(c->ix, 4));
    /* 7613  87           add a,a */
    c->pc = 0x7613u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7614  CD 84 0D     call 0D84 */
    c->pc = 0x7614u;
    bb_push16(c, 0x7617u);
    bb_call(c, 0x0D84u);
    /* 7617  06 04        ld b,04 */
    c->pc = 0x7617u;
    c->b = 0x04u;
    /* 7619  DD 6E 01     ld l,(ix+01) */
    c->pc = 0x7619u;
    c->l = RD8(bb_index16(c->ix, 1));
    /* 761C  DD 66 02     ld h,(ix+02) */
    c->pc = 0x761Cu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 761F  7E           ld a,(hl) */
    c->pc = 0x761Fu;
    c->a = RD8(bb_get_hl(c));
    /* 7620  FE A0        cp a,A0 */
    c->pc = 0x7620u;
    bb_cp8(c, c->a, 0xA0u);
    /* 7622  38 31        jr c,7655 */
    c->pc = 0x7622u;
    if ((c->f & BB_F_C)) goto L7655;
    /* 7624  21 98 EB     ld hl,EB98 */
    c->pc = 0x7624u;
    bb_set_hl(c, 0xEB98u);
    /* 7627  36 01        ld (hl),01 */
    c->pc = 0x7627u;
    WR8(bb_get_hl(c), 0x01u);
    /* 7629  DD 7E 04     ld a,(ix+04) */
    c->pc = 0x7629u;
    c->a = RD8(bb_index16(c->ix, 4));
    /* 762C  FE 04        cp a,04 */
    c->pc = 0x762Cu;
    bb_cp8(c, c->a, 0x04u);
    /* 762E  20 0C        jr nz,763C */
    c->pc = 0x762Eu;
    if (!(c->f & BB_F_Z)) goto L763C;
    /* 7630  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0x7630u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
    /* 7634  21 97 EB     ld hl,EB97 */
    c->pc = 0x7634u;
    bb_set_hl(c, 0xEB97u);
    /* 7637  36 3C        ld (hl),3C */
    c->pc = 0x7637u;
    WR8(bb_get_hl(c), 0x3Cu);
    /* 7639  C3 5A 77     jp 775A */
    c->pc = 0x7639u;
    goto L775A;
L763C:
    /* 763C  06 04        ld b,04 */
    c->pc = 0x763Cu;
    c->b = 0x04u;
    /* 763E  DD CB 00 D6  set 2,(ix+00) */
    c->pc = 0x763Eu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 2)));
    /* 7642  DD 6E 01     ld l,(ix+01) */
    c->pc = 0x7642u;
    c->l = RD8(bb_index16(c->ix, 1));
    /* 7645  DD 66 02     ld h,(ix+02) */
    c->pc = 0x7645u;
    c->h = RD8(bb_index16(c->ix, 2));
L7648:
    /* 7648  36 00        ld (hl),00 */
    c->pc = 0x7648u;
    WR8(bb_get_hl(c), 0x00u);
    /* 764A  23           inc hl */
    c->pc = 0x764Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 764B  23           inc hl */
    c->pc = 0x764Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 764C  36 00        ld (hl),00 */
    c->pc = 0x764Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 764E  23           inc hl */
    c->pc = 0x764Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 764F  23           inc hl */
    c->pc = 0x764Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7650  10 F6        djnz 7648 */
    c->pc = 0x7650u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L7648;
    /* 7652  C3 5A 77     jp 775A */
    c->pc = 0x7652u;
    goto L775A;
L7655:
    /* 7655  1A           ld a,(de) */
    c->pc = 0x7655u;
    c->a = RD8(bb_get_de(c));
    /* 7656  86           add a,(hl) */
    c->pc = 0x7656u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 7657  77           ld (hl),a */
    c->pc = 0x7657u;
    WR8(bb_get_hl(c), c->a);
    /* 7658  13           inc de */
    c->pc = 0x7658u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 7659  23           inc hl */
    c->pc = 0x7659u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 765A  23           inc hl */
    c->pc = 0x765Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 765B  DD 7E 04     ld a,(ix+04) */
    c->pc = 0x765Bu;
    c->a = RD8(bb_index16(c->ix, 4));
    /* 765E  FE 03        cp a,03 */
    c->pc = 0x765Eu;
    bb_cp8(c, c->a, 0x03u);
    /* 7660  38 06        jr c,7668 */
    c->pc = 0x7660u;
    if ((c->f & BB_F_C)) goto L7668;
    /* 7662  1A           ld a,(de) */
    c->pc = 0x7662u;
    c->a = RD8(bb_get_de(c));
    /* 7663  4F           ld c,a */
    c->pc = 0x7663u;
    c->c = c->a;
    /* 7664  7E           ld a,(hl) */
    c->pc = 0x7664u;
    c->a = RD8(bb_get_hl(c));
    /* 7665  91           sub a,c */
    c->pc = 0x7665u;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* 7666  18 02        jr 766A */
    c->pc = 0x7666u;
    goto L766A;
L7668:
    /* 7668  1A           ld a,(de) */
    c->pc = 0x7668u;
    c->a = RD8(bb_get_de(c));
    /* 7669  86           add a,(hl) */
    c->pc = 0x7669u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
L766A:
    /* 766A  77           ld (hl),a */
    c->pc = 0x766Au;
    WR8(bb_get_hl(c), c->a);
    /* 766B  23           inc hl */
    c->pc = 0x766Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 766C  23           inc hl */
    c->pc = 0x766Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 766D  1B           dec de */
    c->pc = 0x766Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 766E  10 E5        djnz 7655 */
    c->pc = 0x766Eu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L7655;
    /* 7670  C3 5A 77     jp 775A */
    c->pc = 0x7670u;
    goto L775A;
L7673:
    /* 7673  21 97 EB     ld hl,EB97 */
    c->pc = 0x7673u;
    bb_set_hl(c, 0xEB97u);
    /* 7676  7E           ld a,(hl) */
    c->pc = 0x7676u;
    c->a = RD8(bb_get_hl(c));
    /* 7677  B7           or a,a */
    c->pc = 0x7677u;
    c->a = bb_or8(c, c->a, c->a);
    /* 7678  C2 5A 77     jp nz,775A */
    c->pc = 0x7678u;
    if (!(c->f & BB_F_Z)) goto L775A;
    /* 767B  34           inc (hl) */
    c->pc = 0x767Bu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 767C  DD 6E 01     ld l,(ix+01) */
    c->pc = 0x767Cu;
    c->l = RD8(bb_index16(c->ix, 1));
    /* 767F  DD 66 02     ld h,(ix+02) */
    c->pc = 0x767Fu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 7682  06 04        ld b,04 */
    c->pc = 0x7682u;
    c->b = 0x04u;
L7684:
    /* 7684  7E           ld a,(hl) */
    c->pc = 0x7684u;
    c->a = RD8(bb_get_hl(c));
    /* 7685  FE 01        cp a,01 */
    c->pc = 0x7685u;
    bb_cp8(c, c->a, 0x01u);
    /* 7687  30 07        jr nc,7690 */
    c->pc = 0x7687u;
    if (!(c->f & BB_F_C)) goto L7690;
    /* 7689  DD CB 00 EE  set 5,(ix+00) */
    c->pc = 0x7689u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 5)));
    /* 768D  C3 48 76     jp 7648 */
    c->pc = 0x768Du;
    goto L7648;
L7690:
    /* 7690  D6 04        sub a,04 */
    c->pc = 0x7690u;
    c->a = bb_sub8(c, c->a, 0x04u, 0u);
    /* 7692  77           ld (hl),a */
    c->pc = 0x7692u;
    WR8(bb_get_hl(c), c->a);
    /* 7693  23           inc hl */
    c->pc = 0x7693u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7694  23           inc hl */
    c->pc = 0x7694u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7695  3A 56 EB     ld a,(EB56) */
    c->pc = 0x7695u;
    c->a = RD8(0xEB56u);
    /* 7698  A7           and a,a */
    c->pc = 0x7698u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7699  28 04        jr z,769F */
    c->pc = 0x7699u;
    if ((c->f & BB_F_Z)) goto L769F;
    /* 769B  34           inc (hl) */
    c->pc = 0x769Bu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 769C  34           inc (hl) */
    c->pc = 0x769Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 769D  18 02        jr 76A1 */
    c->pc = 0x769Du;
    goto L76A1;
L769F:
    /* 769F  35           dec (hl) */
    c->pc = 0x769Fu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 76A0  35           dec (hl) */
    c->pc = 0x76A0u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L76A1:
    /* 76A1  23           inc hl */
    c->pc = 0x76A1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 76A2  23           inc hl */
    c->pc = 0x76A2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 76A3  10 DF        djnz 7684 */
    c->pc = 0x76A3u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L7684;
    /* 76A5  C3 5A 77     jp 775A */
    c->pc = 0x76A5u;
    goto L775A;
L76A8:
    /* 76A8  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x76A8u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 76AC  C2 32 77     jp nz,7732 */
    c->pc = 0x76ACu;
    if (!(c->f & BB_F_Z)) goto L7732;
    /* 76AF  3A 56 EB     ld a,(EB56) */
    c->pc = 0x76AFu;
    c->a = RD8(0xEB56u);
    /* 76B2  A7           and a,a */
    c->pc = 0x76B2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 76B3  20 40        jr nz,76F5 */
    c->pc = 0x76B3u;
    if (!(c->f & BB_F_Z)) goto L76F5;
    /* 76B5  3A 45 E6     ld a,(E645) */
    c->pc = 0x76B5u;
    c->a = RD8(0xE645u);
    /* 76B8  3C           inc a */
    c->pc = 0x76B8u;
    c->a = bb_inc8(c, c->a);
    /* 76B9  FE 05        cp a,05 */
    c->pc = 0x76B9u;
    bb_cp8(c, c->a, 0x05u);
    /* 76BB  38 02        jr c,76BF */
    c->pc = 0x76BBu;
    if ((c->f & BB_F_C)) goto L76BF;
    /* 76BD  3E 05        ld a,05 */
    c->pc = 0x76BDu;
    c->a = 0x05u;
L76BF:
    /* 76BF  06 08        ld b,08 */
    c->pc = 0x76BFu;
    c->b = 0x08u;
    /* 76C1  CD B1 0D     call 0DB1 */
    c->pc = 0x76C1u;
    bb_push16(c, 0x76C4u);
    bb_call(c, 0x0DB1u);
    /* 76C4  4D           ld c,l */
    c->pc = 0x76C4u;
    c->c = c->l;
    /* 76C5  06 04        ld b,04 */
    c->pc = 0x76C5u;
    c->b = 0x04u;
    /* 76C7  DD 6E 01     ld l,(ix+01) */
    c->pc = 0x76C7u;
    c->l = RD8(bb_index16(c->ix, 1));
    /* 76CA  DD 66 02     ld h,(ix+02) */
    c->pc = 0x76CAu;
    c->h = RD8(bb_index16(c->ix, 2));
L76CD:
    /* 76CD  36 14        ld (hl),14 */
    c->pc = 0x76CDu;
    WR8(bb_get_hl(c), 0x14u);
    /* 76CF  78           ld a,b */
    c->pc = 0x76CFu;
    c->a = c->b;
    /* 76D0  FE 03        cp a,03 */
    c->pc = 0x76D0u;
    bb_cp8(c, c->a, 0x03u);
    /* 76D2  30 02        jr nc,76D6 */
    c->pc = 0x76D2u;
    if (!(c->f & BB_F_C)) goto L76D6;
    /* 76D4  36 04        ld (hl),04 */
    c->pc = 0x76D4u;
    WR8(bb_get_hl(c), 0x04u);
L76D6:
    /* 76D6  23           inc hl */
    c->pc = 0x76D6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 76D7  23           inc hl */
    c->pc = 0x76D7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 76D8  79           ld a,c */
    c->pc = 0x76D8u;
    c->a = c->c;
    /* 76D9  D6 10        sub a,10 */
    c->pc = 0x76D9u;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
    /* 76DB  30 01        jr nc,76DE */
    c->pc = 0x76DBu;
    if (!(c->f & BB_F_C)) goto L76DE;
    /* 76DD  AF           xor a,a */
    c->pc = 0x76DDu;
    c->a = bb_xor8(c, c->a, c->a);
L76DE:
    /* 76DE  CB 40        bit 0,b */
    c->pc = 0x76DEu;
    bb_bit(c, 0u, c->b, c->b);
    /* 76E0  28 02        jr z,76E4 */
    c->pc = 0x76E0u;
    if ((c->f & BB_F_Z)) goto L76E4;
    /* 76E2  C6 10        add a,10 */
    c->pc = 0x76E2u;
    c->a = bb_add8(c, c->a, 0x10u, 0u);
L76E4:
    /* 76E4  77           ld (hl),a */
    c->pc = 0x76E4u;
    WR8(bb_get_hl(c), c->a);
    /* 76E5  23           inc hl */
    c->pc = 0x76E5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 76E6  23           inc hl */
    c->pc = 0x76E6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 76E7  10 E4        djnz 76CD */
    c->pc = 0x76E7u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L76CD;
    /* 76E9  DD CB 00 DE  set 3,(ix+00) */
    c->pc = 0x76E9u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 3)));
    /* 76ED  21 97 EB     ld hl,EB97 */
    c->pc = 0x76EDu;
    bb_set_hl(c, 0xEB97u);
    /* 76F0  36 3C        ld (hl),3C */
    c->pc = 0x76F0u;
    WR8(bb_get_hl(c), 0x3Cu);
    /* 76F2  C3 5A 77     jp 775A */
    c->pc = 0x76F2u;
    goto L775A;
L76F5:
    /* 76F5  3A 4A E6     ld a,(E64A) */
    c->pc = 0x76F5u;
    c->a = RD8(0xE64Au);
    /* 76F8  3C           inc a */
    c->pc = 0x76F8u;
    c->a = bb_inc8(c, c->a);
    /* 76F9  FE 05        cp a,05 */
    c->pc = 0x76F9u;
    bb_cp8(c, c->a, 0x05u);
    /* 76FB  38 02        jr c,76FF */
    c->pc = 0x76FBu;
    if ((c->f & BB_F_C)) goto L76FF;
    /* 76FD  3E 05        ld a,05 */
    c->pc = 0x76FDu;
    c->a = 0x05u;
L76FF:
    /* 76FF  06 08        ld b,08 */
    c->pc = 0x76FFu;
    c->b = 0x08u;
    /* 7701  CD B1 0D     call 0DB1 */
    c->pc = 0x7701u;
    bb_push16(c, 0x7704u);
    bb_call(c, 0x0DB1u);
    /* 7704  4D           ld c,l */
    c->pc = 0x7704u;
    c->c = c->l;
    /* 7705  06 04        ld b,04 */
    c->pc = 0x7705u;
    c->b = 0x04u;
    /* 7707  DD 6E 01     ld l,(ix+01) */
    c->pc = 0x7707u;
    c->l = RD8(bb_index16(c->ix, 1));
    /* 770A  DD 66 02     ld h,(ix+02) */
    c->pc = 0x770Au;
    c->h = RD8(bb_index16(c->ix, 2));
L770D:
    /* 770D  36 14        ld (hl),14 */
    c->pc = 0x770Du;
    WR8(bb_get_hl(c), 0x14u);
    /* 770F  78           ld a,b */
    c->pc = 0x770Fu;
    c->a = c->b;
    /* 7710  FE 03        cp a,03 */
    c->pc = 0x7710u;
    bb_cp8(c, c->a, 0x03u);
    /* 7712  30 02        jr nc,7716 */
    c->pc = 0x7712u;
    if (!(c->f & BB_F_C)) goto L7716;
    /* 7714  36 04        ld (hl),04 */
    c->pc = 0x7714u;
    WR8(bb_get_hl(c), 0x04u);
L7716:
    /* 7716  23           inc hl */
    c->pc = 0x7716u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7717  23           inc hl */
    c->pc = 0x7717u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7718  3E F0        ld a,F0 */
    c->pc = 0x7718u;
    c->a = 0xF0u;
    /* 771A  91           sub a,c */
    c->pc = 0x771Au;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* 771B  CB 40        bit 0,b */
    c->pc = 0x771Bu;
    bb_bit(c, 0u, c->b, c->b);
    /* 771D  28 02        jr z,7721 */
    c->pc = 0x771Du;
    if ((c->f & BB_F_Z)) goto L7721;
    /* 771F  C6 10        add a,10 */
    c->pc = 0x771Fu;
    c->a = bb_add8(c, c->a, 0x10u, 0u);
L7721:
    /* 7721  77           ld (hl),a */
    c->pc = 0x7721u;
    WR8(bb_get_hl(c), c->a);
    /* 7722  23           inc hl */
    c->pc = 0x7722u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7723  23           inc hl */
    c->pc = 0x7723u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7724  10 E7        djnz 770D */
    c->pc = 0x7724u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L770D;
    /* 7726  DD CB 00 DE  set 3,(ix+00) */
    c->pc = 0x7726u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 3)));
    /* 772A  21 97 EB     ld hl,EB97 */
    c->pc = 0x772Au;
    bb_set_hl(c, 0xEB97u);
    /* 772D  36 3C        ld (hl),3C */
    c->pc = 0x772Du;
    WR8(bb_get_hl(c), 0x3Cu);
    /* 772F  C3 5A 77     jp 775A */
    c->pc = 0x772Fu;
    goto L775A;
L7732:
    /* 7732  21 97 EB     ld hl,EB97 */
    c->pc = 0x7732u;
    bb_set_hl(c, 0xEB97u);
    /* 7735  7E           ld a,(hl) */
    c->pc = 0x7735u;
    c->a = RD8(bb_get_hl(c));
    /* 7736  B7           or a,a */
    c->pc = 0x7736u;
    c->a = bb_or8(c, c->a, c->a);
    /* 7737  C2 5A 77     jp nz,775A */
    c->pc = 0x7737u;
    if (!(c->f & BB_F_Z)) goto L775A;
    /* 773A  3A 56 EB     ld a,(EB56) */
    c->pc = 0x773Au;
    c->a = RD8(0xEB56u);
    /* 773D  A7           and a,a */
    c->pc = 0x773Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 773E  20 05        jr nz,7745 */
    c->pc = 0x773Eu;
    if (!(c->f & BB_F_Z)) goto L7745;
    /* 7740  CD E0 32     call 32E0 */
    c->pc = 0x7740u;
    bb_push16(c, 0x7743u);
    bb_call(c, 0x32E0u);
    /* 7743  18 03        jr 7748 */
    c->pc = 0x7743u;
    goto L7748;
L7745:
    /* 7745  CD F4 32     call 32F4 */
    c->pc = 0x7745u;
    bb_push16(c, 0x7748u);
    bb_call(c, 0x32F4u);
L7748:
    /* 7748  CD 69 79     call 7969 */
    c->pc = 0x7748u;
    bb_push16(c, 0x774Bu);
    bb_call(c, 0x7969u);
    /* 774B  DD CB 00 D6  set 2,(ix+00) */
    c->pc = 0x774Bu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 2)));
    /* 774F  DD 6E 01     ld l,(ix+01) */
    c->pc = 0x774Fu;
    c->l = RD8(bb_index16(c->ix, 1));
    /* 7752  DD 66 02     ld h,(ix+02) */
    c->pc = 0x7752u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 7755  06 04        ld b,04 */
    c->pc = 0x7755u;
    c->b = 0x04u;
    /* 7757  C3 48 76     jp 7648 */
    c->pc = 0x7757u;
    goto L7648;
L775A:
    /* 775A  DD 5E 05     ld e,(ix+05) */
    c->pc = 0x775Au;
    c->e = RD8(bb_index16(c->ix, 5));
    /* 775D  06 04        ld b,04 */
    c->pc = 0x775Du;
    c->b = 0x04u;
    /* 775F  21 66 78     ld hl,7866 */
    c->pc = 0x775Fu;
    bb_set_hl(c, 0x7866u);
    /* 7762  0E 25        ld c,25 */
    c->pc = 0x7762u;
    c->c = 0x25u;
    /* 7764  CD C0 14     call 14C0 */
    c->pc = 0x7764u;
    bb_push16(c, 0x7767u);
    bb_call(c, 0x14C0u);
L7767:
    /* 7767  11 06 00     ld de,0006 */
    c->pc = 0x7767u;
    bb_set_de(c, 0x0006u);
    /* 776A  DD 19        add ix,de */
    c->pc = 0x776Au;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 776C  D1           pop de */
    c->pc = 0x776Cu;
    bb_set_de(c, bb_pop16(c));
    /* 776D  13           inc de */
    c->pc = 0x776Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 776E  F1           pop af */
    c->pc = 0x776Eu;
    bb_set_af(c, bb_pop16(c));
    /* 776F  3C           inc a */
    c->pc = 0x776Fu;
    c->a = bb_inc8(c, c->a);
    /* 7770  FE 06        cp a,06 */
    c->pc = 0x7770u;
    bb_cp8(c, c->a, 0x06u);
    /* 7772  C2 B3 75     jp nz,75B3 */
    c->pc = 0x7772u;
    if (!(c->f & BB_F_Z)) goto L75B3;
    /* 7775  C9           ret */
    c->pc = 0x7775u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_763A(bb_cpu *c)
{
    /* 763A  5A           ld e,d */
    c->pc = 0x763Au;
    c->e = c->d;
    /* 763B  77           ld (hl),a */
    c->pc = 0x763Bu;
    WR8(bb_get_hl(c), c->a);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x763Au, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x773A
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_773A(bb_cpu *c)
{
    c->pc = 0x773Au;
    bb_unsupported(c, 0x773Au, "no instruction recovered");
    return;
}


void m_sub_7782(bb_cpu *c)
{
    /* 7782  DD 34 03     inc (ix+03) */
    c->pc = 0x7782u;
    WR8(bb_index16(c->ix, 3), bb_inc8(c, RD8(bb_index16(c->ix, 3))));
    /* 7785  DD 7E 03     ld a,(ix+03) */
    c->pc = 0x7785u;
    c->a = RD8(bb_index16(c->ix, 3));
    /* 7788  FE 05        cp a,05 */
    c->pc = 0x7788u;
    bb_cp8(c, c->a, 0x05u);
    /* 778A  C0           ret nz */
    c->pc = 0x778Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 778B  DD 36 03 00  ld (ix+03),00 */
    c->pc = 0x778Bu;
    WR8(bb_index16(c->ix, 3), 0x00u);
    /* 778F  DD 34 02     inc (ix+02) */
    c->pc = 0x778Fu;
    WR8(bb_index16(c->ix, 2), bb_inc8(c, RD8(bb_index16(c->ix, 2))));
    /* 7792  DD CB 02 46  bit 0,(ix+02) */
    c->pc = 0x7792u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 2)), (uint8_t)(bb_index16(c->ix, 2) >> 8));
    /* 7796  20 17        jr nz,77AF */
    c->pc = 0x7796u;
    if (!(c->f & BB_F_Z)) goto L77AF;
    /* 7798  11 FF 00     ld de,00FF */
    c->pc = 0x7798u;
    bb_set_de(c, 0x00FFu);
    /* 779B  ED 53 36 F9  ld (F936),de */
    c->pc = 0x779Bu;
    bb_write16(c, 0xF936u, bb_get_de(c));
    /* 779F  ED 53 56 F9  ld (F956),de */
    c->pc = 0x779Fu;
    bb_write16(c, 0xF956u, bb_get_de(c));
    /* 77A3  11 FF F0     ld de,F0FF */
    c->pc = 0x77A3u;
    bb_set_de(c, 0xF0FFu);
    /* 77A6  ED 53 20 F9  ld (F920),de */
    c->pc = 0x77A6u;
    bb_write16(c, 0xF920u, bb_get_de(c));
    /* 77AA  ED 53 40 F9  ld (F940),de */
    c->pc = 0x77AAu;
    bb_write16(c, 0xF940u, bb_get_de(c));
    /* 77AE  C9           ret */
    c->pc = 0x77AEu;
    c->pc = bb_pop16(c);
    return;
L77AF:
    /* 77AF  11 F8 00     ld de,00F8 */
    c->pc = 0x77AFu;
    bb_set_de(c, 0x00F8u);
    /* 77B2  ED 53 36 F9  ld (F936),de */
    c->pc = 0x77B2u;
    bb_write16(c, 0xF936u, bb_get_de(c));
    /* 77B6  ED 53 56 F9  ld (F956),de */
    c->pc = 0x77B6u;
    bb_write16(c, 0xF956u, bb_get_de(c));
    /* 77BA  11 FF 00     ld de,00FF */
    c->pc = 0x77BAu;
    bb_set_de(c, 0x00FFu);
    /* 77BD  ED 53 20 F9  ld (F920),de */
    c->pc = 0x77BDu;
    bb_write16(c, 0xF920u, bb_get_de(c));
    /* 77C1  ED 53 40 F9  ld (F940),de */
    c->pc = 0x77C1u;
    bb_write16(c, 0xF940u, bb_get_de(c));
    /* 77C5  C9           ret */
    c->pc = 0x77C5u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_77C6(bb_cpu *c)
{
    /* 77C6  3A 98 EB     ld a,(EB98) */
    c->pc = 0x77C6u;
    c->a = RD8(0xEB98u);
    /* 77C9  A7           and a,a */
    c->pc = 0x77C9u;
    c->a = bb_and8(c, c->a, c->a);
    /* 77CA  C8           ret z */
    c->pc = 0x77CAu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 77CB  3A 56 EB     ld a,(EB56) */
    c->pc = 0x77CBu;
    c->a = RD8(0xEB56u);
    /* 77CE  A7           and a,a */
    c->pc = 0x77CEu;
    c->a = bb_and8(c, c->a, c->a);
    /* 77CF  20 1D        jr nz,77EE */
    c->pc = 0x77CFu;
    if (!(c->f & BB_F_Z)) goto L77EE;
    /* 77D1  21 1A D6     ld hl,D61A */
    c->pc = 0x77D1u;
    bb_set_hl(c, 0xD61Au);
    /* 77D4  11 CA 8C     ld de,8CCA */
    c->pc = 0x77D4u;
    bb_set_de(c, 0x8CCAu);
    /* 77D7  01 0E 04     ld bc,040E */
    c->pc = 0x77D7u;
    bb_set_bc(c, 0x040Eu);
    /* 77DA  3E 27        ld a,27 */
    c->pc = 0x77DAu;
    c->a = 0x27u;
    /* 77DC  CD C6 0E     call 0EC6 */
    c->pc = 0x77DCu;
    bb_push16(c, 0x77DFu);
    bb_call(c, 0x0EC6u);
    /* 77DF  21 DA D9     ld hl,D9DA */
    c->pc = 0x77DFu;
    bb_set_hl(c, 0xD9DAu);
    /* 77E2  11 02 8D     ld de,8D02 */
    c->pc = 0x77E2u;
    bb_set_de(c, 0x8D02u);
    /* 77E5  01 08 04     ld bc,0408 */
    c->pc = 0x77E5u;
    bb_set_bc(c, 0x0408u);
    /* 77E8  3E 26        ld a,26 */
    c->pc = 0x77E8u;
    c->a = 0x26u;
    /* 77EA  CD C6 0E     call 0EC6 */
    c->pc = 0x77EAu;
    bb_push16(c, 0x77EDu);
    bb_call(c, 0x0EC6u);
    /* 77ED  C9           ret */
    c->pc = 0x77EDu;
    c->pc = bb_pop16(c);
    return;
L77EE:
    /* 77EE  21 1A D6     ld hl,D61A */
    c->pc = 0x77EEu;
    bb_set_hl(c, 0xD61Au);
    /* 77F1  11 CA 8C     ld de,8CCA */
    c->pc = 0x77F1u;
    bb_set_de(c, 0x8CCAu);
    /* 77F4  01 0E 04     ld bc,040E */
    c->pc = 0x77F4u;
    bb_set_bc(c, 0x040Eu);
    /* 77F7  3E 2B        ld a,2B */
    c->pc = 0x77F7u;
    c->a = 0x2Bu;
    /* 77F9  CD C6 0E     call 0EC6 */
    c->pc = 0x77F9u;
    bb_push16(c, 0x77FCu);
    bb_call(c, 0x0EC6u);
    /* 77FC  21 DA D9     ld hl,D9DA */
    c->pc = 0x77FCu;
    bb_set_hl(c, 0xD9DAu);
    /* 77FF  11 22 8D     ld de,8D22 */
    c->pc = 0x77FFu;
    bb_set_de(c, 0x8D22u);
    /* 7802  01 08 04     ld bc,0408 */
    c->pc = 0x7802u;
    bb_set_bc(c, 0x0408u);
    /* 7805  3E 2A        ld a,2A */
    c->pc = 0x7805u;
    c->a = 0x2Au;
    /* 7807  CD C6 0E     call 0EC6 */
    c->pc = 0x7807u;
    bb_push16(c, 0x780Au);
    bb_call(c, 0x0EC6u);
    /* 780A  C9           ret */
    c->pc = 0x780Au;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_780B(bb_cpu *c)
{
    /* 780B  21 5A D5     ld hl,D55A */
    c->pc = 0x780Bu;
    bb_set_hl(c, 0xD55Au);
    /* 780E  11 6B 78     ld de,786B */
    c->pc = 0x780Eu;
    bb_set_de(c, 0x786Bu);
    /* 7811  01 05 07     ld bc,0705 */
    c->pc = 0x7811u;
    bb_set_bc(c, 0x0705u);
    /* 7814  3E 00        ld a,00 */
    c->pc = 0x7814u;
    c->a = 0x00u;
    /* 7816  CD C6 0E     call 0EC6 */
    c->pc = 0x7816u;
    bb_push16(c, 0x7819u);
    bb_call(c, 0x0EC6u);
    /* 7819  21 9A D6     ld hl,D69A */
    c->pc = 0x7819u;
    bb_set_hl(c, 0xD69Au);
    /* 781C  11 6B 78     ld de,786B */
    c->pc = 0x781Cu;
    bb_set_de(c, 0x786Bu);
    /* 781F  01 05 07     ld bc,0705 */
    c->pc = 0x781Fu;
    bb_set_bc(c, 0x0705u);
    /* 7822  3E 00        ld a,00 */
    c->pc = 0x7822u;
    c->a = 0x00u;
    /* 7824  CD C6 0E     call 0EC6 */
    c->pc = 0x7824u;
    bb_push16(c, 0x7827u);
    bb_call(c, 0x0EC6u);
    /* 7827  21 DA D7     ld hl,D7DA */
    c->pc = 0x7827u;
    bb_set_hl(c, 0xD7DAu);
    /* 782A  11 6B 78     ld de,786B */
    c->pc = 0x782Au;
    bb_set_de(c, 0x786Bu);
    /* 782D  01 05 07     ld bc,0705 */
    c->pc = 0x782Du;
    bb_set_bc(c, 0x0705u);
    /* 7830  3E 00        ld a,00 */
    c->pc = 0x7830u;
    c->a = 0x00u;
    /* 7832  CD C6 0E     call 0EC6 */
    c->pc = 0x7832u;
    bb_push16(c, 0x7835u);
    bb_call(c, 0x0EC6u);
    /* 7835  21 1A D9     ld hl,D91A */
    c->pc = 0x7835u;
    bb_set_hl(c, 0xD91Au);
    /* 7838  11 6B 78     ld de,786B */
    c->pc = 0x7838u;
    bb_set_de(c, 0x786Bu);
    /* 783B  01 05 07     ld bc,0705 */
    c->pc = 0x783Bu;
    bb_set_bc(c, 0x0705u);
    /* 783E  3E 00        ld a,00 */
    c->pc = 0x783Eu;
    c->a = 0x00u;
    /* 7840  CD C6 0E     call 0EC6 */
    c->pc = 0x7840u;
    bb_push16(c, 0x7843u);
    bb_call(c, 0x0EC6u);
    /* 7843  21 5A DA     ld hl,DA5A */
    c->pc = 0x7843u;
    bb_set_hl(c, 0xDA5Au);
    /* 7846  11 6B 78     ld de,786B */
    c->pc = 0x7846u;
    bb_set_de(c, 0x786Bu);
    /* 7849  01 05 07     ld bc,0705 */
    c->pc = 0x7849u;
    bb_set_bc(c, 0x0705u);
    /* 784C  3E 00        ld a,00 */
    c->pc = 0x784Cu;
    c->a = 0x00u;
    /* 784E  CD C6 0E     call 0EC6 */
    c->pc = 0x784Eu;
    bb_push16(c, 0x7851u);
    bb_call(c, 0x0EC6u);
    /* 7851  21 9A DB     ld hl,DB9A */
    c->pc = 0x7851u;
    bb_set_hl(c, 0xDB9Au);
    /* 7854  11 6B 78     ld de,786B */
    c->pc = 0x7854u;
    bb_set_de(c, 0x786Bu);
    /* 7857  01 05 07     ld bc,0705 */
    c->pc = 0x7857u;
    bb_set_bc(c, 0x0705u);
    /* 785A  3E 00        ld a,00 */
    c->pc = 0x785Au;
    c->a = 0x00u;
    /* 785C  CD C6 0E     call 0EC6 */
    c->pc = 0x785Cu;
    bb_push16(c, 0x785Fu);
    bb_call(c, 0x0EC6u);
    /* 785F  C9           ret */
    c->pc = 0x785Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_788E(bb_cpu *c)
{
    /* 788E  2A 65 EB     ld hl,(EB65) */
    c->pc = 0x788Eu;
    bb_set_hl(c, bb_read16(c, 0xEB65u));
    /* 7891  7E           ld a,(hl) */
    c->pc = 0x7891u;
    c->a = RD8(bb_get_hl(c));
    /* 7892  FE 99        cp a,99 */
    c->pc = 0x7892u;
    bb_cp8(c, c->a, 0x99u);
    /* 7894  C8           ret z */
    c->pc = 0x7894u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7895  FE 88        cp a,88 */
    c->pc = 0x7895u;
    bb_cp8(c, c->a, 0x88u);
    /* 7897  20 0D        jr nz,78A6 */
    c->pc = 0x7897u;
    if (!(c->f & BB_F_Z)) goto L78A6;
    /* 7899  21 67 EB     ld hl,EB67 */
    c->pc = 0x7899u;
    bb_set_hl(c, 0xEB67u);
    /* 789C  36 00        ld (hl),00 */
    c->pc = 0x789Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 789E  21 6E EB     ld hl,EB6E */
    c->pc = 0x789Eu;
    bb_set_hl(c, 0xEB6Eu);
    /* 78A1  36 00        ld (hl),00 */
    c->pc = 0x78A1u;
    WR8(bb_get_hl(c), 0x00u);
    /* 78A3  C3 F1 78     jp 78F1 */
    c->pc = 0x78A3u;
    goto L78F1;
L78A6:
    /* 78A6  B7           or a,a */
    c->pc = 0x78A6u;
    c->a = bb_or8(c, c->a, c->a);
    /* 78A7  28 0B        jr z,78B4 */
    c->pc = 0x78A7u;
    if ((c->f & BB_F_Z)) goto L78B4;
    /* 78A9  21 56 EB     ld hl,EB56 */
    c->pc = 0x78A9u;
    bb_set_hl(c, 0xEB56u);
    /* 78AC  CB 46        bit 0,(hl) */
    c->pc = 0x78ACu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 78AE  20 04        jr nz,78B4 */
    c->pc = 0x78AEu;
    if (!(c->f & BB_F_Z)) goto L78B4;
    /* 78B0  47           ld b,a */
    c->pc = 0x78B0u;
    c->b = c->a;
    /* 78B1  3E 20        ld a,20 */
    c->pc = 0x78B1u;
    c->a = 0x20u;
    /* 78B3  90           sub a,b */
    c->pc = 0x78B3u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
L78B4:
    /* 78B4  CD 9C 10     call 109C */
    c->pc = 0x78B4u;
    bb_push16(c, 0x78B7u);
    bb_call(c, 0x109Cu);
    /* 78B7  3A 67 EB     ld a,(EB67) */
    c->pc = 0x78B7u;
    c->a = RD8(0xEB67u);
    /* 78BA  CD 84 0D     call 0D84 */
    c->pc = 0x78BAu;
    bb_push16(c, 0x78BDu);
    bb_call(c, 0x0D84u);
    /* 78BD  1A           ld a,(de) */
    c->pc = 0x78BDu;
    c->a = RD8(bb_get_de(c));
    /* 78BE  47           ld b,a */
    c->pc = 0x78BEu;
    c->b = c->a;
    /* 78BF  2A 69 EB     ld hl,(EB69) */
    c->pc = 0x78BFu;
    bb_set_hl(c, bb_read16(c, 0xEB69u));
    /* 78C2  CB 40        bit 0,b */
    c->pc = 0x78C2u;
    bb_bit(c, 0u, c->b, c->b);
    /* 78C4  28 08        jr z,78CE */
    c->pc = 0x78C4u;
    if ((c->f & BB_F_Z)) goto L78CE;
    /* 78C6  CB 58        bit 3,b */
    c->pc = 0x78C6u;
    bb_bit(c, 3u, c->b, c->b);
    /* 78C8  20 03        jr nz,78CD */
    c->pc = 0x78C8u;
    if (!(c->f & BB_F_Z)) goto L78CD;
    /* 78CA  34           inc (hl) */
    c->pc = 0x78CAu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 78CB  18 01        jr 78CE */
    c->pc = 0x78CBu;
    goto L78CE;
L78CD:
    /* 78CD  35           dec (hl) */
    c->pc = 0x78CDu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L78CE:
    /* 78CE  CB 60        bit 4,b */
    c->pc = 0x78CEu;
    bb_bit(c, 4u, c->b, c->b);
    /* 78D0  28 0A        jr z,78DC */
    c->pc = 0x78D0u;
    if ((c->f & BB_F_Z)) goto L78DC;
    /* 78D2  23           inc hl */
    c->pc = 0x78D2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 78D3  23           inc hl */
    c->pc = 0x78D3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 78D4  CB 78        bit 7,b */
    c->pc = 0x78D4u;
    bb_bit(c, 7u, c->b, c->b);
    /* 78D6  20 03        jr nz,78DB */
    c->pc = 0x78D6u;
    if (!(c->f & BB_F_Z)) goto L78DB;
    /* 78D8  34           inc (hl) */
    c->pc = 0x78D8u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 78D9  18 01        jr 78DC */
    c->pc = 0x78D9u;
    goto L78DC;
L78DB:
    /* 78DB  35           dec (hl) */
    c->pc = 0x78DBu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L78DC:
    /* 78DC  21 67 EB     ld hl,EB67 */
    c->pc = 0x78DCu;
    bb_set_hl(c, 0xEB67u);
    /* 78DF  34           inc (hl) */
    c->pc = 0x78DFu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 78E0  13           inc de */
    c->pc = 0x78E0u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 78E1  1A           ld a,(de) */
    c->pc = 0x78E1u;
    c->a = RD8(bb_get_de(c));
    /* 78E2  FE 88        cp a,88 */
    c->pc = 0x78E2u;
    bb_cp8(c, c->a, 0x88u);
    /* 78E4  28 01        jr z,78E7 */
    c->pc = 0x78E4u;
    if ((c->f & BB_F_Z)) goto L78E7;
    /* 78E6  C9           ret */
    c->pc = 0x78E6u;
    c->pc = bb_pop16(c);
    return;
L78E7:
    /* 78E7  21 67 EB     ld hl,EB67 */
    c->pc = 0x78E7u;
    bb_set_hl(c, 0xEB67u);
    /* 78EA  36 00        ld (hl),00 */
    c->pc = 0x78EAu;
    WR8(bb_get_hl(c), 0x00u);
    /* 78EC  21 68 EB     ld hl,EB68 */
    c->pc = 0x78ECu;
    bb_set_hl(c, 0xEB68u);
    /* 78EF  35           dec (hl) */
    c->pc = 0x78EFu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 78F0  C0           ret nz */
    c->pc = 0x78F0u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L78F1:
    /* 78F1  2A 65 EB     ld hl,(EB65) */
    c->pc = 0x78F1u;
    bb_set_hl(c, bb_read16(c, 0xEB65u));
    /* 78F4  23           inc hl */
    c->pc = 0x78F4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 78F5  23           inc hl */
    c->pc = 0x78F5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 78F6  22 65 EB     ld (EB65),hl */
    c->pc = 0x78F6u;
    bb_write16(c, 0xEB65u, bb_get_hl(c));
    /* 78F9  23           inc hl */
    c->pc = 0x78F9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 78FA  7E           ld a,(hl) */
    c->pc = 0x78FAu;
    c->a = RD8(bb_get_hl(c));
    /* 78FB  32 68 EB     ld (EB68),a */
    c->pc = 0x78FBu;
    WR8(0xEB68u, c->a);
    /* 78FE  3C           inc a */
    c->pc = 0x78FEu;
    c->a = bb_inc8(c, c->a);
    /* 78FF  C9           ret */
    c->pc = 0x78FFu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7900(bb_cpu *c)
{
    /* 7900  34           inc (hl) */
    c->pc = 0x7900u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 7901  7E           ld a,(hl) */
    c->pc = 0x7901u;
    c->a = RD8(bb_get_hl(c));
    /* 7902  BA           cp a,d */
    c->pc = 0x7902u;
    bb_cp8(c, c->a, c->d);
    /* 7903  C2 11 79     jp nz,7911 */
    c->pc = 0x7903u;
    if (!(c->f & BB_F_Z)) goto L7911;
    /* 7906  36 00        ld (hl),00 */
    c->pc = 0x7906u;
    WR8(bb_get_hl(c), 0x00u);
    /* 7908  0A           ld a,(bc) */
    c->pc = 0x7908u;
    c->a = RD8(bb_get_bc(c));
    /* 7909  3C           inc a */
    c->pc = 0x7909u;
    c->a = bb_inc8(c, c->a);
    /* 790A  02           ld (bc),a */
    c->pc = 0x790Au;
    WR8(bb_get_bc(c), c->a);
    /* 790B  0A           ld a,(bc) */
    c->pc = 0x790Bu;
    c->a = RD8(bb_get_bc(c));
    /* 790C  BB           cp a,e */
    c->pc = 0x790Cu;
    bb_cp8(c, c->a, c->e);
    /* 790D  C0           ret nz */
    c->pc = 0x790Du;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 790E  AF           xor a,a */
    c->pc = 0x790Eu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 790F  02           ld (bc),a */
    c->pc = 0x790Fu;
    WR8(bb_get_bc(c), c->a);
    /* 7910  C9           ret */
    c->pc = 0x7910u;
    c->pc = bb_pop16(c);
    return;
L7911:
    /* 7911  0A           ld a,(bc) */
    c->pc = 0x7911u;
    c->a = RD8(bb_get_bc(c));
    /* 7912  C9           ret */
    c->pc = 0x7912u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7969(bb_cpu *c)
{
    /* 7969  21 3A D5     ld hl,D53A */
    c->pc = 0x7969u;
    bb_set_hl(c, 0xD53Au);
    /* 796C  06 20        ld b,20 */
    c->pc = 0x796Cu;
    c->b = 0x20u;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x7969u, "control falls off the recovered function");
    return;
}

