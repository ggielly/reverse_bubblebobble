/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  19
 * FUNCTIONS: 8 (direct 7, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_38F0(bb_cpu *c)
{
    /* 38F0  21 7E E6     ld hl,E67E */
    c->pc = 0x38F0u;
    bb_set_hl(c, 0xE67Eu);
    /* 38F3  01 12 00     ld bc,0012 */
    c->pc = 0x38F3u;
    bb_set_bc(c, 0x0012u);
    /* 38F6  CD 50 0D     call 0D50 */
    c->pc = 0x38F6u;
    bb_push16(c, 0x38F9u);
    bb_call(c, 0x0D50u);
    /* 38F9  CD 60 3C     call 3C60 */
    c->pc = 0x38F9u;
    bb_push16(c, 0x38FCu);
    bb_call(c, 0x3C60u);
    /* 38FC  DD 21 82 E6  ld ix,E682 */
    c->pc = 0x38FCu;
    c->ix = 0xE682u;
    /* 3900  DD 36 01 00  ld (ix+01),00 */
    c->pc = 0x3900u;
    WR8(bb_index16(c->ix, 1), 0x00u);
    /* 3904  3A 44 E6     ld a,(E644) */
    c->pc = 0x3904u;
    c->a = RD8(0xE644u);
    /* 3907  DD 77 02     ld (ix+02),a */
    c->pc = 0x3907u;
    WR8(bb_index16(c->ix, 2), c->a);
    /* 390A  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x390Au;
    c->a = RD8(0xE5D3u);
    /* 390D  A7           and a,a */
    c->pc = 0x390Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 390E  28 06        jr z,3916 */
    c->pc = 0x390Eu;
    if ((c->f & BB_F_Z)) goto L3916;
    /* 3910  3A 7C E6     ld a,(E67C) */
    c->pc = 0x3910u;
    c->a = RD8(0xE67Cu);
    /* 3913  DD 77 02     ld (ix+02),a */
    c->pc = 0x3913u;
    WR8(bb_index16(c->ix, 2), c->a);
L3916:
    /* 3916  DD 21 89 E6  ld ix,E689 */
    c->pc = 0x3916u;
    c->ix = 0xE689u;
    /* 391A  DD 36 01 01  ld (ix+01),01 */
    c->pc = 0x391Au;
    WR8(bb_index16(c->ix, 1), 0x01u);
    /* 391E  3A 49 E6     ld a,(E649) */
    c->pc = 0x391Eu;
    c->a = RD8(0xE649u);
    /* 3921  DD 77 02     ld (ix+02),a */
    c->pc = 0x3921u;
    WR8(bb_index16(c->ix, 2), c->a);
    /* 3924  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x3924u;
    c->a = RD8(0xE5D3u);
    /* 3927  A7           and a,a */
    c->pc = 0x3927u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3928  28 06        jr z,3930 */
    c->pc = 0x3928u;
    if ((c->f & BB_F_Z)) goto L3930;
    /* 392A  3A 7D E6     ld a,(E67D) */
    c->pc = 0x392Au;
    c->a = RD8(0xE67Du);
    /* 392D  DD 77 02     ld (ix+02),a */
    c->pc = 0x392Du;
    WR8(bb_index16(c->ix, 2), c->a);
L3930:
    /* 3930  21 0D E2     ld hl,E20D */
    c->pc = 0x3930u;
    bb_set_hl(c, 0xE20Du);
    /* 3933  11 00 00     ld de,0000 */
    c->pc = 0x3933u;
    bb_set_de(c, 0x0000u);
    /* 3936  06 28        ld b,28 */
    c->pc = 0x3936u;
    c->b = 0x28u;
    /* 3938  CD A5 18     call 18A5 */
    c->pc = 0x3938u;
    bb_push16(c, 0x393Bu);
    bb_call(c, 0x18A5u);
    /* 393B  11 02 3D     ld de,3D02 */
    c->pc = 0x393Bu;
    bb_set_de(c, 0x3D02u);
    /* 393E  21 0D E2     ld hl,E20D */
    c->pc = 0x393Eu;
    bb_set_hl(c, 0xE20Du);
    /* 3941  06 28        ld b,28 */
    c->pc = 0x3941u;
    c->b = 0x28u;
L3943:
    /* 3943  1A           ld a,(de) */
    c->pc = 0x3943u;
    c->a = RD8(bb_get_de(c));
    /* 3944  77           ld (hl),a */
    c->pc = 0x3944u;
    WR8(bb_get_hl(c), c->a);
    /* 3945  13           inc de */
    c->pc = 0x3945u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3946  23           inc hl */
    c->pc = 0x3946u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3947  23           inc hl */
    c->pc = 0x3947u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3948  1A           ld a,(de) */
    c->pc = 0x3948u;
    c->a = RD8(bb_get_de(c));
    /* 3949  77           ld (hl),a */
    c->pc = 0x3949u;
    WR8(bb_get_hl(c), c->a);
    /* 394A  23           inc hl */
    c->pc = 0x394Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 394B  13           inc de */
    c->pc = 0x394Bu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 394C  1A           ld a,(de) */
    c->pc = 0x394Cu;
    c->a = RD8(bb_get_de(c));
    /* 394D  77           ld (hl),a */
    c->pc = 0x394Du;
    WR8(bb_get_hl(c), c->a);
    /* 394E  13           inc de */
    c->pc = 0x394Eu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 394F  23           inc hl */
    c->pc = 0x394Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3950  10 F1        djnz 3943 */
    c->pc = 0x3950u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3943;
    /* 3952  21 20 E2     ld hl,E220 */
    c->pc = 0x3952u;
    bb_set_hl(c, 0xE220u);
    /* 3955  CB F6        set 6,(hl) */
    c->pc = 0x3955u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 6)));
    /* 3957  21 34 E2     ld hl,E234 */
    c->pc = 0x3957u;
    bb_set_hl(c, 0xE234u);
    /* 395A  CB F6        set 6,(hl) */
    c->pc = 0x395Au;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 6)));
    /* 395C  21 88 3D     ld hl,3D88 */
    c->pc = 0x395Cu;
    bb_set_hl(c, 0x3D88u);
    /* 395F  01 1F 04     ld bc,041F */
    c->pc = 0x395Fu;
    bb_set_bc(c, 0x041Fu);
    /* 3962  1E 00        ld e,00 */
    c->pc = 0x3962u;
    c->e = 0x00u;
    /* 3964  CD C0 14     call 14C0 */
    c->pc = 0x3964u;
    bb_push16(c, 0x3967u);
    bb_call(c, 0x14C0u);
    /* 3967  21 7A 3D     ld hl,3D7A */
    c->pc = 0x3967u;
    bb_set_hl(c, 0x3D7Au);
    /* 396A  01 1E 07     ld bc,071E */
    c->pc = 0x396Au;
    bb_set_bc(c, 0x071Eu);
    /* 396D  1E 01        ld e,01 */
    c->pc = 0x396Du;
    c->e = 0x01u;
    /* 396F  CD C0 14     call 14C0 */
    c->pc = 0x396Fu;
    bb_push16(c, 0x3972u);
    bb_call(c, 0x14C0u);
    /* 3972  3E 03        ld a,03 */
    c->pc = 0x3972u;
    c->a = 0x03u;
    /* 3974  01 1E FC     ld bc,FC1E */
    c->pc = 0x3974u;
    bb_set_bc(c, 0xFC1Eu);
    /* 3977  CD 7D 14     call 147D */
    c->pc = 0x3977u;
    bb_push16(c, 0x397Au);
    bb_call(c, 0x147Du);
    /* 397A  3E 23        ld a,23 */
    c->pc = 0x397Au;
    c->a = 0x23u;
    /* 397C  01 1E F8     ld bc,F81E */
    c->pc = 0x397Cu;
    bb_set_bc(c, 0xF81Eu);
    /* 397F  CD 7D 14     call 147D */
    c->pc = 0x397Fu;
    bb_push16(c, 0x3982u);
    bb_call(c, 0x147Du);
    /* 3982  3A 7B E6     ld a,(E67B) */
    c->pc = 0x3982u;
    c->a = RD8(0xE67Bu);
    /* 3985  3C           inc a */
    c->pc = 0x3985u;
    c->a = bb_inc8(c, c->a);
    /* 3986  FE 65        cp a,65 */
    c->pc = 0x3986u;
    bb_cp8(c, c->a, 0x65u);
    /* 3988  20 02        jr nz,398C */
    c->pc = 0x3988u;
    if (!(c->f & BB_F_Z)) goto L398C;
    /* 398A  3E 64        ld a,64 */
    c->pc = 0x398Au;
    c->a = 0x64u;
L398C:
    /* 398C  CD 57 3C     call 3C57 */
    c->pc = 0x398Cu;
    bb_push16(c, 0x398Fu);
    bb_call(c, 0x3C57u);
    /* 398F  3E BA        ld a,BA */
    c->pc = 0x398Fu;
    c->a = 0xBAu;
    /* 3991  94           sub a,h */
    c->pc = 0x3991u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3992  32 41 E2     ld (E241),a */
    c->pc = 0x3992u;
    WR8(0xE241u, c->a);
    /* 3995  32 91 E2     ld (E291),a */
    c->pc = 0x3995u;
    WR8(0xE291u, c->a);
    /* 3998  3A D8 E5     ld a,(E5D8) */
    c->pc = 0x3998u;
    c->a = RD8(0xE5D8u);
    /* 399B  A7           and a,a */
    c->pc = 0x399Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 399C  20 08        jr nz,39A6 */
    c->pc = 0x399Cu;
    if (!(c->f & BB_F_Z)) goto L39A6;
    /* 399E  21 7E E6     ld hl,E67E */
    c->pc = 0x399Eu;
    bb_set_hl(c, 0xE67Eu);
    /* 39A1  CB CE        set 1,(hl) */
    c->pc = 0x39A1u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 1)));
    /* 39A3  C3 DB 39     jp 39DB */
    c->pc = 0x39A3u;
    goto L39DB;
L39A6:
    /* 39A6  21 88 3D     ld hl,3D88 */
    c->pc = 0x39A6u;
    bb_set_hl(c, 0x3D88u);
    /* 39A9  01 23 04     ld bc,0423 */
    c->pc = 0x39A9u;
    bb_set_bc(c, 0x0423u);
    /* 39AC  1E 05        ld e,05 */
    c->pc = 0x39ACu;
    c->e = 0x05u;
    /* 39AE  CD C0 14     call 14C0 */
    c->pc = 0x39AEu;
    bb_push16(c, 0x39B1u);
    bb_call(c, 0x14C0u);
    /* 39B1  21 81 3D     ld hl,3D81 */
    c->pc = 0x39B1u;
    bb_set_hl(c, 0x3D81u);
    /* 39B4  01 22 07     ld bc,0722 */
    c->pc = 0x39B4u;
    bb_set_bc(c, 0x0722u);
    /* 39B7  1E 06        ld e,06 */
    c->pc = 0x39B7u;
    c->e = 0x06u;
    /* 39B9  CD C0 14     call 14C0 */
    c->pc = 0x39B9u;
    bb_push16(c, 0x39BCu);
    bb_call(c, 0x14C0u);
    /* 39BC  3E 08        ld a,08 */
    c->pc = 0x39BCu;
    c->a = 0x08u;
    /* 39BE  01 22 FC     ld bc,FC22 */
    c->pc = 0x39BEu;
    bb_set_bc(c, 0xFC22u);
    /* 39C1  CD 7D 14     call 147D */
    c->pc = 0x39C1u;
    bb_push16(c, 0x39C4u);
    bb_call(c, 0x147Du);
    /* 39C4  3E 28        ld a,28 */
    c->pc = 0x39C4u;
    c->a = 0x28u;
    /* 39C6  01 22 F8     ld bc,F822 */
    c->pc = 0x39C6u;
    bb_set_bc(c, 0xF822u);
    /* 39C9  CD 7D 14     call 147D */
    c->pc = 0x39C9u;
    bb_push16(c, 0x39CCu);
    bb_call(c, 0x147Du);
    /* 39CC  2A 04 00     ld hl,(0004) */
    c->pc = 0x39CCu;
    bb_set_hl(c, bb_read16(c, 0x0004u));
    /* 39CF  11 B9 00     ld de,00B9 */
    c->pc = 0x39CFu;
    bb_set_de(c, 0x00B9u);
    /* 39D2  B7           or a,a */
    c->pc = 0x39D2u;
    c->a = bb_or8(c, c->a, c->a);
    /* 39D3  ED 52        sbc hl,de */
    c->pc = 0x39D3u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 39D5  28 04        jr z,39DB */
    c->pc = 0x39D5u;
    if ((c->f & BB_F_Z)) goto L39DB;
    /* 39D7  FF           rst 38h */
    c->pc = 0x39D7u;
    bb_push16(c, 0x39D8u);
    bb_call(c, 0x38u);
L39D8:
    /* 39D8  3E 05        ld a,05 */
    c->pc = 0x39D8u;
    c->a = 0x05u;
    /* 39DA  DF           rst 18h */
    c->pc = 0x39DAu;
    bb_push16(c, 0x39DBu);
    bb_call(c, 0x18u);
L39DB:
    /* 39DB  3A 7E E6     ld a,(E67E) */
    c->pc = 0x39DBu;
    c->a = RD8(0xE67Eu);
    /* 39DE  FE 03        cp a,03 */
    c->pc = 0x39DEu;
    bb_cp8(c, c->a, 0x03u);
    /* 39E0  C2 79 3A     jp nz,3A79 */
    c->pc = 0x39E0u;
    if (!(c->f & BB_F_Z)) goto L3A79;
    /* 39E3  21 C4 3D     ld hl,3DC4 */
    c->pc = 0x39E3u;
    bb_set_hl(c, 0x3DC4u);
    /* 39E6  11 4A D5     ld de,D54A */
    c->pc = 0x39E6u;
    bb_set_de(c, 0xD54Au);
    /* 39E9  0E 00        ld c,00 */
    c->pc = 0x39E9u;
    c->c = 0x00u;
    /* 39EB  CD 9A 0E     call 0E9A */
    c->pc = 0x39EBu;
    bb_push16(c, 0x39EEu);
    bb_call(c, 0x0E9Au);
    /* 39EE  21 80 E6     ld hl,E680 */
    c->pc = 0x39EEu;
    bb_set_hl(c, 0xE680u);
    /* 39F1  34           inc (hl) */
    c->pc = 0x39F1u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 39F2  CB 56        bit 2,(hl) */
    c->pc = 0x39F2u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 39F4  20 4B        jr nz,3A41 */
    c->pc = 0x39F4u;
    if (!(c->f & BB_F_Z)) goto L3A41;
    /* 39F6  3E 23        ld a,23 */
    c->pc = 0x39F6u;
    c->a = 0x23u;
    /* 39F8  01 1E F8     ld bc,F81E */
    c->pc = 0x39F8u;
    bb_set_bc(c, 0xF81Eu);
    /* 39FB  CD 7D 14     call 147D */
    c->pc = 0x39FBu;
    bb_push16(c, 0x39FEu);
    bb_call(c, 0x147Du);
    /* 39FE  3A D8 E5     ld a,(E5D8) */
    c->pc = 0x39FEu;
    c->a = RD8(0xE5D8u);
    /* 3A01  A7           and a,a */
    c->pc = 0x3A01u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3A02  28 08        jr z,3A0C */
    c->pc = 0x3A02u;
    if ((c->f & BB_F_Z)) goto L3A0C;
    /* 3A04  3E 28        ld a,28 */
    c->pc = 0x3A04u;
    c->a = 0x28u;
    /* 3A06  01 22 F8     ld bc,F822 */
    c->pc = 0x3A06u;
    bb_set_bc(c, 0xF822u);
    /* 3A09  CD 7D 14     call 147D */
    c->pc = 0x3A09u;
    bb_push16(c, 0x3A0Cu);
    bb_call(c, 0x147Du);
L3A0C:
    /* 3A0C  21 D6 3D     ld hl,3DD6 */
    c->pc = 0x3A0Cu;
    bb_set_hl(c, 0x3DD6u);
    /* 3A0F  11 CA D9     ld de,D9CA */
    c->pc = 0x3A0Fu;
    bb_set_de(c, 0xD9CAu);
    /* 3A12  0E 04        ld c,04 */
    c->pc = 0x3A12u;
    c->c = 0x04u;
    /* 3A14  CD 9A 0E     call 0E9A */
    c->pc = 0x3A14u;
    bb_push16(c, 0x3A17u);
    bb_call(c, 0x0E9Au);
    /* 3A17  FD 21 CA DB  ld iy,DBCA */
    c->pc = 0x3A17u;
    c->iy = 0xDBCAu;
    /* 3A1B  3A 7B E6     ld a,(E67B) */
    c->pc = 0x3A1Bu;
    c->a = RD8(0xE67Bu);
    /* 3A1E  3C           inc a */
    c->pc = 0x3A1Eu;
    c->a = bb_inc8(c, c->a);
    /* 3A1F  FE 65        cp a,65 */
    c->pc = 0x3A1Fu;
    bb_cp8(c, c->a, 0x65u);
    /* 3A21  20 0E        jr nz,3A31 */
    c->pc = 0x3A21u;
    if (!(c->f & BB_F_Z)) goto L3A31;
    /* 3A23  FD 36 C0 41  ld (iy-40),41 */
    c->pc = 0x3A23u;
    WR8(bb_index16(c->iy, -64), 0x41u);
    /* 3A27  FD 36 00 4C  ld (iy+00),4C */
    c->pc = 0x3A27u;
    WR8(bb_index16(c->iy, 0), 0x4Cu);
    /* 3A2B  FD 36 40 4C  ld (iy+40),4C */
    c->pc = 0x3A2Bu;
    WR8(bb_index16(c->iy, 64), 0x4Cu);
    /* 3A2F  18 03        jr 3A34 */
    c->pc = 0x3A2Fu;
    goto L3A34;
L3A31:
    /* 3A31  CD C2 0F     call 0FC2 */
    c->pc = 0x3A31u;
    bb_push16(c, 0x3A34u);
    bb_call(c, 0x0FC2u);
L3A34:
    /* 3A34  3E 04        ld a,04 */
    c->pc = 0x3A34u;
    c->a = 0x04u;
    /* 3A36  FD 77 BF     ld (iy-41),a */
    c->pc = 0x3A36u;
    WR8(bb_index16(c->iy, -65), c->a);
    /* 3A39  FD 77 01     ld (iy+01),a */
    c->pc = 0x3A39u;
    WR8(bb_index16(c->iy, 1), c->a);
    /* 3A3C  FD 77 41     ld (iy+41),a */
    c->pc = 0x3A3Cu;
    WR8(bb_index16(c->iy, 65), c->a);
    /* 3A3F  18 1B        jr 3A5C */
    c->pc = 0x3A3Fu;
    goto L3A5C;
L3A41:
    /* 3A41  21 E3 3D     ld hl,3DE3 */
    c->pc = 0x3A41u;
    bb_set_hl(c, 0x3DE3u);
    /* 3A44  11 CA D9     ld de,D9CA */
    c->pc = 0x3A44u;
    bb_set_de(c, 0xD9CAu);
    /* 3A47  0E 04        ld c,04 */
    c->pc = 0x3A47u;
    c->c = 0x04u;
    /* 3A49  CD 9A 0E     call 0E9A */
    c->pc = 0x3A49u;
    bb_push16(c, 0x3A4Cu);
    bb_call(c, 0x0E9Au);
    /* 3A4C  3E 23        ld a,23 */
    c->pc = 0x3A4Cu;
    c->a = 0x23u;
    /* 3A4E  01 1E 00     ld bc,001E */
    c->pc = 0x3A4Eu;
    bb_set_bc(c, 0x001Eu);
    /* 3A51  CD 7D 14     call 147D */
    c->pc = 0x3A51u;
    bb_push16(c, 0x3A54u);
    bb_call(c, 0x147Du);
    /* 3A54  3E 28        ld a,28 */
    c->pc = 0x3A54u;
    c->a = 0x28u;
    /* 3A56  01 22 00     ld bc,0022 */
    c->pc = 0x3A56u;
    bb_set_bc(c, 0x0022u);
    /* 3A59  CD 7D 14     call 147D */
    c->pc = 0x3A59u;
    bb_push16(c, 0x3A5Cu);
    bb_call(c, 0x147Du);
L3A5C:
    /* 3A5C  21 7F E6     ld hl,E67F */
    c->pc = 0x3A5Cu;
    bb_set_hl(c, 0xE67Fu);
    /* 3A5F  34           inc (hl) */
    c->pc = 0x3A5Fu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A60  7E           ld a,(hl) */
    c->pc = 0x3A60u;
    c->a = RD8(bb_get_hl(c));
    /* 3A61  FE 3C        cp a,3C */
    c->pc = 0x3A61u;
    bb_cp8(c, c->a, 0x3Cu);
    /* 3A63  20 14        jr nz,3A79 */
    c->pc = 0x3A63u;
    if (!(c->f & BB_F_Z)) goto L3A79;
    /* 3A65  3E 00        ld a,00 */
    c->pc = 0x3A65u;
    c->a = 0x00u;
    /* 3A67  32 00 FA     ld (FA00),a */
    c->pc = 0x3A67u;
    WR8(0xFA00u, c->a);
    /* 3A6A  CD CB 03     call 03CB */
    c->pc = 0x3A6Au;
    bb_push16(c, 0x3A6Du);
    bb_call(c, 0x03CBu);
    /* 3A6D  CD D0 03     call 03D0 */
    c->pc = 0x3A6Du;
    bb_push16(c, 0x3A70u);
    bb_call(c, 0x03D0u);
    /* 3A70  CD 1E 04     call 041E */
    c->pc = 0x3A70u;
    bb_push16(c, 0x3A73u);
    bb_call(c, 0x041Eu);
    /* 3A73  CD 1C 03     call 031C */
    c->pc = 0x3A73u;
    bb_push16(c, 0x3A76u);
    bb_call(c, 0x031Cu);
    /* 3A76  C3 72 03     jp 0372 */
    c->pc = 0x3A76u;
    bb_call(c, 0x0372u);
    return;
L3A79:
    /* 3A79  DD 21 82 E6  ld ix,E682 */
    c->pc = 0x3A79u;
    c->ix = 0xE682u;
    /* 3A7D  06 02        ld b,02 */
    c->pc = 0x3A7Du;
    c->b = 0x02u;
L3A7F:
    /* 3A7F  C5           push bc */
    c->pc = 0x3A7Fu;
    bb_push16(c, bb_get_bc(c));
    /* 3A80  DD CB 01 46  bit 0,(ix+01) */
    c->pc = 0x3A80u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 1)), (uint8_t)(bb_index16(c->ix, 1) >> 8));
    /* 3A84  C2 63 3B     jp nz,3B63 */
    c->pc = 0x3A84u;
    if (!(c->f & BB_F_Z)) goto L3B63;
    /* 3A87  11 02 03     ld de,0302 */
    c->pc = 0x3A87u;
    bb_set_de(c, 0x0302u);
    /* 3A8A  CD CA 15     call 15CA */
    c->pc = 0x3A8Au;
    bb_push16(c, 0x3A8Du);
    bb_call(c, 0x15CAu);
    /* 3A8D  F5           push af */
    c->pc = 0x3A8Du;
    bb_push16(c, bb_get_af(c));
    /* 3A8E  87           add a,a */
    c->pc = 0x3A8Eu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3A8F  87           add a,a */
    c->pc = 0x3A8Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3A90  21 8C 3D     ld hl,3D8C */
    c->pc = 0x3A90u;
    bb_set_hl(c, 0x3D8Cu);
    /* 3A93  CD 89 0D     call 0D89 */
    c->pc = 0x3A93u;
    bb_push16(c, 0x3A96u);
    bb_call(c, 0x0D89u);
    /* 3A96  01 1F 04     ld bc,041F */
    c->pc = 0x3A96u;
    bb_set_bc(c, 0x041Fu);
    /* 3A99  1E 04        ld e,04 */
    c->pc = 0x3A99u;
    c->e = 0x04u;
    /* 3A9B  CD C0 14     call 14C0 */
    c->pc = 0x3A9Bu;
    bb_push16(c, 0x3A9Eu);
    bb_call(c, 0x14C0u);
    /* 3A9E  3E 43        ld a,43 */
    c->pc = 0x3A9Eu;
    c->a = 0x43u;
    /* 3AA0  01 0F C8     ld bc,C80F */
    c->pc = 0x3AA0u;
    bb_set_bc(c, 0xC80Fu);
    /* 3AA3  D1           pop de */
    c->pc = 0x3AA3u;
    bb_set_de(c, bb_pop16(c));
    /* 3AA4  CB 42        bit 0,d */
    c->pc = 0x3AA4u;
    bb_bit(c, 0u, c->d, c->d);
    /* 3AA6  28 05        jr z,3AAD */
    c->pc = 0x3AA6u;
    if ((c->f & BB_F_Z)) goto L3AAD;
    /* 3AA8  CD 7D 14     call 147D */
    c->pc = 0x3AA8u;
    bb_push16(c, 0x3AABu);
    bb_call(c, 0x147Du);
    /* 3AAB  18 03        jr 3AB0 */
    c->pc = 0x3AABu;
    goto L3AB0;
L3AAD:
    /* 3AAD  CD 9C 14     call 149C */
    c->pc = 0x3AADu;
    bb_push16(c, 0x3AB0u);
    bb_call(c, 0x149Cu);
L3AB0:
    /* 3AB0  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x3AB0u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 3AB4  C2 4A 3C     jp nz,3C4A */
    c->pc = 0x3AB4u;
    if (!(c->f & BB_F_Z)) goto L3C4A;
    /* 3AB7  DD 7E 03     ld a,(ix+03) */
    c->pc = 0x3AB7u;
    c->a = RD8(bb_index16(c->ix, 3));
    /* 3ABA  DD BE 02     cp a,(ix+02) */
    c->pc = 0x3ABAu;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 2)));
    /* 3ABD  20 09        jr nz,3AC8 */
    c->pc = 0x3ABDu;
    if (!(c->f & BB_F_Z)) goto L3AC8;
    /* 3ABF  DD 36 00 01  ld (ix+00),01 */
    c->pc = 0x3ABFu;
    WR8(bb_index16(c->ix, 0), 0x01u);
    /* 3AC3  21 7E E6     ld hl,E67E */
    c->pc = 0x3AC3u;
    bb_set_hl(c, 0xE67Eu);
    /* 3AC6  CB C6        set 0,(hl) */
    c->pc = 0x3AC6u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
L3AC8:
    /* 3AC8  DD 34 03     inc (ix+03) */
    c->pc = 0x3AC8u;
    WR8(bb_index16(c->ix, 3), bb_inc8(c, RD8(bb_index16(c->ix, 3))));
    /* 3ACB  DD 7E 03     ld a,(ix+03) */
    c->pc = 0x3ACBu;
    c->a = RD8(bb_index16(c->ix, 3));
    /* 3ACE  FE 65        cp a,65 */
    c->pc = 0x3ACEu;
    bb_cp8(c, c->a, 0x65u);
    /* 3AD0  20 02        jr nz,3AD4 */
    c->pc = 0x3AD0u;
    if (!(c->f & BB_F_Z)) goto L3AD4;
    /* 3AD2  3E 64        ld a,64 */
    c->pc = 0x3AD2u;
    c->a = 0x64u;
L3AD4:
    /* 3AD4  CD 57 3C     call 3C57 */
    c->pc = 0x3AD4u;
    bb_push16(c, 0x3AD7u);
    bb_call(c, 0x3C57u);
    /* 3AD7  3E BA        ld a,BA */
    c->pc = 0x3AD7u;
    c->a = 0xBAu;
    /* 3AD9  94           sub a,h */
    c->pc = 0x3AD9u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3ADA  32 3D E2     ld (E23D),a */
    c->pc = 0x3ADAu;
    WR8(0xE23Du, c->a);
    /* 3ADD  3E D2        ld a,D2 */
    c->pc = 0x3ADDu;
    c->a = 0xD2u;
    /* 3ADF  94           sub a,h */
    c->pc = 0x3ADFu;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3AE0  32 4D E2     ld (E24D),a */
    c->pc = 0x3AE0u;
    WR8(0xE24Du, c->a);
    /* 3AE3  32 51 E2     ld (E251),a */
    c->pc = 0x3AE3u;
    WR8(0xE251u, c->a);
    /* 3AE6  3E C2        ld a,C2 */
    c->pc = 0x3AE6u;
    c->a = 0xC2u;
    /* 3AE8  94           sub a,h */
    c->pc = 0x3AE8u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3AE9  32 55 E2     ld (E255),a */
    c->pc = 0x3AE9u;
    WR8(0xE255u, c->a);
    /* 3AEC  32 59 E2     ld (E259),a */
    c->pc = 0x3AECu;
    WR8(0xE259u, c->a);
    /* 3AEF  32 0D E2     ld (E20D),a */
    c->pc = 0x3AEFu;
    WR8(0xE20Du, c->a);
    /* 3AF2  32 15 E2     ld (E215),a */
    c->pc = 0x3AF2u;
    WR8(0xE215u, c->a);
    /* 3AF5  32 1D E2     ld (E21D),a */
    c->pc = 0x3AF5u;
    WR8(0xE21Du, c->a);
    /* 3AF8  32 21 E2     ld (E221),a */
    c->pc = 0x3AF8u;
    WR8(0xE221u, c->a);
    /* 3AFB  32 25 E2     ld (E225),a */
    c->pc = 0x3AFBu;
    WR8(0xE225u, c->a);
    /* 3AFE  32 29 E2     ld (E229),a */
    c->pc = 0x3AFEu;
    WR8(0xE229u, c->a);
    /* 3B01  32 2D E2     ld (E22D),a */
    c->pc = 0x3B01u;
    WR8(0xE22Du, c->a);
    /* 3B04  3E B2        ld a,B2 */
    c->pc = 0x3B04u;
    c->a = 0xB2u;
    /* 3B06  94           sub a,h */
    c->pc = 0x3B06u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3B07  32 11 E2     ld (E211),a */
    c->pc = 0x3B07u;
    WR8(0xE211u, c->a);
    /* 3B0A  32 19 E2     ld (E219),a */
    c->pc = 0x3B0Au;
    WR8(0xE219u, c->a);
    /* 3B0D  32 31 E2     ld (E231),a */
    c->pc = 0x3B0Du;
    WR8(0xE231u, c->a);
    /* 3B10  32 35 E2     ld (E235),a */
    c->pc = 0x3B10u;
    WR8(0xE235u, c->a);
    /* 3B13  DD 7E 03     ld a,(ix+03) */
    c->pc = 0x3B13u;
    c->a = RD8(bb_index16(c->ix, 3));
    /* 3B16  FE 64        cp a,64 */
    c->pc = 0x3B16u;
    bb_cp8(c, c->a, 0x64u);
    /* 3B18  28 2D        jr z,3B47 */
    c->pc = 0x3B18u;
    if ((c->f & BB_F_Z)) goto L3B47;
    /* 3B1A  FE 65        cp a,65 */
    c->pc = 0x3B1Au;
    bb_cp8(c, c->a, 0x65u);
    /* 3B1C  28 37        jr z,3B55 */
    c->pc = 0x3B1Cu;
    if ((c->f & BB_F_Z)) goto L3B55;
    /* 3B1E  CD 40 10     call 1040 */
    c->pc = 0x3B1Eu;
    bb_push16(c, 0x3B21u);
    bb_call(c, 0x1040u);
    /* 3B21  78           ld a,b */
    c->pc = 0x3B21u;
    c->a = c->b;
    /* 3B22  C5           push bc */
    c->pc = 0x3B22u;
    bb_push16(c, bb_get_bc(c));
    /* 3B23  87           add a,a */
    c->pc = 0x3B23u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3B24  21 94 3D     ld hl,3D94 */
    c->pc = 0x3B24u;
    bb_set_hl(c, 0x3D94u);
    /* 3B27  CD 89 0D     call 0D89 */
    c->pc = 0x3B27u;
    bb_push16(c, 0x3B2Au);
    bb_call(c, 0x0D89u);
    /* 3B2A  01 1F 02     ld bc,021F */
    c->pc = 0x3B2Au;
    bb_set_bc(c, 0x021Fu);
    /* 3B2D  1E 00        ld e,00 */
    c->pc = 0x3B2Du;
    c->e = 0x00u;
    /* 3B2F  CD C0 14     call 14C0 */
    c->pc = 0x3B2Fu;
    bb_push16(c, 0x3B32u);
    bb_call(c, 0x14C0u);
    /* 3B32  C1           pop bc */
    c->pc = 0x3B32u;
    bb_set_bc(c, bb_pop16(c));
    /* 3B33  79           ld a,c */
    c->pc = 0x3B33u;
    c->a = c->c;
    /* 3B34  87           add a,a */
    c->pc = 0x3B34u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3B35  21 A8 3D     ld hl,3DA8 */
    c->pc = 0x3B35u;
    bb_set_hl(c, 0x3DA8u);
    /* 3B38  CD 89 0D     call 0D89 */
    c->pc = 0x3B38u;
    bb_push16(c, 0x3B3Bu);
    bb_call(c, 0x0D89u);
    /* 3B3B  01 1F 02     ld bc,021F */
    c->pc = 0x3B3Bu;
    bb_set_bc(c, 0x021Fu);
    /* 3B3E  11 00 02     ld de,0200 */
    c->pc = 0x3B3Eu;
    bb_set_de(c, 0x0200u);
    /* 3B41  CD C2 14     call 14C2 */
    c->pc = 0x3B41u;
    bb_push16(c, 0x3B44u);
    bb_call(c, 0x14C2u);
    /* 3B44  C3 4A 3C     jp 3C4A */
    c->pc = 0x3B44u;
    goto L3C4A;
L3B47:
    /* 3B47  21 BC 3D     ld hl,3DBC */
    c->pc = 0x3B47u;
    bb_set_hl(c, 0x3DBCu);
    /* 3B4A  01 1F 04     ld bc,041F */
    c->pc = 0x3B4Au;
    bb_set_bc(c, 0x041Fu);
    /* 3B4D  1E 00        ld e,00 */
    c->pc = 0x3B4Du;
    c->e = 0x00u;
    /* 3B4F  CD C0 14     call 14C0 */
    c->pc = 0x3B4Fu;
    bb_push16(c, 0x3B52u);
    bb_call(c, 0x14C0u);
    /* 3B52  C3 4A 3C     jp 3C4A */
    c->pc = 0x3B52u;
    goto L3C4A;
L3B55:
    /* 3B55  21 C0 3D     ld hl,3DC0 */
    c->pc = 0x3B55u;
    bb_set_hl(c, 0x3DC0u);
    /* 3B58  01 1F 04     ld bc,041F */
    c->pc = 0x3B58u;
    bb_set_bc(c, 0x041Fu);
    /* 3B5B  1E 00        ld e,00 */
    c->pc = 0x3B5Bu;
    c->e = 0x00u;
    /* 3B5D  CD C0 14     call 14C0 */
    c->pc = 0x3B5Du;
    bb_push16(c, 0x3B60u);
    bb_call(c, 0x14C0u);
    /* 3B60  C3 4A 3C     jp 3C4A */
    c->pc = 0x3B60u;
    goto L3C4A;
L3B63:
    /* 3B63  11 02 03     ld de,0302 */
    c->pc = 0x3B63u;
    bb_set_de(c, 0x0302u);
    /* 3B66  CD CA 15     call 15CA */
    c->pc = 0x3B66u;
    bb_push16(c, 0x3B69u);
    bb_call(c, 0x15CAu);
    /* 3B69  F5           push af */
    c->pc = 0x3B69u;
    bb_push16(c, bb_get_af(c));
    /* 3B6A  4F           ld c,a */
    c->pc = 0x3B6Au;
    c->c = c->a;
    /* 3B6B  3A D8 E5     ld a,(E5D8) */
    c->pc = 0x3B6Bu;
    c->a = RD8(0xE5D8u);
    /* 3B6E  A7           and a,a */
    c->pc = 0x3B6Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 3B6F  CA 83 3B     jp z,3B83 */
    c->pc = 0x3B6Fu;
    if ((c->f & BB_F_Z)) goto L3B83;
    /* 3B72  79           ld a,c */
    c->pc = 0x3B72u;
    c->a = c->c;
    /* 3B73  87           add a,a */
    c->pc = 0x3B73u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3B74  87           add a,a */
    c->pc = 0x3B74u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3B75  21 8C 3D     ld hl,3D8C */
    c->pc = 0x3B75u;
    bb_set_hl(c, 0x3D8Cu);
    /* 3B78  CD 89 0D     call 0D89 */
    c->pc = 0x3B78u;
    bb_push16(c, 0x3B7Bu);
    bb_call(c, 0x0D89u);
    /* 3B7B  01 23 04     ld bc,0423 */
    c->pc = 0x3B7Bu;
    bb_set_bc(c, 0x0423u);
    /* 3B7E  1E 09        ld e,09 */
    c->pc = 0x3B7Eu;
    c->e = 0x09u;
    /* 3B80  CD C0 14     call 14C0 */
    c->pc = 0x3B80u;
    bb_push16(c, 0x3B83u);
    bb_call(c, 0x14C0u);
L3B83:
    /* 3B83  D1           pop de */
    c->pc = 0x3B83u;
    bb_set_de(c, bb_pop16(c));
    /* 3B84  3E 48        ld a,48 */
    c->pc = 0x3B84u;
    c->a = 0x48u;
    /* 3B86  01 1B C8     ld bc,C81B */
    c->pc = 0x3B86u;
    bb_set_bc(c, 0xC81Bu);
    /* 3B89  CB 42        bit 0,d */
    c->pc = 0x3B89u;
    bb_bit(c, 0u, c->d, c->d);
    /* 3B8B  20 05        jr nz,3B92 */
    c->pc = 0x3B8Bu;
    if (!(c->f & BB_F_Z)) goto L3B92;
    /* 3B8D  CD 7D 14     call 147D */
    c->pc = 0x3B8Du;
    bb_push16(c, 0x3B90u);
    bb_call(c, 0x147Du);
    /* 3B90  18 03        jr 3B95 */
    c->pc = 0x3B90u;
    goto L3B95;
L3B92:
    /* 3B92  CD 9C 14     call 149C */
    c->pc = 0x3B92u;
    bb_push16(c, 0x3B95u);
    bb_call(c, 0x149Cu);
L3B95:
    /* 3B95  3A D8 E5     ld a,(E5D8) */
    c->pc = 0x3B95u;
    c->a = RD8(0xE5D8u);
    /* 3B98  A7           and a,a */
    c->pc = 0x3B98u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3B99  CA 4A 3C     jp z,3C4A */
    c->pc = 0x3B99u;
    if ((c->f & BB_F_Z)) goto L3C4A;
    /* 3B9C  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x3B9Cu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 3BA0  C2 4A 3C     jp nz,3C4A */
    c->pc = 0x3BA0u;
    if (!(c->f & BB_F_Z)) goto L3C4A;
    /* 3BA3  DD 7E 03     ld a,(ix+03) */
    c->pc = 0x3BA3u;
    c->a = RD8(bb_index16(c->ix, 3));
    /* 3BA6  DD BE 02     cp a,(ix+02) */
    c->pc = 0x3BA6u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 2)));
    /* 3BA9  20 09        jr nz,3BB4 */
    c->pc = 0x3BA9u;
    if (!(c->f & BB_F_Z)) goto L3BB4;
    /* 3BAB  DD 36 00 01  ld (ix+00),01 */
    c->pc = 0x3BABu;
    WR8(bb_index16(c->ix, 0), 0x01u);
    /* 3BAF  21 7E E6     ld hl,E67E */
    c->pc = 0x3BAFu;
    bb_set_hl(c, 0xE67Eu);
    /* 3BB2  CB CE        set 1,(hl) */
    c->pc = 0x3BB2u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 1)));
L3BB4:
    /* 3BB4  DD 34 03     inc (ix+03) */
    c->pc = 0x3BB4u;
    WR8(bb_index16(c->ix, 3), bb_inc8(c, RD8(bb_index16(c->ix, 3))));
    /* 3BB7  DD 7E 03     ld a,(ix+03) */
    c->pc = 0x3BB7u;
    c->a = RD8(bb_index16(c->ix, 3));
    /* 3BBA  FE 65        cp a,65 */
    c->pc = 0x3BBAu;
    bb_cp8(c, c->a, 0x65u);
    /* 3BBC  20 02        jr nz,3BC0 */
    c->pc = 0x3BBCu;
    if (!(c->f & BB_F_Z)) goto L3BC0;
    /* 3BBE  3E 64        ld a,64 */
    c->pc = 0x3BBEu;
    c->a = 0x64u;
L3BC0:
    /* 3BC0  CD 57 3C     call 3C57 */
    c->pc = 0x3BC0u;
    bb_push16(c, 0x3BC3u);
    bb_call(c, 0x3C57u);
    /* 3BC3  3E BA        ld a,BA */
    c->pc = 0x3BC3u;
    c->a = 0xBAu;
    /* 3BC5  94           sub a,h */
    c->pc = 0x3BC5u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3BC6  32 8D E2     ld (E28D),a */
    c->pc = 0x3BC6u;
    WR8(0xE28Du, c->a);
    /* 3BC9  3E D2        ld a,D2 */
    c->pc = 0x3BC9u;
    c->a = 0xD2u;
    /* 3BCB  94           sub a,h */
    c->pc = 0x3BCBu;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3BCC  32 9D E2     ld (E29D),a */
    c->pc = 0x3BCCu;
    WR8(0xE29Du, c->a);
    /* 3BCF  32 A1 E2     ld (E2A1),a */
    c->pc = 0x3BCFu;
    WR8(0xE2A1u, c->a);
    /* 3BD2  3E C2        ld a,C2 */
    c->pc = 0x3BD2u;
    c->a = 0xC2u;
    /* 3BD4  94           sub a,h */
    c->pc = 0x3BD4u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3BD5  32 A5 E2     ld (E2A5),a */
    c->pc = 0x3BD5u;
    WR8(0xE2A5u, c->a);
    /* 3BD8  32 A9 E2     ld (E2A9),a */
    c->pc = 0x3BD8u;
    WR8(0xE2A9u, c->a);
    /* 3BDB  32 5D E2     ld (E25D),a */
    c->pc = 0x3BDBu;
    WR8(0xE25Du, c->a);
    /* 3BDE  32 65 E2     ld (E265),a */
    c->pc = 0x3BDEu;
    WR8(0xE265u, c->a);
    /* 3BE1  32 6D E2     ld (E26D),a */
    c->pc = 0x3BE1u;
    WR8(0xE26Du, c->a);
    /* 3BE4  32 71 E2     ld (E271),a */
    c->pc = 0x3BE4u;
    WR8(0xE271u, c->a);
    /* 3BE7  32 75 E2     ld (E275),a */
    c->pc = 0x3BE7u;
    WR8(0xE275u, c->a);
    /* 3BEA  32 79 E2     ld (E279),a */
    c->pc = 0x3BEAu;
    WR8(0xE279u, c->a);
    /* 3BED  32 7D E2     ld (E27D),a */
    c->pc = 0x3BEDu;
    WR8(0xE27Du, c->a);
    /* 3BF0  3E B2        ld a,B2 */
    c->pc = 0x3BF0u;
    c->a = 0xB2u;
    /* 3BF2  94           sub a,h */
    c->pc = 0x3BF2u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3BF3  32 61 E2     ld (E261),a */
    c->pc = 0x3BF3u;
    WR8(0xE261u, c->a);
    /* 3BF6  32 69 E2     ld (E269),a */
    c->pc = 0x3BF6u;
    WR8(0xE269u, c->a);
    /* 3BF9  32 81 E2     ld (E281),a */
    c->pc = 0x3BF9u;
    WR8(0xE281u, c->a);
    /* 3BFC  32 85 E2     ld (E285),a */
    c->pc = 0x3BFCu;
    WR8(0xE285u, c->a);
    /* 3BFF  DD 7E 03     ld a,(ix+03) */
    c->pc = 0x3BFFu;
    c->a = RD8(bb_index16(c->ix, 3));
    /* 3C02  FE 64        cp a,64 */
    c->pc = 0x3C02u;
    bb_cp8(c, c->a, 0x64u);
    /* 3C04  28 2C        jr z,3C32 */
    c->pc = 0x3C04u;
    if ((c->f & BB_F_Z)) goto L3C32;
    /* 3C06  FE 65        cp a,65 */
    c->pc = 0x3C06u;
    bb_cp8(c, c->a, 0x65u);
    /* 3C08  28 35        jr z,3C3F */
    c->pc = 0x3C08u;
    if ((c->f & BB_F_Z)) goto L3C3F;
    /* 3C0A  CD 40 10     call 1040 */
    c->pc = 0x3C0Au;
    bb_push16(c, 0x3C0Du);
    bb_call(c, 0x1040u);
    /* 3C0D  78           ld a,b */
    c->pc = 0x3C0Du;
    c->a = c->b;
    /* 3C0E  C5           push bc */
    c->pc = 0x3C0Eu;
    bb_push16(c, bb_get_bc(c));
    /* 3C0F  87           add a,a */
    c->pc = 0x3C0Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3C10  21 94 3D     ld hl,3D94 */
    c->pc = 0x3C10u;
    bb_set_hl(c, 0x3D94u);
    /* 3C13  CD 89 0D     call 0D89 */
    c->pc = 0x3C13u;
    bb_push16(c, 0x3C16u);
    bb_call(c, 0x0D89u);
    /* 3C16  01 23 02     ld bc,0223 */
    c->pc = 0x3C16u;
    bb_set_bc(c, 0x0223u);
    /* 3C19  1E 05        ld e,05 */
    c->pc = 0x3C19u;
    c->e = 0x05u;
    /* 3C1B  CD C0 14     call 14C0 */
    c->pc = 0x3C1Bu;
    bb_push16(c, 0x3C1Eu);
    bb_call(c, 0x14C0u);
    /* 3C1E  C1           pop bc */
    c->pc = 0x3C1Eu;
    bb_set_bc(c, bb_pop16(c));
    /* 3C1F  79           ld a,c */
    c->pc = 0x3C1Fu;
    c->a = c->c;
    /* 3C20  87           add a,a */
    c->pc = 0x3C20u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3C21  21 A8 3D     ld hl,3DA8 */
    c->pc = 0x3C21u;
    bb_set_hl(c, 0x3DA8u);
    /* 3C24  CD 89 0D     call 0D89 */
    c->pc = 0x3C24u;
    bb_push16(c, 0x3C27u);
    bb_call(c, 0x0D89u);
    /* 3C27  01 23 02     ld bc,0223 */
    c->pc = 0x3C27u;
    bb_set_bc(c, 0x0223u);
    /* 3C2A  11 05 02     ld de,0205 */
    c->pc = 0x3C2Au;
    bb_set_de(c, 0x0205u);
    /* 3C2D  CD C2 14     call 14C2 */
    c->pc = 0x3C2Du;
    bb_push16(c, 0x3C30u);
    bb_call(c, 0x14C2u);
    /* 3C30  18 18        jr 3C4A */
    c->pc = 0x3C30u;
    goto L3C4A;
L3C32:
    /* 3C32  21 BC 3D     ld hl,3DBC */
    c->pc = 0x3C32u;
    bb_set_hl(c, 0x3DBCu);
    /* 3C35  01 23 04     ld bc,0423 */
    c->pc = 0x3C35u;
    bb_set_bc(c, 0x0423u);
    /* 3C38  1E 05        ld e,05 */
    c->pc = 0x3C38u;
    c->e = 0x05u;
    /* 3C3A  CD C0 14     call 14C0 */
    c->pc = 0x3C3Au;
    bb_push16(c, 0x3C3Du);
    bb_call(c, 0x14C0u);
    /* 3C3D  18 0B        jr 3C4A */
    c->pc = 0x3C3Du;
    goto L3C4A;
L3C3F:
    /* 3C3F  21 C0 3D     ld hl,3DC0 */
    c->pc = 0x3C3Fu;
    bb_set_hl(c, 0x3DC0u);
    /* 3C42  01 23 04     ld bc,0423 */
    c->pc = 0x3C42u;
    bb_set_bc(c, 0x0423u);
    /* 3C45  1E 05        ld e,05 */
    c->pc = 0x3C45u;
    c->e = 0x05u;
    /* 3C47  CD C0 14     call 14C0 */
    c->pc = 0x3C47u;
    bb_push16(c, 0x3C4Au);
    bb_call(c, 0x14C0u);
L3C4A:
    /* 3C4A  C1           pop bc */
    c->pc = 0x3C4Au;
    bb_set_bc(c, bb_pop16(c));
    /* 3C4B  11 07 00     ld de,0007 */
    c->pc = 0x3C4Bu;
    bb_set_de(c, 0x0007u);
    /* 3C4E  DD 19        add ix,de */
    c->pc = 0x3C4Eu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 3C50  05           dec b */
    c->pc = 0x3C50u;
    c->b = bb_dec8(c, c->b);
    /* 3C51  C2 7F 3A     jp nz,3A7F */
    c->pc = 0x3C51u;
    if (!(c->f & BB_F_Z)) goto L3A7F;
    /* 3C54  C3 D8 39     jp 39D8 */
    c->pc = 0x3C54u;
    goto L39D8;
}


void m_sub_3A0D(bb_cpu *c)
{
    /* 3A0D  D6 3D        sub a,3D */
    c->pc = 0x3A0Du;
    c->a = bb_sub8(c, c->a, 0x3Du, 0u);
    /* 3A0F  11 CA D9     ld de,D9CA */
    c->pc = 0x3A0Fu;
    bb_set_de(c, 0xD9CAu);
    /* 3A12  0E 04        ld c,04 */
    c->pc = 0x3A12u;
    c->c = 0x04u;
    /* 3A14  CD 9A 0E     call 0E9A */
    c->pc = 0x3A14u;
    bb_push16(c, 0x3A17u);
    bb_call(c, 0x0E9Au);
    /* 3A17  FD 21 CA DB  ld iy,DBCA */
    c->pc = 0x3A17u;
    c->iy = 0xDBCAu;
    /* 3A1B  3A 7B E6     ld a,(E67B) */
    c->pc = 0x3A1Bu;
    c->a = RD8(0xE67Bu);
    /* 3A1E  3C           inc a */
    c->pc = 0x3A1Eu;
    c->a = bb_inc8(c, c->a);
    /* 3A1F  FE 65        cp a,65 */
    c->pc = 0x3A1Fu;
    bb_cp8(c, c->a, 0x65u);
    /* 3A21  20 0E        jr nz,3A31 */
    c->pc = 0x3A21u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x3A31u);
        return;
    }
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x3AC8
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_3AC8(bb_cpu *c)
{
    c->pc = 0x3AC8u;
    bb_unsupported(c, 0x3AC8u, "no instruction recovered");
    return;
}


void m_sub_3C38(bb_cpu *c)
{
    /* 3C38  1E 05        ld e,05 */
    c->pc = 0x3C38u;
    c->e = 0x05u;
    /* 3C3A  CD C0 14     call 14C0 */
    c->pc = 0x3C3Au;
    bb_push16(c, 0x3C3Du);
    bb_call(c, 0x14C0u);
    /* 3C3D  18 0B        jr 3C4A */
    c->pc = 0x3C3Du;
    bb_call(c, 0x3C4Au);
    return;
}


void m_sub_3C57(bb_cpu *c)
{
L0DC1:
    /* 0DC1  7B           ld a,e */
    c->pc = 0x0DC1u;
    c->a = c->e;
    /* 0DC2  CD D9 0D     call 0DD9 */
    c->pc = 0x0DC2u;
    bb_push16(c, 0x0DC5u);
    bb_call(c, 0x0DD9u);
    /* 0DC5  08           ex af,af' */
    c->pc = 0x0DC5u;
    bb_ex_af(c);
    /* 0DC6  E5           push hl */
    c->pc = 0x0DC6u;
    bb_push16(c, bb_get_hl(c));
    /* 0DC7  7A           ld a,d */
    c->pc = 0x0DC7u;
    c->a = c->d;
    /* 0DC8  CD DB 0D     call 0DDB */
    c->pc = 0x0DC8u;
    bb_push16(c, 0x0DCBu);
    bb_call(c, 0x0DDBu);
    /* 0DCB  57           ld d,a */
    c->pc = 0x0DCBu;
    c->d = c->a;
    /* 0DCC  08           ex af,af' */
    c->pc = 0x0DCCu;
    bb_ex_af(c);
    /* 0DCD  84           add a,h */
    c->pc = 0x0DCDu;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* 0DCE  65           ld h,l */
    c->pc = 0x0DCEu;
    c->h = c->l;
    /* 0DCF  6B           ld l,e */
    c->pc = 0x0DCFu;
    c->l = c->e;
    /* 0DD0  5F           ld e,a */
    c->pc = 0x0DD0u;
    c->e = c->a;
    /* 0DD1  30 01        jr nc,0DD4 */
    c->pc = 0x0DD1u;
    if (!(c->f & BB_F_C)) goto L0DD4;
    /* 0DD3  14           inc d */
    c->pc = 0x0DD3u;
    c->d = bb_inc8(c, c->d);
L0DD4:
    /* 0DD4  C1           pop bc */
    c->pc = 0x0DD4u;
    bb_set_bc(c, bb_pop16(c));
    /* 0DD5  09           add hl,bc */
    c->pc = 0x0DD5u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0DD6  D0           ret nc */
    c->pc = 0x0DD6u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0DD7  13           inc de */
    c->pc = 0x0DD7u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0DD8  C9           ret */
    c->pc = 0x0DD8u;
    c->pc = bb_pop16(c);
    return;
    /* 3C57  06 00        ld b,00 */
    c->pc = 0x3C57u;
    c->b = 0x00u;
    /* 3C59  4F           ld c,a */
    c->pc = 0x3C59u;
    c->c = c->a;
    /* 3C5A  11 9A 01     ld de,019A */
    c->pc = 0x3C5Au;
    bb_set_de(c, 0x019Au);
    /* 3C5D  C3 C1 0D     jp 0DC1 */
    c->pc = 0x3C5Du;
    goto L0DC1;
}


void m_sub_3C60(bb_cpu *c)
{
    /* 3C60  CD AC 02     call 02AC */
    c->pc = 0x3C60u;
    bb_push16(c, 0x3C63u);
    bb_call(c, 0x02ACu);
    /* 3C63  CD E4 02     call 02E4 */
    c->pc = 0x3C63u;
    bb_push16(c, 0x3C66u);
    bb_call(c, 0x02E4u);
    /* 3C66  21 C2 3C     ld hl,3CC2 */
    c->pc = 0x3C66u;
    bb_set_hl(c, 0x3CC2u);
    /* 3C69  11 E0 F8     ld de,F8E0 */
    c->pc = 0x3C69u;
    bb_set_de(c, 0xF8E0u);
    /* 3C6C  01 40 00     ld bc,0040 */
    c->pc = 0x3C6Cu;
    bb_set_bc(c, 0x0040u);
    /* 3C6F  ED B0        ldir */
    c->pc = 0x3C6Fu;
    bb_ldir(c);
    /* 3C71  21 08 CD     ld hl,CD08 */
    c->pc = 0x3C71u;
    bb_set_hl(c, 0xCD08u);
    /* 3C74  11 1D D0     ld de,D01D */
    c->pc = 0x3C74u;
    bb_set_de(c, 0xD01Du);
    /* 3C77  01 20 03     ld bc,0320 */
    c->pc = 0x3C77u;
    bb_set_bc(c, 0x0320u);
    /* 3C7A  CD AD 3C     call 3CAD */
    c->pc = 0x3C7Au;
    bb_push16(c, 0x3C7Du);
    bb_call(c, 0x3CADu);
    /* 3C7D  21 0E CD     ld hl,CD0E */
    c->pc = 0x3C7Du;
    bb_set_hl(c, 0xCD0Eu);
    /* 3C80  11 1D DA     ld de,DA1D */
    c->pc = 0x3C80u;
    bb_set_de(c, 0xDA1Du);
    /* 3C83  01 20 17     ld bc,1720 */
    c->pc = 0x3C83u;
    bb_set_bc(c, 0x1720u);
    /* 3C86  CD AD 3C     call 3CAD */
    c->pc = 0x3C86u;
    bb_push16(c, 0x3C89u);
    bb_call(c, 0x3CADu);
    /* 3C89  3E 03        ld a,03 */
    c->pc = 0x3C89u;
    c->a = 0x03u;
    /* 3C8B  CD 6C 02     call 026C */
    c->pc = 0x3C8Bu;
    bb_push16(c, 0x3C8Eu);
    bb_call(c, 0x026Cu);
    /* 3C8E  21 0C CD     ld hl,CD0C */
    c->pc = 0x3C8Eu;
    bb_set_hl(c, 0xCD0Cu);
    /* 3C91  11 97 93     ld de,9397 */
    c->pc = 0x3C91u;
    bb_set_de(c, 0x9397u);
    /* 3C94  01 20 01     ld bc,0120 */
    c->pc = 0x3C94u;
    bb_set_bc(c, 0x0120u);
    /* 3C97  3E 1D        ld a,1D */
    c->pc = 0x3C97u;
    c->a = 0x1Du;
    /* 3C99  CD C6 0E     call 0EC6 */
    c->pc = 0x3C99u;
    bb_push16(c, 0x3C9Cu);
    bb_call(c, 0x0EC6u);
    /* 3C9C  21 8E CE     ld hl,CE8E */
    c->pc = 0x3C9Cu;
    bb_set_hl(c, 0xCE8Eu);
    /* 3C9F  11 B7 93     ld de,93B7 */
    c->pc = 0x3C9Fu;
    bb_set_de(c, 0x93B7u);
    /* 3CA2  01 14 17     ld bc,1714 */
    c->pc = 0x3CA2u;
    bb_set_bc(c, 0x1714u);
    /* 3CA5  3E 1D        ld a,1D */
    c->pc = 0x3CA5u;
    c->a = 0x1Du;
    /* 3CA7  CD C6 0E     call 0EC6 */
    c->pc = 0x3CA7u;
    bb_push16(c, 0x3CAAu);
    bb_call(c, 0x0EC6u);
    /* 3CAA  C3 9B 02     jp 029B */
    c->pc = 0x3CAAu;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_3CAD(bb_cpu *c)
{
L3CAD:
    /* 3CAD  C5           push bc */
    c->pc = 0x3CADu;
    bb_push16(c, bb_get_bc(c));
    /* 3CAE  E5           push hl */
    c->pc = 0x3CAEu;
    bb_push16(c, bb_get_hl(c));
    /* 3CAF  41           ld b,c */
    c->pc = 0x3CAFu;
    c->b = c->c;
L3CB0:
    /* 3CB0  72           ld (hl),d */
    c->pc = 0x3CB0u;
    WR8(bb_get_hl(c), c->d);
    /* 3CB1  23           inc hl */
    c->pc = 0x3CB1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3CB2  73           ld (hl),e */
    c->pc = 0x3CB2u;
    WR8(bb_get_hl(c), c->e);
    /* 3CB3  23           inc hl */
    c->pc = 0x3CB3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3CB4  3E 3E        ld a,3E */
    c->pc = 0x3CB4u;
    c->a = 0x3Eu;
    /* 3CB6  CD 89 0D     call 0D89 */
    c->pc = 0x3CB6u;
    bb_push16(c, 0x3CB9u);
    bb_call(c, 0x0D89u);
    /* 3CB9  10 F5        djnz 3CB0 */
    c->pc = 0x3CB9u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3CB0;
    /* 3CBB  E1           pop hl */
    c->pc = 0x3CBBu;
    bb_set_hl(c, bb_pop16(c));
    /* 3CBC  C1           pop bc */
    c->pc = 0x3CBCu;
    bb_set_bc(c, bb_pop16(c));
    /* 3CBD  23           inc hl */
    c->pc = 0x3CBDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3CBE  23           inc hl */
    c->pc = 0x3CBEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3CBF  10 EC        djnz 3CAD */
    c->pc = 0x3CBFu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3CAD;
    /* 3CC1  C9           ret */
    c->pc = 0x3CC1u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_3EAC(bb_cpu *c)
{
    /* 3EAC  21 91 E6     ld hl,E691 */
    c->pc = 0x3EACu;
    bb_set_hl(c, 0xE691u);
    /* 3EAF  01 64 00     ld bc,0064 */
    c->pc = 0x3EAFu;
    bb_set_bc(c, 0x0064u);
    /* 3EB2  C3 50 0D     jp 0D50 */
    c->pc = 0x3EB2u;
    bb_call(c, 0x0D50u);
    return;
}

