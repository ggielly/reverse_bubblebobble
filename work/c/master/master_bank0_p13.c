/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  13
 * FUNCTIONS: 3 (direct 2, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0xA150
 * PROBLEM:  indirect jump at 0xA377 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 88 block(s), 326 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   A150  21 4D 04     ld hl,044D
 *   A153  ED 5B 2E 0B  ld de,(0B2E)
 *   A157  B7           or a,a
 *   A158  ED 52        sbc hl,de
 *   A15A  28 02        jr z,A15E
 *   A15C  DD E5        push ix
 *   A15E  DD 21 C2 F1  ld ix,F1C2
 *   A162  AF           xor a,a
 *   A163  F5           push af
 *   A164  3A 43 E3     ld a,(E343)
 *   A167  A7           and a,a
 *   A168  20 06        jr nz,A170
 *   A16A  CD 4C 15     call 154C
 *   A16D  C3 B1 A4     jp A4B1
 *   A170  DD CB 0E 5E  bit 3,(ix+0E)
 *   A174  C2 52 A4     jp nz,A452
 *   A177  DD CB 00 56  bit 2,(ix+00)
 *   A17B  C2 FC A3     jp nz,A3FC
 *   A17E  DD CB 00 46  bit 0,(ix+00)
 *   A182  CA A7 A1     jp z,A1A7
 *   A185  06 00        ld b,00
 *   A187  DD CB 00 4E  bit 1,(ix+00)
 *   A18B  28 02        jr z,A18F
 *   A18D  06 01        ld b,01
 *   A18F  DD 7E 09     ld a,(ix+09)
 *   A192  B8           cp a,b
 *   A193  CA B8 A1     jp z,A1B8
 *   A196  3A CB F1     ld a,(F1CB)
 *   A199  47           ld b,a
 *   A19A  3A DD F1     ld a,(F1DD)
 *   A19D  32 CB F1     ld (F1CB),a
 *   A1A0  78           ld a,b
 *   A1A1  32 DD F1     ld (F1DD),a
 *   A1A4  C3 B8 A1     jp A1B8
 *   A1A7  21 91 E6     ld hl,E691
 *   A1AA  DD CB 09 46  bit 0,(ix+09)
 *   A1AE  28 03        jr z,A1B3
 *   A1B0  21 C3 E6     ld hl,E6C3
 *   A1B3  CB 4E        bit 1,(hl)
 *   A1B5  CA CB A1     jp z,A1CB
 *   A1B8  DD CB 00 D6  set 2,(ix+00)
 *   A1BC  3A 23 E7     ld a,(E723)
 *   A1BF  A7           and a,a
 *   A1C0  20 03        jr nz,A1C5
 *   A1C2  CD 79 15     call 1579
 *   A1C5  CD 56 15     call 1556
 *   A1C8  C3 FC A3     jp A3FC
 *   A1CB  21 3D ED     ld hl,ED3D
 *   A1CE  7E           ld a,(hl)
 *   A1CF  A7           and a,a
 *   A1D0  20 0D        jr nz,A1DF
 *   A1D2  DD CB 00 D6  set 2,(ix+00)
 *   A1D6  CD 79 15     call 1579
 *   A1D9  CD 56 15     call 1556
 *   A1DC  C3 FC A3     jp A3FC
 *   A1DF  DD CB 00 7E  bit 7,(ix+00)
 *   A1E3  C2 06 A3     jp nz,A306
 *   A1E6  21 D7 E5     ld hl,E5D7
 *   A1E9  DD CB 09 46  bit 0,(ix+09)
 *   A1ED  20 07        jr nz,A1F6
 *   A1EF  CB 46        bit 0,(hl)
 *   A1F1  CA B1 A4     jp z,A4B1
 *   A1F4  18 05        jr A1FB
 *   A1F6  CB 4E        bit 1,(hl)
 *   A1F8  CA B1 A4     jp z,A4B1
 *   A1FB  3A 23 E7     ld a,(E723)
 *   A1FE  A7           and a,a
 *   A1FF  28 0F        jr z,A210
 *   A201  CD 29 15     call 1529
 *   A204  36 78        ld (hl),78
 *   A206  23           inc hl
 *   A207  23           inc hl
 *   A208  36 78        ld (hl),78
 *   A20A  23           inc hl
 *   A20B  36 15        ld (hl),15
 *   A20D  C3 CA A2     jp A2CA
 *   A210  DD CB 09 46  bit 0,(ix+09)
 *   A214  20 53        jr nz,A269
 *   A216  21 D7 E5     ld hl,E5D7
 *   A219  CB 46        bit 0,(hl)
 *   A21B  CA B1 A4     jp z,A4B1
 *   A21E  21 92 E6     ld hl,E692
 *   A221  7E           ld a,(hl)
 *   A222  D6 78        sub a,78
 *   A224  30 22        jr nc,A248
 *   A226  DD 36 11 06  ld (ix+11),06
 *   A22A  21 C3 E6     ld hl,E6C3
 *   A22D  CB 46        bit 0,(hl)
 *   A22F  CA B7 A2     jp z,A2B7
 *   A232  23           inc hl
 *   A233  23           inc hl
 *   A234  7E           ld a,(hl)
 *   A235  D6 80        sub a,80
 *   A237  D2 B7 A2     jp nc,A2B7
 *   A23A  2B           dec hl
 *   A23B  7E           ld a,(hl)
 *   A23C  D6 78        sub a,78
 *   A23E  DA B7 A2     jp c,A2B7
 *   A241  DD 36 11 00  ld (ix+11),00
 *   A245  C3 B7 A2     jp A2B7
 *   A248  DD 36 11 04  ld (ix+11),04
 *   A24C  21 C3 E6     ld hl,E6C3
 *   A24F  CB 46        bit 0,(hl)
 *   A251  28 64        jr z,A2B7
 *   A253  23           inc hl
 *   A254  23           inc hl
 *   A255  7E           ld a,(hl)
 *   A256  D6 80        sub a,80
 *   A258  D2 B7 A2     jp nc,A2B7
 *   A25B  2B           dec hl
 *   A25C  7E           ld a,(hl)
 *   A25D  D6 78        sub a,78
 *   A25F  D2 B7 A2     jp nc,A2B7
 *   A262  DD 36 11 02  ld (ix+11),02
 *   A266  C3 B7 A2     jp A2B7
 *   A269  21 D7 E5     ld hl,E5D7
 *   A26C  CB 4E        bit 1,(hl)
 *   A26E  CA B1 A4     jp z,A4B1
 *   A271  21 C4 E6     ld hl,E6C4
 *   A274  7E           ld a,(hl)
 *   A275  D6 78        sub a,78
 *   A277  30 21        jr nc,A29A
 *   A279  DD 36 11 00  ld (ix+11),00
 *   A27D  21 91 E6     ld hl,E691
 *   A280  CB 46        bit 0,(hl)
 *   A282  28 33        jr z,A2B7
 *   A284  23           inc hl
 *   A285  23           inc hl
 *   A286  7E           ld a,(hl)
 *   A287  D6 80        sub a,80
 *   A289  DA B7 A2     jp c,A2B7
 *   A28C  2B           dec hl
 *   A28D  7E           ld a,(hl)
 *   A28E  D6 78        sub a,78
 *   A290  DA B7 A2     jp c,A2B7
 *   A293  DD 36 11 06  ld (ix+11),06
 *   A297  C3 B7 A2     jp A2B7
 *   A29A  DD 36 11 02  ld (ix+11),02
 *   A29E  21 91 E6     ld hl,E691
 *   A2A1  CB 46        bit 0,(hl)
 *   A2A3  28 12        jr z,A2B7
 *   A2A5  23           inc hl
 *   A2A6  23           inc hl
 *   A2A7  7E           ld a,(hl)
 *   A2A8  D6 80        sub a,80
 *   A2AA  38 0B        jr c,A2B7
 *   A2AC  2B           dec hl
 *   A2AD  7E           ld a,(hl)
 *   A2AE  D6 78        sub a,78
 *   A2B0  DA B7 A2     jp c,A2B7
 *   A2B3  DD 36 11 04  ld (ix+11),04
 *   A2B7  DD 7E 11     ld a,(ix+11)
 *   A2BA  CD 29 15     call 1529
 *   A2BD  01 FE A2     ld bc,A2FE
 *   A2C0  CD 7F 0D     call 0D7F
 *   A2C3  0A           ld a,(bc)
 *   A2C4  77           ld (hl),a
 *   A2C5  03           inc bc
 *   A2C6  23           inc hl
 *   A2C7  23           inc hl
 *   A2C8  0A           ld a,(bc)
 *   A2C9  77           ld (hl),a
 *   A2CA  DD CB 00 FE  set 7,(ix+00)
 *   A2CE  DD CB 00 DE  set 3,(ix+00)
 *   A2D2  DD CB 0E D6  set 2,(ix+0E)
 *   A2D6  DD 36 08 01  ld (ix+08),01
 *   A2DA  DD 36 0C 0A  ld (ix+0C),0A
 *   A2DE  DD 36 10 3A  ld (ix+10),3A
 *   A2E2  21 E6 F1     ld hl,F1E6
 *   A2E5  36 B4        ld (hl),B4
 *   A2E7  21 23 E7     ld hl,E723
 *   A2EA  CB 46        bit 0,(hl)
 *   A2EC  28 08        jr z,A2F6
 *   A2EE  0E 19        ld c,19
 *   A2F0  CD 50 13     call 1350
 *   A2F3  C3 B1 A4     jp A4B1
 *   A2F6  0E 2A        ld c,2A
 *   A2F8  CD 50 13     call 1350
 *   A2FB  C3 B1 A4     jp A4B1
 *   A306  CD 37 15     call 1537
 *   A309  DD CB 0E 56  bit 2,(ix+0E)
 *   A30D  C2 FC A3     jp nz,A3FC
 *   A310  DD 7E 0C     ld a,(ix+0C)
 *   A313  21 CE 11     ld hl,11CE
 *   A316  CD A7 0D     call 0DA7
 *   A319  DD 7E 0B     ld a,(ix+0B)
 *   A31C  CD 84 0D     call 0D84
 *   A31F  1A           ld a,(de)
 *   A320  B7           or a,a
 *   A321  F2 2B A3     jp p,A32B
 *   A324  DD 36 0B 00  ld (ix+0B),00
 *   A328  C3 10 A3     jp A310
 *   A32B  DD 77 0D     ld (ix+0D),a
 *   A32E  DD 34 0B     inc (ix+0B)
 *   A331  DD 7E 10     ld a,(ix+10)
 *   A334  D6 3A        sub a,3A
 *   A336  38 2F        jr c,A367
 *   A338  DD 7E 00     ld a,(ix+00)
 *   A33B  EE 08        xor a,08
 *   A33D  DD 77 00     ld (ix+00),a
 *   A340  DD 34 0F     inc (ix+0F)
 *   A343  DD 46 0F     ld b,(ix+0F)
 *   A346  21 E6 F1     ld hl,F1E6
 *   A349  7E           ld a,(hl)
 *   A34A  A7           and a,a
 *   A34B  28 08        jr z,A355
 *   A34D  90           sub a,b
 *   A34E  D2 CD A3     jp nc,A3CD
 *   A351  35           dec (hl)
 *   A352  35           dec (hl)
 *   A353  35           dec (hl)
 *   A354  35           dec (hl)
 *   A355  DD 36 0F 00  ld (ix+0F),00
 *   A359  DD 36 10 00  ld (ix+10),00
 *   A35D  DD 7E 0C     ld a,(ix+0C)
 *   A360  D6 1E        sub a,1E
 *   A362  30 03        jr nc,A367
 *   A364  DD 34 0C     inc (ix+0C)
 *   A367  CD C6 A4     call A4C6
 *   A36A  CA CD A3     jp z,A3CD
 *   A36D  DD 7E 07     ld a,(ix+07)
 *   A370  21 BE A4     ld hl,A4BE
 *   A373  CD A7 0D     call 0DA7
 *   A376  EB           ex de,hl
 *   A377  E9           jp (hl)
 *   A3CD  11 02 08     ld de,0802
 *   A3D0  CD CA 15     call 15CA
 *   A3D3  87           add a,a
 *   A3D4  87           add a,a
 *   A3D5  21 23 E7     ld hl,E723
 *   A3D8  CB 46        bit 0,(hl)
 *   A3DA  20 06        jr nz,A3E2
 *   A3DC  C6 E4        add a,E4
 *   A3DE  0E 1C        ld c,1C
 *   A3E0  18 04        jr A3E6
 *   A3E2  C6 F8        add a,F8
 *   A3E4  0E 3C        ld c,3C
 *   A3E6  47           ld b,a
 *   A3E7  DD 7E 0A     ld a,(ix+0A)
 *   A3EA  DD CB 08 4E  bit 1,(ix+08)
 *   A3EE  28 06        jr z,A3F6
 *   A3F0  CD 7D 14     call 147D
 *   A3F3  C3 B1 A4     jp A4B1
 *   A3F6  CD 9C 14     call 149C
 *   A3F9  C3 B1 A4     jp A4B1
 *   A3FC  DD 36 02 00  ld (ix+02),00
 *   A400  11 03 0A     ld de,0A03
 *   A403  3A 23 E7     ld a,(E723)
 *   A406  A7           and a,a
 *   A407  28 03        jr z,A40C
 *   A409  11 03 14     ld de,1403
 *   A40C  CD CA 15     call 15CA
 *   A40F  20 7C        jr nz,A48D
 *   A411  DD CB 00 56  bit 2,(ix+00)
 *   A415  20 06        jr nz,A41D
 *   A417  DD CB 0E 96  res 2,(ix+0E)
 *   A41B  18 64        jr A481
 *   A41D  CD 4C 15     call 154C
 *   A420  AF           xor a,a
 *   A421  32 E6 F1     ld (F1E6),a
 *   A424  DD 77 00     ld (ix+00),a
 *   A427  DD 77 0E     ld (ix+0E),a
 *   A42A  DD 77 05     ld (ix+05),a
 *   A42D  DD 77 06     ld (ix+06),a
 *   A430  DD 77 01     ld (ix+01),a
 *   A433  DD 77 02     ld (ix+02),a
 *   A436  DD 77 10     ld (ix+10),a
 *   A439  DD 77 0C     ld (ix+0C),a
 *   A43C  DD 77 0B     ld (ix+0B),a
 *   A43F  DD 77 0D     ld (ix+0D),a
 *   A442  DD CB 0E DE  set 3,(ix+0E)
 *   A446  DD CB 00 BE  res 7,(ix+00)
 *   A44A  21 E6 F1     ld hl,F1E6
 *   A44D  36 3C        ld (hl),3C
 *   A44F  C3 B1 A4     jp A4B1
 *   A452  21 C2 F1     ld hl,F1C2
 *   A455  7E           ld a,(hl)
 *   A456  E6 80        and a,80
 *   A458  47           ld b,a
 *   A459  3E 12        ld a,12
 *   A45B  CD 89 0D     call 0D89
 *   A45E  7E           ld a,(hl)
 *   A45F  E6 80        and a,80
 *   A461  B0           or a,b
 *   A462  C2 B1 A4     jp nz,A4B1
 *   A465  21 43 E3     ld hl,E343
 *   A468  36 00        ld (hl),00
 *   A46A  21 C2 F1     ld hl,F1C2
 *   A46D  36 00        ld (hl),00
 *   A46F  21 D0 F1     ld hl,F1D0
 *   A472  36 00        ld (hl),00
 *   A474  21 D4 F1     ld hl,F1D4
 *   A477  36 00        ld (hl),00
 *   A479  21 E2 F1     ld hl,F1E2
 *   A47C  36 00        ld (hl),00
 *   A47E  C3 B1 A4     jp A4B1
 *   A481  3A 23 E7     ld a,(E723)
 *   A484  A7           and a,a
 *   A485  20 03        jr nz,A48A
 *   A487  CD 8B 15     call 158B
 *   A48A  CD 56 15     call 1556
 *   A48D  DD CB 00 56  bit 2,(ix+00)
 *   A491  28 04        jr z,A497
 *   A493  47           ld b,a
 *   A494  3E 02        ld a,02
 *   A496  90           sub a,b
 *   A497  87           add a,a
 *   A498  87           add a,a
 *   A499  21 23 E7     ld hl,E723
 *   A49C  CB 46        bit 0,(hl)
 *   A49E  20 06        jr nz,A4A6
 *   A4A0  C6 B0        add a,B0
 *   A4A2  0E 24        ld c,24
 *   A4A4  18 04        jr A4AA
 *   A4A6  C6 EC        add a,EC
 *   A4A8  0E 3C        ld c,3C
 *   A4AA  47           ld b,a
 *   A4AB  DD 7E 0A     ld a,(ix+0A)
 *   A4AE  CD 7D 14     call 147D
 *   A4B1  11 12 00     ld de,0012
 *   A4B4  DD 19        add ix,de
 *   A4B6  F1           pop af
 *   A4B7  3C           inc a
 *   A4B8  FE 02        cp a,02
 *   A4BA  C2 63 A1     jp nz,A163
 *   A4BD  C9           ret
 */
void m_sub_A150(bb_cpu *c)
{
    /* A150  21 4D 04     ld hl,044D */
    c->pc = 0xA150u;
    bb_set_hl(c, 0x044Du);
    /* A153  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0xA153u;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* A157  B7           or a,a */
    c->pc = 0xA157u;
    c->a = bb_or8(c, c->a, c->a);
    /* A158  ED 52        sbc hl,de */
    c->pc = 0xA158u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* A15A  28 02        jr z,A15E */
    c->pc = 0xA15Au;
    if ((c->f & BB_F_Z)) goto LA15E;
    /* A15C  DD E5        push ix */
    c->pc = 0xA15Cu;
    bb_push16(c, c->ix);
LA15E:
    /* A15E  DD 21 C2 F1  ld ix,F1C2 */
    c->pc = 0xA15Eu;
    c->ix = 0xF1C2u;
    /* A162  AF           xor a,a */
    c->pc = 0xA162u;
    c->a = bb_xor8(c, c->a, c->a);
LA163:
    /* A163  F5           push af */
    c->pc = 0xA163u;
    bb_push16(c, bb_get_af(c));
    /* A164  3A 43 E3     ld a,(E343) */
    c->pc = 0xA164u;
    c->a = RD8(0xE343u);
    /* A167  A7           and a,a */
    c->pc = 0xA167u;
    c->a = bb_and8(c, c->a, c->a);
    /* A168  20 06        jr nz,A170 */
    c->pc = 0xA168u;
    if (!(c->f & BB_F_Z)) goto LA170;
    /* A16A  CD 4C 15     call 154C */
    c->pc = 0xA16Au;
    bb_push16(c, 0xA16Du);
    bb_call(c, 0x154Cu);
    /* A16D  C3 B1 A4     jp A4B1 */
    c->pc = 0xA16Du;
    goto LA4B1;
LA170:
    /* A170  DD CB 0E 5E  bit 3,(ix+0E) */
    c->pc = 0xA170u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* A174  C2 52 A4     jp nz,A452 */
    c->pc = 0xA174u;
    if (!(c->f & BB_F_Z)) goto LA452;
    /* A177  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0xA177u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A17B  C2 FC A3     jp nz,A3FC */
    c->pc = 0xA17Bu;
    if (!(c->f & BB_F_Z)) goto LA3FC;
    /* A17E  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0xA17Eu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A182  CA A7 A1     jp z,A1A7 */
    c->pc = 0xA182u;
    if ((c->f & BB_F_Z)) goto LA1A7;
    /* A185  06 00        ld b,00 */
    c->pc = 0xA185u;
    c->b = 0x00u;
    /* A187  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0xA187u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A18B  28 02        jr z,A18F */
    c->pc = 0xA18Bu;
    if ((c->f & BB_F_Z)) goto LA18F;
    /* A18D  06 01        ld b,01 */
    c->pc = 0xA18Du;
    c->b = 0x01u;
LA18F:
    /* A18F  DD 7E 09     ld a,(ix+09) */
    c->pc = 0xA18Fu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* A192  B8           cp a,b */
    c->pc = 0xA192u;
    bb_cp8(c, c->a, c->b);
    /* A193  CA B8 A1     jp z,A1B8 */
    c->pc = 0xA193u;
    if ((c->f & BB_F_Z)) goto LA1B8;
    /* A196  3A CB F1     ld a,(F1CB) */
    c->pc = 0xA196u;
    c->a = RD8(0xF1CBu);
    /* A199  47           ld b,a */
    c->pc = 0xA199u;
    c->b = c->a;
    /* A19A  3A DD F1     ld a,(F1DD) */
    c->pc = 0xA19Au;
    c->a = RD8(0xF1DDu);
    /* A19D  32 CB F1     ld (F1CB),a */
    c->pc = 0xA19Du;
    WR8(0xF1CBu, c->a);
    /* A1A0  78           ld a,b */
    c->pc = 0xA1A0u;
    c->a = c->b;
    /* A1A1  32 DD F1     ld (F1DD),a */
    c->pc = 0xA1A1u;
    WR8(0xF1DDu, c->a);
    /* A1A4  C3 B8 A1     jp A1B8 */
    c->pc = 0xA1A4u;
    goto LA1B8;
LA1A7:
    /* A1A7  21 91 E6     ld hl,E691 */
    c->pc = 0xA1A7u;
    bb_set_hl(c, 0xE691u);
    /* A1AA  DD CB 09 46  bit 0,(ix+09) */
    c->pc = 0xA1AAu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* A1AE  28 03        jr z,A1B3 */
    c->pc = 0xA1AEu;
    if ((c->f & BB_F_Z)) goto LA1B3;
    /* A1B0  21 C3 E6     ld hl,E6C3 */
    c->pc = 0xA1B0u;
    bb_set_hl(c, 0xE6C3u);
LA1B3:
    /* A1B3  CB 4E        bit 1,(hl) */
    c->pc = 0xA1B3u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A1B5  CA CB A1     jp z,A1CB */
    c->pc = 0xA1B5u;
    if ((c->f & BB_F_Z)) goto LA1CB;
LA1B8:
    /* A1B8  DD CB 00 D6  set 2,(ix+00) */
    c->pc = 0xA1B8u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 2)));
    /* A1BC  3A 23 E7     ld a,(E723) */
    c->pc = 0xA1BCu;
    c->a = RD8(0xE723u);
    /* A1BF  A7           and a,a */
    c->pc = 0xA1BFu;
    c->a = bb_and8(c, c->a, c->a);
    /* A1C0  20 03        jr nz,A1C5 */
    c->pc = 0xA1C0u;
    if (!(c->f & BB_F_Z)) goto LA1C5;
    /* A1C2  CD 79 15     call 1579 */
    c->pc = 0xA1C2u;
    bb_push16(c, 0xA1C5u);
    bb_call(c, 0x1579u);
LA1C5:
    /* A1C5  CD 56 15     call 1556 */
    c->pc = 0xA1C5u;
    bb_push16(c, 0xA1C8u);
    bb_call(c, 0x1556u);
    /* A1C8  C3 FC A3     jp A3FC */
    c->pc = 0xA1C8u;
    goto LA3FC;
LA1CB:
    /* A1CB  21 3D ED     ld hl,ED3D */
    c->pc = 0xA1CBu;
    bb_set_hl(c, 0xED3Du);
    /* A1CE  7E           ld a,(hl) */
    c->pc = 0xA1CEu;
    c->a = RD8(bb_get_hl(c));
    /* A1CF  A7           and a,a */
    c->pc = 0xA1CFu;
    c->a = bb_and8(c, c->a, c->a);
    /* A1D0  20 0D        jr nz,A1DF */
    c->pc = 0xA1D0u;
    if (!(c->f & BB_F_Z)) goto LA1DF;
    /* A1D2  DD CB 00 D6  set 2,(ix+00) */
    c->pc = 0xA1D2u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 2)));
    /* A1D6  CD 79 15     call 1579 */
    c->pc = 0xA1D6u;
    bb_push16(c, 0xA1D9u);
    bb_call(c, 0x1579u);
    /* A1D9  CD 56 15     call 1556 */
    c->pc = 0xA1D9u;
    bb_push16(c, 0xA1DCu);
    bb_call(c, 0x1556u);
    /* A1DC  C3 FC A3     jp A3FC */
    c->pc = 0xA1DCu;
    goto LA3FC;
LA1DF:
    /* A1DF  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0xA1DFu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A1E3  C2 06 A3     jp nz,A306 */
    c->pc = 0xA1E3u;
    if (!(c->f & BB_F_Z)) goto LA306;
    /* A1E6  21 D7 E5     ld hl,E5D7 */
    c->pc = 0xA1E6u;
    bb_set_hl(c, 0xE5D7u);
    /* A1E9  DD CB 09 46  bit 0,(ix+09) */
    c->pc = 0xA1E9u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* A1ED  20 07        jr nz,A1F6 */
    c->pc = 0xA1EDu;
    if (!(c->f & BB_F_Z)) goto LA1F6;
    /* A1EF  CB 46        bit 0,(hl) */
    c->pc = 0xA1EFu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A1F1  CA B1 A4     jp z,A4B1 */
    c->pc = 0xA1F1u;
    if ((c->f & BB_F_Z)) goto LA4B1;
    /* A1F4  18 05        jr A1FB */
    c->pc = 0xA1F4u;
    goto LA1FB;
LA1F6:
    /* A1F6  CB 4E        bit 1,(hl) */
    c->pc = 0xA1F6u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A1F8  CA B1 A4     jp z,A4B1 */
    c->pc = 0xA1F8u;
    if ((c->f & BB_F_Z)) goto LA4B1;
LA1FB:
    /* A1FB  3A 23 E7     ld a,(E723) */
    c->pc = 0xA1FBu;
    c->a = RD8(0xE723u);
    /* A1FE  A7           and a,a */
    c->pc = 0xA1FEu;
    c->a = bb_and8(c, c->a, c->a);
    /* A1FF  28 0F        jr z,A210 */
    c->pc = 0xA1FFu;
    if ((c->f & BB_F_Z)) goto LA210;
    /* A201  CD 29 15     call 1529 */
    c->pc = 0xA201u;
    bb_push16(c, 0xA204u);
    bb_call(c, 0x1529u);
    /* A204  36 78        ld (hl),78 */
    c->pc = 0xA204u;
    WR8(bb_get_hl(c), 0x78u);
    /* A206  23           inc hl */
    c->pc = 0xA206u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A207  23           inc hl */
    c->pc = 0xA207u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A208  36 78        ld (hl),78 */
    c->pc = 0xA208u;
    WR8(bb_get_hl(c), 0x78u);
    /* A20A  23           inc hl */
    c->pc = 0xA20Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A20B  36 15        ld (hl),15 */
    c->pc = 0xA20Bu;
    WR8(bb_get_hl(c), 0x15u);
    /* A20D  C3 CA A2     jp A2CA */
    c->pc = 0xA20Du;
    goto LA2CA;
LA210:
    /* A210  DD CB 09 46  bit 0,(ix+09) */
    c->pc = 0xA210u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* A214  20 53        jr nz,A269 */
    c->pc = 0xA214u;
    if (!(c->f & BB_F_Z)) goto LA269;
    /* A216  21 D7 E5     ld hl,E5D7 */
    c->pc = 0xA216u;
    bb_set_hl(c, 0xE5D7u);
    /* A219  CB 46        bit 0,(hl) */
    c->pc = 0xA219u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A21B  CA B1 A4     jp z,A4B1 */
    c->pc = 0xA21Bu;
    if ((c->f & BB_F_Z)) goto LA4B1;
    /* A21E  21 92 E6     ld hl,E692 */
    c->pc = 0xA21Eu;
    bb_set_hl(c, 0xE692u);
    /* A221  7E           ld a,(hl) */
    c->pc = 0xA221u;
    c->a = RD8(bb_get_hl(c));
    /* A222  D6 78        sub a,78 */
    c->pc = 0xA222u;
    c->a = bb_sub8(c, c->a, 0x78u, 0u);
    /* A224  30 22        jr nc,A248 */
    c->pc = 0xA224u;
    if (!(c->f & BB_F_C)) goto LA248;
    /* A226  DD 36 11 06  ld (ix+11),06 */
    c->pc = 0xA226u;
    WR8(bb_index16(c->ix, 17), 0x06u);
    /* A22A  21 C3 E6     ld hl,E6C3 */
    c->pc = 0xA22Au;
    bb_set_hl(c, 0xE6C3u);
    /* A22D  CB 46        bit 0,(hl) */
    c->pc = 0xA22Du;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A22F  CA B7 A2     jp z,A2B7 */
    c->pc = 0xA22Fu;
    if ((c->f & BB_F_Z)) goto LA2B7;
    /* A232  23           inc hl */
    c->pc = 0xA232u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A233  23           inc hl */
    c->pc = 0xA233u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A234  7E           ld a,(hl) */
    c->pc = 0xA234u;
    c->a = RD8(bb_get_hl(c));
    /* A235  D6 80        sub a,80 */
    c->pc = 0xA235u;
    c->a = bb_sub8(c, c->a, 0x80u, 0u);
    /* A237  D2 B7 A2     jp nc,A2B7 */
    c->pc = 0xA237u;
    if (!(c->f & BB_F_C)) goto LA2B7;
    /* A23A  2B           dec hl */
    c->pc = 0xA23Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* A23B  7E           ld a,(hl) */
    c->pc = 0xA23Bu;
    c->a = RD8(bb_get_hl(c));
    /* A23C  D6 78        sub a,78 */
    c->pc = 0xA23Cu;
    c->a = bb_sub8(c, c->a, 0x78u, 0u);
    /* A23E  DA B7 A2     jp c,A2B7 */
    c->pc = 0xA23Eu;
    if ((c->f & BB_F_C)) goto LA2B7;
    /* A241  DD 36 11 00  ld (ix+11),00 */
    c->pc = 0xA241u;
    WR8(bb_index16(c->ix, 17), 0x00u);
    /* A245  C3 B7 A2     jp A2B7 */
    c->pc = 0xA245u;
    goto LA2B7;
LA248:
    /* A248  DD 36 11 04  ld (ix+11),04 */
    c->pc = 0xA248u;
    WR8(bb_index16(c->ix, 17), 0x04u);
    /* A24C  21 C3 E6     ld hl,E6C3 */
    c->pc = 0xA24Cu;
    bb_set_hl(c, 0xE6C3u);
    /* A24F  CB 46        bit 0,(hl) */
    c->pc = 0xA24Fu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A251  28 64        jr z,A2B7 */
    c->pc = 0xA251u;
    if ((c->f & BB_F_Z)) goto LA2B7;
    /* A253  23           inc hl */
    c->pc = 0xA253u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A254  23           inc hl */
    c->pc = 0xA254u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A255  7E           ld a,(hl) */
    c->pc = 0xA255u;
    c->a = RD8(bb_get_hl(c));
    /* A256  D6 80        sub a,80 */
    c->pc = 0xA256u;
    c->a = bb_sub8(c, c->a, 0x80u, 0u);
    /* A258  D2 B7 A2     jp nc,A2B7 */
    c->pc = 0xA258u;
    if (!(c->f & BB_F_C)) goto LA2B7;
    /* A25B  2B           dec hl */
    c->pc = 0xA25Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* A25C  7E           ld a,(hl) */
    c->pc = 0xA25Cu;
    c->a = RD8(bb_get_hl(c));
    /* A25D  D6 78        sub a,78 */
    c->pc = 0xA25Du;
    c->a = bb_sub8(c, c->a, 0x78u, 0u);
    /* A25F  D2 B7 A2     jp nc,A2B7 */
    c->pc = 0xA25Fu;
    if (!(c->f & BB_F_C)) goto LA2B7;
    /* A262  DD 36 11 02  ld (ix+11),02 */
    c->pc = 0xA262u;
    WR8(bb_index16(c->ix, 17), 0x02u);
    /* A266  C3 B7 A2     jp A2B7 */
    c->pc = 0xA266u;
    goto LA2B7;
LA269:
    /* A269  21 D7 E5     ld hl,E5D7 */
    c->pc = 0xA269u;
    bb_set_hl(c, 0xE5D7u);
    /* A26C  CB 4E        bit 1,(hl) */
    c->pc = 0xA26Cu;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A26E  CA B1 A4     jp z,A4B1 */
    c->pc = 0xA26Eu;
    if ((c->f & BB_F_Z)) goto LA4B1;
    /* A271  21 C4 E6     ld hl,E6C4 */
    c->pc = 0xA271u;
    bb_set_hl(c, 0xE6C4u);
    /* A274  7E           ld a,(hl) */
    c->pc = 0xA274u;
    c->a = RD8(bb_get_hl(c));
    /* A275  D6 78        sub a,78 */
    c->pc = 0xA275u;
    c->a = bb_sub8(c, c->a, 0x78u, 0u);
    /* A277  30 21        jr nc,A29A */
    c->pc = 0xA277u;
    if (!(c->f & BB_F_C)) goto LA29A;
    /* A279  DD 36 11 00  ld (ix+11),00 */
    c->pc = 0xA279u;
    WR8(bb_index16(c->ix, 17), 0x00u);
    /* A27D  21 91 E6     ld hl,E691 */
    c->pc = 0xA27Du;
    bb_set_hl(c, 0xE691u);
    /* A280  CB 46        bit 0,(hl) */
    c->pc = 0xA280u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A282  28 33        jr z,A2B7 */
    c->pc = 0xA282u;
    if ((c->f & BB_F_Z)) goto LA2B7;
    /* A284  23           inc hl */
    c->pc = 0xA284u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A285  23           inc hl */
    c->pc = 0xA285u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A286  7E           ld a,(hl) */
    c->pc = 0xA286u;
    c->a = RD8(bb_get_hl(c));
    /* A287  D6 80        sub a,80 */
    c->pc = 0xA287u;
    c->a = bb_sub8(c, c->a, 0x80u, 0u);
    /* A289  DA B7 A2     jp c,A2B7 */
    c->pc = 0xA289u;
    if ((c->f & BB_F_C)) goto LA2B7;
    /* A28C  2B           dec hl */
    c->pc = 0xA28Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* A28D  7E           ld a,(hl) */
    c->pc = 0xA28Du;
    c->a = RD8(bb_get_hl(c));
    /* A28E  D6 78        sub a,78 */
    c->pc = 0xA28Eu;
    c->a = bb_sub8(c, c->a, 0x78u, 0u);
    /* A290  DA B7 A2     jp c,A2B7 */
    c->pc = 0xA290u;
    if ((c->f & BB_F_C)) goto LA2B7;
    /* A293  DD 36 11 06  ld (ix+11),06 */
    c->pc = 0xA293u;
    WR8(bb_index16(c->ix, 17), 0x06u);
    /* A297  C3 B7 A2     jp A2B7 */
    c->pc = 0xA297u;
    goto LA2B7;
LA29A:
    /* A29A  DD 36 11 02  ld (ix+11),02 */
    c->pc = 0xA29Au;
    WR8(bb_index16(c->ix, 17), 0x02u);
    /* A29E  21 91 E6     ld hl,E691 */
    c->pc = 0xA29Eu;
    bb_set_hl(c, 0xE691u);
    /* A2A1  CB 46        bit 0,(hl) */
    c->pc = 0xA2A1u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A2A3  28 12        jr z,A2B7 */
    c->pc = 0xA2A3u;
    if ((c->f & BB_F_Z)) goto LA2B7;
    /* A2A5  23           inc hl */
    c->pc = 0xA2A5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A2A6  23           inc hl */
    c->pc = 0xA2A6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A2A7  7E           ld a,(hl) */
    c->pc = 0xA2A7u;
    c->a = RD8(bb_get_hl(c));
    /* A2A8  D6 80        sub a,80 */
    c->pc = 0xA2A8u;
    c->a = bb_sub8(c, c->a, 0x80u, 0u);
    /* A2AA  38 0B        jr c,A2B7 */
    c->pc = 0xA2AAu;
    if ((c->f & BB_F_C)) goto LA2B7;
    /* A2AC  2B           dec hl */
    c->pc = 0xA2ACu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* A2AD  7E           ld a,(hl) */
    c->pc = 0xA2ADu;
    c->a = RD8(bb_get_hl(c));
    /* A2AE  D6 78        sub a,78 */
    c->pc = 0xA2AEu;
    c->a = bb_sub8(c, c->a, 0x78u, 0u);
    /* A2B0  DA B7 A2     jp c,A2B7 */
    c->pc = 0xA2B0u;
    if ((c->f & BB_F_C)) goto LA2B7;
    /* A2B3  DD 36 11 04  ld (ix+11),04 */
    c->pc = 0xA2B3u;
    WR8(bb_index16(c->ix, 17), 0x04u);
LA2B7:
    /* A2B7  DD 7E 11     ld a,(ix+11) */
    c->pc = 0xA2B7u;
    c->a = RD8(bb_index16(c->ix, 17));
    /* A2BA  CD 29 15     call 1529 */
    c->pc = 0xA2BAu;
    bb_push16(c, 0xA2BDu);
    bb_call(c, 0x1529u);
    /* A2BD  01 FE A2     ld bc,A2FE */
    c->pc = 0xA2BDu;
    bb_set_bc(c, 0xA2FEu);
    /* A2C0  CD 7F 0D     call 0D7F */
    c->pc = 0xA2C0u;
    bb_push16(c, 0xA2C3u);
    bb_call(c, 0x0D7Fu);
    /* A2C3  0A           ld a,(bc) */
    c->pc = 0xA2C3u;
    c->a = RD8(bb_get_bc(c));
    /* A2C4  77           ld (hl),a */
    c->pc = 0xA2C4u;
    WR8(bb_get_hl(c), c->a);
    /* A2C5  03           inc bc */
    c->pc = 0xA2C5u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* A2C6  23           inc hl */
    c->pc = 0xA2C6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A2C7  23           inc hl */
    c->pc = 0xA2C7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A2C8  0A           ld a,(bc) */
    c->pc = 0xA2C8u;
    c->a = RD8(bb_get_bc(c));
    /* A2C9  77           ld (hl),a */
    c->pc = 0xA2C9u;
    WR8(bb_get_hl(c), c->a);
LA2CA:
    /* A2CA  DD CB 00 FE  set 7,(ix+00) */
    c->pc = 0xA2CAu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 7)));
    /* A2CE  DD CB 00 DE  set 3,(ix+00) */
    c->pc = 0xA2CEu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 3)));
    /* A2D2  DD CB 0E D6  set 2,(ix+0E) */
    c->pc = 0xA2D2u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 2)));
    /* A2D6  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0xA2D6u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* A2DA  DD 36 0C 0A  ld (ix+0C),0A */
    c->pc = 0xA2DAu;
    WR8(bb_index16(c->ix, 12), 0x0Au);
    /* A2DE  DD 36 10 3A  ld (ix+10),3A */
    c->pc = 0xA2DEu;
    WR8(bb_index16(c->ix, 16), 0x3Au);
    /* A2E2  21 E6 F1     ld hl,F1E6 */
    c->pc = 0xA2E2u;
    bb_set_hl(c, 0xF1E6u);
    /* A2E5  36 B4        ld (hl),B4 */
    c->pc = 0xA2E5u;
    WR8(bb_get_hl(c), 0xB4u);
    /* A2E7  21 23 E7     ld hl,E723 */
    c->pc = 0xA2E7u;
    bb_set_hl(c, 0xE723u);
    /* A2EA  CB 46        bit 0,(hl) */
    c->pc = 0xA2EAu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A2EC  28 08        jr z,A2F6 */
    c->pc = 0xA2ECu;
    if ((c->f & BB_F_Z)) goto LA2F6;
    /* A2EE  0E 19        ld c,19 */
    c->pc = 0xA2EEu;
    c->c = 0x19u;
    /* A2F0  CD 50 13     call 1350 */
    c->pc = 0xA2F0u;
    bb_push16(c, 0xA2F3u);
    bb_call(c, 0x1350u);
    /* A2F3  C3 B1 A4     jp A4B1 */
    c->pc = 0xA2F3u;
    goto LA4B1;
LA2F6:
    /* A2F6  0E 2A        ld c,2A */
    c->pc = 0xA2F6u;
    c->c = 0x2Au;
    /* A2F8  CD 50 13     call 1350 */
    c->pc = 0xA2F8u;
    bb_push16(c, 0xA2FBu);
    bb_call(c, 0x1350u);
    /* A2FB  C3 B1 A4     jp A4B1 */
    c->pc = 0xA2FBu;
    goto LA4B1;
LA306:
    /* A306  CD 37 15     call 1537 */
    c->pc = 0xA306u;
    bb_push16(c, 0xA309u);
    bb_call(c, 0x1537u);
    /* A309  DD CB 0E 56  bit 2,(ix+0E) */
    c->pc = 0xA309u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* A30D  C2 FC A3     jp nz,A3FC */
    c->pc = 0xA30Du;
    if (!(c->f & BB_F_Z)) goto LA3FC;
LA310:
    /* A310  DD 7E 0C     ld a,(ix+0C) */
    c->pc = 0xA310u;
    c->a = RD8(bb_index16(c->ix, 12));
    /* A313  21 CE 11     ld hl,11CE */
    c->pc = 0xA313u;
    bb_set_hl(c, 0x11CEu);
    /* A316  CD A7 0D     call 0DA7 */
    c->pc = 0xA316u;
    bb_push16(c, 0xA319u);
    bb_call(c, 0x0DA7u);
    /* A319  DD 7E 0B     ld a,(ix+0B) */
    c->pc = 0xA319u;
    c->a = RD8(bb_index16(c->ix, 11));
    /* A31C  CD 84 0D     call 0D84 */
    c->pc = 0xA31Cu;
    bb_push16(c, 0xA31Fu);
    bb_call(c, 0x0D84u);
    /* A31F  1A           ld a,(de) */
    c->pc = 0xA31Fu;
    c->a = RD8(bb_get_de(c));
    /* A320  B7           or a,a */
    c->pc = 0xA320u;
    c->a = bb_or8(c, c->a, c->a);
    /* A321  F2 2B A3     jp p,A32B */
    c->pc = 0xA321u;
    if (!(c->f & BB_F_S)) goto LA32B;
    /* A324  DD 36 0B 00  ld (ix+0B),00 */
    c->pc = 0xA324u;
    WR8(bb_index16(c->ix, 11), 0x00u);
    /* A328  C3 10 A3     jp A310 */
    c->pc = 0xA328u;
    goto LA310;
LA32B:
    /* A32B  DD 77 0D     ld (ix+0D),a */
    c->pc = 0xA32Bu;
    WR8(bb_index16(c->ix, 13), c->a);
    /* A32E  DD 34 0B     inc (ix+0B) */
    c->pc = 0xA32Eu;
    WR8(bb_index16(c->ix, 11), bb_inc8(c, RD8(bb_index16(c->ix, 11))));
    /* A331  DD 7E 10     ld a,(ix+10) */
    c->pc = 0xA331u;
    c->a = RD8(bb_index16(c->ix, 16));
    /* A334  D6 3A        sub a,3A */
    c->pc = 0xA334u;
    c->a = bb_sub8(c, c->a, 0x3Au, 0u);
    /* A336  38 2F        jr c,A367 */
    c->pc = 0xA336u;
    if ((c->f & BB_F_C)) goto LA367;
    /* A338  DD 7E 00     ld a,(ix+00) */
    c->pc = 0xA338u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* A33B  EE 08        xor a,08 */
    c->pc = 0xA33Bu;
    c->a = bb_xor8(c, c->a, 0x08u);
    /* A33D  DD 77 00     ld (ix+00),a */
    c->pc = 0xA33Du;
    WR8(bb_index16(c->ix, 0), c->a);
    /* A340  DD 34 0F     inc (ix+0F) */
    c->pc = 0xA340u;
    WR8(bb_index16(c->ix, 15), bb_inc8(c, RD8(bb_index16(c->ix, 15))));
    /* A343  DD 46 0F     ld b,(ix+0F) */
    c->pc = 0xA343u;
    c->b = RD8(bb_index16(c->ix, 15));
    /* A346  21 E6 F1     ld hl,F1E6 */
    c->pc = 0xA346u;
    bb_set_hl(c, 0xF1E6u);
    /* A349  7E           ld a,(hl) */
    c->pc = 0xA349u;
    c->a = RD8(bb_get_hl(c));
    /* A34A  A7           and a,a */
    c->pc = 0xA34Au;
    c->a = bb_and8(c, c->a, c->a);
    /* A34B  28 08        jr z,A355 */
    c->pc = 0xA34Bu;
    if ((c->f & BB_F_Z)) goto LA355;
    /* A34D  90           sub a,b */
    c->pc = 0xA34Du;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* A34E  D2 CD A3     jp nc,A3CD */
    c->pc = 0xA34Eu;
    if (!(c->f & BB_F_C)) goto LA3CD;
    /* A351  35           dec (hl) */
    c->pc = 0xA351u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* A352  35           dec (hl) */
    c->pc = 0xA352u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* A353  35           dec (hl) */
    c->pc = 0xA353u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* A354  35           dec (hl) */
    c->pc = 0xA354u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
LA355:
    /* A355  DD 36 0F 00  ld (ix+0F),00 */
    c->pc = 0xA355u;
    WR8(bb_index16(c->ix, 15), 0x00u);
    /* A359  DD 36 10 00  ld (ix+10),00 */
    c->pc = 0xA359u;
    WR8(bb_index16(c->ix, 16), 0x00u);
    /* A35D  DD 7E 0C     ld a,(ix+0C) */
    c->pc = 0xA35Du;
    c->a = RD8(bb_index16(c->ix, 12));
    /* A360  D6 1E        sub a,1E */
    c->pc = 0xA360u;
    c->a = bb_sub8(c, c->a, 0x1Eu, 0u);
    /* A362  30 03        jr nc,A367 */
    c->pc = 0xA362u;
    if (!(c->f & BB_F_C)) goto LA367;
    /* A364  DD 34 0C     inc (ix+0C) */
    c->pc = 0xA364u;
    WR8(bb_index16(c->ix, 12), bb_inc8(c, RD8(bb_index16(c->ix, 12))));
LA367:
    /* A367  CD C6 A4     call A4C6 */
    c->pc = 0xA367u;
    bb_push16(c, 0xA36Au);
    bb_call(c, 0xA4C6u);
    /* A36A  CA CD A3     jp z,A3CD */
    c->pc = 0xA36Au;
    if ((c->f & BB_F_Z)) goto LA3CD;
    /* A36D  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xA36Du;
    c->a = RD8(bb_index16(c->ix, 7));
    /* A370  21 BE A4     ld hl,A4BE */
    c->pc = 0xA370u;
    bb_set_hl(c, 0xA4BEu);
    /* A373  CD A7 0D     call 0DA7 */
    c->pc = 0xA373u;
    bb_push16(c, 0xA376u);
    bb_call(c, 0x0DA7u);
    /* A376  EB           ex de,hl */
    c->pc = 0xA376u;
    bb_ex_de_hl(c);
    /* A377  E9           jp (hl) */
    c->pc = 0xA377u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
LA3CD:
    /* A3CD  11 02 08     ld de,0802 */
    c->pc = 0xA3CDu;
    bb_set_de(c, 0x0802u);
    /* A3D0  CD CA 15     call 15CA */
    c->pc = 0xA3D0u;
    bb_push16(c, 0xA3D3u);
    bb_call(c, 0x15CAu);
    /* A3D3  87           add a,a */
    c->pc = 0xA3D3u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A3D4  87           add a,a */
    c->pc = 0xA3D4u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A3D5  21 23 E7     ld hl,E723 */
    c->pc = 0xA3D5u;
    bb_set_hl(c, 0xE723u);
    /* A3D8  CB 46        bit 0,(hl) */
    c->pc = 0xA3D8u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A3DA  20 06        jr nz,A3E2 */
    c->pc = 0xA3DAu;
    if (!(c->f & BB_F_Z)) goto LA3E2;
    /* A3DC  C6 E4        add a,E4 */
    c->pc = 0xA3DCu;
    c->a = bb_add8(c, c->a, 0xE4u, 0u);
    /* A3DE  0E 1C        ld c,1C */
    c->pc = 0xA3DEu;
    c->c = 0x1Cu;
    /* A3E0  18 04        jr A3E6 */
    c->pc = 0xA3E0u;
    goto LA3E6;
LA3E2:
    /* A3E2  C6 F8        add a,F8 */
    c->pc = 0xA3E2u;
    c->a = bb_add8(c, c->a, 0xF8u, 0u);
    /* A3E4  0E 3C        ld c,3C */
    c->pc = 0xA3E4u;
    c->c = 0x3Cu;
LA3E6:
    /* A3E6  47           ld b,a */
    c->pc = 0xA3E6u;
    c->b = c->a;
    /* A3E7  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0xA3E7u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* A3EA  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0xA3EAu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* A3EE  28 06        jr z,A3F6 */
    c->pc = 0xA3EEu;
    if ((c->f & BB_F_Z)) goto LA3F6;
    /* A3F0  CD 7D 14     call 147D */
    c->pc = 0xA3F0u;
    bb_push16(c, 0xA3F3u);
    bb_call(c, 0x147Du);
    /* A3F3  C3 B1 A4     jp A4B1 */
    c->pc = 0xA3F3u;
    goto LA4B1;
LA3F6:
    /* A3F6  CD 9C 14     call 149C */
    c->pc = 0xA3F6u;
    bb_push16(c, 0xA3F9u);
    bb_call(c, 0x149Cu);
    /* A3F9  C3 B1 A4     jp A4B1 */
    c->pc = 0xA3F9u;
    goto LA4B1;
LA3FC:
    /* A3FC  DD 36 02 00  ld (ix+02),00 */
    c->pc = 0xA3FCu;
    WR8(bb_index16(c->ix, 2), 0x00u);
    /* A400  11 03 0A     ld de,0A03 */
    c->pc = 0xA400u;
    bb_set_de(c, 0x0A03u);
    /* A403  3A 23 E7     ld a,(E723) */
    c->pc = 0xA403u;
    c->a = RD8(0xE723u);
    /* A406  A7           and a,a */
    c->pc = 0xA406u;
    c->a = bb_and8(c, c->a, c->a);
    /* A407  28 03        jr z,A40C */
    c->pc = 0xA407u;
    if ((c->f & BB_F_Z)) goto LA40C;
    /* A409  11 03 14     ld de,1403 */
    c->pc = 0xA409u;
    bb_set_de(c, 0x1403u);
LA40C:
    /* A40C  CD CA 15     call 15CA */
    c->pc = 0xA40Cu;
    bb_push16(c, 0xA40Fu);
    bb_call(c, 0x15CAu);
    /* A40F  20 7C        jr nz,A48D */
    c->pc = 0xA40Fu;
    if (!(c->f & BB_F_Z)) goto LA48D;
    /* A411  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0xA411u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A415  20 06        jr nz,A41D */
    c->pc = 0xA415u;
    if (!(c->f & BB_F_Z)) goto LA41D;
    /* A417  DD CB 0E 96  res 2,(ix+0E) */
    c->pc = 0xA417u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) & (uint8_t)~(1u << 2)));
    /* A41B  18 64        jr A481 */
    c->pc = 0xA41Bu;
    goto LA481;
LA41D:
    /* A41D  CD 4C 15     call 154C */
    c->pc = 0xA41Du;
    bb_push16(c, 0xA420u);
    bb_call(c, 0x154Cu);
    /* A420  AF           xor a,a */
    c->pc = 0xA420u;
    c->a = bb_xor8(c, c->a, c->a);
    /* A421  32 E6 F1     ld (F1E6),a */
    c->pc = 0xA421u;
    WR8(0xF1E6u, c->a);
    /* A424  DD 77 00     ld (ix+00),a */
    c->pc = 0xA424u;
    WR8(bb_index16(c->ix, 0), c->a);
    /* A427  DD 77 0E     ld (ix+0E),a */
    c->pc = 0xA427u;
    WR8(bb_index16(c->ix, 14), c->a);
    /* A42A  DD 77 05     ld (ix+05),a */
    c->pc = 0xA42Au;
    WR8(bb_index16(c->ix, 5), c->a);
    /* A42D  DD 77 06     ld (ix+06),a */
    c->pc = 0xA42Du;
    WR8(bb_index16(c->ix, 6), c->a);
    /* A430  DD 77 01     ld (ix+01),a */
    c->pc = 0xA430u;
    WR8(bb_index16(c->ix, 1), c->a);
    /* A433  DD 77 02     ld (ix+02),a */
    c->pc = 0xA433u;
    WR8(bb_index16(c->ix, 2), c->a);
    /* A436  DD 77 10     ld (ix+10),a */
    c->pc = 0xA436u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* A439  DD 77 0C     ld (ix+0C),a */
    c->pc = 0xA439u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* A43C  DD 77 0B     ld (ix+0B),a */
    c->pc = 0xA43Cu;
    WR8(bb_index16(c->ix, 11), c->a);
    /* A43F  DD 77 0D     ld (ix+0D),a */
    c->pc = 0xA43Fu;
    WR8(bb_index16(c->ix, 13), c->a);
    /* A442  DD CB 0E DE  set 3,(ix+0E) */
    c->pc = 0xA442u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 3)));
    /* A446  DD CB 00 BE  res 7,(ix+00) */
    c->pc = 0xA446u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 7)));
    /* A44A  21 E6 F1     ld hl,F1E6 */
    c->pc = 0xA44Au;
    bb_set_hl(c, 0xF1E6u);
    /* A44D  36 3C        ld (hl),3C */
    c->pc = 0xA44Du;
    WR8(bb_get_hl(c), 0x3Cu);
    /* A44F  C3 B1 A4     jp A4B1 */
    c->pc = 0xA44Fu;
    goto LA4B1;
LA452:
    /* A452  21 C2 F1     ld hl,F1C2 */
    c->pc = 0xA452u;
    bb_set_hl(c, 0xF1C2u);
    /* A455  7E           ld a,(hl) */
    c->pc = 0xA455u;
    c->a = RD8(bb_get_hl(c));
    /* A456  E6 80        and a,80 */
    c->pc = 0xA456u;
    c->a = bb_and8(c, c->a, 0x80u);
    /* A458  47           ld b,a */
    c->pc = 0xA458u;
    c->b = c->a;
    /* A459  3E 12        ld a,12 */
    c->pc = 0xA459u;
    c->a = 0x12u;
    /* A45B  CD 89 0D     call 0D89 */
    c->pc = 0xA45Bu;
    bb_push16(c, 0xA45Eu);
    bb_call(c, 0x0D89u);
    /* A45E  7E           ld a,(hl) */
    c->pc = 0xA45Eu;
    c->a = RD8(bb_get_hl(c));
    /* A45F  E6 80        and a,80 */
    c->pc = 0xA45Fu;
    c->a = bb_and8(c, c->a, 0x80u);
    /* A461  B0           or a,b */
    c->pc = 0xA461u;
    c->a = bb_or8(c, c->a, c->b);
    /* A462  C2 B1 A4     jp nz,A4B1 */
    c->pc = 0xA462u;
    if (!(c->f & BB_F_Z)) goto LA4B1;
    /* A465  21 43 E3     ld hl,E343 */
    c->pc = 0xA465u;
    bb_set_hl(c, 0xE343u);
    /* A468  36 00        ld (hl),00 */
    c->pc = 0xA468u;
    WR8(bb_get_hl(c), 0x00u);
    /* A46A  21 C2 F1     ld hl,F1C2 */
    c->pc = 0xA46Au;
    bb_set_hl(c, 0xF1C2u);
    /* A46D  36 00        ld (hl),00 */
    c->pc = 0xA46Du;
    WR8(bb_get_hl(c), 0x00u);
    /* A46F  21 D0 F1     ld hl,F1D0 */
    c->pc = 0xA46Fu;
    bb_set_hl(c, 0xF1D0u);
    /* A472  36 00        ld (hl),00 */
    c->pc = 0xA472u;
    WR8(bb_get_hl(c), 0x00u);
    /* A474  21 D4 F1     ld hl,F1D4 */
    c->pc = 0xA474u;
    bb_set_hl(c, 0xF1D4u);
    /* A477  36 00        ld (hl),00 */
    c->pc = 0xA477u;
    WR8(bb_get_hl(c), 0x00u);
    /* A479  21 E2 F1     ld hl,F1E2 */
    c->pc = 0xA479u;
    bb_set_hl(c, 0xF1E2u);
    /* A47C  36 00        ld (hl),00 */
    c->pc = 0xA47Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* A47E  C3 B1 A4     jp A4B1 */
    c->pc = 0xA47Eu;
    goto LA4B1;
LA481:
    /* A481  3A 23 E7     ld a,(E723) */
    c->pc = 0xA481u;
    c->a = RD8(0xE723u);
    /* A484  A7           and a,a */
    c->pc = 0xA484u;
    c->a = bb_and8(c, c->a, c->a);
    /* A485  20 03        jr nz,A48A */
    c->pc = 0xA485u;
    if (!(c->f & BB_F_Z)) goto LA48A;
    /* A487  CD 8B 15     call 158B */
    c->pc = 0xA487u;
    bb_push16(c, 0xA48Au);
    bb_call(c, 0x158Bu);
LA48A:
    /* A48A  CD 56 15     call 1556 */
    c->pc = 0xA48Au;
    bb_push16(c, 0xA48Du);
    bb_call(c, 0x1556u);
LA48D:
    /* A48D  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0xA48Du;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A491  28 04        jr z,A497 */
    c->pc = 0xA491u;
    if ((c->f & BB_F_Z)) goto LA497;
    /* A493  47           ld b,a */
    c->pc = 0xA493u;
    c->b = c->a;
    /* A494  3E 02        ld a,02 */
    c->pc = 0xA494u;
    c->a = 0x02u;
    /* A496  90           sub a,b */
    c->pc = 0xA496u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
LA497:
    /* A497  87           add a,a */
    c->pc = 0xA497u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A498  87           add a,a */
    c->pc = 0xA498u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A499  21 23 E7     ld hl,E723 */
    c->pc = 0xA499u;
    bb_set_hl(c, 0xE723u);
    /* A49C  CB 46        bit 0,(hl) */
    c->pc = 0xA49Cu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* A49E  20 06        jr nz,A4A6 */
    c->pc = 0xA49Eu;
    if (!(c->f & BB_F_Z)) goto LA4A6;
    /* A4A0  C6 B0        add a,B0 */
    c->pc = 0xA4A0u;
    c->a = bb_add8(c, c->a, 0xB0u, 0u);
    /* A4A2  0E 24        ld c,24 */
    c->pc = 0xA4A2u;
    c->c = 0x24u;
    /* A4A4  18 04        jr A4AA */
    c->pc = 0xA4A4u;
    goto LA4AA;
LA4A6:
    /* A4A6  C6 EC        add a,EC */
    c->pc = 0xA4A6u;
    c->a = bb_add8(c, c->a, 0xECu, 0u);
    /* A4A8  0E 3C        ld c,3C */
    c->pc = 0xA4A8u;
    c->c = 0x3Cu;
LA4AA:
    /* A4AA  47           ld b,a */
    c->pc = 0xA4AAu;
    c->b = c->a;
    /* A4AB  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0xA4ABu;
    c->a = RD8(bb_index16(c->ix, 10));
    /* A4AE  CD 7D 14     call 147D */
    c->pc = 0xA4AEu;
    bb_push16(c, 0xA4B1u);
    bb_call(c, 0x147Du);
LA4B1:
    /* A4B1  11 12 00     ld de,0012 */
    c->pc = 0xA4B1u;
    bb_set_de(c, 0x0012u);
    /* A4B4  DD 19        add ix,de */
    c->pc = 0xA4B4u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* A4B6  F1           pop af */
    c->pc = 0xA4B6u;
    bb_set_af(c, bb_pop16(c));
    /* A4B7  3C           inc a */
    c->pc = 0xA4B7u;
    c->a = bb_inc8(c, c->a);
    /* A4B8  FE 02        cp a,02 */
    c->pc = 0xA4B8u;
    bb_cp8(c, c->a, 0x02u);
    /* A4BA  C2 63 A1     jp nz,A163 */
    c->pc = 0xA4BAu;
    if (!(c->f & BB_F_Z)) goto LA163;
    /* A4BD  C9           ret */
    c->pc = 0xA4BDu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_A378(bb_cpu *c)
{
    /* A378  3A 85 FC     ld a,(FC85) */
    c->pc = 0xA378u;
    c->a = RD8(0xFC85u);
    /* A37B  CB 6F        bit 5,a */
    c->pc = 0xA37Bu;
    bb_bit(c, 5u, c->a, c->a);
    /* A37D  20 01        jr nz,A380 */
    c->pc = 0xA37Du;
    if (!(c->f & BB_F_Z)) goto LA380;
    /* A37F  E5           push hl */
    c->pc = 0xA37Fu;
    bb_push16(c, bb_get_hl(c));
LA380:
    /* A380  CD 29 15     call 1529 */
    c->pc = 0xA380u;
    bb_push16(c, 0xA383u);
    bb_call(c, 0x1529u);
    /* A383  7E           ld a,(hl) */
    c->pc = 0xA383u;
    c->a = RD8(bb_get_hl(c));
    /* A384  DD 46 0D     ld b,(ix+0D) */
    c->pc = 0xA384u;
    c->b = RD8(bb_index16(c->ix, 13));
    /* A387  80           add a,b */
    c->pc = 0xA387u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* A388  77           ld (hl),a */
    c->pc = 0xA388u;
    WR8(bb_get_hl(c), c->a);
    /* A389  DD 7E 10     ld a,(ix+10) */
    c->pc = 0xA389u;
    c->a = RD8(bb_index16(c->ix, 16));
    /* A38C  80           add a,b */
    c->pc = 0xA38Cu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* A38D  DD 77 10     ld (ix+10),a */
    c->pc = 0xA38Du;
    WR8(bb_index16(c->ix, 16), c->a);
    /* A390  C3 CD A3     jp A3CD */
    c->pc = 0xA390u;
    bb_call(c, 0xA3CDu);
    return;
}


void m_sub_A393(bb_cpu *c)
{
    /* A393  CD 29 15     call 1529 */
    c->pc = 0xA393u;
    bb_push16(c, 0xA396u);
    bb_call(c, 0x1529u);
    /* A396  23           inc hl */
    c->pc = 0xA396u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A397  23           inc hl */
    c->pc = 0xA397u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A398  7E           ld a,(hl) */
    c->pc = 0xA398u;
    c->a = RD8(bb_get_hl(c));
    /* A399  DD 46 0D     ld b,(ix+0D) */
    c->pc = 0xA399u;
    c->b = RD8(bb_index16(c->ix, 13));
    /* A39C  80           add a,b */
    c->pc = 0xA39Cu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* A39D  77           ld (hl),a */
    c->pc = 0xA39Du;
    WR8(bb_get_hl(c), c->a);
    /* A39E  DD 7E 10     ld a,(ix+10) */
    c->pc = 0xA39Eu;
    c->a = RD8(bb_index16(c->ix, 16));
    /* A3A1  80           add a,b */
    c->pc = 0xA3A1u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* A3A2  DD 77 10     ld (ix+10),a */
    c->pc = 0xA3A2u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* A3A5  C3 CD A3     jp A3CD */
    c->pc = 0xA3A5u;
    bb_call(c, 0xA3CDu);
    return;
}

