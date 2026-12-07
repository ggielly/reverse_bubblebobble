/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  7
 * FUNCTIONS: 12 (direct 10, reconstructed 1, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_9233(bb_cpu *c)
{
    /* 9233  B0           or a,b */
    c->pc = 0x9233u;
    c->a = bb_or8(c, c->a, c->b);
    /* 9234  B4           or a,h */
    c->pc = 0x9234u;
    c->a = bb_or8(c, c->a, c->h);
    /* 9235  B8           cp a,b */
    c->pc = 0x9235u;
    bb_cp8(c, c->a, c->b);
    /* 9236  BC           cp a,h */
    c->pc = 0x9236u;
    bb_cp8(c, c->a, c->h);
    /* 9237  C0           ret nz */
    c->pc = 0x9237u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9238  C4 02 02     call nz,0202 */
    c->pc = 0x9238u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x923Bu);
        bb_call(c, 0x0202u);
    }
    /* 923B  02           ld (bc),a */
    c->pc = 0x923Bu;
    WR8(bb_get_bc(c), c->a);
    /* 923C  03           inc bc */
    c->pc = 0x923Cu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 923D  02           ld (bc),a */
    c->pc = 0x923Du;
    WR8(bb_get_bc(c), c->a);
    /* 923E  06 02        ld b,02 */
    c->pc = 0x923Eu;
    c->b = 0x02u;
    /* 9240  08           ex af,af' */
    c->pc = 0x9240u;
    bb_ex_af(c);
    /* 9241  3A A7 EE     ld a,(EEA7) */
    c->pc = 0x9241u;
    c->a = RD8(0xEEA7u);
    /* 9244  A7           and a,a */
    c->pc = 0x9244u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9245  20 10        jr nz,9257 */
    c->pc = 0x9245u;
    if (!(c->f & BB_F_Z)) goto L9257;
    /* 9247  21 AA EE     ld hl,EEAA */
    c->pc = 0x9247u;
    bb_set_hl(c, 0xEEAAu);
    /* 924A  36 00        ld (hl),00 */
    c->pc = 0x924Au;
    WR8(bb_get_hl(c), 0x00u);
    /* 924C  21 00 80     ld hl,8000 */
    c->pc = 0x924Cu;
    bb_set_hl(c, 0x8000u);
    /* 924F  22 A8 EE     ld (EEA8),hl */
    c->pc = 0x924Fu;
    bb_write16(c, 0xEEA8u, bb_get_hl(c));
    /* 9252  21 A7 EE     ld hl,EEA7 */
    c->pc = 0x9252u;
    bb_set_hl(c, 0xEEA7u);
    /* 9255  36 01        ld (hl),01 */
    c->pc = 0x9255u;
    WR8(bb_get_hl(c), 0x01u);
L9257:
    /* 9257  ED 5B A8 EE  ld de,(EEA8) */
    c->pc = 0x9257u;
    bb_set_de(c, bb_read16(c, 0xEEA8u));
    /* 925B  1A           ld a,(de) */
    c->pc = 0x925Bu;
    c->a = RD8(bb_get_de(c));
    /* 925C  21 AA EE     ld hl,EEAA */
    c->pc = 0x925Cu;
    bb_set_hl(c, 0xEEAAu);
    /* 925F  86           add a,(hl) */
    c->pc = 0x925Fu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 9260  77           ld (hl),a */
    c->pc = 0x9260u;
    WR8(bb_get_hl(c), c->a);
    /* 9261  13           inc de */
    c->pc = 0x9261u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 9262  21 00 C0     ld hl,C000 */
    c->pc = 0x9262u;
    bb_set_hl(c, 0xC000u);
    /* 9265  B7           or a,a */
    c->pc = 0x9265u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9266  ED 52        sbc hl,de */
    c->pc = 0x9266u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 9268  28 05        jr z,926F */
    c->pc = 0x9268u;
    if ((c->f & BB_F_Z)) goto L926F;
    /* 926A  ED 53 A8 EE  ld (EEA8),de */
    c->pc = 0x926Au;
    bb_write16(c, 0xEEA8u, bb_get_de(c));
    /* 926E  C9           ret */
    c->pc = 0x926Eu;
    c->pc = bb_pop16(c);
    return;
L926F:
    /* 926F  21 A7 EE     ld hl,EEA7 */
    c->pc = 0x926Fu;
    bb_set_hl(c, 0xEEA7u);
    /* 9272  36 00        ld (hl),00 */
    c->pc = 0x9272u;
    WR8(bb_get_hl(c), 0x00u);
    /* 9274  3A AB EE     ld a,(EEAB) */
    c->pc = 0x9274u;
    c->a = RD8(0xEEABu);
    /* 9277  21 AA EE     ld hl,EEAA */
    c->pc = 0x9277u;
    bb_set_hl(c, 0xEEAAu);
    /* 927A  BE           cp a,(hl) */
    c->pc = 0x927Au;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 927B  C8           ret z */
    c->pc = 0x927Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 927C  D5           push de */
    c->pc = 0x927Cu;
    bb_push16(c, bb_get_de(c));
    /* 927D  21 AC EE     ld hl,EEAC */
    c->pc = 0x927Du;
    bb_set_hl(c, 0xEEACu);
    /* 9280  01 F5 00     ld bc,00F5 */
    c->pc = 0x9280u;
    bb_set_bc(c, 0x00F5u);
    /* 9283  CD 50 0D     call 0D50 */
    c->pc = 0x9283u;
    bb_push16(c, 0x9286u);
    bb_call(c, 0x0D50u);
    /* 9286  3A 40 ED     ld a,(ED40) */
    c->pc = 0x9286u;
    c->a = RD8(0xED40u);
    /* 9289  A7           and a,a */
    c->pc = 0x9289u;
    c->a = bb_and8(c, c->a, c->a);
    /* 928A  C8           ret z */
    c->pc = 0x928Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 928B  3A A4 E5     ld a,(E5A4) */
    c->pc = 0x928Bu;
    c->a = RD8(0xE5A4u);
    /* 928E  CB 67        bit 4,a */
    c->pc = 0x928Eu;
    bb_bit(c, 4u, c->a, c->a);
    /* 9290  C0           ret nz */
    c->pc = 0x9290u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9291  DD 21 AC EE  ld ix,EEAC */
    c->pc = 0x9291u;
    c->ix = 0xEEACu;
    /* 9295  AF           xor a,a */
    c->pc = 0x9295u;
    c->a = bb_xor8(c, c->a, c->a);
L9296:
    /* 9296  F5           push af */
    c->pc = 0x9296u;
    bb_push16(c, bb_get_af(c));
    /* 9297  47           ld b,a */
    c->pc = 0x9297u;
    c->b = c->a;
    /* 9298  2A 44 ED     ld hl,(ED44) */
    c->pc = 0x9298u;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* 929B  DD 75 03     ld (ix+03),l */
    c->pc = 0x929Bu;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 929E  DD 74 04     ld (ix+04),h */
    c->pc = 0x929Eu;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 92A1  E5           push hl */
    c->pc = 0x92A1u;
    bb_push16(c, bb_get_hl(c));
    /* 92A2  23           inc hl */
    c->pc = 0x92A2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92A3  23           inc hl */
    c->pc = 0x92A3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92A4  23           inc hl */
    c->pc = 0x92A4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92A5  23           inc hl */
    c->pc = 0x92A5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92A6  22 44 ED     ld (ED44),hl */
    c->pc = 0x92A6u;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* 92A9  E1           pop hl */
    c->pc = 0x92A9u;
    bb_set_hl(c, bb_pop16(c));
    /* 92AA  23           inc hl */
    c->pc = 0x92AAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92AB  7E           ld a,(hl) */
    c->pc = 0x92ABu;
    c->a = RD8(bb_get_hl(c));
    /* 92AC  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x92ACu;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 92AF  23           inc hl */
    c->pc = 0x92AFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92B0  23           inc hl */
    c->pc = 0x92B0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92B1  36 14        ld (hl),14 */
    c->pc = 0x92B1u;
    WR8(bb_get_hl(c), 0x14u);
    /* 92B3  3A 46 ED     ld a,(ED46) */
    c->pc = 0x92B3u;
    c->a = RD8(0xED46u);
    /* 92B6  DD 77 09     ld (ix+09),a */
    c->pc = 0x92B6u;
    WR8(bb_index16(c->ix, 9), c->a);
    /* 92B9  3C           inc a */
    c->pc = 0x92B9u;
    c->a = bb_inc8(c, c->a);
    /* 92BA  32 46 ED     ld (ED46),a */
    c->pc = 0x92BAu;
    WR8(0xED46u, c->a);
    /* 92BD  DD 36 17 02  ld (ix+17),02 */
    c->pc = 0x92BDu;
    WR8(bb_index16(c->ix, 23), 0x02u);
    /* 92C1  DD 36 16 3C  ld (ix+16),3C */
    c->pc = 0x92C1u;
    WR8(bb_index16(c->ix, 22), 0x3Cu);
    /* 92C5  CD E8 95     call 95E8 */
    c->pc = 0x92C5u;
    bb_push16(c, 0x92C8u);
    bb_call(c, 0x95E8u);
    /* 92C8  2A 44 ED     ld hl,(ED44) */
    c->pc = 0x92C8u;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* 92CB  DD 75 1E     ld (ix+1E),l */
    c->pc = 0x92CBu;
    WR8(bb_index16(c->ix, 30), c->l);
    /* 92CE  DD 74 1F     ld (ix+1F),h */
    c->pc = 0x92CEu;
    WR8(bb_index16(c->ix, 31), c->h);
    /* 92D1  E5           push hl */
    c->pc = 0x92D1u;
    bb_push16(c, bb_get_hl(c));
    /* 92D2  23           inc hl */
    c->pc = 0x92D2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92D3  23           inc hl */
    c->pc = 0x92D3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92D4  23           inc hl */
    c->pc = 0x92D4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92D5  23           inc hl */
    c->pc = 0x92D5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92D6  22 44 ED     ld (ED44),hl */
    c->pc = 0x92D6u;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* 92D9  E1           pop hl */
    c->pc = 0x92D9u;
    bb_set_hl(c, bb_pop16(c));
    /* 92DA  23           inc hl */
    c->pc = 0x92DAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92DB  7E           ld a,(hl) */
    c->pc = 0x92DBu;
    c->a = RD8(bb_get_hl(c));
    /* 92DC  DD 77 22     ld (ix+22),a */
    c->pc = 0x92DCu;
    WR8(bb_index16(c->ix, 34), c->a);
    /* 92DF  23           inc hl */
    c->pc = 0x92DFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92E0  23           inc hl */
    c->pc = 0x92E0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 92E1  36 14        ld (hl),14 */
    c->pc = 0x92E1u;
    WR8(bb_get_hl(c), 0x14u);
    /* 92E3  11 23 00     ld de,0023 */
    c->pc = 0x92E3u;
    bb_set_de(c, 0x0023u);
    /* 92E6  DD 19        add ix,de */
    c->pc = 0x92E6u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 92E8  F1           pop af */
    c->pc = 0x92E8u;
    bb_set_af(c, bb_pop16(c));
    /* 92E9  3C           inc a */
    c->pc = 0x92E9u;
    c->a = bb_inc8(c, c->a);
    /* 92EA  21 40 ED     ld hl,ED40 */
    c->pc = 0x92EAu;
    bb_set_hl(c, 0xED40u);
    /* 92ED  BE           cp a,(hl) */
    c->pc = 0x92EDu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 92EE  20 A6        jr nz,9296 */
    c->pc = 0x92EEu;
    if (!(c->f & BB_F_Z)) goto L9296;
    /* 92F0  C9           ret */
    c->pc = 0x92F0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9241(bb_cpu *c)
{
    /* 9241  3A A7 EE     ld a,(EEA7) */
    c->pc = 0x9241u;
    c->a = RD8(0xEEA7u);
    /* 9244  A7           and a,a */
    c->pc = 0x9244u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9245  20 10        jr nz,9257 */
    c->pc = 0x9245u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x9257u);
        return;
    }
}


void m_sub_93EA(bb_cpu *c)
{
    /* 93EA  CD D7 8A     call 8AD7 */
    c->pc = 0x93EAu;
    bb_push16(c, 0x93EDu);
    bb_call(c, 0x8AD7u);
    /* 93ED  CD 94 7B     call 7B94 */
    c->pc = 0x93EDu;
    bb_push16(c, 0x93F0u);
    bb_call(c, 0x7B94u);
    /* 93F0  C4 C9 95     call nz,95C9 */
    c->pc = 0x93F0u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x93F3u);
        bb_call(c, 0x95C9u);
    }
    /* 93F3  C3 35 94     jp 9435 */
    c->pc = 0x93F3u;
    bb_call(c, 0x9435u);
    return;
}


void m_sub_93F6(bb_cpu *c)
{
    /* 93F6  DD CB 18 96  res 2,(ix+18) */
    c->pc = 0x93F6u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) & (uint8_t)~(1u << 2)));
    /* 93FA  DD 73 10     ld (ix+10),e */
    c->pc = 0x93FAu;
    WR8(bb_index16(c->ix, 16), c->e);
    /* 93FD  DD 72 11     ld (ix+11),d */
    c->pc = 0x93FDu;
    WR8(bb_index16(c->ix, 17), c->d);
    /* 9400  13           inc de */
    c->pc = 0x9400u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 9401  1A           ld a,(de) */
    c->pc = 0x9401u;
    c->a = RD8(bb_get_de(c));
    /* 9402  DD 77 13     ld (ix+13),a */
    c->pc = 0x9402u;
    WR8(bb_index16(c->ix, 19), c->a);
    /* 9405  AF           xor a,a */
    c->pc = 0x9405u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 9406  DD 77 12     ld (ix+12),a */
    c->pc = 0x9406u;
    WR8(bb_index16(c->ix, 18), c->a);
    /* 9409  DD 77 05     ld (ix+05),a */
    c->pc = 0x9409u;
    WR8(bb_index16(c->ix, 5), c->a);
    /* 940C  DD 77 06     ld (ix+06),a */
    c->pc = 0x940Cu;
    WR8(bb_index16(c->ix, 6), c->a);
    /* 940F  C9           ret */
    c->pc = 0x940Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9410(bb_cpu *c)
{
    /* 9410  CD 71 8B     call 8B71 */
    c->pc = 0x9410u;
    bb_push16(c, 0x9413u);
    bb_call(c, 0x8B71u);
    /* 9413  CD 94 7B     call 7B94 */
    c->pc = 0x9413u;
    bb_push16(c, 0x9416u);
    bb_call(c, 0x7B94u);
    /* 9416  C4 C9 95     call nz,95C9 */
    c->pc = 0x9416u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x9419u);
        bb_call(c, 0x95C9u);
    }
    /* 9419  C3 35 94     jp 9435 */
    c->pc = 0x9419u;
    bb_call(c, 0x9435u);
    return;
}


void m_sub_941C(bb_cpu *c)
{
    /* 941C  CD 36 8C     call 8C36 */
    c->pc = 0x941Cu;
    bb_push16(c, 0x941Fu);
    bb_call(c, 0x8C36u);
    /* 941F  C3 35 94     jp 9435 */
    c->pc = 0x941Fu;
    bb_call(c, 0x9435u);
    return;
}


void m_sub_9422(bb_cpu *c)
{
    /* 9422  CD EA 8C     call 8CEA */
    c->pc = 0x9422u;
    bb_push16(c, 0x9425u);
    bb_call(c, 0x8CEAu);
    /* 9425  C3 35 94     jp 9435 */
    c->pc = 0x9425u;
    bb_call(c, 0x9435u);
    return;
}


void m_sub_9428(bb_cpu *c)
{
    /* 9428  DD CB 0E 86  res 0,(ix+0E) */
    c->pc = 0x9428u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) & (uint8_t)~(1u << 0)));
    /* 942C  CD 91 8D     call 8D91 */
    c->pc = 0x942Cu;
    bb_push16(c, 0x942Fu);
    bb_call(c, 0x8D91u);
    /* 942F  CD 94 7B     call 7B94 */
    c->pc = 0x942Fu;
    bb_push16(c, 0x9432u);
    bb_call(c, 0x7B94u);
    /* 9432  C4 C9 95     call nz,95C9 */
    c->pc = 0x9432u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x9435u);
        bb_call(c, 0x95C9u);
    }
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x9428u, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0x9435
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_9435(bb_cpu *c)
{
    c->pc = 0x9435u;
    bb_unsupported(c, 0x9435u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0x948C
 * PROBLEM:  indirect jump at 0x93E9 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 49 block(s), 142 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   930F  F5           push af
 *   9310  DD CB 00 5E  bit 3,(ix+00)
 *   9314  C2 CC 94     jp nz,94CC
 *   9317  DD 7E 00     ld a,(ix+00)
 *   931A  CB 57        bit 2,a
 *   931C  C2 5F 93     jp nz,935F
 *   931F  CB 4F        bit 1,a
 *   9321  C2 6B 93     jp nz,936B
 *   9324  CD CC 88     call 88CC
 *   9327  30 1A        jr nc,9343
 *   9329  DD CB 19 4E  bit 1,(ix+19)
 *   932D  CA CC 94     jp z,94CC
 *   9330  DD 6E 1E     ld l,(ix+1E)
 *   9333  DD 66 1F     ld h,(ix+1F)
 *   9336  36 00        ld (hl),00
 *   9338  23           inc hl
 *   9339  23           inc hl
 *   933A  36 00        ld (hl),00
 *   933C  DD 36 19 00  ld (ix+19),00
 *   9340  C3 CC 94     jp 94CC
 *   9343  CD 79 88     call 8879
 *   9346  DD CB 00 46  bit 0,(ix+00)
 *   934A  20 25        jr nz,9371
 *   934C  DD 36 07 01  ld (ix+07),01
 *   9350  CD BD 86     call 86BD
 *   9353  36 01        ld (hl),01
 *   9355  CD BE 87     call 87BE
 *   9358  DD CB 00 C6  set 0,(ix+00)
 *   935C  C3 CC 94     jp 94CC
 *   935F  CD E8 86     call 86E8
 *   9362  DA CC 94     jp c,94CC
 *   9365  CD 0F 87     call 870F
 *   9368  C3 CC 94     jp 94CC
 *   936B  CD FD 7B     call 7BFD
 *   936E  C3 CC 94     jp 94CC
 *   9371  0E 02        ld c,02
 *   9373  CD A8 86     call 86A8
 *   9376  CD C8 86     call 86C8
 *   9379  30 1A        jr nc,9395
 *   937B  DD CB 19 4E  bit 1,(ix+19)
 *   937F  CA CC 94     jp z,94CC
 *   9382  DD 6E 1E     ld l,(ix+1E)
 *   9385  DD 66 1F     ld h,(ix+1F)
 *   9388  36 00        ld (hl),00
 *   938A  23           inc hl
 *   938B  23           inc hl
 *   938C  36 00        ld (hl),00
 *   938E  DD 36 19 00  ld (ix+19),00
 *   9392  C3 CC 94     jp 94CC
 *   9395  CD 5A 88     call 885A
 *   9398  D2 35 94     jp nc,9435
 *   939B  CD 38 88     call 8838
 *   939E  3A 7A FC     ld a,(FC7A)
 *   93A1  A7           and a,a
 *   93A2  C2 CC 94     jp nz,94CC
 *   93A5  DD CB 00 6E  bit 5,(ix+00)
 *   93A9  20 06        jr nz,93B1
 *   93AB  CD 05 88     call 8805
 *   93AE  C3 35 94     jp 9435
 *   93B1  DD CB 19 4E  bit 1,(ix+19)
 *   93B5  28 06        jr z,93BD
 *   93B7  CD BC 81     call 81BC
 *   93BA  C3 CC 94     jp 94CC
 *   93BD  DD CB 18 46  bit 0,(ix+18)
 *   93C1  28 1C        jr z,93DF
 *   93C3  21 36 96     ld hl,9636
 *   93C6  DD CB 00 7E  bit 7,(ix+00)
 *   93CA  20 08        jr nz,93D4
 *   93CC  3A 49 E3     ld a,(E349)
 *   93CF  A7           and a,a
 *   93D0  20 02        jr nz,93D4
 *   93D2  18 03        jr 93D7
 *   93D4  21 37 96     ld hl,9637
 *   93D7  0E 1C        ld c,1C
 *   93D9  CD 5D 91     call 915D
 *   93DC  C3 CC 94     jp 94CC
 *   93DF  DD 7E 07     ld a,(ix+07)
 *   93E2  21 F9 95     ld hl,95F9
 *   93E5  CD A7 0D     call 0DA7
 *   93E8  EB           ex de,hl
 *   93E9  E9           jp (hl)
 *   9435  0E 1C        ld c,1C
 *   9437  3A 4E F4     ld a,(F44E)
 *   943A  A7           and a,a
 *   943B  20 36        jr nz,9473
 *   943D  DD CB 00 7E  bit 7,(ix+00)
 *   9441  20 0E        jr nz,9451
 *   9443  3A 49 E3     ld a,(E349)
 *   9446  A7           and a,a
 *   9447  20 08        jr nz,9451
 *   9449  DD CB 0E 66  bit 4,(ix+0E)
 *   944D  20 24        jr nz,9473
 *   944F  18 49        jr 949A
 *   9451  11 02 02     ld de,0202
 *   9454  CD CA 15     call 15CA
 *   9457  47           ld b,a
 *   9458  CD 6D 0D     call 0D6D
 *   945B  DD CB 0E 46  bit 0,(ix+0E)
 *   945F  20 0E        jr nz,946F
 *   9461  C6 0C        add a,0C
 *   9463  18 54        jr 94B9
 *   946F  C6 2C        add a,2C
 *   9471  18 46        jr 94B9
 *   9473  3A 4E F4     ld a,(F44E)
 *   9476  A7           and a,a
 *   9477  28 21        jr z,949A
 *   9479  11 02 0F     ld de,0F02
 *   947C  CD CA 15     call 15CA
 *   947F  CD 6D 0D     call 0D6D
 *   9482  DD CB 0E 46  bit 0,(ix+0E)
 *   9486  20 0E        jr nz,9496
 *   9488  C6 10        add a,10
 *   948A  18 2D        jr 94B9
 *   948C  DD CB 19 4E  bit 1,(ix+19)
 *   9490  28 04        jr z,9496
 *   9492  C6 50        add a,50
 *   9494  18 23        jr 94B9
 *   9496  C6 30        add a,30
 *   9498  18 1F        jr 94B9
 *   949A  11 02 05     ld de,0502
 *   949D  CD CA 15     call 15CA
 *   94A0  CD 6D 0D     call 0D6D
 *   94A3  DD CB 0E 46  bit 0,(ix+0E)
 *   94A7  20 0E        jr nz,94B7
 *   94A9  C6 08        add a,08
 *   94AB  18 0C        jr 94B9
 *   94B7  C6 28        add a,28
 *   94B9  47           ld b,a
 *   94BA  DD 7E 0A     ld a,(ix+0A)
 *   94BD  DD CB 08 4E  bit 1,(ix+08)
 *   94C1  28 06        jr z,94C9
 *   94C3  CD 7D 14     call 147D
 *   94C6  C3 CC 94     jp 94CC
 *   94C9  CD 9C 14     call 149C
 *   94CC  11 23 00     ld de,0023
 *   94CF  DD 19        add ix,de
 *   94D1  F1           pop af
 *   94D2  3C           inc a
 *   94D3  21 40 ED     ld hl,ED40
 *   94D6  BE           cp a,(hl)
 *   94D7  C2 0F 93     jp nz,930F
 *   94DA  C9           ret
 */
void m_sub_948C(bb_cpu *c)
{
L930F:
    /* 930F  F5           push af */
    c->pc = 0x930Fu;
    bb_push16(c, bb_get_af(c));
    /* 9310  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x9310u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 9314  C2 CC 94     jp nz,94CC */
    c->pc = 0x9314u;
    if (!(c->f & BB_F_Z)) goto L94CC;
    /* 9317  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x9317u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 931A  CB 57        bit 2,a */
    c->pc = 0x931Au;
    bb_bit(c, 2u, c->a, c->a);
    /* 931C  C2 5F 93     jp nz,935F */
    c->pc = 0x931Cu;
    if (!(c->f & BB_F_Z)) goto L935F;
    /* 931F  CB 4F        bit 1,a */
    c->pc = 0x931Fu;
    bb_bit(c, 1u, c->a, c->a);
    /* 9321  C2 6B 93     jp nz,936B */
    c->pc = 0x9321u;
    if (!(c->f & BB_F_Z)) goto L936B;
    /* 9324  CD CC 88     call 88CC */
    c->pc = 0x9324u;
    bb_push16(c, 0x9327u);
    bb_call(c, 0x88CCu);
    /* 9327  30 1A        jr nc,9343 */
    c->pc = 0x9327u;
    if (!(c->f & BB_F_C)) goto L9343;
    /* 9329  DD CB 19 4E  bit 1,(ix+19) */
    c->pc = 0x9329u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 25)), (uint8_t)(bb_index16(c->ix, 25) >> 8));
    /* 932D  CA CC 94     jp z,94CC */
    c->pc = 0x932Du;
    if ((c->f & BB_F_Z)) goto L94CC;
    /* 9330  DD 6E 1E     ld l,(ix+1E) */
    c->pc = 0x9330u;
    c->l = RD8(bb_index16(c->ix, 30));
    /* 9333  DD 66 1F     ld h,(ix+1F) */
    c->pc = 0x9333u;
    c->h = RD8(bb_index16(c->ix, 31));
    /* 9336  36 00        ld (hl),00 */
    c->pc = 0x9336u;
    WR8(bb_get_hl(c), 0x00u);
    /* 9338  23           inc hl */
    c->pc = 0x9338u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9339  23           inc hl */
    c->pc = 0x9339u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 933A  36 00        ld (hl),00 */
    c->pc = 0x933Au;
    WR8(bb_get_hl(c), 0x00u);
    /* 933C  DD 36 19 00  ld (ix+19),00 */
    c->pc = 0x933Cu;
    WR8(bb_index16(c->ix, 25), 0x00u);
    /* 9340  C3 CC 94     jp 94CC */
    c->pc = 0x9340u;
    goto L94CC;
L9343:
    /* 9343  CD 79 88     call 8879 */
    c->pc = 0x9343u;
    bb_push16(c, 0x9346u);
    bb_call(c, 0x8879u);
    /* 9346  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x9346u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 934A  20 25        jr nz,9371 */
    c->pc = 0x934Au;
    if (!(c->f & BB_F_Z)) goto L9371;
    /* 934C  DD 36 07 01  ld (ix+07),01 */
    c->pc = 0x934Cu;
    WR8(bb_index16(c->ix, 7), 0x01u);
    /* 9350  CD BD 86     call 86BD */
    c->pc = 0x9350u;
    bb_push16(c, 0x9353u);
    bb_call(c, 0x86BDu);
    /* 9353  36 01        ld (hl),01 */
    c->pc = 0x9353u;
    WR8(bb_get_hl(c), 0x01u);
    /* 9355  CD BE 87     call 87BE */
    c->pc = 0x9355u;
    bb_push16(c, 0x9358u);
    bb_call(c, 0x87BEu);
    /* 9358  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x9358u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 935C  C3 CC 94     jp 94CC */
    c->pc = 0x935Cu;
    goto L94CC;
L935F:
    /* 935F  CD E8 86     call 86E8 */
    c->pc = 0x935Fu;
    bb_push16(c, 0x9362u);
    bb_call(c, 0x86E8u);
    /* 9362  DA CC 94     jp c,94CC */
    c->pc = 0x9362u;
    if ((c->f & BB_F_C)) goto L94CC;
    /* 9365  CD 0F 87     call 870F */
    c->pc = 0x9365u;
    bb_push16(c, 0x9368u);
    bb_call(c, 0x870Fu);
    /* 9368  C3 CC 94     jp 94CC */
    c->pc = 0x9368u;
    goto L94CC;
L936B:
    /* 936B  CD FD 7B     call 7BFD */
    c->pc = 0x936Bu;
    bb_push16(c, 0x936Eu);
    bb_call(c, 0x7BFDu);
    /* 936E  C3 CC 94     jp 94CC */
    c->pc = 0x936Eu;
    goto L94CC;
L9371:
    /* 9371  0E 02        ld c,02 */
    c->pc = 0x9371u;
    c->c = 0x02u;
    /* 9373  CD A8 86     call 86A8 */
    c->pc = 0x9373u;
    bb_push16(c, 0x9376u);
    bb_call(c, 0x86A8u);
    /* 9376  CD C8 86     call 86C8 */
    c->pc = 0x9376u;
    bb_push16(c, 0x9379u);
    bb_call(c, 0x86C8u);
    /* 9379  30 1A        jr nc,9395 */
    c->pc = 0x9379u;
    if (!(c->f & BB_F_C)) goto L9395;
    /* 937B  DD CB 19 4E  bit 1,(ix+19) */
    c->pc = 0x937Bu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 25)), (uint8_t)(bb_index16(c->ix, 25) >> 8));
    /* 937F  CA CC 94     jp z,94CC */
    c->pc = 0x937Fu;
    if ((c->f & BB_F_Z)) goto L94CC;
    /* 9382  DD 6E 1E     ld l,(ix+1E) */
    c->pc = 0x9382u;
    c->l = RD8(bb_index16(c->ix, 30));
    /* 9385  DD 66 1F     ld h,(ix+1F) */
    c->pc = 0x9385u;
    c->h = RD8(bb_index16(c->ix, 31));
    /* 9388  36 00        ld (hl),00 */
    c->pc = 0x9388u;
    WR8(bb_get_hl(c), 0x00u);
    /* 938A  23           inc hl */
    c->pc = 0x938Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 938B  23           inc hl */
    c->pc = 0x938Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 938C  36 00        ld (hl),00 */
    c->pc = 0x938Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 938E  DD 36 19 00  ld (ix+19),00 */
    c->pc = 0x938Eu;
    WR8(bb_index16(c->ix, 25), 0x00u);
    /* 9392  C3 CC 94     jp 94CC */
    c->pc = 0x9392u;
    goto L94CC;
L9395:
    /* 9395  CD 5A 88     call 885A */
    c->pc = 0x9395u;
    bb_push16(c, 0x9398u);
    bb_call(c, 0x885Au);
    /* 9398  D2 35 94     jp nc,9435 */
    c->pc = 0x9398u;
    if (!(c->f & BB_F_C)) goto L9435;
    /* 939B  CD 38 88     call 8838 */
    c->pc = 0x939Bu;
    bb_push16(c, 0x939Eu);
    bb_call(c, 0x8838u);
    /* 939E  3A 7A FC     ld a,(FC7A) */
    c->pc = 0x939Eu;
    c->a = RD8(0xFC7Au);
    /* 93A1  A7           and a,a */
    c->pc = 0x93A1u;
    c->a = bb_and8(c, c->a, c->a);
    /* 93A2  C2 CC 94     jp nz,94CC */
    c->pc = 0x93A2u;
    if (!(c->f & BB_F_Z)) goto L94CC;
    /* 93A5  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x93A5u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 93A9  20 06        jr nz,93B1 */
    c->pc = 0x93A9u;
    if (!(c->f & BB_F_Z)) goto L93B1;
    /* 93AB  CD 05 88     call 8805 */
    c->pc = 0x93ABu;
    bb_push16(c, 0x93AEu);
    bb_call(c, 0x8805u);
    /* 93AE  C3 35 94     jp 9435 */
    c->pc = 0x93AEu;
    goto L9435;
L93B1:
    /* 93B1  DD CB 19 4E  bit 1,(ix+19) */
    c->pc = 0x93B1u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 25)), (uint8_t)(bb_index16(c->ix, 25) >> 8));
    /* 93B5  28 06        jr z,93BD */
    c->pc = 0x93B5u;
    if ((c->f & BB_F_Z)) goto L93BD;
    /* 93B7  CD BC 81     call 81BC */
    c->pc = 0x93B7u;
    bb_push16(c, 0x93BAu);
    bb_call(c, 0x81BCu);
    /* 93BA  C3 CC 94     jp 94CC */
    c->pc = 0x93BAu;
    goto L94CC;
L93BD:
    /* 93BD  DD CB 18 46  bit 0,(ix+18) */
    c->pc = 0x93BDu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 93C1  28 1C        jr z,93DF */
    c->pc = 0x93C1u;
    if ((c->f & BB_F_Z)) goto L93DF;
    /* 93C3  21 36 96     ld hl,9636 */
    c->pc = 0x93C3u;
    bb_set_hl(c, 0x9636u);
    /* 93C6  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x93C6u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 93CA  20 08        jr nz,93D4 */
    c->pc = 0x93CAu;
    if (!(c->f & BB_F_Z)) goto L93D4;
    /* 93CC  3A 49 E3     ld a,(E349) */
    c->pc = 0x93CCu;
    c->a = RD8(0xE349u);
    /* 93CF  A7           and a,a */
    c->pc = 0x93CFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 93D0  20 02        jr nz,93D4 */
    c->pc = 0x93D0u;
    if (!(c->f & BB_F_Z)) goto L93D4;
    /* 93D2  18 03        jr 93D7 */
    c->pc = 0x93D2u;
    goto L93D7;
L93D4:
    /* 93D4  21 37 96     ld hl,9637 */
    c->pc = 0x93D4u;
    bb_set_hl(c, 0x9637u);
L93D7:
    /* 93D7  0E 1C        ld c,1C */
    c->pc = 0x93D7u;
    c->c = 0x1Cu;
    /* 93D9  CD 5D 91     call 915D */
    c->pc = 0x93D9u;
    bb_push16(c, 0x93DCu);
    bb_call(c, 0x915Du);
    /* 93DC  C3 CC 94     jp 94CC */
    c->pc = 0x93DCu;
    goto L94CC;
L93DF:
    /* 93DF  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x93DFu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 93E2  21 F9 95     ld hl,95F9 */
    c->pc = 0x93E2u;
    bb_set_hl(c, 0x95F9u);
    /* 93E5  CD A7 0D     call 0DA7 */
    c->pc = 0x93E5u;
    bb_push16(c, 0x93E8u);
    bb_call(c, 0x0DA7u);
    /* 93E8  EB           ex de,hl */
    c->pc = 0x93E8u;
    bb_ex_de_hl(c);
    /* 93E9  E9           jp (hl) */
    c->pc = 0x93E9u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
L9435:
    /* 9435  0E 1C        ld c,1C */
    c->pc = 0x9435u;
    c->c = 0x1Cu;
    /* 9437  3A 4E F4     ld a,(F44E) */
    c->pc = 0x9437u;
    c->a = RD8(0xF44Eu);
    /* 943A  A7           and a,a */
    c->pc = 0x943Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 943B  20 36        jr nz,9473 */
    c->pc = 0x943Bu;
    if (!(c->f & BB_F_Z)) goto L9473;
    /* 943D  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x943Du;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 9441  20 0E        jr nz,9451 */
    c->pc = 0x9441u;
    if (!(c->f & BB_F_Z)) goto L9451;
    /* 9443  3A 49 E3     ld a,(E349) */
    c->pc = 0x9443u;
    c->a = RD8(0xE349u);
    /* 9446  A7           and a,a */
    c->pc = 0x9446u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9447  20 08        jr nz,9451 */
    c->pc = 0x9447u;
    if (!(c->f & BB_F_Z)) goto L9451;
    /* 9449  DD CB 0E 66  bit 4,(ix+0E) */
    c->pc = 0x9449u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 944D  20 24        jr nz,9473 */
    c->pc = 0x944Du;
    if (!(c->f & BB_F_Z)) goto L9473;
    /* 944F  18 49        jr 949A */
    c->pc = 0x944Fu;
    goto L949A;
L9451:
    /* 9451  11 02 02     ld de,0202 */
    c->pc = 0x9451u;
    bb_set_de(c, 0x0202u);
    /* 9454  CD CA 15     call 15CA */
    c->pc = 0x9454u;
    bb_push16(c, 0x9457u);
    bb_call(c, 0x15CAu);
    /* 9457  47           ld b,a */
    c->pc = 0x9457u;
    c->b = c->a;
    /* 9458  CD 6D 0D     call 0D6D */
    c->pc = 0x9458u;
    bb_push16(c, 0x945Bu);
    bb_call(c, 0x0D6Du);
    /* 945B  DD CB 0E 46  bit 0,(ix+0E) */
    c->pc = 0x945Bu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 945F  20 0E        jr nz,946F */
    c->pc = 0x945Fu;
    if (!(c->f & BB_F_Z)) goto L946F;
    /* 9461  C6 0C        add a,0C */
    c->pc = 0x9461u;
    c->a = bb_add8(c, c->a, 0x0Cu, 0u);
    /* 9463  18 54        jr 94B9 */
    c->pc = 0x9463u;
    goto L94B9;
L946F:
    /* 946F  C6 2C        add a,2C */
    c->pc = 0x946Fu;
    c->a = bb_add8(c, c->a, 0x2Cu, 0u);
    /* 9471  18 46        jr 94B9 */
    c->pc = 0x9471u;
    goto L94B9;
L9473:
    /* 9473  3A 4E F4     ld a,(F44E) */
    c->pc = 0x9473u;
    c->a = RD8(0xF44Eu);
    /* 9476  A7           and a,a */
    c->pc = 0x9476u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9477  28 21        jr z,949A */
    c->pc = 0x9477u;
    if ((c->f & BB_F_Z)) goto L949A;
    /* 9479  11 02 0F     ld de,0F02 */
    c->pc = 0x9479u;
    bb_set_de(c, 0x0F02u);
    /* 947C  CD CA 15     call 15CA */
    c->pc = 0x947Cu;
    bb_push16(c, 0x947Fu);
    bb_call(c, 0x15CAu);
    /* 947F  CD 6D 0D     call 0D6D */
    c->pc = 0x947Fu;
    bb_push16(c, 0x9482u);
    bb_call(c, 0x0D6Du);
    /* 9482  DD CB 0E 46  bit 0,(ix+0E) */
    c->pc = 0x9482u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 9486  20 0E        jr nz,9496 */
    c->pc = 0x9486u;
    if (!(c->f & BB_F_Z)) goto L9496;
    /* 9488  C6 10        add a,10 */
    c->pc = 0x9488u;
    c->a = bb_add8(c, c->a, 0x10u, 0u);
    /* 948A  18 2D        jr 94B9 */
    c->pc = 0x948Au;
    goto L94B9;
    /* 948C  DD CB 19 4E  bit 1,(ix+19) */
    c->pc = 0x948Cu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 25)), (uint8_t)(bb_index16(c->ix, 25) >> 8));
    /* 9490  28 04        jr z,9496 */
    c->pc = 0x9490u;
    if ((c->f & BB_F_Z)) goto L9496;
    /* 9492  C6 50        add a,50 */
    c->pc = 0x9492u;
    c->a = bb_add8(c, c->a, 0x50u, 0u);
    /* 9494  18 23        jr 94B9 */
    c->pc = 0x9494u;
    goto L94B9;
L9496:
    /* 9496  C6 30        add a,30 */
    c->pc = 0x9496u;
    c->a = bb_add8(c, c->a, 0x30u, 0u);
    /* 9498  18 1F        jr 94B9 */
    c->pc = 0x9498u;
    goto L94B9;
L949A:
    /* 949A  11 02 05     ld de,0502 */
    c->pc = 0x949Au;
    bb_set_de(c, 0x0502u);
    /* 949D  CD CA 15     call 15CA */
    c->pc = 0x949Du;
    bb_push16(c, 0x94A0u);
    bb_call(c, 0x15CAu);
    /* 94A0  CD 6D 0D     call 0D6D */
    c->pc = 0x94A0u;
    bb_push16(c, 0x94A3u);
    bb_call(c, 0x0D6Du);
    /* 94A3  DD CB 0E 46  bit 0,(ix+0E) */
    c->pc = 0x94A3u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 94A7  20 0E        jr nz,94B7 */
    c->pc = 0x94A7u;
    if (!(c->f & BB_F_Z)) goto L94B7;
    /* 94A9  C6 08        add a,08 */
    c->pc = 0x94A9u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 94AB  18 0C        jr 94B9 */
    c->pc = 0x94ABu;
    goto L94B9;
L94B7:
    /* 94B7  C6 28        add a,28 */
    c->pc = 0x94B7u;
    c->a = bb_add8(c, c->a, 0x28u, 0u);
L94B9:
    /* 94B9  47           ld b,a */
    c->pc = 0x94B9u;
    c->b = c->a;
    /* 94BA  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x94BAu;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 94BD  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0x94BDu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 94C1  28 06        jr z,94C9 */
    c->pc = 0x94C1u;
    if ((c->f & BB_F_Z)) goto L94C9;
    /* 94C3  CD 7D 14     call 147D */
    c->pc = 0x94C3u;
    bb_push16(c, 0x94C6u);
    bb_call(c, 0x147Du);
    /* 94C6  C3 CC 94     jp 94CC */
    c->pc = 0x94C6u;
    goto L94CC;
L94C9:
    /* 94C9  CD 9C 14     call 149C */
    c->pc = 0x94C9u;
    bb_push16(c, 0x94CCu);
    bb_call(c, 0x149Cu);
L94CC:
    /* 94CC  11 23 00     ld de,0023 */
    c->pc = 0x94CCu;
    bb_set_de(c, 0x0023u);
    /* 94CF  DD 19        add ix,de */
    c->pc = 0x94CFu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 94D1  F1           pop af */
    c->pc = 0x94D1u;
    bb_set_af(c, bb_pop16(c));
    /* 94D2  3C           inc a */
    c->pc = 0x94D2u;
    c->a = bb_inc8(c, c->a);
    /* 94D3  21 40 ED     ld hl,ED40 */
    c->pc = 0x94D3u;
    bb_set_hl(c, 0xED40u);
    /* 94D6  BE           cp a,(hl) */
    c->pc = 0x94D6u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 94D7  C2 0F 93     jp nz,930F */
    c->pc = 0x94D7u;
    if (!(c->f & BB_F_Z)) goto L930F;
    /* 94DA  C9           ret */
    c->pc = 0x94DAu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9500(bb_cpu *c)
{
    /* 9500  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9500u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9503  FE 20        cp a,20 */
    c->pc = 0x9503u;
    bb_cp8(c, c->a, 0x20u);
    /* 9505  C8           ret z */
    c->pc = 0x9505u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9506  CD B9 91     call 91B9 */
    c->pc = 0x9506u;
    bb_push16(c, 0x9509u);
    bb_call(c, 0x91B9u);
    /* 9509  C8           ret z */
    c->pc = 0x9509u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 950A  ED 57        ld a,i */
    c->pc = 0x950Au;
    bb_ld_ai(c);
    /* 950C  67           ld h,a */
    c->pc = 0x950Cu;
    c->h = c->a;
    /* 950D  3A 00 FC     ld a,(FC00) */
    c->pc = 0x950Du;
    c->a = RD8(0xFC00u);
    /* 9510  6F           ld l,a */
    c->pc = 0x9510u;
    c->l = c->a;
    /* 9511  11 2E 0B     ld de,0B2E */
    c->pc = 0x9511u;
    bb_set_de(c, 0x0B2Eu);
    /* 9514  B7           or a,a */
    c->pc = 0x9514u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9515  ED 52        sbc hl,de */
    c->pc = 0x9515u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 9517  28 02        jr z,951B */
    c->pc = 0x9517u;
    if ((c->f & BB_F_Z)) goto L951B;
    /* 9519  FD E5        push iy */
    c->pc = 0x9519u;
    bb_push16(c, c->iy);
L951B:
    /* 951B  21 2B FC     ld hl,FC2B */
    c->pc = 0x951Bu;
    bb_set_hl(c, 0xFC2Bu);
    /* 951E  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x951Eu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 9521  87           add a,a */
    c->pc = 0x9521u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9522  87           add a,a */
    c->pc = 0x9522u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9523  87           add a,a */
    c->pc = 0x9523u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9524  CD 89 0D     call 0D89 */
    c->pc = 0x9524u;
    bb_push16(c, 0x9527u);
    bb_call(c, 0x0D89u);
    /* 9527  CD A6 91     call 91A6 */
    c->pc = 0x9527u;
    bb_push16(c, 0x952Au);
    bb_call(c, 0x91A6u);
    /* 952A  7E           ld a,(hl) */
    c->pc = 0x952Au;
    c->a = RD8(bb_get_hl(c));
    /* 952B  FE 20        cp a,20 */
    c->pc = 0x952Bu;
    bb_cp8(c, c->a, 0x20u);
    /* 952D  D0           ret nc */
    c->pc = 0x952Du;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 952E  DD 36 0F 01  ld (ix+0F),01 */
    c->pc = 0x952Eu;
    WR8(bb_index16(c->ix, 15), 0x01u);
    /* 9532  CD 7A 91     call 917A */
    c->pc = 0x9532u;
    bb_push16(c, 0x9535u);
    bb_call(c, 0x917Au);
    /* 9535  28 06        jr z,953D */
    c->pc = 0x9535u;
    if ((c->f & BB_F_Z)) goto L953D;
    /* 9537  AF           xor a,a */
    c->pc = 0x9537u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 9538  CB 7E        bit 7,(hl) */
    c->pc = 0x9538u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 953A  C8           ret z */
    c->pc = 0x953Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 953B  37           scf */
    c->pc = 0x953Bu;
    bb_scf(c);
    /* 953C  C9           ret */
    c->pc = 0x953Cu;
    c->pc = bb_pop16(c);
    return;
L953D:
    /* 953D  CD 8F 91     call 918F */
    c->pc = 0x953Du;
    bb_push16(c, 0x9540u);
    bb_call(c, 0x918Fu);
    /* 9540  28 06        jr z,9548 */
    c->pc = 0x9540u;
    if ((c->f & BB_F_Z)) goto L9548;
    /* 9542  CB 7E        bit 7,(hl) */
    c->pc = 0x9542u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 9544  28 1B        jr z,9561 */
    c->pc = 0x9544u;
    if ((c->f & BB_F_Z)) goto L9561;
    /* 9546  AF           xor a,a */
    c->pc = 0x9546u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 9547  C9           ret */
    c->pc = 0x9547u;
    c->pc = bb_pop16(c);
    return;
L9548:
    /* 9548  23           inc hl */
    c->pc = 0x9548u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9549  23           inc hl */
    c->pc = 0x9549u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 954A  23           inc hl */
    c->pc = 0x954Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 954B  23           inc hl */
    c->pc = 0x954Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 954C  7E           ld a,(hl) */
    c->pc = 0x954Cu;
    c->a = RD8(bb_get_hl(c));
    /* 954D  FE 10        cp a,10 */
    c->pc = 0x954Du;
    bb_cp8(c, c->a, 0x10u);
    /* 954F  30 06        jr nc,9557 */
    c->pc = 0x954Fu;
    if (!(c->f & BB_F_C)) goto L9557;
    /* 9551  DD CB 18 CE  set 1,(ix+18) */
    c->pc = 0x9551u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 1)));
    /* 9555  AF           xor a,a */
    c->pc = 0x9555u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 9556  C9           ret */
    c->pc = 0x9556u;
    c->pc = bb_pop16(c);
    return;
L9557:
    /* 9557  DD 36 07 01  ld (ix+07),01 */
    c->pc = 0x9557u;
    WR8(bb_index16(c->ix, 7), 0x01u);
    /* 955B  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x955Bu;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 955F  AF           xor a,a */
    c->pc = 0x955Fu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 9560  C9           ret */
    c->pc = 0x9560u;
    c->pc = bb_pop16(c);
    return;
L9561:
    /* 9561  23           inc hl */
    c->pc = 0x9561u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9562  23           inc hl */
    c->pc = 0x9562u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9563  23           inc hl */
    c->pc = 0x9563u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9564  23           inc hl */
    c->pc = 0x9564u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9565  7E           ld a,(hl) */
    c->pc = 0x9565u;
    c->a = RD8(bb_get_hl(c));
    /* 9566  FE 10        cp a,10 */
    c->pc = 0x9566u;
    bb_cp8(c, c->a, 0x10u);
    /* 9568  30 06        jr nc,9570 */
    c->pc = 0x9568u;
    if (!(c->f & BB_F_C)) goto L9570;
    /* 956A  DD CB 18 CE  set 1,(ix+18) */
    c->pc = 0x956Au;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 1)));
    /* 956E  AF           xor a,a */
    c->pc = 0x956Eu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 956F  C9           ret */
    c->pc = 0x956Fu;
    c->pc = bb_pop16(c);
    return;
L9570:
    /* 9570  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0x9570u;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* 9574  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x9574u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* 9578  AF           xor a,a */
    c->pc = 0x9578u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 9579  C9           ret */
    c->pc = 0x9579u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_957A(bb_cpu *c)
{
    /* 957A  CD B9 91     call 91B9 */
    c->pc = 0x957Au;
    bb_push16(c, 0x957Du);
    bb_call(c, 0x91B9u);
    /* 957D  28 0B        jr z,958A */
    c->pc = 0x957Du;
    if ((c->f & BB_F_Z)) goto L958A;
    /* 957F  CD 7A 91     call 917A */
    c->pc = 0x957Fu;
    bb_push16(c, 0x9582u);
    bb_call(c, 0x917Au);
    /* 9582  28 06        jr z,958A */
    c->pc = 0x9582u;
    if ((c->f & BB_F_Z)) goto L958A;
    /* 9584  AF           xor a,a */
    c->pc = 0x9584u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 9585  CB 7E        bit 7,(hl) */
    c->pc = 0x9585u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 9587  C8           ret z */
    c->pc = 0x9587u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9588  37           scf */
    c->pc = 0x9588u;
    bb_scf(c);
    /* 9589  C9           ret */
    c->pc = 0x9589u;
    c->pc = bb_pop16(c);
    return;
L958A:
    /* 958A  DD 36 15 02  ld (ix+15),02 */
    c->pc = 0x958Au;
    WR8(bb_index16(c->ix, 21), 0x02u);
    /* 958E  CD E2 91     call 91E2 */
    c->pc = 0x958Eu;
    bb_push16(c, 0x9591u);
    bb_call(c, 0x91E2u);
    /* 9591  C0           ret nz */
    c->pc = 0x9591u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9592  11 25 96     ld de,9625 */
    c->pc = 0x9592u;
    bb_set_de(c, 0x9625u);
    /* 9595  DD CB 18 FE  set 7,(ix+18) */
    c->pc = 0x9595u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 7)));
    /* 9599  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0x9599u;
    c->a = RD8(bb_index16(c->ix, 15));
    /* 959C  DD BE 01     cp a,(ix+01) */
    c->pc = 0x959Cu;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 1)));
    /* 959F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x959Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 95A2  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x95A2u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 95A5  20 07        jr nz,95AE */
    c->pc = 0x95A5u;
    if (!(c->f & BB_F_Z)) goto L95AE;
    /* 95A7  11 28 96     ld de,9628 */
    c->pc = 0x95A7u;
    bb_set_de(c, 0x9628u);
    /* 95AA  DD 36 0F 00  ld (ix+0F),00 */
    c->pc = 0x95AAu;
    WR8(bb_index16(c->ix, 15), 0x00u);
L95AE:
    /* 95AE  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0x95AEu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 95B2  DD 36 07 05  ld (ix+07),05 */
    c->pc = 0x95B2u;
    WR8(bb_index16(c->ix, 7), 0x05u);
    /* 95B6  20 04        jr nz,95BC */
    c->pc = 0x95B6u;
    if (!(c->f & BB_F_Z)) goto L95BC;
    /* 95B8  DD 36 07 04  ld (ix+07),04 */
    c->pc = 0x95B8u;
    WR8(bb_index16(c->ix, 7), 0x04u);
L95BC:
    /* 95BC  CD F6 93     call 93F6 */
    c->pc = 0x95BCu;
    bb_push16(c, 0x95BFu);
    bb_call(c, 0x93F6u);
    /* 95BF  DD CB 18 C6  set 0,(ix+18) */
    c->pc = 0x95BFu;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 0)));
    /* 95C3  DD CB 18 FE  set 7,(ix+18) */
    c->pc = 0x95C3u;
    WR8(bb_index16(c->ix, 24), (uint8_t)(RD8(bb_index16(c->ix, 24)) | (uint8_t)(1u << 7)));
    /* 95C7  AF           xor a,a */
    c->pc = 0x95C7u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 95C8  C9           ret */
    c->pc = 0x95C8u;
    c->pc = bb_pop16(c);
    return;
}

