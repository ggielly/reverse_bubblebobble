/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  32
 * FUNCTIONS: 5 (direct 5, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_6EF8(bb_cpu *c)
{
    /* 6EF8  DD 21 57 EB  ld ix,EB57 */
    c->pc = 0x6EF8u;
    c->ix = 0xEB57u;
    /* 6EFC  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x6EFCu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 6F00  C2 59 6F     jp nz,6F59 */
    c->pc = 0x6F00u;
    if (!(c->f & BB_F_Z)) goto L6F59;
    /* 6F03  3A 42 E7     ld a,(E742) */
    c->pc = 0x6F03u;
    c->a = RD8(0xE742u);
    /* 6F06  E6 3F        and a,3F */
    c->pc = 0x6F06u;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 6F08  FE 3F        cp a,3F */
    c->pc = 0x6F08u;
    bb_cp8(c, c->a, 0x3Fu);
    /* 6F0A  20 0F        jr nz,6F1B */
    c->pc = 0x6F0Au;
    if (!(c->f & BB_F_Z)) goto L6F1B;
    /* 6F0C  21 42 E7     ld hl,E742 */
    c->pc = 0x6F0Cu;
    bb_set_hl(c, 0xE742u);
    /* 6F0F  36 00        ld (hl),00 */
    c->pc = 0x6F0Fu;
    WR8(bb_get_hl(c), 0x00u);
    /* 6F11  21 56 EB     ld hl,EB56 */
    c->pc = 0x6F11u;
    bb_set_hl(c, 0xEB56u);
    /* 6F14  36 00        ld (hl),00 */
    c->pc = 0x6F14u;
    WR8(bb_get_hl(c), 0x00u);
    /* 6F16  11 1C D5     ld de,D51C */
    c->pc = 0x6F16u;
    bb_set_de(c, 0xD51Cu);
    /* 6F19  18 15        jr 6F30 */
    c->pc = 0x6F19u;
    goto L6F30;
L6F1B:
    /* 6F1B  3A 43 E7     ld a,(E743) */
    c->pc = 0x6F1Bu;
    c->a = RD8(0xE743u);
    /* 6F1E  E6 3F        and a,3F */
    c->pc = 0x6F1Eu;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 6F20  FE 3F        cp a,3F */
    c->pc = 0x6F20u;
    bb_cp8(c, c->a, 0x3Fu);
    /* 6F22  C0           ret nz */
    c->pc = 0x6F22u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6F23  21 43 E7     ld hl,E743 */
    c->pc = 0x6F23u;
    bb_set_hl(c, 0xE743u);
    /* 6F26  36 00        ld (hl),00 */
    c->pc = 0x6F26u;
    WR8(bb_get_hl(c), 0x00u);
    /* 6F28  21 56 EB     ld hl,EB56 */
    c->pc = 0x6F28u;
    bb_set_hl(c, 0xEB56u);
    /* 6F2B  36 01        ld (hl),01 */
    c->pc = 0x6F2Bu;
    WR8(bb_get_hl(c), 0x01u);
    /* 6F2D  11 9C DC     ld de,DC9C */
    c->pc = 0x6F2Du;
    bb_set_de(c, 0xDC9Cu);
L6F30:
    /* 6F30  DD 73 04     ld (ix+04),e */
    c->pc = 0x6F30u;
    WR8(bb_index16(c->ix, 4), c->e);
    /* 6F33  DD 72 05     ld (ix+05),d */
    c->pc = 0x6F33u;
    WR8(bb_index16(c->ix, 5), c->d);
    /* 6F36  0E 10        ld c,10 */
    c->pc = 0x6F36u;
    c->c = 0x10u;
    /* 6F38  CD 50 13     call 1350 */
    c->pc = 0x6F38u;
    bb_push16(c, 0x6F3Bu);
    bb_call(c, 0x1350u);
    /* 6F3B  3E 03        ld a,03 */
    c->pc = 0x6F3Bu;
    c->a = 0x03u;
    /* 6F3D  CF           rst 08h */
    c->pc = 0x6F3Du;
    bb_push16(c, 0x6F3Eu);
    bb_call(c, 0x08u);
    /* 6F3E  3E 04        ld a,04 */
    c->pc = 0x6F3Eu;
    c->a = 0x04u;
    /* 6F40  CF           rst 08h */
    c->pc = 0x6F40u;
    bb_push16(c, 0x6F41u);
    bb_call(c, 0x08u);
    /* 6F41  3E 02        ld a,02 */
    c->pc = 0x6F41u;
    c->a = 0x02u;
    /* 6F43  CF           rst 08h */
    c->pc = 0x6F43u;
    bb_push16(c, 0x6F44u);
    bb_call(c, 0x08u);
    /* 6F44  21 6B F6     ld hl,F66B */
    c->pc = 0x6F44u;
    bb_set_hl(c, 0xF66Bu);
    /* 6F47  36 00        ld (hl),00 */
    c->pc = 0x6F47u;
    WR8(bb_get_hl(c), 0x00u);
    /* 6F49  21 00 00     ld hl,0000 */
    c->pc = 0x6F49u;
    bb_set_hl(c, 0x0000u);
    /* 6F4C  22 DE F9     ld (F9DE),hl */
    c->pc = 0x6F4Cu;
    bb_write16(c, 0xF9DEu, bb_get_hl(c));
    /* 6F4F  21 00 00     ld hl,0000 */
    c->pc = 0x6F4Fu;
    bb_set_hl(c, 0x0000u);
    /* 6F52  22 FE F9     ld (F9FE),hl */
    c->pc = 0x6F52u;
    bb_write16(c, 0xF9FEu, bb_get_hl(c));
    /* 6F55  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x6F55u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
L6F59:
    /* 6F59  CD 0B 42     call 420B */
    c->pc = 0x6F59u;
    bb_push16(c, 0x6F5Cu);
    bb_call(c, 0x420Bu);
    /* 6F5C  DD 34 01     inc (ix+01) */
    c->pc = 0x6F5Cu;
    WR8(bb_index16(c->ix, 1), bb_inc8(c, RD8(bb_index16(c->ix, 1))));
    /* 6F5F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x6F5Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 6F62  FE 05        cp a,05 */
    c->pc = 0x6F62u;
    bb_cp8(c, c->a, 0x05u);
    /* 6F64  20 1C        jr nz,6F82 */
    c->pc = 0x6F64u;
    if (!(c->f & BB_F_Z)) goto L6F82;
    /* 6F66  DD 36 01 00  ld (ix+01),00 */
    c->pc = 0x6F66u;
    WR8(bb_index16(c->ix, 1), 0x00u);
    /* 6F6A  DD 34 02     inc (ix+02) */
    c->pc = 0x6F6Au;
    WR8(bb_index16(c->ix, 2), bb_inc8(c, RD8(bb_index16(c->ix, 2))));
    /* 6F6D  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x6F6Du;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 6F70  FE 06        cp a,06 */
    c->pc = 0x6F70u;
    bb_cp8(c, c->a, 0x06u);
    /* 6F72  20 0E        jr nz,6F82 */
    c->pc = 0x6F72u;
    if (!(c->f & BB_F_Z)) goto L6F82;
    /* 6F74  DD 36 02 00  ld (ix+02),00 */
    c->pc = 0x6F74u;
    WR8(bb_index16(c->ix, 2), 0x00u);
    /* 6F78  DD 34 03     inc (ix+03) */
    c->pc = 0x6F78u;
    WR8(bb_index16(c->ix, 3), bb_inc8(c, RD8(bb_index16(c->ix, 3))));
    /* 6F7B  DD 7E 03     ld a,(ix+03) */
    c->pc = 0x6F7Bu;
    c->a = RD8(bb_index16(c->ix, 3));
    /* 6F7E  FE 07        cp a,07 */
    c->pc = 0x6F7Eu;
    bb_cp8(c, c->a, 0x07u);
    /* 6F80  28 10        jr z,6F92 */
    c->pc = 0x6F80u;
    if ((c->f & BB_F_Z)) goto L6F92;
L6F82:
    /* 6F82  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x6F82u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 6F85  87           add a,a */
    c->pc = 0x6F85u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6F86  5F           ld e,a */
    c->pc = 0x6F86u;
    c->e = c->a;
    /* 6F87  87           add a,a */
    c->pc = 0x6F87u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6F88  83           add a,e */
    c->pc = 0x6F88u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 6F89  11 E3 6F     ld de,6FE3 */
    c->pc = 0x6F89u;
    bb_set_de(c, 0x6FE3u);
    /* 6F8C  CD 84 0D     call 0D84 */
    c->pc = 0x6F8Cu;
    bb_push16(c, 0x6F8Fu);
    bb_call(c, 0x0D84u);
    /* 6F8F  C3 98 6F     jp 6F98 */
    c->pc = 0x6F8Fu;
    goto L6F98;
L6F92:
    /* 6F92  CD BF 6F     call 6FBF */
    c->pc = 0x6F92u;
    bb_push16(c, 0x6F95u);
    bb_call(c, 0x6FBFu);
    /* 6F95  C3 07 70     jp 7007 */
    c->pc = 0x6F95u;
    goto L7007;
L6F98:
    /* 6F98  DD 6E 04     ld l,(ix+04) */
    c->pc = 0x6F98u;
    c->l = RD8(bb_index16(c->ix, 4));
    /* 6F9B  DD 66 05     ld h,(ix+05) */
    c->pc = 0x6F9Bu;
    c->h = RD8(bb_index16(c->ix, 5));
    /* 6F9E  E5           push hl */
    c->pc = 0x6F9Eu;
    bb_push16(c, bb_get_hl(c));
    /* 6F9F  FD E1        pop iy */
    c->pc = 0x6F9Fu;
    c->iy = bb_pop16(c);
    /* 6FA1  06 06        ld b,06 */
    c->pc = 0x6FA1u;
    c->b = 0x06u;
L6FA3:
    /* 6FA3  1A           ld a,(de) */
    c->pc = 0x6FA3u;
    c->a = RD8(bb_get_de(c));
    /* 6FA4  FD 77 00     ld (iy+00),a */
    c->pc = 0x6FA4u;
    WR8(bb_index16(c->iy, 0), c->a);
    /* 6FA7  3C           inc a */
    c->pc = 0x6FA7u;
    c->a = bb_inc8(c, c->a);
    /* 6FA8  FD 77 40     ld (iy+40),a */
    c->pc = 0x6FA8u;
    WR8(bb_index16(c->iy, 64), c->a);
    /* 6FAB  3C           inc a */
    c->pc = 0x6FABu;
    c->a = bb_inc8(c, c->a);
    /* 6FAC  FD 77 02     ld (iy+02),a */
    c->pc = 0x6FACu;
    WR8(bb_index16(c->iy, 2), c->a);
    /* 6FAF  3C           inc a */
    c->pc = 0x6FAFu;
    c->a = bb_inc8(c, c->a);
    /* 6FB0  FD 77 42     ld (iy+42),a */
    c->pc = 0x6FB0u;
    WR8(bb_index16(c->iy, 66), c->a);
    /* 6FB3  13           inc de */
    c->pc = 0x6FB3u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 6FB4  FD 23        inc iy */
    c->pc = 0x6FB4u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 6FB6  FD 23        inc iy */
    c->pc = 0x6FB6u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 6FB8  FD 23        inc iy */
    c->pc = 0x6FB8u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 6FBA  FD 23        inc iy */
    c->pc = 0x6FBAu;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 6FBC  10 E5        djnz 6FA3 */
    c->pc = 0x6FBCu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6FA3;
    /* 6FBE  C9           ret */
    c->pc = 0x6FBEu;
    c->pc = bb_pop16(c);
    return;
L7007:
    /* 7007  21 4D 04     ld hl,044D */
    c->pc = 0x7007u;
    bb_set_hl(c, 0x044Du);
    /* 700A  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x700Au;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 700E  B7           or a,a */
    c->pc = 0x700Eu;
    c->a = bb_or8(c, c->a, c->a);
    /* 700F  ED 52        sbc hl,de */
    c->pc = 0x700Fu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 7011  28 02        jr z,7015 */
    c->pc = 0x7011u;
    if ((c->f & BB_F_Z)) goto L7015;
    /* 7013  FD E5        push iy */
    c->pc = 0x7013u;
    bb_push16(c, c->iy);
L7015:
    /* 7015  3E 03        ld a,03 */
    c->pc = 0x7015u;
    c->a = 0x03u;
    /* 7017  CF           rst 08h */
    c->pc = 0x7017u;
    bb_push16(c, 0x7018u);
    bb_call(c, 0x08u);
    /* 7018  3E 04        ld a,04 */
    c->pc = 0x7018u;
    c->a = 0x04u;
    /* 701A  CF           rst 08h */
    c->pc = 0x701Au;
    bb_push16(c, 0x701Bu);
    bb_call(c, 0x08u);
    /* 701B  CD 0C 04     call 040C */
    c->pc = 0x701Bu;
    bb_push16(c, 0x701Eu);
    bb_call(c, 0x040Cu);
    /* 701E  3E 01        ld a,01 */
    c->pc = 0x701Eu;
    c->a = 0x01u;
    /* 7020  CD 6C 02     call 026C */
    c->pc = 0x7020u;
    bb_push16(c, 0x7023u);
    bb_call(c, 0x026Cu);
    /* 7023  21 E0 F8     ld hl,F8E0 */
    c->pc = 0x7023u;
    bb_set_hl(c, 0xF8E0u);
    /* 7026  11 20 F9     ld de,F920 */
    c->pc = 0x7026u;
    bb_set_de(c, 0xF920u);
    /* 7029  01 40 00     ld bc,0040 */
    c->pc = 0x7029u;
    bb_set_bc(c, 0x0040u);
    /* 702C  ED B0        ldir */
    c->pc = 0x702Cu;
    bb_ldir(c);
    /* 702E  CD 9B 02     call 029B */
    c->pc = 0x702Eu;
    bb_push16(c, 0x7031u);
    bb_call(c, 0x029Bu);
    /* 7031  21 5D EB     ld hl,EB5D */
    c->pc = 0x7031u;
    bb_set_hl(c, 0xEB5Du);
    /* 7034  36 00        ld (hl),00 */
    c->pc = 0x7034u;
    WR8(bb_get_hl(c), 0x00u);
    /* 7036  21 5E EB     ld hl,EB5E */
    c->pc = 0x7036u;
    bb_set_hl(c, 0xEB5Eu);
    /* 7039  36 00        ld (hl),00 */
    c->pc = 0x7039u;
    WR8(bb_get_hl(c), 0x00u);
    /* 703B  CD CB 03     call 03CB */
    c->pc = 0x703Bu;
    bb_push16(c, 0x703Eu);
    bb_call(c, 0x03CBu);
    /* 703E  CD D6 02     call 02D6 */
    c->pc = 0x703Eu;
    bb_push16(c, 0x7041u);
    bb_call(c, 0x02D6u);
    /* 7041  CD 0E 03     call 030E */
    c->pc = 0x7041u;
    bb_push16(c, 0x7044u);
    bb_call(c, 0x030Eu);
    /* 7044  21 00 D5     ld hl,D500 */
    c->pc = 0x7044u;
    bb_set_hl(c, 0xD500u);
    /* 7047  01 00 04     ld bc,0400 */
    c->pc = 0x7047u;
    bb_set_bc(c, 0x0400u);
L704A:
    /* 704A  36 05        ld (hl),05 */
    c->pc = 0x704Au;
    WR8(bb_get_hl(c), 0x05u);
    /* 704C  23           inc hl */
    c->pc = 0x704Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 704D  36 00        ld (hl),00 */
    c->pc = 0x704Du;
    WR8(bb_get_hl(c), 0x00u);
    /* 704F  23           inc hl */
    c->pc = 0x704Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7050  0B           dec bc */
    c->pc = 0x7050u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 7051  79           ld a,c */
    c->pc = 0x7051u;
    c->a = c->c;
    /* 7052  B0           or a,b */
    c->pc = 0x7052u;
    c->a = bb_or8(c, c->a, c->b);
    /* 7053  20 F5        jr nz,704A */
    c->pc = 0x7053u;
    if (!(c->f & BB_F_Z)) goto L704A;
    /* 7055  3E 01        ld a,01 */
    c->pc = 0x7055u;
    c->a = 0x01u;
    /* 7057  CD 6C 02     call 026C */
    c->pc = 0x7057u;
    bb_push16(c, 0x705Au);
    bb_call(c, 0x026Cu);
    /* 705A  21 08 CD     ld hl,CD08 */
    c->pc = 0x705Au;
    bb_set_hl(c, 0xCD08u);
    /* 705D  11 9E 84     ld de,849E */
    c->pc = 0x705Du;
    bb_set_de(c, 0x849Eu);
    /* 7060  01 0C 1A     ld bc,1A0C */
    c->pc = 0x7060u;
    bb_set_bc(c, 0x1A0Cu);
    /* 7063  3E 03        ld a,03 */
    c->pc = 0x7063u;
    c->a = 0x03u;
    /* 7065  CD C6 0E     call 0EC6 */
    c->pc = 0x7065u;
    bb_push16(c, 0x7068u);
    bb_call(c, 0x0EC6u);
    /* 7068  21 08 D0     ld hl,D008 */
    c->pc = 0x7068u;
    bb_set_hl(c, 0xD008u);
    /* 706B  11 D6 85     ld de,85D6 */
    c->pc = 0x706Bu;
    bb_set_de(c, 0x85D6u);
    /* 706E  01 0C 1A     ld bc,1A0C */
    c->pc = 0x706Eu;
    bb_set_bc(c, 0x1A0Cu);
    /* 7071  3E 03        ld a,03 */
    c->pc = 0x7071u;
    c->a = 0x03u;
    /* 7073  CD C6 0E     call 0EC6 */
    c->pc = 0x7073u;
    bb_push16(c, 0x7076u);
    bb_call(c, 0x0EC6u);
    /* 7076  21 08 D3     ld hl,D308 */
    c->pc = 0x7076u;
    bb_set_hl(c, 0xD308u);
    /* 7079  11 0E 87     ld de,870E */
    c->pc = 0x7079u;
    bb_set_de(c, 0x870Eu);
    /* 707C  01 08 1A     ld bc,1A08 */
    c->pc = 0x707Cu;
    bb_set_bc(c, 0x1A08u);
    /* 707F  3E 03        ld a,03 */
    c->pc = 0x707Fu;
    c->a = 0x03u;
    /* 7081  CD C6 0E     call 0EC6 */
    c->pc = 0x7081u;
    bb_push16(c, 0x7084u);
    bb_call(c, 0x0EC6u);
    /* 7084  21 5A D5     ld hl,D55A */
    c->pc = 0x7084u;
    bb_set_hl(c, 0xD55Au);
    /* 7087  11 54 8A     ld de,8A54 */
    c->pc = 0x7087u;
    bb_set_de(c, 0x8A54u);
    /* 708A  01 1E 07     ld bc,071E */
    c->pc = 0x708Au;
    bb_set_bc(c, 0x071Eu);
    /* 708D  3E 36        ld a,36 */
    c->pc = 0x708Du;
    c->a = 0x36u;
    /* 708F  CD C6 0E     call 0EC6 */
    c->pc = 0x708Fu;
    bb_push16(c, 0x7092u);
    bb_call(c, 0x0EC6u);
    /* 7092  CD 69 79     call 7969 */
    c->pc = 0x7092u;
    bb_push16(c, 0x7095u);
    bb_call(c, 0x7969u);
    /* 7095  CD 9B 02     call 029B */
    c->pc = 0x7095u;
    bb_push16(c, 0x7098u);
    bb_call(c, 0x029Bu);
    /* 7098  21 84 03     ld hl,0384 */
    c->pc = 0x7098u;
    bb_set_hl(c, 0x0384u);
    /* 709B  22 5F EB     ld (EB5F),hl */
    c->pc = 0x709Bu;
    bb_write16(c, 0xEB5Fu, bb_get_hl(c));
    /* 709E  11 18 00     ld de,0018 */
    c->pc = 0x709Eu;
    bb_set_de(c, 0x0018u);
    /* 70A1  06 01        ld b,01 */
    c->pc = 0x70A1u;
    c->b = 0x01u;
    /* 70A3  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x70A3u;
    bb_set_hl(c, 0xE2C5u);
    /* 70A6  CD A5 18     call 18A5 */
    c->pc = 0x70A6u;
    bb_push16(c, 0x70A9u);
    bb_call(c, 0x18A5u);
    /* 70A9  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x70A9u;
    bb_set_hl(c, 0xE2C5u);
    /* 70AC  22 69 EB     ld (EB69),hl */
    c->pc = 0x70ACu;
    bb_write16(c, 0xEB69u, bb_get_hl(c));
    /* 70AF  36 FF        ld (hl),FF */
    c->pc = 0x70AFu;
    WR8(bb_get_hl(c), 0xFFu);
    /* 70B1  23           inc hl */
    c->pc = 0x70B1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 70B2  7E           ld a,(hl) */
    c->pc = 0x70B2u;
    c->a = RD8(bb_get_hl(c));
    /* 70B3  32 6F EB     ld (EB6F),a */
    c->pc = 0x70B3u;
    WR8(0xEB6Fu, c->a);
    /* 70B6  23           inc hl */
    c->pc = 0x70B6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 70B7  36 E0        ld (hl),E0 */
    c->pc = 0x70B7u;
    WR8(bb_get_hl(c), 0xE0u);
    /* 70B9  3A 56 EB     ld a,(EB56) */
    c->pc = 0x70B9u;
    c->a = RD8(0xEB56u);
    /* 70BC  A7           and a,a */
    c->pc = 0x70BCu;
    c->a = bb_and8(c, c->a, c->a);
    /* 70BD  28 07        jr z,70C6 */
    c->pc = 0x70BDu;
    if ((c->f & BB_F_Z)) goto L70C6;
    /* 70BF  36 14        ld (hl),14 */
    c->pc = 0x70BFu;
    WR8(bb_get_hl(c), 0x14u);
    /* 70C1  3E 07        ld a,07 */
    c->pc = 0x70C1u;
    c->a = 0x07u;
    /* 70C3  32 70 EB     ld (EB70),a */
    c->pc = 0x70C3u;
    WR8(0xEB70u, c->a);
L70C6:
    /* 70C6  23           inc hl */
    c->pc = 0x70C6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 70C7  36 12        ld (hl),12 */
    c->pc = 0x70C7u;
    WR8(bb_get_hl(c), 0x12u);
    /* 70C9  21 0D E2     ld hl,E20D */
    c->pc = 0x70C9u;
    bb_set_hl(c, 0xE20Du);
    /* 70CC  11 00 00     ld de,0000 */
    c->pc = 0x70CCu;
    bb_set_de(c, 0x0000u);
    /* 70CF  06 18        ld b,18 */
    c->pc = 0x70CFu;
    c->b = 0x18u;
    /* 70D1  CD A5 18     call 18A5 */
    c->pc = 0x70D1u;
    bb_push16(c, 0x70D4u);
    bb_call(c, 0x18A5u);
    /* 70D4  DD 21 73 EB  ld ix,EB73 */
    c->pc = 0x70D4u;
    c->ix = 0xEB73u;
    /* 70D8  21 0D E2     ld hl,E20D */
    c->pc = 0x70D8u;
    bb_set_hl(c, 0xE20Du);
    /* 70DB  AF           xor a,a */
    c->pc = 0x70DBu;
    c->a = bb_xor8(c, c->a, c->a);
L70DC:
    /* 70DC  F5           push af */
    c->pc = 0x70DCu;
    bb_push16(c, bb_get_af(c));
    /* 70DD  DD 77 04     ld (ix+04),a */
    c->pc = 0x70DDu;
    WR8(bb_index16(c->ix, 4), c->a);
    /* 70E0  06 04        ld b,04 */
    c->pc = 0x70E0u;
    c->b = 0x04u;
    /* 70E2  DD 75 01     ld (ix+01),l */
    c->pc = 0x70E2u;
    WR8(bb_index16(c->ix, 1), c->l);
    /* 70E5  DD 74 02     ld (ix+02),h */
    c->pc = 0x70E5u;
    WR8(bb_index16(c->ix, 2), c->h);
    /* 70E8  23           inc hl */
    c->pc = 0x70E8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 70E9  7E           ld a,(hl) */
    c->pc = 0x70E9u;
    c->a = RD8(bb_get_hl(c));
    /* 70EA  DD 77 05     ld (ix+05),a */
    c->pc = 0x70EAu;
    WR8(bb_index16(c->ix, 5), c->a);
L70ED:
    /* 70ED  23           inc hl */
    c->pc = 0x70EDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 70EE  23           inc hl */
    c->pc = 0x70EEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 70EF  36 1A        ld (hl),1A */
    c->pc = 0x70EFu;
    WR8(bb_get_hl(c), 0x1Au);
    /* 70F1  23           inc hl */
    c->pc = 0x70F1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 70F2  23           inc hl */
    c->pc = 0x70F2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 70F3  10 F8        djnz 70ED */
    c->pc = 0x70F3u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L70ED;
    /* 70F5  2B           dec hl */
    c->pc = 0x70F5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 70F6  11 06 00     ld de,0006 */
    c->pc = 0x70F6u;
    bb_set_de(c, 0x0006u);
    /* 70F9  DD 19        add ix,de */
    c->pc = 0x70F9u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 70FB  F1           pop af */
    c->pc = 0x70FBu;
    bb_set_af(c, bb_pop16(c));
    /* 70FC  3C           inc a */
    c->pc = 0x70FCu;
    c->a = bb_inc8(c, c->a);
    /* 70FD  FE 06        cp a,06 */
    c->pc = 0x70FDu;
    bb_cp8(c, c->a, 0x06u);
    /* 70FF  20 DB        jr nz,70DC */
    c->pc = 0x70FFu;
    if (!(c->f & BB_F_Z)) goto L70DC;
L7101:
    /* 7101  E7           rst 20h */
    c->pc = 0x7101u;
    bb_push16(c, 0x7102u);
    bb_call(c, 0x20u);
    /* 7102  2A 5F EB     ld hl,(EB5F) */
    c->pc = 0x7102u;
    bb_set_hl(c, bb_read16(c, 0xEB5Fu));
    /* 7105  2B           dec hl */
    c->pc = 0x7105u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 7106  22 5F EB     ld (EB5F),hl */
    c->pc = 0x7106u;
    bb_write16(c, 0xEB5Fu, bb_get_hl(c));
    /* 7109  7D           ld a,l */
    c->pc = 0x7109u;
    c->a = c->l;
    /* 710A  B4           or a,h */
    c->pc = 0x710Au;
    c->a = bb_or8(c, c->a, c->h);
    /* 710B  CA 13 79     jp z,7913 */
    c->pc = 0x710Bu;
    if ((c->f & BB_F_Z)) goto L7913;
    /* 710E  3E 01        ld a,01 */
    c->pc = 0x710Eu;
    c->a = 0x01u;
    /* 7110  CD 6C 02     call 026C */
    c->pc = 0x7110u;
    bb_push16(c, 0x7113u);
    bb_call(c, 0x026Cu);
    /* 7113  CD 36 71     call 7136 */
    c->pc = 0x7113u;
    bb_push16(c, 0x7116u);
    bb_call(c, 0x7136u);
    /* 7116  CD 05 72     call 7205 */
    c->pc = 0x7116u;
    bb_push16(c, 0x7119u);
    bb_call(c, 0x7205u);
    /* 7119  CD 93 72     call 7293 */
    c->pc = 0x7119u;
    bb_push16(c, 0x711Cu);
    bb_call(c, 0x7293u);
    /* 711C  CD 21 73     call 7321 */
    c->pc = 0x711Cu;
    bb_push16(c, 0x711Fu);
    bb_call(c, 0x7321u);
    /* 711F  CD 9D 73     call 739D */
    c->pc = 0x711Fu;
    bb_push16(c, 0x7122u);
    bb_call(c, 0x739Du);
    /* 7122  CD 19 74     call 7419 */
    c->pc = 0x7122u;
    bb_push16(c, 0x7125u);
    bb_call(c, 0x7419u);
    /* 7125  CD 95 74     call 7495 */
    c->pc = 0x7125u;
    bb_push16(c, 0x7128u);
    bb_call(c, 0x7495u);
    /* 7128  CD 11 75     call 7511 */
    c->pc = 0x7128u;
    bb_push16(c, 0x712Bu);
    bb_call(c, 0x7511u);
    /* 712B  CD 9F 75     call 759F */
    c->pc = 0x712Bu;
    bb_push16(c, 0x712Eu);
    bb_call(c, 0x759Fu);
    /* 712E  CD C6 77     call 77C6 */
    c->pc = 0x712Eu;
    bb_push16(c, 0x7131u);
    bb_call(c, 0x77C6u);
    /* 7131  CD 9B 02     call 029B */
    c->pc = 0x7131u;
    bb_push16(c, 0x7134u);
    bb_call(c, 0x029Bu);
    /* 7134  18 CB        jr 7101 */
    c->pc = 0x7134u;
    goto L7101;
L7913:
    /* 7913  CD 9B 02     call 029B */
    c->pc = 0x7913u;
    bb_push16(c, 0x7916u);
    bb_call(c, 0x029Bu);
    /* 7916  CD BB 18     call 18BB */
    c->pc = 0x7916u;
    bb_push16(c, 0x7919u);
    bb_call(c, 0x18BBu);
    /* 7919  21 3D ED     ld hl,ED3D */
    c->pc = 0x7919u;
    bb_set_hl(c, 0xED3Du);
    /* 791C  36 00        ld (hl),00 */
    c->pc = 0x791Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 791E  CD 31 04     call 0431 */
    c->pc = 0x791Eu;
    bb_push16(c, 0x7921u);
    bb_call(c, 0x0431u);
    /* 7921  FD 21 A5 FC  ld iy,FCA5 */
    c->pc = 0x7921u;
    c->iy = 0xFCA5u;
    /* 7925  FD CB E0 66  bit 4,(iy-20) */
    c->pc = 0x7925u;
    bb_bit(c, 4u, RD8(bb_index16(c->iy, -32)), (uint8_t)(bb_index16(c->iy, -32) >> 8));
    /* 7929  28 3C        jr z,7967 */
    c->pc = 0x7929u;
    if ((c->f & BB_F_Z)) goto L7967;
    /* 792B  CD CB 03     call 03CB */
    c->pc = 0x792Bu;
    bb_push16(c, 0x792Eu);
    bb_call(c, 0x03CBu);
    /* 792E  CD AC 02     call 02AC */
    c->pc = 0x792Eu;
    bb_push16(c, 0x7931u);
    bb_call(c, 0x02ACu);
    /* 7931  CD E4 02     call 02E4 */
    c->pc = 0x7931u;
    bb_push16(c, 0x7934u);
    bb_call(c, 0x02E4u);
    /* 7934  CD 30 0B     call 0B30 */
    c->pc = 0x7934u;
    bb_push16(c, 0x7937u);
    bb_call(c, 0x0B30u);
    /* 7937  21 00 D5     ld hl,D500 */
    c->pc = 0x7937u;
    bb_set_hl(c, 0xD500u);
    /* 793A  06 20        ld b,20 */
    c->pc = 0x793Au;
    c->b = 0x20u;
L793C:
    /* 793C  C5           push bc */
    c->pc = 0x793Cu;
    bb_push16(c, bb_get_bc(c));
    /* 793D  E5           push hl */
    c->pc = 0x793Du;
    bb_push16(c, bb_get_hl(c));
    /* 793E  CD FD 03     call 03FD */
    c->pc = 0x793Eu;
    bb_push16(c, 0x7941u);
    bb_call(c, 0x03FDu);
    /* 7941  E1           pop hl */
    c->pc = 0x7941u;
    bb_set_hl(c, bb_pop16(c));
    /* 7942  C1           pop bc */
    c->pc = 0x7942u;
    bb_set_bc(c, bb_pop16(c));
    /* 7943  23           inc hl */
    c->pc = 0x7943u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7944  23           inc hl */
    c->pc = 0x7944u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7945  10 F5        djnz 793C */
    c->pc = 0x7945u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L793C;
    /* 7947  E7           rst 20h */
    c->pc = 0x7947u;
    bb_push16(c, 0x7948u);
    bb_call(c, 0x20u);
    /* 7948  21 58 E3     ld hl,E358 */
    c->pc = 0x7948u;
    bb_set_hl(c, 0xE358u);
    /* 794B  36 00        ld (hl),00 */
    c->pc = 0x794Bu;
    WR8(bb_get_hl(c), 0x00u);
    /* 794D  0E 30        ld c,30 */
    c->pc = 0x794Du;
    c->c = 0x30u;
    /* 794F  CD 50 13     call 1350 */
    c->pc = 0x794Fu;
    bb_push16(c, 0x7952u);
    bb_call(c, 0x1350u);
    /* 7952  CD 27 04     call 0427 */
    c->pc = 0x7952u;
    bb_push16(c, 0x7955u);
    bb_call(c, 0x0427u);
    /* 7955  21 57 E3     ld hl,E357 */
    c->pc = 0x7955u;
    bb_set_hl(c, 0xE357u);
    /* 7958  36 01        ld (hl),01 */
    c->pc = 0x7958u;
    WR8(bb_get_hl(c), 0x01u);
    /* 795A  21 37 E7     ld hl,E737 */
    c->pc = 0x795Au;
    bb_set_hl(c, 0xE737u);
    /* 795D  36 00        ld (hl),00 */
    c->pc = 0x795Du;
    WR8(bb_get_hl(c), 0x00u);
    /* 795F  21 42 E3     ld hl,E342 */
    c->pc = 0x795Fu;
    bb_set_hl(c, 0xE342u);
    /* 7962  36 01        ld (hl),01 */
    c->pc = 0x7962u;
    WR8(bb_get_hl(c), 0x01u);
    /* 7964  3E 02        ld a,02 */
    c->pc = 0x7964u;
    c->a = 0x02u;
    /* 7966  D7           rst 10h */
    c->pc = 0x7966u;
    bb_push16(c, 0x7967u);
    bb_call(c, 0x10u);
L7967:
    /* 7967  AF           xor a,a */
    c->pc = 0x7967u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 7968  DF           rst 18h */
    c->pc = 0x7968u;
    bb_push16(c, 0x7969u);
    bb_call(c, 0x18u);
    /* 7969  21 3A D5     ld hl,D53A */
    c->pc = 0x7969u;
    bb_set_hl(c, 0xD53Au);
    /* 796C  06 20        ld b,20 */
    c->pc = 0x796Cu;
    c->b = 0x20u;
L796E:
    /* 796E  36 05        ld (hl),05 */
    c->pc = 0x796Eu;
    WR8(bb_get_hl(c), 0x05u);
    /* 7970  23           inc hl */
    c->pc = 0x7970u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7971  36 00        ld (hl),00 */
    c->pc = 0x7971u;
    WR8(bb_get_hl(c), 0x00u);
    /* 7973  3E 3F        ld a,3F */
    c->pc = 0x7973u;
    c->a = 0x3Fu;
    /* 7975  CD 89 0D     call 0D89 */
    c->pc = 0x7975u;
    bb_push16(c, 0x7978u);
    bb_call(c, 0x0D89u);
    /* 7978  10 F4        djnz 796E */
    c->pc = 0x7978u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L796E;
    /* 797A  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x797Au;
    bb_set_hl(c, 0xE5D7u);
    /* 797D  CB 46        bit 0,(hl) */
    c->pc = 0x797Du;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 797F  28 20        jr z,79A1 */
    c->pc = 0x797Fu;
    if ((c->f & BB_F_Z)) goto L79A1;
    /* 7981  21 45 E6     ld hl,E645 */
    c->pc = 0x7981u;
    bb_set_hl(c, 0xE645u);
    /* 7984  7E           ld a,(hl) */
    c->pc = 0x7984u;
    c->a = RD8(bb_get_hl(c));
    /* 7985  B7           or a,a */
    c->pc = 0x7985u;
    c->a = bb_or8(c, c->a, c->a);
    /* 7986  28 19        jr z,79A1 */
    c->pc = 0x7986u;
    if ((c->f & BB_F_Z)) goto L79A1;
    /* 7988  FA A1 79     jp m,79A1 */
    c->pc = 0x7988u;
    if ((c->f & BB_F_S)) goto L79A1;
    /* 798B  FE 05        cp a,05 */
    c->pc = 0x798Bu;
    bb_cp8(c, c->a, 0x05u);
    /* 798D  38 02        jr c,7991 */
    c->pc = 0x798Du;
    if ((c->f & BB_F_C)) goto L7991;
    /* 798F  3E 05        ld a,05 */
    c->pc = 0x798Fu;
    c->a = 0x05u;
L7991:
    /* 7991  47           ld b,a */
    c->pc = 0x7991u;
    c->b = c->a;
    /* 7992  21 3A D5     ld hl,D53A */
    c->pc = 0x7992u;
    bb_set_hl(c, 0xD53Au);
L7995:
    /* 7995  36 AB        ld (hl),AB */
    c->pc = 0x7995u;
    WR8(bb_get_hl(c), 0xABu);
    /* 7997  23           inc hl */
    c->pc = 0x7997u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7998  36 1C        ld (hl),1C */
    c->pc = 0x7998u;
    WR8(bb_get_hl(c), 0x1Cu);
    /* 799A  3E 3F        ld a,3F */
    c->pc = 0x799Au;
    c->a = 0x3Fu;
    /* 799C  CD 89 0D     call 0D89 */
    c->pc = 0x799Cu;
    bb_push16(c, 0x799Fu);
    bb_call(c, 0x0D89u);
    /* 799F  10 F4        djnz 7995 */
    c->pc = 0x799Fu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L7995;
L79A1:
    /* 79A1  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x79A1u;
    bb_set_hl(c, 0xE5D7u);
    /* 79A4  CB 4E        bit 1,(hl) */
    c->pc = 0x79A4u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 79A6  C8           ret z */
    c->pc = 0x79A6u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 79A7  21 4A E6     ld hl,E64A */
    c->pc = 0x79A7u;
    bb_set_hl(c, 0xE64Au);
    /* 79AA  7E           ld a,(hl) */
    c->pc = 0x79AAu;
    c->a = RD8(bb_get_hl(c));
    /* 79AB  B7           or a,a */
    c->pc = 0x79ABu;
    c->a = bb_or8(c, c->a, c->a);
    /* 79AC  C8           ret z */
    c->pc = 0x79ACu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 79AD  F8           ret m */
    c->pc = 0x79ADu;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 79AE  FE 05        cp a,05 */
    c->pc = 0x79AEu;
    bb_cp8(c, c->a, 0x05u);
    /* 79B0  38 02        jr c,79B4 */
    c->pc = 0x79B0u;
    if ((c->f & BB_F_C)) goto L79B4;
    /* 79B2  3E 05        ld a,05 */
    c->pc = 0x79B2u;
    c->a = 0x05u;
L79B4:
    /* 79B4  47           ld b,a */
    c->pc = 0x79B4u;
    c->b = c->a;
    /* 79B5  21 FA DC     ld hl,DCFA */
    c->pc = 0x79B5u;
    bb_set_hl(c, 0xDCFAu);
L79B8:
    /* 79B8  36 AC        ld (hl),AC */
    c->pc = 0x79B8u;
    WR8(bb_get_hl(c), 0xACu);
    /* 79BA  23           inc hl */
    c->pc = 0x79BAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 79BB  36 1C        ld (hl),1C */
    c->pc = 0x79BBu;
    WR8(bb_get_hl(c), 0x1Cu);
    /* 79BD  B7           or a,a */
    c->pc = 0x79BDu;
    c->a = bb_or8(c, c->a, c->a);
    /* 79BE  11 41 00     ld de,0041 */
    c->pc = 0x79BEu;
    bb_set_de(c, 0x0041u);
    /* 79C1  ED 52        sbc hl,de */
    c->pc = 0x79C1u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 79C3  10 F3        djnz 79B8 */
    c->pc = 0x79C3u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L79B8;
    /* 79C5  C9           ret */
    c->pc = 0x79C5u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_6FBF(bb_cpu *c)
{
    /* 6FBF  DD 6E 04     ld l,(ix+04) */
    c->pc = 0x6FBFu;
    c->l = RD8(bb_index16(c->ix, 4));
    /* 6FC2  DD 66 05     ld h,(ix+05) */
    c->pc = 0x6FC2u;
    c->h = RD8(bb_index16(c->ix, 5));
    /* 6FC5  E5           push hl */
    c->pc = 0x6FC5u;
    bb_push16(c, bb_get_hl(c));
    /* 6FC6  FD E1        pop iy */
    c->pc = 0x6FC6u;
    c->iy = bb_pop16(c);
    /* 6FC8  AF           xor a,a */
    c->pc = 0x6FC8u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 6FC9  06 06        ld b,06 */
    c->pc = 0x6FC9u;
    c->b = 0x06u;
L6FCB:
    /* 6FCB  FD 77 00     ld (iy+00),a */
    c->pc = 0x6FCBu;
    WR8(bb_index16(c->iy, 0), c->a);
    /* 6FCE  FD 77 40     ld (iy+40),a */
    c->pc = 0x6FCEu;
    WR8(bb_index16(c->iy, 64), c->a);
    /* 6FD1  FD 77 02     ld (iy+02),a */
    c->pc = 0x6FD1u;
    WR8(bb_index16(c->iy, 2), c->a);
    /* 6FD4  FD 77 42     ld (iy+42),a */
    c->pc = 0x6FD4u;
    WR8(bb_index16(c->iy, 66), c->a);
    /* 6FD7  13           inc de */
    c->pc = 0x6FD7u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 6FD8  FD 23        inc iy */
    c->pc = 0x6FD8u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 6FDA  FD 23        inc iy */
    c->pc = 0x6FDAu;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 6FDC  FD 23        inc iy */
    c->pc = 0x6FDCu;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 6FDE  FD 23        inc iy */
    c->pc = 0x6FDEu;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 6FE0  10 E9        djnz 6FCB */
    c->pc = 0x6FE0u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6FCB;
    /* 6FE2  C9           ret */
    c->pc = 0x6FE2u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7064(bb_cpu *c)
{
    /* 7064  03           inc bc */
    c->pc = 0x7064u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 7065  CD C6 0E     call 0EC6 */
    c->pc = 0x7065u;
    bb_push16(c, 0x7068u);
    bb_call(c, 0x0EC6u);
    /* 7068  21 08 D0     ld hl,D008 */
    c->pc = 0x7068u;
    bb_set_hl(c, 0xD008u);
    /* 706B  11 D6 85     ld de,85D6 */
    c->pc = 0x706Bu;
    bb_set_de(c, 0x85D6u);
    /* 706E  01 0C 1A     ld bc,1A0C */
    c->pc = 0x706Eu;
    bb_set_bc(c, 0x1A0Cu);
    /* 7071  3E 03        ld a,03 */
    c->pc = 0x7071u;
    c->a = 0x03u;
    /* 7073  CD C6 0E     call 0EC6 */
    c->pc = 0x7073u;
    bb_push16(c, 0x7076u);
    bb_call(c, 0x0EC6u);
    /* 7076  21 08 D3     ld hl,D308 */
    c->pc = 0x7076u;
    bb_set_hl(c, 0xD308u);
    /* 7079  11 0E 87     ld de,870E */
    c->pc = 0x7079u;
    bb_set_de(c, 0x870Eu);
    /* 707C  01 08 1A     ld bc,1A08 */
    c->pc = 0x707Cu;
    bb_set_bc(c, 0x1A08u);
    /* 707F  3E 03        ld a,03 */
    c->pc = 0x707Fu;
    c->a = 0x03u;
    /* 7081  CD C6 0E     call 0EC6 */
    c->pc = 0x7081u;
    bb_push16(c, 0x7084u);
    bb_call(c, 0x0EC6u);
    /* 7084  21 5A D5     ld hl,D55A */
    c->pc = 0x7084u;
    bb_set_hl(c, 0xD55Au);
    /* 7087  11 54 8A     ld de,8A54 */
    c->pc = 0x7087u;
    bb_set_de(c, 0x8A54u);
    /* 708A  01 1E 07     ld bc,071E */
    c->pc = 0x708Au;
    bb_set_bc(c, 0x071Eu);
    /* 708D  3E 36        ld a,36 */
    c->pc = 0x708Du;
    c->a = 0x36u;
    /* 708F  CD C6 0E     call 0EC6 */
    c->pc = 0x708Fu;
    bb_push16(c, 0x7092u);
    bb_call(c, 0x0EC6u);
    /* 7092  CD 69 79     call 7969 */
    c->pc = 0x7092u;
    bb_push16(c, 0x7095u);
    bb_call(c, 0x7969u);
    /* 7095  CD 9B 02     call 029B */
    c->pc = 0x7095u;
    bb_push16(c, 0x7098u);
    bb_call(c, 0x029Bu);
    /* 7098  21 84 03     ld hl,0384 */
    c->pc = 0x7098u;
    bb_set_hl(c, 0x0384u);
    /* 709B  22 5F EB     ld (EB5F),hl */
    c->pc = 0x709Bu;
    bb_write16(c, 0xEB5Fu, bb_get_hl(c));
    /* 709E  11 18 00     ld de,0018 */
    c->pc = 0x709Eu;
    bb_set_de(c, 0x0018u);
    /* 70A1  06 01        ld b,01 */
    c->pc = 0x70A1u;
    c->b = 0x01u;
    /* 70A3  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x70A3u;
    bb_set_hl(c, 0xE2C5u);
    /* 70A6  CD A5 18     call 18A5 */
    c->pc = 0x70A6u;
    bb_push16(c, 0x70A9u);
    bb_call(c, 0x18A5u);
    /* 70A9  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x70A9u;
    bb_set_hl(c, 0xE2C5u);
    /* 70AC  22 69 EB     ld (EB69),hl */
    c->pc = 0x70ACu;
    bb_write16(c, 0xEB69u, bb_get_hl(c));
    /* 70AF  36 FF        ld (hl),FF */
    c->pc = 0x70AFu;
    WR8(bb_get_hl(c), 0xFFu);
    /* 70B1  23           inc hl */
    c->pc = 0x70B1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 70B2  7E           ld a,(hl) */
    c->pc = 0x70B2u;
    c->a = RD8(bb_get_hl(c));
    /* 70B3  32 6F EB     ld (EB6F),a */
    c->pc = 0x70B3u;
    WR8(0xEB6Fu, c->a);
    /* 70B6  23           inc hl */
    c->pc = 0x70B6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 70B7  36 E0        ld (hl),E0 */
    c->pc = 0x70B7u;
    WR8(bb_get_hl(c), 0xE0u);
    /* 70B9  3A 56 EB     ld a,(EB56) */
    c->pc = 0x70B9u;
    c->a = RD8(0xEB56u);
    /* 70BC  A7           and a,a */
    c->pc = 0x70BCu;
    c->a = bb_and8(c, c->a, c->a);
    /* 70BD  28 07        jr z,70C6 */
    c->pc = 0x70BDu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x70C6u);
        return;
    }
}


void m_sub_7136(bb_cpu *c)
{
    /* 7136  3A 56 EB     ld a,(EB56) */
    c->pc = 0x7136u;
    c->a = RD8(0xEB56u);
    /* 7139  A7           and a,a */
    c->pc = 0x7139u;
    c->a = bb_and8(c, c->a, c->a);
    /* 713A  C0           ret nz */
    c->pc = 0x713Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 713B  3A 72 EB     ld a,(EB72) */
    c->pc = 0x713Bu;
    c->a = RD8(0xEB72u);
    /* 713E  A7           and a,a */
    c->pc = 0x713Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 713F  28 06        jr z,7147 */
    c->pc = 0x713Fu;
    if ((c->f & BB_F_Z)) goto L7147;
    /* 7141  CD C4 71     call 71C4 */
    c->pc = 0x7141u;
    bb_push16(c, 0x7144u);
    bb_call(c, 0x71C4u);
    /* 7144  C3 96 71     jp 7196 */
    c->pc = 0x7144u;
    goto L7196;
L7147:
    /* 7147  21 70 EB     ld hl,EB70 */
    c->pc = 0x7147u;
    bb_set_hl(c, 0xEB70u);
    /* 714A  7E           ld a,(hl) */
    c->pc = 0x714Au;
    c->a = RD8(bb_get_hl(c));
    /* 714B  FE 06        cp a,06 */
    c->pc = 0x714Bu;
    bb_cp8(c, c->a, 0x06u);
    /* 714D  2A 69 EB     ld hl,(EB69) */
    c->pc = 0x714Du;
    bb_set_hl(c, bb_read16(c, 0xEB69u));
    /* 7150  28 1B        jr z,716D */
    c->pc = 0x7150u;
    if ((c->f & BB_F_Z)) goto L716D;
    /* 7152  3A 6D EB     ld a,(EB6D) */
    c->pc = 0x7152u;
    c->a = RD8(0xEB6Du);
    /* 7155  A7           and a,a */
    c->pc = 0x7155u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7156  20 33        jr nz,718B */
    c->pc = 0x7156u;
    if (!(c->f & BB_F_Z)) goto L718B;
L7158:
    /* 7158  2A 69 EB     ld hl,(EB69) */
    c->pc = 0x7158u;
    bb_set_hl(c, bb_read16(c, 0xEB69u));
    /* 715B  7E           ld a,(hl) */
    c->pc = 0x715Bu;
    c->a = RD8(bb_get_hl(c));
    /* 715C  FE 90        cp a,90 */
    c->pc = 0x715Cu;
    bb_cp8(c, c->a, 0x90u);
    /* 715E  30 0D        jr nc,716D */
    c->pc = 0x715Eu;
    if (!(c->f & BB_F_C)) goto L716D;
    /* 7160  21 70 EB     ld hl,EB70 */
    c->pc = 0x7160u;
    bb_set_hl(c, 0xEB70u);
    /* 7163  34           inc (hl) */
    c->pc = 0x7163u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 7164  11 C6 79     ld de,79C6 */
    c->pc = 0x7164u;
    bb_set_de(c, 0x79C6u);
    /* 7167  CD E7 71     call 71E7 */
    c->pc = 0x7167u;
    bb_push16(c, 0x716Au);
    bb_call(c, 0x71E7u);
    /* 716A  C3 96 71     jp 7196 */
    c->pc = 0x716Au;
    goto L7196;
L716D:
    /* 716D  7E           ld a,(hl) */
    c->pc = 0x716Du;
    c->a = RD8(bb_get_hl(c));
    /* 716E  FE 19        cp a,19 */
    c->pc = 0x716Eu;
    bb_cp8(c, c->a, 0x19u);
    /* 7170  30 15        jr nc,7187 */
    c->pc = 0x7170u;
    if (!(c->f & BB_F_C)) goto L7187;
    /* 7172  21 72 EB     ld hl,EB72 */
    c->pc = 0x7172u;
    bb_set_hl(c, 0xEB72u);
    /* 7175  36 01        ld (hl),01 */
    c->pc = 0x7175u;
    WR8(bb_get_hl(c), 0x01u);
    /* 7177  21 97 EB     ld hl,EB97 */
    c->pc = 0x7177u;
    bb_set_hl(c, 0xEB97u);
    /* 717A  36 3C        ld (hl),3C */
    c->pc = 0x717Au;
    WR8(bb_get_hl(c), 0x3Cu);
    /* 717C  21 6E EB     ld hl,EB6E */
    c->pc = 0x717Cu;
    bb_set_hl(c, 0xEB6Eu);
    /* 717F  36 00        ld (hl),00 */
    c->pc = 0x717Fu;
    WR8(bb_get_hl(c), 0x00u);
    /* 7181  CD 0B 78     call 780B */
    c->pc = 0x7181u;
    bb_push16(c, 0x7184u);
    bb_call(c, 0x780Bu);
    /* 7184  C3 96 71     jp 7196 */
    c->pc = 0x7184u;
    goto L7196;
L7187:
    /* 7187  35           dec (hl) */
    c->pc = 0x7187u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7188  C3 96 71     jp 7196 */
    c->pc = 0x7188u;
    goto L7196;
L718B:
    /* 718B  06 02        ld b,02 */
    c->pc = 0x718Bu;
    c->b = 0x02u;
L718D:
    /* 718D  C5           push bc */
    c->pc = 0x718Du;
    bb_push16(c, bb_get_bc(c));
    /* 718E  CD 8E 78     call 788E */
    c->pc = 0x718Eu;
    bb_push16(c, 0x7191u);
    bb_call(c, 0x788Eu);
    /* 7191  C1           pop bc */
    c->pc = 0x7191u;
    bb_set_bc(c, bb_pop16(c));
    /* 7192  28 C4        jr z,7158 */
    c->pc = 0x7192u;
    if ((c->f & BB_F_Z)) goto L7158;
    /* 7194  10 F7        djnz 718D */
    c->pc = 0x7194u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L718D;
L7196:
    /* 7196  21 6B EB     ld hl,EB6B */
    c->pc = 0x7196u;
    bb_set_hl(c, 0xEB6Bu);
    /* 7199  01 6C EB     ld bc,EB6C */
    c->pc = 0x7199u;
    bb_set_bc(c, 0xEB6Cu);
    /* 719C  11 02 0A     ld de,0A02 */
    c->pc = 0x719Cu;
    bb_set_de(c, 0x0A02u);
    /* 719F  CD 00 79     call 7900 */
    c->pc = 0x719Fu;
    bb_push16(c, 0x71A2u);
    bb_call(c, 0x7900u);
    /* 71A2  87           add a,a */
    c->pc = 0x71A2u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 71A3  87           add a,a */
    c->pc = 0x71A3u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 71A4  21 6E EB     ld hl,EB6E */
    c->pc = 0x71A4u;
    bb_set_hl(c, 0xEB6Eu);
    /* 71A7  CB 46        bit 0,(hl) */
    c->pc = 0x71A7u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 71A9  06 6C        ld b,6C */
    c->pc = 0x71A9u;
    c->b = 0x6Cu;
    /* 71AB  28 02        jr z,71AF */
    c->pc = 0x71ABu;
    if ((c->f & BB_F_Z)) goto L71AF;
    /* 71AD  06 74        ld b,74 */
    c->pc = 0x71ADu;
    c->b = 0x74u;
L71AF:
    /* 71AF  80           add a,b */
    c->pc = 0x71AFu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 71B0  47           ld b,a */
    c->pc = 0x71B0u;
    c->b = c->a;
    /* 71B1  3A 72 EB     ld a,(EB72) */
    c->pc = 0x71B1u;
    c->a = RD8(0xEB72u);
    /* 71B4  A7           and a,a */
    c->pc = 0x71B4u;
    c->a = bb_and8(c, c->a, c->a);
    /* 71B5  3A 6F EB     ld a,(EB6F) */
    c->pc = 0x71B5u;
    c->a = RD8(0xEB6Fu);
    /* 71B8  0E 1E        ld c,1E */
    c->pc = 0x71B8u;
    c->c = 0x1Eu;
    /* 71BA  28 04        jr z,71C0 */
    c->pc = 0x71BAu;
    if ((c->f & BB_F_Z)) goto L71C0;
    /* 71BC  CD 9C 14     call 149C */
    c->pc = 0x71BCu;
    bb_push16(c, 0x71BFu);
    bb_call(c, 0x149Cu);
    /* 71BF  C9           ret */
    c->pc = 0x71BFu;
    c->pc = bb_pop16(c);
    return;
L71C0:
    /* 71C0  CD 7D 14     call 147D */
    c->pc = 0x71C0u;
    bb_push16(c, 0x71C3u);
    bb_call(c, 0x147Du);
    /* 71C3  C9           ret */
    c->pc = 0x71C3u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_71C4(bb_cpu *c)
{
    /* 71C4  3A 6E EB     ld a,(EB6E) */
    c->pc = 0x71C4u;
    c->a = RD8(0xEB6Eu);
    /* 71C7  A7           and a,a */
    c->pc = 0x71C7u;
    c->a = bb_and8(c, c->a, c->a);
    /* 71C8  2A 69 EB     ld hl,(EB69) */
    c->pc = 0x71C8u;
    bb_set_hl(c, bb_read16(c, 0xEB69u));
    /* 71CB  20 0D        jr nz,71DA */
    c->pc = 0x71CBu;
    if (!(c->f & BB_F_Z)) goto L71DA;
    /* 71CD  7E           ld a,(hl) */
    c->pc = 0x71CDu;
    c->a = RD8(bb_get_hl(c));
    /* 71CE  FE 19        cp a,19 */
    c->pc = 0x71CEu;
    bb_cp8(c, c->a, 0x19u);
    /* 71D0  38 02        jr c,71D4 */
    c->pc = 0x71D0u;
    if ((c->f & BB_F_C)) goto L71D4;
    /* 71D2  35           dec (hl) */
    c->pc = 0x71D2u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 71D3  C9           ret */
    c->pc = 0x71D3u;
    c->pc = bb_pop16(c);
    return;
L71D4:
    /* 71D4  21 6E EB     ld hl,EB6E */
    c->pc = 0x71D4u;
    bb_set_hl(c, 0xEB6Eu);
    /* 71D7  36 01        ld (hl),01 */
    c->pc = 0x71D7u;
    WR8(bb_get_hl(c), 0x01u);
    /* 71D9  C9           ret */
    c->pc = 0x71D9u;
    c->pc = bb_pop16(c);
    return;
L71DA:
    /* 71DA  7E           ld a,(hl) */
    c->pc = 0x71DAu;
    c->a = RD8(bb_get_hl(c));
    /* 71DB  FE 30        cp a,30 */
    c->pc = 0x71DBu;
    bb_cp8(c, c->a, 0x30u);
    /* 71DD  30 02        jr nc,71E1 */
    c->pc = 0x71DDu;
    if (!(c->f & BB_F_C)) goto L71E1;
    /* 71DF  34           inc (hl) */
    c->pc = 0x71DFu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 71E0  C9           ret */
    c->pc = 0x71E0u;
    c->pc = bb_pop16(c);
    return;
L71E1:
    /* 71E1  21 6E EB     ld hl,EB6E */
    c->pc = 0x71E1u;
    bb_set_hl(c, 0xEB6Eu);
    /* 71E4  36 00        ld (hl),00 */
    c->pc = 0x71E4u;
    WR8(bb_get_hl(c), 0x00u);
    /* 71E6  C9           ret */
    c->pc = 0x71E6u;
    c->pc = bb_pop16(c);
    return;
}

