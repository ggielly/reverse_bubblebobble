/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  3
 * FUNCTIONS: 22 (direct 21, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_8691(bb_cpu *c)
{
L0B82:
    /* 0B82  2A 04 00     ld hl,(0004) */
    c->pc = 0x0B82u;
    bb_set_hl(c, bb_read16(c, 0x0004u));
    /* 0B85  01 B9 00     ld bc,00B9 */
    c->pc = 0x0B85u;
    bb_set_bc(c, 0x00B9u);
    /* 0B88  B7           or a,a */
    c->pc = 0x0B88u;
    c->a = bb_or8(c, c->a, c->a);
    /* 0B89  ED 42        sbc hl,bc */
    c->pc = 0x0B89u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_bc(c), BB_CARRY(c)));
    /* 0B8B  28 02        jr z,0B8F */
    c->pc = 0x0B8Bu;
    if ((c->f & BB_F_Z)) goto L0B8F;
    /* 0B8D  F5           push af */
    c->pc = 0x0B8Du;
    bb_push16(c, bb_get_af(c));
    /* 0B8E  C5           push bc */
    c->pc = 0x0B8Eu;
    bb_push16(c, bb_get_bc(c));
L0B8F:
    /* 0B8F  3E 01        ld a,01 */
    c->pc = 0x0B8Fu;
    c->a = 0x01u;
    /* 0B91  CD 6C 02     call 026C */
    c->pc = 0x0B91u;
    bb_push16(c, 0x0B94u);
    bb_call(c, 0x026Cu);
    /* 0B94  3A DB E5     ld a,(E5DB) */
    c->pc = 0x0B94u;
    c->a = RD8(0xE5DBu);
    /* 0B97  A7           and a,a */
    c->pc = 0x0B97u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0B98  20 05        jr nz,0B9F */
    c->pc = 0x0B98u;
    if (!(c->f & BB_F_Z)) goto L0B9F;
    /* 0B9A  3A 98 E5     ld a,(E598) */
    c->pc = 0x0B9Au;
    c->a = RD8(0xE598u);
    /* 0B9D  18 05        jr 0BA4 */
    c->pc = 0x0B9Du;
    goto L0BA4;
L0B9F:
    /* 0B9F  3A A6 E5     ld a,(E5A6) */
    c->pc = 0x0B9Fu;
    c->a = RD8(0xE5A6u);
    /* 0BA2  C6 03        add a,03 */
    c->pc = 0x0BA2u;
    c->a = bb_add8(c, c->a, 0x03u, 0u);
L0BA4:
    /* 0BA4  C6 03        add a,03 */
    c->pc = 0x0BA4u;
    c->a = bb_add8(c, c->a, 0x03u, 0u);
    /* 0BA6  FE 08        cp a,08 */
    c->pc = 0x0BA6u;
    bb_cp8(c, c->a, 0x08u);
    /* 0BA8  38 02        jr c,0BAC */
    c->pc = 0x0BA8u;
    if ((c->f & BB_F_C)) goto L0BAC;
    /* 0BAA  D6 08        sub a,08 */
    c->pc = 0x0BAAu;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
L0BAC:
    /* 0BAC  CD 99 0D     call 0D99 */
    c->pc = 0x0BACu;
    bb_push16(c, 0x0BAFu);
    bb_call(c, 0x0D99u);
    /* 0BAF  21 00 82     ld hl,8200 */
    c->pc = 0x0BAFu;
    bb_set_hl(c, 0x8200u);
    /* 0BB2  19           add hl,de */
    c->pc = 0x0BB2u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0BB3  11 E0 F9     ld de,F9E0 */
    c->pc = 0x0BB3u;
    bb_set_de(c, 0xF9E0u);
    /* 0BB6  3A 4B E6     ld a,(E64B) */
    c->pc = 0x0BB6u;
    c->a = RD8(0xE64Bu);
    /* 0BB9  CB 47        bit 0,a */
    c->pc = 0x0BB9u;
    bb_bit(c, 0u, c->a, c->a);
    /* 0BBB  20 03        jr nz,0BC0 */
    c->pc = 0x0BBBu;
    if (!(c->f & BB_F_Z)) goto L0BC0;
    /* 0BBD  11 C0 F9     ld de,F9C0 */
    c->pc = 0x0BBDu;
    bb_set_de(c, 0xF9C0u);
L0BC0:
    /* 0BC0  01 20 00     ld bc,0020 */
    c->pc = 0x0BC0u;
    bb_set_bc(c, 0x0020u);
    /* 0BC3  ED B0        ldir */
    c->pc = 0x0BC3u;
    bb_ldir(c);
    /* 0BC5  C3 9B 02     jp 029B */
    c->pc = 0x0BC5u;
    bb_call(c, 0x029Bu);
    return;
    /* 8691  21 7A FC     ld hl,FC7A */
    c->pc = 0x8691u;
    bb_set_hl(c, 0xFC7Au);
    /* 8694  CB 7E        bit 7,(hl) */
    c->pc = 0x8694u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 8696  28 05        jr z,869D */
    c->pc = 0x8696u;
    if ((c->f & BB_F_Z)) goto L869D;
    /* 8698  36 01        ld (hl),01 */
    c->pc = 0x8698u;
    WR8(bb_get_hl(c), 0x01u);
    /* 869A  C3 82 0B     jp 0B82 */
    c->pc = 0x869Au;
    goto L0B82;
L869D:
    /* 869D  21 7B FC     ld hl,FC7B */
    c->pc = 0x869Du;
    bb_set_hl(c, 0xFC7Bu);
    /* 86A0  CB 46        bit 0,(hl) */
    c->pc = 0x86A0u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 86A2  C8           ret z */
    c->pc = 0x86A2u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 86A3  36 00        ld (hl),00 */
    c->pc = 0x86A3u;
    WR8(bb_get_hl(c), 0x00u);
    /* 86A5  C3 43 0B     jp 0B43 */
    c->pc = 0x86A5u;
    bb_call(c, 0x0B43u);
    return;
}


void m_sub_86A8(bb_cpu *c)
{
    /* 86A8  CD BD 86     call 86BD */
    c->pc = 0x86A8u;
    bb_push16(c, 0x86ABu);
    bb_call(c, 0x86BDu);
    /* 86AB  23           inc hl */
    c->pc = 0x86ABu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 86AC  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x86ACu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 86AF  77           ld (hl),a */
    c->pc = 0x86AFu;
    WR8(bb_get_hl(c), c->a);
    /* 86B0  23           inc hl */
    c->pc = 0x86B0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 86B1  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x86B1u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 86B4  77           ld (hl),a */
    c->pc = 0x86B4u;
    WR8(bb_get_hl(c), c->a);
    /* 86B5  23           inc hl */
    c->pc = 0x86B5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 86B6  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x86B6u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 86BA  C0           ret nz */
    c->pc = 0x86BAu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 86BB  71           ld (hl),c */
    c->pc = 0x86BBu;
    WR8(bb_get_hl(c), c->c);
    /* 86BC  C9           ret */
    c->pc = 0x86BCu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_86BD(bb_cpu *c)
{
    /* 86BD  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x86BDu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 86C0  87           add a,a */
    c->pc = 0x86C0u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 86C1  87           add a,a */
    c->pc = 0x86C1u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 86C2  21 21 ED     ld hl,ED21 */
    c->pc = 0x86C2u;
    bb_set_hl(c, 0xED21u);
    /* 86C5  C3 89 0D     jp 0D89 */
    c->pc = 0x86C5u;
    bb_call(c, 0x0D89u);
    return;
}


void m_sub_86C8(bb_cpu *c)
{
    /* 86C8  CD BD 86     call 86BD */
    c->pc = 0x86C8u;
    bb_push16(c, 0x86CBu);
    bb_call(c, 0x86BDu);
    /* 86CB  CB 7E        bit 7,(hl) */
    c->pc = 0x86CBu;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 86CD  20 02        jr nz,86D1 */
    c->pc = 0x86CDu;
    if (!(c->f & BB_F_Z)) goto L86D1;
    /* 86CF  AF           xor a,a */
    c->pc = 0x86CFu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 86D0  C9           ret */
    c->pc = 0x86D0u;
    c->pc = bb_pop16(c);
    return;
L86D1:
    /* 86D1  CD 29 15     call 1529 */
    c->pc = 0x86D1u;
    bb_push16(c, 0x86D4u);
    bb_call(c, 0x1529u);
    /* 86D4  36 00        ld (hl),00 */
    c->pc = 0x86D4u;
    WR8(bb_get_hl(c), 0x00u);
    /* 86D6  23           inc hl */
    c->pc = 0x86D6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 86D7  23           inc hl */
    c->pc = 0x86D7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 86D8  36 00        ld (hl),00 */
    c->pc = 0x86D8u;
    WR8(bb_get_hl(c), 0x00u);
    /* 86DA  DD 36 01 00  ld (ix+01),00 */
    c->pc = 0x86DAu;
    WR8(bb_index16(c->ix, 1), 0x00u);
    /* 86DE  DD 36 02 00  ld (ix+02),00 */
    c->pc = 0x86DEu;
    WR8(bb_index16(c->ix, 2), 0x00u);
    /* 86E2  DD 36 00 04  ld (ix+00),04 */
    c->pc = 0x86E2u;
    WR8(bb_index16(c->ix, 0), 0x04u);
    /* 86E6  37           scf */
    c->pc = 0x86E6u;
    bb_scf(c);
    /* 86E7  C9           ret */
    c->pc = 0x86E7u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_86E8(bb_cpu *c)
{
    /* 86E8  CD BD 86     call 86BD */
    c->pc = 0x86E8u;
    bb_push16(c, 0x86EBu);
    bb_call(c, 0x86BDu);
    /* 86EB  CB 76        bit 6,(hl) */
    c->pc = 0x86EBu;
    bb_bit(c, 6u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 86ED  20 02        jr nz,86F1 */
    c->pc = 0x86EDu;
    if (!(c->f & BB_F_Z)) goto L86F1;
    /* 86EF  AF           xor a,a */
    c->pc = 0x86EFu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 86F0  C9           ret */
    c->pc = 0x86F0u;
    c->pc = bb_pop16(c);
    return;
L86F1:
    /* 86F1  DD 36 0E 00  ld (ix+0E),00 */
    c->pc = 0x86F1u;
    WR8(bb_index16(c->ix, 14), 0x00u);
    /* 86F5  EB           ex de,hl */
    c->pc = 0x86F5u;
    bb_ex_de_hl(c);
    /* 86F6  CD 29 15     call 1529 */
    c->pc = 0x86F6u;
    bb_push16(c, 0x86F9u);
    bb_call(c, 0x1529u);
    /* 86F9  13           inc de */
    c->pc = 0x86F9u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 86FA  1A           ld a,(de) */
    c->pc = 0x86FAu;
    c->a = RD8(bb_get_de(c));
    /* 86FB  D6 08        sub a,08 */
    c->pc = 0x86FBu;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 86FD  77           ld (hl),a */
    c->pc = 0x86FDu;
    WR8(bb_get_hl(c), c->a);
    /* 86FE  23           inc hl */
    c->pc = 0x86FEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 86FF  23           inc hl */
    c->pc = 0x86FFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8700  13           inc de */
    c->pc = 0x8700u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 8701  1A           ld a,(de) */
    c->pc = 0x8701u;
    c->a = RD8(bb_get_de(c));
    /* 8702  D6 08        sub a,08 */
    c->pc = 0x8702u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 8704  77           ld (hl),a */
    c->pc = 0x8704u;
    WR8(bb_get_hl(c), c->a);
    /* 8705  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0x8705u;
    WR8(bb_index16(c->ix, 0), 0x02u);
    /* 8709  21 47 ED     ld hl,ED47 */
    c->pc = 0x8709u;
    bb_set_hl(c, 0xED47u);
    /* 870C  34           inc (hl) */
    c->pc = 0x870Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 870D  37           scf */
    c->pc = 0x870Du;
    bb_scf(c);
    /* 870E  C9           ret */
    c->pc = 0x870Eu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_870F(bb_cpu *c)
{
    /* 870F  CD BD 86     call 86BD */
    c->pc = 0x870Fu;
    bb_push16(c, 0x8712u);
    bb_call(c, 0x86BDu);
    /* 8712  CB 6E        bit 5,(hl) */
    c->pc = 0x8712u;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 8714  20 02        jr nz,8718 */
    c->pc = 0x8714u;
    if (!(c->f & BB_F_Z)) goto L8718;
    /* 8716  AF           xor a,a */
    c->pc = 0x8716u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 8717  C9           ret */
    c->pc = 0x8717u;
    c->pc = bb_pop16(c);
    return;
L8718:
    /* 8718  CB AE        res 5,(hl) */
    c->pc = 0x8718u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 5)));
    /* 871A  CB C6        set 0,(hl) */
    c->pc = 0x871Au;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
    /* 871C  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0x871Cu;
    WR8(bb_index16(c->ix, 7), 0x02u);
    /* 8720  DD 36 0E 20  ld (ix+0E),20 */
    c->pc = 0x8720u;
    WR8(bb_index16(c->ix, 14), 0x20u);
    /* 8724  DD 36 18 00  ld (ix+18),00 */
    c->pc = 0x8724u;
    WR8(bb_index16(c->ix, 24), 0x00u);
    /* 8728  DD 36 00 A1  ld (ix+00),A1 */
    c->pc = 0x8728u;
    WR8(bb_index16(c->ix, 0), 0xA1u);
    /* 872C  EB           ex de,hl */
    c->pc = 0x872Cu;
    bb_ex_de_hl(c);
    /* 872D  CD 29 15     call 1529 */
    c->pc = 0x872Du;
    bb_push16(c, 0x8730u);
    bb_call(c, 0x1529u);
    /* 8730  13           inc de */
    c->pc = 0x8730u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 8731  1A           ld a,(de) */
    c->pc = 0x8731u;
    c->a = RD8(bb_get_de(c));
    /* 8732  FE F0        cp a,F0 */
    c->pc = 0x8732u;
    bb_cp8(c, c->a, 0xF0u);
    /* 8734  30 08        jr nc,873E */
    c->pc = 0x8734u;
    if (!(c->f & BB_F_C)) goto L873E;
    /* 8736  FE 20        cp a,20 */
    c->pc = 0x8736u;
    bb_cp8(c, c->a, 0x20u);
    /* 8738  38 04        jr c,873E */
    c->pc = 0x8738u;
    if ((c->f & BB_F_C)) goto L873E;
    /* 873A  D6 08        sub a,08 */
    c->pc = 0x873Au;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 873C  18 02        jr 8740 */
    c->pc = 0x873Cu;
    goto L8740;
L873E:
    /* 873E  3E 20        ld a,20 */
    c->pc = 0x873Eu;
    c->a = 0x20u;
L8740:
    /* 8740  77           ld (hl),a */
    c->pc = 0x8740u;
    WR8(bb_get_hl(c), c->a);
    /* 8741  23           inc hl */
    c->pc = 0x8741u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8742  23           inc hl */
    c->pc = 0x8742u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8743  13           inc de */
    c->pc = 0x8743u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 8744  1A           ld a,(de) */
    c->pc = 0x8744u;
    c->a = RD8(bb_get_de(c));
    /* 8745  D6 08        sub a,08 */
    c->pc = 0x8745u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 8747  77           ld (hl),a */
    c->pc = 0x8747u;
    WR8(bb_get_hl(c), c->a);
    /* 8748  47           ld b,a */
    c->pc = 0x8748u;
    c->b = c->a;
    /* 8749  D6 E8        sub a,E8 */
    c->pc = 0x8749u;
    c->a = bb_sub8(c, c->a, 0xE8u, 0u);
    /* 874B  38 04        jr c,8751 */
    c->pc = 0x874Bu;
    if ((c->f & BB_F_C)) goto L8751;
    /* 874D  36 E8        ld (hl),E8 */
    c->pc = 0x874Du;
    WR8(bb_get_hl(c), 0xE8u);
    /* 874F  18 07        jr 8758 */
    c->pc = 0x874Fu;
    goto L8758;
L8751:
    /* 8751  78           ld a,b */
    c->pc = 0x8751u;
    c->a = c->b;
    /* 8752  D6 18        sub a,18 */
    c->pc = 0x8752u;
    c->a = bb_sub8(c, c->a, 0x18u, 0u);
    /* 8754  30 02        jr nc,8758 */
    c->pc = 0x8754u;
    if (!(c->f & BB_F_C)) goto L8758;
    /* 8756  36 18        ld (hl),18 */
    c->pc = 0x8756u;
    WR8(bb_get_hl(c), 0x18u);
L8758:
    /* 8758  CD 37 15     call 1537 */
    c->pc = 0x8758u;
    bb_push16(c, 0x875Bu);
    bb_call(c, 0x1537u);
    /* 875B  CD E3 0A     call 0AE3 */
    c->pc = 0x875Bu;
    bb_push16(c, 0x875Eu);
    bb_call(c, 0x0AE3u);
    /* 875E  37           scf */
    c->pc = 0x875Eu;
    bb_scf(c);
    /* 875F  C9           ret */
    c->pc = 0x875Fu;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0x873E
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_873E(bb_cpu *c)
{
    c->pc = 0x873Eu;
    bb_unsupported(c, 0x873Eu, "no instruction recovered");
    return;
}


void m_sub_8761(bb_cpu *c)
{
    /* 8761  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8761u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8764  E6 07        and a,07 */
    c->pc = 0x8764u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 8766  C0           ret nz */
    c->pc = 0x8766u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8767  DD 66 02     ld h,(ix+02) */
    c->pc = 0x8767u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 876A  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x876Au;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 876D  D6 08        sub a,08 */
    c->pc = 0x876Du;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 876F  C3 4C 17     jp 174C */
    c->pc = 0x876Fu;
    bb_call(c, 0x174Cu);
    return;
}


void m_sub_8772(bb_cpu *c)
{
    /* 8772  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8772u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8775  E6 07        and a,07 */
    c->pc = 0x8775u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 8777  C0           ret nz */
    c->pc = 0x8777u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8778  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x8778u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 877B  D6 09        sub a,09 */
    c->pc = 0x877Bu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 877D  67           ld h,a */
    c->pc = 0x877Du;
    c->h = c->a;
    /* 877E  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x877Eu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8781  D6 09        sub a,09 */
    c->pc = 0x8781u;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 8783  C3 4C 17     jp 174C */
    c->pc = 0x8783u;
    bb_call(c, 0x174Cu);
    return;
}


void m_sub_8786(bb_cpu *c)
{
    /* 8786  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8786u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8789  E6 07        and a,07 */
    c->pc = 0x8789u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 878B  C0           ret nz */
    c->pc = 0x878Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 878C  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x878Cu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 878F  C6 09        add a,09 */
    c->pc = 0x878Fu;
    c->a = bb_add8(c, c->a, 0x09u, 0u);
    /* 8791  67           ld h,a */
    c->pc = 0x8791u;
    c->h = c->a;
    /* 8792  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x8792u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 8795  D6 09        sub a,09 */
    c->pc = 0x8795u;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 8797  C3 4C 17     jp 174C */
    c->pc = 0x8797u;
    bb_call(c, 0x174Cu);
    return;
}


void m_sub_879A(bb_cpu *c)
{
    /* 879A  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x879Au;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 879D  E6 07        and a,07 */
    c->pc = 0x879Du;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 879F  C0           ret nz */
    c->pc = 0x879Fu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 87A0  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x87A0u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 87A3  D6 09        sub a,09 */
    c->pc = 0x87A3u;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 87A5  67           ld h,a */
    c->pc = 0x87A5u;
    c->h = c->a;
    /* 87A6  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x87A6u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 87A9  C3 4C 17     jp 174C */
    c->pc = 0x87A9u;
    bb_call(c, 0x174Cu);
    return;
}


void m_sub_87AC(bb_cpu *c)
{
    /* 87AC  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x87ACu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 87AF  E6 07        and a,07 */
    c->pc = 0x87AFu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 87B1  C0           ret nz */
    c->pc = 0x87B1u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 87B2  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x87B2u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 87B5  C6 09        add a,09 */
    c->pc = 0x87B5u;
    c->a = bb_add8(c, c->a, 0x09u, 0u);
    /* 87B7  67           ld h,a */
    c->pc = 0x87B7u;
    c->h = c->a;
    /* 87B8  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x87B8u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 87BB  C3 4C 17     jp 174C */
    c->pc = 0x87BBu;
    bb_call(c, 0x174Cu);
    return;
}


void m_sub_87BE(bb_cpu *c)
{
    /* 87BE  CD 14 0D     call 0D14 */
    c->pc = 0x87BEu;
    bb_push16(c, 0x87C1u);
    bb_call(c, 0x0D14u);
    /* 87C1  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x87C1u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 87C4  47           ld b,a */
    c->pc = 0x87C4u;
    c->b = c->a;
    /* 87C5  87           add a,a */
    c->pc = 0x87C5u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 87C6  80           add a,b */
    c->pc = 0x87C6u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 87C7  21 A9 E5     ld hl,E5A9 */
    c->pc = 0x87C7u;
    bb_set_hl(c, 0xE5A9u);
    /* 87CA  CD 89 0D     call 0D89 */
    c->pc = 0x87CAu;
    bb_push16(c, 0x87CDu);
    bb_call(c, 0x0D89u);
    /* 87CD  7E           ld a,(hl) */
    c->pc = 0x87CDu;
    c->a = RD8(bb_get_hl(c));
    /* 87CE  DD 77 10     ld (ix+10),a */
    c->pc = 0x87CEu;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 87D1  23           inc hl */
    c->pc = 0x87D1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 87D2  46           ld b,(hl) */
    c->pc = 0x87D2u;
    c->b = RD8(bb_get_hl(c));
    /* 87D3  23           inc hl */
    c->pc = 0x87D3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 87D4  7E           ld a,(hl) */
    c->pc = 0x87D4u;
    c->a = RD8(bb_get_hl(c));
    /* 87D5  DD 77 11     ld (ix+11),a */
    c->pc = 0x87D5u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 87D8  CD 29 15     call 1529 */
    c->pc = 0x87D8u;
    bb_push16(c, 0x87DBu);
    bb_call(c, 0x1529u);
    /* 87DB  23           inc hl */
    c->pc = 0x87DBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 87DC  23           inc hl */
    c->pc = 0x87DCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 87DD  70           ld (hl),b */
    c->pc = 0x87DDu;
    WR8(bb_get_hl(c), c->b);
    /* 87DE  DD 36 12 B4  ld (ix+12),B4 */
    c->pc = 0x87DEu;
    WR8(bb_index16(c->ix, 18), 0xB4u);
    /* 87E2  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x87E2u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 87E5  47           ld b,a */
    c->pc = 0x87E5u;
    c->b = c->a;
    /* 87E6  21 C2 E5     ld hl,E5C2 */
    c->pc = 0x87E6u;
    bb_set_hl(c, 0xE5C2u);
    /* 87E9  78           ld a,b */
    c->pc = 0x87E9u;
    c->a = c->b;
    /* 87EA  A7           and a,a */
    c->pc = 0x87EAu;
    c->a = bb_and8(c, c->a, c->a);
    /* 87EB  7E           ld a,(hl) */
    c->pc = 0x87EBu;
    c->a = RD8(bb_get_hl(c));
    /* 87EC  28 03        jr z,87F1 */
    c->pc = 0x87ECu;
    if ((c->f & BB_F_Z)) goto L87F1;
L87EE:
    /* 87EE  0F           rrca */
    c->pc = 0x87EEu;
    bb_rrca(c);
    /* 87EF  10 FD        djnz 87EE */
    c->pc = 0x87EFu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L87EE;
L87F1:
    /* 87F1  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0x87F1u;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* 87F5  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x87F5u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* 87F9  CB 47        bit 0,a */
    c->pc = 0x87F9u;
    bb_bit(c, 0u, c->a, c->a);
    /* 87FB  C8           ret z */
    c->pc = 0x87FBu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 87FC  DD 36 07 01  ld (ix+07),01 */
    c->pc = 0x87FCu;
    WR8(bb_index16(c->ix, 7), 0x01u);
    /* 8800  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x8800u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 8804  C9           ret */
    c->pc = 0x8804u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8801(bb_cpu *c)
{
L87C9:
    /* 87C9  E5           push hl */
    c->pc = 0x87C9u;
    bb_push16(c, bb_get_hl(c));
    /* 87CA  CD 89 0D     call 0D89 */
    c->pc = 0x87CAu;
    bb_push16(c, 0x87CDu);
    bb_call(c, 0x0D89u);
    /* 87CD  7E           ld a,(hl) */
    c->pc = 0x87CDu;
    c->a = RD8(bb_get_hl(c));
    /* 87CE  DD 77 10     ld (ix+10),a */
    c->pc = 0x87CEu;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 87D1  23           inc hl */
    c->pc = 0x87D1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 87D2  46           ld b,(hl) */
    c->pc = 0x87D2u;
    c->b = RD8(bb_get_hl(c));
    /* 87D3  23           inc hl */
    c->pc = 0x87D3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 87D4  7E           ld a,(hl) */
    c->pc = 0x87D4u;
    c->a = RD8(bb_get_hl(c));
    /* 87D5  DD 77 11     ld (ix+11),a */
    c->pc = 0x87D5u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 87D8  CD 29 15     call 1529 */
    c->pc = 0x87D8u;
    bb_push16(c, 0x87DBu);
    bb_call(c, 0x1529u);
    /* 87DB  23           inc hl */
    c->pc = 0x87DBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 87DC  23           inc hl */
    c->pc = 0x87DCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 87DD  70           ld (hl),b */
    c->pc = 0x87DDu;
    WR8(bb_get_hl(c), c->b);
    /* 87DE  DD 36 12 B4  ld (ix+12),B4 */
    c->pc = 0x87DEu;
    WR8(bb_index16(c->ix, 18), 0xB4u);
    /* 87E2  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x87E2u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 87E5  47           ld b,a */
    c->pc = 0x87E5u;
    c->b = c->a;
    /* 87E6  21 C2 E5     ld hl,E5C2 */
    c->pc = 0x87E6u;
    bb_set_hl(c, 0xE5C2u);
    /* 87E9  78           ld a,b */
    c->pc = 0x87E9u;
    c->a = c->b;
    /* 87EA  A7           and a,a */
    c->pc = 0x87EAu;
    c->a = bb_and8(c, c->a, c->a);
    /* 87EB  7E           ld a,(hl) */
    c->pc = 0x87EBu;
    c->a = RD8(bb_get_hl(c));
    /* 87EC  28 03        jr z,87F1 */
    c->pc = 0x87ECu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x87F1u);
        return;
    }
    /* 8801  36 08        ld (hl),08 */
    c->pc = 0x8801u;
    WR8(bb_get_hl(c), 0x08u);
    /* 8803  01 C9 DD     ld bc,DDC9 */
    c->pc = 0x8803u;
    bb_set_bc(c, 0xDDC9u);
    /* 8806  35           dec (hl) */
    c->pc = 0x8806u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 8807  10 C0        djnz 87C9 */
    c->pc = 0x8807u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L87C9;
}


void m_sub_8802(bb_cpu *c)
{
    /* 8802  08           ex af,af' */
    c->pc = 0x8802u;
    bb_ex_af(c);
    /* 8803  01 C9 DD     ld bc,DDC9 */
    c->pc = 0x8803u;
    bb_set_bc(c, 0xDDC9u);
    /* 8806  35           dec (hl) */
    c->pc = 0x8806u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 8807  10 C0        djnz 87C9 */
    c->pc = 0x8807u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) {
        bb_call(c, 0x87C9u);
        return;
    }
}


void m_sub_8805(bb_cpu *c)
{
    /* 8805  DD 35 10     dec (ix+10) */
    c->pc = 0x8805u;
    WR8(bb_index16(c->ix, 16), bb_dec8(c, RD8(bb_index16(c->ix, 16))));
    /* 8808  C0           ret nz */
    c->pc = 0x8808u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8809  DD 36 10 01  ld (ix+10),01 */
    c->pc = 0x8809u;
    WR8(bb_index16(c->ix, 16), 0x01u);
    /* 880D  DD 7E 11     ld a,(ix+11) */
    c->pc = 0x880Du;
    c->a = RD8(bb_index16(c->ix, 17));
    /* 8810  CD 29 15     call 1529 */
    c->pc = 0x8810u;
    bb_push16(c, 0x8813u);
    bb_call(c, 0x1529u);
    /* 8813  BE           cp a,(hl) */
    c->pc = 0x8813u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 8814  28 0B        jr z,8821 */
    c->pc = 0x8814u;
    if ((c->f & BB_F_Z)) goto L8821;
    /* 8816  35           dec (hl) */
    c->pc = 0x8816u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 8817  CD 37 15     call 1537 */
    c->pc = 0x8817u;
    bb_push16(c, 0x881Au);
    bb_call(c, 0x1537u);
    /* 881A  DD 4E 17     ld c,(ix+17) */
    c->pc = 0x881Au;
    c->c = RD8(bb_index16(c->ix, 23));
    /* 881D  CD A8 86     call 86A8 */
    c->pc = 0x881Du;
    bb_push16(c, 0x8820u);
    bb_call(c, 0x86A8u);
    /* 8820  C9           ret */
    c->pc = 0x8820u;
    c->pc = bb_pop16(c);
    return;
L8821:
    /* 8821  3A 4B E6     ld a,(E64B) */
    c->pc = 0x8821u;
    c->a = RD8(0xE64Bu);
    /* 8824  B7           or a,a */
    c->pc = 0x8824u;
    c->a = bb_or8(c, c->a, c->a);
    /* 8825  28 0C        jr z,8833 */
    c->pc = 0x8825u;
    if ((c->f & BB_F_Z)) goto L8833;
    /* 8827  FE 64        cp a,64 */
    c->pc = 0x8827u;
    bb_cp8(c, c->a, 0x64u);
    /* 8829  28 08        jr z,8833 */
    c->pc = 0x8829u;
    if ((c->f & BB_F_Z)) goto L8833;
    /* 882B  DD 35 12     dec (ix+12) */
    c->pc = 0x882Bu;
    WR8(bb_index16(c->ix, 18), bb_dec8(c, RD8(bb_index16(c->ix, 18))));
    /* 882E  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x882Eu;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 8831  B7           or a,a */
    c->pc = 0x8831u;
    c->a = bb_or8(c, c->a, c->a);
    /* 8832  C0           ret nz */
    c->pc = 0x8832u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L8833:
    /* 8833  DD CB 00 EE  set 5,(ix+00) */
    c->pc = 0x8833u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 5)));
    /* 8837  C9           ret */
    c->pc = 0x8837u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8838(bb_cpu *c)
{
L8838:
    /* 8838  DD 7E 0C     ld a,(ix+0C) */
    c->pc = 0x8838u;
    c->a = RD8(bb_index16(c->ix, 12));
    /* 883B  21 CE 11     ld hl,11CE */
    c->pc = 0x883Bu;
    bb_set_hl(c, 0x11CEu);
    /* 883E  CD A7 0D     call 0DA7 */
    c->pc = 0x883Eu;
    bb_push16(c, 0x8841u);
    bb_call(c, 0x0DA7u);
    /* 8841  DD 7E 0B     ld a,(ix+0B) */
    c->pc = 0x8841u;
    c->a = RD8(bb_index16(c->ix, 11));
    /* 8844  CD 84 0D     call 0D84 */
    c->pc = 0x8844u;
    bb_push16(c, 0x8847u);
    bb_call(c, 0x0D84u);
    /* 8847  1A           ld a,(de) */
    c->pc = 0x8847u;
    c->a = RD8(bb_get_de(c));
    /* 8848  B7           or a,a */
    c->pc = 0x8848u;
    c->a = bb_or8(c, c->a, c->a);
    /* 8849  F2 53 88     jp p,8853 */
    c->pc = 0x8849u;
    if (!(c->f & BB_F_S)) goto L8853;
    /* 884C  DD 36 0B 00  ld (ix+0B),00 */
    c->pc = 0x884Cu;
    WR8(bb_index16(c->ix, 11), 0x00u);
    /* 8850  C3 38 88     jp 8838 */
    c->pc = 0x8850u;
    goto L8838;
L8853:
    /* 8853  DD 77 0D     ld (ix+0D),a */
    c->pc = 0x8853u;
    WR8(bb_index16(c->ix, 13), c->a);
    /* 8856  DD 34 0B     inc (ix+0B) */
    c->pc = 0x8856u;
    WR8(bb_index16(c->ix, 11), bb_inc8(c, RD8(bb_index16(c->ix, 11))));
    /* 8859  C9           ret */
    c->pc = 0x8859u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_885A(bb_cpu *c)
{
    /* 885A  3A 4E F4     ld a,(F44E) */
    c->pc = 0x885Au;
    c->a = RD8(0xF44Eu);
    /* 885D  A7           and a,a */
    c->pc = 0x885Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 885E  28 05        jr z,8865 */
    c->pc = 0x885Eu;
    if ((c->f & BB_F_Z)) goto L8865;
    /* 8860  CD DF 8E     call 8EDF */
    c->pc = 0x8860u;
    bb_push16(c, 0x8863u);
    bb_call(c, 0x8EDFu);
    /* 8863  AF           xor a,a */
    c->pc = 0x8863u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 8864  C9           ret */
    c->pc = 0x8864u;
    c->pc = bb_pop16(c);
    return;
L8865:
    /* 8865  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x8865u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8869  20 0C        jr nz,8877 */
    c->pc = 0x8869u;
    if (!(c->f & BB_F_Z)) goto L8877;
    /* 886B  3A 49 E3     ld a,(E349) */
    c->pc = 0x886Bu;
    c->a = RD8(0xE349u);
    /* 886E  A7           and a,a */
    c->pc = 0x886Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 886F  20 06        jr nz,8877 */
    c->pc = 0x886Fu;
    if (!(c->f & BB_F_Z)) goto L8877;
    /* 8871  3A A0 E5     ld a,(E5A0) */
    c->pc = 0x8871u;
    c->a = RD8(0xE5A0u);
    /* 8874  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x8874u;
    WR8(bb_index16(c->ix, 12), c->a);
L8877:
    /* 8877  37           scf */
    c->pc = 0x8877u;
    bb_scf(c);
    /* 8878  C9           ret */
    c->pc = 0x8878u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8879(bb_cpu *c)
{
    /* 8879  3A 91 E6     ld a,(E691) */
    c->pc = 0x8879u;
    c->a = RD8(0xE691u);
    /* 887C  E6 02        and a,02 */
    c->pc = 0x887Cu;
    c->a = bb_and8(c, c->a, 0x02u);
    /* 887E  47           ld b,a */
    c->pc = 0x887Eu;
    c->b = c->a;
    /* 887F  3A C3 E6     ld a,(E6C3) */
    c->pc = 0x887Fu;
    c->a = RD8(0xE6C3u);
    /* 8882  E6 02        and a,02 */
    c->pc = 0x8882u;
    c->a = bb_and8(c, c->a, 0x02u);
    /* 8884  B0           or a,b */
    c->pc = 0x8884u;
    c->a = bb_or8(c, c->a, c->b);
    /* 8885  28 04        jr z,888B */
    c->pc = 0x8885u;
    if ((c->f & BB_F_Z)) goto L888B;
    /* 8887  DD CB 00 BE  res 7,(ix+00) */
    c->pc = 0x8887u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 7)));
L888B:
    /* 888B  3A 4E F4     ld a,(F44E) */
    c->pc = 0x888Bu;
    c->a = RD8(0xF44Eu);
    /* 888E  A7           and a,a */
    c->pc = 0x888Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 888F  20 2A        jr nz,88BB */
    c->pc = 0x888Fu;
    if (!(c->f & BB_F_Z)) goto L88BB;
    /* 8891  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x8891u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8895  20 0B        jr nz,88A2 */
    c->pc = 0x8895u;
    if (!(c->f & BB_F_Z)) goto L88A2;
    /* 8897  3A 49 E3     ld a,(E349) */
    c->pc = 0x8897u;
    c->a = RD8(0xE349u);
    /* 889A  A7           and a,a */
    c->pc = 0x889Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 889B  20 05        jr nz,88A2 */
    c->pc = 0x889Bu;
    if (!(c->f & BB_F_Z)) goto L88A2;
    /* 889D  DD CB 0E B6  res 6,(ix+0E) */
    c->pc = 0x889Du;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) & (uint8_t)~(1u << 6)));
    /* 88A1  C9           ret */
    c->pc = 0x88A1u;
    c->pc = bb_pop16(c);
    return;
L88A2:
    /* 88A2  DD CB 0E 76  bit 6,(ix+0E) */
    c->pc = 0x88A2u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 88A6  C0           ret nz */
    c->pc = 0x88A6u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 88A7  DD CB 0E F6  set 6,(ix+0E) */
    c->pc = 0x88A7u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 6)));
    /* 88AB  3A A0 E5     ld a,(E5A0) */
    c->pc = 0x88ABu;
    c->a = RD8(0xE5A0u);
    /* 88AE  C6 06        add a,06 */
    c->pc = 0x88AEu;
    c->a = bb_add8(c, c->a, 0x06u, 0u);
    /* 88B0  FE 28        cp a,28 */
    c->pc = 0x88B0u;
    bb_cp8(c, c->a, 0x28u);
    /* 88B2  38 02        jr c,88B6 */
    c->pc = 0x88B2u;
    if ((c->f & BB_F_C)) goto L88B6;
    /* 88B4  3E 28        ld a,28 */
    c->pc = 0x88B4u;
    c->a = 0x28u;
L88B6:
    /* 88B6  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x88B6u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 88B9  18 09        jr 88C4 */
    c->pc = 0x88B9u;
    goto L88C4;
L88BB:
    /* 88BB  DD CB 0E 7E  bit 7,(ix+0E) */
    c->pc = 0x88BBu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 88BF  C0           ret nz */
    c->pc = 0x88BFu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 88C0  DD CB 0E FE  set 7,(ix+0E) */
    c->pc = 0x88C0u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 7)));
L88C4:
    /* 88C4  CD 56 15     call 1556 */
    c->pc = 0x88C4u;
    bb_push16(c, 0x88C7u);
    bb_call(c, 0x1556u);
    /* 88C7  DD 36 0B 00  ld (ix+0B),00 */
    c->pc = 0x88C7u;
    WR8(bb_index16(c->ix, 11), 0x00u);
    /* 88CB  C9           ret */
    c->pc = 0x88CBu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_8899(bb_cpu *c)
{
    /* 8899  E3           ex (sp),hl */
    c->pc = 0x8899u;
    bb_ex_sp_hl(c);
    /* 889A  A7           and a,a */
    c->pc = 0x889Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 889B  20 05        jr nz,88A2 */
    c->pc = 0x889Bu;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x88A2u);
        return;
    }
}


void m_sub_88CC(bb_cpu *c)
{
    /* 88CC  CD BD 86     call 86BD */
    c->pc = 0x88CCu;
    bb_push16(c, 0x88CFu);
    bb_call(c, 0x86BDu);
    /* 88CF  CB 4E        bit 1,(hl) */
    c->pc = 0x88CFu;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 88D1  28 22        jr z,88F5 */
    c->pc = 0x88D1u;
    if ((c->f & BB_F_Z)) goto L88F5;
    /* 88D3  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x88D3u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 88D6  D6 78        sub a,78 */
    c->pc = 0x88D6u;
    c->a = bb_sub8(c, c->a, 0x78u, 0u);
    /* 88D8  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x88D8u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 88DC  38 04        jr c,88E2 */
    c->pc = 0x88DCu;
    if ((c->f & BB_F_C)) goto L88E2;
    /* 88DE  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x88DEu;
    WR8(bb_index16(c->ix, 8), 0x03u);
L88E2:
    /* 88E2  DD CB 00 E6  set 4,(ix+00) */
    c->pc = 0x88E2u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 4)));
    /* 88E6  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0x88E6u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
    /* 88EA  DD 36 0E 00  ld (ix+0E),00 */
    c->pc = 0x88EAu;
    WR8(bb_index16(c->ix, 14), 0x00u);
    /* 88EE  0E 25        ld c,25 */
    c->pc = 0x88EEu;
    c->c = 0x25u;
    /* 88F0  CD 50 13     call 1350 */
    c->pc = 0x88F0u;
    bb_push16(c, 0x88F3u);
    bb_call(c, 0x1350u);
    /* 88F3  37           scf */
    c->pc = 0x88F3u;
    bb_scf(c);
    /* 88F4  C9           ret */
    c->pc = 0x88F4u;
    c->pc = bb_pop16(c);
    return;
L88F5:
    /* 88F5  CB 56        bit 2,(hl) */
    c->pc = 0x88F5u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 88F7  28 1F        jr z,8918 */
    c->pc = 0x88F7u;
    if ((c->f & BB_F_Z)) goto L8918;
    /* 88F9  CD 56 15     call 1556 */
    c->pc = 0x88F9u;
    bb_push16(c, 0x88FCu);
    bb_call(c, 0x1556u);
    /* 88FC  DD 36 0E 04  ld (ix+0E),04 */
    c->pc = 0x88FCu;
    WR8(bb_index16(c->ix, 14), 0x04u);
    /* 8900  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0x8900u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
    /* 8904  0E 25        ld c,25 */
    c->pc = 0x8904u;
    c->c = 0x25u;
    /* 8906  CD 50 13     call 1350 */
    c->pc = 0x8906u;
    bb_push16(c, 0x8909u);
    bb_call(c, 0x1350u);
    /* 8909  06 00        ld b,00 */
    c->pc = 0x8909u;
    c->b = 0x00u;
    /* 890B  0E 1C        ld c,1C */
    c->pc = 0x890Bu;
    c->c = 0x1Cu;
    /* 890D  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x890Du;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 8910  CD 7D 14     call 147D */
    c->pc = 0x8910u;
    bb_push16(c, 0x8913u);
    bb_call(c, 0x147Du);
    /* 8913  CD 79 15     call 1579 */
    c->pc = 0x8913u;
    bb_push16(c, 0x8916u);
    bb_call(c, 0x1579u);
    /* 8916  37           scf */
    c->pc = 0x8916u;
    bb_scf(c);
    /* 8917  C9           ret */
    c->pc = 0x8917u;
    c->pc = bb_pop16(c);
    return;
L8918:
    /* 8918  CB 66        bit 4,(hl) */
    c->pc = 0x8918u;
    bb_bit(c, 4u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 891A  20 02        jr nz,891E */
    c->pc = 0x891Au;
    if (!(c->f & BB_F_Z)) goto L891E;
    /* 891C  AF           xor a,a */
    c->pc = 0x891Cu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 891D  C9           ret */
    c->pc = 0x891Du;
    c->pc = bb_pop16(c);
    return;
L891E:
    /* 891E  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x891Eu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 8921  D6 78        sub a,78 */
    c->pc = 0x8921u;
    c->a = bb_sub8(c, c->a, 0x78u, 0u);
    /* 8923  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x8923u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 8927  38 04        jr c,892D */
    c->pc = 0x8927u;
    if ((c->f & BB_F_C)) goto L892D;
    /* 8929  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x8929u;
    WR8(bb_index16(c->ix, 8), 0x03u);
L892D:
    /* 892D  DD CB 00 F6  set 6,(ix+00) */
    c->pc = 0x892Du;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 6)));
    /* 8931  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0x8931u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
    /* 8935  DD 36 0E 00  ld (ix+0E),00 */
    c->pc = 0x8935u;
    WR8(bb_index16(c->ix, 14), 0x00u);
    /* 8939  0E 25        ld c,25 */
    c->pc = 0x8939u;
    c->c = 0x25u;
    /* 893B  CD 50 13     call 1350 */
    c->pc = 0x893Bu;
    bb_push16(c, 0x893Eu);
    bb_call(c, 0x1350u);
    /* 893E  37           scf */
    c->pc = 0x893Eu;
    bb_scf(c);
    /* 893F  C9           ret */
    c->pc = 0x893Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_88D0(bb_cpu *c)
{
    /* 88D0  4E           ld c,(hl) */
    c->pc = 0x88D0u;
    c->c = RD8(bb_get_hl(c));
    /* 88D1  28 22        jr z,88F5 */
    c->pc = 0x88D1u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x88F5u);
        return;
    }
}

