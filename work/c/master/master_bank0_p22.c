/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  22
 * FUNCTIONS: 5 (direct 3, reconstructed 1, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_BD5E(bb_cpu *c)
{
    /* BD5E  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0xBD5Eu;
    c->a = RD8(bb_index16(c->ix, 13));
    /* BD61  B7           or a,a */
    c->pc = 0xBD61u;
    c->a = bb_or8(c, c->a, c->a);
    /* BD62  CA EC BD     jp z,BDEC */
    c->pc = 0xBD62u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xBDECu);
        return;
    }
    /* BD65  47           ld b,a */
    c->pc = 0xBD65u;
    c->b = c->a;
LBD66:
    /* BD66  C5           push bc */
    c->pc = 0xBD66u;
    bb_push16(c, bb_get_bc(c));
    /* BD67  CD 37 15     call 1537 */
    c->pc = 0xBD67u;
    bb_push16(c, 0xBD6Au);
    bb_call(c, 0x1537u);
    /* BD6A  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0xBD6Au;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* BD6E  28 0D        jr z,BD7D */
    c->pc = 0xBD6Eu;
    if ((c->f & BB_F_Z)) goto LBD7D;
    /* BD70  CD 29 15     call 1529 */
    c->pc = 0xBD70u;
    bb_push16(c, 0xBD73u);
    bb_call(c, 0x1529u);
    /* BD73  23           inc hl */
    c->pc = 0xBD73u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BD74  23           inc hl */
    c->pc = 0xBD74u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BD75  7E           ld a,(hl) */
    c->pc = 0xBD75u;
    c->a = RD8(bb_get_hl(c));
    /* BD76  DD 46 10     ld b,(ix+10) */
    c->pc = 0xBD76u;
    c->b = RD8(bb_index16(c->ix, 16));
    /* BD79  90           sub a,b */
    c->pc = 0xBD79u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* BD7A  D2 C6 BD     jp nc,BDC6 */
    c->pc = 0xBD7Au;
    if (!(c->f & BB_F_C)) goto LBDC6;
LBD7D:
    /* BD7D  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xBD7Du;
    c->a = RD8(bb_index16(c->ix, 2));
    /* BD80  C6 0C        add a,0C */
    c->pc = 0xBD80u;
    c->a = bb_add8(c, c->a, 0x0Cu, 0u);
    /* BD82  67           ld h,a */
    c->pc = 0xBD82u;
    c->h = c->a;
    /* BD83  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xBD83u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* BD86  CD 4C 17     call 174C */
    c->pc = 0xBD86u;
    bb_push16(c, 0xBD89u);
    bb_call(c, 0x174Cu);
    /* BD89  28 1A        jr z,BDA5 */
    c->pc = 0xBD89u;
    if ((c->f & BB_F_Z)) goto LBDA5;
    /* BD8B  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xBD8Bu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* BD8E  C6 08        add a,08 */
    c->pc = 0xBD8Eu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* BD90  67           ld h,a */
    c->pc = 0xBD90u;
    c->h = c->a;
    /* BD91  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xBD91u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* BD94  CD 4C 17     call 174C */
    c->pc = 0xBD94u;
    bb_push16(c, 0xBD97u);
    bb_call(c, 0x174Cu);
    /* BD97  28 0C        jr z,BDA5 */
    c->pc = 0xBD97u;
    if ((c->f & BB_F_Z)) goto LBDA5;
    /* BD99  CD 29 15     call 1529 */
    c->pc = 0xBD99u;
    bb_push16(c, 0xBD9Cu);
    bb_call(c, 0x1529u);
    /* BD9C  23           inc hl */
    c->pc = 0xBD9Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BD9D  23           inc hl */
    c->pc = 0xBD9Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BD9E  34           inc (hl) */
    c->pc = 0xBD9Eu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BD9F  C1           pop bc */
    c->pc = 0xBD9Fu;
    bb_set_bc(c, bb_pop16(c));
    /* BDA0  10 C4        djnz BD66 */
    c->pc = 0xBDA0u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LBD66;
    /* BDA2  C3 EC BD     jp BDEC */
    c->pc = 0xBDA2u;
    bb_call(c, 0xBDECu);
    return;
LBDA5:
    /* BDA5  C1           pop bc */
    c->pc = 0xBDA5u;
    bb_set_bc(c, bb_pop16(c));
    /* BDA6  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0xBDA6u;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* BDAA  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0xBDAAu;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* BDAE  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0xBDAEu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
    /* BDB2  0E 1A        ld c,1A */
    c->pc = 0xBDB2u;
    c->c = 0x1Au;
    /* BDB4  CD 50 13     call 1350 */
    c->pc = 0xBDB4u;
    bb_push16(c, 0xBDB7u);
    bb_call(c, 0x1350u);
    /* BDB7  E1           pop hl */
    c->pc = 0xBDB7u;
    bb_set_hl(c, bb_pop16(c));
    /* BDB8  E5           push hl */
    c->pc = 0xBDB8u;
    bb_push16(c, bb_get_hl(c));
    /* BDB9  CB 56        bit 2,(hl) */
    c->pc = 0xBDB9u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* BDBB  C2 60 BE     jp nz,BE60 */
    c->pc = 0xBDBBu;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0xBE60u);
        return;
    }
    /* BDBE  CB 4E        bit 1,(hl) */
    c->pc = 0xBDBEu;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* BDC0  C2 60 BE     jp nz,BE60 */
    c->pc = 0xBDC0u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0xBE60u);
        return;
    }
    /* BDC3  C3 EC BD     jp BDEC */
    c->pc = 0xBDC3u;
    bb_call(c, 0xBDECu);
    return;
LBDC6:
    /* BDC6  C1           pop bc */
    c->pc = 0xBDC6u;
    bb_set_bc(c, bb_pop16(c));
    /* BDC7  DD CB 00 DE  set 3,(ix+00) */
    c->pc = 0xBDC7u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 3)));
    /* BDCB  CD 56 15     call 1556 */
    c->pc = 0xBDCBu;
    bb_push16(c, 0xBDCEu);
    bb_call(c, 0x1556u);
    /* BDCE  DD 7E 08     ld a,(ix+08) */
    c->pc = 0xBDCEu;
    c->a = RD8(bb_index16(c->ix, 8));
    /* BDD1  EE 02        xor a,02 */
    c->pc = 0xBDD1u;
    c->a = bb_xor8(c, c->a, 0x02u);
    /* BDD3  DD 77 08     ld (ix+08),a */
    c->pc = 0xBDD3u;
    WR8(bb_index16(c->ix, 8), c->a);
    /* BDD6  E1           pop hl */
    c->pc = 0xBDD6u;
    bb_set_hl(c, bb_pop16(c));
    /* BDD7  E5           push hl */
    c->pc = 0xBDD7u;
    bb_push16(c, bb_get_hl(c));
    /* BDD8  3E 05        ld a,05 */
    c->pc = 0xBDD8u;
    c->a = 0x05u;
    /* BDDA  CD 89 0D     call 0D89 */
    c->pc = 0xBDDAu;
    bb_push16(c, 0xBDDDu);
    bb_call(c, 0x0D89u);
    /* BDDD  36 00        ld (hl),00 */
    c->pc = 0xBDDDu;
    WR8(bb_get_hl(c), 0x00u);
    /* BDDF  23           inc hl */
    c->pc = 0xBDDFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BDE0  36 00        ld (hl),00 */
    c->pc = 0xBDE0u;
    WR8(bb_get_hl(c), 0x00u);
    /* BDE2  3E 12        ld a,12 */
    c->pc = 0xBDE2u;
    c->a = 0x12u;
    /* BDE4  CD 89 0D     call 0D89 */
    c->pc = 0xBDE4u;
    bb_push16(c, 0xBDE7u);
    bb_call(c, 0x0D89u);
    /* BDE7  CB F6        set 6,(hl) */
    c->pc = 0xBDE7u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 6)));
    /* BDE9  C3 78 BE     jp BE78 */
    c->pc = 0xBDE9u;
    bb_call(c, 0xBE78u);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0xBDEC
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_BDEC(bb_cpu *c)
{
    c->pc = 0xBDECu;
    bb_unsupported(c, 0xBDECu, "no instruction recovered");
    return;
}


void m_sub_BE00(bb_cpu *c)
{
    /* BE00  00           nop */
    c->pc = 0xBE00u;
    (void)0;
    /* BE01  5E           ld e,(hl) */
    c->pc = 0xBE01u;
    c->e = RD8(bb_get_hl(c));
    /* BE02  28 0D        jr z,BE11 */
    c->pc = 0xBE02u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xBE11u);
        return;
    }
}


void m_sub_BEA9(bb_cpu *c)
{
    /* BEA9  21 46 F4     ld hl,F446 */
    c->pc = 0xBEA9u;
    bb_set_hl(c, 0xF446u);
    /* BEAC  36 04        ld (hl),04 */
    c->pc = 0xBEACu;
    WR8(bb_get_hl(c), 0x04u);
    /* BEAE  21 45 F4     ld hl,F445 */
    c->pc = 0xBEAEu;
    bb_set_hl(c, 0xF445u);
    /* BEB1  36 00        ld (hl),00 */
    c->pc = 0xBEB1u;
    WR8(bb_get_hl(c), 0x00u);
    /* BEB3  21 47 F4     ld hl,F447 */
    c->pc = 0xBEB3u;
    bb_set_hl(c, 0xF447u);
    /* BEB6  36 00        ld (hl),00 */
    c->pc = 0xBEB6u;
    WR8(bb_get_hl(c), 0x00u);
LBEB8:
    /* BEB8  ED 4B 04 00  ld bc,(0004) */
    c->pc = 0xBEB8u;
    bb_set_bc(c, bb_read16(c, 0x0004u));
    /* BEBC  21 B9 00     ld hl,00B9 */
    c->pc = 0xBEBCu;
    bb_set_hl(c, 0x00B9u);
    /* BEBF  AF           xor a,a */
    c->pc = 0xBEBFu;
    c->a = bb_xor8(c, c->a, c->a);
    /* BEC0  ED 42        sbc hl,bc */
    c->pc = 0xBEC0u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_bc(c), BB_CARRY(c)));
    /* BEC2  28 02        jr z,BEC6 */
    c->pc = 0xBEC2u;
    if ((c->f & BB_F_Z)) goto LBEC6;
    /* BEC4  DD E3        ex (sp),ix */
    c->pc = 0xBEC4u;
    bb_ex_sp_ix(c);
LBEC6:
    /* BEC6  3E 02        ld a,02 */
    c->pc = 0xBEC6u;
    c->a = 0x02u;
    /* BEC8  DF           rst 18h */
    c->pc = 0xBEC8u;
    bb_push16(c, 0xBEC9u);
    bb_call(c, 0x18u);
LBEC9:
    /* BEC9  3A 45 F4     ld a,(F445) */
    c->pc = 0xBEC9u;
    c->a = RD8(0xF445u);
    /* BECC  CD 8E 0D     call 0D8E */
    c->pc = 0xBECCu;
    bb_push16(c, 0xBECFu);
    bb_call(c, 0x0D8Eu);
    /* BECF  3A 46 F4     ld a,(F446) */
    c->pc = 0xBECFu;
    c->a = RD8(0xF446u);
    /* BED2  87           add a,a */
    c->pc = 0xBED2u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BED3  21 00 CD     ld hl,CD00 */
    c->pc = 0xBED3u;
    bb_set_hl(c, 0xCD00u);
    /* BED6  CD 89 0D     call 0D89 */
    c->pc = 0xBED6u;
    bb_push16(c, 0xBED9u);
    bb_call(c, 0x0D89u);
    /* BED9  19           add hl,de */
    c->pc = 0xBED9u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* BEDA  E5           push hl */
    c->pc = 0xBEDAu;
    bb_push16(c, bb_get_hl(c));
    /* BEDB  3A 45 F4     ld a,(F445) */
    c->pc = 0xBEDBu;
    c->a = RD8(0xF445u);
    /* BEDE  87           add a,a */
    c->pc = 0xBEDEu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BEDF  87           add a,a */
    c->pc = 0xBEDFu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BEE0  87           add a,a */
    c->pc = 0xBEE0u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BEE1  67           ld h,a */
    c->pc = 0xBEE1u;
    c->h = c->a;
    /* BEE2  3A 46 F4     ld a,(F446) */
    c->pc = 0xBEE2u;
    c->a = RD8(0xF446u);
    /* BEE5  87           add a,a */
    c->pc = 0xBEE5u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BEE6  87           add a,a */
    c->pc = 0xBEE6u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BEE7  87           add a,a */
    c->pc = 0xBEE7u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BEE8  ED 44        neg */
    c->pc = 0xBEE8u;
    bb_neg(c);
    /* BEEA  6F           ld l,a */
    c->pc = 0xBEEAu;
    c->l = c->a;
    /* BEEB  CD 4B 17     call 174B */
    c->pc = 0xBEEBu;
    bb_push16(c, 0xBEEEu);
    bb_call(c, 0x174Bu);
    /* BEEE  E1           pop hl */
    c->pc = 0xBEEEu;
    bb_set_hl(c, bb_pop16(c));
    /* BEEF  20 12        jr nz,BF03 */
    c->pc = 0xBEEFu;
    if (!(c->f & BB_F_Z)) goto LBF03;
    /* BEF1  3A 47 F4     ld a,(F447) */
    c->pc = 0xBEF1u;
    c->a = RD8(0xF447u);
    /* BEF4  87           add a,a */
    c->pc = 0xBEF4u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BEF5  11 38 BF     ld de,BF38 */
    c->pc = 0xBEF5u;
    bb_set_de(c, 0xBF38u);
    /* BEF8  CD 84 0D     call 0D84 */
    c->pc = 0xBEF8u;
    bb_push16(c, 0xBEFBu);
    bb_call(c, 0x0D84u);
    /* BEFB  1A           ld a,(de) */
    c->pc = 0xBEFBu;
    c->a = RD8(bb_get_de(c));
    /* BEFC  77           ld (hl),a */
    c->pc = 0xBEFCu;
    WR8(bb_get_hl(c), c->a);
    /* BEFD  23           inc hl */
    c->pc = 0xBEFDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BEFE  13           inc de */
    c->pc = 0xBEFEu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* BEFF  1A           ld a,(de) */
    c->pc = 0xBEFFu;
    c->a = RD8(bb_get_de(c));
    /* BF00  77           ld (hl),a */
    c->pc = 0xBF00u;
    WR8(bb_get_hl(c), c->a);
    /* BF01  18 00        jr BF03 */
    c->pc = 0xBF01u;
    goto LBF03;
LBF03:
    /* BF03  21 45 F4     ld hl,F445 */
    c->pc = 0xBF03u;
    bb_set_hl(c, 0xF445u);
    /* BF06  34           inc (hl) */
    c->pc = 0xBF06u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BF07  7E           ld a,(hl) */
    c->pc = 0xBF07u;
    c->a = RD8(bb_get_hl(c));
    /* BF08  FE 20        cp a,20 */
    c->pc = 0xBF08u;
    bb_cp8(c, c->a, 0x20u);
    /* BF0A  20 BD        jr nz,BEC9 */
    c->pc = 0xBF0Au;
    if (!(c->f & BB_F_Z)) goto LBEC9;
    /* BF0C  36 00        ld (hl),00 */
    c->pc = 0xBF0Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* BF0E  21 47 F4     ld hl,F447 */
    c->pc = 0xBF0Eu;
    bb_set_hl(c, 0xF447u);
    /* BF11  34           inc (hl) */
    c->pc = 0xBF11u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BF12  7E           ld a,(hl) */
    c->pc = 0xBF12u;
    c->a = RD8(bb_get_hl(c));
    /* BF13  FE 08        cp a,08 */
    c->pc = 0xBF13u;
    bb_cp8(c, c->a, 0x08u);
    /* BF15  20 A1        jr nz,BEB8 */
    c->pc = 0xBF15u;
    if (!(c->f & BB_F_Z)) goto LBEB8;
    /* BF17  36 00        ld (hl),00 */
    c->pc = 0xBF17u;
    WR8(bb_get_hl(c), 0x00u);
    /* BF19  3A 45 F4     ld a,(F445) */
    c->pc = 0xBF19u;
    c->a = RD8(0xF445u);
    /* BF1C  CD 8E 0D     call 0D8E */
    c->pc = 0xBF1Cu;
    bb_push16(c, 0xBF1Fu);
    bb_call(c, 0x0D8Eu);
    /* BF1F  3A 46 F4     ld a,(F446) */
    c->pc = 0xBF1Fu;
    c->a = RD8(0xF446u);
    /* BF22  87           add a,a */
    c->pc = 0xBF22u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BF23  21 00 CD     ld hl,CD00 */
    c->pc = 0xBF23u;
    bb_set_hl(c, 0xCD00u);
    /* BF26  CD 89 0D     call 0D89 */
    c->pc = 0xBF26u;
    bb_push16(c, 0xBF29u);
    bb_call(c, 0x0D89u);
    /* BF29  19           add hl,de */
    c->pc = 0xBF29u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* BF2A  CD FD 03     call 03FD */
    c->pc = 0xBF2Au;
    bb_push16(c, 0xBF2Du);
    bb_call(c, 0x03FDu);
    /* BF2D  21 46 F4     ld hl,F446 */
    c->pc = 0xBF2Du;
    bb_set_hl(c, 0xF446u);
    /* BF30  34           inc (hl) */
    c->pc = 0xBF30u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BF31  7E           ld a,(hl) */
    c->pc = 0xBF31u;
    c->a = RD8(bb_get_hl(c));
    /* BF32  FE 20        cp a,20 */
    c->pc = 0xBF32u;
    bb_cp8(c, c->a, 0x20u);
    /* BF34  C2 B8 BE     jp nz,BEB8 */
    c->pc = 0xBF34u;
    if (!(c->f & BB_F_Z)) goto LBEB8;
    /* BF37  C9           ret */
    c->pc = 0xBF37u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0xBF61
 * PROBLEM:  unresolved edge at 0xC000: left executable memory; call at 0xBFE3 targets 0xFCC0, which is not a recovered function; call at 0xBFE7 targets 0xECC0, which is not a recovered function; call at 0xBFEB targets 0xDCB0, which is not a recovered function; call at 0xBFEF targets 0xC4B0, which is not a recovered function; call at 0xBFF2 targets 0xC8C0, which is not a recovered function; call at 0xBFFA targets 0xD4E4, which is not a recovered function
 * EVIDENCE:
 *   - rule emission: 23 block(s), 87 instruction(s), 1 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   BF61  3A D8 E5     ld a,(E5D8)
 *   BF64  A7           and a,a
 *   BF65  C8           ret z
 *   BF66  3A 48 F4     ld a,(F448)
 *   BF69  CB 57        bit 2,a
 *   BF6B  C0           ret nz
 *   BF6C  CB 4F        bit 1,a
 *   BF6E  20 45        jr nz,BFB5
 *   BF70  3E 03        ld a,03
 *   BF72  32 00 FA     ld (FA00),a
 *   BF75  21 D5 E2     ld hl,E2D5
 *   BF78  11 04 00     ld de,0004
 *   BF7B  06 07        ld b,07
 *   BF7D  CD A5 18     call 18A5
 *   BF80  11 E3 BF     ld de,BFE3
 *   BF83  21 D5 E2     ld hl,E2D5
 *   BF86  06 07        ld b,07
 *   BF88  1A           ld a,(de)
 *   BF89  77           ld (hl),a
 *   BF8A  13           inc de
 *   BF8B  23           inc hl
 *   BF8C  23           inc hl
 *   BF8D  1A           ld a,(de)
 *   BF8E  77           ld (hl),a
 *   BF8F  23           inc hl
 *   BF90  36 16        ld (hl),16
 *   BF92  13           inc de
 *   BF93  23           inc hl
 *   BF94  10 F2        djnz BF88
 *   BF96  21 F8 BF     ld hl,BFF8
 *   BF99  3A 48 F4     ld a,(F448)
 *   BF9C  CB 47        bit 0,a
 *   BF9E  20 03        jr nz,BFA3
 *   BFA0  21 F1 BF     ld hl,BFF1
 *   BFA3  01 1D 07     ld bc,071D
 *   BFA6  1E 04        ld e,04
 *   BFA8  CD C0 14     call 14C0
 *   BFAB  21 48 F4     ld hl,F448
 *   BFAE  CB CE        set 1,(hl)
 *   BFB0  0E 13        ld c,13
 *   BFB2  CD 50 13     call 1350
 *   BFB5  06 07        ld b,07
 *   BFB7  21 D5 E2     ld hl,E2D5
 *   BFBA  7E           ld a,(hl)
 *   BFBB  A7           and a,a
 *   BFBC  28 04        jr z,BFC2
 *   BFBE  35           dec (hl)
 *   BFBF  35           dec (hl)
 *   BFC0  35           dec (hl)
 *   BFC1  35           dec (hl)
 *   BFC2  23           inc hl
 *   BFC3  23           inc hl
 *   BFC4  35           dec (hl)
 *   BFC5  35           dec (hl)
 *   BFC6  23           inc hl
 *   BFC7  23           inc hl
 *   BFC8  10 F0        djnz BFBA
 *   BFCA  3A D5 E2     ld a,(E2D5)
 *   BFCD  A7           and a,a
 *   BFCE  C0           ret nz
 *   BFCF  21 48 F4     ld hl,F448
 *   BFD2  CB D6        set 2,(hl)
 *   BFD4  CB 7E        bit 7,(hl)
 *   BFD6  C8           ret z
 *   BFD7  CB F6        set 6,(hl)
 *   BFD9  2A 04 00     ld hl,(0004)
 *   BFDC  11 B9 00     ld de,00B9
 *   BFDF  B7           or a,a
 *   BFE0  ED 52        sbc hl,de
 *   BFE2  C8           ret z
 *   BFE3  FC C0 FC     call m,FCC0
 *   BFE6  D0           ret nc
 *   BFE7  EC C0 EC     call pe,ECC0
 *   BFEA  D0           ret nc
 *   BFEB  DC B0 DC     call c,DCB0
 *   BFEE  C0           ret nz
 *   BFEF  CC B0 C4     call z,C4B0
 *   BFF2  CC C0 C8     call z,C8C0
 *   BFF5  B8           cp a,b
 *   BFF6  BC           cp a,h
 *   BFF7  B4           or a,h
 *   BFF8  E0           ret po
 *   BFF9  E8           ret pe
 *   BFFA  DC E4 D4     call c,D4E4
 *   BFFD  D8           ret c
 *   BFFE  D0           ret nc
 *   BFFF  FF           rst 38h
 */
void m_sub_BF61(bb_cpu *c)
{
    /* BF61  3A D8 E5     ld a,(E5D8) */
    c->pc = 0xBF61u;
    c->a = RD8(0xE5D8u);
    /* BF64  A7           and a,a */
    c->pc = 0xBF64u;
    c->a = bb_and8(c, c->a, c->a);
    /* BF65  C8           ret z */
    c->pc = 0xBF65u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BF66  3A 48 F4     ld a,(F448) */
    c->pc = 0xBF66u;
    c->a = RD8(0xF448u);
    /* BF69  CB 57        bit 2,a */
    c->pc = 0xBF69u;
    bb_bit(c, 2u, c->a, c->a);
    /* BF6B  C0           ret nz */
    c->pc = 0xBF6Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BF6C  CB 4F        bit 1,a */
    c->pc = 0xBF6Cu;
    bb_bit(c, 1u, c->a, c->a);
    /* BF6E  20 45        jr nz,BFB5 */
    c->pc = 0xBF6Eu;
    if (!(c->f & BB_F_Z)) goto LBFB5;
    /* BF70  3E 03        ld a,03 */
    c->pc = 0xBF70u;
    c->a = 0x03u;
    /* BF72  32 00 FA     ld (FA00),a */
    c->pc = 0xBF72u;
    WR8(0xFA00u, c->a);
    /* BF75  21 D5 E2     ld hl,E2D5 */
    c->pc = 0xBF75u;
    bb_set_hl(c, 0xE2D5u);
    /* BF78  11 04 00     ld de,0004 */
    c->pc = 0xBF78u;
    bb_set_de(c, 0x0004u);
    /* BF7B  06 07        ld b,07 */
    c->pc = 0xBF7Bu;
    c->b = 0x07u;
    /* BF7D  CD A5 18     call 18A5 */
    c->pc = 0xBF7Du;
    bb_push16(c, 0xBF80u);
    bb_call(c, 0x18A5u);
    /* BF80  11 E3 BF     ld de,BFE3 */
    c->pc = 0xBF80u;
    bb_set_de(c, 0xBFE3u);
    /* BF83  21 D5 E2     ld hl,E2D5 */
    c->pc = 0xBF83u;
    bb_set_hl(c, 0xE2D5u);
    /* BF86  06 07        ld b,07 */
    c->pc = 0xBF86u;
    c->b = 0x07u;
LBF88:
    /* BF88  1A           ld a,(de) */
    c->pc = 0xBF88u;
    c->a = RD8(bb_get_de(c));
    /* BF89  77           ld (hl),a */
    c->pc = 0xBF89u;
    WR8(bb_get_hl(c), c->a);
    /* BF8A  13           inc de */
    c->pc = 0xBF8Au;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* BF8B  23           inc hl */
    c->pc = 0xBF8Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BF8C  23           inc hl */
    c->pc = 0xBF8Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BF8D  1A           ld a,(de) */
    c->pc = 0xBF8Du;
    c->a = RD8(bb_get_de(c));
    /* BF8E  77           ld (hl),a */
    c->pc = 0xBF8Eu;
    WR8(bb_get_hl(c), c->a);
    /* BF8F  23           inc hl */
    c->pc = 0xBF8Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BF90  36 16        ld (hl),16 */
    c->pc = 0xBF90u;
    WR8(bb_get_hl(c), 0x16u);
    /* BF92  13           inc de */
    c->pc = 0xBF92u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* BF93  23           inc hl */
    c->pc = 0xBF93u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BF94  10 F2        djnz BF88 */
    c->pc = 0xBF94u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LBF88;
    /* BF96  21 F8 BF     ld hl,BFF8 */
    c->pc = 0xBF96u;
    bb_set_hl(c, 0xBFF8u);
    /* BF99  3A 48 F4     ld a,(F448) */
    c->pc = 0xBF99u;
    c->a = RD8(0xF448u);
    /* BF9C  CB 47        bit 0,a */
    c->pc = 0xBF9Cu;
    bb_bit(c, 0u, c->a, c->a);
    /* BF9E  20 03        jr nz,BFA3 */
    c->pc = 0xBF9Eu;
    if (!(c->f & BB_F_Z)) goto LBFA3;
    /* BFA0  21 F1 BF     ld hl,BFF1 */
    c->pc = 0xBFA0u;
    bb_set_hl(c, 0xBFF1u);
LBFA3:
    /* BFA3  01 1D 07     ld bc,071D */
    c->pc = 0xBFA3u;
    bb_set_bc(c, 0x071Du);
    /* BFA6  1E 04        ld e,04 */
    c->pc = 0xBFA6u;
    c->e = 0x04u;
    /* BFA8  CD C0 14     call 14C0 */
    c->pc = 0xBFA8u;
    bb_push16(c, 0xBFABu);
    bb_call(c, 0x14C0u);
    /* BFAB  21 48 F4     ld hl,F448 */
    c->pc = 0xBFABu;
    bb_set_hl(c, 0xF448u);
    /* BFAE  CB CE        set 1,(hl) */
    c->pc = 0xBFAEu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 1)));
    /* BFB0  0E 13        ld c,13 */
    c->pc = 0xBFB0u;
    c->c = 0x13u;
    /* BFB2  CD 50 13     call 1350 */
    c->pc = 0xBFB2u;
    bb_push16(c, 0xBFB5u);
    bb_call(c, 0x1350u);
LBFB5:
    /* BFB5  06 07        ld b,07 */
    c->pc = 0xBFB5u;
    c->b = 0x07u;
    /* BFB7  21 D5 E2     ld hl,E2D5 */
    c->pc = 0xBFB7u;
    bb_set_hl(c, 0xE2D5u);
LBFBA:
    /* BFBA  7E           ld a,(hl) */
    c->pc = 0xBFBAu;
    c->a = RD8(bb_get_hl(c));
    /* BFBB  A7           and a,a */
    c->pc = 0xBFBBu;
    c->a = bb_and8(c, c->a, c->a);
    /* BFBC  28 04        jr z,BFC2 */
    c->pc = 0xBFBCu;
    if ((c->f & BB_F_Z)) goto LBFC2;
    /* BFBE  35           dec (hl) */
    c->pc = 0xBFBEu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BFBF  35           dec (hl) */
    c->pc = 0xBFBFu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BFC0  35           dec (hl) */
    c->pc = 0xBFC0u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BFC1  35           dec (hl) */
    c->pc = 0xBFC1u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
LBFC2:
    /* BFC2  23           inc hl */
    c->pc = 0xBFC2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BFC3  23           inc hl */
    c->pc = 0xBFC3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BFC4  35           dec (hl) */
    c->pc = 0xBFC4u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BFC5  35           dec (hl) */
    c->pc = 0xBFC5u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BFC6  23           inc hl */
    c->pc = 0xBFC6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BFC7  23           inc hl */
    c->pc = 0xBFC7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BFC8  10 F0        djnz BFBA */
    c->pc = 0xBFC8u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LBFBA;
    /* BFCA  3A D5 E2     ld a,(E2D5) */
    c->pc = 0xBFCAu;
    c->a = RD8(0xE2D5u);
    /* BFCD  A7           and a,a */
    c->pc = 0xBFCDu;
    c->a = bb_and8(c, c->a, c->a);
    /* BFCE  C0           ret nz */
    c->pc = 0xBFCEu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BFCF  21 48 F4     ld hl,F448 */
    c->pc = 0xBFCFu;
    bb_set_hl(c, 0xF448u);
    /* BFD2  CB D6        set 2,(hl) */
    c->pc = 0xBFD2u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 2)));
    /* BFD4  CB 7E        bit 7,(hl) */
    c->pc = 0xBFD4u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* BFD6  C8           ret z */
    c->pc = 0xBFD6u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BFD7  CB F6        set 6,(hl) */
    c->pc = 0xBFD7u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 6)));
    /* BFD9  2A 04 00     ld hl,(0004) */
    c->pc = 0xBFD9u;
    bb_set_hl(c, bb_read16(c, 0x0004u));
    /* BFDC  11 B9 00     ld de,00B9 */
    c->pc = 0xBFDCu;
    bb_set_de(c, 0x00B9u);
    /* BFDF  B7           or a,a */
    c->pc = 0xBFDFu;
    c->a = bb_or8(c, c->a, c->a);
    /* BFE0  ED 52        sbc hl,de */
    c->pc = 0xBFE0u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* BFE2  C8           ret z */
    c->pc = 0xBFE2u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BFE3  FC C0 FC     call m,FCC0 */
    c->pc = 0xBFE3u;
    if ((c->f & BB_F_S)) {
        bb_push16(c, 0xBFE6u);
        bb_call(c, 0xFCC0u);
    }
    /* BFE6  D0           ret nc */
    c->pc = 0xBFE6u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BFE7  EC C0 EC     call pe,ECC0 */
    c->pc = 0xBFE7u;
    if ((c->f & BB_F_PV)) {
        bb_push16(c, 0xBFEAu);
        bb_call(c, 0xECC0u);
    }
    /* BFEA  D0           ret nc */
    c->pc = 0xBFEAu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BFEB  DC B0 DC     call c,DCB0 */
    c->pc = 0xBFEBu;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0xBFEEu);
        bb_call(c, 0xDCB0u);
    }
    /* BFEE  C0           ret nz */
    c->pc = 0xBFEEu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BFEF  CC B0 C4     call z,C4B0 */
    c->pc = 0xBFEFu;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0xBFF2u);
        bb_call(c, 0xC4B0u);
    }
    /* BFF2  CC C0 C8     call z,C8C0 */
    c->pc = 0xBFF2u;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0xBFF5u);
        bb_call(c, 0xC8C0u);
    }
    /* BFF5  B8           cp a,b */
    c->pc = 0xBFF5u;
    bb_cp8(c, c->a, c->b);
    /* BFF6  BC           cp a,h */
    c->pc = 0xBFF6u;
    bb_cp8(c, c->a, c->h);
    /* BFF7  B4           or a,h */
    c->pc = 0xBFF7u;
    c->a = bb_or8(c, c->a, c->h);
    /* BFF8  E0           ret po */
    c->pc = 0xBFF8u;
    if (!(c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BFF9  E8           ret pe */
    c->pc = 0xBFF9u;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BFFA  DC E4 D4     call c,D4E4 */
    c->pc = 0xBFFAu;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0xBFFDu);
        bb_call(c, 0xD4E4u);
    }
    /* BFFD  D8           ret c */
    c->pc = 0xBFFDu;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BFFE  D0           ret nc */
    c->pc = 0xBFFEu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BFFF  FF           rst 38h */
    c->pc = 0xBFFFu;
    bb_push16(c, 0xC000u);
    bb_call(c, 0x38u);
}

