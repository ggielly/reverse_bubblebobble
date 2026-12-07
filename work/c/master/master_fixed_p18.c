/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  18
 * FUNCTIONS: 18 (direct 15, reconstructed 1, unknown 2)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x363C
 * PROBLEM:  indirect jump at 0x3789 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 22 block(s), 103 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   363C  CD 48 36     call 3648
 *   363F  3A 77 E6     ld a,(E677)
 *   3642  FE 05        cp a,05
 *   3644  C8           ret z
 *   3645  C3 D1 36     jp 36D1
 *   36D1  3A 77 E6     ld a,(E677)
 *   36D4  06 07        ld b,07
 *   36D6  CD B1 0D     call 0DB1
 *   36D9  11 58 E6     ld de,E658
 *   36DC  19           add hl,de
 *   36DD  01 03 00     ld bc,0003
 *   36E0  CD 50 0D     call 0D50
 *   36E3  CD 9F 34     call 349F
 *   36E6  CD BD 38     call 38BD
 *   36E9  3A D6 E5     ld a,(E5D6)
 *   36EC  A7           and a,a
 *   36ED  20 05        jr nz,36F4
 *   36EF  11 43 E6     ld de,E643
 *   36F2  18 03        jr 36F7
 *   36F4  11 48 E6     ld de,E648
 *   36F7  21 58 D6     ld hl,D658
 *   36FA  CD 02 30     call 3002
 *   36FD  3E 30        ld a,30
 *   36FF  32 D8 D7     ld (D7D8),a
 *   3702  3A D6 E5     ld a,(E5D6)
 *   3705  A7           and a,a
 *   3706  20 05        jr nz,370D
 *   3708  21 44 E6     ld hl,E644
 *   370B  18 03        jr 3710
 *   370D  21 49 E6     ld hl,E649
 *   3710  7E           ld a,(hl)
 *   3711  3C           inc a
 *   3712  FD 21 18 D9  ld iy,D918
 *   3716  FE 65        cp a,65
 *   3718  28 05        jr z,371F
 *   371A  CD C2 0F     call 0FC2
 *   371D  18 0C        jr 372B
 *   371F  FD 36 C0 41  ld (iy-40),41
 *   3723  FD 36 00 4C  ld (iy+00),4C
 *   3727  FD 36 40 4C  ld (iy+40),4C
 *   372B  AF           xor a,a
 *   372C  32 79 E6     ld (E679),a
 *   372F  32 78 E6     ld (E678),a
 *   3732  32 7A E6     ld (E67A),a
 *   3735  CD A4 38     call 38A4
 *   3738  01 2C 01     ld bc,012C
 *   373B  3E 08        ld a,08
 *   373D  DF           rst 18h
 *   373E  0B           dec bc
 *   373F  79           ld a,c
 *   3740  B0           or a,b
 *   3741  CA 56 37     jp z,3756
 *   3744  C5           push bc
 *   3745  CD 1E 38     call 381E
 *   3748  CD 3C 38     call 383C
 *   374B  CD 5A 38     call 385A
 *   374E  C1           pop bc
 *   374F  3A 78 E6     ld a,(E678)
 *   3752  FE 03        cp a,03
 *   3754  20 E5        jr nz,373B
 *   3756  E7           rst 20h
 *   3757  CD 11 38     call 3811
 *   375A  11 DF 37     ld de,37DF
 *   375D  06 00        ld b,00
 *   375F  E5           push hl
 *   3760  D5           push de
 *   3761  1A           ld a,(de)
 *   3762  BE           cp a,(hl)
 *   3763  20 0C        jr nz,3771
 *   3765  23           inc hl
 *   3766  13           inc de
 *   3767  1A           ld a,(de)
 *   3768  BE           cp a,(hl)
 *   3769  20 06        jr nz,3771
 *   376B  23           inc hl
 *   376C  13           inc de
 *   376D  1A           ld a,(de)
 *   376E  BE           cp a,(hl)
 *   376F  28 0E        jr z,377F
 *   3771  D1           pop de
 *   3772  E1           pop hl
 *   3773  13           inc de
 *   3774  13           inc de
 *   3775  13           inc de
 *   3776  04           inc b
 *   3777  78           ld a,b
 *   3778  FE 0A        cp a,0A
 *   377A  20 E3        jr nz,375F
 *   377C  C3 D1 37     jp 37D1
 *   377F  D1           pop de
 *   3780  E1           pop hl
 *   3781  78           ld a,b
 *   3782  21 FD 37     ld hl,37FD
 *   3785  CD A7 0D     call 0DA7
 *   3788  EB           ex de,hl
 *   3789  E9           jp (hl)
 *   37D1  CD 9F 34     call 349F
 *   37D4  CD BD 38     call 38BD
 *   37D7  AF           xor a,a
 *   37D8  32 77 E6     ld (E677),a
 *   37DB  3E 78        ld a,78
 *   37DD  DF           rst 18h
 *   37DE  C9           ret
 */
void m_sub_363C(bb_cpu *c)
{
    /* 363C  CD 48 36     call 3648 */
    c->pc = 0x363Cu;
    bb_push16(c, 0x363Fu);
    bb_call(c, 0x3648u);
    /* 363F  3A 77 E6     ld a,(E677) */
    c->pc = 0x363Fu;
    c->a = RD8(0xE677u);
    /* 3642  FE 05        cp a,05 */
    c->pc = 0x3642u;
    bb_cp8(c, c->a, 0x05u);
    /* 3644  C8           ret z */
    c->pc = 0x3644u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3645  C3 D1 36     jp 36D1 */
    c->pc = 0x3645u;
    goto L36D1;
L36D1:
    /* 36D1  3A 77 E6     ld a,(E677) */
    c->pc = 0x36D1u;
    c->a = RD8(0xE677u);
    /* 36D4  06 07        ld b,07 */
    c->pc = 0x36D4u;
    c->b = 0x07u;
    /* 36D6  CD B1 0D     call 0DB1 */
    c->pc = 0x36D6u;
    bb_push16(c, 0x36D9u);
    bb_call(c, 0x0DB1u);
    /* 36D9  11 58 E6     ld de,E658 */
    c->pc = 0x36D9u;
    bb_set_de(c, 0xE658u);
    /* 36DC  19           add hl,de */
    c->pc = 0x36DCu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 36DD  01 03 00     ld bc,0003 */
    c->pc = 0x36DDu;
    bb_set_bc(c, 0x0003u);
    /* 36E0  CD 50 0D     call 0D50 */
    c->pc = 0x36E0u;
    bb_push16(c, 0x36E3u);
    bb_call(c, 0x0D50u);
    /* 36E3  CD 9F 34     call 349F */
    c->pc = 0x36E3u;
    bb_push16(c, 0x36E6u);
    bb_call(c, 0x349Fu);
    /* 36E6  CD BD 38     call 38BD */
    c->pc = 0x36E6u;
    bb_push16(c, 0x36E9u);
    bb_call(c, 0x38BDu);
    /* 36E9  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x36E9u;
    c->a = RD8(0xE5D6u);
    /* 36EC  A7           and a,a */
    c->pc = 0x36ECu;
    c->a = bb_and8(c, c->a, c->a);
    /* 36ED  20 05        jr nz,36F4 */
    c->pc = 0x36EDu;
    if (!(c->f & BB_F_Z)) goto L36F4;
    /* 36EF  11 43 E6     ld de,E643 */
    c->pc = 0x36EFu;
    bb_set_de(c, 0xE643u);
    /* 36F2  18 03        jr 36F7 */
    c->pc = 0x36F2u;
    goto L36F7;
L36F4:
    /* 36F4  11 48 E6     ld de,E648 */
    c->pc = 0x36F4u;
    bb_set_de(c, 0xE648u);
L36F7:
    /* 36F7  21 58 D6     ld hl,D658 */
    c->pc = 0x36F7u;
    bb_set_hl(c, 0xD658u);
    /* 36FA  CD 02 30     call 3002 */
    c->pc = 0x36FAu;
    bb_push16(c, 0x36FDu);
    bb_call(c, 0x3002u);
    /* 36FD  3E 30        ld a,30 */
    c->pc = 0x36FDu;
    c->a = 0x30u;
    /* 36FF  32 D8 D7     ld (D7D8),a */
    c->pc = 0x36FFu;
    WR8(0xD7D8u, c->a);
    /* 3702  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x3702u;
    c->a = RD8(0xE5D6u);
    /* 3705  A7           and a,a */
    c->pc = 0x3705u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3706  20 05        jr nz,370D */
    c->pc = 0x3706u;
    if (!(c->f & BB_F_Z)) goto L370D;
    /* 3708  21 44 E6     ld hl,E644 */
    c->pc = 0x3708u;
    bb_set_hl(c, 0xE644u);
    /* 370B  18 03        jr 3710 */
    c->pc = 0x370Bu;
    goto L3710;
L370D:
    /* 370D  21 49 E6     ld hl,E649 */
    c->pc = 0x370Du;
    bb_set_hl(c, 0xE649u);
L3710:
    /* 3710  7E           ld a,(hl) */
    c->pc = 0x3710u;
    c->a = RD8(bb_get_hl(c));
    /* 3711  3C           inc a */
    c->pc = 0x3711u;
    c->a = bb_inc8(c, c->a);
    /* 3712  FD 21 18 D9  ld iy,D918 */
    c->pc = 0x3712u;
    c->iy = 0xD918u;
    /* 3716  FE 65        cp a,65 */
    c->pc = 0x3716u;
    bb_cp8(c, c->a, 0x65u);
    /* 3718  28 05        jr z,371F */
    c->pc = 0x3718u;
    if ((c->f & BB_F_Z)) goto L371F;
    /* 371A  CD C2 0F     call 0FC2 */
    c->pc = 0x371Au;
    bb_push16(c, 0x371Du);
    bb_call(c, 0x0FC2u);
    /* 371D  18 0C        jr 372B */
    c->pc = 0x371Du;
    goto L372B;
L371F:
    /* 371F  FD 36 C0 41  ld (iy-40),41 */
    c->pc = 0x371Fu;
    WR8(bb_index16(c->iy, -64), 0x41u);
    /* 3723  FD 36 00 4C  ld (iy+00),4C */
    c->pc = 0x3723u;
    WR8(bb_index16(c->iy, 0), 0x4Cu);
    /* 3727  FD 36 40 4C  ld (iy+40),4C */
    c->pc = 0x3727u;
    WR8(bb_index16(c->iy, 64), 0x4Cu);
L372B:
    /* 372B  AF           xor a,a */
    c->pc = 0x372Bu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 372C  32 79 E6     ld (E679),a */
    c->pc = 0x372Cu;
    WR8(0xE679u, c->a);
    /* 372F  32 78 E6     ld (E678),a */
    c->pc = 0x372Fu;
    WR8(0xE678u, c->a);
    /* 3732  32 7A E6     ld (E67A),a */
    c->pc = 0x3732u;
    WR8(0xE67Au, c->a);
    /* 3735  CD A4 38     call 38A4 */
    c->pc = 0x3735u;
    bb_push16(c, 0x3738u);
    bb_call(c, 0x38A4u);
    /* 3738  01 2C 01     ld bc,012C */
    c->pc = 0x3738u;
    bb_set_bc(c, 0x012Cu);
L373B:
    /* 373B  3E 08        ld a,08 */
    c->pc = 0x373Bu;
    c->a = 0x08u;
    /* 373D  DF           rst 18h */
    c->pc = 0x373Du;
    bb_push16(c, 0x373Eu);
    bb_call(c, 0x18u);
    /* 373E  0B           dec bc */
    c->pc = 0x373Eu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 373F  79           ld a,c */
    c->pc = 0x373Fu;
    c->a = c->c;
    /* 3740  B0           or a,b */
    c->pc = 0x3740u;
    c->a = bb_or8(c, c->a, c->b);
    /* 3741  CA 56 37     jp z,3756 */
    c->pc = 0x3741u;
    if ((c->f & BB_F_Z)) goto L3756;
    /* 3744  C5           push bc */
    c->pc = 0x3744u;
    bb_push16(c, bb_get_bc(c));
    /* 3745  CD 1E 38     call 381E */
    c->pc = 0x3745u;
    bb_push16(c, 0x3748u);
    bb_call(c, 0x381Eu);
    /* 3748  CD 3C 38     call 383C */
    c->pc = 0x3748u;
    bb_push16(c, 0x374Bu);
    bb_call(c, 0x383Cu);
    /* 374B  CD 5A 38     call 385A */
    c->pc = 0x374Bu;
    bb_push16(c, 0x374Eu);
    bb_call(c, 0x385Au);
    /* 374E  C1           pop bc */
    c->pc = 0x374Eu;
    bb_set_bc(c, bb_pop16(c));
    /* 374F  3A 78 E6     ld a,(E678) */
    c->pc = 0x374Fu;
    c->a = RD8(0xE678u);
    /* 3752  FE 03        cp a,03 */
    c->pc = 0x3752u;
    bb_cp8(c, c->a, 0x03u);
    /* 3754  20 E5        jr nz,373B */
    c->pc = 0x3754u;
    if (!(c->f & BB_F_Z)) goto L373B;
L3756:
    /* 3756  E7           rst 20h */
    c->pc = 0x3756u;
    bb_push16(c, 0x3757u);
    bb_call(c, 0x20u);
    /* 3757  CD 11 38     call 3811 */
    c->pc = 0x3757u;
    bb_push16(c, 0x375Au);
    bb_call(c, 0x3811u);
    /* 375A  11 DF 37     ld de,37DF */
    c->pc = 0x375Au;
    bb_set_de(c, 0x37DFu);
    /* 375D  06 00        ld b,00 */
    c->pc = 0x375Du;
    c->b = 0x00u;
L375F:
    /* 375F  E5           push hl */
    c->pc = 0x375Fu;
    bb_push16(c, bb_get_hl(c));
    /* 3760  D5           push de */
    c->pc = 0x3760u;
    bb_push16(c, bb_get_de(c));
    /* 3761  1A           ld a,(de) */
    c->pc = 0x3761u;
    c->a = RD8(bb_get_de(c));
    /* 3762  BE           cp a,(hl) */
    c->pc = 0x3762u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 3763  20 0C        jr nz,3771 */
    c->pc = 0x3763u;
    if (!(c->f & BB_F_Z)) goto L3771;
    /* 3765  23           inc hl */
    c->pc = 0x3765u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3766  13           inc de */
    c->pc = 0x3766u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3767  1A           ld a,(de) */
    c->pc = 0x3767u;
    c->a = RD8(bb_get_de(c));
    /* 3768  BE           cp a,(hl) */
    c->pc = 0x3768u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 3769  20 06        jr nz,3771 */
    c->pc = 0x3769u;
    if (!(c->f & BB_F_Z)) goto L3771;
    /* 376B  23           inc hl */
    c->pc = 0x376Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 376C  13           inc de */
    c->pc = 0x376Cu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 376D  1A           ld a,(de) */
    c->pc = 0x376Du;
    c->a = RD8(bb_get_de(c));
    /* 376E  BE           cp a,(hl) */
    c->pc = 0x376Eu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 376F  28 0E        jr z,377F */
    c->pc = 0x376Fu;
    if ((c->f & BB_F_Z)) goto L377F;
L3771:
    /* 3771  D1           pop de */
    c->pc = 0x3771u;
    bb_set_de(c, bb_pop16(c));
    /* 3772  E1           pop hl */
    c->pc = 0x3772u;
    bb_set_hl(c, bb_pop16(c));
    /* 3773  13           inc de */
    c->pc = 0x3773u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3774  13           inc de */
    c->pc = 0x3774u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3775  13           inc de */
    c->pc = 0x3775u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3776  04           inc b */
    c->pc = 0x3776u;
    c->b = bb_inc8(c, c->b);
    /* 3777  78           ld a,b */
    c->pc = 0x3777u;
    c->a = c->b;
    /* 3778  FE 0A        cp a,0A */
    c->pc = 0x3778u;
    bb_cp8(c, c->a, 0x0Au);
    /* 377A  20 E3        jr nz,375F */
    c->pc = 0x377Au;
    if (!(c->f & BB_F_Z)) goto L375F;
    /* 377C  C3 D1 37     jp 37D1 */
    c->pc = 0x377Cu;
    goto L37D1;
L377F:
    /* 377F  D1           pop de */
    c->pc = 0x377Fu;
    bb_set_de(c, bb_pop16(c));
    /* 3780  E1           pop hl */
    c->pc = 0x3780u;
    bb_set_hl(c, bb_pop16(c));
    /* 3781  78           ld a,b */
    c->pc = 0x3781u;
    c->a = c->b;
    /* 3782  21 FD 37     ld hl,37FD */
    c->pc = 0x3782u;
    bb_set_hl(c, 0x37FDu);
    /* 3785  CD A7 0D     call 0DA7 */
    c->pc = 0x3785u;
    bb_push16(c, 0x3788u);
    bb_call(c, 0x0DA7u);
    /* 3788  EB           ex de,hl */
    c->pc = 0x3788u;
    bb_ex_de_hl(c);
    /* 3789  E9           jp (hl) */
    c->pc = 0x3789u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
L37D1:
    /* 37D1  CD 9F 34     call 349F */
    c->pc = 0x37D1u;
    bb_push16(c, 0x37D4u);
    bb_call(c, 0x349Fu);
    /* 37D4  CD BD 38     call 38BD */
    c->pc = 0x37D4u;
    bb_push16(c, 0x37D7u);
    bb_call(c, 0x38BDu);
    /* 37D7  AF           xor a,a */
    c->pc = 0x37D7u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 37D8  32 77 E6     ld (E677),a */
    c->pc = 0x37D8u;
    WR8(0xE677u, c->a);
    /* 37DB  3E 78        ld a,78 */
    c->pc = 0x37DBu;
    c->a = 0x78u;
    /* 37DD  DF           rst 18h */
    c->pc = 0x37DDu;
    bb_push16(c, 0x37DEu);
    bb_call(c, 0x18u);
    /* 37DE  C9           ret */
    c->pc = 0x37DEu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_3648(bb_cpu *c)
{
    /* 3648  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x3648u;
    c->a = RD8(0xE5D6u);
    /* 364B  A7           and a,a */
    c->pc = 0x364Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 364C  20 05        jr nz,3653 */
    c->pc = 0x364Cu;
    if (!(c->f & BB_F_Z)) goto L3653;
    /* 364E  21 43 E6     ld hl,E643 */
    c->pc = 0x364Eu;
    bb_set_hl(c, 0xE643u);
    /* 3651  18 03        jr 3656 */
    c->pc = 0x3651u;
    goto L3656;
L3653:
    /* 3653  21 48 E6     ld hl,E648 */
    c->pc = 0x3653u;
    bb_set_hl(c, 0xE648u);
L3656:
    /* 3656  06 05        ld b,05 */
    c->pc = 0x3656u;
    c->b = 0x05u;
    /* 3658  11 72 E6     ld de,E672 */
    c->pc = 0x3658u;
    bb_set_de(c, 0xE672u);
L365B:
    /* 365B  CD 85 0E     call 0E85 */
    c->pc = 0x365Bu;
    bb_push16(c, 0x365Eu);
    bb_call(c, 0x0E85u);
    /* 365E  30 0C        jr nc,366C */
    c->pc = 0x365Eu;
    if (!(c->f & BB_F_C)) goto L366C;
    /* 3660  E5           push hl */
    c->pc = 0x3660u;
    bb_push16(c, bb_get_hl(c));
    /* 3661  EB           ex de,hl */
    c->pc = 0x3661u;
    bb_ex_de_hl(c);
    /* 3662  11 07 00     ld de,0007 */
    c->pc = 0x3662u;
    bb_set_de(c, 0x0007u);
    /* 3665  B7           or a,a */
    c->pc = 0x3665u;
    c->a = bb_or8(c, c->a, c->a);
    /* 3666  ED 52        sbc hl,de */
    c->pc = 0x3666u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 3668  EB           ex de,hl */
    c->pc = 0x3668u;
    bb_ex_de_hl(c);
    /* 3669  E1           pop hl */
    c->pc = 0x3669u;
    bb_set_hl(c, bb_pop16(c));
    /* 366A  10 EF        djnz 365B */
    c->pc = 0x366Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L365B;
L366C:
    /* 366C  21 77 E6     ld hl,E677 */
    c->pc = 0x366Cu;
    bb_set_hl(c, 0xE677u);
    /* 366F  70           ld (hl),b */
    c->pc = 0x366Fu;
    WR8(bb_get_hl(c), c->b);
    /* 3670  78           ld a,b */
    c->pc = 0x3670u;
    c->a = c->b;
    /* 3671  FE 05        cp a,05 */
    c->pc = 0x3671u;
    bb_cp8(c, c->a, 0x05u);
    /* 3673  C8           ret z */
    c->pc = 0x3673u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3674  FE 04        cp a,04 */
    c->pc = 0x3674u;
    bb_cp8(c, c->a, 0x04u);
    /* 3676  28 1D        jr z,3695 */
    c->pc = 0x3676u;
    if ((c->f & BB_F_Z)) goto L3695;
    /* 3678  2F           cpl */
    c->pc = 0x3678u;
    bb_cpl(c);
    /* 3679  E6 03        and a,03 */
    c->pc = 0x3679u;
    c->a = bb_and8(c, c->a, 0x03u);
    /* 367B  3C           inc a */
    c->pc = 0x367Bu;
    c->a = bb_inc8(c, c->a);
    /* 367C  06 07        ld b,07 */
    c->pc = 0x367Cu;
    c->b = 0x07u;
    /* 367E  CD B1 0D     call 0DB1 */
    c->pc = 0x367Eu;
    bb_push16(c, 0x3681u);
    bb_call(c, 0x0DB1u);
    /* 3681  E5           push hl */
    c->pc = 0x3681u;
    bb_push16(c, bb_get_hl(c));
    /* 3682  C1           pop bc */
    c->pc = 0x3682u;
    bb_set_bc(c, bb_pop16(c));
    /* 3683  21 6F E6     ld hl,E66F */
    c->pc = 0x3683u;
    bb_set_hl(c, 0xE66Fu);
    /* 3686  11 76 E6     ld de,E676 */
    c->pc = 0x3686u;
    bb_set_de(c, 0xE676u);
    /* 3689  ED B8        lddr */
    c->pc = 0x3689u;
    bb_lddr(c);
    /* 368B  21 03 00     ld hl,0003 */
    c->pc = 0x368Bu;
    bb_set_hl(c, 0x0003u);
    /* 368E  EB           ex de,hl */
    c->pc = 0x368Eu;
    bb_ex_de_hl(c);
    /* 368F  B7           or a,a */
    c->pc = 0x368Fu;
    c->a = bb_or8(c, c->a, c->a);
    /* 3690  ED 52        sbc hl,de */
    c->pc = 0x3690u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 3692  EB           ex de,hl */
    c->pc = 0x3692u;
    bb_ex_de_hl(c);
    /* 3693  18 03        jr 3698 */
    c->pc = 0x3693u;
    goto L3698;
L3695:
    /* 3695  11 73 E6     ld de,E673 */
    c->pc = 0x3695u;
    bb_set_de(c, 0xE673u);
L3698:
    /* 3698  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x3698u;
    c->a = RD8(0xE5D6u);
    /* 369B  A7           and a,a */
    c->pc = 0x369Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 369C  20 05        jr nz,36A3 */
    c->pc = 0x369Cu;
    if (!(c->f & BB_F_Z)) goto L36A3;
    /* 369E  21 44 E6     ld hl,E644 */
    c->pc = 0x369Eu;
    bb_set_hl(c, 0xE644u);
    /* 36A1  18 03        jr 36A6 */
    c->pc = 0x36A1u;
    goto L36A6;
L36A3:
    /* 36A3  21 49 E6     ld hl,E649 */
    c->pc = 0x36A3u;
    bb_set_hl(c, 0xE649u);
L36A6:
    /* 36A6  01 04 00     ld bc,0004 */
    c->pc = 0x36A6u;
    bb_set_bc(c, 0x0004u);
    /* 36A9  ED B8        lddr */
    c->pc = 0x36A9u;
    bb_lddr(c);
    /* 36AB  C9           ret */
    c->pc = 0x36ABu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_36AC(bb_cpu *c)
{
    /* 36AC  21 7B E6     ld hl,E67B */
    c->pc = 0x36ACu;
    bb_set_hl(c, 0xE67Bu);
    /* 36AF  3A 44 E6     ld a,(E644) */
    c->pc = 0x36AFu;
    c->a = RD8(0xE644u);
    /* 36B2  BE           cp a,(hl) */
    c->pc = 0x36B2u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 36B3  38 01        jr c,36B6 */
    c->pc = 0x36B3u;
    if ((c->f & BB_F_C)) goto L36B6;
    /* 36B5  77           ld (hl),a */
    c->pc = 0x36B5u;
    WR8(bb_get_hl(c), c->a);
L36B6:
    /* 36B6  3A 49 E6     ld a,(E649) */
    c->pc = 0x36B6u;
    c->a = RD8(0xE649u);
    /* 36B9  BE           cp a,(hl) */
    c->pc = 0x36B9u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 36BA  38 01        jr c,36BD */
    c->pc = 0x36BAu;
    if ((c->f & BB_F_C)) goto L36BD;
    /* 36BC  77           ld (hl),a */
    c->pc = 0x36BCu;
    WR8(bb_get_hl(c), c->a);
L36BD:
    /* 36BD  21 7C E6     ld hl,E67C */
    c->pc = 0x36BDu;
    bb_set_hl(c, 0xE67Cu);
    /* 36C0  3A 44 E6     ld a,(E644) */
    c->pc = 0x36C0u;
    c->a = RD8(0xE644u);
    /* 36C3  BE           cp a,(hl) */
    c->pc = 0x36C3u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 36C4  38 01        jr c,36C7 */
    c->pc = 0x36C4u;
    if ((c->f & BB_F_C)) goto L36C7;
    /* 36C6  77           ld (hl),a */
    c->pc = 0x36C6u;
    WR8(bb_get_hl(c), c->a);
L36C7:
    /* 36C7  21 7D E6     ld hl,E67D */
    c->pc = 0x36C7u;
    bb_set_hl(c, 0xE67Du);
    /* 36CA  3A 49 E6     ld a,(E649) */
    c->pc = 0x36CAu;
    c->a = RD8(0xE649u);
    /* 36CD  BE           cp a,(hl) */
    c->pc = 0x36CDu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 36CE  D8           ret c */
    c->pc = 0x36CEu;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 36CF  77           ld (hl),a */
    c->pc = 0x36CFu;
    WR8(bb_get_hl(c), c->a);
    /* 36D0  C9           ret */
    c->pc = 0x36D0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_36DD(bb_cpu *c)
{
    /* 36DD  01 03 00     ld bc,0003 */
    c->pc = 0x36DDu;
    bb_set_bc(c, 0x0003u);
    /* 36E0  CD 50 0D     call 0D50 */
    c->pc = 0x36E0u;
    bb_push16(c, 0x36E3u);
    bb_call(c, 0x0D50u);
    /* 36E3  CD 9F 34     call 349F */
    c->pc = 0x36E3u;
    bb_push16(c, 0x36E6u);
    bb_call(c, 0x349Fu);
    /* 36E6  CD BD 38     call 38BD */
    c->pc = 0x36E6u;
    bb_push16(c, 0x36E9u);
    bb_call(c, 0x38BDu);
    /* 36E9  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x36E9u;
    c->a = RD8(0xE5D6u);
    /* 36EC  A7           and a,a */
    c->pc = 0x36ECu;
    c->a = bb_and8(c, c->a, c->a);
    /* 36ED  20 05        jr nz,36F4 */
    c->pc = 0x36EDu;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x36F4u);
        return;
    }
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x36F4
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_36F4(bb_cpu *c)
{
    c->pc = 0x36F4u;
    bb_unsupported(c, 0x36F4u, "no instruction recovered");
    return;
}


void m_sub_378A(bb_cpu *c)
{
    /* 378A  CD 11 38     call 3811 */
    c->pc = 0x378Au;
    bb_push16(c, 0x378Du);
    bb_call(c, 0x3811u);
    /* 378D  36 48        ld (hl),48 */
    c->pc = 0x378Du;
    WR8(bb_get_hl(c), 0x48u);
    /* 378F  23           inc hl */
    c->pc = 0x378Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3790  36 2E        ld (hl),2E */
    c->pc = 0x3790u;
    WR8(bb_get_hl(c), 0x2Eu);
    /* 3792  23           inc hl */
    c->pc = 0x3792u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3793  36 21        ld (hl),21 */
    c->pc = 0x3793u;
    WR8(bb_get_hl(c), 0x21u);
    /* 3795  0E 12        ld c,12 */
    c->pc = 0x3795u;
    c->c = 0x12u;
    /* 3797  CD 50 13     call 1350 */
    c->pc = 0x3797u;
    bb_push16(c, 0x379Au);
    bb_call(c, 0x1350u);
    /* 379A  CD BB 18     call 18BB */
    c->pc = 0x379Au;
    bb_push16(c, 0x379Du);
    bb_call(c, 0x18BBu);
    /* 379D  21 57 F4     ld hl,F457 */
    c->pc = 0x379Du;
    bb_set_hl(c, 0xF457u);
    /* 37A0  34           inc (hl) */
    c->pc = 0x37A0u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 37A1  FD 21 61 00  ld iy,0061 */
    c->pc = 0x37A1u;
    c->iy = 0x0061u;
    /* 37A5  FD CB A1 5E  bit 3,(iy-5F) */
    c->pc = 0x37A5u;
    bb_bit(c, 3u, RD8(bb_index16(c->iy, -95)), (uint8_t)(bb_index16(c->iy, -95) >> 8));
    /* 37A9  20 26        jr nz,37D1 */
    c->pc = 0x37A9u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x37D1u);
        return;
    }
    /* 37AB  D5           push de */
    c->pc = 0x37ABu;
    bb_push16(c, bb_get_de(c));
    /* 37AC  DD E3        ex (sp),ix */
    c->pc = 0x37ACu;
    bb_ex_sp_ix(c);
    /* 37AE  21 04 E6     ld hl,E604 */
    c->pc = 0x37AEu;
    bb_set_hl(c, 0xE604u);
    /* 37B1  34           inc (hl) */
    c->pc = 0x37B1u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 37B2  18 1D        jr 37D1 */
    c->pc = 0x37B2u;
    bb_call(c, 0x37D1u);
    return;
}


void m_sub_37AE(bb_cpu *c)
{
    /* 37AE  21 04 E6     ld hl,E604 */
    c->pc = 0x37AEu;
    bb_set_hl(c, 0xE604u);
    /* 37B1  34           inc (hl) */
    c->pc = 0x37B1u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 37B2  18 1D        jr 37D1 */
    c->pc = 0x37B2u;
    bb_call(c, 0x37D1u);
    return;
}


void m_sub_37B4(bb_cpu *c)
{
    /* 37B4  21 05 E6     ld hl,E605 */
    c->pc = 0x37B4u;
    bb_set_hl(c, 0xE605u);
    /* 37B7  34           inc (hl) */
    c->pc = 0x37B7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 37B8  18 17        jr 37D1 */
    c->pc = 0x37B8u;
    bb_call(c, 0x37D1u);
    return;
}


void m_sub_37BA(bb_cpu *c)
{
    /* 37BA  21 06 E6     ld hl,E606 */
    c->pc = 0x37BAu;
    bb_set_hl(c, 0xE606u);
    /* 37BD  34           inc (hl) */
    c->pc = 0x37BDu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 37BE  18 11        jr 37D1 */
    c->pc = 0x37BEu;
    bb_call(c, 0x37D1u);
    return;
}


void m_sub_37C0(bb_cpu *c)
{
    /* 37C0  21 07 E6     ld hl,E607 */
    c->pc = 0x37C0u;
    bb_set_hl(c, 0xE607u);
    /* 37C3  34           inc (hl) */
    c->pc = 0x37C3u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 37C4  18 0B        jr 37D1 */
    c->pc = 0x37C4u;
    bb_call(c, 0x37D1u);
    return;
}


void m_sub_37C6(bb_cpu *c)
{
    /* 37C6  21 08 E6     ld hl,E608 */
    c->pc = 0x37C6u;
    bb_set_hl(c, 0xE608u);
    /* 37C9  34           inc (hl) */
    c->pc = 0x37C9u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 37CA  0E 2D        ld c,2D */
    c->pc = 0x37CAu;
    c->c = 0x2Du;
    /* 37CC  CD 50 13     call 1350 */
    c->pc = 0x37CCu;
    bb_push16(c, 0x37CFu);
    bb_call(c, 0x1350u);
    /* 37CF  18 00        jr 37D1 */
    c->pc = 0x37CFu;
    bb_call(c, 0x37D1u);
    return;
}


void m_sub_3811(bb_cpu *c)
{
    /* 3811  3A 77 E6     ld a,(E677) */
    c->pc = 0x3811u;
    c->a = RD8(0xE677u);
    /* 3814  06 07        ld b,07 */
    c->pc = 0x3814u;
    c->b = 0x07u;
    /* 3816  CD B1 0D     call 0DB1 */
    c->pc = 0x3816u;
    bb_push16(c, 0x3819u);
    bb_call(c, 0x0DB1u);
    /* 3819  11 58 E6     ld de,E658 */
    c->pc = 0x3819u;
    bb_set_de(c, 0xE658u);
    /* 381C  19           add hl,de */
    c->pc = 0x381Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 381D  C9           ret */
    c->pc = 0x381Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_381E(bb_cpu *c)
{
    /* 381E  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x381Eu;
    c->a = RD8(0xE5D6u);
    /* 3821  A7           and a,a */
    c->pc = 0x3821u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3822  20 05        jr nz,3829 */
    c->pc = 0x3822u;
    if (!(c->f & BB_F_Z)) goto L3829;
    /* 3824  21 22 FC     ld hl,FC22 */
    c->pc = 0x3824u;
    bb_set_hl(c, 0xFC22u);
    /* 3827  18 03        jr 382C */
    c->pc = 0x3827u;
    goto L382C;
L3829:
    /* 3829  21 23 FC     ld hl,FC23 */
    c->pc = 0x3829u;
    bb_set_hl(c, 0xFC23u);
L382C:
    /* 382C  CB 4E        bit 1,(hl) */
    c->pc = 0x382Cu;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 382E  C0           ret nz */
    c->pc = 0x382Eu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 382F  21 79 E6     ld hl,E679 */
    c->pc = 0x382Fu;
    bb_set_hl(c, 0xE679u);
    /* 3832  34           inc (hl) */
    c->pc = 0x3832u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3833  7E           ld a,(hl) */
    c->pc = 0x3833u;
    c->a = RD8(bb_get_hl(c));
    /* 3834  FE 1C        cp a,1C */
    c->pc = 0x3834u;
    bb_cp8(c, c->a, 0x1Cu);
    /* 3836  20 6C        jr nz,38A4 */
    c->pc = 0x3836u;
    if (!(c->f & BB_F_Z)) goto L38A4;
    /* 3838  36 00        ld (hl),00 */
    c->pc = 0x3838u;
    WR8(bb_get_hl(c), 0x00u);
    /* 383A  18 68        jr 38A4 */
    c->pc = 0x383Au;
    goto L38A4;
L38A4:
    /* 38A4  3A 78 E6     ld a,(E678) */
    c->pc = 0x38A4u;
    c->a = RD8(0xE678u);
    /* 38A7  FE 03        cp a,03 */
    c->pc = 0x38A7u;
    bb_cp8(c, c->a, 0x03u);
    /* 38A9  C8           ret z */
    c->pc = 0x38A9u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 38AA  CD 8E 0D     call 0D8E */
    c->pc = 0x38AAu;
    bb_push16(c, 0x38ADu);
    bb_call(c, 0x0D8Eu);
    /* 38AD  21 58 DA     ld hl,DA58 */
    c->pc = 0x38ADu;
    bb_set_hl(c, 0xDA58u);
    /* 38B0  19           add hl,de */
    c->pc = 0x38B0u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 38B1  3A 79 E6     ld a,(E679) */
    c->pc = 0x38B1u;
    c->a = RD8(0xE679u);
    /* 38B4  11 D4 38     ld de,38D4 */
    c->pc = 0x38B4u;
    bb_set_de(c, 0x38D4u);
    /* 38B7  CD 84 0D     call 0D84 */
    c->pc = 0x38B7u;
    bb_push16(c, 0x38BAu);
    bb_call(c, 0x0D84u);
    /* 38BA  1A           ld a,(de) */
    c->pc = 0x38BAu;
    c->a = RD8(bb_get_de(c));
    /* 38BB  77           ld (hl),a */
    c->pc = 0x38BBu;
    WR8(bb_get_hl(c), c->a);
    /* 38BC  C9           ret */
    c->pc = 0x38BCu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_383C(bb_cpu *c)
{
    /* 383C  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x383Cu;
    c->a = RD8(0xE5D6u);
    /* 383F  A7           and a,a */
    c->pc = 0x383Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 3840  20 05        jr nz,3847 */
    c->pc = 0x3840u;
    if (!(c->f & BB_F_Z)) goto L3847;
    /* 3842  21 22 FC     ld hl,FC22 */
    c->pc = 0x3842u;
    bb_set_hl(c, 0xFC22u);
    /* 3845  18 03        jr 384A */
    c->pc = 0x3845u;
    goto L384A;
L3847:
    /* 3847  21 23 FC     ld hl,FC23 */
    c->pc = 0x3847u;
    bb_set_hl(c, 0xFC23u);
L384A:
    /* 384A  CB 46        bit 0,(hl) */
    c->pc = 0x384Au;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 384C  C0           ret nz */
    c->pc = 0x384Cu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 384D  21 79 E6     ld hl,E679 */
    c->pc = 0x384Du;
    bb_set_hl(c, 0xE679u);
    /* 3850  35           dec (hl) */
    c->pc = 0x3850u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 3851  7E           ld a,(hl) */
    c->pc = 0x3851u;
    c->a = RD8(bb_get_hl(c));
    /* 3852  FE FF        cp a,FF */
    c->pc = 0x3852u;
    bb_cp8(c, c->a, 0xFFu);
    /* 3854  20 4E        jr nz,38A4 */
    c->pc = 0x3854u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x38A4u);
        return;
    }
    /* 3856  36 1B        ld (hl),1B */
    c->pc = 0x3856u;
    WR8(bb_get_hl(c), 0x1Bu);
    /* 3858  18 4A        jr 38A4 */
    c->pc = 0x3858u;
    bb_call(c, 0x38A4u);
    return;
}


void m_sub_385A(bb_cpu *c)
{
    /* 385A  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x385Au;
    c->a = RD8(0xE5D6u);
    /* 385D  A7           and a,a */
    c->pc = 0x385Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 385E  20 05        jr nz,3865 */
    c->pc = 0x385Eu;
    if (!(c->f & BB_F_Z)) goto L3865;
    /* 3860  21 22 FC     ld hl,FC22 */
    c->pc = 0x3860u;
    bb_set_hl(c, 0xFC22u);
    /* 3863  18 03        jr 3868 */
    c->pc = 0x3863u;
    goto L3868;
L3865:
    /* 3865  21 23 FC     ld hl,FC23 */
    c->pc = 0x3865u;
    bb_set_hl(c, 0xFC23u);
L3868:
    /* 3868  CB 66        bit 4,(hl) */
    c->pc = 0x3868u;
    bb_bit(c, 4u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 386A  28 0A        jr z,3876 */
    c->pc = 0x386Au;
    if ((c->f & BB_F_Z)) goto L3876;
    /* 386C  CB 6E        bit 5,(hl) */
    c->pc = 0x386Cu;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 386E  28 06        jr z,3876 */
    c->pc = 0x386Eu;
    if ((c->f & BB_F_Z)) goto L3876;
    /* 3870  21 7A E6     ld hl,E67A */
    c->pc = 0x3870u;
    bb_set_hl(c, 0xE67Au);
    /* 3873  36 00        ld (hl),00 */
    c->pc = 0x3873u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3875  C9           ret */
    c->pc = 0x3875u;
    c->pc = bb_pop16(c);
    return;
L3876:
    /* 3876  21 7A E6     ld hl,E67A */
    c->pc = 0x3876u;
    bb_set_hl(c, 0xE67Au);
    /* 3879  CB 46        bit 0,(hl) */
    c->pc = 0x3879u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 387B  C0           ret nz */
    c->pc = 0x387Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 387C  CB C6        set 0,(hl) */
    c->pc = 0x387Cu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
    /* 387E  3A 77 E6     ld a,(E677) */
    c->pc = 0x387Eu;
    c->a = RD8(0xE677u);
    /* 3881  06 07        ld b,07 */
    c->pc = 0x3881u;
    c->b = 0x07u;
    /* 3883  CD B1 0D     call 0DB1 */
    c->pc = 0x3883u;
    bb_push16(c, 0x3886u);
    bb_call(c, 0x0DB1u);
    /* 3886  11 58 E6     ld de,E658 */
    c->pc = 0x3886u;
    bb_set_de(c, 0xE658u);
    /* 3889  19           add hl,de */
    c->pc = 0x3889u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 388A  3A 78 E6     ld a,(E678) */
    c->pc = 0x388Au;
    c->a = RD8(0xE678u);
    /* 388D  CD 89 0D     call 0D89 */
    c->pc = 0x388Du;
    bb_push16(c, 0x3890u);
    bb_call(c, 0x0D89u);
    /* 3890  3A 79 E6     ld a,(E679) */
    c->pc = 0x3890u;
    c->a = RD8(0xE679u);
    /* 3893  11 D4 38     ld de,38D4 */
    c->pc = 0x3893u;
    bb_set_de(c, 0x38D4u);
    /* 3896  CD 84 0D     call 0D84 */
    c->pc = 0x3896u;
    bb_push16(c, 0x3899u);
    bb_call(c, 0x0D84u);
    /* 3899  1A           ld a,(de) */
    c->pc = 0x3899u;
    c->a = RD8(bb_get_de(c));
    /* 389A  77           ld (hl),a */
    c->pc = 0x389Au;
    WR8(bb_get_hl(c), c->a);
    /* 389B  21 79 E6     ld hl,E679 */
    c->pc = 0x389Bu;
    bb_set_hl(c, 0xE679u);
    /* 389E  36 00        ld (hl),00 */
    c->pc = 0x389Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 38A0  21 78 E6     ld hl,E678 */
    c->pc = 0x38A0u;
    bb_set_hl(c, 0xE678u);
    /* 38A3  34           inc (hl) */
    c->pc = 0x38A3u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x385Au, "control falls off the recovered function");
    return;
}


void m_sub_3899(bb_cpu *c)
{
    /* 3899  1A           ld a,(de) */
    c->pc = 0x3899u;
    c->a = RD8(bb_get_de(c));
    /* 389A  77           ld (hl),a */
    c->pc = 0x389Au;
    WR8(bb_get_hl(c), c->a);
    /* 389B  21 79 E6     ld hl,E679 */
    c->pc = 0x389Bu;
    bb_set_hl(c, 0xE679u);
    /* 389E  36 00        ld (hl),00 */
    c->pc = 0x389Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 38A0  21 78 E6     ld hl,E678 */
    c->pc = 0x38A0u;
    bb_set_hl(c, 0xE678u);
    /* 38A3  34           inc (hl) */
    c->pc = 0x38A3u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x3899u, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x38A4
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_38A4(bb_cpu *c)
{
    c->pc = 0x38A4u;
    bb_unsupported(c, 0x38A4u, "no instruction recovered");
    return;
}


void m_sub_38BD(bb_cpu *c)
{
    /* 38BD  3A 77 E6     ld a,(E677) */
    c->pc = 0x38BDu;
    c->a = RD8(0xE677u);
    /* 38C0  87           add a,a */
    c->pc = 0x38C0u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 38C1  87           add a,a */
    c->pc = 0x38C1u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 38C2  21 63 D6     ld hl,D663 */
    c->pc = 0x38C2u;
    bb_set_hl(c, 0xD663u);
    /* 38C5  CD 89 0D     call 0D89 */
    c->pc = 0x38C5u;
    bb_push16(c, 0x38C8u);
    bb_call(c, 0x0D89u);
    /* 38C8  06 18        ld b,18 */
    c->pc = 0x38C8u;
    c->b = 0x18u;
L38CA:
    /* 38CA  36 10        ld (hl),10 */
    c->pc = 0x38CAu;
    WR8(bb_get_hl(c), 0x10u);
    /* 38CC  3E 40        ld a,40 */
    c->pc = 0x38CCu;
    c->a = 0x40u;
    /* 38CE  CD 89 0D     call 0D89 */
    c->pc = 0x38CEu;
    bb_push16(c, 0x38D1u);
    bb_call(c, 0x0D89u);
    /* 38D1  10 F7        djnz 38CA */
    c->pc = 0x38D1u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L38CA;
    /* 38D3  C9           ret */
    c->pc = 0x38D3u;
    c->pc = bb_pop16(c);
    return;
}

