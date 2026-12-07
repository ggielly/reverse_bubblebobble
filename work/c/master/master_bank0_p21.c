/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  21
 * FUNCTIONS: 9 (direct 8, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_BAC5(bb_cpu *c)
{
    /* BAC5  11 04 05     ld de,0504 */
    c->pc = 0xBAC5u;
    bb_set_de(c, 0x0504u);
    /* BAC8  CD CA 15     call 15CA */
    c->pc = 0xBAC8u;
    bb_push16(c, 0xBACBu);
    bb_call(c, 0x15CAu);
    /* BACB  87           add a,a */
    c->pc = 0xBACBu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BACC  87           add a,a */
    c->pc = 0xBACCu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BACD  C6 40        add a,40 */
    c->pc = 0xBACDu;
    c->a = bb_add8(c, c->a, 0x40u, 0u);
    /* BACF  47           ld b,a */
    c->pc = 0xBACFu;
    c->b = c->a;
    /* BAD0  0E 33        ld c,33 */
    c->pc = 0xBAD0u;
    c->c = 0x33u;
    /* BAD2  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0xBAD2u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* BAD5  CD 7D 14     call 147D */
    c->pc = 0xBAD5u;
    bb_push16(c, 0xBAD8u);
    bb_call(c, 0x147Du);
    /* BAD8  C9           ret */
    c->pc = 0xBAD8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_BAD9(bb_cpu *c)
{
    /* BAD9  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xBAD9u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* BADC  FE 1A        cp a,1A */
    c->pc = 0xBADCu;
    bb_cp8(c, c->a, 0x1Au);
    /* BADE  D0           ret nc */
    c->pc = 0xBADEu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BADF  CD 4C 15     call 154C */
    c->pc = 0xBADFu;
    bb_push16(c, 0xBAE2u);
    bb_call(c, 0x154Cu);
    /* BAE2  DD 36 01 00  ld (ix+01),00 */
    c->pc = 0xBAE2u;
    WR8(bb_index16(c->ix, 1), 0x00u);
    /* BAE6  DD 36 02 00  ld (ix+02),00 */
    c->pc = 0xBAE6u;
    WR8(bb_index16(c->ix, 2), 0x00u);
    /* BAEA  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0xBAEAu;
    WR8(bb_index16(c->ix, 0), 0x02u);
    /* BAEE  21 C7 F3     ld hl,F3C7 */
    c->pc = 0xBAEEu;
    bb_set_hl(c, 0xF3C7u);
    /* BAF1  35           dec (hl) */
    c->pc = 0xBAF1u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BAF2  37           scf */
    c->pc = 0xBAF2u;
    bb_scf(c);
    /* BAF3  C9           ret */
    c->pc = 0xBAF3u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_BAF4(bb_cpu *c)
{
    /* BAF4  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xBAF4u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* BAF7  FE 22        cp a,22 */
    c->pc = 0xBAF7u;
    bb_cp8(c, c->a, 0x22u);
    /* BAF9  D0           ret nc */
    c->pc = 0xBAF9u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BAFA  CD 4C 15     call 154C */
    c->pc = 0xBAFAu;
    bb_push16(c, 0xBAFDu);
    bb_call(c, 0x154Cu);
    /* BAFD  DD 36 01 00  ld (ix+01),00 */
    c->pc = 0xBAFDu;
    WR8(bb_index16(c->ix, 1), 0x00u);
    /* BB01  DD 36 02 00  ld (ix+02),00 */
    c->pc = 0xBB01u;
    WR8(bb_index16(c->ix, 2), 0x00u);
    /* BB05  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0xBB05u;
    WR8(bb_index16(c->ix, 0), 0x02u);
    /* BB09  21 C7 F3     ld hl,F3C7 */
    c->pc = 0xBB09u;
    bb_set_hl(c, 0xF3C7u);
    /* BB0C  35           dec (hl) */
    c->pc = 0xBB0Cu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB0D  C9           ret */
    c->pc = 0xBB0Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_BB0E(bb_cpu *c)
{
    /* BB0E  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xBB0Eu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* BB11  FE E6        cp a,E6 */
    c->pc = 0xBB11u;
    bb_cp8(c, c->a, 0xE6u);
    /* BB13  30 02        jr nc,BB17 */
    c->pc = 0xBB13u;
    if (!(c->f & BB_F_C)) goto LBB17;
    /* BB15  AF           xor a,a */
    c->pc = 0xBB15u;
    c->a = bb_xor8(c, c->a, c->a);
    /* BB16  C9           ret */
    c->pc = 0xBB16u;
    c->pc = bb_pop16(c);
    return;
LBB17:
    /* BB17  CD 4C 15     call 154C */
    c->pc = 0xBB17u;
    bb_push16(c, 0xBB1Au);
    bb_call(c, 0x154Cu);
    /* BB1A  DD 36 01 00  ld (ix+01),00 */
    c->pc = 0xBB1Au;
    WR8(bb_index16(c->ix, 1), 0x00u);
    /* BB1E  DD 36 02 00  ld (ix+02),00 */
    c->pc = 0xBB1Eu;
    WR8(bb_index16(c->ix, 2), 0x00u);
    /* BB22  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0xBB22u;
    WR8(bb_index16(c->ix, 0), 0x02u);
    /* BB26  21 C7 F3     ld hl,F3C7 */
    c->pc = 0xBB26u;
    bb_set_hl(c, 0xF3C7u);
    /* BB29  35           dec (hl) */
    c->pc = 0xBB29u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB2A  37           scf */
    c->pc = 0xBB2Au;
    bb_scf(c);
    /* BB2B  C9           ret */
    c->pc = 0xBB2Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_BB2C(bb_cpu *c)
{
    /* BB2C  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xBB2Cu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* BB2F  FE CE        cp a,CE */
    c->pc = 0xBB2Fu;
    bb_cp8(c, c->a, 0xCEu);
    /* BB31  30 02        jr nc,BB35 */
    c->pc = 0xBB31u;
    if (!(c->f & BB_F_C)) goto LBB35;
    /* BB33  AF           xor a,a */
    c->pc = 0xBB33u;
    c->a = bb_xor8(c, c->a, c->a);
    /* BB34  C9           ret */
    c->pc = 0xBB34u;
    c->pc = bb_pop16(c);
    return;
LBB35:
    /* BB35  CD 4C 15     call 154C */
    c->pc = 0xBB35u;
    bb_push16(c, 0xBB38u);
    bb_call(c, 0x154Cu);
    /* BB38  DD 36 01 00  ld (ix+01),00 */
    c->pc = 0xBB38u;
    WR8(bb_index16(c->ix, 1), 0x00u);
    /* BB3C  DD 36 02 00  ld (ix+02),00 */
    c->pc = 0xBB3Cu;
    WR8(bb_index16(c->ix, 2), 0x00u);
    /* BB40  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0xBB40u;
    WR8(bb_index16(c->ix, 0), 0x02u);
    /* BB44  21 C7 F3     ld hl,F3C7 */
    c->pc = 0xBB44u;
    bb_set_hl(c, 0xF3C7u);
    /* BB47  35           dec (hl) */
    c->pc = 0xBB47u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB48  37           scf */
    c->pc = 0xBB48u;
    bb_scf(c);
    /* BB49  C9           ret */
    c->pc = 0xBB49u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_BB4A(bb_cpu *c)
{
LBB4A:
    /* BB4A  E5           push hl */
    c->pc = 0xBB4Au;
    bb_push16(c, bb_get_hl(c));
    /* BB4B  7E           ld a,(hl) */
    c->pc = 0xBB4Bu;
    c->a = RD8(bb_get_hl(c));
    /* BB4C  CD 9C 10     call 109C */
    c->pc = 0xBB4Cu;
    bb_push16(c, 0xBB4Fu);
    bb_call(c, 0x109Cu);
    /* BB4F  DD 7E 0B     ld a,(ix+0B) */
    c->pc = 0xBB4Fu;
    c->a = RD8(bb_index16(c->ix, 11));
    /* BB52  DD 34 0B     inc (ix+0B) */
    c->pc = 0xBB52u;
    WR8(bb_index16(c->ix, 11), bb_inc8(c, RD8(bb_index16(c->ix, 11))));
    /* BB55  CD 84 0D     call 0D84 */
    c->pc = 0xBB55u;
    bb_push16(c, 0xBB58u);
    bb_call(c, 0x0D84u);
    /* BB58  E1           pop hl */
    c->pc = 0xBB58u;
    bb_set_hl(c, bb_pop16(c));
    /* BB59  1A           ld a,(de) */
    c->pc = 0xBB59u;
    c->a = RD8(bb_get_de(c));
    /* BB5A  FE 88        cp a,88 */
    c->pc = 0xBB5Au;
    bb_cp8(c, c->a, 0x88u);
    /* BB5C  20 06        jr nz,BB64 */
    c->pc = 0xBB5Cu;
    if (!(c->f & BB_F_Z)) goto LBB64;
    /* BB5E  DD 36 0B 00  ld (ix+0B),00 */
    c->pc = 0xBB5Eu;
    WR8(bb_index16(c->ix, 11), 0x00u);
    /* BB62  18 E6        jr BB4A */
    c->pc = 0xBB62u;
    goto LBB4A;
LBB64:
    /* BB64  CD 29 15     call 1529 */
    c->pc = 0xBB64u;
    bb_push16(c, 0xBB67u);
    bb_call(c, 0x1529u);
    /* BB67  CB 47        bit 0,a */
    c->pc = 0xBB67u;
    bb_bit(c, 0u, c->a, c->a);
    /* BB69  28 1C        jr z,BB87 */
    c->pc = 0xBB69u;
    if ((c->f & BB_F_Z)) goto LBB87;
    /* BB6B  CB 5F        bit 3,a */
    c->pc = 0xBB6Bu;
    bb_bit(c, 3u, c->a, c->a);
    /* BB6D  28 0D        jr z,BB7C */
    c->pc = 0xBB6Du;
    if ((c->f & BB_F_Z)) goto LBB7C;
    /* BB6F  35           dec (hl) */
    c->pc = 0xBB6Fu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB70  35           dec (hl) */
    c->pc = 0xBB70u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB71  35           dec (hl) */
    c->pc = 0xBB71u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB72  3A 96 F2     ld a,(F296) */
    c->pc = 0xBB72u;
    c->a = RD8(0xF296u);
    /* BB75  CB 5F        bit 3,a */
    c->pc = 0xBB75u;
    bb_bit(c, 3u, c->a, c->a);
    /* BB77  28 0E        jr z,BB87 */
    c->pc = 0xBB77u;
    if ((c->f & BB_F_Z)) goto LBB87;
    /* BB79  35           dec (hl) */
    c->pc = 0xBB79u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB7A  18 0B        jr BB87 */
    c->pc = 0xBB7Au;
    goto LBB87;
LBB7C:
    /* BB7C  34           inc (hl) */
    c->pc = 0xBB7Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BB7D  34           inc (hl) */
    c->pc = 0xBB7Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BB7E  34           inc (hl) */
    c->pc = 0xBB7Eu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BB7F  3A 96 F2     ld a,(F296) */
    c->pc = 0xBB7Fu;
    c->a = RD8(0xF296u);
    /* BB82  CB 5F        bit 3,a */
    c->pc = 0xBB82u;
    bb_bit(c, 3u, c->a, c->a);
    /* BB84  28 01        jr z,BB87 */
    c->pc = 0xBB84u;
    if ((c->f & BB_F_Z)) goto LBB87;
    /* BB86  34           inc (hl) */
    c->pc = 0xBB86u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
LBB87:
    /* BB87  1A           ld a,(de) */
    c->pc = 0xBB87u;
    c->a = RD8(bb_get_de(c));
    /* BB88  CB 67        bit 4,a */
    c->pc = 0xBB88u;
    bb_bit(c, 4u, c->a, c->a);
    /* BB8A  C8           ret z */
    c->pc = 0xBB8Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BB8B  23           inc hl */
    c->pc = 0xBB8Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BB8C  23           inc hl */
    c->pc = 0xBB8Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BB8D  CB 7F        bit 7,a */
    c->pc = 0xBB8Du;
    bb_bit(c, 7u, c->a, c->a);
    /* BB8F  28 0B        jr z,BB9C */
    c->pc = 0xBB8Fu;
    if ((c->f & BB_F_Z)) goto LBB9C;
    /* BB91  35           dec (hl) */
    c->pc = 0xBB91u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB92  35           dec (hl) */
    c->pc = 0xBB92u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB93  35           dec (hl) */
    c->pc = 0xBB93u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB94  3A 96 F2     ld a,(F296) */
    c->pc = 0xBB94u;
    c->a = RD8(0xF296u);
    /* BB97  CB 5F        bit 3,a */
    c->pc = 0xBB97u;
    bb_bit(c, 3u, c->a, c->a);
    /* BB99  C8           ret z */
    c->pc = 0xBB99u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BB9A  35           dec (hl) */
    c->pc = 0xBB9Au;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BB9B  C9           ret */
    c->pc = 0xBB9Bu;
    c->pc = bb_pop16(c);
    return;
LBB9C:
    /* BB9C  34           inc (hl) */
    c->pc = 0xBB9Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BB9D  34           inc (hl) */
    c->pc = 0xBB9Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BB9E  34           inc (hl) */
    c->pc = 0xBB9Eu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BB9F  3A 96 F2     ld a,(F296) */
    c->pc = 0xBB9Fu;
    c->a = RD8(0xF296u);
    /* BBA2  CB 5F        bit 3,a */
    c->pc = 0xBBA2u;
    bb_bit(c, 3u, c->a, c->a);
    /* BBA4  C8           ret z */
    c->pc = 0xBBA4u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BBA5  34           inc (hl) */
    c->pc = 0xBBA5u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* BBA6  C9           ret */
    c->pc = 0xBBA6u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_BBCF(bb_cpu *c)
{
    /* BBCF  21 CE F3     ld hl,F3CE */
    c->pc = 0xBBCFu;
    bb_set_hl(c, 0xF3CEu);
    /* BBD2  01 77 00     ld bc,0077 */
    c->pc = 0xBBD2u;
    bb_set_bc(c, 0x0077u);
    /* BBD5  CD 50 0D     call 0D50 */
    c->pc = 0xBBD5u;
    bb_push16(c, 0xBBD8u);
    bb_call(c, 0x0D50u);
    /* BBD8  3A 40 ED     ld a,(ED40) */
    c->pc = 0xBBD8u;
    c->a = RD8(0xED40u);
    /* BBDB  A7           and a,a */
    c->pc = 0xBBDBu;
    c->a = bb_and8(c, c->a, c->a);
    /* BBDC  C8           ret z */
    c->pc = 0xBBDCu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BBDD  3E 0C        ld a,0C */
    c->pc = 0xBBDDu;
    c->a = 0x0Cu;
    /* BBDF  CD 9D 18     call 189D */
    c->pc = 0xBBDFu;
    bb_push16(c, 0xBBE2u);
    bb_call(c, 0x189Du);
    /* BBE2  CB 67        bit 4,a */
    c->pc = 0xBBE2u;
    bb_bit(c, 4u, c->a, c->a);
    /* BBE4  C8           ret z */
    c->pc = 0xBBE4u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BBE5  DD 21 CE F3  ld ix,F3CE */
    c->pc = 0xBBE5u;
    c->ix = 0xF3CEu;
    /* BBE9  AF           xor a,a */
    c->pc = 0xBBE9u;
    c->a = bb_xor8(c, c->a, c->a);
LBBEA:
    /* BBEA  F5           push af */
    c->pc = 0xBBEAu;
    bb_push16(c, bb_get_af(c));
    /* BBEB  87           add a,a */
    c->pc = 0xBBEBu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BBEC  2A 44 ED     ld hl,(ED44) */
    c->pc = 0xBBECu;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* BBEF  DD 75 03     ld (ix+03),l */
    c->pc = 0xBBEFu;
    WR8(bb_index16(c->ix, 3), c->l);
    /* BBF2  DD 74 04     ld (ix+04),h */
    c->pc = 0xBBF2u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* BBF5  E5           push hl */
    c->pc = 0xBBF5u;
    bb_push16(c, bb_get_hl(c));
    /* BBF6  23           inc hl */
    c->pc = 0xBBF6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BBF7  23           inc hl */
    c->pc = 0xBBF7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BBF8  23           inc hl */
    c->pc = 0xBBF8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BBF9  23           inc hl */
    c->pc = 0xBBF9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BBFA  22 44 ED     ld (ED44),hl */
    c->pc = 0xBBFAu;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* BBFD  E1           pop hl */
    c->pc = 0xBBFDu;
    bb_set_hl(c, bb_pop16(c));
    /* BBFE  23           inc hl */
    c->pc = 0xBBFEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BBFF  7E           ld a,(hl) */
    c->pc = 0xBBFFu;
    c->a = RD8(bb_get_hl(c));
    /* BC00  DD 77 0A     ld (ix+0A),a */
    c->pc = 0xBC00u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* BC03  23           inc hl */
    c->pc = 0xBC03u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BC04  23           inc hl */
    c->pc = 0xBC04u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BC05  36 17        ld (hl),17 */
    c->pc = 0xBC05u;
    WR8(bb_get_hl(c), 0x17u);
    /* BC07  11 11 00     ld de,0011 */
    c->pc = 0xBC07u;
    bb_set_de(c, 0x0011u);
    /* BC0A  DD 19        add ix,de */
    c->pc = 0xBC0Au;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* BC0C  F1           pop af */
    c->pc = 0xBC0Cu;
    bb_set_af(c, bb_pop16(c));
    /* BC0D  3C           inc a */
    c->pc = 0xBC0Du;
    c->a = bb_inc8(c, c->a);
    /* BC0E  21 40 ED     ld hl,ED40 */
    c->pc = 0xBC0Eu;
    bb_set_hl(c, 0xED40u);
    /* BC11  BE           cp a,(hl) */
    c->pc = 0xBC11u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* BC12  20 D6        jr nz,BBEA */
    c->pc = 0xBC12u;
    if (!(c->f & BB_F_Z)) goto LBBEA;
    /* BC14  C9           ret */
    c->pc = 0xBC14u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0xBC15
 * PROBLEM:  indirect jump at 0xBCF5 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 45 block(s), 169 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   BC15  21 4D 04     ld hl,044D
 *   BC18  ED 5B 2E 0B  ld de,(0B2E)
 *   BC1C  B7           or a,a
 *   BC1D  ED 52        sbc hl,de
 *   BC1F  28 02        jr z,BC23
 *   BC21  DD E5        push ix
 *   BC23  3A 40 ED     ld a,(ED40)
 *   BC26  A7           and a,a
 *   BC27  C8           ret z
 *   BC28  3E 0C        ld a,0C
 *   BC2A  CD 9D 18     call 189D
 *   BC2D  CB 67        bit 4,a
 *   BC2F  C8           ret z
 *   BC30  DD 21 CE F3  ld ix,F3CE
 *   BC34  21 E7 F1     ld hl,F1E7
 *   BC37  AF           xor a,a
 *   BC38  F5           push af
 *   BC39  E5           push hl
 *   BC3A  CB 7E        bit 7,(hl)
 *   BC3C  28 04        jr z,BC42
 *   BC3E  DD CB 00 FE  set 7,(ix+00)
 *   BC42  3A 4E F4     ld a,(F44E)
 *   BC45  A7           and a,a
 *   BC46  C2 60 BE     jp nz,BE60
 *   BC49  3A 90 F5     ld a,(F590)
 *   BC4C  A7           and a,a
 *   BC4D  C2 60 BE     jp nz,BE60
 *   BC50  3E 0E        ld a,0E
 *   BC52  CD 89 0D     call 0D89
 *   BC55  CB 56        bit 2,(hl)
 *   BC57  C2 60 BE     jp nz,BE60
 *   BC5A  3E 0A        ld a,0A
 *   BC5C  CD 89 0D     call 0D89
 *   BC5F  CB 5E        bit 3,(hl)
 *   BC61  CA 78 BE     jp z,BE78
 *   BC64  CD 79 88     call 8879
 *   BC67  DD CB 00 46  bit 0,(ix+00)
 *   BC6B  C2 BB BC     jp nz,BCBB
 *   BC6E  DD 36 0C 1E  ld (ix+0C),1E
 *   BC72  E1           pop hl
 *   BC73  E5           push hl
 *   BC74  3E 08        ld a,08
 *   BC76  CD 89 0D     call 0D89
 *   BC79  7E           ld a,(hl)
 *   BC7A  2B           dec hl
 *   BC7B  77           ld (hl),a
 *   BC7C  DD 77 07     ld (ix+07),a
 *   BC7F  DD 77 08     ld (ix+08),a
 *   BC82  E1           pop hl
 *   BC83  E5           push hl
 *   BC84  3E 03        ld a,03
 *   BC86  CD 89 0D     call 0D89
 *   BC89  5E           ld e,(hl)
 *   BC8A  23           inc hl
 *   BC8B  56           ld d,(hl)
 *   BC8C  CD 29 15     call 1529
 *   BC8F  1A           ld a,(de)
 *   BC90  77           ld (hl),a
 *   BC91  23           inc hl
 *   BC92  23           inc hl
 *   BC93  13           inc de
 *   BC94  13           inc de
 *   BC95  DD CB 08 4E  bit 1,(ix+08)
 *   BC99  1A           ld a,(de)
 *   BC9A  28 08        jr z,BCA4
 *   BC9C  D6 10        sub a,10
 *   BC9E  77           ld (hl),a
 *   BC9F  DD 77 10     ld (ix+10),a
 *   BCA2  18 06        jr BCAA
 *   BCA4  C6 10        add a,10
 *   BCA6  77           ld (hl),a
 *   BCA7  DD 77 10     ld (ix+10),a
 *   BCAA  DD 7E 0A     ld a,(ix+0A)
 *   BCAD  06 00        ld b,00
 *   BCAF  0E 33        ld c,33
 *   BCB1  CD 7D 14     call 147D
 *   BCB4  DD CB 00 C6  set 0,(ix+00)
 *   BCB8  C3 78 BE     jp BE78
 *   BCBB  CD 38 88     call 8838
 *   BCBE  DD CB 00 5E  bit 3,(ix+00)
 *   BCC2  C2 EC BD     jp nz,BDEC
 *   BCC5  DD CB 00 56  bit 2,(ix+00)
 *   BCC9  28 06        jr z,BCD1
 *   BCCB  DD CB 00 4E  bit 1,(ix+00)
 *   BCCF  28 1A        jr z,BCEB
 *   BCD1  E1           pop hl
 *   BCD2  E5           push hl
 *   BCD3  CB 56        bit 2,(hl)
 *   BCD5  C2 60 BE     jp nz,BE60
 *   BCD8  CB 4E        bit 1,(hl)
 *   BCDA  C2 60 BE     jp nz,BE60
 *   BCDD  3A 7A FC     ld a,(FC7A)
 *   BCE0  A7           and a,a
 *   BCE1  C2 78 BE     jp nz,BE78
 *   BCE4  DD CB 00 56  bit 2,(ix+00)
 *   BCE8  CA EC BD     jp z,BDEC
 *   BCEB  DD 7E 07     ld a,(ix+07)
 *   BCEE  21 8F BE     ld hl,BE8F
 *   BCF1  CD A7 0D     call 0DA7
 *   BCF4  EB           ex de,hl
 *   BCF5  E9           jp (hl)
 *   BDEC  21 97 BE     ld hl,BE97
 *   BDEF  DD CB 00 7E  bit 7,(ix+00)
 *   BDF3  20 06        jr nz,BDFB
 *   BDF5  3A 49 E3     ld a,(E349)
 *   BDF8  A7           and a,a
 *   BDF9  28 03        jr z,BDFE
 *   BDFB  21 A0 BE     ld hl,BEA0
 *   BDFE  DD CB 00 5E  bit 3,(ix+00)
 *   BE02  28 0D        jr z,BE11
 *   BE04  11 01 0A     ld de,0A01
 *   BE07  CD CA 15     call 15CA
 *   BE0A  CA 60 BE     jp z,BE60
 *   BE0D  7E           ld a,(hl)
 *   BE0E  C3 4A BE     jp BE4A
 *   BE11  11 09 05     ld de,0509
 *   BE14  DD CB 0E 76  bit 6,(ix+0E)
 *   BE18  28 03        jr z,BE1D
 *   BE1A  11 09 03     ld de,0309
 *   BE1D  DD CB 00 56  bit 2,(ix+00)
 *   BE21  20 14        jr nz,BE37
 *   BE23  CD CA 15     call 15CA
 *   BE26  20 09        jr nz,BE31
 *   BE28  DD CB 00 D6  set 2,(ix+00)
 *   BE2C  CD 56 15     call 1556
 *   BE2F  18 47        jr BE78
 *   BE31  CD 89 0D     call 0D89
 *   BE34  7E           ld a,(hl)
 *   BE35  18 13        jr BE4A
 *   BE37  11 04 02     ld de,0204
 *   BE3A  DD CB 0E 76  bit 6,(ix+0E)
 *   BE3E  28 03        jr z,BE43
 *   BE40  11 04 02     ld de,0204
 *   BE43  CD CA 15     call 15CA
 *   BE46  87           add a,a
 *   BE47  87           add a,a
 *   BE48  C6 40        add a,40
 *   BE4A  47           ld b,a
 *   BE4B  0E 33        ld c,33
 *   BE4D  DD 7E 0A     ld a,(ix+0A)
 *   BE50  DD CB 08 4E  bit 1,(ix+08)
 *   BE54  28 05        jr z,BE5B
 *   BE56  CD 7D 14     call 147D
 *   BE59  18 1D        jr BE78
 *   BE5B  CD 9C 14     call 149C
 *   BE5E  18 18        jr BE78
 *   BE60  CD 4C 15     call 154C
 *   BE63  CD 56 15     call 1556
 *   BE66  DD 77 01     ld (ix+01),a
 *   BE69  DD 77 02     ld (ix+02),a
 *   BE6C  DD 77 00     ld (ix+00),a
 *   BE6F  E1           pop hl
 *   BE70  E5           push hl
 *   BE71  3E 18        ld a,18
 *   BE73  CD 89 0D     call 0D89
 *   BE76  36 00        ld (hl),00
 *   BE78  11 11 00     ld de,0011
 *   BE7B  DD 19        add ix,de
 *   BE7D  E1           pop hl
 *   BE7E  3E 19        ld a,19
 *   BE80  CD 89 0D     call 0D89
 *   BE83  EB           ex de,hl
 *   BE84  F1           pop af
 *   BE85  3C           inc a
 *   BE86  21 40 ED     ld hl,ED40
 *   BE89  BE           cp a,(hl)
 *   BE8A  EB           ex de,hl
 *   BE8B  C2 38 BC     jp nz,BC38
 *   BE8E  C9           ret
 */
void m_sub_BC15(bb_cpu *c)
{
    /* BC15  21 4D 04     ld hl,044D */
    c->pc = 0xBC15u;
    bb_set_hl(c, 0x044Du);
    /* BC18  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0xBC18u;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* BC1C  B7           or a,a */
    c->pc = 0xBC1Cu;
    c->a = bb_or8(c, c->a, c->a);
    /* BC1D  ED 52        sbc hl,de */
    c->pc = 0xBC1Du;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* BC1F  28 02        jr z,BC23 */
    c->pc = 0xBC1Fu;
    if ((c->f & BB_F_Z)) goto LBC23;
    /* BC21  DD E5        push ix */
    c->pc = 0xBC21u;
    bb_push16(c, c->ix);
LBC23:
    /* BC23  3A 40 ED     ld a,(ED40) */
    c->pc = 0xBC23u;
    c->a = RD8(0xED40u);
    /* BC26  A7           and a,a */
    c->pc = 0xBC26u;
    c->a = bb_and8(c, c->a, c->a);
    /* BC27  C8           ret z */
    c->pc = 0xBC27u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BC28  3E 0C        ld a,0C */
    c->pc = 0xBC28u;
    c->a = 0x0Cu;
    /* BC2A  CD 9D 18     call 189D */
    c->pc = 0xBC2Au;
    bb_push16(c, 0xBC2Du);
    bb_call(c, 0x189Du);
    /* BC2D  CB 67        bit 4,a */
    c->pc = 0xBC2Du;
    bb_bit(c, 4u, c->a, c->a);
    /* BC2F  C8           ret z */
    c->pc = 0xBC2Fu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BC30  DD 21 CE F3  ld ix,F3CE */
    c->pc = 0xBC30u;
    c->ix = 0xF3CEu;
    /* BC34  21 E7 F1     ld hl,F1E7 */
    c->pc = 0xBC34u;
    bb_set_hl(c, 0xF1E7u);
    /* BC37  AF           xor a,a */
    c->pc = 0xBC37u;
    c->a = bb_xor8(c, c->a, c->a);
LBC38:
    /* BC38  F5           push af */
    c->pc = 0xBC38u;
    bb_push16(c, bb_get_af(c));
    /* BC39  E5           push hl */
    c->pc = 0xBC39u;
    bb_push16(c, bb_get_hl(c));
    /* BC3A  CB 7E        bit 7,(hl) */
    c->pc = 0xBC3Au;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* BC3C  28 04        jr z,BC42 */
    c->pc = 0xBC3Cu;
    if ((c->f & BB_F_Z)) goto LBC42;
    /* BC3E  DD CB 00 FE  set 7,(ix+00) */
    c->pc = 0xBC3Eu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 7)));
LBC42:
    /* BC42  3A 4E F4     ld a,(F44E) */
    c->pc = 0xBC42u;
    c->a = RD8(0xF44Eu);
    /* BC45  A7           and a,a */
    c->pc = 0xBC45u;
    c->a = bb_and8(c, c->a, c->a);
    /* BC46  C2 60 BE     jp nz,BE60 */
    c->pc = 0xBC46u;
    if (!(c->f & BB_F_Z)) goto LBE60;
    /* BC49  3A 90 F5     ld a,(F590) */
    c->pc = 0xBC49u;
    c->a = RD8(0xF590u);
    /* BC4C  A7           and a,a */
    c->pc = 0xBC4Cu;
    c->a = bb_and8(c, c->a, c->a);
    /* BC4D  C2 60 BE     jp nz,BE60 */
    c->pc = 0xBC4Du;
    if (!(c->f & BB_F_Z)) goto LBE60;
    /* BC50  3E 0E        ld a,0E */
    c->pc = 0xBC50u;
    c->a = 0x0Eu;
    /* BC52  CD 89 0D     call 0D89 */
    c->pc = 0xBC52u;
    bb_push16(c, 0xBC55u);
    bb_call(c, 0x0D89u);
    /* BC55  CB 56        bit 2,(hl) */
    c->pc = 0xBC55u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* BC57  C2 60 BE     jp nz,BE60 */
    c->pc = 0xBC57u;
    if (!(c->f & BB_F_Z)) goto LBE60;
    /* BC5A  3E 0A        ld a,0A */
    c->pc = 0xBC5Au;
    c->a = 0x0Au;
    /* BC5C  CD 89 0D     call 0D89 */
    c->pc = 0xBC5Cu;
    bb_push16(c, 0xBC5Fu);
    bb_call(c, 0x0D89u);
    /* BC5F  CB 5E        bit 3,(hl) */
    c->pc = 0xBC5Fu;
    bb_bit(c, 3u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* BC61  CA 78 BE     jp z,BE78 */
    c->pc = 0xBC61u;
    if ((c->f & BB_F_Z)) goto LBE78;
    /* BC64  CD 79 88     call 8879 */
    c->pc = 0xBC64u;
    bb_push16(c, 0xBC67u);
    bb_call(c, 0x8879u);
    /* BC67  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0xBC67u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* BC6B  C2 BB BC     jp nz,BCBB */
    c->pc = 0xBC6Bu;
    if (!(c->f & BB_F_Z)) goto LBCBB;
    /* BC6E  DD 36 0C 1E  ld (ix+0C),1E */
    c->pc = 0xBC6Eu;
    WR8(bb_index16(c->ix, 12), 0x1Eu);
    /* BC72  E1           pop hl */
    c->pc = 0xBC72u;
    bb_set_hl(c, bb_pop16(c));
    /* BC73  E5           push hl */
    c->pc = 0xBC73u;
    bb_push16(c, bb_get_hl(c));
    /* BC74  3E 08        ld a,08 */
    c->pc = 0xBC74u;
    c->a = 0x08u;
    /* BC76  CD 89 0D     call 0D89 */
    c->pc = 0xBC76u;
    bb_push16(c, 0xBC79u);
    bb_call(c, 0x0D89u);
    /* BC79  7E           ld a,(hl) */
    c->pc = 0xBC79u;
    c->a = RD8(bb_get_hl(c));
    /* BC7A  2B           dec hl */
    c->pc = 0xBC7Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* BC7B  77           ld (hl),a */
    c->pc = 0xBC7Bu;
    WR8(bb_get_hl(c), c->a);
    /* BC7C  DD 77 07     ld (ix+07),a */
    c->pc = 0xBC7Cu;
    WR8(bb_index16(c->ix, 7), c->a);
    /* BC7F  DD 77 08     ld (ix+08),a */
    c->pc = 0xBC7Fu;
    WR8(bb_index16(c->ix, 8), c->a);
    /* BC82  E1           pop hl */
    c->pc = 0xBC82u;
    bb_set_hl(c, bb_pop16(c));
    /* BC83  E5           push hl */
    c->pc = 0xBC83u;
    bb_push16(c, bb_get_hl(c));
    /* BC84  3E 03        ld a,03 */
    c->pc = 0xBC84u;
    c->a = 0x03u;
    /* BC86  CD 89 0D     call 0D89 */
    c->pc = 0xBC86u;
    bb_push16(c, 0xBC89u);
    bb_call(c, 0x0D89u);
    /* BC89  5E           ld e,(hl) */
    c->pc = 0xBC89u;
    c->e = RD8(bb_get_hl(c));
    /* BC8A  23           inc hl */
    c->pc = 0xBC8Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BC8B  56           ld d,(hl) */
    c->pc = 0xBC8Bu;
    c->d = RD8(bb_get_hl(c));
    /* BC8C  CD 29 15     call 1529 */
    c->pc = 0xBC8Cu;
    bb_push16(c, 0xBC8Fu);
    bb_call(c, 0x1529u);
    /* BC8F  1A           ld a,(de) */
    c->pc = 0xBC8Fu;
    c->a = RD8(bb_get_de(c));
    /* BC90  77           ld (hl),a */
    c->pc = 0xBC90u;
    WR8(bb_get_hl(c), c->a);
    /* BC91  23           inc hl */
    c->pc = 0xBC91u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BC92  23           inc hl */
    c->pc = 0xBC92u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BC93  13           inc de */
    c->pc = 0xBC93u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* BC94  13           inc de */
    c->pc = 0xBC94u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* BC95  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0xBC95u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* BC99  1A           ld a,(de) */
    c->pc = 0xBC99u;
    c->a = RD8(bb_get_de(c));
    /* BC9A  28 08        jr z,BCA4 */
    c->pc = 0xBC9Au;
    if ((c->f & BB_F_Z)) goto LBCA4;
    /* BC9C  D6 10        sub a,10 */
    c->pc = 0xBC9Cu;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
    /* BC9E  77           ld (hl),a */
    c->pc = 0xBC9Eu;
    WR8(bb_get_hl(c), c->a);
    /* BC9F  DD 77 10     ld (ix+10),a */
    c->pc = 0xBC9Fu;
    WR8(bb_index16(c->ix, 16), c->a);
    /* BCA2  18 06        jr BCAA */
    c->pc = 0xBCA2u;
    goto LBCAA;
LBCA4:
    /* BCA4  C6 10        add a,10 */
    c->pc = 0xBCA4u;
    c->a = bb_add8(c, c->a, 0x10u, 0u);
    /* BCA6  77           ld (hl),a */
    c->pc = 0xBCA6u;
    WR8(bb_get_hl(c), c->a);
    /* BCA7  DD 77 10     ld (ix+10),a */
    c->pc = 0xBCA7u;
    WR8(bb_index16(c->ix, 16), c->a);
LBCAA:
    /* BCAA  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0xBCAAu;
    c->a = RD8(bb_index16(c->ix, 10));
    /* BCAD  06 00        ld b,00 */
    c->pc = 0xBCADu;
    c->b = 0x00u;
    /* BCAF  0E 33        ld c,33 */
    c->pc = 0xBCAFu;
    c->c = 0x33u;
    /* BCB1  CD 7D 14     call 147D */
    c->pc = 0xBCB1u;
    bb_push16(c, 0xBCB4u);
    bb_call(c, 0x147Du);
    /* BCB4  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0xBCB4u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* BCB8  C3 78 BE     jp BE78 */
    c->pc = 0xBCB8u;
    goto LBE78;
LBCBB:
    /* BCBB  CD 38 88     call 8838 */
    c->pc = 0xBCBBu;
    bb_push16(c, 0xBCBEu);
    bb_call(c, 0x8838u);
    /* BCBE  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xBCBEu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* BCC2  C2 EC BD     jp nz,BDEC */
    c->pc = 0xBCC2u;
    if (!(c->f & BB_F_Z)) goto LBDEC;
    /* BCC5  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0xBCC5u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* BCC9  28 06        jr z,BCD1 */
    c->pc = 0xBCC9u;
    if ((c->f & BB_F_Z)) goto LBCD1;
    /* BCCB  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0xBCCBu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* BCCF  28 1A        jr z,BCEB */
    c->pc = 0xBCCFu;
    if ((c->f & BB_F_Z)) goto LBCEB;
LBCD1:
    /* BCD1  E1           pop hl */
    c->pc = 0xBCD1u;
    bb_set_hl(c, bb_pop16(c));
    /* BCD2  E5           push hl */
    c->pc = 0xBCD2u;
    bb_push16(c, bb_get_hl(c));
    /* BCD3  CB 56        bit 2,(hl) */
    c->pc = 0xBCD3u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* BCD5  C2 60 BE     jp nz,BE60 */
    c->pc = 0xBCD5u;
    if (!(c->f & BB_F_Z)) goto LBE60;
    /* BCD8  CB 4E        bit 1,(hl) */
    c->pc = 0xBCD8u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* BCDA  C2 60 BE     jp nz,BE60 */
    c->pc = 0xBCDAu;
    if (!(c->f & BB_F_Z)) goto LBE60;
    /* BCDD  3A 7A FC     ld a,(FC7A) */
    c->pc = 0xBCDDu;
    c->a = RD8(0xFC7Au);
    /* BCE0  A7           and a,a */
    c->pc = 0xBCE0u;
    c->a = bb_and8(c, c->a, c->a);
    /* BCE1  C2 78 BE     jp nz,BE78 */
    c->pc = 0xBCE1u;
    if (!(c->f & BB_F_Z)) goto LBE78;
    /* BCE4  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0xBCE4u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* BCE8  CA EC BD     jp z,BDEC */
    c->pc = 0xBCE8u;
    if ((c->f & BB_F_Z)) goto LBDEC;
LBCEB:
    /* BCEB  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xBCEBu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* BCEE  21 8F BE     ld hl,BE8F */
    c->pc = 0xBCEEu;
    bb_set_hl(c, 0xBE8Fu);
    /* BCF1  CD A7 0D     call 0DA7 */
    c->pc = 0xBCF1u;
    bb_push16(c, 0xBCF4u);
    bb_call(c, 0x0DA7u);
    /* BCF4  EB           ex de,hl */
    c->pc = 0xBCF4u;
    bb_ex_de_hl(c);
    /* BCF5  E9           jp (hl) */
    c->pc = 0xBCF5u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
LBDEC:
    /* BDEC  21 97 BE     ld hl,BE97 */
    c->pc = 0xBDECu;
    bb_set_hl(c, 0xBE97u);
    /* BDEF  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0xBDEFu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* BDF3  20 06        jr nz,BDFB */
    c->pc = 0xBDF3u;
    if (!(c->f & BB_F_Z)) goto LBDFB;
    /* BDF5  3A 49 E3     ld a,(E349) */
    c->pc = 0xBDF5u;
    c->a = RD8(0xE349u);
    /* BDF8  A7           and a,a */
    c->pc = 0xBDF8u;
    c->a = bb_and8(c, c->a, c->a);
    /* BDF9  28 03        jr z,BDFE */
    c->pc = 0xBDF9u;
    if ((c->f & BB_F_Z)) goto LBDFE;
LBDFB:
    /* BDFB  21 A0 BE     ld hl,BEA0 */
    c->pc = 0xBDFBu;
    bb_set_hl(c, 0xBEA0u);
LBDFE:
    /* BDFE  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xBDFEu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* BE02  28 0D        jr z,BE11 */
    c->pc = 0xBE02u;
    if ((c->f & BB_F_Z)) goto LBE11;
    /* BE04  11 01 0A     ld de,0A01 */
    c->pc = 0xBE04u;
    bb_set_de(c, 0x0A01u);
    /* BE07  CD CA 15     call 15CA */
    c->pc = 0xBE07u;
    bb_push16(c, 0xBE0Au);
    bb_call(c, 0x15CAu);
    /* BE0A  CA 60 BE     jp z,BE60 */
    c->pc = 0xBE0Au;
    if ((c->f & BB_F_Z)) goto LBE60;
    /* BE0D  7E           ld a,(hl) */
    c->pc = 0xBE0Du;
    c->a = RD8(bb_get_hl(c));
    /* BE0E  C3 4A BE     jp BE4A */
    c->pc = 0xBE0Eu;
    goto LBE4A;
LBE11:
    /* BE11  11 09 05     ld de,0509 */
    c->pc = 0xBE11u;
    bb_set_de(c, 0x0509u);
    /* BE14  DD CB 0E 76  bit 6,(ix+0E) */
    c->pc = 0xBE14u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* BE18  28 03        jr z,BE1D */
    c->pc = 0xBE18u;
    if ((c->f & BB_F_Z)) goto LBE1D;
    /* BE1A  11 09 03     ld de,0309 */
    c->pc = 0xBE1Au;
    bb_set_de(c, 0x0309u);
LBE1D:
    /* BE1D  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0xBE1Du;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* BE21  20 14        jr nz,BE37 */
    c->pc = 0xBE21u;
    if (!(c->f & BB_F_Z)) goto LBE37;
    /* BE23  CD CA 15     call 15CA */
    c->pc = 0xBE23u;
    bb_push16(c, 0xBE26u);
    bb_call(c, 0x15CAu);
    /* BE26  20 09        jr nz,BE31 */
    c->pc = 0xBE26u;
    if (!(c->f & BB_F_Z)) goto LBE31;
    /* BE28  DD CB 00 D6  set 2,(ix+00) */
    c->pc = 0xBE28u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 2)));
    /* BE2C  CD 56 15     call 1556 */
    c->pc = 0xBE2Cu;
    bb_push16(c, 0xBE2Fu);
    bb_call(c, 0x1556u);
    /* BE2F  18 47        jr BE78 */
    c->pc = 0xBE2Fu;
    goto LBE78;
LBE31:
    /* BE31  CD 89 0D     call 0D89 */
    c->pc = 0xBE31u;
    bb_push16(c, 0xBE34u);
    bb_call(c, 0x0D89u);
    /* BE34  7E           ld a,(hl) */
    c->pc = 0xBE34u;
    c->a = RD8(bb_get_hl(c));
    /* BE35  18 13        jr BE4A */
    c->pc = 0xBE35u;
    goto LBE4A;
LBE37:
    /* BE37  11 04 02     ld de,0204 */
    c->pc = 0xBE37u;
    bb_set_de(c, 0x0204u);
    /* BE3A  DD CB 0E 76  bit 6,(ix+0E) */
    c->pc = 0xBE3Au;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* BE3E  28 03        jr z,BE43 */
    c->pc = 0xBE3Eu;
    if ((c->f & BB_F_Z)) goto LBE43;
    /* BE40  11 04 02     ld de,0204 */
    c->pc = 0xBE40u;
    bb_set_de(c, 0x0204u);
LBE43:
    /* BE43  CD CA 15     call 15CA */
    c->pc = 0xBE43u;
    bb_push16(c, 0xBE46u);
    bb_call(c, 0x15CAu);
    /* BE46  87           add a,a */
    c->pc = 0xBE46u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BE47  87           add a,a */
    c->pc = 0xBE47u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* BE48  C6 40        add a,40 */
    c->pc = 0xBE48u;
    c->a = bb_add8(c, c->a, 0x40u, 0u);
LBE4A:
    /* BE4A  47           ld b,a */
    c->pc = 0xBE4Au;
    c->b = c->a;
    /* BE4B  0E 33        ld c,33 */
    c->pc = 0xBE4Bu;
    c->c = 0x33u;
    /* BE4D  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0xBE4Du;
    c->a = RD8(bb_index16(c->ix, 10));
    /* BE50  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0xBE50u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* BE54  28 05        jr z,BE5B */
    c->pc = 0xBE54u;
    if ((c->f & BB_F_Z)) goto LBE5B;
    /* BE56  CD 7D 14     call 147D */
    c->pc = 0xBE56u;
    bb_push16(c, 0xBE59u);
    bb_call(c, 0x147Du);
    /* BE59  18 1D        jr BE78 */
    c->pc = 0xBE59u;
    goto LBE78;
LBE5B:
    /* BE5B  CD 9C 14     call 149C */
    c->pc = 0xBE5Bu;
    bb_push16(c, 0xBE5Eu);
    bb_call(c, 0x149Cu);
    /* BE5E  18 18        jr BE78 */
    c->pc = 0xBE5Eu;
    goto LBE78;
LBE60:
    /* BE60  CD 4C 15     call 154C */
    c->pc = 0xBE60u;
    bb_push16(c, 0xBE63u);
    bb_call(c, 0x154Cu);
    /* BE63  CD 56 15     call 1556 */
    c->pc = 0xBE63u;
    bb_push16(c, 0xBE66u);
    bb_call(c, 0x1556u);
    /* BE66  DD 77 01     ld (ix+01),a */
    c->pc = 0xBE66u;
    WR8(bb_index16(c->ix, 1), c->a);
    /* BE69  DD 77 02     ld (ix+02),a */
    c->pc = 0xBE69u;
    WR8(bb_index16(c->ix, 2), c->a);
    /* BE6C  DD 77 00     ld (ix+00),a */
    c->pc = 0xBE6Cu;
    WR8(bb_index16(c->ix, 0), c->a);
    /* BE6F  E1           pop hl */
    c->pc = 0xBE6Fu;
    bb_set_hl(c, bb_pop16(c));
    /* BE70  E5           push hl */
    c->pc = 0xBE70u;
    bb_push16(c, bb_get_hl(c));
    /* BE71  3E 18        ld a,18 */
    c->pc = 0xBE71u;
    c->a = 0x18u;
    /* BE73  CD 89 0D     call 0D89 */
    c->pc = 0xBE73u;
    bb_push16(c, 0xBE76u);
    bb_call(c, 0x0D89u);
    /* BE76  36 00        ld (hl),00 */
    c->pc = 0xBE76u;
    WR8(bb_get_hl(c), 0x00u);
LBE78:
    /* BE78  11 11 00     ld de,0011 */
    c->pc = 0xBE78u;
    bb_set_de(c, 0x0011u);
    /* BE7B  DD 19        add ix,de */
    c->pc = 0xBE7Bu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* BE7D  E1           pop hl */
    c->pc = 0xBE7Du;
    bb_set_hl(c, bb_pop16(c));
    /* BE7E  3E 19        ld a,19 */
    c->pc = 0xBE7Eu;
    c->a = 0x19u;
    /* BE80  CD 89 0D     call 0D89 */
    c->pc = 0xBE80u;
    bb_push16(c, 0xBE83u);
    bb_call(c, 0x0D89u);
    /* BE83  EB           ex de,hl */
    c->pc = 0xBE83u;
    bb_ex_de_hl(c);
    /* BE84  F1           pop af */
    c->pc = 0xBE84u;
    bb_set_af(c, bb_pop16(c));
    /* BE85  3C           inc a */
    c->pc = 0xBE85u;
    c->a = bb_inc8(c, c->a);
    /* BE86  21 40 ED     ld hl,ED40 */
    c->pc = 0xBE86u;
    bb_set_hl(c, 0xED40u);
    /* BE89  BE           cp a,(hl) */
    c->pc = 0xBE89u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* BE8A  EB           ex de,hl */
    c->pc = 0xBE8Au;
    bb_ex_de_hl(c);
    /* BE8B  C2 38 BC     jp nz,BC38 */
    c->pc = 0xBE8Bu;
    if (!(c->f & BB_F_Z)) goto LBC38;
    /* BE8E  C9           ret */
    c->pc = 0xBE8Eu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_BCF6(bb_cpu *c)
{
    /* BCF6  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0xBCF6u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* BCF9  B7           or a,a */
    c->pc = 0xBCF9u;
    c->a = bb_or8(c, c->a, c->a);
    /* BCFA  CA EC BD     jp z,BDEC */
    c->pc = 0xBCFAu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xBDECu);
        return;
    }
    /* BCFD  47           ld b,a */
    c->pc = 0xBCFDu;
    c->b = c->a;
LBCFE:
    /* BCFE  C5           push bc */
    c->pc = 0xBCFEu;
    bb_push16(c, bb_get_bc(c));
    /* BCFF  CD 37 15     call 1537 */
    c->pc = 0xBCFFu;
    bb_push16(c, 0xBD02u);
    bb_call(c, 0x1537u);
    /* BD02  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0xBD02u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* BD06  28 0D        jr z,BD15 */
    c->pc = 0xBD06u;
    if ((c->f & BB_F_Z)) goto LBD15;
    /* BD08  CD 29 15     call 1529 */
    c->pc = 0xBD08u;
    bb_push16(c, 0xBD0Bu);
    bb_call(c, 0x1529u);
    /* BD0B  23           inc hl */
    c->pc = 0xBD0Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BD0C  23           inc hl */
    c->pc = 0xBD0Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BD0D  46           ld b,(hl) */
    c->pc = 0xBD0Du;
    c->b = RD8(bb_get_hl(c));
    /* BD0E  DD 7E 10     ld a,(ix+10) */
    c->pc = 0xBD0Eu;
    c->a = RD8(bb_index16(c->ix, 16));
    /* BD11  90           sub a,b */
    c->pc = 0xBD11u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* BD12  D2 C6 BD     jp nc,BDC6 */
    c->pc = 0xBD12u;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0xBDC6u);
        return;
    }
LBD15:
    /* BD15  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xBD15u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* BD18  D6 0D        sub a,0D */
    c->pc = 0xBD18u;
    c->a = bb_sub8(c, c->a, 0x0Du, 0u);
    /* BD1A  67           ld h,a */
    c->pc = 0xBD1Au;
    c->h = c->a;
    /* BD1B  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xBD1Bu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* BD1E  CD 4C 17     call 174C */
    c->pc = 0xBD1Eu;
    bb_push16(c, 0xBD21u);
    bb_call(c, 0x174Cu);
    /* BD21  28 1A        jr z,BD3D */
    c->pc = 0xBD21u;
    if ((c->f & BB_F_Z)) goto LBD3D;
    /* BD23  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xBD23u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* BD26  D6 09        sub a,09 */
    c->pc = 0xBD26u;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* BD28  67           ld h,a */
    c->pc = 0xBD28u;
    c->h = c->a;
    /* BD29  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xBD29u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* BD2C  CD 4C 17     call 174C */
    c->pc = 0xBD2Cu;
    bb_push16(c, 0xBD2Fu);
    bb_call(c, 0x174Cu);
    /* BD2F  28 0C        jr z,BD3D */
    c->pc = 0xBD2Fu;
    if ((c->f & BB_F_Z)) goto LBD3D;
    /* BD31  CD 29 15     call 1529 */
    c->pc = 0xBD31u;
    bb_push16(c, 0xBD34u);
    bb_call(c, 0x1529u);
    /* BD34  23           inc hl */
    c->pc = 0xBD34u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BD35  23           inc hl */
    c->pc = 0xBD35u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* BD36  35           dec (hl) */
    c->pc = 0xBD36u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* BD37  C1           pop bc */
    c->pc = 0xBD37u;
    bb_set_bc(c, bb_pop16(c));
    /* BD38  10 C4        djnz BCFE */
    c->pc = 0xBD38u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LBCFE;
    /* BD3A  C3 EC BD     jp BDEC */
    c->pc = 0xBD3Au;
    bb_call(c, 0xBDECu);
    return;
LBD3D:
    /* BD3D  C1           pop bc */
    c->pc = 0xBD3Du;
    bb_set_bc(c, bb_pop16(c));
    /* BD3E  DD 36 07 01  ld (ix+07),01 */
    c->pc = 0xBD3Eu;
    WR8(bb_index16(c->ix, 7), 0x01u);
    /* BD42  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0xBD42u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* BD46  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0xBD46u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
    /* BD4A  0E 1A        ld c,1A */
    c->pc = 0xBD4Au;
    c->c = 0x1Au;
    /* BD4C  CD 50 13     call 1350 */
    c->pc = 0xBD4Cu;
    bb_push16(c, 0xBD4Fu);
    bb_call(c, 0x1350u);
    /* BD4F  E1           pop hl */
    c->pc = 0xBD4Fu;
    bb_set_hl(c, bb_pop16(c));
    /* BD50  E5           push hl */
    c->pc = 0xBD50u;
    bb_push16(c, bb_get_hl(c));
    /* BD51  CB 56        bit 2,(hl) */
    c->pc = 0xBD51u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* BD53  C2 60 BE     jp nz,BE60 */
    c->pc = 0xBD53u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0xBE60u);
        return;
    }
    /* BD56  CB 4E        bit 1,(hl) */
    c->pc = 0xBD56u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* BD58  C2 60 BE     jp nz,BE60 */
    c->pc = 0xBD58u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0xBE60u);
        return;
    }
    /* BD5B  C3 EC BD     jp BDEC */
    c->pc = 0xBD5Bu;
    bb_call(c, 0xBDECu);
    return;
}

