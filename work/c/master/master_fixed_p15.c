/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  15
 * FUNCTIONS: 1 (direct 0, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x2AC3
 * PROBLEM:  call at 0x2AD0 targets 0xCFCE, which is not a recovered function
 * EVIDENCE:
 *   - rule emission: 197 block(s), 703 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   2AC3  A0           and a,b
 *   2AC4  A0           and a,b
 *   2AC5  BC           cp a,h
 *   2AC6  BF           cp a,a
 *   2AC7  C0           ret nz
 *   2AC8  C0           ret nz
 *   2AC9  C0           ret nz
 *   2ACA  C0           ret nz
 *   2ACB  C0           ret nz
 *   2ACC  C1           pop bc
 *   2ACD  C0           ret nz
 *   2ACE  CB CC        set 1,h
 *   2AD0  CD CE CF     call CFCE
 *   2AD3  C0           ret nz
 *   2AD4  C0           ret nz
 *   2AD5  C0           ret nz
 *   2AD6  D0           ret nc
 *   2AD7  C7           rst 00h
 *   2AD8  C6 CE        add a,CE
 *   2ADA  C0           ret nz
 *   2ADB  D1           pop de
 *   2ADC  C0           ret nz
 *   2ADD  C0           ret nz
 *   2ADE  C0           ret nz
 *   2ADF  C0           ret nz
 *   2AE0  C0           ret nz
 *   2AE1  D2 10 53     jp nc,5310
 *   2AE4  45           ld b,l
 *   2AE5  4C           ld c,h
 *   2AE6  45           ld b,l
 *   2AE7  43           ld b,e
 *   2AE8  54           ld d,h
 *   2AE9  20 47        jr nz,2B32
 *   2AEB  41           ld b,c
 *   2AEC  4D           ld c,l
 *   2AED  45           ld b,l
 *   2AEE  20 4D        jr nz,2B3D
 *   2AF0  4F           ld c,a
 *   2AF1  44           ld b,h
 *   2AF2  45           ld b,l
 *   2AF3  04           inc b
 *   2AF4  50           ld d,b
 *   2AF5  55           ld d,l
 *   2AF6  53           ld d,e
 *   2AF7  48           ld c,b
 *   2AF8  E7           rst 20h
 *   2AF9  CD 3E 06     call 063E
 *   2AFC  3A 35 E6     ld a,(E635)
 *   2AFF  CB 47        bit 0,a
 *   2B01  20 12        jr nz,2B15
 *   2B03  CD ED 1A     call 1AED
 *   2B06  CD CB 03     call 03CB
 *   2B09  CD D0 03     call 03D0
 *   2B0C  CD 8A 21     call 218A
 *   2B0F  CD 17 21     call 2117
 *   2B12  3E 5A        ld a,5A
 *   2B14  DF           rst 18h
 *   2B15  CD 72 03     call 0372
 *   2B18  21 76 F6     ld hl,F676
 *   2B1B  36 00        ld (hl),00
 *   2B1D  CD AC 3E     call 3EAC
 *   2B20  21 35 E6     ld hl,E635
 *   2B23  34           inc (hl)
 *   2B24  CB 46        bit 0,(hl)
 *   2B26  CA CA 2E     jp z,2ECA
 *   2B29  21 4B E6     ld hl,E64B
 *   2B2C  36 64        ld (hl),64
 *   2B2E  CD D0 03     call 03D0
 *   2B31  CD BD 3F     call 3FBD
 *   2B32  BD           cp a,l
 *   2B33  3F           ccf
 *   2B34  CD FA 3F     call 3FFA
 *   2B37  21 DC E5     ld hl,E5DC
 *   2B3A  36 07        ld (hl),07
 *   2B3C  21 45 E6     ld hl,E645
 *   2B3D  45           ld b,l
 *   2B3E  E6 36        and a,36
 *   2B3F  36 03        ld (hl),03
 *   2B40  03           inc bc
 *   2B41  AF           xor a,a
 *   2B42  32 42 E7     ld (E742),a
 *   2B45  32 43 E7     ld (E743),a
 *   2B48  32 D8 E5     ld (E5D8),a
 *   2B4B  21 D7 E5     ld hl,E5D7
 *   2B4E  36 01        ld (hl),01
 *   2B50  21 BC A5     ld hl,A5BC
 *   2B53  22 53 E3     ld (E353),hl
 *   2B56  21 BC A6     ld hl,A6BC
 *   2B59  22 55 E3     ld (E355),hl
 *   2B5C  3E 02        ld a,02
 *   2B5E  F7           rst 30h
 *   2B5F  3E 05        ld a,05
 *   2B61  DF           rst 18h
 *   2B62  3A 20 FC     ld a,(FC20)
 *   2B65  CB 47        bit 0,a
 *   2B67  CA 83 2C     jp z,2C83
 *   2B6A  CD F2 02     call 02F2
 *   2B6D  3E 01        ld a,01
 *   2B6F  CD 6C 02     call 026C
 *   2B72  21 CE D5     ld hl,D5CE
 *   2B75  11 D2 A6     ld de,A6D2
 *   2B78  01 09 03     ld bc,0309
 *   2B7B  3E 06        ld a,06
 *   2B7D  CD C6 0E     call 0EC6
 *   2B80  21 18 D6     ld hl,D618
 *   2B83  11 0A A6     ld de,A60A
 *   2B86  01 13 02     ld bc,0213
 *   2B89  3E 07        ld a,07
 *   2B8B  CD C6 0E     call 0EC6
 *   2B8E  CD 9B 02     call 029B
 *   2B91  3E F0        ld a,F0
 *   2B93  DF           rst 18h
 *   2B94  3E 5A        ld a,5A
 *   2B96  DF           rst 18h
 *   2B97  3E 01        ld a,01
 *   2B99  CD 6C 02     call 026C
 *   2B9C  21 18 D6     ld hl,D618
 *   2B9F  11 08 A7     ld de,A708
 *   2BA2  01 19 02     ld bc,0219
 *   2BA5  3E 07        ld a,07
 *   2BA7  CD C6 0E     call 0EC6
 *   2BAA  21 18 D6     ld hl,D618
 *   2BAD  11 30 A6     ld de,A630
 *   2BB0  01 12 02     ld bc,0212
 *   2BB3  3E 07        ld a,07
 *   2BB5  CD C6 0E     call 0EC6
 *   2BB8  CD 9B 02     call 029B
 *   2BBB  3E 5A        ld a,5A
 *   2BBD  DF           rst 18h
 *   2BBE  3E F0        ld a,F0
 *   2BC0  DF           rst 18h
 *   2BC1  3E 01        ld a,01
 *   2BC3  CD 6C 02     call 026C
 *   2BC6  21 CE D5     ld hl,D5CE
 *   2BC9  11 ED A6     ld de,A6ED
 *   2BCC  01 09 03     ld bc,0309
 *   2BCF  3E 06        ld a,06
 *   2BD1  CD C6 0E     call 0EC6
 *   2BD4  21 18 D6     ld hl,D618
 *   2BD7  11 08 A7     ld de,A708
 *   2BDA  01 19 02     ld bc,0219
 *   2BDD  3E 07        ld a,07
 *   2BDF  CD C6 0E     call 0EC6
 *   2BE2  21 18 D6     ld hl,D618
 *   2BE5  11 54 A6     ld de,A654
 *   2BE8  01 10 02     ld bc,0210
 *   2BEB  3E 07        ld a,07
 *   2BED  CD C6 0E     call 0EC6
 *   2BF0  CD 9B 02     call 029B
 *   2BF3  3E 78        ld a,78
 *   2BF5  DF           rst 18h
 *   2BF6  3E 01        ld a,01
 *   2BF8  CD 6C 02     call 026C
 *   2BFB  21 18 D6     ld hl,D618
 *   2BFE  11 74 A6     ld de,A674
 *   2C01  01 16 02     ld bc,0216
 *   2C04  3E 07        ld a,07
 *   2C06  CD C6 0E     call 0EC6
 *   2C09  CD 9B 02     call 029B
 *   2C0C  3E B4        ld a,B4
 *   2C0E  DF           rst 18h
 *   2C0F  21 4D 04     ld hl,044D
 *   2C12  ED 4B 2E 0B  ld bc,(0B2E)
 *   2C16  79           ld a,c
 *   2C17  95           sub a,l
 *   2C18  C2 70 2C     jp nz,2C70
 *   2C1B  3E 01        ld a,01
 *   2C1D  CD 6C 02     call 026C
 *   2C20  21 CE D5     ld hl,D5CE
 *   2C23  11 08 A7     ld de,A708
 *   2C26  01 19 02     ld bc,0219
 *   2C29  3E 07        ld a,07
 *   2C2B  CD C6 0E     call 0EC6
 *   2C2E  21 D0 D5     ld hl,D5D0
 *   2C31  11 08 A7     ld de,A708
 *   2C34  01 19 02     ld bc,0219
 *   2C37  3E 07        ld a,07
 *   2C39  CD C6 0E     call 0EC6
 *   2C3C  CD 9B 02     call 029B
 *   2C3F  01 68 01     ld bc,0168
 *   2C42  E7           rst 20h
 *   2C43  C5           push bc
 *   2C44  CB 61        bit 4,c
 *   2C46  20 15        jr nz,2C5D
 *   2C48  3E 01        ld a,01
 *   2C4A  CD 6C 02     call 026C
 *   2C4D  21 18 D6     ld hl,D618
 *   2C50  11 A0 A6     ld de,A6A0
 *   2C53  01 19 02     ld bc,0219
 *   2C56  3E 07        ld a,07
 *   2C58  CD C6 0E     call 0EC6
 *   2C5B  18 13        jr 2C70
 *   2C5D  3E 01        ld a,01
 *   2C5F  CD 6C 02     call 026C
 *   2C62  21 18 D6     ld hl,D618
 *   2C65  11 08 A7     ld de,A708
 *   2C68  01 19 02     ld bc,0219
 *   2C6B  3E 07        ld a,07
 *   2C6D  CD C6 0E     call 0EC6
 *   2C70  CD 9B 02     call 029B
 *   2C73  C1           pop bc
 *   2C74  0B           dec bc
 *   2C75  79           ld a,c
 *   2C76  B0           or a,b
 *   2C77  20 C9        jr nz,2C42
 *   2C79  CD 15 04     call 0415
 *   2C7C  21 D4 E5     ld hl,E5D4
 *   2C7F  36 00        ld (hl),00
 *   2C81  AF           xor a,a
 *   2C82  DF           rst 18h
 *   2C83  21 73 2D     ld hl,2D73
 *   2C86  11 50 D6     ld de,D650
 *   2C89  0E 04        ld c,04
 *   2C8B  CD 9A 0E     call 0E9A
 *   2C8E  21 86 2D     ld hl,2D86
 *   2C91  11 D6 D5     ld de,D5D6
 *   2C94  0E 00        ld c,00
 *   2C96  CD 9A 0E     call 0E9A
 *   2C99  21 A1 2D     ld hl,2DA1
 *   2C9C  11 DA D5     ld de,D5DA
 *   2C9F  0E 00        ld c,00
 *   2CA1  CD 9A 0E     call 0E9A
 *   2CA4  3E F0        ld a,F0
 *   2CA6  DF           rst 18h
 *   2CA7  3A 85 FC     ld a,(FC85)
 *   2CAA  CB 4F        bit 1,a
 *   2CAC  20 01        jr nz,2CAF
 *   2CAE  E1           pop hl
 *   2CAF  3E 5A        ld a,5A
 *   2CB1  DF           rst 18h
 *   2CB2  21 BC 2D     ld hl,2DBC
 *   2CB5  11 D6 D5     ld de,D5D6
 *   2CB8  0E 00        ld c,00
 *   2CBA  CD 9A 0E     call 0E9A
 *   2CBD  21 D7 2D     ld hl,2DD7
 *   2CC0  11 DA D5     ld de,D5DA
 *   2CC3  0E 00        ld c,00
 *   2CC5  CD 9A 0E     call 0E9A
 *   2CC8  3E 5A        ld a,5A
 *   2CCA  DF           rst 18h
 *   2CCB  3E F0        ld a,F0
 *   2CCD  DF           rst 18h
 *   2CCE  21 F2 2D     ld hl,2DF2
 *   2CD1  11 50 D6     ld de,D650
 *   2CD4  0E 10        ld c,10
 *   2CD6  CD 9A 0E     call 0E9A
 *   2CD9  21 0D 2E     ld hl,2E0D
 *   2CDC  11 D6 D5     ld de,D5D6
 *   2CDF  0E 00        ld c,00
 *   2CE1  CD 9A 0E     call 0E9A
 *   2CE4  21 28 2E     ld hl,2E28
 *   2CE7  11 DA D5     ld de,D5DA
 *   2CEA  0E 00        ld c,00
 *   2CEC  CD 9A 0E     call 0E9A
 *   2CEF  21 43 2E     ld hl,2E43
 *   2CF2  11 DE D5     ld de,D5DE
 *   2CF5  0E 00        ld c,00
 *   2CF7  CD 9A 0E     call 0E9A
 *   2CFA  3E 78        ld a,78
 *   2CFC  DF           rst 18h
 *   2CFD  21 5E 2E     ld hl,2E5E
 *   2D00  11 D6 D5     ld de,D5D6
 *   2D03  0E 00        ld c,00
 *   2D05  CD 9A 0E     call 0E9A
 *   2D08  21 79 2E     ld hl,2E79
 *   2D0B  11 DA D5     ld de,D5DA
 *   2D0E  0E 00        ld c,00
 *   2D10  CD 9A 0E     call 0E9A
 *   2D13  21 79 2E     ld hl,2E79
 *   2D16  11 DE D5     ld de,D5DE
 *   2D19  0E 00        ld c,00
 *   2D1B  CD 9A 0E     call 0E9A
 *   2D1E  3E B4        ld a,B4
 *   2D20  DF           rst 18h
 *   2D21  21 79 2E     ld hl,2E79
 *   2D24  11 50 D6     ld de,D650
 *   2D27  0E 00        ld c,00
 *   2D29  CD 9A 0E     call 0E9A
 *   2D2C  01 68 01     ld bc,0168
 *   2D2F  E7           rst 20h
 *   2D30  C5           push bc
 *   2D31  CB 61        bit 4,c
 *   2D33  20 18        jr nz,2D4D
 *   2D35  21 94 2E     ld hl,2E94
 *   2D38  11 D6 D5     ld de,D5D6
 *   2D3B  0E 00        ld c,00
 *   2D3D  CD 9A 0E     call 0E9A
 *   2D40  21 AF 2E     ld hl,2EAF
 *   2D43  11 DA D5     ld de,D5DA
 *   2D46  0E 00        ld c,00
 *   2D48  CD 9A 0E     call 0E9A
 *   2D4B  18 16        jr 2D63
 *   2D4D  21 79 2E     ld hl,2E79
 *   2D50  11 D6 D5     ld de,D5D6
 *   2D53  0E 00        ld c,00
 *   2D55  CD 9A 0E     call 0E9A
 *   2D58  21 79 2E     ld hl,2E79
 *   2D5B  11 DA D5     ld de,D5DA
 *   2D5E  0E 00        ld c,00
 *   2D60  CD 9A 0E     call 0E9A
 *   2D63  C1           pop bc
 *   2D64  0B           dec bc
 *   2D65  79           ld a,c
 *   2D66  B0           or a,b
 *   2D67  20 C6        jr nz,2D2F
 *   2D69  CD 15 04     call 0415
 *   2D6C  21 D4 E5     ld hl,E5D4
 *   2D6F  36 00        ld (hl),00
 *   2D71  AF           xor a,a
 *   2D72  DF           rst 18h
 *   2D73  12           ld (de),a
 *   2D74  42           ld b,d
 *   2D75  41           ld b,c
 *   2D76  53           ld d,e
 *   2D77  49           ld c,c
 *   2D78  43           ld b,e
 *   2D79  20 53        jr nz,2DCE
 *   2D7B  4B           ld c,e
 *   2D7C  49           ld c,c
 *   2D7D  4C           ld c,h
 *   2D7E  4C           ld c,h
 *   2D7F  20 2E        jr nz,2DAF
 *   2D81  2E 2E        ld l,2E
 *   2D83  20 20        jr nz,2DA5
 *   2D85  20 1A        jr nz,2DA1
 *   2D87  54           ld d,h
 *   2D88  52           ld d,d
 *   2D89  41           ld b,c
 *   2D8A  50           ld d,b
 *   2D8B  20 45        jr nz,2DD2
 *   2D8D  4E           ld c,(hl)
 *   2D8E  45           ld b,l
 *   2D8F  4D           ld c,l
 *   2D90  49           ld c,c
 *   2D91  45           ld b,l
 *   2D92  53           ld d,e
 *   2D93  20 49        jr nz,2DDE
 *   2D95  4E           ld c,(hl)
 *   2D96  53           ld d,e
 *   2D97  49           ld c,c
 *   2D98  44           ld b,h
 *   2D99  45           ld b,l
 *   2D9A  20 20        jr nz,2DBC
 *   2D9C  20 20        jr nz,2DBE
 *   2D9E  20 20        jr nz,2DC0
 *   2DA0  20 1A        jr nz,2DBC
 *   2DA1  1A           ld a,(de)
 *   2DA2  42           ld b,d
 *   2DA3  55           ld d,l
 *   2DA4  42           ld b,d
 *   2DA5  42           ld b,d
 *   2DA6  4C           ld c,h
 *   2DA7  45           ld b,l
 *   2DA8  53           ld d,e
 *   2DA9  2E 20        ld l,20
 *   2DAB  20 20        jr nz,2DCD
 *   2DAD  20 20        jr nz,2DCF
 *   2DAF  20 20        jr nz,2DD1
 *   2DB1  20 20        jr nz,2DD3
 *   2DB3  20 20        jr nz,2DD5
 *   2DB5  20 20        jr nz,2DD7
 *   2DB7  20 20        jr nz,2DD9
 *   2DB9  20 20        jr nz,2DDB
 *   2DBB  20 1A        jr nz,2DD7
 *   2DBC  1A           ld a,(de)
 *   2DBD  42           ld b,d
 *   2DBE  55           ld d,l
 *   2DBF  52           ld d,d
 *   2DC0  53           ld d,e
 *   2DC1  54           ld d,h
 *   2DC2  20 42        jr nz,2E06
 *   2DC4  55           ld d,l
 *   2DC5  42           ld b,d
 *   2DC6  42           ld b,d
 *   2DC7  4C           ld c,h
 *   2DC8  45           ld b,l
 *   2DC9  53           ld d,e
 *   2DCA  20 57        jr nz,2E23
 *   2DCC  49           ld c,c
 *   2DCD  54           ld d,h
 *   2DCE  48           ld c,b
 *   2DCF  20 59        jr nz,2E2A
 *   2DD1  4F           ld c,a
 *   2DD2  55           ld d,l
 *   2DD3  52           ld d,d
 *   2DD4  20 20        jr nz,2DF6
 *   2DD5  20 20        jr nz,2DF7
 *   2DD6  20 1A        jr nz,2DF2
 *   2DD7  1A           ld a,(de)
 *   2DD8  48           ld c,b
 *   2DD9  4F           ld c,a
 *   2DDA  52           ld d,d
 *   2DDB  4E           ld c,(hl)
 *   2DDC  53           ld d,e
 *   2DDD  20 4F        jr nz,2E2E
 *   2DDE  4F           ld c,a
 *   2DDF  52           ld d,d
 *   2DE0  20 46        jr nz,2E28
 *   2DE2  49           ld c,c
 *   2DE3  4E           ld c,(hl)
 *   2DE4  53           ld d,e
 *   2DE5  2E 20        ld l,20
 *   2DE7  20 20        jr nz,2E09
 *   2DE9  20 20        jr nz,2E0B
 *   2DEB  20 20        jr nz,2E0D
 *   2DED  20 20        jr nz,2E0F
 *   2DEF  20 20        jr nz,2E11
 *   2DF1  20 12        jr nz,2E05
 *   2DF2  12           ld (de),a
 *   2DF3  41           ld b,c
 *   2DF4  44           ld b,h
 *   2DF5  56           ld d,(hl)
 *   2DF6  41           ld b,c
 *   2DF7  4E           ld c,(hl)
 *   2DF8  43           ld b,e
 *   2DF9  45           ld b,l
 *   2DFA  44           ld b,h
 *   2DFB  20 53        jr nz,2E50
 *   2DFD  4B           ld c,e
 *   2DFE  49           ld c,c
 *   2DFF  4C           ld c,h
 *   2E00  4C           ld c,h
 *   2E01  20 2E        jr nz,2E31
 *   2E03  2E 2E        ld l,2E
 *   2E05  20 20        jr nz,2E27
 *   2E06  20 20        jr nz,2E28
 *   2E07  20 20        jr nz,2E29
 *   2E08  20 20        jr nz,2E2A
 *   2E09  20 20        jr nz,2E2B
 *   2E0A  20 20        jr nz,2E2C
 *   2E0B  20 20        jr nz,2E2D
 *   2E0C  20 1A        jr nz,2E28
 *   2E0D  1A           ld a,(de)
 *   2E0E  48           ld c,b
 *   2E0F  49           ld c,c
 *   2E10  47           ld b,a
 *   2E11  48           ld c,b
 *   2E12  45           ld b,l
 *   2E13  52           ld d,d
 *   2E14  20 50        jr nz,2E66
 *   2E16  4F           ld c,a
 *   2E17  49           ld c,c
 *   2E18  4E           ld c,(hl)
 *   2E19  54           ld d,h
 *   2E1A  53           ld d,e
 *   2E1B  20 41        jr nz,2E5E
 *   2E1D  52           ld d,d
 *   2E1E  45           ld b,l
 *   2E1F  20 53        jr nz,2E74
 *   2E21  43           ld b,e
 *   2E22  4F           ld c,a
 *   2E23  52           ld d,d
 *   2E24  45           ld b,l
 *   2E25  44           ld b,h
 *   2E26  20 20        jr nz,2E48
 *   2E27  20 1A        jr nz,2E43
 *   2E28  1A           ld a,(de)
 *   2E29  57           ld d,a
 *   2E2A  48           ld c,b
 *   2E2B  45           ld b,l
 *   2E2C  4E           ld c,(hl)
 *   2E2D  20 42        jr nz,2E71
 *   2E2E  42           ld b,d
 *   2E2F  55           ld d,l
 *   2E30  52           ld d,d
 *   2E31  53           ld d,e
 *   2E32  54           ld d,h
 *   2E33  49           ld c,c
 *   2E34  4E           ld c,(hl)
 *   2E35  47           ld b,a
 *   2E36  20 53        jr nz,2E8B
 *   2E38  45           ld b,l
 *   2E39  56           ld d,(hl)
 *   2E3A  45           ld b,l
 *   2E3B  52           ld d,d
 *   2E3C  41           ld b,c
 *   2E3D  4C           ld c,h
 *   2E3E  20 20        jr nz,2E60
 *   2E40  20 20        jr nz,2E62
 *   2E42  20 1A        jr nz,2E5E
 *   2E43  1A           ld a,(de)
 *   2E44  42           ld b,d
 *   2E45  55           ld d,l
 *   2E46  42           ld b,d
 *   2E47  42           ld b,d
 *   2E48  4C           ld c,h
 *   2E49  45           ld b,l
 *   2E4A  53           ld d,e
 *   2E4B  20 41        jr nz,2E8E
 *   2E4D  54           ld d,h
 *   2E4E  20 54        jr nz,2EA4
 *   2E50  48           ld c,b
 *   2E51  45           ld b,l
 *   2E52  20 53        jr nz,2EA7
 *   2E54  41           ld b,c
 *   2E55  4D           ld c,l
 *   2E56  45           ld b,l
 *   2E57  20 54        jr nz,2EAD
 *   2E59  49           ld c,c
 *   2E5A  4D           ld c,l
 *   2E5B  45           ld b,l
 *   2E5C  2E 20        ld l,20
 *   2E5E  1A           ld a,(de)
 *   2E5F  59           ld e,c
 *   2E60  4F           ld c,a
 *   2E61  55           ld d,l
 *   2E62  20 43        jr nz,2EA7
 *   2E64  41           ld b,c
 *   2E65  4E           ld c,(hl)
 *   2E66  20 4A        jr nz,2EB2
 *   2E68  55           ld d,l
 *   2E69  4D           ld c,l
 *   2E6A  50           ld d,b
 *   2E6B  20 4F        jr nz,2EBC
 *   2E6D  56           ld d,(hl)
 *   2E6E  45           ld b,l
 *   2E6F  52           ld d,d
 *   2E70  20 42        jr nz,2EB4
 *   2E71  42           ld b,d
 *   2E72  55           ld d,l
 *   2E73  42           ld b,d
 *   2E74  42           ld b,d
 *   2E75  4C           ld c,h
 *   2E76  45           ld b,l
 *   2E77  53           ld d,e
 *   2E78  2E 1A        ld l,1A
 *   2E7A  20 20        jr nz,2E9C
 *   2E7C  20 20        jr nz,2E9E
 *   2E7E  20 20        jr nz,2EA0
 *   2E80  20 20        jr nz,2EA2
 *   2E82  20 20        jr nz,2EA4
 *   2E84  20 20        jr nz,2EA6
 *   2E86  20 20        jr nz,2EA8
 *   2E88  20 20        jr nz,2EAA
 *   2E8A  20 20        jr nz,2EAC
 *   2E8B  20 20        jr nz,2EAD
 *   2E8C  20 20        jr nz,2EAE
 *   2E8D  20 20        jr nz,2EAF
 *   2E8E  20 20        jr nz,2EB0
 *   2E8F  20 20        jr nz,2EB1
 *   2E90  20 20        jr nz,2EB2
 *   2E91  20 20        jr nz,2EB3
 *   2E92  20 20        jr nz,2EB4
 *   2E93  20 1A        jr nz,2EAF
 *   2E94  1A           ld a,(de)
 *   2E95  4F           ld c,a
 *   2E96  4E           ld c,(hl)
 *   2E97  45           ld b,l
 *   2E98  20 53        jr nz,2EED
 *   2E9A  54           ld d,h
 *   2E9B  41           ld b,c
 *   2E9C  47           ld b,a
 *   2E9D  45           ld b,l
 *   2E9E  20 43        jr nz,2EE3
 *   2EA0  4C           ld c,h
 *   2EA1  45           ld b,l
 *   2EA2  41           ld b,c
 *   2EA3  52           ld d,d
 *   2EA4  45           ld b,l
 *   2EA5  44           ld b,h
 *   2EA6  20 57        jr nz,2EFF
 *   2EA7  57           ld d,a
 *   2EA8  48           ld c,b
 *   2EA9  45           ld b,l
 *   2EAA  4E           ld c,(hl)
 *   2EAB  20 41        jr nz,2EEE
 *   2EAC  41           ld b,c
 *   2EAD  4C           ld c,h
 *   2EAE  4C           ld c,h
 *   2EAF  1A           ld a,(de)
 *   2EB0  45           ld b,l
 *   2EB1  4E           ld c,(hl)
 *   2EB2  45           ld b,l
 *   2EB3  4D           ld c,l
 *   2EB4  49           ld c,c
 *   2EB5  45           ld b,l
 *   2EB6  53           ld d,e
 *   2EB7  20 41        jr nz,2EFA
 *   2EB9  52           ld d,d
 *   2EBA  45           ld b,l
 *   2EBB  20 44        jr nz,2F01
 *   2EBC  44           ld b,h
 *   2EBD  45           ld b,l
 *   2EBE  53           ld d,e
 *   2EBF  54           ld d,h
 *   2EC0  52           ld d,d
 *   2EC1  4F           ld c,a
 *   2EC2  59           ld e,c
 *   2EC3  45           ld b,l
 *   2EC4  44           ld b,h
 *   2EC5  2E 20        ld l,20
 *   2EC7  20 20        jr nz,2EE9
 *   2EC9  20 3A        jr nz,2F05
 *   2ECA  3A 34 E6     ld a,(E634)
 *   2ECB  34           inc (hl)
 *   2ECC  E6 21        and a,21
 *   2ECD  21 AC 2F     ld hl,2FAC
 *   2ECE  AC           xor a,h
 *   2ECF  2F           cpl
 *   2ED0  CD 89 0D     call 0D89
 *   2ED3  7E           ld a,(hl)
 *   2ED4  32 4B E6     ld (E64B),a
 *   2ED7  CD BD 3F     call 3FBD
 *   2EDA  CD FA 3F     call 3FFA
 *   2EDD  21 DC E5     ld hl,E5DC
 *   2EE0  36 07        ld (hl),07
 *   2EE2  21 45 E6     ld hl,E645
 *   2EE3  45           ld b,l
 *   2EE4  E6 36        and a,36
 *   2EE5  36 05        ld (hl),05
 *   2EE6  05           dec b
 *   2EE7  21 4A E6     ld hl,E64A
 *   2EE9  E6 36        and a,36
 *   2EEA  36 05        ld (hl),05
 *   2EEB  05           dec b
 *   2EEC  AF           xor a,a
 *   2EED  32 42 E7     ld (E742),a
 *   2EEE  42           ld b,d
 *   2EEF  E7           rst 20h
 *   2EF0  32 43 E7     ld (E743),a
 *   2EF3  21 D8 E5     ld hl,E5D8
 *   2EF6  36 01        ld (hl),01
 *   2EF8  21 D7 E5     ld hl,E5D7
 *   2EFA  E5           push hl
 *   2EFB  36 03        ld (hl),03
 *   2EFD  3E 01        ld a,01
 *   2EFF  CD 6C 02     call 026C
 *   2F01  02           ld (bc),a
 *   2F02  3A 34 E6     ld a,(E634)
 *   2F05  87           add a,a
 *   2F06  87           add a,a
 *   2F07  21 6A 9A     ld hl,9A6A
 *   2F0A  CD 89 0D     call 0D89
 *   2F0D  5E           ld e,(hl)
 *   2F0E  23           inc hl
 *   2F0F  56           ld d,(hl)
 *   2F10  ED 53 53 E3  ld (E353),de
 *   2F14  23           inc hl
 *   2F15  5E           ld e,(hl)
 *   2F16  23           inc hl
 *   2F17  56           ld d,(hl)
 *   2F18  ED 53 55 E3  ld (E355),de
 *   2F1C  CD 9B 02     call 029B
 *   2F1F  3E 02        ld a,02
 *   2F21  F7           rst 30h
 *   2F22  3E 05        ld a,05
 *   2F24  DF           rst 18h
 *   2F25  CD D0 03     call 03D0
 *   2F28  CD 17 21     call 2117
 *   2F2B  21 A2 2F     ld hl,2FA2
 *   2F2E  11 20 D8     ld de,D820
 *   2F31  0E 04        ld c,04
 *   2F33  CD 9A 0E     call 0E9A
 *   2F36  01 28 05     ld bc,0528
 *   2F39  E7           rst 20h
 *   2F3A  0B           dec bc
 *   2F3B  79           ld a,c
 *   2F3C  B0           or a,b
 *   2F3D  20 FA        jr nz,2F39
 *   2F3F  21 34 E6     ld hl,E634
 *   2F42  34           inc (hl)
 *   2F43  7E           ld a,(hl)
 *   2F44  FE 07        cp a,07
 *   2F46  20 02        jr nz,2F4A
 *   2F48  36 00        ld (hl),00
 *   2F4A  CD 54 2F     call 2F54
 *   2F4D  21 D4 E5     ld hl,E5D4
 *   2F50  36 00        ld (hl),00
 *   2F52  AF           xor a,a
 *   2F53  DF           rst 18h
 *   2F54  CD EE 1F     call 1FEE
 *   2F57  CD 3E 06     call 063E
 *   2F5A  3E 00        ld a,00
 *   2F5C  32 00 FA     ld (FA00),a
 *   2F5F  3E 03        ld a,03
 *   2F61  CF           rst 08h
 *   2F62  3E 04        ld a,04
 *   2F64  CF           rst 08h
 *   2F65  3E 05        ld a,05
 *   2F67  CF           rst 08h
 *   2F68  CD 15 04     call 0415
 *   2F6B  CD 0C 04     call 040C
 *   2F6E  CD CB 03     call 03CB
 *   2F71  CD 0F 4F     call 4F0F
 *   2F74  CD D0 03     call 03D0
 *   2F77  CD 30 03     call 0330
 *   2F7A  CD 9F 34     call 349F
 *   2F7D  CD 17 21     call 2117
 *   2F80  3E 96        ld a,96
 *   2F82  DF           rst 18h
 *   2F83  DD 21 3E 00  ld ix,003E
 *   2F87  21 B9 00     ld hl,00B9
 *   2F8A  DD 5E C6     ld e,(ix-3A)
 *   2F8D  DD 56 C7     ld d,(ix-39)
 *   2F90  AF           xor a,a
 *   2F91  ED 52        sbc hl,de
 *   2F93  28 01        jr z,2F96
 *   2F95  E5           push hl
 *   2F96  CD CB 03     call 03CB
 *   2F99  CD D0 03     call 03D0
 *   2F9C  CD 30 03     call 0330
 *   2F9F  C3 F0 38     jp 38F0
 *   5310  0F           rrca
 */
void m_sub_2AC3(bb_cpu *c)
{
    /* 2AC3  A0           and a,b */
    c->pc = 0x2AC3u;
    c->a = bb_and8(c, c->a, c->b);
    /* 2AC4  A0           and a,b */
    c->pc = 0x2AC4u;
    c->a = bb_and8(c, c->a, c->b);
    /* 2AC5  BC           cp a,h */
    c->pc = 0x2AC5u;
    bb_cp8(c, c->a, c->h);
    /* 2AC6  BF           cp a,a */
    c->pc = 0x2AC6u;
    bb_cp8(c, c->a, c->a);
    /* 2AC7  C0           ret nz */
    c->pc = 0x2AC7u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2AC8  C0           ret nz */
    c->pc = 0x2AC8u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2AC9  C0           ret nz */
    c->pc = 0x2AC9u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2ACA  C0           ret nz */
    c->pc = 0x2ACAu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2ACB  C0           ret nz */
    c->pc = 0x2ACBu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2ACC  C1           pop bc */
    c->pc = 0x2ACCu;
    bb_set_bc(c, bb_pop16(c));
    /* 2ACD  C0           ret nz */
    c->pc = 0x2ACDu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2ACE  CB CC        set 1,h */
    c->pc = 0x2ACEu;
    c->h = (uint8_t)(c->h | (uint8_t)(1u << 1));
    /* 2AD0  CD CE CF     call CFCE */
    c->pc = 0x2AD0u;
    bb_push16(c, 0x2AD3u);
    bb_call(c, 0xCFCEu);
    /* 2AD3  C0           ret nz */
    c->pc = 0x2AD3u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2AD4  C0           ret nz */
    c->pc = 0x2AD4u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2AD5  C0           ret nz */
    c->pc = 0x2AD5u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2AD6  D0           ret nc */
    c->pc = 0x2AD6u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2AD7  C7           rst 00h */
    c->pc = 0x2AD7u;
    bb_push16(c, 0x2AD8u);
    bb_call(c, 0x00u);
    /* 2AD8  C6 CE        add a,CE */
    c->pc = 0x2AD8u;
    c->a = bb_add8(c, c->a, 0xCEu, 0u);
    /* 2ADA  C0           ret nz */
    c->pc = 0x2ADAu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2ADB  D1           pop de */
    c->pc = 0x2ADBu;
    bb_set_de(c, bb_pop16(c));
    /* 2ADC  C0           ret nz */
    c->pc = 0x2ADCu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2ADD  C0           ret nz */
    c->pc = 0x2ADDu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2ADE  C0           ret nz */
    c->pc = 0x2ADEu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2ADF  C0           ret nz */
    c->pc = 0x2ADFu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2AE0  C0           ret nz */
    c->pc = 0x2AE0u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2AE1  D2 10 53     jp nc,5310 */
    c->pc = 0x2AE1u;
    if (!(c->f & BB_F_C)) goto L5310;
    /* 2AE4  45           ld b,l */
    c->pc = 0x2AE4u;
    c->b = c->l;
    /* 2AE5  4C           ld c,h */
    c->pc = 0x2AE5u;
    c->c = c->h;
    /* 2AE6  45           ld b,l */
    c->pc = 0x2AE6u;
    c->b = c->l;
    /* 2AE7  43           ld b,e */
    c->pc = 0x2AE7u;
    c->b = c->e;
    /* 2AE8  54           ld d,h */
    c->pc = 0x2AE8u;
    c->d = c->h;
    /* 2AE9  20 47        jr nz,2B32 */
    c->pc = 0x2AE9u;
    if (!(c->f & BB_F_Z)) goto L2B32;
    /* 2AEB  41           ld b,c */
    c->pc = 0x2AEBu;
    c->b = c->c;
    /* 2AEC  4D           ld c,l */
    c->pc = 0x2AECu;
    c->c = c->l;
    /* 2AED  45           ld b,l */
    c->pc = 0x2AEDu;
    c->b = c->l;
    /* 2AEE  20 4D        jr nz,2B3D */
    c->pc = 0x2AEEu;
    if (!(c->f & BB_F_Z)) goto L2B3D;
    /* 2AF0  4F           ld c,a */
    c->pc = 0x2AF0u;
    c->c = c->a;
    /* 2AF1  44           ld b,h */
    c->pc = 0x2AF1u;
    c->b = c->h;
    /* 2AF2  45           ld b,l */
    c->pc = 0x2AF2u;
    c->b = c->l;
    /* 2AF3  04           inc b */
    c->pc = 0x2AF3u;
    c->b = bb_inc8(c, c->b);
    /* 2AF4  50           ld d,b */
    c->pc = 0x2AF4u;
    c->d = c->b;
    /* 2AF5  55           ld d,l */
    c->pc = 0x2AF5u;
    c->d = c->l;
    /* 2AF6  53           ld d,e */
    c->pc = 0x2AF6u;
    c->d = c->e;
    /* 2AF7  48           ld c,b */
    c->pc = 0x2AF7u;
    c->c = c->b;
    /* 2AF8  E7           rst 20h */
    c->pc = 0x2AF8u;
    bb_push16(c, 0x2AF9u);
    bb_call(c, 0x20u);
    /* 2AF9  CD 3E 06     call 063E */
    c->pc = 0x2AF9u;
    bb_push16(c, 0x2AFCu);
    bb_call(c, 0x063Eu);
    /* 2AFC  3A 35 E6     ld a,(E635) */
    c->pc = 0x2AFCu;
    c->a = RD8(0xE635u);
    /* 2AFF  CB 47        bit 0,a */
    c->pc = 0x2AFFu;
    bb_bit(c, 0u, c->a, c->a);
    /* 2B01  20 12        jr nz,2B15 */
    c->pc = 0x2B01u;
    if (!(c->f & BB_F_Z)) goto L2B15;
    /* 2B03  CD ED 1A     call 1AED */
    c->pc = 0x2B03u;
    bb_push16(c, 0x2B06u);
    bb_call(c, 0x1AEDu);
    /* 2B06  CD CB 03     call 03CB */
    c->pc = 0x2B06u;
    bb_push16(c, 0x2B09u);
    bb_call(c, 0x03CBu);
    /* 2B09  CD D0 03     call 03D0 */
    c->pc = 0x2B09u;
    bb_push16(c, 0x2B0Cu);
    bb_call(c, 0x03D0u);
    /* 2B0C  CD 8A 21     call 218A */
    c->pc = 0x2B0Cu;
    bb_push16(c, 0x2B0Fu);
    bb_call(c, 0x218Au);
    /* 2B0F  CD 17 21     call 2117 */
    c->pc = 0x2B0Fu;
    bb_push16(c, 0x2B12u);
    bb_call(c, 0x2117u);
    /* 2B12  3E 5A        ld a,5A */
    c->pc = 0x2B12u;
    c->a = 0x5Au;
    /* 2B14  DF           rst 18h */
    c->pc = 0x2B14u;
    bb_push16(c, 0x2B15u);
    bb_call(c, 0x18u);
L2B15:
    /* 2B15  CD 72 03     call 0372 */
    c->pc = 0x2B15u;
    bb_push16(c, 0x2B18u);
    bb_call(c, 0x0372u);
    /* 2B18  21 76 F6     ld hl,F676 */
    c->pc = 0x2B18u;
    bb_set_hl(c, 0xF676u);
    /* 2B1B  36 00        ld (hl),00 */
    c->pc = 0x2B1Bu;
    WR8(bb_get_hl(c), 0x00u);
    /* 2B1D  CD AC 3E     call 3EAC */
    c->pc = 0x2B1Du;
    bb_push16(c, 0x2B20u);
    bb_call(c, 0x3EACu);
    /* 2B20  21 35 E6     ld hl,E635 */
    c->pc = 0x2B20u;
    bb_set_hl(c, 0xE635u);
    /* 2B23  34           inc (hl) */
    c->pc = 0x2B23u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2B24  CB 46        bit 0,(hl) */
    c->pc = 0x2B24u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 2B26  CA CA 2E     jp z,2ECA */
    c->pc = 0x2B26u;
    if ((c->f & BB_F_Z)) goto L2ECA;
    /* 2B29  21 4B E6     ld hl,E64B */
    c->pc = 0x2B29u;
    bb_set_hl(c, 0xE64Bu);
    /* 2B2C  36 64        ld (hl),64 */
    c->pc = 0x2B2Cu;
    WR8(bb_get_hl(c), 0x64u);
    /* 2B2E  CD D0 03     call 03D0 */
    c->pc = 0x2B2Eu;
    bb_push16(c, 0x2B31u);
    bb_call(c, 0x03D0u);
    /* 2B31  CD BD 3F     call 3FBD */
    c->pc = 0x2B31u;
    bb_push16(c, 0x2B34u);
    bb_call(c, 0x3FBDu);
    /* gap after 0x2B31: the previous block had no terminator */
    bb_unsupported(c, 0x2B34u, "control left the recovered block");
    return;
L2B32:
    /* 2B32  BD           cp a,l */
    c->pc = 0x2B32u;
    bb_cp8(c, c->a, c->l);
    /* 2B33  3F           ccf */
    c->pc = 0x2B33u;
    bb_ccf(c);
    /* 2B34  CD FA 3F     call 3FFA */
    c->pc = 0x2B34u;
    bb_push16(c, 0x2B37u);
    bb_call(c, 0x3FFAu);
    /* 2B37  21 DC E5     ld hl,E5DC */
    c->pc = 0x2B37u;
    bb_set_hl(c, 0xE5DCu);
    /* 2B3A  36 07        ld (hl),07 */
    c->pc = 0x2B3Au;
    WR8(bb_get_hl(c), 0x07u);
    /* 2B3C  21 45 E6     ld hl,E645 */
    c->pc = 0x2B3Cu;
    bb_set_hl(c, 0xE645u);
    /* gap after 0x2B3C: the previous block had no terminator */
    bb_unsupported(c, 0x2B3Fu, "control left the recovered block");
    return;
L2B3D:
    /* 2B3D  45           ld b,l */
    c->pc = 0x2B3Du;
    c->b = c->l;
    /* 2B3E  E6 36        and a,36 */
    c->pc = 0x2B3Eu;
    c->a = bb_and8(c, c->a, 0x36u);
    /* gap after 0x2B3E: the previous block had no terminator */
    bb_unsupported(c, 0x2B40u, "control left the recovered block");
    return;
    /* 2B3F  36 03        ld (hl),03 */
    c->pc = 0x2B3Fu;
    WR8(bb_get_hl(c), 0x03u);
    /* gap after 0x2B3F: the previous block had no terminator */
    bb_unsupported(c, 0x2B41u, "control left the recovered block");
    return;
    /* 2B40  03           inc bc */
    c->pc = 0x2B40u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 2B41  AF           xor a,a */
    c->pc = 0x2B41u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 2B42  32 42 E7     ld (E742),a */
    c->pc = 0x2B42u;
    WR8(0xE742u, c->a);
    /* 2B45  32 43 E7     ld (E743),a */
    c->pc = 0x2B45u;
    WR8(0xE743u, c->a);
    /* 2B48  32 D8 E5     ld (E5D8),a */
    c->pc = 0x2B48u;
    WR8(0xE5D8u, c->a);
    /* 2B4B  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x2B4Bu;
    bb_set_hl(c, 0xE5D7u);
    /* 2B4E  36 01        ld (hl),01 */
    c->pc = 0x2B4Eu;
    WR8(bb_get_hl(c), 0x01u);
    /* 2B50  21 BC A5     ld hl,A5BC */
    c->pc = 0x2B50u;
    bb_set_hl(c, 0xA5BCu);
    /* 2B53  22 53 E3     ld (E353),hl */
    c->pc = 0x2B53u;
    bb_write16(c, 0xE353u, bb_get_hl(c));
    /* 2B56  21 BC A6     ld hl,A6BC */
    c->pc = 0x2B56u;
    bb_set_hl(c, 0xA6BCu);
    /* 2B59  22 55 E3     ld (E355),hl */
    c->pc = 0x2B59u;
    bb_write16(c, 0xE355u, bb_get_hl(c));
    /* 2B5C  3E 02        ld a,02 */
    c->pc = 0x2B5Cu;
    c->a = 0x02u;
    /* 2B5E  F7           rst 30h */
    c->pc = 0x2B5Eu;
    bb_push16(c, 0x2B5Fu);
    bb_call(c, 0x30u);
    /* 2B5F  3E 05        ld a,05 */
    c->pc = 0x2B5Fu;
    c->a = 0x05u;
    /* 2B61  DF           rst 18h */
    c->pc = 0x2B61u;
    bb_push16(c, 0x2B62u);
    bb_call(c, 0x18u);
    /* 2B62  3A 20 FC     ld a,(FC20) */
    c->pc = 0x2B62u;
    c->a = RD8(0xFC20u);
    /* 2B65  CB 47        bit 0,a */
    c->pc = 0x2B65u;
    bb_bit(c, 0u, c->a, c->a);
    /* 2B67  CA 83 2C     jp z,2C83 */
    c->pc = 0x2B67u;
    if ((c->f & BB_F_Z)) goto L2C83;
    /* 2B6A  CD F2 02     call 02F2 */
    c->pc = 0x2B6Au;
    bb_push16(c, 0x2B6Du);
    bb_call(c, 0x02F2u);
    /* 2B6D  3E 01        ld a,01 */
    c->pc = 0x2B6Du;
    c->a = 0x01u;
    /* 2B6F  CD 6C 02     call 026C */
    c->pc = 0x2B6Fu;
    bb_push16(c, 0x2B72u);
    bb_call(c, 0x026Cu);
    /* 2B72  21 CE D5     ld hl,D5CE */
    c->pc = 0x2B72u;
    bb_set_hl(c, 0xD5CEu);
    /* 2B75  11 D2 A6     ld de,A6D2 */
    c->pc = 0x2B75u;
    bb_set_de(c, 0xA6D2u);
    /* 2B78  01 09 03     ld bc,0309 */
    c->pc = 0x2B78u;
    bb_set_bc(c, 0x0309u);
    /* 2B7B  3E 06        ld a,06 */
    c->pc = 0x2B7Bu;
    c->a = 0x06u;
    /* 2B7D  CD C6 0E     call 0EC6 */
    c->pc = 0x2B7Du;
    bb_push16(c, 0x2B80u);
    bb_call(c, 0x0EC6u);
    /* 2B80  21 18 D6     ld hl,D618 */
    c->pc = 0x2B80u;
    bb_set_hl(c, 0xD618u);
    /* 2B83  11 0A A6     ld de,A60A */
    c->pc = 0x2B83u;
    bb_set_de(c, 0xA60Au);
    /* 2B86  01 13 02     ld bc,0213 */
    c->pc = 0x2B86u;
    bb_set_bc(c, 0x0213u);
    /* 2B89  3E 07        ld a,07 */
    c->pc = 0x2B89u;
    c->a = 0x07u;
    /* 2B8B  CD C6 0E     call 0EC6 */
    c->pc = 0x2B8Bu;
    bb_push16(c, 0x2B8Eu);
    bb_call(c, 0x0EC6u);
    /* 2B8E  CD 9B 02     call 029B */
    c->pc = 0x2B8Eu;
    bb_push16(c, 0x2B91u);
    bb_call(c, 0x029Bu);
    /* 2B91  3E F0        ld a,F0 */
    c->pc = 0x2B91u;
    c->a = 0xF0u;
    /* 2B93  DF           rst 18h */
    c->pc = 0x2B93u;
    bb_push16(c, 0x2B94u);
    bb_call(c, 0x18u);
    /* 2B94  3E 5A        ld a,5A */
    c->pc = 0x2B94u;
    c->a = 0x5Au;
    /* 2B96  DF           rst 18h */
    c->pc = 0x2B96u;
    bb_push16(c, 0x2B97u);
    bb_call(c, 0x18u);
    /* 2B97  3E 01        ld a,01 */
    c->pc = 0x2B97u;
    c->a = 0x01u;
    /* 2B99  CD 6C 02     call 026C */
    c->pc = 0x2B99u;
    bb_push16(c, 0x2B9Cu);
    bb_call(c, 0x026Cu);
    /* 2B9C  21 18 D6     ld hl,D618 */
    c->pc = 0x2B9Cu;
    bb_set_hl(c, 0xD618u);
    /* 2B9F  11 08 A7     ld de,A708 */
    c->pc = 0x2B9Fu;
    bb_set_de(c, 0xA708u);
    /* 2BA2  01 19 02     ld bc,0219 */
    c->pc = 0x2BA2u;
    bb_set_bc(c, 0x0219u);
    /* 2BA5  3E 07        ld a,07 */
    c->pc = 0x2BA5u;
    c->a = 0x07u;
    /* 2BA7  CD C6 0E     call 0EC6 */
    c->pc = 0x2BA7u;
    bb_push16(c, 0x2BAAu);
    bb_call(c, 0x0EC6u);
    /* 2BAA  21 18 D6     ld hl,D618 */
    c->pc = 0x2BAAu;
    bb_set_hl(c, 0xD618u);
    /* 2BAD  11 30 A6     ld de,A630 */
    c->pc = 0x2BADu;
    bb_set_de(c, 0xA630u);
    /* 2BB0  01 12 02     ld bc,0212 */
    c->pc = 0x2BB0u;
    bb_set_bc(c, 0x0212u);
    /* 2BB3  3E 07        ld a,07 */
    c->pc = 0x2BB3u;
    c->a = 0x07u;
    /* 2BB5  CD C6 0E     call 0EC6 */
    c->pc = 0x2BB5u;
    bb_push16(c, 0x2BB8u);
    bb_call(c, 0x0EC6u);
    /* 2BB8  CD 9B 02     call 029B */
    c->pc = 0x2BB8u;
    bb_push16(c, 0x2BBBu);
    bb_call(c, 0x029Bu);
    /* 2BBB  3E 5A        ld a,5A */
    c->pc = 0x2BBBu;
    c->a = 0x5Au;
    /* 2BBD  DF           rst 18h */
    c->pc = 0x2BBDu;
    bb_push16(c, 0x2BBEu);
    bb_call(c, 0x18u);
    /* 2BBE  3E F0        ld a,F0 */
    c->pc = 0x2BBEu;
    c->a = 0xF0u;
    /* 2BC0  DF           rst 18h */
    c->pc = 0x2BC0u;
    bb_push16(c, 0x2BC1u);
    bb_call(c, 0x18u);
    /* 2BC1  3E 01        ld a,01 */
    c->pc = 0x2BC1u;
    c->a = 0x01u;
    /* 2BC3  CD 6C 02     call 026C */
    c->pc = 0x2BC3u;
    bb_push16(c, 0x2BC6u);
    bb_call(c, 0x026Cu);
    /* 2BC6  21 CE D5     ld hl,D5CE */
    c->pc = 0x2BC6u;
    bb_set_hl(c, 0xD5CEu);
    /* 2BC9  11 ED A6     ld de,A6ED */
    c->pc = 0x2BC9u;
    bb_set_de(c, 0xA6EDu);
    /* 2BCC  01 09 03     ld bc,0309 */
    c->pc = 0x2BCCu;
    bb_set_bc(c, 0x0309u);
    /* 2BCF  3E 06        ld a,06 */
    c->pc = 0x2BCFu;
    c->a = 0x06u;
    /* 2BD1  CD C6 0E     call 0EC6 */
    c->pc = 0x2BD1u;
    bb_push16(c, 0x2BD4u);
    bb_call(c, 0x0EC6u);
    /* 2BD4  21 18 D6     ld hl,D618 */
    c->pc = 0x2BD4u;
    bb_set_hl(c, 0xD618u);
    /* 2BD7  11 08 A7     ld de,A708 */
    c->pc = 0x2BD7u;
    bb_set_de(c, 0xA708u);
    /* 2BDA  01 19 02     ld bc,0219 */
    c->pc = 0x2BDAu;
    bb_set_bc(c, 0x0219u);
    /* 2BDD  3E 07        ld a,07 */
    c->pc = 0x2BDDu;
    c->a = 0x07u;
    /* 2BDF  CD C6 0E     call 0EC6 */
    c->pc = 0x2BDFu;
    bb_push16(c, 0x2BE2u);
    bb_call(c, 0x0EC6u);
    /* 2BE2  21 18 D6     ld hl,D618 */
    c->pc = 0x2BE2u;
    bb_set_hl(c, 0xD618u);
    /* 2BE5  11 54 A6     ld de,A654 */
    c->pc = 0x2BE5u;
    bb_set_de(c, 0xA654u);
    /* 2BE8  01 10 02     ld bc,0210 */
    c->pc = 0x2BE8u;
    bb_set_bc(c, 0x0210u);
    /* 2BEB  3E 07        ld a,07 */
    c->pc = 0x2BEBu;
    c->a = 0x07u;
    /* 2BED  CD C6 0E     call 0EC6 */
    c->pc = 0x2BEDu;
    bb_push16(c, 0x2BF0u);
    bb_call(c, 0x0EC6u);
    /* 2BF0  CD 9B 02     call 029B */
    c->pc = 0x2BF0u;
    bb_push16(c, 0x2BF3u);
    bb_call(c, 0x029Bu);
    /* 2BF3  3E 78        ld a,78 */
    c->pc = 0x2BF3u;
    c->a = 0x78u;
    /* 2BF5  DF           rst 18h */
    c->pc = 0x2BF5u;
    bb_push16(c, 0x2BF6u);
    bb_call(c, 0x18u);
    /* 2BF6  3E 01        ld a,01 */
    c->pc = 0x2BF6u;
    c->a = 0x01u;
    /* 2BF8  CD 6C 02     call 026C */
    c->pc = 0x2BF8u;
    bb_push16(c, 0x2BFBu);
    bb_call(c, 0x026Cu);
    /* 2BFB  21 18 D6     ld hl,D618 */
    c->pc = 0x2BFBu;
    bb_set_hl(c, 0xD618u);
    /* 2BFE  11 74 A6     ld de,A674 */
    c->pc = 0x2BFEu;
    bb_set_de(c, 0xA674u);
    /* 2C01  01 16 02     ld bc,0216 */
    c->pc = 0x2C01u;
    bb_set_bc(c, 0x0216u);
    /* 2C04  3E 07        ld a,07 */
    c->pc = 0x2C04u;
    c->a = 0x07u;
    /* 2C06  CD C6 0E     call 0EC6 */
    c->pc = 0x2C06u;
    bb_push16(c, 0x2C09u);
    bb_call(c, 0x0EC6u);
    /* 2C09  CD 9B 02     call 029B */
    c->pc = 0x2C09u;
    bb_push16(c, 0x2C0Cu);
    bb_call(c, 0x029Bu);
    /* 2C0C  3E B4        ld a,B4 */
    c->pc = 0x2C0Cu;
    c->a = 0xB4u;
    /* 2C0E  DF           rst 18h */
    c->pc = 0x2C0Eu;
    bb_push16(c, 0x2C0Fu);
    bb_call(c, 0x18u);
    /* 2C0F  21 4D 04     ld hl,044D */
    c->pc = 0x2C0Fu;
    bb_set_hl(c, 0x044Du);
    /* 2C12  ED 4B 2E 0B  ld bc,(0B2E) */
    c->pc = 0x2C12u;
    bb_set_bc(c, bb_read16(c, 0x0B2Eu));
    /* 2C16  79           ld a,c */
    c->pc = 0x2C16u;
    c->a = c->c;
    /* 2C17  95           sub a,l */
    c->pc = 0x2C17u;
    c->a = bb_sub8(c, c->a, c->l, 0u);
    /* 2C18  C2 70 2C     jp nz,2C70 */
    c->pc = 0x2C18u;
    if (!(c->f & BB_F_Z)) goto L2C70;
    /* 2C1B  3E 01        ld a,01 */
    c->pc = 0x2C1Bu;
    c->a = 0x01u;
    /* 2C1D  CD 6C 02     call 026C */
    c->pc = 0x2C1Du;
    bb_push16(c, 0x2C20u);
    bb_call(c, 0x026Cu);
    /* 2C20  21 CE D5     ld hl,D5CE */
    c->pc = 0x2C20u;
    bb_set_hl(c, 0xD5CEu);
    /* 2C23  11 08 A7     ld de,A708 */
    c->pc = 0x2C23u;
    bb_set_de(c, 0xA708u);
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
L2C42:
    /* 2C42  E7           rst 20h */
    c->pc = 0x2C42u;
    bb_push16(c, 0x2C43u);
    bb_call(c, 0x20u);
    /* 2C43  C5           push bc */
    c->pc = 0x2C43u;
    bb_push16(c, bb_get_bc(c));
    /* 2C44  CB 61        bit 4,c */
    c->pc = 0x2C44u;
    bb_bit(c, 4u, c->c, c->c);
    /* 2C46  20 15        jr nz,2C5D */
    c->pc = 0x2C46u;
    if (!(c->f & BB_F_Z)) goto L2C5D;
    /* 2C48  3E 01        ld a,01 */
    c->pc = 0x2C48u;
    c->a = 0x01u;
    /* 2C4A  CD 6C 02     call 026C */
    c->pc = 0x2C4Au;
    bb_push16(c, 0x2C4Du);
    bb_call(c, 0x026Cu);
    /* 2C4D  21 18 D6     ld hl,D618 */
    c->pc = 0x2C4Du;
    bb_set_hl(c, 0xD618u);
    /* 2C50  11 A0 A6     ld de,A6A0 */
    c->pc = 0x2C50u;
    bb_set_de(c, 0xA6A0u);
    /* 2C53  01 19 02     ld bc,0219 */
    c->pc = 0x2C53u;
    bb_set_bc(c, 0x0219u);
    /* 2C56  3E 07        ld a,07 */
    c->pc = 0x2C56u;
    c->a = 0x07u;
    /* 2C58  CD C6 0E     call 0EC6 */
    c->pc = 0x2C58u;
    bb_push16(c, 0x2C5Bu);
    bb_call(c, 0x0EC6u);
    /* 2C5B  18 13        jr 2C70 */
    c->pc = 0x2C5Bu;
    goto L2C70;
L2C5D:
    /* 2C5D  3E 01        ld a,01 */
    c->pc = 0x2C5Du;
    c->a = 0x01u;
    /* 2C5F  CD 6C 02     call 026C */
    c->pc = 0x2C5Fu;
    bb_push16(c, 0x2C62u);
    bb_call(c, 0x026Cu);
    /* 2C62  21 18 D6     ld hl,D618 */
    c->pc = 0x2C62u;
    bb_set_hl(c, 0xD618u);
    /* 2C65  11 08 A7     ld de,A708 */
    c->pc = 0x2C65u;
    bb_set_de(c, 0xA708u);
    /* 2C68  01 19 02     ld bc,0219 */
    c->pc = 0x2C68u;
    bb_set_bc(c, 0x0219u);
    /* 2C6B  3E 07        ld a,07 */
    c->pc = 0x2C6Bu;
    c->a = 0x07u;
    /* 2C6D  CD C6 0E     call 0EC6 */
    c->pc = 0x2C6Du;
    bb_push16(c, 0x2C70u);
    bb_call(c, 0x0EC6u);
L2C70:
    /* 2C70  CD 9B 02     call 029B */
    c->pc = 0x2C70u;
    bb_push16(c, 0x2C73u);
    bb_call(c, 0x029Bu);
    /* 2C73  C1           pop bc */
    c->pc = 0x2C73u;
    bb_set_bc(c, bb_pop16(c));
    /* 2C74  0B           dec bc */
    c->pc = 0x2C74u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2C75  79           ld a,c */
    c->pc = 0x2C75u;
    c->a = c->c;
    /* 2C76  B0           or a,b */
    c->pc = 0x2C76u;
    c->a = bb_or8(c, c->a, c->b);
    /* 2C77  20 C9        jr nz,2C42 */
    c->pc = 0x2C77u;
    if (!(c->f & BB_F_Z)) goto L2C42;
    /* 2C79  CD 15 04     call 0415 */
    c->pc = 0x2C79u;
    bb_push16(c, 0x2C7Cu);
    bb_call(c, 0x0415u);
    /* 2C7C  21 D4 E5     ld hl,E5D4 */
    c->pc = 0x2C7Cu;
    bb_set_hl(c, 0xE5D4u);
    /* 2C7F  36 00        ld (hl),00 */
    c->pc = 0x2C7Fu;
    WR8(bb_get_hl(c), 0x00u);
    /* 2C81  AF           xor a,a */
    c->pc = 0x2C81u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 2C82  DF           rst 18h */
    c->pc = 0x2C82u;
    bb_push16(c, 0x2C83u);
    bb_call(c, 0x18u);
L2C83:
    /* 2C83  21 73 2D     ld hl,2D73 */
    c->pc = 0x2C83u;
    bb_set_hl(c, 0x2D73u);
    /* 2C86  11 50 D6     ld de,D650 */
    c->pc = 0x2C86u;
    bb_set_de(c, 0xD650u);
    /* 2C89  0E 04        ld c,04 */
    c->pc = 0x2C89u;
    c->c = 0x04u;
    /* 2C8B  CD 9A 0E     call 0E9A */
    c->pc = 0x2C8Bu;
    bb_push16(c, 0x2C8Eu);
    bb_call(c, 0x0E9Au);
    /* 2C8E  21 86 2D     ld hl,2D86 */
    c->pc = 0x2C8Eu;
    bb_set_hl(c, 0x2D86u);
    /* 2C91  11 D6 D5     ld de,D5D6 */
    c->pc = 0x2C91u;
    bb_set_de(c, 0xD5D6u);
    /* 2C94  0E 00        ld c,00 */
    c->pc = 0x2C94u;
    c->c = 0x00u;
    /* 2C96  CD 9A 0E     call 0E9A */
    c->pc = 0x2C96u;
    bb_push16(c, 0x2C99u);
    bb_call(c, 0x0E9Au);
    /* 2C99  21 A1 2D     ld hl,2DA1 */
    c->pc = 0x2C99u;
    bb_set_hl(c, 0x2DA1u);
    /* 2C9C  11 DA D5     ld de,D5DA */
    c->pc = 0x2C9Cu;
    bb_set_de(c, 0xD5DAu);
    /* 2C9F  0E 00        ld c,00 */
    c->pc = 0x2C9Fu;
    c->c = 0x00u;
    /* 2CA1  CD 9A 0E     call 0E9A */
    c->pc = 0x2CA1u;
    bb_push16(c, 0x2CA4u);
    bb_call(c, 0x0E9Au);
    /* 2CA4  3E F0        ld a,F0 */
    c->pc = 0x2CA4u;
    c->a = 0xF0u;
    /* 2CA6  DF           rst 18h */
    c->pc = 0x2CA6u;
    bb_push16(c, 0x2CA7u);
    bb_call(c, 0x18u);
    /* 2CA7  3A 85 FC     ld a,(FC85) */
    c->pc = 0x2CA7u;
    c->a = RD8(0xFC85u);
    /* 2CAA  CB 4F        bit 1,a */
    c->pc = 0x2CAAu;
    bb_bit(c, 1u, c->a, c->a);
    /* 2CAC  20 01        jr nz,2CAF */
    c->pc = 0x2CACu;
    if (!(c->f & BB_F_Z)) goto L2CAF;
    /* 2CAE  E1           pop hl */
    c->pc = 0x2CAEu;
    bb_set_hl(c, bb_pop16(c));
L2CAF:
    /* 2CAF  3E 5A        ld a,5A */
    c->pc = 0x2CAFu;
    c->a = 0x5Au;
    /* 2CB1  DF           rst 18h */
    c->pc = 0x2CB1u;
    bb_push16(c, 0x2CB2u);
    bb_call(c, 0x18u);
    /* 2CB2  21 BC 2D     ld hl,2DBC */
    c->pc = 0x2CB2u;
    bb_set_hl(c, 0x2DBCu);
    /* 2CB5  11 D6 D5     ld de,D5D6 */
    c->pc = 0x2CB5u;
    bb_set_de(c, 0xD5D6u);
    /* 2CB8  0E 00        ld c,00 */
    c->pc = 0x2CB8u;
    c->c = 0x00u;
    /* 2CBA  CD 9A 0E     call 0E9A */
    c->pc = 0x2CBAu;
    bb_push16(c, 0x2CBDu);
    bb_call(c, 0x0E9Au);
    /* 2CBD  21 D7 2D     ld hl,2DD7 */
    c->pc = 0x2CBDu;
    bb_set_hl(c, 0x2DD7u);
    /* 2CC0  11 DA D5     ld de,D5DA */
    c->pc = 0x2CC0u;
    bb_set_de(c, 0xD5DAu);
    /* 2CC3  0E 00        ld c,00 */
    c->pc = 0x2CC3u;
    c->c = 0x00u;
    /* 2CC5  CD 9A 0E     call 0E9A */
    c->pc = 0x2CC5u;
    bb_push16(c, 0x2CC8u);
    bb_call(c, 0x0E9Au);
    /* 2CC8  3E 5A        ld a,5A */
    c->pc = 0x2CC8u;
    c->a = 0x5Au;
    /* 2CCA  DF           rst 18h */
    c->pc = 0x2CCAu;
    bb_push16(c, 0x2CCBu);
    bb_call(c, 0x18u);
    /* 2CCB  3E F0        ld a,F0 */
    c->pc = 0x2CCBu;
    c->a = 0xF0u;
    /* 2CCD  DF           rst 18h */
    c->pc = 0x2CCDu;
    bb_push16(c, 0x2CCEu);
    bb_call(c, 0x18u);
    /* 2CCE  21 F2 2D     ld hl,2DF2 */
    c->pc = 0x2CCEu;
    bb_set_hl(c, 0x2DF2u);
    /* 2CD1  11 50 D6     ld de,D650 */
    c->pc = 0x2CD1u;
    bb_set_de(c, 0xD650u);
    /* 2CD4  0E 10        ld c,10 */
    c->pc = 0x2CD4u;
    c->c = 0x10u;
    /* 2CD6  CD 9A 0E     call 0E9A */
    c->pc = 0x2CD6u;
    bb_push16(c, 0x2CD9u);
    bb_call(c, 0x0E9Au);
    /* 2CD9  21 0D 2E     ld hl,2E0D */
    c->pc = 0x2CD9u;
    bb_set_hl(c, 0x2E0Du);
    /* 2CDC  11 D6 D5     ld de,D5D6 */
    c->pc = 0x2CDCu;
    bb_set_de(c, 0xD5D6u);
    /* 2CDF  0E 00        ld c,00 */
    c->pc = 0x2CDFu;
    c->c = 0x00u;
    /* 2CE1  CD 9A 0E     call 0E9A */
    c->pc = 0x2CE1u;
    bb_push16(c, 0x2CE4u);
    bb_call(c, 0x0E9Au);
    /* 2CE4  21 28 2E     ld hl,2E28 */
    c->pc = 0x2CE4u;
    bb_set_hl(c, 0x2E28u);
    /* 2CE7  11 DA D5     ld de,D5DA */
    c->pc = 0x2CE7u;
    bb_set_de(c, 0xD5DAu);
    /* 2CEA  0E 00        ld c,00 */
    c->pc = 0x2CEAu;
    c->c = 0x00u;
    /* 2CEC  CD 9A 0E     call 0E9A */
    c->pc = 0x2CECu;
    bb_push16(c, 0x2CEFu);
    bb_call(c, 0x0E9Au);
    /* 2CEF  21 43 2E     ld hl,2E43 */
    c->pc = 0x2CEFu;
    bb_set_hl(c, 0x2E43u);
    /* 2CF2  11 DE D5     ld de,D5DE */
    c->pc = 0x2CF2u;
    bb_set_de(c, 0xD5DEu);
    /* 2CF5  0E 00        ld c,00 */
    c->pc = 0x2CF5u;
    c->c = 0x00u;
    /* 2CF7  CD 9A 0E     call 0E9A */
    c->pc = 0x2CF7u;
    bb_push16(c, 0x2CFAu);
    bb_call(c, 0x0E9Au);
    /* 2CFA  3E 78        ld a,78 */
    c->pc = 0x2CFAu;
    c->a = 0x78u;
    /* 2CFC  DF           rst 18h */
    c->pc = 0x2CFCu;
    bb_push16(c, 0x2CFDu);
    bb_call(c, 0x18u);
    /* 2CFD  21 5E 2E     ld hl,2E5E */
    c->pc = 0x2CFDu;
    bb_set_hl(c, 0x2E5Eu);
    /* 2D00  11 D6 D5     ld de,D5D6 */
    c->pc = 0x2D00u;
    bb_set_de(c, 0xD5D6u);
    /* 2D03  0E 00        ld c,00 */
    c->pc = 0x2D03u;
    c->c = 0x00u;
    /* 2D05  CD 9A 0E     call 0E9A */
    c->pc = 0x2D05u;
    bb_push16(c, 0x2D08u);
    bb_call(c, 0x0E9Au);
    /* 2D08  21 79 2E     ld hl,2E79 */
    c->pc = 0x2D08u;
    bb_set_hl(c, 0x2E79u);
    /* 2D0B  11 DA D5     ld de,D5DA */
    c->pc = 0x2D0Bu;
    bb_set_de(c, 0xD5DAu);
    /* 2D0E  0E 00        ld c,00 */
    c->pc = 0x2D0Eu;
    c->c = 0x00u;
    /* 2D10  CD 9A 0E     call 0E9A */
    c->pc = 0x2D10u;
    bb_push16(c, 0x2D13u);
    bb_call(c, 0x0E9Au);
    /* 2D13  21 79 2E     ld hl,2E79 */
    c->pc = 0x2D13u;
    bb_set_hl(c, 0x2E79u);
    /* 2D16  11 DE D5     ld de,D5DE */
    c->pc = 0x2D16u;
    bb_set_de(c, 0xD5DEu);
    /* 2D19  0E 00        ld c,00 */
    c->pc = 0x2D19u;
    c->c = 0x00u;
    /* 2D1B  CD 9A 0E     call 0E9A */
    c->pc = 0x2D1Bu;
    bb_push16(c, 0x2D1Eu);
    bb_call(c, 0x0E9Au);
    /* 2D1E  3E B4        ld a,B4 */
    c->pc = 0x2D1Eu;
    c->a = 0xB4u;
    /* 2D20  DF           rst 18h */
    c->pc = 0x2D20u;
    bb_push16(c, 0x2D21u);
    bb_call(c, 0x18u);
    /* 2D21  21 79 2E     ld hl,2E79 */
    c->pc = 0x2D21u;
    bb_set_hl(c, 0x2E79u);
    /* 2D24  11 50 D6     ld de,D650 */
    c->pc = 0x2D24u;
    bb_set_de(c, 0xD650u);
    /* 2D27  0E 00        ld c,00 */
    c->pc = 0x2D27u;
    c->c = 0x00u;
    /* 2D29  CD 9A 0E     call 0E9A */
    c->pc = 0x2D29u;
    bb_push16(c, 0x2D2Cu);
    bb_call(c, 0x0E9Au);
    /* 2D2C  01 68 01     ld bc,0168 */
    c->pc = 0x2D2Cu;
    bb_set_bc(c, 0x0168u);
L2D2F:
    /* 2D2F  E7           rst 20h */
    c->pc = 0x2D2Fu;
    bb_push16(c, 0x2D30u);
    bb_call(c, 0x20u);
    /* 2D30  C5           push bc */
    c->pc = 0x2D30u;
    bb_push16(c, bb_get_bc(c));
    /* 2D31  CB 61        bit 4,c */
    c->pc = 0x2D31u;
    bb_bit(c, 4u, c->c, c->c);
    /* 2D33  20 18        jr nz,2D4D */
    c->pc = 0x2D33u;
    if (!(c->f & BB_F_Z)) goto L2D4D;
    /* 2D35  21 94 2E     ld hl,2E94 */
    c->pc = 0x2D35u;
    bb_set_hl(c, 0x2E94u);
    /* 2D38  11 D6 D5     ld de,D5D6 */
    c->pc = 0x2D38u;
    bb_set_de(c, 0xD5D6u);
    /* 2D3B  0E 00        ld c,00 */
    c->pc = 0x2D3Bu;
    c->c = 0x00u;
    /* 2D3D  CD 9A 0E     call 0E9A */
    c->pc = 0x2D3Du;
    bb_push16(c, 0x2D40u);
    bb_call(c, 0x0E9Au);
    /* 2D40  21 AF 2E     ld hl,2EAF */
    c->pc = 0x2D40u;
    bb_set_hl(c, 0x2EAFu);
    /* 2D43  11 DA D5     ld de,D5DA */
    c->pc = 0x2D43u;
    bb_set_de(c, 0xD5DAu);
    /* 2D46  0E 00        ld c,00 */
    c->pc = 0x2D46u;
    c->c = 0x00u;
    /* 2D48  CD 9A 0E     call 0E9A */
    c->pc = 0x2D48u;
    bb_push16(c, 0x2D4Bu);
    bb_call(c, 0x0E9Au);
    /* 2D4B  18 16        jr 2D63 */
    c->pc = 0x2D4Bu;
    goto L2D63;
L2D4D:
    /* 2D4D  21 79 2E     ld hl,2E79 */
    c->pc = 0x2D4Du;
    bb_set_hl(c, 0x2E79u);
    /* 2D50  11 D6 D5     ld de,D5D6 */
    c->pc = 0x2D50u;
    bb_set_de(c, 0xD5D6u);
    /* 2D53  0E 00        ld c,00 */
    c->pc = 0x2D53u;
    c->c = 0x00u;
    /* 2D55  CD 9A 0E     call 0E9A */
    c->pc = 0x2D55u;
    bb_push16(c, 0x2D58u);
    bb_call(c, 0x0E9Au);
    /* 2D58  21 79 2E     ld hl,2E79 */
    c->pc = 0x2D58u;
    bb_set_hl(c, 0x2E79u);
    /* 2D5B  11 DA D5     ld de,D5DA */
    c->pc = 0x2D5Bu;
    bb_set_de(c, 0xD5DAu);
    /* 2D5E  0E 00        ld c,00 */
    c->pc = 0x2D5Eu;
    c->c = 0x00u;
    /* 2D60  CD 9A 0E     call 0E9A */
    c->pc = 0x2D60u;
    bb_push16(c, 0x2D63u);
    bb_call(c, 0x0E9Au);
L2D63:
    /* 2D63  C1           pop bc */
    c->pc = 0x2D63u;
    bb_set_bc(c, bb_pop16(c));
    /* 2D64  0B           dec bc */
    c->pc = 0x2D64u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2D65  79           ld a,c */
    c->pc = 0x2D65u;
    c->a = c->c;
    /* 2D66  B0           or a,b */
    c->pc = 0x2D66u;
    c->a = bb_or8(c, c->a, c->b);
    /* 2D67  20 C6        jr nz,2D2F */
    c->pc = 0x2D67u;
    if (!(c->f & BB_F_Z)) goto L2D2F;
    /* 2D69  CD 15 04     call 0415 */
    c->pc = 0x2D69u;
    bb_push16(c, 0x2D6Cu);
    bb_call(c, 0x0415u);
    /* 2D6C  21 D4 E5     ld hl,E5D4 */
    c->pc = 0x2D6Cu;
    bb_set_hl(c, 0xE5D4u);
    /* 2D6F  36 00        ld (hl),00 */
    c->pc = 0x2D6Fu;
    WR8(bb_get_hl(c), 0x00u);
    /* 2D71  AF           xor a,a */
    c->pc = 0x2D71u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 2D72  DF           rst 18h */
    c->pc = 0x2D72u;
    bb_push16(c, 0x2D73u);
    bb_call(c, 0x18u);
    /* 2D73  12           ld (de),a */
    c->pc = 0x2D73u;
    WR8(bb_get_de(c), c->a);
    /* 2D74  42           ld b,d */
    c->pc = 0x2D74u;
    c->b = c->d;
    /* 2D75  41           ld b,c */
    c->pc = 0x2D75u;
    c->b = c->c;
    /* 2D76  53           ld d,e */
    c->pc = 0x2D76u;
    c->d = c->e;
    /* 2D77  49           ld c,c */
    c->pc = 0x2D77u;
    c->c = c->c;
    /* 2D78  43           ld b,e */
    c->pc = 0x2D78u;
    c->b = c->e;
    /* 2D79  20 53        jr nz,2DCE */
    c->pc = 0x2D79u;
    if (!(c->f & BB_F_Z)) goto L2DCE;
    /* 2D7B  4B           ld c,e */
    c->pc = 0x2D7Bu;
    c->c = c->e;
    /* 2D7C  49           ld c,c */
    c->pc = 0x2D7Cu;
    c->c = c->c;
    /* 2D7D  4C           ld c,h */
    c->pc = 0x2D7Du;
    c->c = c->h;
    /* 2D7E  4C           ld c,h */
    c->pc = 0x2D7Eu;
    c->c = c->h;
    /* 2D7F  20 2E        jr nz,2DAF */
    c->pc = 0x2D7Fu;
    if (!(c->f & BB_F_Z)) goto L2DAF;
    /* 2D81  2E 2E        ld l,2E */
    c->pc = 0x2D81u;
    c->l = 0x2Eu;
    /* 2D83  20 20        jr nz,2DA5 */
    c->pc = 0x2D83u;
    if (!(c->f & BB_F_Z)) goto L2DA5;
    /* 2D85  20 1A        jr nz,2DA1 */
    c->pc = 0x2D85u;
    if (!(c->f & BB_F_Z)) goto L2DA1;
    /* 2D87  54           ld d,h */
    c->pc = 0x2D87u;
    c->d = c->h;
    /* 2D88  52           ld d,d */
    c->pc = 0x2D88u;
    c->d = c->d;
    /* 2D89  41           ld b,c */
    c->pc = 0x2D89u;
    c->b = c->c;
    /* 2D8A  50           ld d,b */
    c->pc = 0x2D8Au;
    c->d = c->b;
    /* 2D8B  20 45        jr nz,2DD2 */
    c->pc = 0x2D8Bu;
    if (!(c->f & BB_F_Z)) goto L2DD2;
    /* 2D8D  4E           ld c,(hl) */
    c->pc = 0x2D8Du;
    c->c = RD8(bb_get_hl(c));
    /* 2D8E  45           ld b,l */
    c->pc = 0x2D8Eu;
    c->b = c->l;
    /* 2D8F  4D           ld c,l */
    c->pc = 0x2D8Fu;
    c->c = c->l;
    /* 2D90  49           ld c,c */
    c->pc = 0x2D90u;
    c->c = c->c;
    /* 2D91  45           ld b,l */
    c->pc = 0x2D91u;
    c->b = c->l;
    /* 2D92  53           ld d,e */
    c->pc = 0x2D92u;
    c->d = c->e;
    /* 2D93  20 49        jr nz,2DDE */
    c->pc = 0x2D93u;
    if (!(c->f & BB_F_Z)) goto L2DDE;
    /* 2D95  4E           ld c,(hl) */
    c->pc = 0x2D95u;
    c->c = RD8(bb_get_hl(c));
    /* 2D96  53           ld d,e */
    c->pc = 0x2D96u;
    c->d = c->e;
    /* 2D97  49           ld c,c */
    c->pc = 0x2D97u;
    c->c = c->c;
    /* 2D98  44           ld b,h */
    c->pc = 0x2D98u;
    c->b = c->h;
    /* 2D99  45           ld b,l */
    c->pc = 0x2D99u;
    c->b = c->l;
    /* 2D9A  20 20        jr nz,2DBC */
    c->pc = 0x2D9Au;
    if (!(c->f & BB_F_Z)) goto L2DBC;
    /* 2D9C  20 20        jr nz,2DBE */
    c->pc = 0x2D9Cu;
    if (!(c->f & BB_F_Z)) goto L2DBE;
    /* 2D9E  20 20        jr nz,2DC0 */
    c->pc = 0x2D9Eu;
    if (!(c->f & BB_F_Z)) goto L2DC0;
    /* 2DA0  20 1A        jr nz,2DBC */
    c->pc = 0x2DA0u;
    if (!(c->f & BB_F_Z)) goto L2DBC;
L2DA1:
    /* 2DA1  1A           ld a,(de) */
    c->pc = 0x2DA1u;
    c->a = RD8(bb_get_de(c));
    /* 2DA2  42           ld b,d */
    c->pc = 0x2DA2u;
    c->b = c->d;
    /* 2DA3  55           ld d,l */
    c->pc = 0x2DA3u;
    c->d = c->l;
    /* 2DA4  42           ld b,d */
    c->pc = 0x2DA4u;
    c->b = c->d;
L2DA5:
    /* 2DA5  42           ld b,d */
    c->pc = 0x2DA5u;
    c->b = c->d;
    /* 2DA6  4C           ld c,h */
    c->pc = 0x2DA6u;
    c->c = c->h;
    /* 2DA7  45           ld b,l */
    c->pc = 0x2DA7u;
    c->b = c->l;
    /* 2DA8  53           ld d,e */
    c->pc = 0x2DA8u;
    c->d = c->e;
    /* 2DA9  2E 20        ld l,20 */
    c->pc = 0x2DA9u;
    c->l = 0x20u;
    /* 2DAB  20 20        jr nz,2DCD */
    c->pc = 0x2DABu;
    if (!(c->f & BB_F_Z)) goto L2DCD;
    /* 2DAD  20 20        jr nz,2DCF */
    c->pc = 0x2DADu;
    if (!(c->f & BB_F_Z)) goto L2DCF;
L2DAF:
    /* 2DAF  20 20        jr nz,2DD1 */
    c->pc = 0x2DAFu;
    if (!(c->f & BB_F_Z)) goto L2DD1;
    /* 2DB1  20 20        jr nz,2DD3 */
    c->pc = 0x2DB1u;
    if (!(c->f & BB_F_Z)) goto L2DD3;
    /* 2DB3  20 20        jr nz,2DD5 */
    c->pc = 0x2DB3u;
    if (!(c->f & BB_F_Z)) goto L2DD5;
    /* 2DB5  20 20        jr nz,2DD7 */
    c->pc = 0x2DB5u;
    if (!(c->f & BB_F_Z)) goto L2DD7;
    /* 2DB7  20 20        jr nz,2DD9 */
    c->pc = 0x2DB7u;
    if (!(c->f & BB_F_Z)) goto L2DD9;
    /* 2DB9  20 20        jr nz,2DDB */
    c->pc = 0x2DB9u;
    if (!(c->f & BB_F_Z)) goto L2DDB;
    /* 2DBB  20 1A        jr nz,2DD7 */
    c->pc = 0x2DBBu;
    if (!(c->f & BB_F_Z)) goto L2DD7;
L2DBC:
    /* 2DBC  1A           ld a,(de) */
    c->pc = 0x2DBCu;
    c->a = RD8(bb_get_de(c));
    /* 2DBD  42           ld b,d */
    c->pc = 0x2DBDu;
    c->b = c->d;
L2DBE:
    /* 2DBE  55           ld d,l */
    c->pc = 0x2DBEu;
    c->d = c->l;
    /* 2DBF  52           ld d,d */
    c->pc = 0x2DBFu;
    c->d = c->d;
L2DC0:
    /* 2DC0  53           ld d,e */
    c->pc = 0x2DC0u;
    c->d = c->e;
    /* 2DC1  54           ld d,h */
    c->pc = 0x2DC1u;
    c->d = c->h;
    /* 2DC2  20 42        jr nz,2E06 */
    c->pc = 0x2DC2u;
    if (!(c->f & BB_F_Z)) goto L2E06;
    /* 2DC4  55           ld d,l */
    c->pc = 0x2DC4u;
    c->d = c->l;
    /* 2DC5  42           ld b,d */
    c->pc = 0x2DC5u;
    c->b = c->d;
    /* 2DC6  42           ld b,d */
    c->pc = 0x2DC6u;
    c->b = c->d;
    /* 2DC7  4C           ld c,h */
    c->pc = 0x2DC7u;
    c->c = c->h;
    /* 2DC8  45           ld b,l */
    c->pc = 0x2DC8u;
    c->b = c->l;
    /* 2DC9  53           ld d,e */
    c->pc = 0x2DC9u;
    c->d = c->e;
    /* 2DCA  20 57        jr nz,2E23 */
    c->pc = 0x2DCAu;
    if (!(c->f & BB_F_Z)) goto L2E23;
    /* 2DCC  49           ld c,c */
    c->pc = 0x2DCCu;
    c->c = c->c;
L2DCD:
    /* 2DCD  54           ld d,h */
    c->pc = 0x2DCDu;
    c->d = c->h;
L2DCE:
    /* 2DCE  48           ld c,b */
    c->pc = 0x2DCEu;
    c->c = c->b;
L2DCF:
    /* 2DCF  20 59        jr nz,2E2A */
    c->pc = 0x2DCFu;
    if (!(c->f & BB_F_Z)) goto L2E2A;
L2DD1:
    /* 2DD1  4F           ld c,a */
    c->pc = 0x2DD1u;
    c->c = c->a;
L2DD2:
    /* 2DD2  55           ld d,l */
    c->pc = 0x2DD2u;
    c->d = c->l;
L2DD3:
    /* 2DD3  52           ld d,d */
    c->pc = 0x2DD3u;
    c->d = c->d;
    /* 2DD4  20 20        jr nz,2DF6 */
    c->pc = 0x2DD4u;
    if (!(c->f & BB_F_Z)) goto L2DF6;
L2DD5:
    /* 2DD5  20 20        jr nz,2DF7 */
    c->pc = 0x2DD5u;
    if (!(c->f & BB_F_Z)) goto L2DF7;
    /* 2DD6  20 1A        jr nz,2DF2 */
    c->pc = 0x2DD6u;
    if (!(c->f & BB_F_Z)) goto L2DF2;
L2DD7:
    /* 2DD7  1A           ld a,(de) */
    c->pc = 0x2DD7u;
    c->a = RD8(bb_get_de(c));
    /* 2DD8  48           ld c,b */
    c->pc = 0x2DD8u;
    c->c = c->b;
L2DD9:
    /* 2DD9  4F           ld c,a */
    c->pc = 0x2DD9u;
    c->c = c->a;
    /* 2DDA  52           ld d,d */
    c->pc = 0x2DDAu;
    c->d = c->d;
L2DDB:
    /* 2DDB  4E           ld c,(hl) */
    c->pc = 0x2DDBu;
    c->c = RD8(bb_get_hl(c));
    /* 2DDC  53           ld d,e */
    c->pc = 0x2DDCu;
    c->d = c->e;
    /* 2DDD  20 4F        jr nz,2E2E */
    c->pc = 0x2DDDu;
    if (!(c->f & BB_F_Z)) goto L2E2E;
L2DDE:
    /* 2DDE  4F           ld c,a */
    c->pc = 0x2DDEu;
    c->c = c->a;
    /* 2DDF  52           ld d,d */
    c->pc = 0x2DDFu;
    c->d = c->d;
    /* 2DE0  20 46        jr nz,2E28 */
    c->pc = 0x2DE0u;
    if (!(c->f & BB_F_Z)) goto L2E28;
    /* 2DE2  49           ld c,c */
    c->pc = 0x2DE2u;
    c->c = c->c;
    /* 2DE3  4E           ld c,(hl) */
    c->pc = 0x2DE3u;
    c->c = RD8(bb_get_hl(c));
    /* 2DE4  53           ld d,e */
    c->pc = 0x2DE4u;
    c->d = c->e;
    /* 2DE5  2E 20        ld l,20 */
    c->pc = 0x2DE5u;
    c->l = 0x20u;
    /* 2DE7  20 20        jr nz,2E09 */
    c->pc = 0x2DE7u;
    if (!(c->f & BB_F_Z)) goto L2E09;
    /* 2DE9  20 20        jr nz,2E0B */
    c->pc = 0x2DE9u;
    if (!(c->f & BB_F_Z)) goto L2E0B;
    /* 2DEB  20 20        jr nz,2E0D */
    c->pc = 0x2DEBu;
    if (!(c->f & BB_F_Z)) goto L2E0D;
    /* 2DED  20 20        jr nz,2E0F */
    c->pc = 0x2DEDu;
    if (!(c->f & BB_F_Z)) goto L2E0F;
    /* 2DEF  20 20        jr nz,2E11 */
    c->pc = 0x2DEFu;
    if (!(c->f & BB_F_Z)) goto L2E11;
    /* 2DF1  20 12        jr nz,2E05 */
    c->pc = 0x2DF1u;
    if (!(c->f & BB_F_Z)) goto L2E05;
L2DF2:
    /* 2DF2  12           ld (de),a */
    c->pc = 0x2DF2u;
    WR8(bb_get_de(c), c->a);
    /* 2DF3  41           ld b,c */
    c->pc = 0x2DF3u;
    c->b = c->c;
    /* 2DF4  44           ld b,h */
    c->pc = 0x2DF4u;
    c->b = c->h;
    /* 2DF5  56           ld d,(hl) */
    c->pc = 0x2DF5u;
    c->d = RD8(bb_get_hl(c));
L2DF6:
    /* 2DF6  41           ld b,c */
    c->pc = 0x2DF6u;
    c->b = c->c;
L2DF7:
    /* 2DF7  4E           ld c,(hl) */
    c->pc = 0x2DF7u;
    c->c = RD8(bb_get_hl(c));
    /* 2DF8  43           ld b,e */
    c->pc = 0x2DF8u;
    c->b = c->e;
    /* 2DF9  45           ld b,l */
    c->pc = 0x2DF9u;
    c->b = c->l;
    /* 2DFA  44           ld b,h */
    c->pc = 0x2DFAu;
    c->b = c->h;
    /* 2DFB  20 53        jr nz,2E50 */
    c->pc = 0x2DFBu;
    if (!(c->f & BB_F_Z)) goto L2E50;
    /* 2DFD  4B           ld c,e */
    c->pc = 0x2DFDu;
    c->c = c->e;
    /* 2DFE  49           ld c,c */
    c->pc = 0x2DFEu;
    c->c = c->c;
    /* 2DFF  4C           ld c,h */
    c->pc = 0x2DFFu;
    c->c = c->h;
    /* 2E00  4C           ld c,h */
    c->pc = 0x2E00u;
    c->c = c->h;
    /* 2E01  20 2E        jr nz,2E31 */
    c->pc = 0x2E01u;
    if (!(c->f & BB_F_Z)) goto L2E31;
    /* 2E03  2E 2E        ld l,2E */
    c->pc = 0x2E03u;
    c->l = 0x2Eu;
L2E05:
    /* 2E05  20 20        jr nz,2E27 */
    c->pc = 0x2E05u;
    if (!(c->f & BB_F_Z)) goto L2E27;
L2E06:
    /* 2E06  20 20        jr nz,2E28 */
    c->pc = 0x2E06u;
    if (!(c->f & BB_F_Z)) goto L2E28;
    /* 2E07  20 20        jr nz,2E29 */
    c->pc = 0x2E07u;
    if (!(c->f & BB_F_Z)) goto L2E29;
    /* 2E08  20 20        jr nz,2E2A */
    c->pc = 0x2E08u;
    if (!(c->f & BB_F_Z)) goto L2E2A;
L2E09:
    /* 2E09  20 20        jr nz,2E2B */
    c->pc = 0x2E09u;
    if (!(c->f & BB_F_Z)) goto L2E2B;
    /* 2E0A  20 20        jr nz,2E2C */
    c->pc = 0x2E0Au;
    if (!(c->f & BB_F_Z)) goto L2E2C;
L2E0B:
    /* 2E0B  20 20        jr nz,2E2D */
    c->pc = 0x2E0Bu;
    if (!(c->f & BB_F_Z)) goto L2E2D;
    /* 2E0C  20 1A        jr nz,2E28 */
    c->pc = 0x2E0Cu;
    if (!(c->f & BB_F_Z)) goto L2E28;
L2E0D:
    /* 2E0D  1A           ld a,(de) */
    c->pc = 0x2E0Du;
    c->a = RD8(bb_get_de(c));
    /* 2E0E  48           ld c,b */
    c->pc = 0x2E0Eu;
    c->c = c->b;
L2E0F:
    /* 2E0F  49           ld c,c */
    c->pc = 0x2E0Fu;
    c->c = c->c;
    /* 2E10  47           ld b,a */
    c->pc = 0x2E10u;
    c->b = c->a;
L2E11:
    /* 2E11  48           ld c,b */
    c->pc = 0x2E11u;
    c->c = c->b;
    /* 2E12  45           ld b,l */
    c->pc = 0x2E12u;
    c->b = c->l;
    /* 2E13  52           ld d,d */
    c->pc = 0x2E13u;
    c->d = c->d;
    /* 2E14  20 50        jr nz,2E66 */
    c->pc = 0x2E14u;
    if (!(c->f & BB_F_Z)) goto L2E66;
    /* 2E16  4F           ld c,a */
    c->pc = 0x2E16u;
    c->c = c->a;
    /* 2E17  49           ld c,c */
    c->pc = 0x2E17u;
    c->c = c->c;
    /* 2E18  4E           ld c,(hl) */
    c->pc = 0x2E18u;
    c->c = RD8(bb_get_hl(c));
    /* 2E19  54           ld d,h */
    c->pc = 0x2E19u;
    c->d = c->h;
    /* 2E1A  53           ld d,e */
    c->pc = 0x2E1Au;
    c->d = c->e;
    /* 2E1B  20 41        jr nz,2E5E */
    c->pc = 0x2E1Bu;
    if (!(c->f & BB_F_Z)) goto L2E5E;
    /* 2E1D  52           ld d,d */
    c->pc = 0x2E1Du;
    c->d = c->d;
    /* 2E1E  45           ld b,l */
    c->pc = 0x2E1Eu;
    c->b = c->l;
    /* 2E1F  20 53        jr nz,2E74 */
    c->pc = 0x2E1Fu;
    if (!(c->f & BB_F_Z)) goto L2E74;
    /* 2E21  43           ld b,e */
    c->pc = 0x2E21u;
    c->b = c->e;
    /* 2E22  4F           ld c,a */
    c->pc = 0x2E22u;
    c->c = c->a;
L2E23:
    /* 2E23  52           ld d,d */
    c->pc = 0x2E23u;
    c->d = c->d;
    /* 2E24  45           ld b,l */
    c->pc = 0x2E24u;
    c->b = c->l;
    /* 2E25  44           ld b,h */
    c->pc = 0x2E25u;
    c->b = c->h;
    /* 2E26  20 20        jr nz,2E48 */
    c->pc = 0x2E26u;
    if (!(c->f & BB_F_Z)) goto L2E48;
L2E27:
    /* 2E27  20 1A        jr nz,2E43 */
    c->pc = 0x2E27u;
    if (!(c->f & BB_F_Z)) goto L2E43;
L2E28:
    /* 2E28  1A           ld a,(de) */
    c->pc = 0x2E28u;
    c->a = RD8(bb_get_de(c));
L2E29:
    /* 2E29  57           ld d,a */
    c->pc = 0x2E29u;
    c->d = c->a;
L2E2A:
    /* 2E2A  48           ld c,b */
    c->pc = 0x2E2Au;
    c->c = c->b;
L2E2B:
    /* 2E2B  45           ld b,l */
    c->pc = 0x2E2Bu;
    c->b = c->l;
L2E2C:
    /* 2E2C  4E           ld c,(hl) */
    c->pc = 0x2E2Cu;
    c->c = RD8(bb_get_hl(c));
L2E2D:
    /* 2E2D  20 42        jr nz,2E71 */
    c->pc = 0x2E2Du;
    if (!(c->f & BB_F_Z)) goto L2E71;
L2E2E:
    /* 2E2E  42           ld b,d */
    c->pc = 0x2E2Eu;
    c->b = c->d;
    /* 2E2F  55           ld d,l */
    c->pc = 0x2E2Fu;
    c->d = c->l;
    /* 2E30  52           ld d,d */
    c->pc = 0x2E30u;
    c->d = c->d;
L2E31:
    /* 2E31  53           ld d,e */
    c->pc = 0x2E31u;
    c->d = c->e;
    /* 2E32  54           ld d,h */
    c->pc = 0x2E32u;
    c->d = c->h;
    /* 2E33  49           ld c,c */
    c->pc = 0x2E33u;
    c->c = c->c;
    /* 2E34  4E           ld c,(hl) */
    c->pc = 0x2E34u;
    c->c = RD8(bb_get_hl(c));
    /* 2E35  47           ld b,a */
    c->pc = 0x2E35u;
    c->b = c->a;
    /* 2E36  20 53        jr nz,2E8B */
    c->pc = 0x2E36u;
    if (!(c->f & BB_F_Z)) goto L2E8B;
    /* 2E38  45           ld b,l */
    c->pc = 0x2E38u;
    c->b = c->l;
    /* 2E39  56           ld d,(hl) */
    c->pc = 0x2E39u;
    c->d = RD8(bb_get_hl(c));
    /* 2E3A  45           ld b,l */
    c->pc = 0x2E3Au;
    c->b = c->l;
    /* 2E3B  52           ld d,d */
    c->pc = 0x2E3Bu;
    c->d = c->d;
    /* 2E3C  41           ld b,c */
    c->pc = 0x2E3Cu;
    c->b = c->c;
    /* 2E3D  4C           ld c,h */
    c->pc = 0x2E3Du;
    c->c = c->h;
    /* 2E3E  20 20        jr nz,2E60 */
    c->pc = 0x2E3Eu;
    if (!(c->f & BB_F_Z)) goto L2E60;
    /* 2E40  20 20        jr nz,2E62 */
    c->pc = 0x2E40u;
    if (!(c->f & BB_F_Z)) goto L2E62;
    /* 2E42  20 1A        jr nz,2E5E */
    c->pc = 0x2E42u;
    if (!(c->f & BB_F_Z)) goto L2E5E;
L2E43:
    /* 2E43  1A           ld a,(de) */
    c->pc = 0x2E43u;
    c->a = RD8(bb_get_de(c));
    /* 2E44  42           ld b,d */
    c->pc = 0x2E44u;
    c->b = c->d;
    /* 2E45  55           ld d,l */
    c->pc = 0x2E45u;
    c->d = c->l;
    /* 2E46  42           ld b,d */
    c->pc = 0x2E46u;
    c->b = c->d;
    /* 2E47  42           ld b,d */
    c->pc = 0x2E47u;
    c->b = c->d;
L2E48:
    /* 2E48  4C           ld c,h */
    c->pc = 0x2E48u;
    c->c = c->h;
    /* 2E49  45           ld b,l */
    c->pc = 0x2E49u;
    c->b = c->l;
    /* 2E4A  53           ld d,e */
    c->pc = 0x2E4Au;
    c->d = c->e;
    /* 2E4B  20 41        jr nz,2E8E */
    c->pc = 0x2E4Bu;
    if (!(c->f & BB_F_Z)) goto L2E8E;
    /* 2E4D  54           ld d,h */
    c->pc = 0x2E4Du;
    c->d = c->h;
    /* 2E4E  20 54        jr nz,2EA4 */
    c->pc = 0x2E4Eu;
    if (!(c->f & BB_F_Z)) goto L2EA4;
L2E50:
    /* 2E50  48           ld c,b */
    c->pc = 0x2E50u;
    c->c = c->b;
    /* 2E51  45           ld b,l */
    c->pc = 0x2E51u;
    c->b = c->l;
    /* 2E52  20 53        jr nz,2EA7 */
    c->pc = 0x2E52u;
    if (!(c->f & BB_F_Z)) goto L2EA7;
    /* 2E54  41           ld b,c */
    c->pc = 0x2E54u;
    c->b = c->c;
    /* 2E55  4D           ld c,l */
    c->pc = 0x2E55u;
    c->c = c->l;
    /* 2E56  45           ld b,l */
    c->pc = 0x2E56u;
    c->b = c->l;
    /* 2E57  20 54        jr nz,2EAD */
    c->pc = 0x2E57u;
    if (!(c->f & BB_F_Z)) goto L2EAD;
    /* 2E59  49           ld c,c */
    c->pc = 0x2E59u;
    c->c = c->c;
    /* 2E5A  4D           ld c,l */
    c->pc = 0x2E5Au;
    c->c = c->l;
    /* 2E5B  45           ld b,l */
    c->pc = 0x2E5Bu;
    c->b = c->l;
    /* 2E5C  2E 20        ld l,20 */
    c->pc = 0x2E5Cu;
    c->l = 0x20u;
L2E5E:
    /* 2E5E  1A           ld a,(de) */
    c->pc = 0x2E5Eu;
    c->a = RD8(bb_get_de(c));
    /* 2E5F  59           ld e,c */
    c->pc = 0x2E5Fu;
    c->e = c->c;
L2E60:
    /* 2E60  4F           ld c,a */
    c->pc = 0x2E60u;
    c->c = c->a;
    /* 2E61  55           ld d,l */
    c->pc = 0x2E61u;
    c->d = c->l;
L2E62:
    /* 2E62  20 43        jr nz,2EA7 */
    c->pc = 0x2E62u;
    if (!(c->f & BB_F_Z)) goto L2EA7;
    /* 2E64  41           ld b,c */
    c->pc = 0x2E64u;
    c->b = c->c;
    /* 2E65  4E           ld c,(hl) */
    c->pc = 0x2E65u;
    c->c = RD8(bb_get_hl(c));
L2E66:
    /* 2E66  20 4A        jr nz,2EB2 */
    c->pc = 0x2E66u;
    if (!(c->f & BB_F_Z)) goto L2EB2;
    /* 2E68  55           ld d,l */
    c->pc = 0x2E68u;
    c->d = c->l;
    /* 2E69  4D           ld c,l */
    c->pc = 0x2E69u;
    c->c = c->l;
    /* 2E6A  50           ld d,b */
    c->pc = 0x2E6Au;
    c->d = c->b;
    /* 2E6B  20 4F        jr nz,2EBC */
    c->pc = 0x2E6Bu;
    if (!(c->f & BB_F_Z)) goto L2EBC;
    /* 2E6D  56           ld d,(hl) */
    c->pc = 0x2E6Du;
    c->d = RD8(bb_get_hl(c));
    /* 2E6E  45           ld b,l */
    c->pc = 0x2E6Eu;
    c->b = c->l;
    /* 2E6F  52           ld d,d */
    c->pc = 0x2E6Fu;
    c->d = c->d;
    /* 2E70  20 42        jr nz,2EB4 */
    c->pc = 0x2E70u;
    if (!(c->f & BB_F_Z)) goto L2EB4;
L2E71:
    /* 2E71  42           ld b,d */
    c->pc = 0x2E71u;
    c->b = c->d;
    /* 2E72  55           ld d,l */
    c->pc = 0x2E72u;
    c->d = c->l;
    /* 2E73  42           ld b,d */
    c->pc = 0x2E73u;
    c->b = c->d;
L2E74:
    /* 2E74  42           ld b,d */
    c->pc = 0x2E74u;
    c->b = c->d;
    /* 2E75  4C           ld c,h */
    c->pc = 0x2E75u;
    c->c = c->h;
    /* 2E76  45           ld b,l */
    c->pc = 0x2E76u;
    c->b = c->l;
    /* 2E77  53           ld d,e */
    c->pc = 0x2E77u;
    c->d = c->e;
    /* 2E78  2E 1A        ld l,1A */
    c->pc = 0x2E78u;
    c->l = 0x1Au;
    /* 2E7A  20 20        jr nz,2E9C */
    c->pc = 0x2E7Au;
    if (!(c->f & BB_F_Z)) goto L2E9C;
    /* 2E7C  20 20        jr nz,2E9E */
    c->pc = 0x2E7Cu;
    if (!(c->f & BB_F_Z)) goto L2E9E;
    /* 2E7E  20 20        jr nz,2EA0 */
    c->pc = 0x2E7Eu;
    if (!(c->f & BB_F_Z)) goto L2EA0;
    /* 2E80  20 20        jr nz,2EA2 */
    c->pc = 0x2E80u;
    if (!(c->f & BB_F_Z)) goto L2EA2;
    /* 2E82  20 20        jr nz,2EA4 */
    c->pc = 0x2E82u;
    if (!(c->f & BB_F_Z)) goto L2EA4;
    /* 2E84  20 20        jr nz,2EA6 */
    c->pc = 0x2E84u;
    if (!(c->f & BB_F_Z)) goto L2EA6;
    /* 2E86  20 20        jr nz,2EA8 */
    c->pc = 0x2E86u;
    if (!(c->f & BB_F_Z)) goto L2EA8;
    /* 2E88  20 20        jr nz,2EAA */
    c->pc = 0x2E88u;
    if (!(c->f & BB_F_Z)) goto L2EAA;
    /* 2E8A  20 20        jr nz,2EAC */
    c->pc = 0x2E8Au;
    if (!(c->f & BB_F_Z)) goto L2EAC;
L2E8B:
    /* 2E8B  20 20        jr nz,2EAD */
    c->pc = 0x2E8Bu;
    if (!(c->f & BB_F_Z)) goto L2EAD;
    /* 2E8C  20 20        jr nz,2EAE */
    c->pc = 0x2E8Cu;
    if (!(c->f & BB_F_Z)) goto L2EAE;
    /* 2E8D  20 20        jr nz,2EAF */
    c->pc = 0x2E8Du;
    if (!(c->f & BB_F_Z)) goto L2EAF;
L2E8E:
    /* 2E8E  20 20        jr nz,2EB0 */
    c->pc = 0x2E8Eu;
    if (!(c->f & BB_F_Z)) goto L2EB0;
    /* 2E8F  20 20        jr nz,2EB1 */
    c->pc = 0x2E8Fu;
    if (!(c->f & BB_F_Z)) goto L2EB1;
    /* 2E90  20 20        jr nz,2EB2 */
    c->pc = 0x2E90u;
    if (!(c->f & BB_F_Z)) goto L2EB2;
    /* 2E91  20 20        jr nz,2EB3 */
    c->pc = 0x2E91u;
    if (!(c->f & BB_F_Z)) goto L2EB3;
    /* 2E92  20 20        jr nz,2EB4 */
    c->pc = 0x2E92u;
    if (!(c->f & BB_F_Z)) goto L2EB4;
    /* 2E93  20 1A        jr nz,2EAF */
    c->pc = 0x2E93u;
    if (!(c->f & BB_F_Z)) goto L2EAF;
    /* 2E94  1A           ld a,(de) */
    c->pc = 0x2E94u;
    c->a = RD8(bb_get_de(c));
    /* 2E95  4F           ld c,a */
    c->pc = 0x2E95u;
    c->c = c->a;
    /* 2E96  4E           ld c,(hl) */
    c->pc = 0x2E96u;
    c->c = RD8(bb_get_hl(c));
    /* 2E97  45           ld b,l */
    c->pc = 0x2E97u;
    c->b = c->l;
    /* 2E98  20 53        jr nz,2EED */
    c->pc = 0x2E98u;
    if (!(c->f & BB_F_Z)) goto L2EED;
    /* 2E9A  54           ld d,h */
    c->pc = 0x2E9Au;
    c->d = c->h;
    /* 2E9B  41           ld b,c */
    c->pc = 0x2E9Bu;
    c->b = c->c;
L2E9C:
    /* 2E9C  47           ld b,a */
    c->pc = 0x2E9Cu;
    c->b = c->a;
    /* 2E9D  45           ld b,l */
    c->pc = 0x2E9Du;
    c->b = c->l;
L2E9E:
    /* 2E9E  20 43        jr nz,2EE3 */
    c->pc = 0x2E9Eu;
    if (!(c->f & BB_F_Z)) goto L2EE3;
L2EA0:
    /* 2EA0  4C           ld c,h */
    c->pc = 0x2EA0u;
    c->c = c->h;
    /* 2EA1  45           ld b,l */
    c->pc = 0x2EA1u;
    c->b = c->l;
L2EA2:
    /* 2EA2  41           ld b,c */
    c->pc = 0x2EA2u;
    c->b = c->c;
    /* 2EA3  52           ld d,d */
    c->pc = 0x2EA3u;
    c->d = c->d;
L2EA4:
    /* 2EA4  45           ld b,l */
    c->pc = 0x2EA4u;
    c->b = c->l;
    /* 2EA5  44           ld b,h */
    c->pc = 0x2EA5u;
    c->b = c->h;
L2EA6:
    /* 2EA6  20 57        jr nz,2EFF */
    c->pc = 0x2EA6u;
    if (!(c->f & BB_F_Z)) goto L2EFF;
L2EA7:
    /* 2EA7  57           ld d,a */
    c->pc = 0x2EA7u;
    c->d = c->a;
L2EA8:
    /* 2EA8  48           ld c,b */
    c->pc = 0x2EA8u;
    c->c = c->b;
    /* 2EA9  45           ld b,l */
    c->pc = 0x2EA9u;
    c->b = c->l;
L2EAA:
    /* 2EAA  4E           ld c,(hl) */
    c->pc = 0x2EAAu;
    c->c = RD8(bb_get_hl(c));
    /* 2EAB  20 41        jr nz,2EEE */
    c->pc = 0x2EABu;
    if (!(c->f & BB_F_Z)) goto L2EEE;
L2EAC:
    /* 2EAC  41           ld b,c */
    c->pc = 0x2EACu;
    c->b = c->c;
L2EAD:
    /* 2EAD  4C           ld c,h */
    c->pc = 0x2EADu;
    c->c = c->h;
L2EAE:
    /* 2EAE  4C           ld c,h */
    c->pc = 0x2EAEu;
    c->c = c->h;
L2EAF:
    /* 2EAF  1A           ld a,(de) */
    c->pc = 0x2EAFu;
    c->a = RD8(bb_get_de(c));
L2EB0:
    /* 2EB0  45           ld b,l */
    c->pc = 0x2EB0u;
    c->b = c->l;
L2EB1:
    /* 2EB1  4E           ld c,(hl) */
    c->pc = 0x2EB1u;
    c->c = RD8(bb_get_hl(c));
L2EB2:
    /* 2EB2  45           ld b,l */
    c->pc = 0x2EB2u;
    c->b = c->l;
L2EB3:
    /* 2EB3  4D           ld c,l */
    c->pc = 0x2EB3u;
    c->c = c->l;
L2EB4:
    /* 2EB4  49           ld c,c */
    c->pc = 0x2EB4u;
    c->c = c->c;
    /* 2EB5  45           ld b,l */
    c->pc = 0x2EB5u;
    c->b = c->l;
    /* 2EB6  53           ld d,e */
    c->pc = 0x2EB6u;
    c->d = c->e;
    /* 2EB7  20 41        jr nz,2EFA */
    c->pc = 0x2EB7u;
    if (!(c->f & BB_F_Z)) goto L2EFA;
    /* 2EB9  52           ld d,d */
    c->pc = 0x2EB9u;
    c->d = c->d;
    /* 2EBA  45           ld b,l */
    c->pc = 0x2EBAu;
    c->b = c->l;
    /* 2EBB  20 44        jr nz,2F01 */
    c->pc = 0x2EBBu;
    if (!(c->f & BB_F_Z)) goto L2F01;
L2EBC:
    /* 2EBC  44           ld b,h */
    c->pc = 0x2EBCu;
    c->b = c->h;
    /* 2EBD  45           ld b,l */
    c->pc = 0x2EBDu;
    c->b = c->l;
    /* 2EBE  53           ld d,e */
    c->pc = 0x2EBEu;
    c->d = c->e;
    /* 2EBF  54           ld d,h */
    c->pc = 0x2EBFu;
    c->d = c->h;
    /* 2EC0  52           ld d,d */
    c->pc = 0x2EC0u;
    c->d = c->d;
    /* 2EC1  4F           ld c,a */
    c->pc = 0x2EC1u;
    c->c = c->a;
    /* 2EC2  59           ld e,c */
    c->pc = 0x2EC2u;
    c->e = c->c;
    /* 2EC3  45           ld b,l */
    c->pc = 0x2EC3u;
    c->b = c->l;
    /* 2EC4  44           ld b,h */
    c->pc = 0x2EC4u;
    c->b = c->h;
    /* 2EC5  2E 20        ld l,20 */
    c->pc = 0x2EC5u;
    c->l = 0x20u;
    /* 2EC7  20 20        jr nz,2EE9 */
    c->pc = 0x2EC7u;
    if (!(c->f & BB_F_Z)) goto L2EE9;
    /* 2EC9  20 3A        jr nz,2F05 */
    c->pc = 0x2EC9u;
    if (!(c->f & BB_F_Z)) goto L2F05;
L2ECA:
    /* 2ECA  3A 34 E6     ld a,(E634) */
    c->pc = 0x2ECAu;
    c->a = RD8(0xE634u);
    /* gap after 0x2ECA: the previous block had no terminator */
    bb_unsupported(c, 0x2ECDu, "control left the recovered block");
    return;
    /* 2ECB  34           inc (hl) */
    c->pc = 0x2ECBu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2ECC  E6 21        and a,21 */
    c->pc = 0x2ECCu;
    c->a = bb_and8(c, c->a, 0x21u);
    /* gap after 0x2ECC: the previous block had no terminator */
    bb_unsupported(c, 0x2ECEu, "control left the recovered block");
    return;
    /* 2ECD  21 AC 2F     ld hl,2FAC */
    c->pc = 0x2ECDu;
    bb_set_hl(c, 0x2FACu);
    /* gap after 0x2ECD: the previous block had no terminator */
    bb_unsupported(c, 0x2ED0u, "control left the recovered block");
    return;
    /* 2ECE  AC           xor a,h */
    c->pc = 0x2ECEu;
    c->a = bb_xor8(c, c->a, c->h);
    /* 2ECF  2F           cpl */
    c->pc = 0x2ECFu;
    bb_cpl(c);
    /* 2ED0  CD 89 0D     call 0D89 */
    c->pc = 0x2ED0u;
    bb_push16(c, 0x2ED3u);
    bb_call(c, 0x0D89u);
    /* 2ED3  7E           ld a,(hl) */
    c->pc = 0x2ED3u;
    c->a = RD8(bb_get_hl(c));
    /* 2ED4  32 4B E6     ld (E64B),a */
    c->pc = 0x2ED4u;
    WR8(0xE64Bu, c->a);
    /* 2ED7  CD BD 3F     call 3FBD */
    c->pc = 0x2ED7u;
    bb_push16(c, 0x2EDAu);
    bb_call(c, 0x3FBDu);
    /* 2EDA  CD FA 3F     call 3FFA */
    c->pc = 0x2EDAu;
    bb_push16(c, 0x2EDDu);
    bb_call(c, 0x3FFAu);
    /* 2EDD  21 DC E5     ld hl,E5DC */
    c->pc = 0x2EDDu;
    bb_set_hl(c, 0xE5DCu);
    /* 2EE0  36 07        ld (hl),07 */
    c->pc = 0x2EE0u;
    WR8(bb_get_hl(c), 0x07u);
    /* 2EE2  21 45 E6     ld hl,E645 */
    c->pc = 0x2EE2u;
    bb_set_hl(c, 0xE645u);
    /* gap after 0x2EE2: the previous block had no terminator */
    bb_unsupported(c, 0x2EE5u, "control left the recovered block");
    return;
L2EE3:
    /* 2EE3  45           ld b,l */
    c->pc = 0x2EE3u;
    c->b = c->l;
    /* 2EE4  E6 36        and a,36 */
    c->pc = 0x2EE4u;
    c->a = bb_and8(c, c->a, 0x36u);
    /* gap after 0x2EE4: the previous block had no terminator */
    bb_unsupported(c, 0x2EE6u, "control left the recovered block");
    return;
    /* 2EE5  36 05        ld (hl),05 */
    c->pc = 0x2EE5u;
    WR8(bb_get_hl(c), 0x05u);
    /* gap after 0x2EE5: the previous block had no terminator */
    bb_unsupported(c, 0x2EE7u, "control left the recovered block");
    return;
    /* 2EE6  05           dec b */
    c->pc = 0x2EE6u;
    c->b = bb_dec8(c, c->b);
    /* 2EE7  21 4A E6     ld hl,E64A */
    c->pc = 0x2EE7u;
    bb_set_hl(c, 0xE64Au);
    /* gap after 0x2EE7: the previous block had no terminator */
    bb_unsupported(c, 0x2EEAu, "control left the recovered block");
    return;
L2EE9:
    /* 2EE9  E6 36        and a,36 */
    c->pc = 0x2EE9u;
    c->a = bb_and8(c, c->a, 0x36u);
    /* gap after 0x2EE9: the previous block had no terminator */
    bb_unsupported(c, 0x2EEBu, "control left the recovered block");
    return;
    /* 2EEA  36 05        ld (hl),05 */
    c->pc = 0x2EEAu;
    WR8(bb_get_hl(c), 0x05u);
    /* gap after 0x2EEA: the previous block had no terminator */
    bb_unsupported(c, 0x2EECu, "control left the recovered block");
    return;
    /* 2EEB  05           dec b */
    c->pc = 0x2EEBu;
    c->b = bb_dec8(c, c->b);
    /* 2EEC  AF           xor a,a */
    c->pc = 0x2EECu;
    c->a = bb_xor8(c, c->a, c->a);
L2EED:
    /* 2EED  32 42 E7     ld (E742),a */
    c->pc = 0x2EEDu;
    WR8(0xE742u, c->a);
    /* gap after 0x2EED: the previous block had no terminator */
    bb_unsupported(c, 0x2EF0u, "control left the recovered block");
    return;
L2EEE:
    /* 2EEE  42           ld b,d */
    c->pc = 0x2EEEu;
    c->b = c->d;
    /* 2EEF  E7           rst 20h */
    c->pc = 0x2EEFu;
    bb_push16(c, 0x2EF0u);
    bb_call(c, 0x20u);
    /* 2EF0  32 43 E7     ld (E743),a */
    c->pc = 0x2EF0u;
    WR8(0xE743u, c->a);
    /* 2EF3  21 D8 E5     ld hl,E5D8 */
    c->pc = 0x2EF3u;
    bb_set_hl(c, 0xE5D8u);
    /* 2EF6  36 01        ld (hl),01 */
    c->pc = 0x2EF6u;
    WR8(bb_get_hl(c), 0x01u);
    /* 2EF8  21 D7 E5     ld hl,E5D7 */
    c->pc = 0x2EF8u;
    bb_set_hl(c, 0xE5D7u);
    /* gap after 0x2EF8: the previous block had no terminator */
    bb_unsupported(c, 0x2EFBu, "control left the recovered block");
    return;
L2EFA:
    /* 2EFA  E5           push hl */
    c->pc = 0x2EFAu;
    bb_push16(c, bb_get_hl(c));
    /* 2EFB  36 03        ld (hl),03 */
    c->pc = 0x2EFBu;
    WR8(bb_get_hl(c), 0x03u);
    /* 2EFD  3E 01        ld a,01 */
    c->pc = 0x2EFDu;
    c->a = 0x01u;
L2EFF:
    /* 2EFF  CD 6C 02     call 026C */
    c->pc = 0x2EFFu;
    bb_push16(c, 0x2F02u);
    bb_call(c, 0x026Cu);
    /* gap after 0x2EFF: the previous block had no terminator */
    bb_unsupported(c, 0x2F02u, "control left the recovered block");
    return;
L2F01:
    /* 2F01  02           ld (bc),a */
    c->pc = 0x2F01u;
    WR8(bb_get_bc(c), c->a);
    /* 2F02  3A 34 E6     ld a,(E634) */
    c->pc = 0x2F02u;
    c->a = RD8(0xE634u);
L2F05:
    /* 2F05  87           add a,a */
    c->pc = 0x2F05u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 2F06  87           add a,a */
    c->pc = 0x2F06u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 2F07  21 6A 9A     ld hl,9A6A */
    c->pc = 0x2F07u;
    bb_set_hl(c, 0x9A6Au);
    /* 2F0A  CD 89 0D     call 0D89 */
    c->pc = 0x2F0Au;
    bb_push16(c, 0x2F0Du);
    bb_call(c, 0x0D89u);
    /* 2F0D  5E           ld e,(hl) */
    c->pc = 0x2F0Du;
    c->e = RD8(bb_get_hl(c));
    /* 2F0E  23           inc hl */
    c->pc = 0x2F0Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2F0F  56           ld d,(hl) */
    c->pc = 0x2F0Fu;
    c->d = RD8(bb_get_hl(c));
    /* 2F10  ED 53 53 E3  ld (E353),de */
    c->pc = 0x2F10u;
    bb_write16(c, 0xE353u, bb_get_de(c));
    /* 2F14  23           inc hl */
    c->pc = 0x2F14u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2F15  5E           ld e,(hl) */
    c->pc = 0x2F15u;
    c->e = RD8(bb_get_hl(c));
    /* 2F16  23           inc hl */
    c->pc = 0x2F16u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2F17  56           ld d,(hl) */
    c->pc = 0x2F17u;
    c->d = RD8(bb_get_hl(c));
    /* 2F18  ED 53 55 E3  ld (E355),de */
    c->pc = 0x2F18u;
    bb_write16(c, 0xE355u, bb_get_de(c));
    /* 2F1C  CD 9B 02     call 029B */
    c->pc = 0x2F1Cu;
    bb_push16(c, 0x2F1Fu);
    bb_call(c, 0x029Bu);
    /* 2F1F  3E 02        ld a,02 */
    c->pc = 0x2F1Fu;
    c->a = 0x02u;
    /* 2F21  F7           rst 30h */
    c->pc = 0x2F21u;
    bb_push16(c, 0x2F22u);
    bb_call(c, 0x30u);
    /* 2F22  3E 05        ld a,05 */
    c->pc = 0x2F22u;
    c->a = 0x05u;
    /* 2F24  DF           rst 18h */
    c->pc = 0x2F24u;
    bb_push16(c, 0x2F25u);
    bb_call(c, 0x18u);
    /* 2F25  CD D0 03     call 03D0 */
    c->pc = 0x2F25u;
    bb_push16(c, 0x2F28u);
    bb_call(c, 0x03D0u);
    /* 2F28  CD 17 21     call 2117 */
    c->pc = 0x2F28u;
    bb_push16(c, 0x2F2Bu);
    bb_call(c, 0x2117u);
    /* 2F2B  21 A2 2F     ld hl,2FA2 */
    c->pc = 0x2F2Bu;
    bb_set_hl(c, 0x2FA2u);
    /* 2F2E  11 20 D8     ld de,D820 */
    c->pc = 0x2F2Eu;
    bb_set_de(c, 0xD820u);
    /* 2F31  0E 04        ld c,04 */
    c->pc = 0x2F31u;
    c->c = 0x04u;
    /* 2F33  CD 9A 0E     call 0E9A */
    c->pc = 0x2F33u;
    bb_push16(c, 0x2F36u);
    bb_call(c, 0x0E9Au);
    /* 2F36  01 28 05     ld bc,0528 */
    c->pc = 0x2F36u;
    bb_set_bc(c, 0x0528u);
L2F39:
    /* 2F39  E7           rst 20h */
    c->pc = 0x2F39u;
    bb_push16(c, 0x2F3Au);
    bb_call(c, 0x20u);
    /* 2F3A  0B           dec bc */
    c->pc = 0x2F3Au;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2F3B  79           ld a,c */
    c->pc = 0x2F3Bu;
    c->a = c->c;
    /* 2F3C  B0           or a,b */
    c->pc = 0x2F3Cu;
    c->a = bb_or8(c, c->a, c->b);
    /* 2F3D  20 FA        jr nz,2F39 */
    c->pc = 0x2F3Du;
    if (!(c->f & BB_F_Z)) goto L2F39;
    /* 2F3F  21 34 E6     ld hl,E634 */
    c->pc = 0x2F3Fu;
    bb_set_hl(c, 0xE634u);
    /* 2F42  34           inc (hl) */
    c->pc = 0x2F42u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2F43  7E           ld a,(hl) */
    c->pc = 0x2F43u;
    c->a = RD8(bb_get_hl(c));
    /* 2F44  FE 07        cp a,07 */
    c->pc = 0x2F44u;
    bb_cp8(c, c->a, 0x07u);
    /* 2F46  20 02        jr nz,2F4A */
    c->pc = 0x2F46u;
    if (!(c->f & BB_F_Z)) goto L2F4A;
    /* 2F48  36 00        ld (hl),00 */
    c->pc = 0x2F48u;
    WR8(bb_get_hl(c), 0x00u);
L2F4A:
    /* 2F4A  CD 54 2F     call 2F54 */
    c->pc = 0x2F4Au;
    bb_push16(c, 0x2F4Du);
    bb_call(c, 0x2F54u);
    /* 2F4D  21 D4 E5     ld hl,E5D4 */
    c->pc = 0x2F4Du;
    bb_set_hl(c, 0xE5D4u);
    /* 2F50  36 00        ld (hl),00 */
    c->pc = 0x2F50u;
    WR8(bb_get_hl(c), 0x00u);
    /* 2F52  AF           xor a,a */
    c->pc = 0x2F52u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 2F53  DF           rst 18h */
    c->pc = 0x2F53u;
    bb_push16(c, 0x2F54u);
    bb_call(c, 0x18u);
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
    if ((c->f & BB_F_Z)) goto L2F96;
    /* 2F95  E5           push hl */
    c->pc = 0x2F95u;
    bb_push16(c, bb_get_hl(c));
L2F96:
    /* 2F96  CD CB 03     call 03CB */
    c->pc = 0x2F96u;
    bb_push16(c, 0x2F99u);
    bb_call(c, 0x03CBu);
    /* 2F99  CD D0 03     call 03D0 */
    c->pc = 0x2F99u;
    bb_push16(c, 0x2F9Cu);
    bb_call(c, 0x03D0u);
    /* 2F9C  CD 30 03     call 0330 */
    c->pc = 0x2F9Cu;
    bb_push16(c, 0x2F9Fu);
    bb_call(c, 0x0330u);
    /* 2F9F  C3 F0 38     jp 38F0 */
    c->pc = 0x2F9Fu;
    bb_call(c, 0x38F0u);
    return;
L5310:
    /* 5310  0F           rrca */
    c->pc = 0x5310u;
    bb_rrca(c);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x2AC3u, "control falls off the recovered function");
    return;
}

