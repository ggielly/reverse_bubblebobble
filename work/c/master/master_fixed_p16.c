/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  16
 * FUNCTIONS: 18 (direct 17, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_2C24(bb_cpu *c)
{
    /* 2C24  08           ex af,af' */
    c->pc = 0x2C24u;
    bb_ex_af(c);
    /* 2C25  A7           and a,a */
    c->pc = 0x2C25u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2C26  01 19 02     ld bc,0219 */
    c->pc = 0x2C26u;
    bb_set_bc(c, 0x0219u);
    /* 2C29  3E 07        ld a,07 */
    c->pc = 0x2C29u;
    c->a = 0x07u;
    /* 2C2B  CD C6 0E     call 0EC6 */
    c->pc = 0x2C2Bu;
    bb_push16(c, 0x2C2Eu);
    bb_call(c, 0x0EC6u);
    /* 2C2E  21 D0 D5     ld hl,D5D0 */
    c->pc = 0x2C2Eu;
    bb_set_hl(c, 0xD5D0u);
    /* 2C31  11 08 A7     ld de,A708 */
    c->pc = 0x2C31u;
    bb_set_de(c, 0xA708u);
    /* 2C34  01 19 02     ld bc,0219 */
    c->pc = 0x2C34u;
    bb_set_bc(c, 0x0219u);
    /* 2C37  3E 07        ld a,07 */
    c->pc = 0x2C37u;
    c->a = 0x07u;
    /* 2C39  CD C6 0E     call 0EC6 */
    c->pc = 0x2C39u;
    bb_push16(c, 0x2C3Cu);
    bb_call(c, 0x0EC6u);
    /* 2C3C  CD 9B 02     call 029B */
    c->pc = 0x2C3Cu;
    bb_push16(c, 0x2C3Fu);
    bb_call(c, 0x029Bu);
    /* 2C3F  01 68 01     ld bc,0168 */
    c->pc = 0x2C3Fu;
    bb_set_bc(c, 0x0168u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x2C24u, "control falls off the recovered function");
    return;
}


void m_sub_2C34(bb_cpu *c)
{
    /* 2C34  01 19 02     ld bc,0219 */
    c->pc = 0x2C34u;
    bb_set_bc(c, 0x0219u);
    /* 2C37  3E 07        ld a,07 */
    c->pc = 0x2C37u;
    c->a = 0x07u;
    /* 2C39  CD C6 0E     call 0EC6 */
    c->pc = 0x2C39u;
    bb_push16(c, 0x2C3Cu);
    bb_call(c, 0x0EC6u);
    /* 2C3C  CD 9B 02     call 029B */
    c->pc = 0x2C3Cu;
    bb_push16(c, 0x2C3Fu);
    bb_call(c, 0x029Bu);
    /* 2C3F  01 68 01     ld bc,0168 */
    c->pc = 0x2C3Fu;
    bb_set_bc(c, 0x0168u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x2C34u, "control falls off the recovered function");
    return;
}


void m_sub_2F54(bb_cpu *c)
{
    /* 2F54  CD EE 1F     call 1FEE */
    c->pc = 0x2F54u;
    bb_push16(c, 0x2F57u);
    bb_call(c, 0x1FEEu);
    /* 2F57  CD 3E 06     call 063E */
    c->pc = 0x2F57u;
    bb_push16(c, 0x2F5Au);
    bb_call(c, 0x063Eu);
    /* 2F5A  3E 00        ld a,00 */
    c->pc = 0x2F5Au;
    c->a = 0x00u;
    /* 2F5C  32 00 FA     ld (FA00),a */
    c->pc = 0x2F5Cu;
    WR8(0xFA00u, c->a);
    /* 2F5F  3E 03        ld a,03 */
    c->pc = 0x2F5Fu;
    c->a = 0x03u;
    /* 2F61  CF           rst 08h */
    c->pc = 0x2F61u;
    bb_push16(c, 0x2F62u);
    bb_call(c, 0x08u);
    /* 2F62  3E 04        ld a,04 */
    c->pc = 0x2F62u;
    c->a = 0x04u;
    /* 2F64  CF           rst 08h */
    c->pc = 0x2F64u;
    bb_push16(c, 0x2F65u);
    bb_call(c, 0x08u);
    /* 2F65  3E 05        ld a,05 */
    c->pc = 0x2F65u;
    c->a = 0x05u;
    /* 2F67  CF           rst 08h */
    c->pc = 0x2F67u;
    bb_push16(c, 0x2F68u);
    bb_call(c, 0x08u);
    /* 2F68  CD 15 04     call 0415 */
    c->pc = 0x2F68u;
    bb_push16(c, 0x2F6Bu);
    bb_call(c, 0x0415u);
    /* 2F6B  CD 0C 04     call 040C */
    c->pc = 0x2F6Bu;
    bb_push16(c, 0x2F6Eu);
    bb_call(c, 0x040Cu);
    /* 2F6E  CD CB 03     call 03CB */
    c->pc = 0x2F6Eu;
    bb_push16(c, 0x2F71u);
    bb_call(c, 0x03CBu);
    /* 2F71  CD 0F 4F     call 4F0F */
    c->pc = 0x2F71u;
    bb_push16(c, 0x2F74u);
    bb_call(c, 0x4F0Fu);
    /* 2F74  CD D0 03     call 03D0 */
    c->pc = 0x2F74u;
    bb_push16(c, 0x2F77u);
    bb_call(c, 0x03D0u);
    /* 2F77  CD 30 03     call 0330 */
    c->pc = 0x2F77u;
    bb_push16(c, 0x2F7Au);
    bb_call(c, 0x0330u);
    /* 2F7A  CD 9F 34     call 349F */
    c->pc = 0x2F7Au;
    bb_push16(c, 0x2F7Du);
    bb_call(c, 0x349Fu);
    /* 2F7D  CD 17 21     call 2117 */
    c->pc = 0x2F7Du;
    bb_push16(c, 0x2F80u);
    bb_call(c, 0x2117u);
    /* 2F80  3E 96        ld a,96 */
    c->pc = 0x2F80u;
    c->a = 0x96u;
    /* 2F82  DF           rst 18h */
    c->pc = 0x2F82u;
    bb_push16(c, 0x2F83u);
    bb_call(c, 0x18u);
    /* 2F83  DD 21 3E 00  ld ix,003E */
    c->pc = 0x2F83u;
    c->ix = 0x003Eu;
    /* 2F87  21 B9 00     ld hl,00B9 */
    c->pc = 0x2F87u;
    bb_set_hl(c, 0x00B9u);
    /* 2F8A  DD 5E C6     ld e,(ix-3A) */
    c->pc = 0x2F8Au;
    c->e = RD8(bb_index16(c->ix, -58));
    /* 2F8D  DD 56 C7     ld d,(ix-39) */
    c->pc = 0x2F8Du;
    c->d = RD8(bb_index16(c->ix, -57));
    /* 2F90  AF           xor a,a */
    c->pc = 0x2F90u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 2F91  ED 52        sbc hl,de */
    c->pc = 0x2F91u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 2F93  28 01        jr z,2F96 */
    c->pc = 0x2F93u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x2F96u);
        return;
    }
}


void m_sub_2FB3(bb_cpu *c)
{
    /* 2FB3  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x2FB3u;
    c->a = RD8(0xE5D3u);
    /* 2FB6  A7           and a,a */
    c->pc = 0x2FB6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2FB7  C0           ret nz */
    c->pc = 0x2FB7u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2FB8  DD E5        push ix */
    c->pc = 0x2FB8u;
    bb_push16(c, c->ix);
    /* 2FBA  CD A5 30     call 30A5 */
    c->pc = 0x2FBAu;
    bb_push16(c, 0x2FBDu);
    bb_call(c, 0x30A5u);
    /* 2FBD  CD C9 2F     call 2FC9 */
    c->pc = 0x2FBDu;
    bb_push16(c, 0x2FC0u);
    bb_call(c, 0x2FC9u);
    /* 2FC0  CD F0 2F     call 2FF0 */
    c->pc = 0x2FC0u;
    bb_push16(c, 0x2FC3u);
    bb_call(c, 0x2FF0u);
    /* 2FC3  CD 62 32     call 3262 */
    c->pc = 0x2FC3u;
    bb_push16(c, 0x2FC6u);
    bb_call(c, 0x3262u);
    /* 2FC6  DD E1        pop ix */
    c->pc = 0x2FC6u;
    c->ix = bb_pop16(c);
    /* 2FC8  C9           ret */
    c->pc = 0x2FC8u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_2FC9(bb_cpu *c)
{
    /* 2FC9  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x2FC9u;
    c->a = RD8(0xE5D6u);
    /* 2FCC  A7           and a,a */
    c->pc = 0x2FCCu;
    c->a = bb_and8(c, c->a, c->a);
    /* 2FCD  20 05        jr nz,2FD4 */
    c->pc = 0x2FCDu;
    if (!(c->f & BB_F_Z)) goto L2FD4;
    /* 2FCF  11 43 E6     ld de,E643 */
    c->pc = 0x2FCFu;
    bb_set_de(c, 0xE643u);
    /* 2FD2  18 03        jr 2FD7 */
    c->pc = 0x2FD2u;
    goto L2FD7;
L2FD4:
    /* 2FD4  11 48 E6     ld de,E648 */
    c->pc = 0x2FD4u;
    bb_set_de(c, 0xE648u);
L2FD7:
    /* 2FD7  21 4E E6     ld hl,E64E */
    c->pc = 0x2FD7u;
    bb_set_hl(c, 0xE64Eu);
    /* 2FDA  CD 85 0E     call 0E85 */
    c->pc = 0x2FDAu;
    bb_push16(c, 0x2FDDu);
    bb_call(c, 0x0E85u);
    /* 2FDD  D8           ret c */
    c->pc = 0x2FDDu;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2FDE  EB           ex de,hl */
    c->pc = 0x2FDEu;
    bb_ex_de_hl(c);
    /* 2FDF  01 03 00     ld bc,0003 */
    c->pc = 0x2FDFu;
    bb_set_bc(c, 0x0003u);
    /* 2FE2  ED B8        lddr */
    c->pc = 0x2FE2u;
    bb_lddr(c);
    /* 2FE4  21 06 D0     ld hl,D006 */
    c->pc = 0x2FE4u;
    bb_set_hl(c, 0xD006u);
    /* 2FE7  11 4E E6     ld de,E64E */
    c->pc = 0x2FE7u;
    bb_set_de(c, 0xE64Eu);
    /* 2FEA  CD 02 30     call 3002 */
    c->pc = 0x2FEAu;
    bb_push16(c, 0x2FEDu);
    bb_call(c, 0x3002u);
    /* 2FED  C3 0B 34     jp 340B */
    c->pc = 0x2FEDu;
    goto L340B;
L340B:
    /* 340B  3A 4F E6     ld a,(E64F) */
    c->pc = 0x340Bu;
    c->a = RD8(0xE64Fu);
    /* 340E  A7           and a,a */
    c->pc = 0x340Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 340F  20 10        jr nz,3421 */
    c->pc = 0x340Fu;
    if (!(c->f & BB_F_Z)) goto L3421;
    /* 3411  21 52 E6     ld hl,E652 */
    c->pc = 0x3411u;
    bb_set_hl(c, 0xE652u);
    /* 3414  36 00        ld (hl),00 */
    c->pc = 0x3414u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3416  21 8E 02     ld hl,028E */
    c->pc = 0x3416u;
    bb_set_hl(c, 0x028Eu);
    /* 3419  22 50 E6     ld (E650),hl */
    c->pc = 0x3419u;
    bb_write16(c, 0xE650u, bb_get_hl(c));
    /* 341C  21 4F E6     ld hl,E64F */
    c->pc = 0x341Cu;
    bb_set_hl(c, 0xE64Fu);
    /* 341F  36 01        ld (hl),01 */
    c->pc = 0x341Fu;
    WR8(bb_get_hl(c), 0x01u);
L3421:
    /* 3421  ED 5B 50 E6  ld de,(E650) */
    c->pc = 0x3421u;
    bb_set_de(c, bb_read16(c, 0xE650u));
    /* 3425  1A           ld a,(de) */
    c->pc = 0x3425u;
    c->a = RD8(bb_get_de(c));
    /* 3426  21 52 E6     ld hl,E652 */
    c->pc = 0x3426u;
    bb_set_hl(c, 0xE652u);
    /* 3429  86           add a,(hl) */
    c->pc = 0x3429u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 342A  77           ld (hl),a */
    c->pc = 0x342Au;
    WR8(bb_get_hl(c), c->a);
    /* 342B  13           inc de */
    c->pc = 0x342Bu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 342C  13           inc de */
    c->pc = 0x342Cu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 342D  13           inc de */
    c->pc = 0x342Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 342E  21 7B 75     ld hl,757B */
    c->pc = 0x342Eu;
    bb_set_hl(c, 0x757Bu);
    /* 3431  B7           or a,a */
    c->pc = 0x3431u;
    c->a = bb_or8(c, c->a, c->a);
    /* 3432  ED 52        sbc hl,de */
    c->pc = 0x3432u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 3434  28 05        jr z,343B */
    c->pc = 0x3434u;
    if ((c->f & BB_F_Z)) goto L343B;
    /* 3436  ED 53 50 E6  ld (E650),de */
    c->pc = 0x3436u;
    bb_write16(c, 0xE650u, bb_get_de(c));
    /* 343A  C9           ret */
    c->pc = 0x343Au;
    c->pc = bb_pop16(c);
    return;
L343B:
    /* 343B  21 4F E6     ld hl,E64F */
    c->pc = 0x343Bu;
    bb_set_hl(c, 0xE64Fu);
    /* 343E  36 00        ld (hl),00 */
    c->pc = 0x343Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 3440  3A 53 E6     ld a,(E653) */
    c->pc = 0x3440u;
    c->a = RD8(0xE653u);
    /* 3443  21 52 E6     ld hl,E652 */
    c->pc = 0x3443u;
    bb_set_hl(c, 0xE652u);
    /* 3446  BE           cp a,(hl) */
    c->pc = 0x3446u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 3447  C8           ret z */
    c->pc = 0x3447u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3448  D5           push de */
    c->pc = 0x3448u;
    bb_push16(c, bb_get_de(c));
    /* 3449  21 7C 34     ld hl,347C */
    c->pc = 0x3449u;
    bb_set_hl(c, 0x347Cu);
    /* 344C  11 54 E6     ld de,E654 */
    c->pc = 0x344Cu;
    bb_set_de(c, 0xE654u);
    /* 344F  01 23 00     ld bc,0023 */
    c->pc = 0x344Fu;
    bb_set_bc(c, 0x0023u);
    /* 3452  ED B0        ldir */
    c->pc = 0x3452u;
    bb_ldir(c);
    /* 3454  06 05        ld b,05 */
    c->pc = 0x3454u;
    c->b = 0x05u;
    /* 3456  11 54 E6     ld de,E654 */
    c->pc = 0x3456u;
    bb_set_de(c, 0xE654u);
L3459:
    /* 3459  C5           push bc */
    c->pc = 0x3459u;
    bb_push16(c, bb_get_bc(c));
    /* 345A  D5           push de */
    c->pc = 0x345Au;
    bb_push16(c, bb_get_de(c));
    /* 345B  CD 70 31     call 3170 */
    c->pc = 0x345Bu;
    bb_push16(c, 0x345Eu);
    bb_call(c, 0x3170u);
    /* 345E  D1           pop de */
    c->pc = 0x345Eu;
    bb_set_de(c, bb_pop16(c));
    /* 345F  01 03 00     ld bc,0003 */
    c->pc = 0x345Fu;
    bb_set_bc(c, 0x0003u);
    /* 3462  ED B0        ldir */
    c->pc = 0x3462u;
    bb_ldir(c);
    /* 3464  3E 04        ld a,04 */
    c->pc = 0x3464u;
    c->a = 0x04u;
    /* 3466  CD 84 0D     call 0D84 */
    c->pc = 0x3466u;
    bb_push16(c, 0x3469u);
    bb_call(c, 0x0D84u);
    /* 3469  C1           pop bc */
    c->pc = 0x3469u;
    bb_set_bc(c, bb_pop16(c));
    /* 346A  10 ED        djnz 3459 */
    c->pc = 0x346Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3459;
    /* 346C  21 7B E6     ld hl,E67B */
    c->pc = 0x346Cu;
    bb_set_hl(c, 0xE67Bu);
    /* 346F  36 1F        ld (hl),1F */
    c->pc = 0x346Fu;
    WR8(bb_get_hl(c), 0x1Fu);
    /* 3471  21 7C E6     ld hl,E67C */
    c->pc = 0x3471u;
    bb_set_hl(c, 0xE67Cu);
    /* 3474  36 1F        ld (hl),1F */
    c->pc = 0x3474u;
    WR8(bb_get_hl(c), 0x1Fu);
    /* 3476  21 7D E6     ld hl,E67D */
    c->pc = 0x3476u;
    bb_set_hl(c, 0xE67Du);
    /* 3479  36 13        ld (hl),13 */
    c->pc = 0x3479u;
    WR8(bb_get_hl(c), 0x13u);
    /* 347B  C9           ret */
    c->pc = 0x347Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_2FE4(bb_cpu *c)
{
    /* 2FE4  21 06 D0     ld hl,D006 */
    c->pc = 0x2FE4u;
    bb_set_hl(c, 0xD006u);
    /* 2FE7  11 4E E6     ld de,E64E */
    c->pc = 0x2FE7u;
    bb_set_de(c, 0xE64Eu);
    /* 2FEA  CD 02 30     call 3002 */
    c->pc = 0x2FEAu;
    bb_push16(c, 0x2FEDu);
    bb_call(c, 0x3002u);
    /* 2FED  C3 0B 34     jp 340B */
    c->pc = 0x2FEDu;
    bb_call(c, 0x340Bu);
    return;
}


void m_sub_2FF0(bb_cpu *c)
{
    /* 2FF0  21 46 CD     ld hl,CD46 */
    c->pc = 0x2FF0u;
    bb_set_hl(c, 0xCD46u);
    /* 2FF3  11 43 E6     ld de,E643 */
    c->pc = 0x2FF3u;
    bb_set_de(c, 0xE643u);
    /* 2FF6  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x2FF6u;
    c->a = RD8(0xE5D6u);
    /* 2FF9  A7           and a,a */
    c->pc = 0x2FF9u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2FFA  28 06        jr z,3002 */
    c->pc = 0x2FFAu;
    if ((c->f & BB_F_Z)) goto L3002;
    /* 2FFC  21 86 D2     ld hl,D286 */
    c->pc = 0x2FFCu;
    bb_set_hl(c, 0xD286u);
    /* 2FFF  11 48 E6     ld de,E648 */
    c->pc = 0x2FFFu;
    bb_set_de(c, 0xE648u);
L3002:
    /* 3002  01 00 60     ld bc,6000 */
    c->pc = 0x3002u;
    bb_set_bc(c, 0x6000u);
    /* 3005  1A           ld a,(de) */
    c->pc = 0x3005u;
    c->a = RD8(bb_get_de(c));
    /* 3006  CD 62 0D     call 0D62 */
    c->pc = 0x3006u;
    bb_push16(c, 0x3009u);
    bb_call(c, 0x0D62u);
    /* 3009  C6 7B        add a,7B */
    c->pc = 0x3009u;
    c->a = bb_add8(c, c->a, 0x7Bu, 0u);
    /* 300B  FE 7B        cp a,7B */
    c->pc = 0x300Bu;
    bb_cp8(c, c->a, 0x7Bu);
    /* 300D  CA 15 30     jp z,3015 */
    c->pc = 0x300Du;
    if ((c->f & BB_F_Z)) goto L3015;
    /* 3010  CB C1        set 0,c */
    c->pc = 0x3010u;
    c->c = (uint8_t)(c->c | (uint8_t)(1u << 0));
    /* 3012  C3 16 30     jp 3016 */
    c->pc = 0x3012u;
    goto L3016;
L3015:
    /* 3015  78           ld a,b */
    c->pc = 0x3015u;
    c->a = c->b;
L3016:
    /* 3016  77           ld (hl),a */
    c->pc = 0x3016u;
    WR8(bb_get_hl(c), c->a);
    /* 3017  23           inc hl */
    c->pc = 0x3017u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3018  36 00        ld (hl),00 */
    c->pc = 0x3018u;
    WR8(bb_get_hl(c), 0x00u);
    /* 301A  3E 3F        ld a,3F */
    c->pc = 0x301Au;
    c->a = 0x3Fu;
    /* 301C  CD 89 0D     call 0D89 */
    c->pc = 0x301Cu;
    bb_push16(c, 0x301Fu);
    bb_call(c, 0x0D89u);
    /* 301F  1A           ld a,(de) */
    c->pc = 0x301Fu;
    c->a = RD8(bb_get_de(c));
    /* 3020  E6 0F        and a,0F */
    c->pc = 0x3020u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 3022  C6 7B        add a,7B */
    c->pc = 0x3022u;
    c->a = bb_add8(c, c->a, 0x7Bu, 0u);
    /* 3024  FE 7B        cp a,7B */
    c->pc = 0x3024u;
    bb_cp8(c, c->a, 0x7Bu);
    /* 3026  CA 2E 30     jp z,302E */
    c->pc = 0x3026u;
    if ((c->f & BB_F_Z)) goto L302E;
    /* 3029  CB C1        set 0,c */
    c->pc = 0x3029u;
    c->c = (uint8_t)(c->c | (uint8_t)(1u << 0));
    /* 302B  C3 34 30     jp 3034 */
    c->pc = 0x302Bu;
    goto L3034;
L302E:
    /* 302E  CB 41        bit 0,c */
    c->pc = 0x302Eu;
    bb_bit(c, 0u, c->c, c->c);
    /* 3030  C2 34 30     jp nz,3034 */
    c->pc = 0x3030u;
    if (!(c->f & BB_F_Z)) goto L3034;
    /* 3033  78           ld a,b */
    c->pc = 0x3033u;
    c->a = c->b;
L3034:
    /* 3034  77           ld (hl),a */
    c->pc = 0x3034u;
    WR8(bb_get_hl(c), c->a);
    /* 3035  23           inc hl */
    c->pc = 0x3035u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3036  36 00        ld (hl),00 */
    c->pc = 0x3036u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3038  3E 3F        ld a,3F */
    c->pc = 0x3038u;
    c->a = 0x3Fu;
    /* 303A  CD 89 0D     call 0D89 */
    c->pc = 0x303Au;
    bb_push16(c, 0x303Du);
    bb_call(c, 0x0D89u);
    /* 303D  1B           dec de */
    c->pc = 0x303Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 303E  1A           ld a,(de) */
    c->pc = 0x303Eu;
    c->a = RD8(bb_get_de(c));
    /* 303F  CD 62 0D     call 0D62 */
    c->pc = 0x303Fu;
    bb_push16(c, 0x3042u);
    bb_call(c, 0x0D62u);
    /* 3042  C6 7B        add a,7B */
    c->pc = 0x3042u;
    c->a = bb_add8(c, c->a, 0x7Bu, 0u);
    /* 3044  FE 7B        cp a,7B */
    c->pc = 0x3044u;
    bb_cp8(c, c->a, 0x7Bu);
    /* 3046  CA 4E 30     jp z,304E */
    c->pc = 0x3046u;
    if ((c->f & BB_F_Z)) goto L304E;
    /* 3049  CB C1        set 0,c */
    c->pc = 0x3049u;
    c->c = (uint8_t)(c->c | (uint8_t)(1u << 0));
    /* 304B  C3 54 30     jp 3054 */
    c->pc = 0x304Bu;
    goto L3054;
L304E:
    /* 304E  CB 41        bit 0,c */
    c->pc = 0x304Eu;
    bb_bit(c, 0u, c->c, c->c);
    /* 3050  C2 54 30     jp nz,3054 */
    c->pc = 0x3050u;
    if (!(c->f & BB_F_Z)) goto L3054;
    /* 3053  78           ld a,b */
    c->pc = 0x3053u;
    c->a = c->b;
L3054:
    /* 3054  77           ld (hl),a */
    c->pc = 0x3054u;
    WR8(bb_get_hl(c), c->a);
    /* 3055  23           inc hl */
    c->pc = 0x3055u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3056  36 00        ld (hl),00 */
    c->pc = 0x3056u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3058  3E 3F        ld a,3F */
    c->pc = 0x3058u;
    c->a = 0x3Fu;
    /* 305A  CD 89 0D     call 0D89 */
    c->pc = 0x305Au;
    bb_push16(c, 0x305Du);
    bb_call(c, 0x0D89u);
    /* 305D  1A           ld a,(de) */
    c->pc = 0x305Du;
    c->a = RD8(bb_get_de(c));
    /* 305E  E6 0F        and a,0F */
    c->pc = 0x305Eu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 3060  C6 7B        add a,7B */
    c->pc = 0x3060u;
    c->a = bb_add8(c, c->a, 0x7Bu, 0u);
    /* 3062  FE 7B        cp a,7B */
    c->pc = 0x3062u;
    bb_cp8(c, c->a, 0x7Bu);
    /* 3064  CA 6C 30     jp z,306C */
    c->pc = 0x3064u;
    if ((c->f & BB_F_Z)) goto L306C;
    /* 3067  CB C1        set 0,c */
    c->pc = 0x3067u;
    c->c = (uint8_t)(c->c | (uint8_t)(1u << 0));
    /* 3069  C3 72 30     jp 3072 */
    c->pc = 0x3069u;
    goto L3072;
L306C:
    /* 306C  CB 41        bit 0,c */
    c->pc = 0x306Cu;
    bb_bit(c, 0u, c->c, c->c);
    /* 306E  C2 72 30     jp nz,3072 */
    c->pc = 0x306Eu;
    if (!(c->f & BB_F_Z)) goto L3072;
    /* 3071  78           ld a,b */
    c->pc = 0x3071u;
    c->a = c->b;
L3072:
    /* 3072  77           ld (hl),a */
    c->pc = 0x3072u;
    WR8(bb_get_hl(c), c->a);
    /* 3073  23           inc hl */
    c->pc = 0x3073u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3074  36 00        ld (hl),00 */
    c->pc = 0x3074u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3076  3E 3F        ld a,3F */
    c->pc = 0x3076u;
    c->a = 0x3Fu;
    /* 3078  CD 89 0D     call 0D89 */
    c->pc = 0x3078u;
    bb_push16(c, 0x307Bu);
    bb_call(c, 0x0D89u);
    /* 307B  1B           dec de */
    c->pc = 0x307Bu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 307C  1A           ld a,(de) */
    c->pc = 0x307Cu;
    c->a = RD8(bb_get_de(c));
    /* 307D  CD 62 0D     call 0D62 */
    c->pc = 0x307Du;
    bb_push16(c, 0x3080u);
    bb_call(c, 0x0D62u);
    /* 3080  C6 7B        add a,7B */
    c->pc = 0x3080u;
    c->a = bb_add8(c, c->a, 0x7Bu, 0u);
    /* 3082  FE 7B        cp a,7B */
    c->pc = 0x3082u;
    bb_cp8(c, c->a, 0x7Bu);
    /* 3084  CA 8C 30     jp z,308C */
    c->pc = 0x3084u;
    if ((c->f & BB_F_Z)) goto L308C;
    /* 3087  CB C1        set 0,c */
    c->pc = 0x3087u;
    c->c = (uint8_t)(c->c | (uint8_t)(1u << 0));
    /* 3089  C3 92 30     jp 3092 */
    c->pc = 0x3089u;
    goto L3092;
L308C:
    /* 308C  CB 41        bit 0,c */
    c->pc = 0x308Cu;
    bb_bit(c, 0u, c->c, c->c);
    /* 308E  C2 92 30     jp nz,3092 */
    c->pc = 0x308Eu;
    if (!(c->f & BB_F_Z)) goto L3092;
    /* 3091  78           ld a,b */
    c->pc = 0x3091u;
    c->a = c->b;
L3092:
    /* 3092  77           ld (hl),a */
    c->pc = 0x3092u;
    WR8(bb_get_hl(c), c->a);
    /* 3093  23           inc hl */
    c->pc = 0x3093u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3094  36 00        ld (hl),00 */
    c->pc = 0x3094u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3096  3E 3F        ld a,3F */
    c->pc = 0x3096u;
    c->a = 0x3Fu;
    /* 3098  CD 89 0D     call 0D89 */
    c->pc = 0x3098u;
    bb_push16(c, 0x309Bu);
    bb_call(c, 0x0D89u);
    /* 309B  1A           ld a,(de) */
    c->pc = 0x309Bu;
    c->a = RD8(bb_get_de(c));
    /* 309C  E6 0F        and a,0F */
    c->pc = 0x309Cu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 309E  C6 7B        add a,7B */
    c->pc = 0x309Eu;
    c->a = bb_add8(c, c->a, 0x7Bu, 0u);
    /* 30A0  77           ld (hl),a */
    c->pc = 0x30A0u;
    WR8(bb_get_hl(c), c->a);
    /* 30A1  23           inc hl */
    c->pc = 0x30A1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 30A2  36 00        ld (hl),00 */
    c->pc = 0x30A2u;
    WR8(bb_get_hl(c), 0x00u);
    /* 30A4  C9           ret */
    c->pc = 0x30A4u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x3002
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_3002(bb_cpu *c)
{
    c->pc = 0x3002u;
    bb_unsupported(c, 0x3002u, "no instruction recovered");
    return;
}


void m_sub_3028(bb_cpu *c)
{
L2FF5:
    /* 2FF5  E6 3A        and a,3A */
    c->pc = 0x2FF5u;
    c->a = bb_and8(c, c->a, 0x3Au);
    /* 2FF7  D6 E5        sub a,E5 */
    c->pc = 0x2FF7u;
    c->a = bb_sub8(c, c->a, 0xE5u, 0u);
    /* 2FF9  A7           and a,a */
    c->pc = 0x2FF9u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2FFA  28 06        jr z,3002 */
    c->pc = 0x2FFAu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x3002u);
        return;
    }
    /* 3028  30 CB        jr nc,2FF5 */
    c->pc = 0x3028u;
    if (!(c->f & BB_F_C)) goto L2FF5;
    /* 302A  C1           pop bc */
    c->pc = 0x302Au;
    bb_set_bc(c, bb_pop16(c));
    /* 302B  C3 34 30     jp 3034 */
    c->pc = 0x302Bu;
    bb_call(c, 0x3034u);
    return;
}


void m_sub_3038(bb_cpu *c)
{
    /* 3038  3E 3F        ld a,3F */
    c->pc = 0x3038u;
    c->a = 0x3Fu;
    /* 303A  CD 89 0D     call 0D89 */
    c->pc = 0x303Au;
    bb_push16(c, 0x303Du);
    bb_call(c, 0x0D89u);
    /* 303D  1B           dec de */
    c->pc = 0x303Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 303E  1A           ld a,(de) */
    c->pc = 0x303Eu;
    c->a = RD8(bb_get_de(c));
    /* 303F  CD 62 0D     call 0D62 */
    c->pc = 0x303Fu;
    bb_push16(c, 0x3042u);
    bb_call(c, 0x0D62u);
    /* 3042  C6 7B        add a,7B */
    c->pc = 0x3042u;
    c->a = bb_add8(c, c->a, 0x7Bu, 0u);
    /* 3044  FE 7B        cp a,7B */
    c->pc = 0x3044u;
    bb_cp8(c, c->a, 0x7Bu);
    /* 3046  CA 4E 30     jp z,304E */
    c->pc = 0x3046u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x304Eu);
        return;
    }
}


void m_sub_30A5(bb_cpu *c)
{
    /* 30A5  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x30A5u;
    c->a = RD8(0xE5D6u);
    /* 30A8  A7           and a,a */
    c->pc = 0x30A8u;
    c->a = bb_and8(c, c->a, c->a);
    /* 30A9  20 05        jr nz,30B0 */
    c->pc = 0x30A9u;
    if (!(c->f & BB_F_Z)) goto L30B0;
    /* 30AB  21 41 E6     ld hl,E641 */
    c->pc = 0x30ABu;
    bb_set_hl(c, 0xE641u);
    /* 30AE  18 03        jr 30B3 */
    c->pc = 0x30AEu;
    goto L30B3;
L30B0:
    /* 30B0  21 46 E6     ld hl,E646 */
    c->pc = 0x30B0u;
    bb_set_hl(c, 0xE646u);
L30B3:
    /* 30B3  B7           or a,a */
    c->pc = 0x30B3u;
    c->a = bb_or8(c, c->a, c->a);
    /* 30B4  7E           ld a,(hl) */
    c->pc = 0x30B4u;
    c->a = RD8(bb_get_hl(c));
    /* 30B5  83           add a,e */
    c->pc = 0x30B5u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 30B6  27           daa */
    c->pc = 0x30B6u;
    bb_daa(c);
    /* 30B7  30 01        jr nc,30BA */
    c->pc = 0x30B7u;
    if (!(c->f & BB_F_C)) goto L30BA;
    /* 30B9  14           inc d */
    c->pc = 0x30B9u;
    c->d = bb_inc8(c, c->d);
L30BA:
    /* 30BA  77           ld (hl),a */
    c->pc = 0x30BAu;
    WR8(bb_get_hl(c), c->a);
    /* 30BB  23           inc hl */
    c->pc = 0x30BBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 30BC  B7           or a,a */
    c->pc = 0x30BCu;
    c->a = bb_or8(c, c->a, c->a);
    /* 30BD  7E           ld a,(hl) */
    c->pc = 0x30BDu;
    c->a = RD8(bb_get_hl(c));
    /* 30BE  82           add a,d */
    c->pc = 0x30BEu;
    c->a = bb_add8(c, c->a, c->d, 0u);
    /* 30BF  27           daa */
    c->pc = 0x30BFu;
    bb_daa(c);
    /* 30C0  77           ld (hl),a */
    c->pc = 0x30C0u;
    WR8(bb_get_hl(c), c->a);
    /* 30C1  D0           ret nc */
    c->pc = 0x30C1u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 30C2  23           inc hl */
    c->pc = 0x30C2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 30C3  B7           or a,a */
    c->pc = 0x30C3u;
    c->a = bb_or8(c, c->a, c->a);
    /* 30C4  7E           ld a,(hl) */
    c->pc = 0x30C4u;
    c->a = RD8(bb_get_hl(c));
    /* 30C5  C6 01        add a,01 */
    c->pc = 0x30C5u;
    c->a = bb_add8(c, c->a, 0x01u, 0u);
    /* 30C7  27           daa */
    c->pc = 0x30C7u;
    bb_daa(c);
    /* 30C8  77           ld (hl),a */
    c->pc = 0x30C8u;
    WR8(bb_get_hl(c), c->a);
    /* 30C9  D0           ret nc */
    c->pc = 0x30C9u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 30CA  36 99        ld (hl),99 */
    c->pc = 0x30CAu;
    WR8(bb_get_hl(c), 0x99u);
    /* 30CC  2B           dec hl */
    c->pc = 0x30CCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 30CD  36 99        ld (hl),99 */
    c->pc = 0x30CDu;
    WR8(bb_get_hl(c), 0x99u);
    /* 30CF  2B           dec hl */
    c->pc = 0x30CFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 30D0  36 99        ld (hl),99 */
    c->pc = 0x30D0u;
    WR8(bb_get_hl(c), 0x99u);
    /* 30D2  C9           ret */
    c->pc = 0x30D2u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_30DF(bb_cpu *c)
{
    /* 30DF  AF           xor a,a */
    c->pc = 0x30DFu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 30E0  32 08 D5     ld (D508),a */
    c->pc = 0x30E0u;
    WR8(0xD508u, c->a);
    /* 30E3  32 0A D5     ld (D50A),a */
    c->pc = 0x30E3u;
    WR8(0xD50Au, c->a);
    /* 30E6  32 48 D5     ld (D548),a */
    c->pc = 0x30E6u;
    WR8(0xD548u, c->a);
    /* 30E9  32 4A D5     ld (D54A),a */
    c->pc = 0x30E9u;
    WR8(0xD54Au, c->a);
    /* 30EC  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x30ECu;
    c->a = RD8(0xE5D3u);
    /* 30EF  A7           and a,a */
    c->pc = 0x30EFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 30F0  C0           ret nz */
    c->pc = 0x30F0u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 30F1  CD 42 31     call 3142 */
    c->pc = 0x30F1u;
    bb_push16(c, 0x30F4u);
    bb_call(c, 0x3142u);
    /* 30F4  32 09 D5     ld (D509),a */
    c->pc = 0x30F4u;
    WR8(0xD509u, c->a);
    /* 30F7  32 0B D5     ld (D50B),a */
    c->pc = 0x30F7u;
    WR8(0xD50Bu, c->a);
    /* 30FA  32 49 D5     ld (D549),a */
    c->pc = 0x30FAu;
    WR8(0xD549u, c->a);
    /* 30FD  32 4B D5     ld (D54B),a */
    c->pc = 0x30FDu;
    WR8(0xD54Bu, c->a);
    /* 3100  3A 4B E6     ld a,(E64B) */
    c->pc = 0x3100u;
    c->a = RD8(0xE64Bu);
    /* 3103  3C           inc a */
    c->pc = 0x3103u;
    c->a = bb_inc8(c, c->a);
    /* 3104  FE 64        cp a,64 */
    c->pc = 0x3104u;
    bb_cp8(c, c->a, 0x64u);
    /* 3106  28 1D        jr z,3125 */
    c->pc = 0x3106u;
    if ((c->f & BB_F_Z)) goto L3125;
    /* 3108  CD 40 10     call 1040 */
    c->pc = 0x3108u;
    bb_push16(c, 0x310Bu);
    bb_call(c, 0x1040u);
    /* 310B  78           ld a,b */
    c->pc = 0x310Bu;
    c->a = c->b;
    /* 310C  B7           or a,a */
    c->pc = 0x310Cu;
    c->a = bb_or8(c, c->a, c->a);
    /* 310D  28 0A        jr z,3119 */
    c->pc = 0x310Du;
    if ((c->f & BB_F_Z)) goto L3119;
    /* 310F  87           add a,a */
    c->pc = 0x310Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3110  C6 76        add a,76 */
    c->pc = 0x3110u;
    c->a = bb_add8(c, c->a, 0x76u, 0u);
    /* 3112  32 08 D5     ld (D508),a */
    c->pc = 0x3112u;
    WR8(0xD508u, c->a);
    /* 3115  3C           inc a */
    c->pc = 0x3115u;
    c->a = bb_inc8(c, c->a);
    /* 3116  32 0A D5     ld (D50A),a */
    c->pc = 0x3116u;
    WR8(0xD50Au, c->a);
L3119:
    /* 3119  79           ld a,c */
    c->pc = 0x3119u;
    c->a = c->c;
    /* 311A  87           add a,a */
    c->pc = 0x311Au;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 311B  C6 64        add a,64 */
    c->pc = 0x311Bu;
    c->a = bb_add8(c, c->a, 0x64u, 0u);
    /* 311D  32 48 D5     ld (D548),a */
    c->pc = 0x311Du;
    WR8(0xD548u, c->a);
    /* 3120  3C           inc a */
    c->pc = 0x3120u;
    c->a = bb_inc8(c, c->a);
    /* 3121  32 4A D5     ld (D54A),a */
    c->pc = 0x3121u;
    WR8(0xD54Au, c->a);
    /* 3124  C9           ret */
    c->pc = 0x3124u;
    c->pc = bb_pop16(c);
    return;
L3125:
    /* 3125  3E 8A        ld a,8A */
    c->pc = 0x3125u;
    c->a = 0x8Au;
    /* 3127  32 08 D5     ld (D508),a */
    c->pc = 0x3127u;
    WR8(0xD508u, c->a);
    /* 312A  3C           inc a */
    c->pc = 0x312Au;
    c->a = bb_inc8(c, c->a);
    /* 312B  32 0A D5     ld (D50A),a */
    c->pc = 0x312Bu;
    WR8(0xD50Au, c->a);
    /* 312E  3C           inc a */
    c->pc = 0x312Eu;
    c->a = bb_inc8(c, c->a);
    /* 312F  32 48 D5     ld (D548),a */
    c->pc = 0x312Fu;
    WR8(0xD548u, c->a);
    /* 3132  3C           inc a */
    c->pc = 0x3132u;
    c->a = bb_inc8(c, c->a);
    /* 3133  32 4A D5     ld (D54A),a */
    c->pc = 0x3133u;
    WR8(0xD54Au, c->a);
    /* 3136  2A 04 00     ld hl,(0004) */
    c->pc = 0x3136u;
    bb_set_hl(c, bb_read16(c, 0x0004u));
    /* 3139  11 B9 00     ld de,00B9 */
    c->pc = 0x3139u;
    bb_set_de(c, 0x00B9u);
    /* 313C  B7           or a,a */
    c->pc = 0x313Cu;
    c->a = bb_or8(c, c->a, c->a);
    /* 313D  ED 52        sbc hl,de */
    c->pc = 0x313Du;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 313F  C8           ret z */
    c->pc = 0x313Fu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3140  D1           pop de */
    c->pc = 0x3140u;
    bb_set_de(c, bb_pop16(c));
    /* 3141  E1           pop hl */
    c->pc = 0x3141u;
    bb_set_hl(c, bb_pop16(c));
    /* 3142  3A 4B E6     ld a,(E64B) */
    c->pc = 0x3142u;
    c->a = RD8(0xE64Bu);
    /* 3145  5F           ld e,a */
    c->pc = 0x3145u;
    c->e = c->a;
    /* 3146  3E 3D        ld a,3D */
    c->pc = 0x3146u;
    c->a = 0x3Du;
    /* 3148  CB 43        bit 0,e */
    c->pc = 0x3148u;
    bb_bit(c, 0u, c->e, c->e);
    /* 314A  C0           ret nz */
    c->pc = 0x314Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 314B  3E 39        ld a,39 */
    c->pc = 0x314Bu;
    c->a = 0x39u;
    /* 314D  C9           ret */
    c->pc = 0x314Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_3142(bb_cpu *c)
{
    /* 3142  3A 4B E6     ld a,(E64B) */
    c->pc = 0x3142u;
    c->a = RD8(0xE64Bu);
    /* 3145  5F           ld e,a */
    c->pc = 0x3145u;
    c->e = c->a;
    /* 3146  3E 3D        ld a,3D */
    c->pc = 0x3146u;
    c->a = 0x3Du;
    /* 3148  CB 43        bit 0,e */
    c->pc = 0x3148u;
    bb_bit(c, 0u, c->e, c->e);
    /* 314A  C0           ret nz */
    c->pc = 0x314Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void m_sub_314E(bb_cpu *c)
{
    /* 314E  21 3F E6     ld hl,E63F */
    c->pc = 0x314Eu;
    bb_set_hl(c, 0xE63Fu);
    /* 3151  36 00        ld (hl),00 */
    c->pc = 0x3151u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3153  CD 70 31     call 3170 */
    c->pc = 0x3153u;
    bb_push16(c, 0x3156u);
    bb_call(c, 0x3170u);
    /* 3156  11 39 E6     ld de,E639 */
    c->pc = 0x3156u;
    bb_set_de(c, 0xE639u);
    /* 3159  01 03 00     ld bc,0003 */
    c->pc = 0x3159u;
    bb_set_bc(c, 0x0003u);
    /* 315C  ED B0        ldir */
    c->pc = 0x315Cu;
    bb_ldir(c);
    /* 315E  C9           ret */
    c->pc = 0x315Eu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_315F(bb_cpu *c)
{
    /* 315F  21 40 E6     ld hl,E640 */
    c->pc = 0x315Fu;
    bb_set_hl(c, 0xE640u);
    /* 3162  36 00        ld (hl),00 */
    c->pc = 0x3162u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3164  CD 70 31     call 3170 */
    c->pc = 0x3164u;
    bb_push16(c, 0x3167u);
    bb_call(c, 0x3170u);
    /* 3167  11 3C E6     ld de,E63C */
    c->pc = 0x3167u;
    bb_set_de(c, 0xE63Cu);
    /* 316A  01 03 00     ld bc,0003 */
    c->pc = 0x316Au;
    bb_set_bc(c, 0x0003u);
    /* 316D  ED B0        ldir */
    c->pc = 0x316Du;
    bb_ldir(c);
    /* 316F  C9           ret */
    c->pc = 0x316Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_3170(bb_cpu *c)
{
    /* 3170  3A 21 FC     ld a,(FC21) */
    c->pc = 0x3170u;
    c->a = RD8(0xFC21u);
    /* 3173  0F           rrca */
    c->pc = 0x3173u;
    bb_rrca(c);
    /* 3174  0F           rrca */
    c->pc = 0x3174u;
    bb_rrca(c);
    /* 3175  E6 03        and a,03 */
    c->pc = 0x3175u;
    c->a = bb_and8(c, c->a, 0x03u);
    /* 3177  06 18        ld b,18 */
    c->pc = 0x3177u;
    c->b = 0x18u;
    /* 3179  CD B1 0D     call 0DB1 */
    c->pc = 0x3179u;
    bb_push16(c, 0x317Cu);
    bb_call(c, 0x0DB1u);
    /* 317C  11 81 31     ld de,3181 */
    c->pc = 0x317Cu;
    bb_set_de(c, 0x3181u);
    /* 317F  19           add hl,de */
    c->pc = 0x317Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 3180  C9           ret */
    c->pc = 0x3180u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_31E1(bb_cpu *c)
{
    /* 31E1  CD 70 31     call 3170 */
    c->pc = 0x31E1u;
    bb_push16(c, 0x31E4u);
    bb_call(c, 0x3170u);
    /* 31E4  11 4C E6     ld de,E64C */
    c->pc = 0x31E4u;
    bb_set_de(c, 0xE64Cu);
    /* 31E7  01 03 00     ld bc,0003 */
    c->pc = 0x31E7u;
    bb_set_bc(c, 0x0003u);
    /* 31EA  ED B0        ldir */
    c->pc = 0x31EAu;
    bb_ldir(c);
    /* 31EC  C9           ret */
    c->pc = 0x31ECu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_31ED(bb_cpu *c)
{
    /* 31ED  06 03        ld b,03 */
    c->pc = 0x31EDu;
    c->b = 0x03u;
    /* 31EF  FD 21 0D 32  ld iy,320D */
    c->pc = 0x31EFu;
    c->iy = 0x320Du;
    /* 31F3  CD AA 0E     call 0EAA */
    c->pc = 0x31F3u;
    bb_push16(c, 0x31F6u);
    bb_call(c, 0x0EAAu);
    /* 31F6  CD 70 31     call 3170 */
    c->pc = 0x31F6u;
    bb_push16(c, 0x31F9u);
    bb_call(c, 0x3170u);
    /* 31F9  23           inc hl */
    c->pc = 0x31F9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 31FA  23           inc hl */
    c->pc = 0x31FAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 31FB  EB           ex de,hl */
    c->pc = 0x31FBu;
    bb_ex_de_hl(c);
    /* 31FC  D5           push de */
    c->pc = 0x31FCu;
    bb_push16(c, bb_get_de(c));
    /* 31FD  21 5C D9     ld hl,D95C */
    c->pc = 0x31FDu;
    bb_set_hl(c, 0xD95Cu);
    /* 3200  CD 02 30     call 3002 */
    c->pc = 0x3200u;
    bb_push16(c, 0x3203u);
    bb_call(c, 0x3002u);
    /* 3203  D1           pop de */
    c->pc = 0x3203u;
    bb_set_de(c, bb_pop16(c));
    /* 3204  13           inc de */
    c->pc = 0x3204u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3205  13           inc de */
    c->pc = 0x3205u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3206  13           inc de */
    c->pc = 0x3206u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3207  21 60 D9     ld hl,D960 */
    c->pc = 0x3207u;
    bb_set_hl(c, 0xD960u);
    /* 320A  C3 02 30     jp 3002 */
    c->pc = 0x320Au;
    bb_call(c, 0x3002u);
    return;
}

