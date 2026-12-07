/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  11
 * FUNCTIONS: 4 (direct 3, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0x9D35
 * PROBLEM:  indirect jump at 0x9EC1 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 40 block(s), 250 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   9D35  04           inc b
 *   9D36  04           inc b
 *   9D37  04           inc b
 *   9D38  05           dec b
 *   9D39  04           inc b
 *   9D3A  04           inc b
 *   9D3B  04           inc b
 *   9D3C  04           inc b
 *   9D3D  05           dec b
 *   9D3E  09           add hl,bc
 *   9D3F  07           rlca
 *   9D40  06 06        ld b,06
 *   9D42  06 06        ld b,06
 *   9D44  07           rlca
 *   9D45  06 06        ld b,06
 *   9D47  06 07        ld b,07
 *   9D49  05           dec b
 *   9D4A  06 06        ld b,06
 *   9D4C  06 05        ld b,05
 *   9D4E  06 06        ld b,06
 *   9D50  06 06        ld b,06
 *   9D52  05           dec b
 *   9D53  09           add hl,bc
 *   9D54  07           rlca
 *   9D55  00           nop
 *   9D56  00           nop
 *   9D57  00           nop
 *   9D58  00           nop
 *   9D59  07           rlca
 *   9D5A  00           nop
 *   9D5B  00           nop
 *   9D5C  00           nop
 *   9D5D  07           rlca
 *   9D5E  01 00 00     ld bc,0000
 *   9D61  00           nop
 *   9D62  01 00 00     ld bc,0000
 *   9D65  00           nop
 *   9D66  00           nop
 *   9D67  01 09 05     ld bc,0509
 *   9D6A  06 06        ld b,06
 *   9D6C  06 06        ld b,06
 *   9D6E  05           dec b
 *   9D6F  06 06        ld b,06
 *   9D71  06 05        ld b,05
 *   9D73  07           rlca
 *   9D74  06 06        ld b,06
 *   9D76  06 07        ld b,07
 *   9D78  06 06        ld b,06
 *   9D7A  06 06        ld b,06
 *   9D7C  07           rlca
 *   9D7D  09           add hl,bc
 *   9D7E  05           dec b
 *   9D7F  04           inc b
 *   9D80  04           inc b
 *   9D81  04           inc b
 *   9D82  04           inc b
 *   9D83  05           dec b
 *   9D84  04           inc b
 *   9D85  04           inc b
 *   9D86  04           inc b
 *   9D87  05           dec b
 *   9D88  03           inc bc
 *   9D89  04           inc b
 *   9D8A  04           inc b
 *   9D8B  04           inc b
 *   9D8C  03           inc bc
 *   9D8D  04           inc b
 *   9D8E  04           inc b
 *   9D8F  04           inc b
 *   9D90  04           inc b
 *   9D91  03           inc bc
 *   9D92  09           add hl,bc
 *   9D93  68           ld l,b
 *   9D94  78           ld a,b
 *   9D95  88           adc a,b
 *   9D96  3A 0E F1     ld a,(F10E)
 *   9D99  A7           and a,a
 *   9D9A  20 10        jr nz,9DAC
 *   9D9C  21 11 F1     ld hl,F111
 *   9D9F  36 00        ld (hl),00
 *   9DA1  21 50 81     ld hl,8150
 *   9DA4  22 0F F1     ld (F10F),hl
 *   9DA7  21 0E F1     ld hl,F10E
 *   9DAA  36 01        ld (hl),01
 *   9DAC  ED 5B 0F F1  ld de,(F10F)
 *   9DB0  1A           ld a,(de)
 *   9DB1  21 11 F1     ld hl,F111
 *   9DB4  86           add a,(hl)
 *   9DB5  77           ld (hl),a
 *   9DB6  13           inc de
 *   9DB7  21 FE 94     ld hl,94FE
 *   9DBA  B7           or a,a
 *   9DBB  ED 52        sbc hl,de
 *   9DBD  28 05        jr z,9DC4
 *   9DBF  ED 53 0F F1  ld (F10F),de
 *   9DC3  C9           ret
 *   9DC4  21 0E F1     ld hl,F10E
 *   9DC7  36 00        ld (hl),00
 *   9DC9  3A 12 F1     ld a,(F112)
 *   9DCC  21 11 F1     ld hl,F111
 *   9DCF  BE           cp a,(hl)
 *   9DD0  C8           ret z
 *   9DD1  D5           push de
 *   9DD2  21 13 F1     ld hl,F113
 *   9DD5  01 AF 00     ld bc,00AF
 *   9DD8  CD 50 0D     call 0D50
 *   9DDB  3A 43 ED     ld a,(ED43)
 *   9DDE  A7           and a,a
 *   9DDF  C8           ret z
 *   9DE0  DD 21 13 F1  ld ix,F113
 *   9DE4  AF           xor a,a
 *   9DE5  F5           push af
 *   9DE6  87           add a,a
 *   9DE7  2A 44 ED     ld hl,(ED44)
 *   9DEA  DD 75 03     ld (ix+03),l
 *   9DED  DD 74 04     ld (ix+04),h
 *   9DF0  E5           push hl
 *   9DF1  23           inc hl
 *   9DF2  23           inc hl
 *   9DF3  23           inc hl
 *   9DF4  23           inc hl
 *   9DF5  22 44 ED     ld (ED44),hl
 *   9DF8  E1           pop hl
 *   9DF9  23           inc hl
 *   9DFA  7E           ld a,(hl)
 *   9DFB  DD 77 0A     ld (ix+0A),a
 *   9DFE  23           inc hl
 *   9DFF  23           inc hl
 *   9E00  36 15        ld (hl),15
 *   9E02  3A 46 ED     ld a,(ED46)
 *   9E05  DD 77 09     ld (ix+09),a
 *   9E08  3C           inc a
 *   9E09  32 46 ED     ld (ED46),a
 *   9E0C  DD 36 17 05  ld (ix+17),05
 *   9E10  3A A0 E5     ld a,(E5A0)
 *   9E13  DD 77 0C     ld (ix+0C),a
 *   9E16  11 19 00     ld de,0019
 *   9E19  DD 19        add ix,de
 *   9E1B  F1           pop af
 *   9E1C  3C           inc a
 *   9E1D  21 43 ED     ld hl,ED43
 *   9E20  BE           cp a,(hl)
 *   9E21  20 C2        jr nz,9DE5
 *   9E23  ED 57        ld a,i
 *   9E25  67           ld h,a
 *   9E26  3A 00 FC     ld a,(FC00)
 *   9E29  6F           ld l,a
 *   9E2A  11 2E 0B     ld de,0B2E
 *   9E2D  B7           or a,a
 *   9E2E  ED 52        sbc hl,de
 *   9E30  C8           ret z
 *   9E31  FD E5        push iy
 *   9E33  21 4D 04     ld hl,044D
 *   9E36  ED 5B 2E 0B  ld de,(0B2E)
 *   9E3A  B7           or a,a
 *   9E3B  ED 52        sbc hl,de
 *   9E3D  28 02        jr z,9E41
 *   9E3F  DD E5        push ix
 *   9E41  3A 43 ED     ld a,(ED43)
 *   9E44  A7           and a,a
 *   9E45  C8           ret z
 *   9E46  DD 21 13 F1  ld ix,F113
 *   9E4A  AF           xor a,a
 *   9E4B  F5           push af
 *   9E4C  DD CB 00 5E  bit 3,(ix+00)
 *   9E50  C2 94 A0     jp nz,A094
 *   9E53  DD 7E 00     ld a,(ix+00)
 *   9E56  CB 57        bit 2,a
 *   9E58  C2 7E 9E     jp nz,9E7E
 *   9E5B  CB 4F        bit 1,a
 *   9E5D  C2 8A 9E     jp nz,9E8A
 *   9E60  CD CC 88     call 88CC
 *   9E63  DA 94 A0     jp c,A094
 *   9E66  CD 79 88     call 8879
 *   9E69  DD CB 00 46  bit 0,(ix+00)
 *   9E6D  20 21        jr nz,9E90
 *   9E6F  CD BD 86     call 86BD
 *   9E72  36 01        ld (hl),01
 *   9E74  CD BE 87     call 87BE
 *   9E77  DD CB 00 C6  set 0,(ix+00)
 *   9E7B  C3 94 A0     jp A094
 *   9E7E  CD E8 86     call 86E8
 *   9E81  DA 94 A0     jp c,A094
 *   9E84  CD 0F 87     call 870F
 *   9E87  C3 94 A0     jp A094
 *   9E8A  CD FD 7B     call 7BFD
 *   9E8D  C3 94 A0     jp A094
 *   9E90  0E 05        ld c,05
 *   9E92  CD A8 86     call 86A8
 *   9E95  CD C8 86     call 86C8
 *   9E98  DA 94 A0     jp c,A094
 *   9E9B  CD 5A 88     call 885A
 *   9E9E  D2 45 A0     jp nc,A045
 *   9EA1  CD 38 88     call 8838
 *   9EA4  3A 7A FC     ld a,(FC7A)
 *   9EA7  A7           and a,a
 *   9EA8  C2 94 A0     jp nz,A094
 *   9EAB  DD CB 00 6E  bit 5,(ix+00)
 *   9EAF  20 06        jr nz,9EB7
 *   9EB1  CD 05 88     call 8805
 *   9EB4  C3 45 A0     jp A045
 *   9EB7  DD 7E 07     ld a,(ix+07)
 *   9EBA  21 FB A0     ld hl,A0FB
 *   9EBD  CD A7 0D     call 0DA7
 *   9EC0  EB           ex de,hl
 *   9EC1  E9           jp (hl)
 *   A045  0E 1C        ld c,1C
 *   A047  3A 4E F4     ld a,(F44E)
 *   A04A  A7           and a,a
 *   A04B  20 1B        jr nz,A068
 *   A04D  DD CB 00 7E  bit 7,(ix+00)
 *   A051  20 08        jr nz,A05B
 *   A053  3A 49 E3     ld a,(E349)
 *   A056  A7           and a,a
 *   A057  20 02        jr nz,A05B
 *   A059  18 19        jr A074
 *   A05B  11 02 05     ld de,0502
 *   A05E  CD CA 15     call 15CA
 *   A061  87           add a,a
 *   A062  87           add a,a
 *   A063  47           ld b,a
 *   A064  C6 D4        add a,D4
 *   A066  18 16        jr A07E
 *   A068  11 02 0A     ld de,0A02
 *   A06B  CD CA 15     call 15CA
 *   A06E  87           add a,a
 *   A06F  87           add a,a
 *   A070  C6 DC        add a,DC
 *   A072  18 0A        jr A07E
 *   A074  11 02 08     ld de,0802
 *   A077  CD CA 15     call 15CA
 *   A07A  87           add a,a
 *   A07B  87           add a,a
 *   A07C  C6 CC        add a,CC
 *   A07E  47           ld b,a
 *   A07F  DD 7E 0A     ld a,(ix+0A)
 *   A082  DD CB 08 4E  bit 1,(ix+08)
 *   A086  28 06        jr z,A08E
 *   A088  CD 7D 14     call 147D
 *   A08B  C3 94 A0     jp A094
 *   A08E  CD 9C 14     call 149C
 *   A091  C3 94 A0     jp A094
 *   A094  11 19 00     ld de,0019
 *   A097  DD 19        add ix,de
 *   A099  F1           pop af
 *   A09A  3C           inc a
 *   A09B  21 43 ED     ld hl,ED43
 *   A09E  BE           cp a,(hl)
 *   A09F  C2 4B 9E     jp nz,9E4B
 *   A0A2  C9           ret
 */
void m_sub_9D35(bb_cpu *c)
{
    /* 9D35  04           inc b */
    c->pc = 0x9D35u;
    c->b = bb_inc8(c, c->b);
    /* 9D36  04           inc b */
    c->pc = 0x9D36u;
    c->b = bb_inc8(c, c->b);
    /* 9D37  04           inc b */
    c->pc = 0x9D37u;
    c->b = bb_inc8(c, c->b);
    /* 9D38  05           dec b */
    c->pc = 0x9D38u;
    c->b = bb_dec8(c, c->b);
    /* 9D39  04           inc b */
    c->pc = 0x9D39u;
    c->b = bb_inc8(c, c->b);
    /* 9D3A  04           inc b */
    c->pc = 0x9D3Au;
    c->b = bb_inc8(c, c->b);
    /* 9D3B  04           inc b */
    c->pc = 0x9D3Bu;
    c->b = bb_inc8(c, c->b);
    /* 9D3C  04           inc b */
    c->pc = 0x9D3Cu;
    c->b = bb_inc8(c, c->b);
    /* 9D3D  05           dec b */
    c->pc = 0x9D3Du;
    c->b = bb_dec8(c, c->b);
    /* 9D3E  09           add hl,bc */
    c->pc = 0x9D3Eu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 9D3F  07           rlca */
    c->pc = 0x9D3Fu;
    bb_rlca(c);
    /* 9D40  06 06        ld b,06 */
    c->pc = 0x9D40u;
    c->b = 0x06u;
    /* 9D42  06 06        ld b,06 */
    c->pc = 0x9D42u;
    c->b = 0x06u;
    /* 9D44  07           rlca */
    c->pc = 0x9D44u;
    bb_rlca(c);
    /* 9D45  06 06        ld b,06 */
    c->pc = 0x9D45u;
    c->b = 0x06u;
    /* 9D47  06 07        ld b,07 */
    c->pc = 0x9D47u;
    c->b = 0x07u;
    /* 9D49  05           dec b */
    c->pc = 0x9D49u;
    c->b = bb_dec8(c, c->b);
    /* 9D4A  06 06        ld b,06 */
    c->pc = 0x9D4Au;
    c->b = 0x06u;
    /* 9D4C  06 05        ld b,05 */
    c->pc = 0x9D4Cu;
    c->b = 0x05u;
    /* 9D4E  06 06        ld b,06 */
    c->pc = 0x9D4Eu;
    c->b = 0x06u;
    /* 9D50  06 06        ld b,06 */
    c->pc = 0x9D50u;
    c->b = 0x06u;
    /* 9D52  05           dec b */
    c->pc = 0x9D52u;
    c->b = bb_dec8(c, c->b);
    /* 9D53  09           add hl,bc */
    c->pc = 0x9D53u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 9D54  07           rlca */
    c->pc = 0x9D54u;
    bb_rlca(c);
    /* 9D55  00           nop */
    c->pc = 0x9D55u;
    (void)0;
    /* 9D56  00           nop */
    c->pc = 0x9D56u;
    (void)0;
    /* 9D57  00           nop */
    c->pc = 0x9D57u;
    (void)0;
    /* 9D58  00           nop */
    c->pc = 0x9D58u;
    (void)0;
    /* 9D59  07           rlca */
    c->pc = 0x9D59u;
    bb_rlca(c);
    /* 9D5A  00           nop */
    c->pc = 0x9D5Au;
    (void)0;
    /* 9D5B  00           nop */
    c->pc = 0x9D5Bu;
    (void)0;
    /* 9D5C  00           nop */
    c->pc = 0x9D5Cu;
    (void)0;
    /* 9D5D  07           rlca */
    c->pc = 0x9D5Du;
    bb_rlca(c);
    /* 9D5E  01 00 00     ld bc,0000 */
    c->pc = 0x9D5Eu;
    bb_set_bc(c, 0x0000u);
    /* 9D61  00           nop */
    c->pc = 0x9D61u;
    (void)0;
    /* 9D62  01 00 00     ld bc,0000 */
    c->pc = 0x9D62u;
    bb_set_bc(c, 0x0000u);
    /* 9D65  00           nop */
    c->pc = 0x9D65u;
    (void)0;
    /* 9D66  00           nop */
    c->pc = 0x9D66u;
    (void)0;
    /* 9D67  01 09 05     ld bc,0509 */
    c->pc = 0x9D67u;
    bb_set_bc(c, 0x0509u);
    /* 9D6A  06 06        ld b,06 */
    c->pc = 0x9D6Au;
    c->b = 0x06u;
    /* 9D6C  06 06        ld b,06 */
    c->pc = 0x9D6Cu;
    c->b = 0x06u;
    /* 9D6E  05           dec b */
    c->pc = 0x9D6Eu;
    c->b = bb_dec8(c, c->b);
    /* 9D6F  06 06        ld b,06 */
    c->pc = 0x9D6Fu;
    c->b = 0x06u;
    /* 9D71  06 05        ld b,05 */
    c->pc = 0x9D71u;
    c->b = 0x05u;
    /* 9D73  07           rlca */
    c->pc = 0x9D73u;
    bb_rlca(c);
    /* 9D74  06 06        ld b,06 */
    c->pc = 0x9D74u;
    c->b = 0x06u;
    /* 9D76  06 07        ld b,07 */
    c->pc = 0x9D76u;
    c->b = 0x07u;
    /* 9D78  06 06        ld b,06 */
    c->pc = 0x9D78u;
    c->b = 0x06u;
    /* 9D7A  06 06        ld b,06 */
    c->pc = 0x9D7Au;
    c->b = 0x06u;
    /* 9D7C  07           rlca */
    c->pc = 0x9D7Cu;
    bb_rlca(c);
    /* 9D7D  09           add hl,bc */
    c->pc = 0x9D7Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 9D7E  05           dec b */
    c->pc = 0x9D7Eu;
    c->b = bb_dec8(c, c->b);
    /* 9D7F  04           inc b */
    c->pc = 0x9D7Fu;
    c->b = bb_inc8(c, c->b);
    /* 9D80  04           inc b */
    c->pc = 0x9D80u;
    c->b = bb_inc8(c, c->b);
    /* 9D81  04           inc b */
    c->pc = 0x9D81u;
    c->b = bb_inc8(c, c->b);
    /* 9D82  04           inc b */
    c->pc = 0x9D82u;
    c->b = bb_inc8(c, c->b);
    /* 9D83  05           dec b */
    c->pc = 0x9D83u;
    c->b = bb_dec8(c, c->b);
    /* 9D84  04           inc b */
    c->pc = 0x9D84u;
    c->b = bb_inc8(c, c->b);
    /* 9D85  04           inc b */
    c->pc = 0x9D85u;
    c->b = bb_inc8(c, c->b);
    /* 9D86  04           inc b */
    c->pc = 0x9D86u;
    c->b = bb_inc8(c, c->b);
    /* 9D87  05           dec b */
    c->pc = 0x9D87u;
    c->b = bb_dec8(c, c->b);
    /* 9D88  03           inc bc */
    c->pc = 0x9D88u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 9D89  04           inc b */
    c->pc = 0x9D89u;
    c->b = bb_inc8(c, c->b);
    /* 9D8A  04           inc b */
    c->pc = 0x9D8Au;
    c->b = bb_inc8(c, c->b);
    /* 9D8B  04           inc b */
    c->pc = 0x9D8Bu;
    c->b = bb_inc8(c, c->b);
    /* 9D8C  03           inc bc */
    c->pc = 0x9D8Cu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 9D8D  04           inc b */
    c->pc = 0x9D8Du;
    c->b = bb_inc8(c, c->b);
    /* 9D8E  04           inc b */
    c->pc = 0x9D8Eu;
    c->b = bb_inc8(c, c->b);
    /* 9D8F  04           inc b */
    c->pc = 0x9D8Fu;
    c->b = bb_inc8(c, c->b);
    /* 9D90  04           inc b */
    c->pc = 0x9D90u;
    c->b = bb_inc8(c, c->b);
    /* 9D91  03           inc bc */
    c->pc = 0x9D91u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 9D92  09           add hl,bc */
    c->pc = 0x9D92u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 9D93  68           ld l,b */
    c->pc = 0x9D93u;
    c->l = c->b;
    /* 9D94  78           ld a,b */
    c->pc = 0x9D94u;
    c->a = c->b;
    /* 9D95  88           adc a,b */
    c->pc = 0x9D95u;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 9D96  3A 0E F1     ld a,(F10E) */
    c->pc = 0x9D96u;
    c->a = RD8(0xF10Eu);
    /* 9D99  A7           and a,a */
    c->pc = 0x9D99u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9D9A  20 10        jr nz,9DAC */
    c->pc = 0x9D9Au;
    if (!(c->f & BB_F_Z)) goto L9DAC;
    /* 9D9C  21 11 F1     ld hl,F111 */
    c->pc = 0x9D9Cu;
    bb_set_hl(c, 0xF111u);
    /* 9D9F  36 00        ld (hl),00 */
    c->pc = 0x9D9Fu;
    WR8(bb_get_hl(c), 0x00u);
    /* 9DA1  21 50 81     ld hl,8150 */
    c->pc = 0x9DA1u;
    bb_set_hl(c, 0x8150u);
    /* 9DA4  22 0F F1     ld (F10F),hl */
    c->pc = 0x9DA4u;
    bb_write16(c, 0xF10Fu, bb_get_hl(c));
    /* 9DA7  21 0E F1     ld hl,F10E */
    c->pc = 0x9DA7u;
    bb_set_hl(c, 0xF10Eu);
    /* 9DAA  36 01        ld (hl),01 */
    c->pc = 0x9DAAu;
    WR8(bb_get_hl(c), 0x01u);
L9DAC:
    /* 9DAC  ED 5B 0F F1  ld de,(F10F) */
    c->pc = 0x9DACu;
    bb_set_de(c, bb_read16(c, 0xF10Fu));
    /* 9DB0  1A           ld a,(de) */
    c->pc = 0x9DB0u;
    c->a = RD8(bb_get_de(c));
    /* 9DB1  21 11 F1     ld hl,F111 */
    c->pc = 0x9DB1u;
    bb_set_hl(c, 0xF111u);
    /* 9DB4  86           add a,(hl) */
    c->pc = 0x9DB4u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 9DB5  77           ld (hl),a */
    c->pc = 0x9DB5u;
    WR8(bb_get_hl(c), c->a);
    /* 9DB6  13           inc de */
    c->pc = 0x9DB6u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 9DB7  21 FE 94     ld hl,94FE */
    c->pc = 0x9DB7u;
    bb_set_hl(c, 0x94FEu);
    /* 9DBA  B7           or a,a */
    c->pc = 0x9DBAu;
    c->a = bb_or8(c, c->a, c->a);
    /* 9DBB  ED 52        sbc hl,de */
    c->pc = 0x9DBBu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 9DBD  28 05        jr z,9DC4 */
    c->pc = 0x9DBDu;
    if ((c->f & BB_F_Z)) goto L9DC4;
    /* 9DBF  ED 53 0F F1  ld (F10F),de */
    c->pc = 0x9DBFu;
    bb_write16(c, 0xF10Fu, bb_get_de(c));
    /* 9DC3  C9           ret */
    c->pc = 0x9DC3u;
    c->pc = bb_pop16(c);
    return;
L9DC4:
    /* 9DC4  21 0E F1     ld hl,F10E */
    c->pc = 0x9DC4u;
    bb_set_hl(c, 0xF10Eu);
    /* 9DC7  36 00        ld (hl),00 */
    c->pc = 0x9DC7u;
    WR8(bb_get_hl(c), 0x00u);
    /* 9DC9  3A 12 F1     ld a,(F112) */
    c->pc = 0x9DC9u;
    c->a = RD8(0xF112u);
    /* 9DCC  21 11 F1     ld hl,F111 */
    c->pc = 0x9DCCu;
    bb_set_hl(c, 0xF111u);
    /* 9DCF  BE           cp a,(hl) */
    c->pc = 0x9DCFu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 9DD0  C8           ret z */
    c->pc = 0x9DD0u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9DD1  D5           push de */
    c->pc = 0x9DD1u;
    bb_push16(c, bb_get_de(c));
    /* 9DD2  21 13 F1     ld hl,F113 */
    c->pc = 0x9DD2u;
    bb_set_hl(c, 0xF113u);
    /* 9DD5  01 AF 00     ld bc,00AF */
    c->pc = 0x9DD5u;
    bb_set_bc(c, 0x00AFu);
    /* 9DD8  CD 50 0D     call 0D50 */
    c->pc = 0x9DD8u;
    bb_push16(c, 0x9DDBu);
    bb_call(c, 0x0D50u);
    /* 9DDB  3A 43 ED     ld a,(ED43) */
    c->pc = 0x9DDBu;
    c->a = RD8(0xED43u);
    /* 9DDE  A7           and a,a */
    c->pc = 0x9DDEu;
    c->a = bb_and8(c, c->a, c->a);
    /* 9DDF  C8           ret z */
    c->pc = 0x9DDFu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9DE0  DD 21 13 F1  ld ix,F113 */
    c->pc = 0x9DE0u;
    c->ix = 0xF113u;
    /* 9DE4  AF           xor a,a */
    c->pc = 0x9DE4u;
    c->a = bb_xor8(c, c->a, c->a);
L9DE5:
    /* 9DE5  F5           push af */
    c->pc = 0x9DE5u;
    bb_push16(c, bb_get_af(c));
    /* 9DE6  87           add a,a */
    c->pc = 0x9DE6u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 9DE7  2A 44 ED     ld hl,(ED44) */
    c->pc = 0x9DE7u;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* 9DEA  DD 75 03     ld (ix+03),l */
    c->pc = 0x9DEAu;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 9DED  DD 74 04     ld (ix+04),h */
    c->pc = 0x9DEDu;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 9DF0  E5           push hl */
    c->pc = 0x9DF0u;
    bb_push16(c, bb_get_hl(c));
    /* 9DF1  23           inc hl */
    c->pc = 0x9DF1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9DF2  23           inc hl */
    c->pc = 0x9DF2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9DF3  23           inc hl */
    c->pc = 0x9DF3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9DF4  23           inc hl */
    c->pc = 0x9DF4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9DF5  22 44 ED     ld (ED44),hl */
    c->pc = 0x9DF5u;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* 9DF8  E1           pop hl */
    c->pc = 0x9DF8u;
    bb_set_hl(c, bb_pop16(c));
    /* 9DF9  23           inc hl */
    c->pc = 0x9DF9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9DFA  7E           ld a,(hl) */
    c->pc = 0x9DFAu;
    c->a = RD8(bb_get_hl(c));
    /* 9DFB  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x9DFBu;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 9DFE  23           inc hl */
    c->pc = 0x9DFEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9DFF  23           inc hl */
    c->pc = 0x9DFFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9E00  36 15        ld (hl),15 */
    c->pc = 0x9E00u;
    WR8(bb_get_hl(c), 0x15u);
    /* 9E02  3A 46 ED     ld a,(ED46) */
    c->pc = 0x9E02u;
    c->a = RD8(0xED46u);
    /* 9E05  DD 77 09     ld (ix+09),a */
    c->pc = 0x9E05u;
    WR8(bb_index16(c->ix, 9), c->a);
    /* 9E08  3C           inc a */
    c->pc = 0x9E08u;
    c->a = bb_inc8(c, c->a);
    /* 9E09  32 46 ED     ld (ED46),a */
    c->pc = 0x9E09u;
    WR8(0xED46u, c->a);
    /* 9E0C  DD 36 17 05  ld (ix+17),05 */
    c->pc = 0x9E0Cu;
    WR8(bb_index16(c->ix, 23), 0x05u);
    /* 9E10  3A A0 E5     ld a,(E5A0) */
    c->pc = 0x9E10u;
    c->a = RD8(0xE5A0u);
    /* 9E13  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x9E13u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 9E16  11 19 00     ld de,0019 */
    c->pc = 0x9E16u;
    bb_set_de(c, 0x0019u);
    /* 9E19  DD 19        add ix,de */
    c->pc = 0x9E19u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 9E1B  F1           pop af */
    c->pc = 0x9E1Bu;
    bb_set_af(c, bb_pop16(c));
    /* 9E1C  3C           inc a */
    c->pc = 0x9E1Cu;
    c->a = bb_inc8(c, c->a);
    /* 9E1D  21 43 ED     ld hl,ED43 */
    c->pc = 0x9E1Du;
    bb_set_hl(c, 0xED43u);
    /* 9E20  BE           cp a,(hl) */
    c->pc = 0x9E20u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 9E21  20 C2        jr nz,9DE5 */
    c->pc = 0x9E21u;
    if (!(c->f & BB_F_Z)) goto L9DE5;
    /* 9E23  ED 57        ld a,i */
    c->pc = 0x9E23u;
    bb_ld_ai(c);
    /* 9E25  67           ld h,a */
    c->pc = 0x9E25u;
    c->h = c->a;
    /* 9E26  3A 00 FC     ld a,(FC00) */
    c->pc = 0x9E26u;
    c->a = RD8(0xFC00u);
    /* 9E29  6F           ld l,a */
    c->pc = 0x9E29u;
    c->l = c->a;
    /* 9E2A  11 2E 0B     ld de,0B2E */
    c->pc = 0x9E2Au;
    bb_set_de(c, 0x0B2Eu);
    /* 9E2D  B7           or a,a */
    c->pc = 0x9E2Du;
    c->a = bb_or8(c, c->a, c->a);
    /* 9E2E  ED 52        sbc hl,de */
    c->pc = 0x9E2Eu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 9E30  C8           ret z */
    c->pc = 0x9E30u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9E31  FD E5        push iy */
    c->pc = 0x9E31u;
    bb_push16(c, c->iy);
    /* 9E33  21 4D 04     ld hl,044D */
    c->pc = 0x9E33u;
    bb_set_hl(c, 0x044Du);
    /* 9E36  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x9E36u;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 9E3A  B7           or a,a */
    c->pc = 0x9E3Au;
    c->a = bb_or8(c, c->a, c->a);
    /* 9E3B  ED 52        sbc hl,de */
    c->pc = 0x9E3Bu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 9E3D  28 02        jr z,9E41 */
    c->pc = 0x9E3Du;
    if ((c->f & BB_F_Z)) goto L9E41;
    /* 9E3F  DD E5        push ix */
    c->pc = 0x9E3Fu;
    bb_push16(c, c->ix);
L9E41:
    /* 9E41  3A 43 ED     ld a,(ED43) */
    c->pc = 0x9E41u;
    c->a = RD8(0xED43u);
    /* 9E44  A7           and a,a */
    c->pc = 0x9E44u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9E45  C8           ret z */
    c->pc = 0x9E45u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 9E46  DD 21 13 F1  ld ix,F113 */
    c->pc = 0x9E46u;
    c->ix = 0xF113u;
    /* 9E4A  AF           xor a,a */
    c->pc = 0x9E4Au;
    c->a = bb_xor8(c, c->a, c->a);
L9E4B:
    /* 9E4B  F5           push af */
    c->pc = 0x9E4Bu;
    bb_push16(c, bb_get_af(c));
    /* 9E4C  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x9E4Cu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 9E50  C2 94 A0     jp nz,A094 */
    c->pc = 0x9E50u;
    if (!(c->f & BB_F_Z)) goto LA094;
    /* 9E53  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x9E53u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 9E56  CB 57        bit 2,a */
    c->pc = 0x9E56u;
    bb_bit(c, 2u, c->a, c->a);
    /* 9E58  C2 7E 9E     jp nz,9E7E */
    c->pc = 0x9E58u;
    if (!(c->f & BB_F_Z)) goto L9E7E;
    /* 9E5B  CB 4F        bit 1,a */
    c->pc = 0x9E5Bu;
    bb_bit(c, 1u, c->a, c->a);
    /* 9E5D  C2 8A 9E     jp nz,9E8A */
    c->pc = 0x9E5Du;
    if (!(c->f & BB_F_Z)) goto L9E8A;
    /* 9E60  CD CC 88     call 88CC */
    c->pc = 0x9E60u;
    bb_push16(c, 0x9E63u);
    bb_call(c, 0x88CCu);
    /* 9E63  DA 94 A0     jp c,A094 */
    c->pc = 0x9E63u;
    if ((c->f & BB_F_C)) goto LA094;
    /* 9E66  CD 79 88     call 8879 */
    c->pc = 0x9E66u;
    bb_push16(c, 0x9E69u);
    bb_call(c, 0x8879u);
    /* 9E69  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x9E69u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 9E6D  20 21        jr nz,9E90 */
    c->pc = 0x9E6Du;
    if (!(c->f & BB_F_Z)) goto L9E90;
    /* 9E6F  CD BD 86     call 86BD */
    c->pc = 0x9E6Fu;
    bb_push16(c, 0x9E72u);
    bb_call(c, 0x86BDu);
    /* 9E72  36 01        ld (hl),01 */
    c->pc = 0x9E72u;
    WR8(bb_get_hl(c), 0x01u);
    /* 9E74  CD BE 87     call 87BE */
    c->pc = 0x9E74u;
    bb_push16(c, 0x9E77u);
    bb_call(c, 0x87BEu);
    /* 9E77  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x9E77u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 9E7B  C3 94 A0     jp A094 */
    c->pc = 0x9E7Bu;
    goto LA094;
L9E7E:
    /* 9E7E  CD E8 86     call 86E8 */
    c->pc = 0x9E7Eu;
    bb_push16(c, 0x9E81u);
    bb_call(c, 0x86E8u);
    /* 9E81  DA 94 A0     jp c,A094 */
    c->pc = 0x9E81u;
    if ((c->f & BB_F_C)) goto LA094;
    /* 9E84  CD 0F 87     call 870F */
    c->pc = 0x9E84u;
    bb_push16(c, 0x9E87u);
    bb_call(c, 0x870Fu);
    /* 9E87  C3 94 A0     jp A094 */
    c->pc = 0x9E87u;
    goto LA094;
L9E8A:
    /* 9E8A  CD FD 7B     call 7BFD */
    c->pc = 0x9E8Au;
    bb_push16(c, 0x9E8Du);
    bb_call(c, 0x7BFDu);
    /* 9E8D  C3 94 A0     jp A094 */
    c->pc = 0x9E8Du;
    goto LA094;
L9E90:
    /* 9E90  0E 05        ld c,05 */
    c->pc = 0x9E90u;
    c->c = 0x05u;
    /* 9E92  CD A8 86     call 86A8 */
    c->pc = 0x9E92u;
    bb_push16(c, 0x9E95u);
    bb_call(c, 0x86A8u);
    /* 9E95  CD C8 86     call 86C8 */
    c->pc = 0x9E95u;
    bb_push16(c, 0x9E98u);
    bb_call(c, 0x86C8u);
    /* 9E98  DA 94 A0     jp c,A094 */
    c->pc = 0x9E98u;
    if ((c->f & BB_F_C)) goto LA094;
    /* 9E9B  CD 5A 88     call 885A */
    c->pc = 0x9E9Bu;
    bb_push16(c, 0x9E9Eu);
    bb_call(c, 0x885Au);
    /* 9E9E  D2 45 A0     jp nc,A045 */
    c->pc = 0x9E9Eu;
    if (!(c->f & BB_F_C)) goto LA045;
    /* 9EA1  CD 38 88     call 8838 */
    c->pc = 0x9EA1u;
    bb_push16(c, 0x9EA4u);
    bb_call(c, 0x8838u);
    /* 9EA4  3A 7A FC     ld a,(FC7A) */
    c->pc = 0x9EA4u;
    c->a = RD8(0xFC7Au);
    /* 9EA7  A7           and a,a */
    c->pc = 0x9EA7u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9EA8  C2 94 A0     jp nz,A094 */
    c->pc = 0x9EA8u;
    if (!(c->f & BB_F_Z)) goto LA094;
    /* 9EAB  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x9EABu;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 9EAF  20 06        jr nz,9EB7 */
    c->pc = 0x9EAFu;
    if (!(c->f & BB_F_Z)) goto L9EB7;
    /* 9EB1  CD 05 88     call 8805 */
    c->pc = 0x9EB1u;
    bb_push16(c, 0x9EB4u);
    bb_call(c, 0x8805u);
    /* 9EB4  C3 45 A0     jp A045 */
    c->pc = 0x9EB4u;
    goto LA045;
L9EB7:
    /* 9EB7  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x9EB7u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 9EBA  21 FB A0     ld hl,A0FB */
    c->pc = 0x9EBAu;
    bb_set_hl(c, 0xA0FBu);
    /* 9EBD  CD A7 0D     call 0DA7 */
    c->pc = 0x9EBDu;
    bb_push16(c, 0x9EC0u);
    bb_call(c, 0x0DA7u);
    /* 9EC0  EB           ex de,hl */
    c->pc = 0x9EC0u;
    bb_ex_de_hl(c);
    /* 9EC1  E9           jp (hl) */
    c->pc = 0x9EC1u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
LA045:
    /* A045  0E 1C        ld c,1C */
    c->pc = 0xA045u;
    c->c = 0x1Cu;
    /* A047  3A 4E F4     ld a,(F44E) */
    c->pc = 0xA047u;
    c->a = RD8(0xF44Eu);
    /* A04A  A7           and a,a */
    c->pc = 0xA04Au;
    c->a = bb_and8(c, c->a, c->a);
    /* A04B  20 1B        jr nz,A068 */
    c->pc = 0xA04Bu;
    if (!(c->f & BB_F_Z)) goto LA068;
    /* A04D  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0xA04Du;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A051  20 08        jr nz,A05B */
    c->pc = 0xA051u;
    if (!(c->f & BB_F_Z)) goto LA05B;
    /* A053  3A 49 E3     ld a,(E349) */
    c->pc = 0xA053u;
    c->a = RD8(0xE349u);
    /* A056  A7           and a,a */
    c->pc = 0xA056u;
    c->a = bb_and8(c, c->a, c->a);
    /* A057  20 02        jr nz,A05B */
    c->pc = 0xA057u;
    if (!(c->f & BB_F_Z)) goto LA05B;
    /* A059  18 19        jr A074 */
    c->pc = 0xA059u;
    goto LA074;
LA05B:
    /* A05B  11 02 05     ld de,0502 */
    c->pc = 0xA05Bu;
    bb_set_de(c, 0x0502u);
    /* A05E  CD CA 15     call 15CA */
    c->pc = 0xA05Eu;
    bb_push16(c, 0xA061u);
    bb_call(c, 0x15CAu);
    /* A061  87           add a,a */
    c->pc = 0xA061u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A062  87           add a,a */
    c->pc = 0xA062u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A063  47           ld b,a */
    c->pc = 0xA063u;
    c->b = c->a;
    /* A064  C6 D4        add a,D4 */
    c->pc = 0xA064u;
    c->a = bb_add8(c, c->a, 0xD4u, 0u);
    /* A066  18 16        jr A07E */
    c->pc = 0xA066u;
    goto LA07E;
LA068:
    /* A068  11 02 0A     ld de,0A02 */
    c->pc = 0xA068u;
    bb_set_de(c, 0x0A02u);
    /* A06B  CD CA 15     call 15CA */
    c->pc = 0xA06Bu;
    bb_push16(c, 0xA06Eu);
    bb_call(c, 0x15CAu);
    /* A06E  87           add a,a */
    c->pc = 0xA06Eu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A06F  87           add a,a */
    c->pc = 0xA06Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A070  C6 DC        add a,DC */
    c->pc = 0xA070u;
    c->a = bb_add8(c, c->a, 0xDCu, 0u);
    /* A072  18 0A        jr A07E */
    c->pc = 0xA072u;
    goto LA07E;
LA074:
    /* A074  11 02 08     ld de,0802 */
    c->pc = 0xA074u;
    bb_set_de(c, 0x0802u);
    /* A077  CD CA 15     call 15CA */
    c->pc = 0xA077u;
    bb_push16(c, 0xA07Au);
    bb_call(c, 0x15CAu);
    /* A07A  87           add a,a */
    c->pc = 0xA07Au;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A07B  87           add a,a */
    c->pc = 0xA07Bu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* A07C  C6 CC        add a,CC */
    c->pc = 0xA07Cu;
    c->a = bb_add8(c, c->a, 0xCCu, 0u);
LA07E:
    /* A07E  47           ld b,a */
    c->pc = 0xA07Eu;
    c->b = c->a;
    /* A07F  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0xA07Fu;
    c->a = RD8(bb_index16(c->ix, 10));
    /* A082  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0xA082u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* A086  28 06        jr z,A08E */
    c->pc = 0xA086u;
    if ((c->f & BB_F_Z)) goto LA08E;
    /* A088  CD 7D 14     call 147D */
    c->pc = 0xA088u;
    bb_push16(c, 0xA08Bu);
    bb_call(c, 0x147Du);
    /* A08B  C3 94 A0     jp A094 */
    c->pc = 0xA08Bu;
    goto LA094;
LA08E:
    /* A08E  CD 9C 14     call 149C */
    c->pc = 0xA08Eu;
    bb_push16(c, 0xA091u);
    bb_call(c, 0x149Cu);
    /* A091  C3 94 A0     jp A094 */
    c->pc = 0xA091u;
    goto LA094;
LA094:
    /* A094  11 19 00     ld de,0019 */
    c->pc = 0xA094u;
    bb_set_de(c, 0x0019u);
    /* A097  DD 19        add ix,de */
    c->pc = 0xA097u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* A099  F1           pop af */
    c->pc = 0xA099u;
    bb_set_af(c, bb_pop16(c));
    /* A09A  3C           inc a */
    c->pc = 0xA09Au;
    c->a = bb_inc8(c, c->a);
    /* A09B  21 43 ED     ld hl,ED43 */
    c->pc = 0xA09Bu;
    bb_set_hl(c, 0xED43u);
    /* A09E  BE           cp a,(hl) */
    c->pc = 0xA09Eu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* A09F  C2 4B 9E     jp nz,9E4B */
    c->pc = 0xA09Fu;
    if (!(c->f & BB_F_Z)) goto L9E4B;
    /* A0A2  C9           ret */
    c->pc = 0xA0A2u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9D96(bb_cpu *c)
{
    /* 9D96  3A 0E F1     ld a,(F10E) */
    c->pc = 0x9D96u;
    c->a = RD8(0xF10Eu);
    /* 9D99  A7           and a,a */
    c->pc = 0x9D99u;
    c->a = bb_and8(c, c->a, c->a);
    /* 9D9A  20 10        jr nz,9DAC */
    c->pc = 0x9D9Au;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x9DACu);
        return;
    }
}


void m_sub_9EC2(bb_cpu *c)
{
    /* 9EC2  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x9EC2u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 9EC5  B7           or a,a */
    c->pc = 0x9EC5u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9EC6  CA 45 A0     jp z,A045 */
    c->pc = 0x9EC6u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xA045u);
        return;
    }
    /* 9EC9  47           ld b,a */
    c->pc = 0x9EC9u;
    c->b = c->a;
L9ECA:
    /* 9ECA  C5           push bc */
    c->pc = 0x9ECAu;
    bb_push16(c, bb_get_bc(c));
    /* 9ECB  CD 37 15     call 1537 */
    c->pc = 0x9ECBu;
    bb_push16(c, 0x9ECEu);
    bb_call(c, 0x1537u);
    /* 9ECE  DD 66 02     ld h,(ix+02) */
    c->pc = 0x9ECEu;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 9ED1  D6 08        sub a,08 */
    c->pc = 0x9ED1u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 9ED3  67           ld h,a */
    c->pc = 0x9ED3u;
    c->h = c->a;
    /* 9ED4  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9ED4u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9ED7  C6 07        add a,07 */
    c->pc = 0x9ED7u;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* 9ED9  CD 4C 17     call 174C */
    c->pc = 0x9ED9u;
    bb_push16(c, 0x9EDCu);
    bb_call(c, 0x174Cu);
    /* 9EDC  28 2C        jr z,9F0A */
    c->pc = 0x9EDCu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x9F0Au);
        return;
    }
    /* 9EDE  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x9EDEu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 9EE1  D6 08        sub a,08 */
    c->pc = 0x9EE1u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 9EE3  67           ld h,a */
    c->pc = 0x9EE3u;
    c->h = c->a;
    /* 9EE4  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9EE4u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9EE7  CD 4C 17     call 174C */
    c->pc = 0x9EE7u;
    bb_push16(c, 0x9EEAu);
    bb_call(c, 0x174Cu);
    /* 9EEA  28 1E        jr z,9F0A */
    c->pc = 0x9EEAu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x9F0Au);
        return;
    }
    /* 9EEC  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x9EECu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 9EEF  D6 07        sub a,07 */
    c->pc = 0x9EEFu;
    c->a = bb_sub8(c, c->a, 0x07u, 0u);
    /* 9EF1  67           ld h,a */
    c->pc = 0x9EF1u;
    c->h = c->a;
    /* 9EF2  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9EF2u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9EF5  C6 08        add a,08 */
    c->pc = 0x9EF5u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9EF7  CD 4C 17     call 174C */
    c->pc = 0x9EF7u;
    bb_push16(c, 0x9EFAu);
    bb_call(c, 0x174Cu);
    /* 9EFA  CA 19 9F     jp z,9F19 */
    c->pc = 0x9EFAu;
    if ((c->f & BB_F_Z)) goto L9F19;
    /* 9EFD  CD 29 15     call 1529 */
    c->pc = 0x9EFDu;
    bb_push16(c, 0x9F00u);
    bb_call(c, 0x1529u);
    /* 9F00  34           inc (hl) */
    c->pc = 0x9F00u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9F01  23           inc hl */
    c->pc = 0x9F01u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9F02  23           inc hl */
    c->pc = 0x9F02u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9F03  35           dec (hl) */
    c->pc = 0x9F03u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 9F04  C1           pop bc */
    c->pc = 0x9F04u;
    bb_set_bc(c, bb_pop16(c));
    /* 9F05  10 C3        djnz 9ECA */
    c->pc = 0x9F05u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L9ECA;
    /* 9F07  C3 45 A0     jp A045 */
    c->pc = 0x9F07u;
    bb_call(c, 0xA045u);
    return;
L9F19:
    /* 9F19  C1           pop bc */
    c->pc = 0x9F19u;
    bb_set_bc(c, bb_pop16(c));
    /* 9F1A  DD 36 07 03  ld (ix+07),03 */
    c->pc = 0x9F1Au;
    WR8(bb_index16(c->ix, 7), 0x03u);
    /* 9F1E  CD A3 A0     call A0A3 */
    c->pc = 0x9F1Eu;
    bb_push16(c, 0x9F21u);
    bb_call(c, 0xA0A3u);
    /* 9F21  C3 45 A0     jp A045 */
    c->pc = 0x9F21u;
    bb_call(c, 0xA045u);
    return;
}


void m_sub_9F24(bb_cpu *c)
{
    /* 9F24  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x9F24u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 9F27  B7           or a,a */
    c->pc = 0x9F27u;
    c->a = bb_or8(c, c->a, c->a);
    /* 9F28  CA 45 A0     jp z,A045 */
    c->pc = 0x9F28u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xA045u);
        return;
    }
    /* 9F2B  47           ld b,a */
    c->pc = 0x9F2Bu;
    c->b = c->a;
L9F2C:
    /* 9F2C  C5           push bc */
    c->pc = 0x9F2Cu;
    bb_push16(c, bb_get_bc(c));
    /* 9F2D  CD 37 15     call 1537 */
    c->pc = 0x9F2Du;
    bb_push16(c, 0x9F30u);
    bb_call(c, 0x1537u);
    /* 9F30  DD 66 02     ld h,(ix+02) */
    c->pc = 0x9F30u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 9F33  C6 08        add a,08 */
    c->pc = 0x9F33u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9F35  67           ld h,a */
    c->pc = 0x9F35u;
    c->h = c->a;
    /* 9F36  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9F36u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9F39  C6 07        add a,07 */
    c->pc = 0x9F39u;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* 9F3B  CD 4C 17     call 174C */
    c->pc = 0x9F3Bu;
    bb_push16(c, 0x9F3Eu);
    bb_call(c, 0x174Cu);
    /* 9F3E  28 2B        jr z,9F6B */
    c->pc = 0x9F3Eu;
    if ((c->f & BB_F_Z)) goto L9F6B;
    /* 9F40  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x9F40u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 9F43  C6 08        add a,08 */
    c->pc = 0x9F43u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9F45  67           ld h,a */
    c->pc = 0x9F45u;
    c->h = c->a;
    /* 9F46  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9F46u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9F49  CD 4C 17     call 174C */
    c->pc = 0x9F49u;
    bb_push16(c, 0x9F4Cu);
    bb_call(c, 0x174Cu);
    /* 9F4C  28 1D        jr z,9F6B */
    c->pc = 0x9F4Cu;
    if ((c->f & BB_F_Z)) goto L9F6B;
    /* 9F4E  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x9F4Eu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 9F51  C6 07        add a,07 */
    c->pc = 0x9F51u;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* 9F53  67           ld h,a */
    c->pc = 0x9F53u;
    c->h = c->a;
    /* 9F54  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x9F54u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 9F57  C6 08        add a,08 */
    c->pc = 0x9F57u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9F59  CD 4C 17     call 174C */
    c->pc = 0x9F59u;
    bb_push16(c, 0x9F5Cu);
    bb_call(c, 0x174Cu);
    /* 9F5C  28 1C        jr z,9F7A */
    c->pc = 0x9F5Cu;
    if ((c->f & BB_F_Z)) goto L9F7A;
    /* 9F5E  CD 29 15     call 1529 */
    c->pc = 0x9F5Eu;
    bb_push16(c, 0x9F61u);
    bb_call(c, 0x1529u);
    /* 9F61  34           inc (hl) */
    c->pc = 0x9F61u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9F62  23           inc hl */
    c->pc = 0x9F62u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9F63  23           inc hl */
    c->pc = 0x9F63u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 9F64  34           inc (hl) */
    c->pc = 0x9F64u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 9F65  C1           pop bc */
    c->pc = 0x9F65u;
    bb_set_bc(c, bb_pop16(c));
    /* 9F66  10 C4        djnz 9F2C */
    c->pc = 0x9F66u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L9F2C;
    /* 9F68  C3 45 A0     jp A045 */
    c->pc = 0x9F68u;
    bb_call(c, 0xA045u);
    return;
L9F6B:
    /* 9F6B  C1           pop bc */
    c->pc = 0x9F6Bu;
    bb_set_bc(c, bb_pop16(c));
    /* 9F6C  DD 36 07 04  ld (ix+07),04 */
    c->pc = 0x9F6Cu;
    WR8(bb_index16(c->ix, 7), 0x04u);
    /* 9F70  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x9F70u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* 9F74  CD A3 A0     call A0A3 */
    c->pc = 0x9F74u;
    bb_push16(c, 0x9F77u);
    bb_call(c, 0xA0A3u);
    /* 9F77  C3 45 A0     jp A045 */
    c->pc = 0x9F77u;
    bb_call(c, 0xA045u);
    return;
L9F7A:
    /* 9F7A  C1           pop bc */
    c->pc = 0x9F7Au;
    bb_set_bc(c, bb_pop16(c));
    /* 9F7B  DD 36 07 00  ld (ix+07),00 */
    c->pc = 0x9F7Bu;
    WR8(bb_index16(c->ix, 7), 0x00u);
    /* 9F7F  CD A3 A0     call A0A3 */
    c->pc = 0x9F7Fu;
    bb_push16(c, 0x9F82u);
    bb_call(c, 0xA0A3u);
    /* 9F82  C3 45 A0     jp A045 */
    c->pc = 0x9F82u;
    bb_call(c, 0xA045u);
    return;
}

