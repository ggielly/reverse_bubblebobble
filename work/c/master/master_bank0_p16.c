/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  16
 * FUNCTIONS: 1 (direct 0, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0xA8C7
 * PROBLEM:  indirect jump at 0xAA07 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 143 block(s), 530 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   A8C7  21 4D 04     ld hl,044D
 *   A8CA  ED 5B 2E 0B  ld de,(0B2E)
 *   A8CE  B7           or a,a
 *   A8CF  ED 52        sbc hl,de
 *   A8D1  28 02        jr z,A8D5
 *   A8D3  DD E5        push ix
 *   A8D5  DD 21 96 F2  ld ix,F296
 *   A8D9  DD 7E 00     ld a,(ix+00)
 *   A8DC  CB 6F        bit 5,a
 *   A8DE  C0           ret nz
 *   A8DF  CB 67        bit 4,a
 *   A8E1  C2 A5 AB     jp nz,ABA5
 *   A8E4  CB 4F        bit 1,a
 *   A8E6  C2 B0 AA     jp nz,AAB0
 *   A8E9  CB 47        bit 0,a
 *   A8EB  20 2E        jr nz,A91B
 *   A8ED  11 06 03     ld de,0306
 *   A8F0  CD CA 15     call 15CA
 *   A8F3  28 1E        jr z,A913
 *   A8F5  CB 47        bit 0,a
 *   A8F7  20 0D        jr nz,A906
 *   A8F9  21 FB 70     ld hl,70FB
 *   A8FC  22 DE F9     ld (F9DE),hl
 *   A8FF  21 FB 70     ld hl,70FB
 *   A902  22 FE F9     ld (F9FE),hl
 *   A905  C9           ret
 *   A906  21 00 00     ld hl,0000
 *   A909  22 DE F9     ld (F9DE),hl
 *   A90C  21 00 00     ld hl,0000
 *   A90F  22 FE F9     ld (F9FE),hl
 *   A912  C9           ret
 *   A913  CD 56 15     call 1556
 *   A916  DD CB 00 C6  set 0,(ix+00)
 *   A91A  C9           ret
 *   A91B  3A C9 F3     ld a,(F3C9)
 *   A91E  A7           and a,a
 *   A91F  20 18        jr nz,A939
 *   A921  21 C8 F3     ld hl,F3C8
 *   A924  34           inc (hl)
 *   A925  7E           ld a,(hl)
 *   A926  D6 78        sub a,78
 *   A928  38 0F        jr c,A939
 *   A92A  21 C9 F3     ld hl,F3C9
 *   A92D  36 01        ld (hl),01
 *   A92F  21 C8 F3     ld hl,F3C8
 *   A932  36 00        ld (hl),00
 *   A934  0E 15        ld c,15
 *   A936  CD 50 13     call 1350
 *   A939  CD 9C AE     call AE9C
 *   A93C  3A 91 E6     ld a,(E691)
 *   A93F  CB 4F        bit 1,a
 *   A941  28 05        jr z,A948
 *   A943  21 CA F3     ld hl,F3CA
 *   A946  36 08        ld (hl),08
 *   A948  DD 7E 0B     ld a,(ix+0B)
 *   A94B  FE 01        cp a,01
 *   A94D  20 11        jr nz,A960
 *   A94F  3A CA F3     ld a,(F3CA)
 *   A952  FE 07        cp a,07
 *   A954  20 0A        jr nz,A960
 *   A956  3A C9 F3     ld a,(F3C9)
 *   A959  A7           and a,a
 *   A95A  28 04        jr z,A960
 *   A95C  DD 36 0B 50  ld (ix+0B),50
 *   A960  DD 7E 0B     ld a,(ix+0B)
 *   A963  D6 50        sub a,50
 *   A965  38 27        jr c,A98E
 *   A967  DD 7E 02     ld a,(ix+02)
 *   A96A  FE 80        cp a,80
 *   A96C  38 20        jr c,A98E
 *   A96E  FE 88        cp a,88
 *   A970  30 1C        jr nc,A98E
 *   A972  DD 36 00 02  ld (ix+00),02
 *   A976  21 C9 F3     ld hl,F3C9
 *   A979  36 00        ld (hl),00
 *   A97B  06 08        ld b,08
 *   A97D  21 D5 E2     ld hl,E2D5
 *   A980  36 00        ld (hl),00
 *   A982  23           inc hl
 *   A983  23           inc hl
 *   A984  36 00        ld (hl),00
 *   A986  23           inc hl
 *   A987  23           inc hl
 *   A988  10 F6        djnz A980
 *   A98A  CD 56 15     call 1556
 *   A98D  C9           ret
 *   A98E  DD CB 00 5E  bit 3,(ix+00)
 *   A992  28 06        jr z,A99A
 *   A994  CD 62 AB     call AB62
 *   A997  C3 FD A9     jp A9FD
 *   A99A  11 02 05     ld de,0502
 *   A99D  CD CA 15     call 15CA
 *   A9A0  CD 6D 0D     call 0D6D
 *   A9A3  47           ld b,a
 *   A9A4  21 4C AF     ld hl,AF4C
 *   A9A7  CD 89 0D     call 0D89
 *   A9AA  0E 30        ld c,30
 *   A9AC  DD CB 08 46  bit 0,(ix+08)
 *   A9B0  28 07        jr z,A9B9
 *   A9B2  78           ld a,b
 *   A9B3  21 8C AF     ld hl,AF8C
 *   A9B6  CD 89 0D     call 0D89
 *   A9B9  1E 0C        ld e,0C
 *   A9BB  DD CB 07 4E  bit 1,(ix+07)
 *   A9BF  06 10        ld b,10
 *   A9C1  20 2D        jr nz,A9F0
 *   A9C3  DD 7E 05     ld a,(ix+05)
 *   A9C6  CD 6D 0D     call 0D6D
 *   A9C9  21 6C AF     ld hl,AF6C
 *   A9CC  CD 89 0D     call 0D89
 *   A9CF  DD CB 08 46  bit 0,(ix+08)
 *   A9D3  28 0C        jr z,A9E1
 *   A9D5  DD 7E 05     ld a,(ix+05)
 *   A9D8  CD 6D 0D     call 0D6D
 *   A9DB  21 AC AF     ld hl,AFAC
 *   A9DE  CD 89 0D     call 0D89
 *   A9E1  CD 73 AE     call AE73
 *   A9E4  30 05        jr nc,A9EB
 *   A9E6  21 6C AF     ld hl,AF6C
 *   A9E9  0E 29        ld c,29
 *   A9EB  CD E4 14     call 14E4
 *   A9EE  18 0D        jr A9FD
 *   A9F0  CD 73 AE     call AE73
 *   A9F3  30 05        jr nc,A9FA
 *   A9F5  21 4C AF     ld hl,AF4C
 *   A9F8  0E 29        ld c,29
 *   A9FA  CD C0 14     call 14C0
 *   A9FD  DD 7E 07     ld a,(ix+07)
 *   AA00  21 A8 AA     ld hl,AAA8
 *   AA03  CD A7 0D     call 0DA7
 *   AA06  EB           ex de,hl
 *   AA07  E9           jp (hl)
 *   AA10  06 10        ld b,10
 *   AA12  21 75 E2     ld hl,E275
 *   AA15  34           inc (hl)
 *   AA16  DD CB 00 5E  bit 3,(ix+00)
 *   AA1A  28 02        jr z,AA1E
 *   AA1C  34           inc (hl)
 *   AA1D  34           inc (hl)
 *   AA1E  23           inc hl
 *   AA1F  23           inc hl
 *   AA20  34           inc (hl)
 *   AA21  DD CB 00 5E  bit 3,(ix+00)
 *   AA25  28 02        jr z,AA29
 *   AA27  34           inc (hl)
 *   AA28  34           inc (hl)
 *   AA29  23           inc hl
 *   AA2A  23           inc hl
 *   AA2B  10 E8        djnz AA15
 *   AA2D  C9           ret
 *   AA8A  06 10        ld b,10
 *   AA8C  21 75 E2     ld hl,E275
 *   AA8F  34           inc (hl)
 *   AA90  DD CB 00 5E  bit 3,(ix+00)
 *   AA94  28 02        jr z,AA98
 *   AA96  34           inc (hl)
 *   AA97  34           inc (hl)
 *   AA98  23           inc hl
 *   AA99  23           inc hl
 *   AA9A  35           dec (hl)
 *   AA9B  DD CB 00 5E  bit 3,(ix+00)
 *   AA9F  28 02        jr z,AAA3
 *   AAA1  35           dec (hl)
 *   AAA2  35           dec (hl)
 *   AAA3  23           inc hl
 *   AAA4  23           inc hl
 *   AAA5  10 E8        djnz AA8F
 *   AAA7  C9           ret
 *   AAB0  CD 27 AB     call AB27
 *   AAB3  11 02 0A     ld de,0A02
 *   AAB6  CD CA 15     call 15CA
 *   AAB9  CD 6D 0D     call 0D6D
 *   AABC  21 8C AF     ld hl,AF8C
 *   AABF  CD 89 0D     call 0D89
 *   AAC2  0E 32        ld c,32
 *   AAC4  06 10        ld b,10
 *   AAC6  1E 0C        ld e,0C
 *   AAC8  DD CB 07 4E  bit 1,(ix+07)
 *   AACC  20 11        jr nz,AADF
 *   AACE  DD 7E 05     ld a,(ix+05)
 *   AAD1  CD 6D 0D     call 0D6D
 *   AAD4  21 AC AF     ld hl,AFAC
 *   AAD7  CD 89 0D     call 0D89
 *   AADA  CD E4 14     call 14E4
 *   AADD  18 03        jr AAE2
 *   AADF  CD C0 14     call 14C0
 *   AAE2  DD CB 00 56  bit 2,(ix+00)
 *   AAE6  28 18        jr z,AB00
 *   AAE8  0E 27        ld c,27
 *   AAEA  CD 50 13     call 1350
 *   AAED  DD 36 00 50  ld (ix+00),50
 *   AAF1  DD 7E 02     ld a,(ix+02)
 *   AAF4  D6 80        sub a,80
 *   AAF6  38 04        jr c,AAFC
 *   AAF8  DD 36 00 10  ld (ix+00),10
 *   AAFC  CD 56 15     call 1556
 *   AAFF  C9           ret
 *   AB00  DD 34 0C     inc (ix+0C)
 *   AB03  DD 7E 0C     ld a,(ix+0C)
 *   AB06  D6 3C        sub a,3C
 *   AB08  D8           ret c
 *   AB09  DD 36 0C 00  ld (ix+0C),00
 *   AB0D  DD 34 0E     inc (ix+0E)
 *   AB10  DD 7E 0E     ld a,(ix+0E)
 *   AB13  D6 06        sub a,06
 *   AB15  D8           ret c
 *   AB16  DD 36 00 09  ld (ix+00),09
 *   AB1A  CD 56 15     call 1556
 *   AB1D  DD 77 0C     ld (ix+0C),a
 *   AB20  DD 77 0E     ld (ix+0E),a
 *   AB23  DD 77 0B     ld (ix+0B),a
 *   AB26  C9           ret
 *   ABA5  3A DB E5     ld a,(E5DB)
 *   ABA8  A7           and a,a
 *   ABA9  28 07        jr z,ABB2
 *   ABAB  3A D7 E5     ld a,(E5D7)
 *   ABAE  FE 03        cp a,03
 *   ABB0  28 70        jr z,AC22
 *   ABB2  DD 6E 03     ld l,(ix+03)
 *   ABB5  DD 66 04     ld h,(ix+04)
 *   ABB8  7E           ld a,(hl)
 *   ABB9  DD 77 01     ld (ix+01),a
 *   ABBC  23           inc hl
 *   ABBD  23           inc hl
 *   ABBE  7E           ld a,(hl)
 *   ABBF  DD 77 02     ld (ix+02),a
 *   ABC2  11 04 05     ld de,0504
 *   ABC5  CD CA 15     call 15CA
 *   ABC8  FE 02        cp a,02
 *   ABCA  28 04        jr z,ABD0
 *   ABCC  FE 03        cp a,03
 *   ABCE  20 02        jr nz,ABD2
 *   ABD0  D6 02        sub a,02
 *   ABD2  CD 6D 0D     call 0D6D
 *   ABD5  47           ld b,a
 *   ABD6  21 4C AF     ld hl,AF4C
 *   ABD9  DD 7E 05     ld a,(ix+05)
 *   ABDC  D6 02        sub a,02
 *   ABDE  38 03        jr c,ABE3
 *   ABE0  21 8C AF     ld hl,AF8C
 *   ABE3  78           ld a,b
 *   ABE4  CD 89 0D     call 0D89
 *   ABE7  0E 29        ld c,29
 *   ABE9  06 10        ld b,10
 *   ABEB  1E 0C        ld e,0C
 *   ABED  CD C0 14     call 14C0
 *   ABF0  DD 7E 02     ld a,(ix+02)
 *   ABF3  D6 20        sub a,20
 *   ABF5  38 0E        jr c,AC05
 *   ABF7  DD 7E 02     ld a,(ix+02)
 *   ABFA  D6 E0        sub a,E0
 *   ABFC  30 07        jr nc,AC05
 *   ABFE  DD 7E 01     ld a,(ix+01)
 *   AC01  D6 D0        sub a,D0
 *   AC03  38 13        jr c,AC18
 *   AC05  21 75 E2     ld hl,E275
 *   AC08  01 40 00     ld bc,0040
 *   AC0B  CD 50 0D     call 0D50
 *   AC0E  DD 36 00 20  ld (ix+00),20
 *   AC12  21 3D ED     ld hl,ED3D
 *   AC15  36 00        ld (hl),00
 *   AC17  C9           ret
 *   AC18  DD CB 00 76  bit 6,(ix+00)
 *   AC1C  C2 10 AA     jp nz,AA10
 *   AC1F  C3 8A AA     jp AA8A
 *   AC22  21 C5 E2     ld hl,E2C5
 *   AC25  36 18        ld (hl),18
 *   AC27  23           inc hl
 *   AC28  23           inc hl
 *   AC29  36 20        ld (hl),20
 *   AC2B  21 B5 E2     ld hl,E2B5
 *   AC2E  36 18        ld (hl),18
 *   AC30  23           inc hl
 *   AC31  23           inc hl
 *   AC32  36 D0        ld (hl),D0
 *   AC34  DD CB 12 56  bit 2,(ix+12)
 *   AC38  C2 2B AD     jp nz,AD2B
 *   AC3B  DD CB 12 4E  bit 1,(ix+12)
 *   AC3F  C2 A1 AC     jp nz,ACA1
 *   AC42  DD CB 12 46  bit 0,(ix+12)
 *   AC46  20 3A        jr nz,AC82
 *   AC48  21 D5 E2     ld hl,E2D5
 *   AC4B  11 12 00     ld de,0012
 *   AC4E  06 04        ld b,04
 *   AC50  CD A5 18     call 18A5
 *   AC53  21 D5 E2     ld hl,E2D5
 *   AC56  06 04        ld b,04
 *   AC58  36 00        ld (hl),00
 *   AC5A  23           inc hl
 *   AC5B  23           inc hl
 *   AC5C  36 00        ld (hl),00
 *   AC5E  23           inc hl
 *   AC5F  36 18        ld (hl),18
 *   AC61  23           inc hl
 *   AC62  10 F4        djnz AC58
 *   AC64  DD CB 12 C6  set 0,(ix+12)
 *   AC68  1E 0C        ld e,0C
 *   AC6A  06 10        ld b,10
 *   AC6C  0E 33        ld c,33
 *   AC6E  21 CC AF     ld hl,AFCC
 *   AC71  DD CB 07 4E  bit 1,(ix+07)
 *   AC75  20 07        jr nz,AC7E
 *   AC77  21 DC AF     ld hl,AFDC
 *   AC7A  CD E4 14     call 14E4
 *   AC7D  C9           ret
 *   AC7E  CD C0 14     call 14C0
 *   AC81  C9           ret
 *   AC82  DD 6E 03     ld l,(ix+03)
 *   AC85  DD 66 04     ld h,(ix+04)
 *   AC88  7E           ld a,(hl)
 *   AC89  FE 39        cp a,39
 *   AC8B  38 14        jr c,ACA1
 *   AC8D  06 10        ld b,10
 *   AC8F  21 75 E2     ld hl,E275
 *   AC92  35           dec (hl)
 *   AC93  23           inc hl
 *   AC94  23           inc hl
 *   AC95  23           inc hl
 *   AC96  23           inc hl
 *   AC97  10 F9        djnz AC92
 *   AC99  CD 56 15     call 1556
 *   AC9C  DD 36 13 03  ld (ix+13),03
 *   ACA0  C9           ret
 *   ACA1  CD 9C AE     call AE9C
 *   ACA4  11 3C AF     ld de,AF3C
 *   ACA7  DD CB 07 4E  bit 1,(ix+07)
 *   ACAB  20 03        jr nz,ACB0
 *   ACAD  11 44 AF     ld de,AF44
 *   ACB0  21 D5 E2     ld hl,E2D5
 *   ACB3  06 04        ld b,04
 *   ACB5  1A           ld a,(de)
 *   ACB6  4F           ld c,a
 *   ACB7  DD 7E 01     ld a,(ix+01)
 *   ACBA  91           sub a,c
 *   ACBB  77           ld (hl),a
 *   ACBC  23           inc hl
 *   ACBD  23           inc hl
 *   ACBE  13           inc de
 *   ACBF  1A           ld a,(de)
 *   ACC0  4F           ld c,a
 *   ACC1  DD 7E 02     ld a,(ix+02)
 *   ACC4  DD CB 07 4E  bit 1,(ix+07)
 *   ACC8  28 03        jr z,ACCD
 *   ACCA  91           sub a,c
 *   ACCB  18 05        jr ACD2
 *   ACCD  CB 40        bit 0,b
 *   ACCF  28 F9        jr z,ACCA
 *   ACD1  81           add a,c
 *   ACD2  77           ld (hl),a
 *   ACD3  23           inc hl
 *   ACD4  23           inc hl
 *   ACD5  13           inc de
 *   ACD6  10 DD        djnz ACB5
 *   ACD8  11 06 03     ld de,0306
 *   ACDB  DD CB 12 4E  bit 1,(ix+12)
 *   ACDF  28 03        jr z,ACE4
 *   ACE1  11 03 0A     ld de,0A03
 *   ACE4  CD CA 15     call 15CA
 *   ACE7  DD CB 12 4E  bit 1,(ix+12)
 *   ACEB  28 05        jr z,ACF2
 *   ACED  FE 02        cp a,02
 *   ACEF  CA 2C AE     jp z,AE2C
 *   ACF2  FE 05        cp a,05
 *   ACF4  CA 2C AE     jp z,AE2C
 *   ACF7  87           add a,a
 *   ACF8  87           add a,a
 *   ACF9  1E 12        ld e,12
 *   ACFB  06 04        ld b,04
 *   ACFD  0E 33        ld c,33
 *   ACFF  DD CB 07 4E  bit 1,(ix+07)
 *   AD03  20 13        jr nz,AD18
 *   AD05  21 00 B0     ld hl,B000
 *   AD08  DD CB 12 4E  bit 1,(ix+12)
 *   AD0C  28 03        jr z,AD11
 *   AD0E  21 20 B0     ld hl,B020
 *   AD11  CD 89 0D     call 0D89
 *   AD14  CD E4 14     call 14E4
 *   AD17  C9           ret
 *   AD18  21 EC AF     ld hl,AFEC
 *   AD1B  DD CB 12 4E  bit 1,(ix+12)
 *   AD1F  28 03        jr z,AD24
 *   AD21  21 18 B0     ld hl,B018
 *   AD24  CD 89 0D     call 0D89
 *   AD27  CD C0 14     call 14C0
 *   AD2A  C9           ret
 *   AD2B  DD CB 12 7E  bit 7,(ix+12)
 *   AD2F  CA F7 AD     jp z,ADF7
 *   AD32  DD CB 12 5E  bit 3,(ix+12)
 *   AD36  20 53        jr nz,AD8B
 *   AD38  21 95 E2     ld hl,E295
 *   AD3B  11 0C 00     ld de,000C
 *   AD3E  06 04        ld b,04
 *   AD40  CD A5 18     call 18A5
 *   AD43  21 95 E2     ld hl,E295
 *   AD46  11 34 AF     ld de,AF34
 *   AD49  06 04        ld b,04
 *   AD4B  0E 18        ld c,18
 *   AD4D  CD AD AE     call AEAD
 *   AD50  1E 0C        ld e,0C
 *   AD52  06 04        ld b,04
 *   AD54  0E 0F        ld c,0F
 *   AD56  21 2C B0     ld hl,B02C
 *   AD59  CD C0 14     call 14C0
 *   AD5C  21 A5 E2     ld hl,E2A5
 *   AD5F  11 0D 00     ld de,000D
 *   AD62  06 04        ld b,04
 *   AD64  CD A5 18     call 18A5
 *   AD67  21 A5 E2     ld hl,E2A5
 *   AD6A  11 2C AF     ld de,AF2C
 *   AD6D  06 04        ld b,04
 *   AD6F  0E 18        ld c,18
 *   AD71  CD AD AE     call AEAD
 *   AD74  1E 0D        ld e,0D
 *   AD76  06 04        ld b,04
 *   AD78  0E 0F        ld c,0F
 *   AD7A  21 28 B0     ld hl,B028
 *   AD7D  CD C0 14     call 14C0
 *   AD80  DD CB 12 DE  set 3,(ix+12)
 *   AD84  AF           xor a,a
 *   AD85  DD 77 01     ld (ix+01),a
 *   AD88  DD 77 02     ld (ix+02),a
 *   AD8B  21 95 E2     ld hl,E295
 *   AD8E  7E           ld a,(hl)
 *   AD8F  FE 28        cp a,28
 *   AD91  28 16        jr z,ADA9
 *   AD93  06 04        ld b,04
 *   AD95  35           dec (hl)
 *   AD96  23           inc hl
 *   AD97  23           inc hl
 *   AD98  23           inc hl
 *   AD99  23           inc hl
 *   AD9A  10 F9        djnz AD95
 *   AD9C  21 A5 E2     ld hl,E2A5
 *   AD9F  06 04        ld b,04
 *   ADA1  35           dec (hl)
 *   ADA2  23           inc hl
 *   ADA3  23           inc hl
 *   ADA4  23           inc hl
 *   ADA5  23           inc hl
 *   ADA6  10 F9        djnz ADA1
 *   ADA8  C9           ret
 *   ADA9  DD CB 12 6E  bit 5,(ix+12)
 *   ADAD  20 0D        jr nz,ADBC
 *   ADAF  DD 34 06     inc (ix+06)
 *   ADB2  DD 7E 06     ld a,(ix+06)
 *   ADB5  FE 1E        cp a,1E
 *   ADB7  C0           ret nz
 *   ADB8  DD CB 12 EE  set 5,(ix+12)
 *   ADBC  DD 34 02     inc (ix+02)
 *   ADBF  DD 7E 02     ld a,(ix+02)
 *   ADC2  FE 07        cp a,07
 *   ADC4  C0           ret nz
 *   ADC5  DD 36 02 00  ld (ix+02),00
 *   ADC9  DD 34 01     inc (ix+01)
 *   ADCC  DD 7E 01     ld a,(ix+01)
 *   ADCF  FE 05        cp a,05
 *   ADD1  28 0C        jr z,ADDF
 *   ADD3  21 95 E2     ld hl,E295
 *   ADD6  06 04        ld b,04
 *   ADD8  23           inc hl
 *   ADD9  23           inc hl
 *   ADDA  35           dec (hl)
 *   ADDB  23           inc hl
 *   ADDC  23           inc hl
 *   ADDD  10 F9        djnz ADD8
 *   ADDF  21 A5 E2     ld hl,E2A5
 *   ADE2  06 04        ld b,04
 *   ADE4  23           inc hl
 *   ADE5  23           inc hl
 *   ADE6  34           inc (hl)
 *   ADE7  23           inc hl
 *   ADE8  23           inc hl
 *   ADE9  10 F9        djnz ADE4
 *   ADEB  DD 7E 01     ld a,(ix+01)
 *   ADEE  FE 05        cp a,05
 *   ADF0  C0           ret nz
 *   ADF1  21 3D ED     ld hl,ED3D
 *   ADF4  36 00        ld (hl),00
 *   ADF6  C9           ret
 *   ADF7  DD CB 12 76  bit 6,(ix+12)
 *   ADFB  20 0D        jr nz,AE0A
 *   ADFD  21 75 E2     ld hl,E275
 *   AE00  11 D0 B0     ld de,B0D0
 *   AE03  06 10        ld b,10
 *   AE05  0E 13        ld c,13
 *   AE07  CD AD AE     call AEAD
 *   AE0A  11 0A 05     ld de,050A
 *   AE0D  CD CA 15     call 15CA
 *   AE10  28 13        jr z,AE25
 *   AE12  CD 6D 0D     call 0D6D
 *   AE15  21 30 B0     ld hl,B030
 *   AE18  CD 89 0D     call 0D89
 *   AE1B  1E 0C        ld e,0C
 *   AE1D  06 10        ld b,10
 *   AE1F  0E 24        ld c,24
 *   AE21  CD C0 14     call 14C0
 *   AE24  C9           ret
 *   AE25  DD CB 12 FE  set 7,(ix+12)
 *   AE29  C3 53 AE     jp AE53
 *   AE2C  DD 7E 06     ld a,(ix+06)
 *   AE2F  FE 01        cp a,01
 *   AE31  20 33        jr nz,AE66
 *   AE33  DD 35 13     dec (ix+13)
 *   AE36  DD 7E 13     ld a,(ix+13)
 *   AE39  B7           or a,a
 *   AE3A  20 2A        jr nz,AE66
 *   AE3C  DD 36 13 03  ld (ix+13),03
 *   AE40  DD CB 12 4E  bit 1,(ix+12)
 *   AE44  20 09        jr nz,AE4F
 *   AE46  DD CB 12 CE  set 1,(ix+12)
 *   AE4A  CD 56 15     call 1556
 *   AE4D  18 17        jr AE66
 *   AE4F  DD CB 12 D6  set 2,(ix+12)
 *   AE53  06 10        ld b,10
 *   AE55  21 75 E2     ld hl,E275
 *   AE58  36 00        ld (hl),00
 *   AE5A  23           inc hl
 *   AE5B  23           inc hl
 *   AE5C  36 00        ld (hl),00
 *   AE5E  23           inc hl
 *   AE5F  23           inc hl
 *   AE60  10 F6        djnz AE58
 *   AE62  CD 56 15     call 1556
 *   AE65  C9           ret
 *   AE66  1E 12        ld e,12
 *   AE68  06 04        ld b,04
 *   AE6A  0E 1F        ld c,1F
 *   AE6C  21 14 B0     ld hl,B014
 *   AE6F  CD C0 14     call 14C0
 *   AE72  C9           ret
 */
void m_sub_A8C7(bb_cpu *c)
{
    /* A8C7  21 4D 04     ld hl,044D */
    c->pc = 0xA8C7u;
    bb_set_hl(c, 0x044Du);
    /* A8CA  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0xA8CAu;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* A8CE  B7           or a,a */
    c->pc = 0xA8CEu;
    c->a = bb_or8(c, c->a, c->a);
    /* A8CF  ED 52        sbc hl,de */
    c->pc = 0xA8CFu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* A8D1  28 02        jr z,A8D5 */
    c->pc = 0xA8D1u;
    if ((c->f & BB_F_Z)) goto LA8D5;
    /* A8D3  DD E5        push ix */
    c->pc = 0xA8D3u;
    bb_push16(c, c->ix);
LA8D5:
    /* A8D5  DD 21 96 F2  ld ix,F296 */
    c->pc = 0xA8D5u;
    c->ix = 0xF296u;
    /* A8D9  DD 7E 00     ld a,(ix+00) */
    c->pc = 0xA8D9u;
    c->a = RD8(bb_index16(c->ix, 0));
    /* A8DC  CB 6F        bit 5,a */
    c->pc = 0xA8DCu;
    bb_bit(c, 5u, c->a, c->a);
    /* A8DE  C0           ret nz */
    c->pc = 0xA8DEu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* A8DF  CB 67        bit 4,a */
    c->pc = 0xA8DFu;
    bb_bit(c, 4u, c->a, c->a);
    /* A8E1  C2 A5 AB     jp nz,ABA5 */
    c->pc = 0xA8E1u;
    if (!(c->f & BB_F_Z)) goto LABA5;
    /* A8E4  CB 4F        bit 1,a */
    c->pc = 0xA8E4u;
    bb_bit(c, 1u, c->a, c->a);
    /* A8E6  C2 B0 AA     jp nz,AAB0 */
    c->pc = 0xA8E6u;
    if (!(c->f & BB_F_Z)) goto LAAB0;
    /* A8E9  CB 47        bit 0,a */
    c->pc = 0xA8E9u;
    bb_bit(c, 0u, c->a, c->a);
    /* A8EB  20 2E        jr nz,A91B */
    c->pc = 0xA8EBu;
    if (!(c->f & BB_F_Z)) goto LA91B;
    /* A8ED  11 06 03     ld de,0306 */
    c->pc = 0xA8EDu;
    bb_set_de(c, 0x0306u);
    /* A8F0  CD CA 15     call 15CA */
    c->pc = 0xA8F0u;
    bb_push16(c, 0xA8F3u);
    bb_call(c, 0x15CAu);
    /* A8F3  28 1E        jr z,A913 */
    c->pc = 0xA8F3u;
    if ((c->f & BB_F_Z)) goto LA913;
    /* A8F5  CB 47        bit 0,a */
    c->pc = 0xA8F5u;
    bb_bit(c, 0u, c->a, c->a);
    /* A8F7  20 0D        jr nz,A906 */
    c->pc = 0xA8F7u;
    if (!(c->f & BB_F_Z)) goto LA906;
    /* A8F9  21 FB 70     ld hl,70FB */
    c->pc = 0xA8F9u;
    bb_set_hl(c, 0x70FBu);
    /* A8FC  22 DE F9     ld (F9DE),hl */
    c->pc = 0xA8FCu;
    bb_write16(c, 0xF9DEu, bb_get_hl(c));
    /* A8FF  21 FB 70     ld hl,70FB */
    c->pc = 0xA8FFu;
    bb_set_hl(c, 0x70FBu);
    /* A902  22 FE F9     ld (F9FE),hl */
    c->pc = 0xA902u;
    bb_write16(c, 0xF9FEu, bb_get_hl(c));
    /* A905  C9           ret */
    c->pc = 0xA905u;
    c->pc = bb_pop16(c);
    return;
LA906:
    /* A906  21 00 00     ld hl,0000 */
    c->pc = 0xA906u;
    bb_set_hl(c, 0x0000u);
    /* A909  22 DE F9     ld (F9DE),hl */
    c->pc = 0xA909u;
    bb_write16(c, 0xF9DEu, bb_get_hl(c));
    /* A90C  21 00 00     ld hl,0000 */
    c->pc = 0xA90Cu;
    bb_set_hl(c, 0x0000u);
    /* A90F  22 FE F9     ld (F9FE),hl */
    c->pc = 0xA90Fu;
    bb_write16(c, 0xF9FEu, bb_get_hl(c));
    /* A912  C9           ret */
    c->pc = 0xA912u;
    c->pc = bb_pop16(c);
    return;
LA913:
    /* A913  CD 56 15     call 1556 */
    c->pc = 0xA913u;
    bb_push16(c, 0xA916u);
    bb_call(c, 0x1556u);
    /* A916  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0xA916u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* A91A  C9           ret */
    c->pc = 0xA91Au;
    c->pc = bb_pop16(c);
    return;
LA91B:
    /* A91B  3A C9 F3     ld a,(F3C9) */
    c->pc = 0xA91Bu;
    c->a = RD8(0xF3C9u);
    /* A91E  A7           and a,a */
    c->pc = 0xA91Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* A91F  20 18        jr nz,A939 */
    c->pc = 0xA91Fu;
    if (!(c->f & BB_F_Z)) goto LA939;
    /* A921  21 C8 F3     ld hl,F3C8 */
    c->pc = 0xA921u;
    bb_set_hl(c, 0xF3C8u);
    /* A924  34           inc (hl) */
    c->pc = 0xA924u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* A925  7E           ld a,(hl) */
    c->pc = 0xA925u;
    c->a = RD8(bb_get_hl(c));
    /* A926  D6 78        sub a,78 */
    c->pc = 0xA926u;
    c->a = bb_sub8(c, c->a, 0x78u, 0u);
    /* A928  38 0F        jr c,A939 */
    c->pc = 0xA928u;
    if ((c->f & BB_F_C)) goto LA939;
    /* A92A  21 C9 F3     ld hl,F3C9 */
    c->pc = 0xA92Au;
    bb_set_hl(c, 0xF3C9u);
    /* A92D  36 01        ld (hl),01 */
    c->pc = 0xA92Du;
    WR8(bb_get_hl(c), 0x01u);
    /* A92F  21 C8 F3     ld hl,F3C8 */
    c->pc = 0xA92Fu;
    bb_set_hl(c, 0xF3C8u);
    /* A932  36 00        ld (hl),00 */
    c->pc = 0xA932u;
    WR8(bb_get_hl(c), 0x00u);
    /* A934  0E 15        ld c,15 */
    c->pc = 0xA934u;
    c->c = 0x15u;
    /* A936  CD 50 13     call 1350 */
    c->pc = 0xA936u;
    bb_push16(c, 0xA939u);
    bb_call(c, 0x1350u);
LA939:
    /* A939  CD 9C AE     call AE9C */
    c->pc = 0xA939u;
    bb_push16(c, 0xA93Cu);
    bb_call(c, 0xAE9Cu);
    /* A93C  3A 91 E6     ld a,(E691) */
    c->pc = 0xA93Cu;
    c->a = RD8(0xE691u);
    /* A93F  CB 4F        bit 1,a */
    c->pc = 0xA93Fu;
    bb_bit(c, 1u, c->a, c->a);
    /* A941  28 05        jr z,A948 */
    c->pc = 0xA941u;
    if ((c->f & BB_F_Z)) goto LA948;
    /* A943  21 CA F3     ld hl,F3CA */
    c->pc = 0xA943u;
    bb_set_hl(c, 0xF3CAu);
    /* A946  36 08        ld (hl),08 */
    c->pc = 0xA946u;
    WR8(bb_get_hl(c), 0x08u);
LA948:
    /* A948  DD 7E 0B     ld a,(ix+0B) */
    c->pc = 0xA948u;
    c->a = RD8(bb_index16(c->ix, 11));
    /* A94B  FE 01        cp a,01 */
    c->pc = 0xA94Bu;
    bb_cp8(c, c->a, 0x01u);
    /* A94D  20 11        jr nz,A960 */
    c->pc = 0xA94Du;
    if (!(c->f & BB_F_Z)) goto LA960;
    /* A94F  3A CA F3     ld a,(F3CA) */
    c->pc = 0xA94Fu;
    c->a = RD8(0xF3CAu);
    /* A952  FE 07        cp a,07 */
    c->pc = 0xA952u;
    bb_cp8(c, c->a, 0x07u);
    /* A954  20 0A        jr nz,A960 */
    c->pc = 0xA954u;
    if (!(c->f & BB_F_Z)) goto LA960;
    /* A956  3A C9 F3     ld a,(F3C9) */
    c->pc = 0xA956u;
    c->a = RD8(0xF3C9u);
    /* A959  A7           and a,a */
    c->pc = 0xA959u;
    c->a = bb_and8(c, c->a, c->a);
    /* A95A  28 04        jr z,A960 */
    c->pc = 0xA95Au;
    if ((c->f & BB_F_Z)) goto LA960;
    /* A95C  DD 36 0B 50  ld (ix+0B),50 */
    c->pc = 0xA95Cu;
    WR8(bb_index16(c->ix, 11), 0x50u);
LA960:
    /* A960  DD 7E 0B     ld a,(ix+0B) */
    c->pc = 0xA960u;
    c->a = RD8(bb_index16(c->ix, 11));
    /* A963  D6 50        sub a,50 */
    c->pc = 0xA963u;
    c->a = bb_sub8(c, c->a, 0x50u, 0u);
    /* A965  38 27        jr c,A98E */
    c->pc = 0xA965u;
    if ((c->f & BB_F_C)) goto LA98E;
    /* A967  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xA967u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* A96A  FE 80        cp a,80 */
    c->pc = 0xA96Au;
    bb_cp8(c, c->a, 0x80u);
    /* A96C  38 20        jr c,A98E */
    c->pc = 0xA96Cu;
    if ((c->f & BB_F_C)) goto LA98E;
    /* A96E  FE 88        cp a,88 */
    c->pc = 0xA96Eu;
    bb_cp8(c, c->a, 0x88u);
    /* A970  30 1C        jr nc,A98E */
    c->pc = 0xA970u;
    if (!(c->f & BB_F_C)) goto LA98E;
    /* A972  DD 36 00 02  ld (ix+00),02 */
    c->pc = 0xA972u;
    WR8(bb_index16(c->ix, 0), 0x02u);
    /* A976  21 C9 F3     ld hl,F3C9 */
    c->pc = 0xA976u;
    bb_set_hl(c, 0xF3C9u);
    /* A979  36 00        ld (hl),00 */
    c->pc = 0xA979u;
    WR8(bb_get_hl(c), 0x00u);
    /* A97B  06 08        ld b,08 */
    c->pc = 0xA97Bu;
    c->b = 0x08u;
    /* A97D  21 D5 E2     ld hl,E2D5 */
    c->pc = 0xA97Du;
    bb_set_hl(c, 0xE2D5u);
LA980:
    /* A980  36 00        ld (hl),00 */
    c->pc = 0xA980u;
    WR8(bb_get_hl(c), 0x00u);
    /* A982  23           inc hl */
    c->pc = 0xA982u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A983  23           inc hl */
    c->pc = 0xA983u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A984  36 00        ld (hl),00 */
    c->pc = 0xA984u;
    WR8(bb_get_hl(c), 0x00u);
    /* A986  23           inc hl */
    c->pc = 0xA986u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A987  23           inc hl */
    c->pc = 0xA987u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* A988  10 F6        djnz A980 */
    c->pc = 0xA988u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LA980;
    /* A98A  CD 56 15     call 1556 */
    c->pc = 0xA98Au;
    bb_push16(c, 0xA98Du);
    bb_call(c, 0x1556u);
    /* A98D  C9           ret */
    c->pc = 0xA98Du;
    c->pc = bb_pop16(c);
    return;
LA98E:
    /* A98E  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xA98Eu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* A992  28 06        jr z,A99A */
    c->pc = 0xA992u;
    if ((c->f & BB_F_Z)) goto LA99A;
    /* A994  CD 62 AB     call AB62 */
    c->pc = 0xA994u;
    bb_push16(c, 0xA997u);
    bb_call(c, 0xAB62u);
    /* A997  C3 FD A9     jp A9FD */
    c->pc = 0xA997u;
    goto LA9FD;
LA99A:
    /* A99A  11 02 05     ld de,0502 */
    c->pc = 0xA99Au;
    bb_set_de(c, 0x0502u);
    /* A99D  CD CA 15     call 15CA */
    c->pc = 0xA99Du;
    bb_push16(c, 0xA9A0u);
    bb_call(c, 0x15CAu);
    /* A9A0  CD 6D 0D     call 0D6D */
    c->pc = 0xA9A0u;
    bb_push16(c, 0xA9A3u);
    bb_call(c, 0x0D6Du);
    /* A9A3  47           ld b,a */
    c->pc = 0xA9A3u;
    c->b = c->a;
    /* A9A4  21 4C AF     ld hl,AF4C */
    c->pc = 0xA9A4u;
    bb_set_hl(c, 0xAF4Cu);
    /* A9A7  CD 89 0D     call 0D89 */
    c->pc = 0xA9A7u;
    bb_push16(c, 0xA9AAu);
    bb_call(c, 0x0D89u);
    /* A9AA  0E 30        ld c,30 */
    c->pc = 0xA9AAu;
    c->c = 0x30u;
    /* A9AC  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0xA9ACu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* A9B0  28 07        jr z,A9B9 */
    c->pc = 0xA9B0u;
    if ((c->f & BB_F_Z)) goto LA9B9;
    /* A9B2  78           ld a,b */
    c->pc = 0xA9B2u;
    c->a = c->b;
    /* A9B3  21 8C AF     ld hl,AF8C */
    c->pc = 0xA9B3u;
    bb_set_hl(c, 0xAF8Cu);
    /* A9B6  CD 89 0D     call 0D89 */
    c->pc = 0xA9B6u;
    bb_push16(c, 0xA9B9u);
    bb_call(c, 0x0D89u);
LA9B9:
    /* A9B9  1E 0C        ld e,0C */
    c->pc = 0xA9B9u;
    c->e = 0x0Cu;
    /* A9BB  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0xA9BBu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* A9BF  06 10        ld b,10 */
    c->pc = 0xA9BFu;
    c->b = 0x10u;
    /* A9C1  20 2D        jr nz,A9F0 */
    c->pc = 0xA9C1u;
    if (!(c->f & BB_F_Z)) goto LA9F0;
    /* A9C3  DD 7E 05     ld a,(ix+05) */
    c->pc = 0xA9C3u;
    c->a = RD8(bb_index16(c->ix, 5));
    /* A9C6  CD 6D 0D     call 0D6D */
    c->pc = 0xA9C6u;
    bb_push16(c, 0xA9C9u);
    bb_call(c, 0x0D6Du);
    /* A9C9  21 6C AF     ld hl,AF6C */
    c->pc = 0xA9C9u;
    bb_set_hl(c, 0xAF6Cu);
    /* A9CC  CD 89 0D     call 0D89 */
    c->pc = 0xA9CCu;
    bb_push16(c, 0xA9CFu);
    bb_call(c, 0x0D89u);
    /* A9CF  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0xA9CFu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* A9D3  28 0C        jr z,A9E1 */
    c->pc = 0xA9D3u;
    if ((c->f & BB_F_Z)) goto LA9E1;
    /* A9D5  DD 7E 05     ld a,(ix+05) */
    c->pc = 0xA9D5u;
    c->a = RD8(bb_index16(c->ix, 5));
    /* A9D8  CD 6D 0D     call 0D6D */
    c->pc = 0xA9D8u;
    bb_push16(c, 0xA9DBu);
    bb_call(c, 0x0D6Du);
    /* A9DB  21 AC AF     ld hl,AFAC */
    c->pc = 0xA9DBu;
    bb_set_hl(c, 0xAFACu);
    /* A9DE  CD 89 0D     call 0D89 */
    c->pc = 0xA9DEu;
    bb_push16(c, 0xA9E1u);
    bb_call(c, 0x0D89u);
LA9E1:
    /* A9E1  CD 73 AE     call AE73 */
    c->pc = 0xA9E1u;
    bb_push16(c, 0xA9E4u);
    bb_call(c, 0xAE73u);
    /* A9E4  30 05        jr nc,A9EB */
    c->pc = 0xA9E4u;
    if (!(c->f & BB_F_C)) goto LA9EB;
    /* A9E6  21 6C AF     ld hl,AF6C */
    c->pc = 0xA9E6u;
    bb_set_hl(c, 0xAF6Cu);
    /* A9E9  0E 29        ld c,29 */
    c->pc = 0xA9E9u;
    c->c = 0x29u;
LA9EB:
    /* A9EB  CD E4 14     call 14E4 */
    c->pc = 0xA9EBu;
    bb_push16(c, 0xA9EEu);
    bb_call(c, 0x14E4u);
    /* A9EE  18 0D        jr A9FD */
    c->pc = 0xA9EEu;
    goto LA9FD;
LA9F0:
    /* A9F0  CD 73 AE     call AE73 */
    c->pc = 0xA9F0u;
    bb_push16(c, 0xA9F3u);
    bb_call(c, 0xAE73u);
    /* A9F3  30 05        jr nc,A9FA */
    c->pc = 0xA9F3u;
    if (!(c->f & BB_F_C)) goto LA9FA;
    /* A9F5  21 4C AF     ld hl,AF4C */
    c->pc = 0xA9F5u;
    bb_set_hl(c, 0xAF4Cu);
    /* A9F8  0E 29        ld c,29 */
    c->pc = 0xA9F8u;
    c->c = 0x29u;
LA9FA:
    /* A9FA  CD C0 14     call 14C0 */
    c->pc = 0xA9FAu;
    bb_push16(c, 0xA9FDu);
    bb_call(c, 0x14C0u);
LA9FD:
    /* A9FD  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xA9FDu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* AA00  21 A8 AA     ld hl,AAA8 */
    c->pc = 0xAA00u;
    bb_set_hl(c, 0xAAA8u);
    /* AA03  CD A7 0D     call 0DA7 */
    c->pc = 0xAA03u;
    bb_push16(c, 0xAA06u);
    bb_call(c, 0x0DA7u);
    /* AA06  EB           ex de,hl */
    c->pc = 0xAA06u;
    bb_ex_de_hl(c);
    /* AA07  E9           jp (hl) */
    c->pc = 0xAA07u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
LAA10:
    /* AA10  06 10        ld b,10 */
    c->pc = 0xAA10u;
    c->b = 0x10u;
    /* AA12  21 75 E2     ld hl,E275 */
    c->pc = 0xAA12u;
    bb_set_hl(c, 0xE275u);
LAA15:
    /* AA15  34           inc (hl) */
    c->pc = 0xAA15u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* AA16  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xAA16u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AA1A  28 02        jr z,AA1E */
    c->pc = 0xAA1Au;
    if ((c->f & BB_F_Z)) goto LAA1E;
    /* AA1C  34           inc (hl) */
    c->pc = 0xAA1Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* AA1D  34           inc (hl) */
    c->pc = 0xAA1Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
LAA1E:
    /* AA1E  23           inc hl */
    c->pc = 0xAA1Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA1F  23           inc hl */
    c->pc = 0xAA1Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA20  34           inc (hl) */
    c->pc = 0xAA20u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* AA21  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xAA21u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AA25  28 02        jr z,AA29 */
    c->pc = 0xAA25u;
    if ((c->f & BB_F_Z)) goto LAA29;
    /* AA27  34           inc (hl) */
    c->pc = 0xAA27u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* AA28  34           inc (hl) */
    c->pc = 0xAA28u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
LAA29:
    /* AA29  23           inc hl */
    c->pc = 0xAA29u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA2A  23           inc hl */
    c->pc = 0xAA2Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA2B  10 E8        djnz AA15 */
    c->pc = 0xAA2Bu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LAA15;
    /* AA2D  C9           ret */
    c->pc = 0xAA2Du;
    c->pc = bb_pop16(c);
    return;
LAA8A:
    /* AA8A  06 10        ld b,10 */
    c->pc = 0xAA8Au;
    c->b = 0x10u;
    /* AA8C  21 75 E2     ld hl,E275 */
    c->pc = 0xAA8Cu;
    bb_set_hl(c, 0xE275u);
LAA8F:
    /* AA8F  34           inc (hl) */
    c->pc = 0xAA8Fu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* AA90  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xAA90u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AA94  28 02        jr z,AA98 */
    c->pc = 0xAA94u;
    if ((c->f & BB_F_Z)) goto LAA98;
    /* AA96  34           inc (hl) */
    c->pc = 0xAA96u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* AA97  34           inc (hl) */
    c->pc = 0xAA97u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
LAA98:
    /* AA98  23           inc hl */
    c->pc = 0xAA98u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA99  23           inc hl */
    c->pc = 0xAA99u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AA9A  35           dec (hl) */
    c->pc = 0xAA9Au;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* AA9B  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0xAA9Bu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AA9F  28 02        jr z,AAA3 */
    c->pc = 0xAA9Fu;
    if ((c->f & BB_F_Z)) goto LAAA3;
    /* AAA1  35           dec (hl) */
    c->pc = 0xAAA1u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* AAA2  35           dec (hl) */
    c->pc = 0xAAA2u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
LAAA3:
    /* AAA3  23           inc hl */
    c->pc = 0xAAA3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AAA4  23           inc hl */
    c->pc = 0xAAA4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AAA5  10 E8        djnz AA8F */
    c->pc = 0xAAA5u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LAA8F;
    /* AAA7  C9           ret */
    c->pc = 0xAAA7u;
    c->pc = bb_pop16(c);
    return;
LAAB0:
    /* AAB0  CD 27 AB     call AB27 */
    c->pc = 0xAAB0u;
    bb_push16(c, 0xAAB3u);
    bb_call(c, 0xAB27u);
    /* AAB3  11 02 0A     ld de,0A02 */
    c->pc = 0xAAB3u;
    bb_set_de(c, 0x0A02u);
    /* AAB6  CD CA 15     call 15CA */
    c->pc = 0xAAB6u;
    bb_push16(c, 0xAAB9u);
    bb_call(c, 0x15CAu);
    /* AAB9  CD 6D 0D     call 0D6D */
    c->pc = 0xAAB9u;
    bb_push16(c, 0xAABCu);
    bb_call(c, 0x0D6Du);
    /* AABC  21 8C AF     ld hl,AF8C */
    c->pc = 0xAABCu;
    bb_set_hl(c, 0xAF8Cu);
    /* AABF  CD 89 0D     call 0D89 */
    c->pc = 0xAABFu;
    bb_push16(c, 0xAAC2u);
    bb_call(c, 0x0D89u);
    /* AAC2  0E 32        ld c,32 */
    c->pc = 0xAAC2u;
    c->c = 0x32u;
    /* AAC4  06 10        ld b,10 */
    c->pc = 0xAAC4u;
    c->b = 0x10u;
    /* AAC6  1E 0C        ld e,0C */
    c->pc = 0xAAC6u;
    c->e = 0x0Cu;
    /* AAC8  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0xAAC8u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* AACC  20 11        jr nz,AADF */
    c->pc = 0xAACCu;
    if (!(c->f & BB_F_Z)) goto LAADF;
    /* AACE  DD 7E 05     ld a,(ix+05) */
    c->pc = 0xAACEu;
    c->a = RD8(bb_index16(c->ix, 5));
    /* AAD1  CD 6D 0D     call 0D6D */
    c->pc = 0xAAD1u;
    bb_push16(c, 0xAAD4u);
    bb_call(c, 0x0D6Du);
    /* AAD4  21 AC AF     ld hl,AFAC */
    c->pc = 0xAAD4u;
    bb_set_hl(c, 0xAFACu);
    /* AAD7  CD 89 0D     call 0D89 */
    c->pc = 0xAAD7u;
    bb_push16(c, 0xAADAu);
    bb_call(c, 0x0D89u);
    /* AADA  CD E4 14     call 14E4 */
    c->pc = 0xAADAu;
    bb_push16(c, 0xAADDu);
    bb_call(c, 0x14E4u);
    /* AADD  18 03        jr AAE2 */
    c->pc = 0xAADDu;
    goto LAAE2;
LAADF:
    /* AADF  CD C0 14     call 14C0 */
    c->pc = 0xAADFu;
    bb_push16(c, 0xAAE2u);
    bb_call(c, 0x14C0u);
LAAE2:
    /* AAE2  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0xAAE2u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AAE6  28 18        jr z,AB00 */
    c->pc = 0xAAE6u;
    if ((c->f & BB_F_Z)) goto LAB00;
    /* AAE8  0E 27        ld c,27 */
    c->pc = 0xAAE8u;
    c->c = 0x27u;
    /* AAEA  CD 50 13     call 1350 */
    c->pc = 0xAAEAu;
    bb_push16(c, 0xAAEDu);
    bb_call(c, 0x1350u);
    /* AAED  DD 36 00 50  ld (ix+00),50 */
    c->pc = 0xAAEDu;
    WR8(bb_index16(c->ix, 0), 0x50u);
    /* AAF1  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xAAF1u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* AAF4  D6 80        sub a,80 */
    c->pc = 0xAAF4u;
    c->a = bb_sub8(c, c->a, 0x80u, 0u);
    /* AAF6  38 04        jr c,AAFC */
    c->pc = 0xAAF6u;
    if ((c->f & BB_F_C)) goto LAAFC;
    /* AAF8  DD 36 00 10  ld (ix+00),10 */
    c->pc = 0xAAF8u;
    WR8(bb_index16(c->ix, 0), 0x10u);
LAAFC:
    /* AAFC  CD 56 15     call 1556 */
    c->pc = 0xAAFCu;
    bb_push16(c, 0xAAFFu);
    bb_call(c, 0x1556u);
    /* AAFF  C9           ret */
    c->pc = 0xAAFFu;
    c->pc = bb_pop16(c);
    return;
LAB00:
    /* AB00  DD 34 0C     inc (ix+0C) */
    c->pc = 0xAB00u;
    WR8(bb_index16(c->ix, 12), bb_inc8(c, RD8(bb_index16(c->ix, 12))));
    /* AB03  DD 7E 0C     ld a,(ix+0C) */
    c->pc = 0xAB03u;
    c->a = RD8(bb_index16(c->ix, 12));
    /* AB06  D6 3C        sub a,3C */
    c->pc = 0xAB06u;
    c->a = bb_sub8(c, c->a, 0x3Cu, 0u);
    /* AB08  D8           ret c */
    c->pc = 0xAB08u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AB09  DD 36 0C 00  ld (ix+0C),00 */
    c->pc = 0xAB09u;
    WR8(bb_index16(c->ix, 12), 0x00u);
    /* AB0D  DD 34 0E     inc (ix+0E) */
    c->pc = 0xAB0Du;
    WR8(bb_index16(c->ix, 14), bb_inc8(c, RD8(bb_index16(c->ix, 14))));
    /* AB10  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0xAB10u;
    c->a = RD8(bb_index16(c->ix, 14));
    /* AB13  D6 06        sub a,06 */
    c->pc = 0xAB13u;
    c->a = bb_sub8(c, c->a, 0x06u, 0u);
    /* AB15  D8           ret c */
    c->pc = 0xAB15u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AB16  DD 36 00 09  ld (ix+00),09 */
    c->pc = 0xAB16u;
    WR8(bb_index16(c->ix, 0), 0x09u);
    /* AB1A  CD 56 15     call 1556 */
    c->pc = 0xAB1Au;
    bb_push16(c, 0xAB1Du);
    bb_call(c, 0x1556u);
    /* AB1D  DD 77 0C     ld (ix+0C),a */
    c->pc = 0xAB1Du;
    WR8(bb_index16(c->ix, 12), c->a);
    /* AB20  DD 77 0E     ld (ix+0E),a */
    c->pc = 0xAB20u;
    WR8(bb_index16(c->ix, 14), c->a);
    /* AB23  DD 77 0B     ld (ix+0B),a */
    c->pc = 0xAB23u;
    WR8(bb_index16(c->ix, 11), c->a);
    /* AB26  C9           ret */
    c->pc = 0xAB26u;
    c->pc = bb_pop16(c);
    return;
LABA5:
    /* ABA5  3A DB E5     ld a,(E5DB) */
    c->pc = 0xABA5u;
    c->a = RD8(0xE5DBu);
    /* ABA8  A7           and a,a */
    c->pc = 0xABA8u;
    c->a = bb_and8(c, c->a, c->a);
    /* ABA9  28 07        jr z,ABB2 */
    c->pc = 0xABA9u;
    if ((c->f & BB_F_Z)) goto LABB2;
    /* ABAB  3A D7 E5     ld a,(E5D7) */
    c->pc = 0xABABu;
    c->a = RD8(0xE5D7u);
    /* ABAE  FE 03        cp a,03 */
    c->pc = 0xABAEu;
    bb_cp8(c, c->a, 0x03u);
    /* ABB0  28 70        jr z,AC22 */
    c->pc = 0xABB0u;
    if ((c->f & BB_F_Z)) goto LAC22;
LABB2:
    /* ABB2  DD 6E 03     ld l,(ix+03) */
    c->pc = 0xABB2u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* ABB5  DD 66 04     ld h,(ix+04) */
    c->pc = 0xABB5u;
    c->h = RD8(bb_index16(c->ix, 4));
    /* ABB8  7E           ld a,(hl) */
    c->pc = 0xABB8u;
    c->a = RD8(bb_get_hl(c));
    /* ABB9  DD 77 01     ld (ix+01),a */
    c->pc = 0xABB9u;
    WR8(bb_index16(c->ix, 1), c->a);
    /* ABBC  23           inc hl */
    c->pc = 0xABBCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ABBD  23           inc hl */
    c->pc = 0xABBDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ABBE  7E           ld a,(hl) */
    c->pc = 0xABBEu;
    c->a = RD8(bb_get_hl(c));
    /* ABBF  DD 77 02     ld (ix+02),a */
    c->pc = 0xABBFu;
    WR8(bb_index16(c->ix, 2), c->a);
    /* ABC2  11 04 05     ld de,0504 */
    c->pc = 0xABC2u;
    bb_set_de(c, 0x0504u);
    /* ABC5  CD CA 15     call 15CA */
    c->pc = 0xABC5u;
    bb_push16(c, 0xABC8u);
    bb_call(c, 0x15CAu);
    /* ABC8  FE 02        cp a,02 */
    c->pc = 0xABC8u;
    bb_cp8(c, c->a, 0x02u);
    /* ABCA  28 04        jr z,ABD0 */
    c->pc = 0xABCAu;
    if ((c->f & BB_F_Z)) goto LABD0;
    /* ABCC  FE 03        cp a,03 */
    c->pc = 0xABCCu;
    bb_cp8(c, c->a, 0x03u);
    /* ABCE  20 02        jr nz,ABD2 */
    c->pc = 0xABCEu;
    if (!(c->f & BB_F_Z)) goto LABD2;
LABD0:
    /* ABD0  D6 02        sub a,02 */
    c->pc = 0xABD0u;
    c->a = bb_sub8(c, c->a, 0x02u, 0u);
LABD2:
    /* ABD2  CD 6D 0D     call 0D6D */
    c->pc = 0xABD2u;
    bb_push16(c, 0xABD5u);
    bb_call(c, 0x0D6Du);
    /* ABD5  47           ld b,a */
    c->pc = 0xABD5u;
    c->b = c->a;
    /* ABD6  21 4C AF     ld hl,AF4C */
    c->pc = 0xABD6u;
    bb_set_hl(c, 0xAF4Cu);
    /* ABD9  DD 7E 05     ld a,(ix+05) */
    c->pc = 0xABD9u;
    c->a = RD8(bb_index16(c->ix, 5));
    /* ABDC  D6 02        sub a,02 */
    c->pc = 0xABDCu;
    c->a = bb_sub8(c, c->a, 0x02u, 0u);
    /* ABDE  38 03        jr c,ABE3 */
    c->pc = 0xABDEu;
    if ((c->f & BB_F_C)) goto LABE3;
    /* ABE0  21 8C AF     ld hl,AF8C */
    c->pc = 0xABE0u;
    bb_set_hl(c, 0xAF8Cu);
LABE3:
    /* ABE3  78           ld a,b */
    c->pc = 0xABE3u;
    c->a = c->b;
    /* ABE4  CD 89 0D     call 0D89 */
    c->pc = 0xABE4u;
    bb_push16(c, 0xABE7u);
    bb_call(c, 0x0D89u);
    /* ABE7  0E 29        ld c,29 */
    c->pc = 0xABE7u;
    c->c = 0x29u;
    /* ABE9  06 10        ld b,10 */
    c->pc = 0xABE9u;
    c->b = 0x10u;
    /* ABEB  1E 0C        ld e,0C */
    c->pc = 0xABEBu;
    c->e = 0x0Cu;
    /* ABED  CD C0 14     call 14C0 */
    c->pc = 0xABEDu;
    bb_push16(c, 0xABF0u);
    bb_call(c, 0x14C0u);
    /* ABF0  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xABF0u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* ABF3  D6 20        sub a,20 */
    c->pc = 0xABF3u;
    c->a = bb_sub8(c, c->a, 0x20u, 0u);
    /* ABF5  38 0E        jr c,AC05 */
    c->pc = 0xABF5u;
    if ((c->f & BB_F_C)) goto LAC05;
    /* ABF7  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xABF7u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* ABFA  D6 E0        sub a,E0 */
    c->pc = 0xABFAu;
    c->a = bb_sub8(c, c->a, 0xE0u, 0u);
    /* ABFC  30 07        jr nc,AC05 */
    c->pc = 0xABFCu;
    if (!(c->f & BB_F_C)) goto LAC05;
    /* ABFE  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xABFEu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* AC01  D6 D0        sub a,D0 */
    c->pc = 0xAC01u;
    c->a = bb_sub8(c, c->a, 0xD0u, 0u);
    /* AC03  38 13        jr c,AC18 */
    c->pc = 0xAC03u;
    if ((c->f & BB_F_C)) goto LAC18;
LAC05:
    /* AC05  21 75 E2     ld hl,E275 */
    c->pc = 0xAC05u;
    bb_set_hl(c, 0xE275u);
    /* AC08  01 40 00     ld bc,0040 */
    c->pc = 0xAC08u;
    bb_set_bc(c, 0x0040u);
    /* AC0B  CD 50 0D     call 0D50 */
    c->pc = 0xAC0Bu;
    bb_push16(c, 0xAC0Eu);
    bb_call(c, 0x0D50u);
    /* AC0E  DD 36 00 20  ld (ix+00),20 */
    c->pc = 0xAC0Eu;
    WR8(bb_index16(c->ix, 0), 0x20u);
    /* AC12  21 3D ED     ld hl,ED3D */
    c->pc = 0xAC12u;
    bb_set_hl(c, 0xED3Du);
    /* AC15  36 00        ld (hl),00 */
    c->pc = 0xAC15u;
    WR8(bb_get_hl(c), 0x00u);
    /* AC17  C9           ret */
    c->pc = 0xAC17u;
    c->pc = bb_pop16(c);
    return;
LAC18:
    /* AC18  DD CB 00 76  bit 6,(ix+00) */
    c->pc = 0xAC18u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* AC1C  C2 10 AA     jp nz,AA10 */
    c->pc = 0xAC1Cu;
    if (!(c->f & BB_F_Z)) goto LAA10;
    /* AC1F  C3 8A AA     jp AA8A */
    c->pc = 0xAC1Fu;
    goto LAA8A;
LAC22:
    /* AC22  21 C5 E2     ld hl,E2C5 */
    c->pc = 0xAC22u;
    bb_set_hl(c, 0xE2C5u);
    /* AC25  36 18        ld (hl),18 */
    c->pc = 0xAC25u;
    WR8(bb_get_hl(c), 0x18u);
    /* AC27  23           inc hl */
    c->pc = 0xAC27u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC28  23           inc hl */
    c->pc = 0xAC28u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC29  36 20        ld (hl),20 */
    c->pc = 0xAC29u;
    WR8(bb_get_hl(c), 0x20u);
    /* AC2B  21 B5 E2     ld hl,E2B5 */
    c->pc = 0xAC2Bu;
    bb_set_hl(c, 0xE2B5u);
    /* AC2E  36 18        ld (hl),18 */
    c->pc = 0xAC2Eu;
    WR8(bb_get_hl(c), 0x18u);
    /* AC30  23           inc hl */
    c->pc = 0xAC30u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC31  23           inc hl */
    c->pc = 0xAC31u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC32  36 D0        ld (hl),D0 */
    c->pc = 0xAC32u;
    WR8(bb_get_hl(c), 0xD0u);
    /* AC34  DD CB 12 56  bit 2,(ix+12) */
    c->pc = 0xAC34u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* AC38  C2 2B AD     jp nz,AD2B */
    c->pc = 0xAC38u;
    if (!(c->f & BB_F_Z)) goto LAD2B;
    /* AC3B  DD CB 12 4E  bit 1,(ix+12) */
    c->pc = 0xAC3Bu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* AC3F  C2 A1 AC     jp nz,ACA1 */
    c->pc = 0xAC3Fu;
    if (!(c->f & BB_F_Z)) goto LACA1;
    /* AC42  DD CB 12 46  bit 0,(ix+12) */
    c->pc = 0xAC42u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* AC46  20 3A        jr nz,AC82 */
    c->pc = 0xAC46u;
    if (!(c->f & BB_F_Z)) goto LAC82;
    /* AC48  21 D5 E2     ld hl,E2D5 */
    c->pc = 0xAC48u;
    bb_set_hl(c, 0xE2D5u);
    /* AC4B  11 12 00     ld de,0012 */
    c->pc = 0xAC4Bu;
    bb_set_de(c, 0x0012u);
    /* AC4E  06 04        ld b,04 */
    c->pc = 0xAC4Eu;
    c->b = 0x04u;
    /* AC50  CD A5 18     call 18A5 */
    c->pc = 0xAC50u;
    bb_push16(c, 0xAC53u);
    bb_call(c, 0x18A5u);
    /* AC53  21 D5 E2     ld hl,E2D5 */
    c->pc = 0xAC53u;
    bb_set_hl(c, 0xE2D5u);
    /* AC56  06 04        ld b,04 */
    c->pc = 0xAC56u;
    c->b = 0x04u;
LAC58:
    /* AC58  36 00        ld (hl),00 */
    c->pc = 0xAC58u;
    WR8(bb_get_hl(c), 0x00u);
    /* AC5A  23           inc hl */
    c->pc = 0xAC5Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC5B  23           inc hl */
    c->pc = 0xAC5Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC5C  36 00        ld (hl),00 */
    c->pc = 0xAC5Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* AC5E  23           inc hl */
    c->pc = 0xAC5Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC5F  36 18        ld (hl),18 */
    c->pc = 0xAC5Fu;
    WR8(bb_get_hl(c), 0x18u);
    /* AC61  23           inc hl */
    c->pc = 0xAC61u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC62  10 F4        djnz AC58 */
    c->pc = 0xAC62u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LAC58;
    /* AC64  DD CB 12 C6  set 0,(ix+12) */
    c->pc = 0xAC64u;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) | (uint8_t)(1u << 0)));
    /* AC68  1E 0C        ld e,0C */
    c->pc = 0xAC68u;
    c->e = 0x0Cu;
    /* AC6A  06 10        ld b,10 */
    c->pc = 0xAC6Au;
    c->b = 0x10u;
    /* AC6C  0E 33        ld c,33 */
    c->pc = 0xAC6Cu;
    c->c = 0x33u;
    /* AC6E  21 CC AF     ld hl,AFCC */
    c->pc = 0xAC6Eu;
    bb_set_hl(c, 0xAFCCu);
    /* AC71  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0xAC71u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* AC75  20 07        jr nz,AC7E */
    c->pc = 0xAC75u;
    if (!(c->f & BB_F_Z)) goto LAC7E;
    /* AC77  21 DC AF     ld hl,AFDC */
    c->pc = 0xAC77u;
    bb_set_hl(c, 0xAFDCu);
    /* AC7A  CD E4 14     call 14E4 */
    c->pc = 0xAC7Au;
    bb_push16(c, 0xAC7Du);
    bb_call(c, 0x14E4u);
    /* AC7D  C9           ret */
    c->pc = 0xAC7Du;
    c->pc = bb_pop16(c);
    return;
LAC7E:
    /* AC7E  CD C0 14     call 14C0 */
    c->pc = 0xAC7Eu;
    bb_push16(c, 0xAC81u);
    bb_call(c, 0x14C0u);
    /* AC81  C9           ret */
    c->pc = 0xAC81u;
    c->pc = bb_pop16(c);
    return;
LAC82:
    /* AC82  DD 6E 03     ld l,(ix+03) */
    c->pc = 0xAC82u;
    c->l = RD8(bb_index16(c->ix, 3));
    /* AC85  DD 66 04     ld h,(ix+04) */
    c->pc = 0xAC85u;
    c->h = RD8(bb_index16(c->ix, 4));
    /* AC88  7E           ld a,(hl) */
    c->pc = 0xAC88u;
    c->a = RD8(bb_get_hl(c));
    /* AC89  FE 39        cp a,39 */
    c->pc = 0xAC89u;
    bb_cp8(c, c->a, 0x39u);
    /* AC8B  38 14        jr c,ACA1 */
    c->pc = 0xAC8Bu;
    if ((c->f & BB_F_C)) goto LACA1;
    /* AC8D  06 10        ld b,10 */
    c->pc = 0xAC8Du;
    c->b = 0x10u;
    /* AC8F  21 75 E2     ld hl,E275 */
    c->pc = 0xAC8Fu;
    bb_set_hl(c, 0xE275u);
LAC92:
    /* AC92  35           dec (hl) */
    c->pc = 0xAC92u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* AC93  23           inc hl */
    c->pc = 0xAC93u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC94  23           inc hl */
    c->pc = 0xAC94u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC95  23           inc hl */
    c->pc = 0xAC95u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC96  23           inc hl */
    c->pc = 0xAC96u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AC97  10 F9        djnz AC92 */
    c->pc = 0xAC97u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LAC92;
    /* AC99  CD 56 15     call 1556 */
    c->pc = 0xAC99u;
    bb_push16(c, 0xAC9Cu);
    bb_call(c, 0x1556u);
    /* AC9C  DD 36 13 03  ld (ix+13),03 */
    c->pc = 0xAC9Cu;
    WR8(bb_index16(c->ix, 19), 0x03u);
    /* ACA0  C9           ret */
    c->pc = 0xACA0u;
    c->pc = bb_pop16(c);
    return;
LACA1:
    /* ACA1  CD 9C AE     call AE9C */
    c->pc = 0xACA1u;
    bb_push16(c, 0xACA4u);
    bb_call(c, 0xAE9Cu);
    /* ACA4  11 3C AF     ld de,AF3C */
    c->pc = 0xACA4u;
    bb_set_de(c, 0xAF3Cu);
    /* ACA7  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0xACA7u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* ACAB  20 03        jr nz,ACB0 */
    c->pc = 0xACABu;
    if (!(c->f & BB_F_Z)) goto LACB0;
    /* ACAD  11 44 AF     ld de,AF44 */
    c->pc = 0xACADu;
    bb_set_de(c, 0xAF44u);
LACB0:
    /* ACB0  21 D5 E2     ld hl,E2D5 */
    c->pc = 0xACB0u;
    bb_set_hl(c, 0xE2D5u);
    /* ACB3  06 04        ld b,04 */
    c->pc = 0xACB3u;
    c->b = 0x04u;
LACB5:
    /* ACB5  1A           ld a,(de) */
    c->pc = 0xACB5u;
    c->a = RD8(bb_get_de(c));
    /* ACB6  4F           ld c,a */
    c->pc = 0xACB6u;
    c->c = c->a;
    /* ACB7  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xACB7u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* ACBA  91           sub a,c */
    c->pc = 0xACBAu;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* ACBB  77           ld (hl),a */
    c->pc = 0xACBBu;
    WR8(bb_get_hl(c), c->a);
    /* ACBC  23           inc hl */
    c->pc = 0xACBCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ACBD  23           inc hl */
    c->pc = 0xACBDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ACBE  13           inc de */
    c->pc = 0xACBEu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* ACBF  1A           ld a,(de) */
    c->pc = 0xACBFu;
    c->a = RD8(bb_get_de(c));
    /* ACC0  4F           ld c,a */
    c->pc = 0xACC0u;
    c->c = c->a;
    /* ACC1  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xACC1u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* ACC4  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0xACC4u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* ACC8  28 03        jr z,ACCD */
    c->pc = 0xACC8u;
    if ((c->f & BB_F_Z)) goto LACCD;
LACCA:
    /* ACCA  91           sub a,c */
    c->pc = 0xACCAu;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* ACCB  18 05        jr ACD2 */
    c->pc = 0xACCBu;
    goto LACD2;
LACCD:
    /* ACCD  CB 40        bit 0,b */
    c->pc = 0xACCDu;
    bb_bit(c, 0u, c->b, c->b);
    /* ACCF  28 F9        jr z,ACCA */
    c->pc = 0xACCFu;
    if ((c->f & BB_F_Z)) goto LACCA;
    /* ACD1  81           add a,c */
    c->pc = 0xACD1u;
    c->a = bb_add8(c, c->a, c->c, 0u);
LACD2:
    /* ACD2  77           ld (hl),a */
    c->pc = 0xACD2u;
    WR8(bb_get_hl(c), c->a);
    /* ACD3  23           inc hl */
    c->pc = 0xACD3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ACD4  23           inc hl */
    c->pc = 0xACD4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ACD5  13           inc de */
    c->pc = 0xACD5u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* ACD6  10 DD        djnz ACB5 */
    c->pc = 0xACD6u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LACB5;
    /* ACD8  11 06 03     ld de,0306 */
    c->pc = 0xACD8u;
    bb_set_de(c, 0x0306u);
    /* ACDB  DD CB 12 4E  bit 1,(ix+12) */
    c->pc = 0xACDBu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* ACDF  28 03        jr z,ACE4 */
    c->pc = 0xACDFu;
    if ((c->f & BB_F_Z)) goto LACE4;
    /* ACE1  11 03 0A     ld de,0A03 */
    c->pc = 0xACE1u;
    bb_set_de(c, 0x0A03u);
LACE4:
    /* ACE4  CD CA 15     call 15CA */
    c->pc = 0xACE4u;
    bb_push16(c, 0xACE7u);
    bb_call(c, 0x15CAu);
    /* ACE7  DD CB 12 4E  bit 1,(ix+12) */
    c->pc = 0xACE7u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* ACEB  28 05        jr z,ACF2 */
    c->pc = 0xACEBu;
    if ((c->f & BB_F_Z)) goto LACF2;
    /* ACED  FE 02        cp a,02 */
    c->pc = 0xACEDu;
    bb_cp8(c, c->a, 0x02u);
    /* ACEF  CA 2C AE     jp z,AE2C */
    c->pc = 0xACEFu;
    if ((c->f & BB_F_Z)) goto LAE2C;
LACF2:
    /* ACF2  FE 05        cp a,05 */
    c->pc = 0xACF2u;
    bb_cp8(c, c->a, 0x05u);
    /* ACF4  CA 2C AE     jp z,AE2C */
    c->pc = 0xACF4u;
    if ((c->f & BB_F_Z)) goto LAE2C;
    /* ACF7  87           add a,a */
    c->pc = 0xACF7u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* ACF8  87           add a,a */
    c->pc = 0xACF8u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* ACF9  1E 12        ld e,12 */
    c->pc = 0xACF9u;
    c->e = 0x12u;
    /* ACFB  06 04        ld b,04 */
    c->pc = 0xACFBu;
    c->b = 0x04u;
    /* ACFD  0E 33        ld c,33 */
    c->pc = 0xACFDu;
    c->c = 0x33u;
    /* ACFF  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0xACFFu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* AD03  20 13        jr nz,AD18 */
    c->pc = 0xAD03u;
    if (!(c->f & BB_F_Z)) goto LAD18;
    /* AD05  21 00 B0     ld hl,B000 */
    c->pc = 0xAD05u;
    bb_set_hl(c, 0xB000u);
    /* AD08  DD CB 12 4E  bit 1,(ix+12) */
    c->pc = 0xAD08u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* AD0C  28 03        jr z,AD11 */
    c->pc = 0xAD0Cu;
    if ((c->f & BB_F_Z)) goto LAD11;
    /* AD0E  21 20 B0     ld hl,B020 */
    c->pc = 0xAD0Eu;
    bb_set_hl(c, 0xB020u);
LAD11:
    /* AD11  CD 89 0D     call 0D89 */
    c->pc = 0xAD11u;
    bb_push16(c, 0xAD14u);
    bb_call(c, 0x0D89u);
    /* AD14  CD E4 14     call 14E4 */
    c->pc = 0xAD14u;
    bb_push16(c, 0xAD17u);
    bb_call(c, 0x14E4u);
    /* AD17  C9           ret */
    c->pc = 0xAD17u;
    c->pc = bb_pop16(c);
    return;
LAD18:
    /* AD18  21 EC AF     ld hl,AFEC */
    c->pc = 0xAD18u;
    bb_set_hl(c, 0xAFECu);
    /* AD1B  DD CB 12 4E  bit 1,(ix+12) */
    c->pc = 0xAD1Bu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* AD1F  28 03        jr z,AD24 */
    c->pc = 0xAD1Fu;
    if ((c->f & BB_F_Z)) goto LAD24;
    /* AD21  21 18 B0     ld hl,B018 */
    c->pc = 0xAD21u;
    bb_set_hl(c, 0xB018u);
LAD24:
    /* AD24  CD 89 0D     call 0D89 */
    c->pc = 0xAD24u;
    bb_push16(c, 0xAD27u);
    bb_call(c, 0x0D89u);
    /* AD27  CD C0 14     call 14C0 */
    c->pc = 0xAD27u;
    bb_push16(c, 0xAD2Au);
    bb_call(c, 0x14C0u);
    /* AD2A  C9           ret */
    c->pc = 0xAD2Au;
    c->pc = bb_pop16(c);
    return;
LAD2B:
    /* AD2B  DD CB 12 7E  bit 7,(ix+12) */
    c->pc = 0xAD2Bu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* AD2F  CA F7 AD     jp z,ADF7 */
    c->pc = 0xAD2Fu;
    if ((c->f & BB_F_Z)) goto LADF7;
    /* AD32  DD CB 12 5E  bit 3,(ix+12) */
    c->pc = 0xAD32u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* AD36  20 53        jr nz,AD8B */
    c->pc = 0xAD36u;
    if (!(c->f & BB_F_Z)) goto LAD8B;
    /* AD38  21 95 E2     ld hl,E295 */
    c->pc = 0xAD38u;
    bb_set_hl(c, 0xE295u);
    /* AD3B  11 0C 00     ld de,000C */
    c->pc = 0xAD3Bu;
    bb_set_de(c, 0x000Cu);
    /* AD3E  06 04        ld b,04 */
    c->pc = 0xAD3Eu;
    c->b = 0x04u;
    /* AD40  CD A5 18     call 18A5 */
    c->pc = 0xAD40u;
    bb_push16(c, 0xAD43u);
    bb_call(c, 0x18A5u);
    /* AD43  21 95 E2     ld hl,E295 */
    c->pc = 0xAD43u;
    bb_set_hl(c, 0xE295u);
    /* AD46  11 34 AF     ld de,AF34 */
    c->pc = 0xAD46u;
    bb_set_de(c, 0xAF34u);
    /* AD49  06 04        ld b,04 */
    c->pc = 0xAD49u;
    c->b = 0x04u;
    /* AD4B  0E 18        ld c,18 */
    c->pc = 0xAD4Bu;
    c->c = 0x18u;
    /* AD4D  CD AD AE     call AEAD */
    c->pc = 0xAD4Du;
    bb_push16(c, 0xAD50u);
    bb_call(c, 0xAEADu);
    /* AD50  1E 0C        ld e,0C */
    c->pc = 0xAD50u;
    c->e = 0x0Cu;
    /* AD52  06 04        ld b,04 */
    c->pc = 0xAD52u;
    c->b = 0x04u;
    /* AD54  0E 0F        ld c,0F */
    c->pc = 0xAD54u;
    c->c = 0x0Fu;
    /* AD56  21 2C B0     ld hl,B02C */
    c->pc = 0xAD56u;
    bb_set_hl(c, 0xB02Cu);
    /* AD59  CD C0 14     call 14C0 */
    c->pc = 0xAD59u;
    bb_push16(c, 0xAD5Cu);
    bb_call(c, 0x14C0u);
    /* AD5C  21 A5 E2     ld hl,E2A5 */
    c->pc = 0xAD5Cu;
    bb_set_hl(c, 0xE2A5u);
    /* AD5F  11 0D 00     ld de,000D */
    c->pc = 0xAD5Fu;
    bb_set_de(c, 0x000Du);
    /* AD62  06 04        ld b,04 */
    c->pc = 0xAD62u;
    c->b = 0x04u;
    /* AD64  CD A5 18     call 18A5 */
    c->pc = 0xAD64u;
    bb_push16(c, 0xAD67u);
    bb_call(c, 0x18A5u);
    /* AD67  21 A5 E2     ld hl,E2A5 */
    c->pc = 0xAD67u;
    bb_set_hl(c, 0xE2A5u);
    /* AD6A  11 2C AF     ld de,AF2C */
    c->pc = 0xAD6Au;
    bb_set_de(c, 0xAF2Cu);
    /* AD6D  06 04        ld b,04 */
    c->pc = 0xAD6Du;
    c->b = 0x04u;
    /* AD6F  0E 18        ld c,18 */
    c->pc = 0xAD6Fu;
    c->c = 0x18u;
    /* AD71  CD AD AE     call AEAD */
    c->pc = 0xAD71u;
    bb_push16(c, 0xAD74u);
    bb_call(c, 0xAEADu);
    /* AD74  1E 0D        ld e,0D */
    c->pc = 0xAD74u;
    c->e = 0x0Du;
    /* AD76  06 04        ld b,04 */
    c->pc = 0xAD76u;
    c->b = 0x04u;
    /* AD78  0E 0F        ld c,0F */
    c->pc = 0xAD78u;
    c->c = 0x0Fu;
    /* AD7A  21 28 B0     ld hl,B028 */
    c->pc = 0xAD7Au;
    bb_set_hl(c, 0xB028u);
    /* AD7D  CD C0 14     call 14C0 */
    c->pc = 0xAD7Du;
    bb_push16(c, 0xAD80u);
    bb_call(c, 0x14C0u);
    /* AD80  DD CB 12 DE  set 3,(ix+12) */
    c->pc = 0xAD80u;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) | (uint8_t)(1u << 3)));
    /* AD84  AF           xor a,a */
    c->pc = 0xAD84u;
    c->a = bb_xor8(c, c->a, c->a);
    /* AD85  DD 77 01     ld (ix+01),a */
    c->pc = 0xAD85u;
    WR8(bb_index16(c->ix, 1), c->a);
    /* AD88  DD 77 02     ld (ix+02),a */
    c->pc = 0xAD88u;
    WR8(bb_index16(c->ix, 2), c->a);
LAD8B:
    /* AD8B  21 95 E2     ld hl,E295 */
    c->pc = 0xAD8Bu;
    bb_set_hl(c, 0xE295u);
    /* AD8E  7E           ld a,(hl) */
    c->pc = 0xAD8Eu;
    c->a = RD8(bb_get_hl(c));
    /* AD8F  FE 28        cp a,28 */
    c->pc = 0xAD8Fu;
    bb_cp8(c, c->a, 0x28u);
    /* AD91  28 16        jr z,ADA9 */
    c->pc = 0xAD91u;
    if ((c->f & BB_F_Z)) goto LADA9;
    /* AD93  06 04        ld b,04 */
    c->pc = 0xAD93u;
    c->b = 0x04u;
LAD95:
    /* AD95  35           dec (hl) */
    c->pc = 0xAD95u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* AD96  23           inc hl */
    c->pc = 0xAD96u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AD97  23           inc hl */
    c->pc = 0xAD97u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AD98  23           inc hl */
    c->pc = 0xAD98u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AD99  23           inc hl */
    c->pc = 0xAD99u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AD9A  10 F9        djnz AD95 */
    c->pc = 0xAD9Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LAD95;
    /* AD9C  21 A5 E2     ld hl,E2A5 */
    c->pc = 0xAD9Cu;
    bb_set_hl(c, 0xE2A5u);
    /* AD9F  06 04        ld b,04 */
    c->pc = 0xAD9Fu;
    c->b = 0x04u;
LADA1:
    /* ADA1  35           dec (hl) */
    c->pc = 0xADA1u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* ADA2  23           inc hl */
    c->pc = 0xADA2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADA3  23           inc hl */
    c->pc = 0xADA3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADA4  23           inc hl */
    c->pc = 0xADA4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADA5  23           inc hl */
    c->pc = 0xADA5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADA6  10 F9        djnz ADA1 */
    c->pc = 0xADA6u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LADA1;
    /* ADA8  C9           ret */
    c->pc = 0xADA8u;
    c->pc = bb_pop16(c);
    return;
LADA9:
    /* ADA9  DD CB 12 6E  bit 5,(ix+12) */
    c->pc = 0xADA9u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* ADAD  20 0D        jr nz,ADBC */
    c->pc = 0xADADu;
    if (!(c->f & BB_F_Z)) goto LADBC;
    /* ADAF  DD 34 06     inc (ix+06) */
    c->pc = 0xADAFu;
    WR8(bb_index16(c->ix, 6), bb_inc8(c, RD8(bb_index16(c->ix, 6))));
    /* ADB2  DD 7E 06     ld a,(ix+06) */
    c->pc = 0xADB2u;
    c->a = RD8(bb_index16(c->ix, 6));
    /* ADB5  FE 1E        cp a,1E */
    c->pc = 0xADB5u;
    bb_cp8(c, c->a, 0x1Eu);
    /* ADB7  C0           ret nz */
    c->pc = 0xADB7u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* ADB8  DD CB 12 EE  set 5,(ix+12) */
    c->pc = 0xADB8u;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) | (uint8_t)(1u << 5)));
LADBC:
    /* ADBC  DD 34 02     inc (ix+02) */
    c->pc = 0xADBCu;
    WR8(bb_index16(c->ix, 2), bb_inc8(c, RD8(bb_index16(c->ix, 2))));
    /* ADBF  DD 7E 02     ld a,(ix+02) */
    c->pc = 0xADBFu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* ADC2  FE 07        cp a,07 */
    c->pc = 0xADC2u;
    bb_cp8(c, c->a, 0x07u);
    /* ADC4  C0           ret nz */
    c->pc = 0xADC4u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* ADC5  DD 36 02 00  ld (ix+02),00 */
    c->pc = 0xADC5u;
    WR8(bb_index16(c->ix, 2), 0x00u);
    /* ADC9  DD 34 01     inc (ix+01) */
    c->pc = 0xADC9u;
    WR8(bb_index16(c->ix, 1), bb_inc8(c, RD8(bb_index16(c->ix, 1))));
    /* ADCC  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xADCCu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* ADCF  FE 05        cp a,05 */
    c->pc = 0xADCFu;
    bb_cp8(c, c->a, 0x05u);
    /* ADD1  28 0C        jr z,ADDF */
    c->pc = 0xADD1u;
    if ((c->f & BB_F_Z)) goto LADDF;
    /* ADD3  21 95 E2     ld hl,E295 */
    c->pc = 0xADD3u;
    bb_set_hl(c, 0xE295u);
    /* ADD6  06 04        ld b,04 */
    c->pc = 0xADD6u;
    c->b = 0x04u;
LADD8:
    /* ADD8  23           inc hl */
    c->pc = 0xADD8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADD9  23           inc hl */
    c->pc = 0xADD9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADDA  35           dec (hl) */
    c->pc = 0xADDAu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* ADDB  23           inc hl */
    c->pc = 0xADDBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADDC  23           inc hl */
    c->pc = 0xADDCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADDD  10 F9        djnz ADD8 */
    c->pc = 0xADDDu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LADD8;
LADDF:
    /* ADDF  21 A5 E2     ld hl,E2A5 */
    c->pc = 0xADDFu;
    bb_set_hl(c, 0xE2A5u);
    /* ADE2  06 04        ld b,04 */
    c->pc = 0xADE2u;
    c->b = 0x04u;
LADE4:
    /* ADE4  23           inc hl */
    c->pc = 0xADE4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADE5  23           inc hl */
    c->pc = 0xADE5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADE6  34           inc (hl) */
    c->pc = 0xADE6u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* ADE7  23           inc hl */
    c->pc = 0xADE7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADE8  23           inc hl */
    c->pc = 0xADE8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* ADE9  10 F9        djnz ADE4 */
    c->pc = 0xADE9u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LADE4;
    /* ADEB  DD 7E 01     ld a,(ix+01) */
    c->pc = 0xADEBu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* ADEE  FE 05        cp a,05 */
    c->pc = 0xADEEu;
    bb_cp8(c, c->a, 0x05u);
    /* ADF0  C0           ret nz */
    c->pc = 0xADF0u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* ADF1  21 3D ED     ld hl,ED3D */
    c->pc = 0xADF1u;
    bb_set_hl(c, 0xED3Du);
    /* ADF4  36 00        ld (hl),00 */
    c->pc = 0xADF4u;
    WR8(bb_get_hl(c), 0x00u);
    /* ADF6  C9           ret */
    c->pc = 0xADF6u;
    c->pc = bb_pop16(c);
    return;
LADF7:
    /* ADF7  DD CB 12 76  bit 6,(ix+12) */
    c->pc = 0xADF7u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* ADFB  20 0D        jr nz,AE0A */
    c->pc = 0xADFBu;
    if (!(c->f & BB_F_Z)) goto LAE0A;
    /* ADFD  21 75 E2     ld hl,E275 */
    c->pc = 0xADFDu;
    bb_set_hl(c, 0xE275u);
    /* AE00  11 D0 B0     ld de,B0D0 */
    c->pc = 0xAE00u;
    bb_set_de(c, 0xB0D0u);
    /* AE03  06 10        ld b,10 */
    c->pc = 0xAE03u;
    c->b = 0x10u;
    /* AE05  0E 13        ld c,13 */
    c->pc = 0xAE05u;
    c->c = 0x13u;
    /* AE07  CD AD AE     call AEAD */
    c->pc = 0xAE07u;
    bb_push16(c, 0xAE0Au);
    bb_call(c, 0xAEADu);
LAE0A:
    /* AE0A  11 0A 05     ld de,050A */
    c->pc = 0xAE0Au;
    bb_set_de(c, 0x050Au);
    /* AE0D  CD CA 15     call 15CA */
    c->pc = 0xAE0Du;
    bb_push16(c, 0xAE10u);
    bb_call(c, 0x15CAu);
    /* AE10  28 13        jr z,AE25 */
    c->pc = 0xAE10u;
    if ((c->f & BB_F_Z)) goto LAE25;
    /* AE12  CD 6D 0D     call 0D6D */
    c->pc = 0xAE12u;
    bb_push16(c, 0xAE15u);
    bb_call(c, 0x0D6Du);
    /* AE15  21 30 B0     ld hl,B030 */
    c->pc = 0xAE15u;
    bb_set_hl(c, 0xB030u);
    /* AE18  CD 89 0D     call 0D89 */
    c->pc = 0xAE18u;
    bb_push16(c, 0xAE1Bu);
    bb_call(c, 0x0D89u);
    /* AE1B  1E 0C        ld e,0C */
    c->pc = 0xAE1Bu;
    c->e = 0x0Cu;
    /* AE1D  06 10        ld b,10 */
    c->pc = 0xAE1Du;
    c->b = 0x10u;
    /* AE1F  0E 24        ld c,24 */
    c->pc = 0xAE1Fu;
    c->c = 0x24u;
    /* AE21  CD C0 14     call 14C0 */
    c->pc = 0xAE21u;
    bb_push16(c, 0xAE24u);
    bb_call(c, 0x14C0u);
    /* AE24  C9           ret */
    c->pc = 0xAE24u;
    c->pc = bb_pop16(c);
    return;
LAE25:
    /* AE25  DD CB 12 FE  set 7,(ix+12) */
    c->pc = 0xAE25u;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) | (uint8_t)(1u << 7)));
    /* AE29  C3 53 AE     jp AE53 */
    c->pc = 0xAE29u;
    goto LAE53;
LAE2C:
    /* AE2C  DD 7E 06     ld a,(ix+06) */
    c->pc = 0xAE2Cu;
    c->a = RD8(bb_index16(c->ix, 6));
    /* AE2F  FE 01        cp a,01 */
    c->pc = 0xAE2Fu;
    bb_cp8(c, c->a, 0x01u);
    /* AE31  20 33        jr nz,AE66 */
    c->pc = 0xAE31u;
    if (!(c->f & BB_F_Z)) goto LAE66;
    /* AE33  DD 35 13     dec (ix+13) */
    c->pc = 0xAE33u;
    WR8(bb_index16(c->ix, 19), bb_dec8(c, RD8(bb_index16(c->ix, 19))));
    /* AE36  DD 7E 13     ld a,(ix+13) */
    c->pc = 0xAE36u;
    c->a = RD8(bb_index16(c->ix, 19));
    /* AE39  B7           or a,a */
    c->pc = 0xAE39u;
    c->a = bb_or8(c, c->a, c->a);
    /* AE3A  20 2A        jr nz,AE66 */
    c->pc = 0xAE3Au;
    if (!(c->f & BB_F_Z)) goto LAE66;
    /* AE3C  DD 36 13 03  ld (ix+13),03 */
    c->pc = 0xAE3Cu;
    WR8(bb_index16(c->ix, 19), 0x03u);
    /* AE40  DD CB 12 4E  bit 1,(ix+12) */
    c->pc = 0xAE40u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* AE44  20 09        jr nz,AE4F */
    c->pc = 0xAE44u;
    if (!(c->f & BB_F_Z)) goto LAE4F;
    /* AE46  DD CB 12 CE  set 1,(ix+12) */
    c->pc = 0xAE46u;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) | (uint8_t)(1u << 1)));
    /* AE4A  CD 56 15     call 1556 */
    c->pc = 0xAE4Au;
    bb_push16(c, 0xAE4Du);
    bb_call(c, 0x1556u);
    /* AE4D  18 17        jr AE66 */
    c->pc = 0xAE4Du;
    goto LAE66;
LAE4F:
    /* AE4F  DD CB 12 D6  set 2,(ix+12) */
    c->pc = 0xAE4Fu;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) | (uint8_t)(1u << 2)));
LAE53:
    /* AE53  06 10        ld b,10 */
    c->pc = 0xAE53u;
    c->b = 0x10u;
    /* AE55  21 75 E2     ld hl,E275 */
    c->pc = 0xAE55u;
    bb_set_hl(c, 0xE275u);
LAE58:
    /* AE58  36 00        ld (hl),00 */
    c->pc = 0xAE58u;
    WR8(bb_get_hl(c), 0x00u);
    /* AE5A  23           inc hl */
    c->pc = 0xAE5Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AE5B  23           inc hl */
    c->pc = 0xAE5Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AE5C  36 00        ld (hl),00 */
    c->pc = 0xAE5Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* AE5E  23           inc hl */
    c->pc = 0xAE5Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AE5F  23           inc hl */
    c->pc = 0xAE5Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* AE60  10 F6        djnz AE58 */
    c->pc = 0xAE60u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LAE58;
    /* AE62  CD 56 15     call 1556 */
    c->pc = 0xAE62u;
    bb_push16(c, 0xAE65u);
    bb_call(c, 0x1556u);
    /* AE65  C9           ret */
    c->pc = 0xAE65u;
    c->pc = bb_pop16(c);
    return;
LAE66:
    /* AE66  1E 12        ld e,12 */
    c->pc = 0xAE66u;
    c->e = 0x12u;
    /* AE68  06 04        ld b,04 */
    c->pc = 0xAE68u;
    c->b = 0x04u;
    /* AE6A  0E 1F        ld c,1F */
    c->pc = 0xAE6Au;
    c->c = 0x1Fu;
    /* AE6C  21 14 B0     ld hl,B014 */
    c->pc = 0xAE6Cu;
    bb_set_hl(c, 0xB014u);
    /* AE6F  CD C0 14     call 14C0 */
    c->pc = 0xAE6Fu;
    bb_push16(c, 0xAE72u);
    bb_call(c, 0x14C0u);
    /* AE72  C9           ret */
    c->pc = 0xAE72u;
    c->pc = bb_pop16(c);
    return;
}

