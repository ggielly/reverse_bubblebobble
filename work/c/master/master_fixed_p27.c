/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  27
 * FUNCTIONS: 1 (direct 0, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x5C2B
 * PROBLEM:  indirect jump at 0x6E4F has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 167 block(s), 751 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   5C2B  CD F3 60     call 60F3
 *   5C2E  DD 21 6C E7  ld ix,E76C
 *   5C32  21 5D E7     ld hl,E75D
 *   5C35  35           dec (hl)
 *   5C36  AF           xor a,a
 *   5C37  F5           push af
 *   5C38  DD 7E 21     ld a,(ix+21)
 *   5C3B  CB 7F        bit 7,a
 *   5C3D  C2 E8 5C     jp nz,5CE8
 *   5C40  CB 6F        bit 5,a
 *   5C42  C2 78 5C     jp nz,5C78
 *   5C45  CB 77        bit 6,a
 *   5C47  C2 59 65     jp nz,6559
 *   5C4A  DD 7E 00     ld a,(ix+00)
 *   5C4D  CB 47        bit 0,a
 *   5C4F  C2 57 5D     jp nz,5D57
 *   5C52  CB 4F        bit 1,a
 *   5C54  C2 96 5D     jp nz,5D96
 *   5C57  CB 57        bit 2,a
 *   5C59  C2 10 5E     jp nz,5E10
 *   5C5C  CB 5F        bit 3,a
 *   5C5E  C2 B1 5E     jp nz,5EB1
 *   5C61  CB 67        bit 4,a
 *   5C63  C2 0B 5F     jp nz,5F0B
 *   5C66  CB 77        bit 6,a
 *   5C68  C2 3D 66     jp nz,663D
 *   5C6B  CB 6F        bit 5,a
 *   5C6D  C2 CA 66     jp nz,66CA
 *   5C70  CB 7F        bit 7,a
 *   5C72  C2 96 5F     jp nz,5F96
 *   5C75  C3 8B 6D     jp 6D8B
 *   5C78  DD CB 26 6E  bit 5,(ix+26)
 *   5C7C  20 32        jr nz,5CB0
 *   5C7E  3A 6A E7     ld a,(E76A)
 *   5C81  A7           and a,a
 *   5C82  C2 7B 5F     jp nz,5F7B
 *   5C85  CD 37 15     call 1537
 *   5C88  CD C5 64     call 64C5
 *   5C8B  DA 2A 60     jp c,602A
 *   5C8E  11 08 02     ld de,0208
 *   5C91  CD CA 15     call 15CA
 *   5C94  87           add a,a
 *   5C95  87           add a,a
 *   5C96  C6 AC        add a,AC
 *   5C98  47           ld b,a
 *   5C99  0E 11        ld c,11
 *   5C9B  DD 7E 07     ld a,(ix+07)
 *   5C9E  CD 7D 14     call 147D
 *   5CA1  CD 44 61     call 6144
 *   5CA4  CD 83 62     call 6283
 *   5CA7  CD 49 62     call 6249
 *   5CAA  D2 2A 60     jp nc,602A
 *   5CAD  C3 E4 5F     jp 5FE4
 *   5CB0  11 00 50     ld de,5000
 *   5CB3  CD 4C 60     call 604C
 *   5CB6  DD E5        push ix
 *   5CB8  DD 21 91 E6  ld ix,E691
 *   5CBC  DD CB 16 46  bit 0,(ix+16)
 *   5CC0  28 04        jr z,5CC6
 *   5CC2  DD 21 C3 E6  ld ix,E6C3
 *   5CC6  DD CB 2D F6  set 6,(ix+2D)
 *   5CCA  DD 36 28 10  ld (ix+28),10
 *   5CCE  DD 36 2A 05  ld (ix+2A),05
 *   5CD2  DD E1        pop ix
 *   5CD4  21 77 F6     ld hl,F677
 *   5CD7  DD CB 16 46  bit 0,(ix+16)
 *   5CDB  28 03        jr z,5CE0
 *   5CDD  21 79 F6     ld hl,F679
 *   5CE0  36 08        ld (hl),08
 *   5CE2  23           inc hl
 *   5CE3  36 01        ld (hl),01
 *   5CE5  C3 7B 5F     jp 5F7B
 *   5CE8  CD 37 15     call 1537
 *   5CEB  DD 5E 01     ld e,(ix+01)
 *   5CEE  DD 56 02     ld d,(ix+02)
 *   5CF1  0E 0E        ld c,0E
 *   5CF3  CD C4 13     call 13C4
 *   5CF6  30 1A        jr nc,5D12
 *   5CF8  36 10        ld (hl),10
 *   5CFA  23           inc hl
 *   5CFB  23           inc hl
 *   5CFC  23           inc hl
 *   5CFD  36 09        ld (hl),09
 *   5CFF  21 3D ED     ld hl,ED3D
 *   5D02  35           dec (hl)
 *   5D03  11 00 03     ld de,0300
 *   5D06  CD 4C 60     call 604C
 *   5D09  3A 02 00     ld a,(0002)
 *   5D0C  FE 5E        cp a,5E
 *   5D0E  28 02        jr z,5D12
 *   5D10  F1           pop af
 *   5D11  C1           pop bc
 *   5D12  11 02 02     ld de,0202
 *   5D15  CD CA 15     call 15CA
 *   5D18  21 55 5D     ld hl,5D55
 *   5D1B  CD 89 0D     call 0D89
 *   5D1E  46           ld b,(hl)
 *   5D1F  0E 1E        ld c,1E
 *   5D21  DD 7E 07     ld a,(ix+07)
 *   5D24  DD CB 0F 46  bit 0,(ix+0F)
 *   5D28  28 05        jr z,5D2F
 *   5D2A  CD 9C 14     call 149C
 *   5D2D  18 03        jr 5D32
 *   5D2F  CD 7D 14     call 147D
 *   5D32  CD 29 15     call 1529
 *   5D35  23           inc hl
 *   5D36  23           inc hl
 *   5D37  DD CB 0F 46  bit 0,(ix+0F)
 *   5D3B  28 0C        jr z,5D49
 *   5D3D  7E           ld a,(hl)
 *   5D3E  C6 05        add a,05
 *   5D40  77           ld (hl),a
 *   5D41  FE E9        cp a,E9
 *   5D43  D2 E4 5F     jp nc,5FE4
 *   5D46  C3 2A 60     jp 602A
 *   5D49  7E           ld a,(hl)
 *   5D4A  D6 05        sub a,05
 *   5D4C  77           ld (hl),a
 *   5D4D  FE 08        cp a,08
 *   5D4F  DA E4 5F     jp c,5FE4
 *   5D52  C3 2A 60     jp 602A
 *   5D57  DD CB 1A 46  bit 0,(ix+1A)
 *   5D5B  20 2C        jr nz,5D89
 *   5D5D  3A 6A E7     ld a,(E76A)
 *   5D60  A7           and a,a
 *   5D61  C2 7B 5F     jp nz,5F7B
 *   5D64  CD 02 61     call 6102
 *   5D67  DA 7B 5F     jp c,5F7B
 *   5D6A  CD C5 64     call 64C5
 *   5D6D  DA 2A 60     jp c,602A
 *   5D70  CD 44 61     call 6144
 *   5D73  CD 15 61     call 6115
 *   5D76  DD 7E 0E     ld a,(ix+0E)
 *   5D79  A7           and a,a
 *   5D7A  FA 7B 5F     jp m,5F7B
 *   5D7D  CD 83 62     call 6283
 *   5D80  CD 49 62     call 6249
 *   5D83  D2 2A 60     jp nc,602A
 *   5D86  C3 E4 5F     jp 5FE4
 *   5D89  11 01 00     ld de,0001
 *   5D8C  CD 4C 60     call 604C
 *   5D8F  21 E0 E5     ld hl,E5E0
 *   5D92  34           inc (hl)
 *   5D93  C3 7B 5F     jp 5F7B
 *   5D96  DD 5E 01     ld e,(ix+01)
 *   5D99  DD 56 02     ld d,(ix+02)
 *   5D9C  0E 0E        ld c,0E
 *   5D9E  CD C4 13     call 13C4
 *   5DA1  DA E5 5D     jp c,5DE5
 *   5DA4  3A 6A E7     ld a,(E76A)
 *   5DA7  A7           and a,a
 *   5DA8  C2 7B 5F     jp nz,5F7B
 *   5DAB  CD 37 15     call 1537
 *   5DAE  CD D1 63     call 63D1
 *   5DB1  28 0C        jr z,5DBF
 *   5DB3  DD 7E 12     ld a,(ix+12)
 *   5DB6  DD 96 1F     sub a,(ix+1F)
 *   5DB9  DD 77 12     ld (ix+12),a
 *   5DBC  D2 2A 60     jp nc,602A
 *   5DBF  CD E4 61     call 61E4
 *   5DC2  21 0F F6     ld hl,F60F
 *   5DC5  DD CB 16 46  bit 0,(ix+16)
 *   5DC9  28 01        jr z,5DCC
 *   5DCB  23           inc hl
 *   5DCC  CB 46        bit 0,(hl)
 *   5DCE  20 07        jr nz,5DD7
 *   5DD0  DD 36 00 01  ld (ix+00),01
 *   5DD4  C3 2A 60     jp 602A
 *   5DD7  DD 36 18 03  ld (ix+18),03
 *   5DDB  CD 8B 15     call 158B
 *   5DDE  DD 36 00 10  ld (ix+00),10
 *   5DE2  C3 2A 60     jp 602A
 *   5DE5  DD 70 15     ld (ix+15),b
 *   5DE8  36 80        ld (hl),80
 *   5DEA  23           inc hl
 *   5DEB  23           inc hl
 *   5DEC  23           inc hl
 *   5DED  7E           ld a,(hl)
 *   5DEE  87           add a,a
 *   5DEF  87           add a,a
 *   5DF0  DD 77 19     ld (ix+19),a
 *   5DF3  CD A2 60     call 60A2
 *   5DF6  CD 8B 15     call 158B
 *   5DF9  CD E4 61     call 61E4
 *   5DFC  3A 9F E5     ld a,(E59F)
 *   5DFF  DD 77 0D     ld (ix+0D),a
 *   5E02  DD 36 0C 01  ld (ix+0C),01
 *   5E06  CD 56 15     call 1556
 *   5E09  DD 77 1A     ld (ix+1A),a
 *   5E0C  DD 36 00 04  ld (ix+00),04
 *   5E10  3A 9E F5     ld a,(F59E)
 *   5E13  A7           and a,a
 *   5E14  20 7E        jr nz,5E94
 *   5E16  3A 90 F5     ld a,(F590)
 *   5E19  FE 80        cp a,80
 *   5E1B  28 77        jr z,5E94
 *   5E1D  3A 20 E7     ld a,(E720)
 *   5E20  A7           and a,a
 *   5E21  20 71        jr nz,5E94
 *   5E23  3A 37 E7     ld a,(E737)
 *   5E26  A7           and a,a
 *   5E27  20 6B        jr nz,5E94
 *   5E29  3A B6 F5     ld a,(F5B6)
 *   5E2C  A7           and a,a
 *   5E2D  20 65        jr nz,5E94
 *   5E2F  DD CB 1A 56  bit 2,(ix+1A)
 *   5E33  20 31        jr nz,5E66
 *   5E35  CD 83 62     call 6283
 *   5E38  3A 6A E7     ld a,(E76A)
 *   5E3B  A7           and a,a
 *   5E3C  20 2E        jr nz,5E6C
 *   5E3E  CD 44 61     call 6144
 *   5E41  CD 5C 64     call 645C
 *   5E44  DD 7E 0E     ld a,(ix+0E)
 *   5E47  FE FF        cp a,FF
 *   5E49  C2 2A 60     jp nz,602A
 *   5E4C  DD 7E 15     ld a,(ix+15)
 *   5E4F  87           add a,a
 *   5E50  87           add a,a
 *   5E51  21 21 ED     ld hl,ED21
 *   5E54  CD 89 0D     call 0D89
 *   5E57  36 20        ld (hl),20
 *   5E59  23           inc hl
 *   5E5A  DD 7E 01     ld a,(ix+01)
 *   5E5D  77           ld (hl),a
 *   5E5E  23           inc hl
 *   5E5F  DD 7E 02     ld a,(ix+02)
 *   5E62  77           ld (hl),a
 *   5E63  C3 7B 5F     jp 5F7B
 *   5E66  11 00 01     ld de,0100
 *   5E69  CD 4C 60     call 604C
 *   5E6C  DD 7E 15     ld a,(ix+15)
 *   5E6F  87           add a,a
 *   5E70  87           add a,a
 *   5E71  21 21 ED     ld hl,ED21
 *   5E74  CD 89 0D     call 0D89
 *   5E77  36 40        ld (hl),40
 *   5E79  23           inc hl
 *   5E7A  DD 7E 01     ld a,(ix+01)
 *   5E7D  77           ld (hl),a
 *   5E7E  23           inc hl
 *   5E7F  DD 7E 02     ld a,(ix+02)
 *   5E82  77           ld (hl),a
 *   5E83  23           inc hl
 *   5E84  DD 7E 22     ld a,(ix+22)
 *   5E87  77           ld (hl),a
 *   5E88  21 3D ED     ld hl,ED3D
 *   5E8B  35           dec (hl)
 *   5E8C  0E 25        ld c,25
 *   5E8E  CD 50 13     call 1350
 *   5E91  C3 7B 5F     jp 5F7B
 *   5E94  DD 7E 15     ld a,(ix+15)
 *   5E97  87           add a,a
 *   5E98  87           add a,a
 *   5E99  21 21 ED     ld hl,ED21
 *   5E9C  CD 89 0D     call 0D89
 *   5E9F  36 40        ld (hl),40
 *   5EA1  23           inc hl
 *   5EA2  DD 7E 01     ld a,(ix+01)
 *   5EA5  77           ld (hl),a
 *   5EA6  23           inc hl
 *   5EA7  DD 7E 02     ld a,(ix+02)
 *   5EAA  77           ld (hl),a
 *   5EAB  23           inc hl
 *   5EAC  36 06        ld (hl),06
 *   5EAE  C3 7B 5F     jp 5F7B
 *   5EB1  DD CB 1A 5E  bit 3,(ix+1A)
 *   5EB5  20 1C        jr nz,5ED3
 *   5EB7  3A 6A E7     ld a,(E76A)
 *   5EBA  A7           and a,a
 *   5EBB  28 07        jr z,5EC4
 *   5EBD  21 76 F6     ld hl,F676
 *   5EC0  34           inc (hl)
 *   5EC1  C3 7B 5F     jp 5F7B
 *   5EC4  CD 44 61     call 6144
 *   5EC7  CD 83 62     call 6283
 *   5ECA  CD 49 62     call 6249
 *   5ECD  D2 2A 60     jp nc,602A
 *   5ED0  C3 E4 5F     jp 5FE4
 *   5ED3  21 42 E7     ld hl,E742
 *   5ED6  DD CB 16 46  bit 0,(ix+16)
 *   5EDA  28 01        jr z,5EDD
 *   5EDC  23           inc hl
 *   5EDD  DD 7E 17     ld a,(ix+17)
 *   5EE0  11 05 5F     ld de,5F05
 *   5EE3  CD 84 0D     call 0D84
 *   5EE6  1A           ld a,(de)
 *   5EE7  B6           or a,(hl)
 *   5EE8  77           ld (hl),a
 *   5EE9  F5           push af
 *   5EEA  DD 7E 17     ld a,(ix+17)
 *   5EED  21 F8 E5     ld hl,E5F8
 *   5EF0  CD 89 0D     call 0D89
 *   5EF3  34           inc (hl)
 *   5EF4  CD FB 62     call 62FB
 *   5EF7  0E 17        ld c,17
 *   5EF9  CD 50 13     call 1350
 *   5EFC  F1           pop af
 *   5EFD  FE 3F        cp a,3F
 *   5EFF  C2 7B 5F     jp nz,5F7B
 *   5F02  C3 2A 60     jp 602A
 *   5F0B  DD CB 1A 66  bit 4,(ix+1A)
 *   5F0F  C2 5C 5F     jp nz,5F5C
 *   5F12  CD 83 62     call 6283
 *   5F15  3A 6A E7     ld a,(E76A)
 *   5F18  A7           and a,a
 *   5F19  C2 7B 5F     jp nz,5F7B
 *   5F1C  CD 44 61     call 6144
 *   5F1F  CD B6 60     call 60B6
 *   5F22  DD 7E 0E     ld a,(ix+0E)
 *   5F25  A7           and a,a
 *   5F26  FA 7B 5F     jp m,5F7B
 *   5F29  11 04 0A     ld de,0A04
 *   5F2C  CD CA 15     call 15CA
 *   5F2F  21 71 5F     ld hl,5F71
 *   5F32  CD 89 0D     call 0D89
 *   5F35  DD 7E 18     ld a,(ix+18)
 *   5F38  3D           dec a
 *   5F39  CD 6D 0D     call 0D6D
 *   5F3C  47           ld b,a
 *   5F3D  87           add a,a
 *   5F3E  80           add a,b
 *   5F3F  86           add a,(hl)
 *   5F40  47           ld b,a
 *   5F41  DD 7E 0E     ld a,(ix+0E)
 *   5F44  87           add a,a
 *   5F45  87           add a,a
 *   5F46  4F           ld c,a
 *   5F47  87           add a,a
 *   5F48  81           add a,c
 *   5F49  80           add a,b
 *   5F4A  47           ld b,a
 *   5F4B  DD 7E 07     ld a,(ix+07)
 *   5F4E  0E 1C        ld c,1C
 *   5F50  CD 7D 14     call 147D
 *   5F53  CD 49 62     call 6249
 *   5F56  D2 2A 60     jp nc,602A
 *   5F59  C3 E4 5F     jp 5FE4
 *   5F5C  11 10 00     ld de,0010
 *   5F5F  CD 4C 60     call 604C
 *   5F62  DD 7E 18     ld a,(ix+18)
 *   5F65  3D           dec a
 *   5F66  21 75 5F     ld hl,5F75
 *   5F69  CD A7 0D     call 0DA7
 *   5F6C  EB           ex de,hl
 *   5F6D  34           inc (hl)
 *   5F6E  C3 7B 5F     jp 5F7B
 *   5F7B  21 5B E7     ld hl,E75B
 *   5F7E  35           dec (hl)
 *   5F7F  DD CB 0B C6  set 0,(ix+0B)
 *   5F83  CD 56 15     call 1556
 *   5F86  DD 77 1A     ld (ix+1A),a
 *   5F89  DD 77 21     ld (ix+21),a
 *   5F8C  DD 77 26     ld (ix+26),a
 *   5F8F  DD 36 00 80  ld (ix+00),80
 *   5F93  CD 70 15     call 1570
 *   5F96  11 08 04     ld de,0408
 *   5F99  CD CA 15     call 15CA
 *   5F9C  28 1E        jr z,5FBC
 *   5F9E  4F           ld c,a
 *   5F9F  87           add a,a
 *   5FA0  21 55 60     ld hl,6055
 *   5FA3  CD 89 0D     call 0D89
 *   5FA6  46           ld b,(hl)
 *   5FA7  79           ld a,c
 *   5FA8  FE 02        cp a,02
 *   5FAA  30 05        jr nc,5FB1
 *   5FAC  DD 7E 1B     ld a,(ix+1B)
 *   5FAF  80           add a,b
 *   5FB0  47           ld b,a
 *   5FB1  23           inc hl
 *   5FB2  4E           ld c,(hl)
 *   5FB3  DD 7E 07     ld a,(ix+07)
 *   5FB6  CD 7D 14     call 147D
 *   5FB9  C3 2A 60     jp 602A
 *   5FBC  DD 7E 18     ld a,(ix+18)
 *   5FBF  FE 01        cp a,01
 *   5FC1  CA 33 66     jp z,6633
 *   5FC4  FE 02        cp a,02
 *   5FC6  CA 0D 66     jp z,660D
 *   5FC9  FE 03        cp a,03
 *   5FCB  CA A1 66     jp z,66A1
 *   5FCE  3A 3D ED     ld a,(ED3D)
 *   5FD1  A7           and a,a
 *   5FD2  C2 E4 5F     jp nz,5FE4
 *   5FD5  3A 4B E6     ld a,(E64B)
 *   5FD8  FE 64        cp a,64
 *   5FDA  CA E4 5F     jp z,5FE4
 *   5FDD  3A 44 E7     ld a,(E744)
 *   5FE0  A7           and a,a
 *   5FE1  F2 C7 64     jp p,64C7
 *   5FE4  CD 4C 15     call 154C
 *   5FE7  DD CB 0B 46  bit 0,(ix+0B)
 *   5FEB  20 04        jr nz,5FF1
 *   5FED  21 5B E7     ld hl,E75B
 *   5FF0  35           dec (hl)
 *   5FF1  CD 56 15     call 1556
 *   5FF4  DD 77 00     ld (ix+00),a
 *   5FF7  DD 77 1A     ld (ix+1A),a
 *   5FFA  DD 77 08     ld (ix+08),a
 *   5FFD  DD 77 09     ld (ix+09),a
 *   6000  DD 77 0C     ld (ix+0C),a
 *   6003  DD 77 0D     ld (ix+0D),a
 *   6006  DD 77 0E     ld (ix+0E),a
 *   6009  DD 77 16     ld (ix+16),a
 *   600C  DD 77 18     ld (ix+18),a
 *   600F  DD 77 1C     ld (ix+1C),a
 *   6012  DD 77 1B     ld (ix+1B),a
 *   6015  DD 77 01     ld (ix+01),a
 *   6018  DD 77 02     ld (ix+02),a
 *   601B  DD 77 20     ld (ix+20),a
 *   601E  DD 77 21     ld (ix+21),a
 *   6021  DD 77 11     ld (ix+11),a
 *   6024  DD 77 0B     ld (ix+0B),a
 *   6027  C3 2A 60     jp 602A
 *   602A  11 28 00     ld de,0028
 *   602D  DD 19        add ix,de
 *   602F  F1           pop af
 *   6030  3C           inc a
 *   6031  21 6B E7     ld hl,E76B
 *   6034  BE           cp a,(hl)
 *   6035  C2 37 5C     jp nz,5C37
 *   6038  AF           xor a,a
 *   6039  32 6A E7     ld (E76A),a
 *   603C  32 56 E7     ld (E756),a
 *   603F  32 57 E7     ld (E757),a
 *   6042  32 58 E7     ld (E758),a
 *   6045  32 59 E7     ld (E759),a
 *   6048  32 5A E7     ld (E75A),a
 *   604B  C9           ret
 *   64C7  DD CB 27 56  bit 2,(ix+27)
 *   64CB  C2 E4 5F     jp nz,5FE4
 *   64CE  CD 79 15     call 1579
 *   64D1  3A 44 E7     ld a,(E744)
 *   64D4  87           add a,a
 *   64D5  21 F3 64     ld hl,64F3
 *   64D8  CD 89 0D     call 0D89
 *   64DB  46           ld b,(hl)
 *   64DC  23           inc hl
 *   64DD  4E           ld c,(hl)
 *   64DE  DD 7E 07     ld a,(ix+07)
 *   64E1  CD 7D 14     call 147D
 *   64E4  DD 36 00 00  ld (ix+00),00
 *   64E8  DD CB 21 F6  set 6,(ix+21)
 *   64EC  DD CB 27 D6  set 2,(ix+27)
 *   64F0  C3 2A 60     jp 602A
 *   6559  DD CB 27 46  bit 0,(ix+27)
 *   655D  20 5D        jr nz,65BC
 *   655F  DD CB 26 76  bit 6,(ix+26)
 *   6563  20 2C        jr nz,6591
 *   6565  DD CB 27 4E  bit 1,(ix+27)
 *   6569  C2 2A 60     jp nz,602A
 *   656C  06 02        ld b,02
 *   656E  C5           push bc
 *   656F  CD 37 15     call 1537
 *   6572  DD 7E 01     ld a,(ix+01)
 *   6575  E6 07        and a,07
 *   6577  20 06        jr nz,657F
 *   6579  CD 76 16     call 1676
 *   657C  CA 89 65     jp z,6589
 *   657F  CD 29 15     call 1529
 *   6582  35           dec (hl)
 *   6583  C1           pop bc
 *   6584  10 E8        djnz 656E
 *   6586  C3 2A 60     jp 602A
 *   6589  C1           pop bc
 *   658A  DD CB 27 CE  set 1,(ix+27)
 *   658E  C3 2A 60     jp 602A
 *   6591  0E 1E        ld c,1E
 *   6593  DD CB 16 46  bit 0,(ix+16)
 *   6597  28 02        jr z,659B
 *   6599  0E 22        ld c,22
 *   659B  06 58        ld b,58
 *   659D  DD 7E 07     ld a,(ix+07)
 *   65A0  CD 7D 14     call 147D
 *   65A3  CD 2C 48     call 482C
 *   65A6  11 70 00     ld de,0070
 *   65A9  CD 4C 60     call 604C
 *   65AC  0E 20        ld c,20
 *   65AE  CD 50 13     call 1350
 *   65B1  DD CB 27 C6  set 0,(ix+27)
 *   65B5  DD 36 10 3C  ld (ix+10),3C
 *   65B9  C3 2A 60     jp 602A
 *   65BC  3A 85 FC     ld a,(FC85)
 *   65BF  CB 4F        bit 1,a
 *   65C1  28 C0        jr z,6583
 *   65C3  DD 35 10     dec (ix+10)
 *   65C6  CA E4 5F     jp z,5FE4
 *   65C9  CD 29 15     call 1529
 *   65CC  34           inc (hl)
 *   65CD  C3 2A 60     jp 602A
 *   660D  3A 85 FC     ld a,(FC85)
 *   6610  FE 37        cp a,37
 *   6612  28 02        jr z,6616
 *   6614  D1           pop de
 *   6615  F1           pop af
 *   6616  CD 0B 34     call 340B
 *   6619  CD 30 15     call 1530
 *   661C  EB           ex de,hl
 *   661D  21 57 F5     ld hl,F557
 *   6620  7E           ld a,(hl)
 *   6621  A7           and a,a
 *   6622  C2 E4 5F     jp nz,5FE4
 *   6625  36 01        ld (hl),01
 *   6627  23           inc hl
 *   6628  73           ld (hl),e
 *   6629  23           inc hl
 *   662A  72           ld (hl),d
 *   662B  23           inc hl
 *   662C  DD 7E 0F     ld a,(ix+0F)
 *   662F  77           ld (hl),a
 *   6630  C3 E4 5F     jp 5FE4
 *   6633  CD 8B 15     call 158B
 *   6636  CD 56 15     call 1556
 *   6639  DD 36 00 40  ld (ix+00),40
 *   663D  11 04 05     ld de,0504
 *   6640  CD CA 15     call 15CA
 *   6643  21 9D 66     ld hl,669D
 *   6646  CD 89 0D     call 0D89
 *   6649  46           ld b,(hl)
 *   664A  0E 1C        ld c,1C
 *   664C  DD 7E 07     ld a,(ix+07)
 *   664F  CD 7D 14     call 147D
 *   6652  CD 29 15     call 1529
 *   6655  35           dec (hl)
 *   6656  7E           ld a,(hl)
 *   6657  FE 0A        cp a,0A
 *   6659  DA E4 5F     jp c,5FE4
 *   665C  CD 37 15     call 1537
 *   665F  DD 7E 01     ld a,(ix+01)
 *   6662  E6 07        and a,07
 *   6664  C2 2A 60     jp nz,602A
 *   6667  DD 66 02     ld h,(ix+02)
 *   666A  DD 7E 01     ld a,(ix+01)
 *   666D  CD 4C 17     call 174C
 *   6670  CA 2A 60     jp z,602A
 *   6673  DD 66 02     ld h,(ix+02)
 *   6676  DD 7E 01     ld a,(ix+01)
 *   6679  D6 08        sub a,08
 *   667B  CD 4C 17     call 174C
 *   667E  C2 2A 60     jp nz,602A
 *   6681  21 24 F6     ld hl,F624
 *   6684  CB 46        bit 0,(hl)
 *   6686  C2 E4 5F     jp nz,5FE4
 *   6689  CB C6        set 0,(hl)
 *   668B  23           inc hl
 *   668C  DD 7E 01     ld a,(ix+01)
 *   668F  77           ld (hl),a
 *   6690  23           inc hl
 *   6691  DD 7E 02     ld a,(ix+02)
 *   6694  77           ld (hl),a
 *   6695  23           inc hl
 *   6696  DD 7E 0F     ld a,(ix+0F)
 *   6699  77           ld (hl),a
 *   669A  C3 E4 5F     jp 5FE4
 *   66A1  21 B9 00     ld hl,00B9
 *   66A4  ED 4B 04 00  ld bc,(0004)
 *   66A8  B7           or a,a
 *   66A9  ED 42        sbc hl,bc
 *   66AB  28 02        jr z,66AF
 *   66AD  D5           push de
 *   66AE  E5           push hl
 *   66AF  CD 29 15     call 1529
 *   66B2  23           inc hl
 *   66B3  23           inc hl
 *   66B4  3E 08        ld a,08
 *   66B6  DD CB 0F 46  bit 0,(ix+0F)
 *   66BA  28 02        jr z,66BE
 *   66BC  ED 44        neg
 *   66BE  86           add a,(hl)
 *   66BF  77           ld (hl),a
 *   66C0  23           inc hl
 *   66C1  36 15        ld (hl),15
 *   66C3  CD 56 15     call 1556
 *   66C6  DD 36 00 20  ld (ix+00),20
 *   66CA  DD CB 1C 46  bit 0,(ix+1C)
 *   66CE  20 50        jr nz,6720
 *   66D0  DD CB 1A 6E  bit 5,(ix+1A)
 *   66D4  20 3B        jr nz,6711
 *   66D6  CD 37 15     call 1537
 *   66D9  11 04 05     ld de,0504
 *   66DC  CD CA 15     call 15CA
 *   66DF  21 51 67     ld hl,6751
 *   66E2  CD 89 0D     call 0D89
 *   66E5  46           ld b,(hl)
 *   66E6  0E 1C        ld c,1C
 *   66E8  DD 7E 07     ld a,(ix+07)
 *   66EB  CD 7D 14     call 147D
 *   66EE  CD 29 15     call 1529
 *   66F1  23           inc hl
 *   66F2  23           inc hl
 *   66F3  DD CB 0F 46  bit 0,(ix+0F)
 *   66F7  28 0C        jr z,6705
 *   66F9  35           dec (hl)
 *   66FA  35           dec (hl)
 *   66FB  35           dec (hl)
 *   66FC  7E           ld a,(hl)
 *   66FD  FE 04        cp a,04
 *   66FF  DA E4 5F     jp c,5FE4
 *   6702  C3 2A 60     jp 602A
 *   6705  34           inc (hl)
 *   6706  34           inc (hl)
 *   6707  34           inc (hl)
 *   6708  7E           ld a,(hl)
 *   6709  FE F0        cp a,F0
 *   670B  D2 E4 5F     jp nc,5FE4
 *   670E  C3 2A 60     jp 602A
 *   6711  CD 56 15     call 1556
 *   6714  DD CB 1C C6  set 0,(ix+1C)
 *   6718  CD 79 15     call 1579
 *   671B  0E 33        ld c,33
 *   671D  CD 50 13     call 1350
 *   6720  11 06 07     ld de,0706
 *   6723  CD CA 15     call 15CA
 *   6726  28 10        jr z,6738
 *   6728  87           add a,a
 *   6729  87           add a,a
 *   672A  C6 04        add a,04
 *   672C  47           ld b,a
 *   672D  0E 1D        ld c,1D
 *   672F  DD 7E 07     ld a,(ix+07)
 *   6732  CD 7D 14     call 147D
 *   6735  C3 2A 60     jp 602A
 *   6738  DD CB 1C 86  res 0,(ix+1C)
 *   673C  DD CB 1A AE  res 5,(ix+1A)
 *   6740  3A 4B E6     ld a,(E64B)
 *   6743  FE 63        cp a,63
 *   6745  CA E4 5F     jp z,5FE4
 *   6748  CD 56 15     call 1556
 *   674B  CD 8B 15     call 158B
 *   674E  C3 2A 60     jp 602A
 *   6D8B  CD 4A 63     call 634A
 *   6D8E  DA 9B 6D     jp c,6D9B
 *   6D91  DD CB 21 7E  bit 7,(ix+21)
 *   6D95  C2 E8 5C     jp nz,5CE8
 *   6D98  C3 96 5D     jp 5D96
 *   6D9B  3A 5D E7     ld a,(E75D)
 *   6D9E  A7           and a,a
 *   6D9F  C2 2A 60     jp nz,602A
 *   6DA2  3A 3D ED     ld a,(ED3D)
 *   6DA5  A7           and a,a
 *   6DA6  CA 2A 60     jp z,602A
 *   6DA9  3A 9B E5     ld a,(E59B)
 *   6DAC  FE AA        cp a,AA
 *   6DAE  CA 2A 60     jp z,602A
 *   6DB1  3A 5B E7     ld a,(E75B)
 *   6DB4  FE 10        cp a,10
 *   6DB6  D2 2A 60     jp nc,602A
 *   6DB9  3A 80 E3     ld a,(E380)
 *   6DBC  CB 47        bit 0,a
 *   6DBE  28 2C        jr z,6DEC
 *   6DC0  21 9B E5     ld hl,E59B
 *   6DC3  7E           ld a,(hl)
 *   6DC4  E6 88        and a,88
 *   6DC6  FE 88        cp a,88
 *   6DC8  28 22        jr z,6DEC
 *   6DCA  CB 5E        bit 3,(hl)
 *   6DCC  20 06        jr nz,6DD4
 *   6DCE  1E 00        ld e,00
 *   6DD0  CB 56        bit 2,(hl)
 *   6DD2  28 02        jr z,6DD6
 *   6DD4  1E F0        ld e,F0
 *   6DD6  CD 29 15     call 1529
 *   6DD9  73           ld (hl),e
 *   6DDA  23           inc hl
 *   6DDB  23           inc hl
 *   6DDC  ED 5F        ld a,r
 *   6DDE  E6 0F        and a,0F
 *   6DE0  C6 48        add a,48
 *   6DE2  77           ld (hl),a
 *   6DE3  23           inc hl
 *   6DE4  36 12        ld (hl),12
 *   6DE6  DD 36 0E 00  ld (ix+0E),00
 *   6DEA  18 2A        jr 6E16
 *   6DEC  21 9B E5     ld hl,E59B
 *   6DEF  7E           ld a,(hl)
 *   6DF0  E6 22        and a,22
 *   6DF2  FE 22        cp a,22
 *   6DF4  28 CA        jr z,6DC0
 *   6DF6  CB 4E        bit 1,(hl)
 *   6DF8  20 06        jr nz,6E00
 *   6DFA  1E 00        ld e,00
 *   6DFC  CB 46        bit 0,(hl)
 *   6DFE  28 02        jr z,6E02
 *   6E00  1E F0        ld e,F0
 *   6E02  CD 29 15     call 1529
 *   6E05  73           ld (hl),e
 *   6E06  23           inc hl
 *   6E07  23           inc hl
 *   6E08  ED 5F        ld a,r
 *   6E0A  E6 0F        and a,0F
 *   6E0C  C6 98        add a,98
 *   6E0E  77           ld (hl),a
 *   6E0F  23           inc hl
 *   6E10  36 12        ld (hl),12
 *   6E12  DD 36 0E 01  ld (ix+0E),01
 *   6E16  CD 37 15     call 1537
 *   6E19  CD 30 15     call 1530
 *   6E1C  CD 14 62     call 6214
 *   6E1F  CD 4B 17     call 174B
 *   6E22  DD 77 0A     ld (ix+0A),a
 *   6E25  3A 5C E7     ld a,(E75C)
 *   6E28  32 5D E7     ld (E75D),a
 *   6E2B  21 5B E7     ld hl,E75B
 *   6E2E  34           inc (hl)
 *   6E2F  3E 25        ld a,25
 *   6E31  CD 22 0E     call 0E22
 *   6E34  30 3B        jr nc,6E71
 *   6E36  3A 76 F6     ld a,(F676)
 *   6E39  A7           and a,a
 *   6E3A  20 46        jr nz,6E82
 *   6E3C  3A 80 E3     ld a,(E380)
 *   6E3F  E6 0F        and a,0F
 *   6E41  11 45 E7     ld de,E745
 *   6E44  CD 84 0D     call 0D84
 *   6E47  1A           ld a,(de)
 *   6E48  21 50 6E     ld hl,6E50
 *   6E4B  CD A7 0D     call 0DA7
 *   6E4E  EB           ex de,hl
 *   6E4F  E9           jp (hl)
 *   6E71  FD 21 9D FC  ld iy,FC9D
 *   6E75  FD 7E E8     ld a,(iy-18)
 *   6E78  D6 37        sub a,37
 *   6E7A  C0           ret nz
 *   6E7B  DD CB 21 EE  set 5,(ix+21)
 *   6E7F  C3 2A 60     jp 602A
 *   6E82  21 76 F6     ld hl,F676
 *   6E85  35           dec (hl)
 *   6E86  FD 21 26 00  ld iy,0026
 *   6E8A  11 B9 00     ld de,00B9
 *   6E8D  FD 6E DE     ld l,(iy-22)
 *   6E90  FD 66 DF     ld h,(iy-21)
 *   6E93  AF           xor a,a
 *   6E94  ED 52        sbc hl,de
 *   6E96  28 03        jr z,6E9B
 *   6E98  E1           pop hl
 *   6E99  D1           pop de
 *   6E9A  F1           pop af
 *   6E9B  3A 7C FC     ld a,(FC7C)
 *   6E9E  DD 77 17     ld (ix+17),a
 *   6EA1  87           add a,a
 *   6EA2  87           add a,a
 *   6EA3  C6 04        add a,04
 *   6EA5  47           ld b,a
 *   6EA6  0E 35        ld c,35
 *   6EA8  DD 7E 07     ld a,(ix+07)
 *   6EAB  CD 7D 14     call 147D
 *   6EAE  CD 5E 15     call 155E
 *   6EB1  DD 36 00 08  ld (ix+00),08
 *   6EB5  CD 14 0D     call 0D14
 *   6EB8  C3 2A 60     jp 602A
 */
void m_sub_5C2B(bb_cpu *c)
{
    /* 5C2B  CD F3 60     call 60F3 */
    c->pc = 0x5C2Bu;
    bb_push16(c, 0x5C2Eu);
    bb_call(c, 0x60F3u);
    /* 5C2E  DD 21 6C E7  ld ix,E76C */
    c->pc = 0x5C2Eu;
    c->ix = 0xE76Cu;
    /* 5C32  21 5D E7     ld hl,E75D */
    c->pc = 0x5C32u;
    bb_set_hl(c, 0xE75Du);
    /* 5C35  35           dec (hl) */
    c->pc = 0x5C35u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 5C36  AF           xor a,a */
    c->pc = 0x5C36u;
    c->a = bb_xor8(c, c->a, c->a);
L5C37:
    /* 5C37  F5           push af */
    c->pc = 0x5C37u;
    bb_push16(c, bb_get_af(c));
    /* 5C38  DD 7E 21     ld a,(ix+21) */
    c->pc = 0x5C38u;
    c->a = RD8(bb_index16(c->ix, 33));
    /* 5C3B  CB 7F        bit 7,a */
    c->pc = 0x5C3Bu;
    bb_bit(c, 7u, c->a, c->a);
    /* 5C3D  C2 E8 5C     jp nz,5CE8 */
    c->pc = 0x5C3Du;
    if (!(c->f & BB_F_Z)) goto L5CE8;
    /* 5C40  CB 6F        bit 5,a */
    c->pc = 0x5C40u;
    bb_bit(c, 5u, c->a, c->a);
    /* 5C42  C2 78 5C     jp nz,5C78 */
    c->pc = 0x5C42u;
    if (!(c->f & BB_F_Z)) goto L5C78;
    /* 5C45  CB 77        bit 6,a */
    c->pc = 0x5C45u;
    bb_bit(c, 6u, c->a, c->a);
    /* 5C47  C2 59 65     jp nz,6559 */
    c->pc = 0x5C47u;
    if (!(c->f & BB_F_Z)) goto L6559;
    /* 5C4A  DD 7E 00     ld a,(ix+00) */
    c->pc = 0x5C4Au;
    c->a = RD8(bb_index16(c->ix, 0));
    /* 5C4D  CB 47        bit 0,a */
    c->pc = 0x5C4Du;
    bb_bit(c, 0u, c->a, c->a);
    /* 5C4F  C2 57 5D     jp nz,5D57 */
    c->pc = 0x5C4Fu;
    if (!(c->f & BB_F_Z)) goto L5D57;
    /* 5C52  CB 4F        bit 1,a */
    c->pc = 0x5C52u;
    bb_bit(c, 1u, c->a, c->a);
    /* 5C54  C2 96 5D     jp nz,5D96 */
    c->pc = 0x5C54u;
    if (!(c->f & BB_F_Z)) goto L5D96;
    /* 5C57  CB 57        bit 2,a */
    c->pc = 0x5C57u;
    bb_bit(c, 2u, c->a, c->a);
    /* 5C59  C2 10 5E     jp nz,5E10 */
    c->pc = 0x5C59u;
    if (!(c->f & BB_F_Z)) goto L5E10;
    /* 5C5C  CB 5F        bit 3,a */
    c->pc = 0x5C5Cu;
    bb_bit(c, 3u, c->a, c->a);
    /* 5C5E  C2 B1 5E     jp nz,5EB1 */
    c->pc = 0x5C5Eu;
    if (!(c->f & BB_F_Z)) goto L5EB1;
    /* 5C61  CB 67        bit 4,a */
    c->pc = 0x5C61u;
    bb_bit(c, 4u, c->a, c->a);
    /* 5C63  C2 0B 5F     jp nz,5F0B */
    c->pc = 0x5C63u;
    if (!(c->f & BB_F_Z)) goto L5F0B;
    /* 5C66  CB 77        bit 6,a */
    c->pc = 0x5C66u;
    bb_bit(c, 6u, c->a, c->a);
    /* 5C68  C2 3D 66     jp nz,663D */
    c->pc = 0x5C68u;
    if (!(c->f & BB_F_Z)) goto L663D;
    /* 5C6B  CB 6F        bit 5,a */
    c->pc = 0x5C6Bu;
    bb_bit(c, 5u, c->a, c->a);
    /* 5C6D  C2 CA 66     jp nz,66CA */
    c->pc = 0x5C6Du;
    if (!(c->f & BB_F_Z)) goto L66CA;
    /* 5C70  CB 7F        bit 7,a */
    c->pc = 0x5C70u;
    bb_bit(c, 7u, c->a, c->a);
    /* 5C72  C2 96 5F     jp nz,5F96 */
    c->pc = 0x5C72u;
    if (!(c->f & BB_F_Z)) goto L5F96;
    /* 5C75  C3 8B 6D     jp 6D8B */
    c->pc = 0x5C75u;
    goto L6D8B;
L5C78:
    /* 5C78  DD CB 26 6E  bit 5,(ix+26) */
    c->pc = 0x5C78u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 38)), (uint8_t)(bb_index16(c->ix, 38) >> 8));
    /* 5C7C  20 32        jr nz,5CB0 */
    c->pc = 0x5C7Cu;
    if (!(c->f & BB_F_Z)) goto L5CB0;
    /* 5C7E  3A 6A E7     ld a,(E76A) */
    c->pc = 0x5C7Eu;
    c->a = RD8(0xE76Au);
    /* 5C81  A7           and a,a */
    c->pc = 0x5C81u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5C82  C2 7B 5F     jp nz,5F7B */
    c->pc = 0x5C82u;
    if (!(c->f & BB_F_Z)) goto L5F7B;
    /* 5C85  CD 37 15     call 1537 */
    c->pc = 0x5C85u;
    bb_push16(c, 0x5C88u);
    bb_call(c, 0x1537u);
    /* 5C88  CD C5 64     call 64C5 */
    c->pc = 0x5C88u;
    bb_push16(c, 0x5C8Bu);
    bb_call(c, 0x64C5u);
    /* 5C8B  DA 2A 60     jp c,602A */
    c->pc = 0x5C8Bu;
    if ((c->f & BB_F_C)) goto L602A;
    /* 5C8E  11 08 02     ld de,0208 */
    c->pc = 0x5C8Eu;
    bb_set_de(c, 0x0208u);
    /* 5C91  CD CA 15     call 15CA */
    c->pc = 0x5C91u;
    bb_push16(c, 0x5C94u);
    bb_call(c, 0x15CAu);
    /* 5C94  87           add a,a */
    c->pc = 0x5C94u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5C95  87           add a,a */
    c->pc = 0x5C95u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5C96  C6 AC        add a,AC */
    c->pc = 0x5C96u;
    c->a = bb_add8(c, c->a, 0xACu, 0u);
    /* 5C98  47           ld b,a */
    c->pc = 0x5C98u;
    c->b = c->a;
    /* 5C99  0E 11        ld c,11 */
    c->pc = 0x5C99u;
    c->c = 0x11u;
    /* 5C9B  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x5C9Bu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 5C9E  CD 7D 14     call 147D */
    c->pc = 0x5C9Eu;
    bb_push16(c, 0x5CA1u);
    bb_call(c, 0x147Du);
    /* 5CA1  CD 44 61     call 6144 */
    c->pc = 0x5CA1u;
    bb_push16(c, 0x5CA4u);
    bb_call(c, 0x6144u);
    /* 5CA4  CD 83 62     call 6283 */
    c->pc = 0x5CA4u;
    bb_push16(c, 0x5CA7u);
    bb_call(c, 0x6283u);
    /* 5CA7  CD 49 62     call 6249 */
    c->pc = 0x5CA7u;
    bb_push16(c, 0x5CAAu);
    bb_call(c, 0x6249u);
    /* 5CAA  D2 2A 60     jp nc,602A */
    c->pc = 0x5CAAu;
    if (!(c->f & BB_F_C)) goto L602A;
    /* 5CAD  C3 E4 5F     jp 5FE4 */
    c->pc = 0x5CADu;
    goto L5FE4;
L5CB0:
    /* 5CB0  11 00 50     ld de,5000 */
    c->pc = 0x5CB0u;
    bb_set_de(c, 0x5000u);
    /* 5CB3  CD 4C 60     call 604C */
    c->pc = 0x5CB3u;
    bb_push16(c, 0x5CB6u);
    bb_call(c, 0x604Cu);
    /* 5CB6  DD E5        push ix */
    c->pc = 0x5CB6u;
    bb_push16(c, c->ix);
    /* 5CB8  DD 21 91 E6  ld ix,E691 */
    c->pc = 0x5CB8u;
    c->ix = 0xE691u;
    /* 5CBC  DD CB 16 46  bit 0,(ix+16) */
    c->pc = 0x5CBCu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 22)), (uint8_t)(bb_index16(c->ix, 22) >> 8));
    /* 5CC0  28 04        jr z,5CC6 */
    c->pc = 0x5CC0u;
    if ((c->f & BB_F_Z)) goto L5CC6;
    /* 5CC2  DD 21 C3 E6  ld ix,E6C3 */
    c->pc = 0x5CC2u;
    c->ix = 0xE6C3u;
L5CC6:
    /* 5CC6  DD CB 2D F6  set 6,(ix+2D) */
    c->pc = 0x5CC6u;
    WR8(bb_index16(c->ix, 45), (uint8_t)(RD8(bb_index16(c->ix, 45)) | (uint8_t)(1u << 6)));
    /* 5CCA  DD 36 28 10  ld (ix+28),10 */
    c->pc = 0x5CCAu;
    WR8(bb_index16(c->ix, 40), 0x10u);
    /* 5CCE  DD 36 2A 05  ld (ix+2A),05 */
    c->pc = 0x5CCEu;
    WR8(bb_index16(c->ix, 42), 0x05u);
    /* 5CD2  DD E1        pop ix */
    c->pc = 0x5CD2u;
    c->ix = bb_pop16(c);
    /* 5CD4  21 77 F6     ld hl,F677 */
    c->pc = 0x5CD4u;
    bb_set_hl(c, 0xF677u);
    /* 5CD7  DD CB 16 46  bit 0,(ix+16) */
    c->pc = 0x5CD7u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 22)), (uint8_t)(bb_index16(c->ix, 22) >> 8));
    /* 5CDB  28 03        jr z,5CE0 */
    c->pc = 0x5CDBu;
    if ((c->f & BB_F_Z)) goto L5CE0;
    /* 5CDD  21 79 F6     ld hl,F679 */
    c->pc = 0x5CDDu;
    bb_set_hl(c, 0xF679u);
L5CE0:
    /* 5CE0  36 08        ld (hl),08 */
    c->pc = 0x5CE0u;
    WR8(bb_get_hl(c), 0x08u);
    /* 5CE2  23           inc hl */
    c->pc = 0x5CE2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5CE3  36 01        ld (hl),01 */
    c->pc = 0x5CE3u;
    WR8(bb_get_hl(c), 0x01u);
    /* 5CE5  C3 7B 5F     jp 5F7B */
    c->pc = 0x5CE5u;
    goto L5F7B;
L5CE8:
    /* 5CE8  CD 37 15     call 1537 */
    c->pc = 0x5CE8u;
    bb_push16(c, 0x5CEBu);
    bb_call(c, 0x1537u);
    /* 5CEB  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x5CEBu;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 5CEE  DD 56 02     ld d,(ix+02) */
    c->pc = 0x5CEEu;
    c->d = RD8(bb_index16(c->ix, 2));
    /* 5CF1  0E 0E        ld c,0E */
    c->pc = 0x5CF1u;
    c->c = 0x0Eu;
    /* 5CF3  CD C4 13     call 13C4 */
    c->pc = 0x5CF3u;
    bb_push16(c, 0x5CF6u);
    bb_call(c, 0x13C4u);
    /* 5CF6  30 1A        jr nc,5D12 */
    c->pc = 0x5CF6u;
    if (!(c->f & BB_F_C)) goto L5D12;
    /* 5CF8  36 10        ld (hl),10 */
    c->pc = 0x5CF8u;
    WR8(bb_get_hl(c), 0x10u);
    /* 5CFA  23           inc hl */
    c->pc = 0x5CFAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5CFB  23           inc hl */
    c->pc = 0x5CFBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5CFC  23           inc hl */
    c->pc = 0x5CFCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5CFD  36 09        ld (hl),09 */
    c->pc = 0x5CFDu;
    WR8(bb_get_hl(c), 0x09u);
    /* 5CFF  21 3D ED     ld hl,ED3D */
    c->pc = 0x5CFFu;
    bb_set_hl(c, 0xED3Du);
    /* 5D02  35           dec (hl) */
    c->pc = 0x5D02u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 5D03  11 00 03     ld de,0300 */
    c->pc = 0x5D03u;
    bb_set_de(c, 0x0300u);
    /* 5D06  CD 4C 60     call 604C */
    c->pc = 0x5D06u;
    bb_push16(c, 0x5D09u);
    bb_call(c, 0x604Cu);
    /* 5D09  3A 02 00     ld a,(0002) */
    c->pc = 0x5D09u;
    c->a = RD8(0x0002u);
    /* 5D0C  FE 5E        cp a,5E */
    c->pc = 0x5D0Cu;
    bb_cp8(c, c->a, 0x5Eu);
    /* 5D0E  28 02        jr z,5D12 */
    c->pc = 0x5D0Eu;
    if ((c->f & BB_F_Z)) goto L5D12;
    /* 5D10  F1           pop af */
    c->pc = 0x5D10u;
    bb_set_af(c, bb_pop16(c));
    /* 5D11  C1           pop bc */
    c->pc = 0x5D11u;
    bb_set_bc(c, bb_pop16(c));
L5D12:
    /* 5D12  11 02 02     ld de,0202 */
    c->pc = 0x5D12u;
    bb_set_de(c, 0x0202u);
    /* 5D15  CD CA 15     call 15CA */
    c->pc = 0x5D15u;
    bb_push16(c, 0x5D18u);
    bb_call(c, 0x15CAu);
    /* 5D18  21 55 5D     ld hl,5D55 */
    c->pc = 0x5D18u;
    bb_set_hl(c, 0x5D55u);
    /* 5D1B  CD 89 0D     call 0D89 */
    c->pc = 0x5D1Bu;
    bb_push16(c, 0x5D1Eu);
    bb_call(c, 0x0D89u);
    /* 5D1E  46           ld b,(hl) */
    c->pc = 0x5D1Eu;
    c->b = RD8(bb_get_hl(c));
    /* 5D1F  0E 1E        ld c,1E */
    c->pc = 0x5D1Fu;
    c->c = 0x1Eu;
    /* 5D21  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x5D21u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 5D24  DD CB 0F 46  bit 0,(ix+0F) */
    c->pc = 0x5D24u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 5D28  28 05        jr z,5D2F */
    c->pc = 0x5D28u;
    if ((c->f & BB_F_Z)) goto L5D2F;
    /* 5D2A  CD 9C 14     call 149C */
    c->pc = 0x5D2Au;
    bb_push16(c, 0x5D2Du);
    bb_call(c, 0x149Cu);
    /* 5D2D  18 03        jr 5D32 */
    c->pc = 0x5D2Du;
    goto L5D32;
L5D2F:
    /* 5D2F  CD 7D 14     call 147D */
    c->pc = 0x5D2Fu;
    bb_push16(c, 0x5D32u);
    bb_call(c, 0x147Du);
L5D32:
    /* 5D32  CD 29 15     call 1529 */
    c->pc = 0x5D32u;
    bb_push16(c, 0x5D35u);
    bb_call(c, 0x1529u);
    /* 5D35  23           inc hl */
    c->pc = 0x5D35u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5D36  23           inc hl */
    c->pc = 0x5D36u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5D37  DD CB 0F 46  bit 0,(ix+0F) */
    c->pc = 0x5D37u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 5D3B  28 0C        jr z,5D49 */
    c->pc = 0x5D3Bu;
    if ((c->f & BB_F_Z)) goto L5D49;
    /* 5D3D  7E           ld a,(hl) */
    c->pc = 0x5D3Du;
    c->a = RD8(bb_get_hl(c));
    /* 5D3E  C6 05        add a,05 */
    c->pc = 0x5D3Eu;
    c->a = bb_add8(c, c->a, 0x05u, 0u);
    /* 5D40  77           ld (hl),a */
    c->pc = 0x5D40u;
    WR8(bb_get_hl(c), c->a);
    /* 5D41  FE E9        cp a,E9 */
    c->pc = 0x5D41u;
    bb_cp8(c, c->a, 0xE9u);
    /* 5D43  D2 E4 5F     jp nc,5FE4 */
    c->pc = 0x5D43u;
    if (!(c->f & BB_F_C)) goto L5FE4;
    /* 5D46  C3 2A 60     jp 602A */
    c->pc = 0x5D46u;
    goto L602A;
L5D49:
    /* 5D49  7E           ld a,(hl) */
    c->pc = 0x5D49u;
    c->a = RD8(bb_get_hl(c));
    /* 5D4A  D6 05        sub a,05 */
    c->pc = 0x5D4Au;
    c->a = bb_sub8(c, c->a, 0x05u, 0u);
    /* 5D4C  77           ld (hl),a */
    c->pc = 0x5D4Cu;
    WR8(bb_get_hl(c), c->a);
    /* 5D4D  FE 08        cp a,08 */
    c->pc = 0x5D4Du;
    bb_cp8(c, c->a, 0x08u);
    /* 5D4F  DA E4 5F     jp c,5FE4 */
    c->pc = 0x5D4Fu;
    if ((c->f & BB_F_C)) goto L5FE4;
    /* 5D52  C3 2A 60     jp 602A */
    c->pc = 0x5D52u;
    goto L602A;
L5D57:
    /* 5D57  DD CB 1A 46  bit 0,(ix+1A) */
    c->pc = 0x5D57u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 26)), (uint8_t)(bb_index16(c->ix, 26) >> 8));
    /* 5D5B  20 2C        jr nz,5D89 */
    c->pc = 0x5D5Bu;
    if (!(c->f & BB_F_Z)) goto L5D89;
    /* 5D5D  3A 6A E7     ld a,(E76A) */
    c->pc = 0x5D5Du;
    c->a = RD8(0xE76Au);
    /* 5D60  A7           and a,a */
    c->pc = 0x5D60u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5D61  C2 7B 5F     jp nz,5F7B */
    c->pc = 0x5D61u;
    if (!(c->f & BB_F_Z)) goto L5F7B;
    /* 5D64  CD 02 61     call 6102 */
    c->pc = 0x5D64u;
    bb_push16(c, 0x5D67u);
    bb_call(c, 0x6102u);
    /* 5D67  DA 7B 5F     jp c,5F7B */
    c->pc = 0x5D67u;
    if ((c->f & BB_F_C)) goto L5F7B;
    /* 5D6A  CD C5 64     call 64C5 */
    c->pc = 0x5D6Au;
    bb_push16(c, 0x5D6Du);
    bb_call(c, 0x64C5u);
    /* 5D6D  DA 2A 60     jp c,602A */
    c->pc = 0x5D6Du;
    if ((c->f & BB_F_C)) goto L602A;
    /* 5D70  CD 44 61     call 6144 */
    c->pc = 0x5D70u;
    bb_push16(c, 0x5D73u);
    bb_call(c, 0x6144u);
    /* 5D73  CD 15 61     call 6115 */
    c->pc = 0x5D73u;
    bb_push16(c, 0x5D76u);
    bb_call(c, 0x6115u);
    /* 5D76  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x5D76u;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 5D79  A7           and a,a */
    c->pc = 0x5D79u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5D7A  FA 7B 5F     jp m,5F7B */
    c->pc = 0x5D7Au;
    if ((c->f & BB_F_S)) goto L5F7B;
    /* 5D7D  CD 83 62     call 6283 */
    c->pc = 0x5D7Du;
    bb_push16(c, 0x5D80u);
    bb_call(c, 0x6283u);
    /* 5D80  CD 49 62     call 6249 */
    c->pc = 0x5D80u;
    bb_push16(c, 0x5D83u);
    bb_call(c, 0x6249u);
    /* 5D83  D2 2A 60     jp nc,602A */
    c->pc = 0x5D83u;
    if (!(c->f & BB_F_C)) goto L602A;
    /* 5D86  C3 E4 5F     jp 5FE4 */
    c->pc = 0x5D86u;
    goto L5FE4;
L5D89:
    /* 5D89  11 01 00     ld de,0001 */
    c->pc = 0x5D89u;
    bb_set_de(c, 0x0001u);
    /* 5D8C  CD 4C 60     call 604C */
    c->pc = 0x5D8Cu;
    bb_push16(c, 0x5D8Fu);
    bb_call(c, 0x604Cu);
    /* 5D8F  21 E0 E5     ld hl,E5E0 */
    c->pc = 0x5D8Fu;
    bb_set_hl(c, 0xE5E0u);
    /* 5D92  34           inc (hl) */
    c->pc = 0x5D92u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5D93  C3 7B 5F     jp 5F7B */
    c->pc = 0x5D93u;
    goto L5F7B;
L5D96:
    /* 5D96  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x5D96u;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 5D99  DD 56 02     ld d,(ix+02) */
    c->pc = 0x5D99u;
    c->d = RD8(bb_index16(c->ix, 2));
    /* 5D9C  0E 0E        ld c,0E */
    c->pc = 0x5D9Cu;
    c->c = 0x0Eu;
    /* 5D9E  CD C4 13     call 13C4 */
    c->pc = 0x5D9Eu;
    bb_push16(c, 0x5DA1u);
    bb_call(c, 0x13C4u);
    /* 5DA1  DA E5 5D     jp c,5DE5 */
    c->pc = 0x5DA1u;
    if ((c->f & BB_F_C)) goto L5DE5;
    /* 5DA4  3A 6A E7     ld a,(E76A) */
    c->pc = 0x5DA4u;
    c->a = RD8(0xE76Au);
    /* 5DA7  A7           and a,a */
    c->pc = 0x5DA7u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5DA8  C2 7B 5F     jp nz,5F7B */
    c->pc = 0x5DA8u;
    if (!(c->f & BB_F_Z)) goto L5F7B;
    /* 5DAB  CD 37 15     call 1537 */
    c->pc = 0x5DABu;
    bb_push16(c, 0x5DAEu);
    bb_call(c, 0x1537u);
    /* 5DAE  CD D1 63     call 63D1 */
    c->pc = 0x5DAEu;
    bb_push16(c, 0x5DB1u);
    bb_call(c, 0x63D1u);
    /* 5DB1  28 0C        jr z,5DBF */
    c->pc = 0x5DB1u;
    if ((c->f & BB_F_Z)) goto L5DBF;
    /* 5DB3  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x5DB3u;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 5DB6  DD 96 1F     sub a,(ix+1F) */
    c->pc = 0x5DB6u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 31)), 0u);
    /* 5DB9  DD 77 12     ld (ix+12),a */
    c->pc = 0x5DB9u;
    WR8(bb_index16(c->ix, 18), c->a);
    /* 5DBC  D2 2A 60     jp nc,602A */
    c->pc = 0x5DBCu;
    if (!(c->f & BB_F_C)) goto L602A;
L5DBF:
    /* 5DBF  CD E4 61     call 61E4 */
    c->pc = 0x5DBFu;
    bb_push16(c, 0x5DC2u);
    bb_call(c, 0x61E4u);
    /* 5DC2  21 0F F6     ld hl,F60F */
    c->pc = 0x5DC2u;
    bb_set_hl(c, 0xF60Fu);
    /* 5DC5  DD CB 16 46  bit 0,(ix+16) */
    c->pc = 0x5DC5u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 22)), (uint8_t)(bb_index16(c->ix, 22) >> 8));
    /* 5DC9  28 01        jr z,5DCC */
    c->pc = 0x5DC9u;
    if ((c->f & BB_F_Z)) goto L5DCC;
    /* 5DCB  23           inc hl */
    c->pc = 0x5DCBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
L5DCC:
    /* 5DCC  CB 46        bit 0,(hl) */
    c->pc = 0x5DCCu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 5DCE  20 07        jr nz,5DD7 */
    c->pc = 0x5DCEu;
    if (!(c->f & BB_F_Z)) goto L5DD7;
    /* 5DD0  DD 36 00 01  ld (ix+00),01 */
    c->pc = 0x5DD0u;
    WR8(bb_index16(c->ix, 0), 0x01u);
    /* 5DD4  C3 2A 60     jp 602A */
    c->pc = 0x5DD4u;
    goto L602A;
L5DD7:
    /* 5DD7  DD 36 18 03  ld (ix+18),03 */
    c->pc = 0x5DD7u;
    WR8(bb_index16(c->ix, 24), 0x03u);
    /* 5DDB  CD 8B 15     call 158B */
    c->pc = 0x5DDBu;
    bb_push16(c, 0x5DDEu);
    bb_call(c, 0x158Bu);
    /* 5DDE  DD 36 00 10  ld (ix+00),10 */
    c->pc = 0x5DDEu;
    WR8(bb_index16(c->ix, 0), 0x10u);
    /* 5DE2  C3 2A 60     jp 602A */
    c->pc = 0x5DE2u;
    goto L602A;
L5DE5:
    /* 5DE5  DD 70 15     ld (ix+15),b */
    c->pc = 0x5DE5u;
    WR8(bb_index16(c->ix, 21), c->b);
    /* 5DE8  36 80        ld (hl),80 */
    c->pc = 0x5DE8u;
    WR8(bb_get_hl(c), 0x80u);
    /* 5DEA  23           inc hl */
    c->pc = 0x5DEAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5DEB  23           inc hl */
    c->pc = 0x5DEBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5DEC  23           inc hl */
    c->pc = 0x5DECu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5DED  7E           ld a,(hl) */
    c->pc = 0x5DEDu;
    c->a = RD8(bb_get_hl(c));
    /* 5DEE  87           add a,a */
    c->pc = 0x5DEEu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5DEF  87           add a,a */
    c->pc = 0x5DEFu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5DF0  DD 77 19     ld (ix+19),a */
    c->pc = 0x5DF0u;
    WR8(bb_index16(c->ix, 25), c->a);
    /* 5DF3  CD A2 60     call 60A2 */
    c->pc = 0x5DF3u;
    bb_push16(c, 0x5DF6u);
    bb_call(c, 0x60A2u);
    /* 5DF6  CD 8B 15     call 158B */
    c->pc = 0x5DF6u;
    bb_push16(c, 0x5DF9u);
    bb_call(c, 0x158Bu);
    /* 5DF9  CD E4 61     call 61E4 */
    c->pc = 0x5DF9u;
    bb_push16(c, 0x5DFCu);
    bb_call(c, 0x61E4u);
    /* 5DFC  3A 9F E5     ld a,(E59F) */
    c->pc = 0x5DFCu;
    c->a = RD8(0xE59Fu);
    /* 5DFF  DD 77 0D     ld (ix+0D),a */
    c->pc = 0x5DFFu;
    WR8(bb_index16(c->ix, 13), c->a);
    /* 5E02  DD 36 0C 01  ld (ix+0C),01 */
    c->pc = 0x5E02u;
    WR8(bb_index16(c->ix, 12), 0x01u);
    /* 5E06  CD 56 15     call 1556 */
    c->pc = 0x5E06u;
    bb_push16(c, 0x5E09u);
    bb_call(c, 0x1556u);
    /* 5E09  DD 77 1A     ld (ix+1A),a */
    c->pc = 0x5E09u;
    WR8(bb_index16(c->ix, 26), c->a);
    /* 5E0C  DD 36 00 04  ld (ix+00),04 */
    c->pc = 0x5E0Cu;
    WR8(bb_index16(c->ix, 0), 0x04u);
L5E10:
    /* 5E10  3A 9E F5     ld a,(F59E) */
    c->pc = 0x5E10u;
    c->a = RD8(0xF59Eu);
    /* 5E13  A7           and a,a */
    c->pc = 0x5E13u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5E14  20 7E        jr nz,5E94 */
    c->pc = 0x5E14u;
    if (!(c->f & BB_F_Z)) goto L5E94;
    /* 5E16  3A 90 F5     ld a,(F590) */
    c->pc = 0x5E16u;
    c->a = RD8(0xF590u);
    /* 5E19  FE 80        cp a,80 */
    c->pc = 0x5E19u;
    bb_cp8(c, c->a, 0x80u);
    /* 5E1B  28 77        jr z,5E94 */
    c->pc = 0x5E1Bu;
    if ((c->f & BB_F_Z)) goto L5E94;
    /* 5E1D  3A 20 E7     ld a,(E720) */
    c->pc = 0x5E1Du;
    c->a = RD8(0xE720u);
    /* 5E20  A7           and a,a */
    c->pc = 0x5E20u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5E21  20 71        jr nz,5E94 */
    c->pc = 0x5E21u;
    if (!(c->f & BB_F_Z)) goto L5E94;
    /* 5E23  3A 37 E7     ld a,(E737) */
    c->pc = 0x5E23u;
    c->a = RD8(0xE737u);
    /* 5E26  A7           and a,a */
    c->pc = 0x5E26u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5E27  20 6B        jr nz,5E94 */
    c->pc = 0x5E27u;
    if (!(c->f & BB_F_Z)) goto L5E94;
    /* 5E29  3A B6 F5     ld a,(F5B6) */
    c->pc = 0x5E29u;
    c->a = RD8(0xF5B6u);
    /* 5E2C  A7           and a,a */
    c->pc = 0x5E2Cu;
    c->a = bb_and8(c, c->a, c->a);
    /* 5E2D  20 65        jr nz,5E94 */
    c->pc = 0x5E2Du;
    if (!(c->f & BB_F_Z)) goto L5E94;
    /* 5E2F  DD CB 1A 56  bit 2,(ix+1A) */
    c->pc = 0x5E2Fu;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 26)), (uint8_t)(bb_index16(c->ix, 26) >> 8));
    /* 5E33  20 31        jr nz,5E66 */
    c->pc = 0x5E33u;
    if (!(c->f & BB_F_Z)) goto L5E66;
    /* 5E35  CD 83 62     call 6283 */
    c->pc = 0x5E35u;
    bb_push16(c, 0x5E38u);
    bb_call(c, 0x6283u);
    /* 5E38  3A 6A E7     ld a,(E76A) */
    c->pc = 0x5E38u;
    c->a = RD8(0xE76Au);
    /* 5E3B  A7           and a,a */
    c->pc = 0x5E3Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 5E3C  20 2E        jr nz,5E6C */
    c->pc = 0x5E3Cu;
    if (!(c->f & BB_F_Z)) goto L5E6C;
    /* 5E3E  CD 44 61     call 6144 */
    c->pc = 0x5E3Eu;
    bb_push16(c, 0x5E41u);
    bb_call(c, 0x6144u);
    /* 5E41  CD 5C 64     call 645C */
    c->pc = 0x5E41u;
    bb_push16(c, 0x5E44u);
    bb_call(c, 0x645Cu);
    /* 5E44  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x5E44u;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 5E47  FE FF        cp a,FF */
    c->pc = 0x5E47u;
    bb_cp8(c, c->a, 0xFFu);
    /* 5E49  C2 2A 60     jp nz,602A */
    c->pc = 0x5E49u;
    if (!(c->f & BB_F_Z)) goto L602A;
    /* 5E4C  DD 7E 15     ld a,(ix+15) */
    c->pc = 0x5E4Cu;
    c->a = RD8(bb_index16(c->ix, 21));
    /* 5E4F  87           add a,a */
    c->pc = 0x5E4Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5E50  87           add a,a */
    c->pc = 0x5E50u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5E51  21 21 ED     ld hl,ED21 */
    c->pc = 0x5E51u;
    bb_set_hl(c, 0xED21u);
    /* 5E54  CD 89 0D     call 0D89 */
    c->pc = 0x5E54u;
    bb_push16(c, 0x5E57u);
    bb_call(c, 0x0D89u);
    /* 5E57  36 20        ld (hl),20 */
    c->pc = 0x5E57u;
    WR8(bb_get_hl(c), 0x20u);
    /* 5E59  23           inc hl */
    c->pc = 0x5E59u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5E5A  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x5E5Au;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 5E5D  77           ld (hl),a */
    c->pc = 0x5E5Du;
    WR8(bb_get_hl(c), c->a);
    /* 5E5E  23           inc hl */
    c->pc = 0x5E5Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5E5F  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x5E5Fu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 5E62  77           ld (hl),a */
    c->pc = 0x5E62u;
    WR8(bb_get_hl(c), c->a);
    /* 5E63  C3 7B 5F     jp 5F7B */
    c->pc = 0x5E63u;
    goto L5F7B;
L5E66:
    /* 5E66  11 00 01     ld de,0100 */
    c->pc = 0x5E66u;
    bb_set_de(c, 0x0100u);
    /* 5E69  CD 4C 60     call 604C */
    c->pc = 0x5E69u;
    bb_push16(c, 0x5E6Cu);
    bb_call(c, 0x604Cu);
L5E6C:
    /* 5E6C  DD 7E 15     ld a,(ix+15) */
    c->pc = 0x5E6Cu;
    c->a = RD8(bb_index16(c->ix, 21));
    /* 5E6F  87           add a,a */
    c->pc = 0x5E6Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5E70  87           add a,a */
    c->pc = 0x5E70u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5E71  21 21 ED     ld hl,ED21 */
    c->pc = 0x5E71u;
    bb_set_hl(c, 0xED21u);
    /* 5E74  CD 89 0D     call 0D89 */
    c->pc = 0x5E74u;
    bb_push16(c, 0x5E77u);
    bb_call(c, 0x0D89u);
    /* 5E77  36 40        ld (hl),40 */
    c->pc = 0x5E77u;
    WR8(bb_get_hl(c), 0x40u);
    /* 5E79  23           inc hl */
    c->pc = 0x5E79u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5E7A  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x5E7Au;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 5E7D  77           ld (hl),a */
    c->pc = 0x5E7Du;
    WR8(bb_get_hl(c), c->a);
    /* 5E7E  23           inc hl */
    c->pc = 0x5E7Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5E7F  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x5E7Fu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 5E82  77           ld (hl),a */
    c->pc = 0x5E82u;
    WR8(bb_get_hl(c), c->a);
    /* 5E83  23           inc hl */
    c->pc = 0x5E83u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5E84  DD 7E 22     ld a,(ix+22) */
    c->pc = 0x5E84u;
    c->a = RD8(bb_index16(c->ix, 34));
    /* 5E87  77           ld (hl),a */
    c->pc = 0x5E87u;
    WR8(bb_get_hl(c), c->a);
    /* 5E88  21 3D ED     ld hl,ED3D */
    c->pc = 0x5E88u;
    bb_set_hl(c, 0xED3Du);
    /* 5E8B  35           dec (hl) */
    c->pc = 0x5E8Bu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 5E8C  0E 25        ld c,25 */
    c->pc = 0x5E8Cu;
    c->c = 0x25u;
    /* 5E8E  CD 50 13     call 1350 */
    c->pc = 0x5E8Eu;
    bb_push16(c, 0x5E91u);
    bb_call(c, 0x1350u);
    /* 5E91  C3 7B 5F     jp 5F7B */
    c->pc = 0x5E91u;
    goto L5F7B;
L5E94:
    /* 5E94  DD 7E 15     ld a,(ix+15) */
    c->pc = 0x5E94u;
    c->a = RD8(bb_index16(c->ix, 21));
    /* 5E97  87           add a,a */
    c->pc = 0x5E97u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5E98  87           add a,a */
    c->pc = 0x5E98u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5E99  21 21 ED     ld hl,ED21 */
    c->pc = 0x5E99u;
    bb_set_hl(c, 0xED21u);
    /* 5E9C  CD 89 0D     call 0D89 */
    c->pc = 0x5E9Cu;
    bb_push16(c, 0x5E9Fu);
    bb_call(c, 0x0D89u);
    /* 5E9F  36 40        ld (hl),40 */
    c->pc = 0x5E9Fu;
    WR8(bb_get_hl(c), 0x40u);
    /* 5EA1  23           inc hl */
    c->pc = 0x5EA1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5EA2  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x5EA2u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 5EA5  77           ld (hl),a */
    c->pc = 0x5EA5u;
    WR8(bb_get_hl(c), c->a);
    /* 5EA6  23           inc hl */
    c->pc = 0x5EA6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5EA7  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x5EA7u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 5EAA  77           ld (hl),a */
    c->pc = 0x5EAAu;
    WR8(bb_get_hl(c), c->a);
    /* 5EAB  23           inc hl */
    c->pc = 0x5EABu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5EAC  36 06        ld (hl),06 */
    c->pc = 0x5EACu;
    WR8(bb_get_hl(c), 0x06u);
    /* 5EAE  C3 7B 5F     jp 5F7B */
    c->pc = 0x5EAEu;
    goto L5F7B;
L5EB1:
    /* 5EB1  DD CB 1A 5E  bit 3,(ix+1A) */
    c->pc = 0x5EB1u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 26)), (uint8_t)(bb_index16(c->ix, 26) >> 8));
    /* 5EB5  20 1C        jr nz,5ED3 */
    c->pc = 0x5EB5u;
    if (!(c->f & BB_F_Z)) goto L5ED3;
    /* 5EB7  3A 6A E7     ld a,(E76A) */
    c->pc = 0x5EB7u;
    c->a = RD8(0xE76Au);
    /* 5EBA  A7           and a,a */
    c->pc = 0x5EBAu;
    c->a = bb_and8(c, c->a, c->a);
    /* 5EBB  28 07        jr z,5EC4 */
    c->pc = 0x5EBBu;
    if ((c->f & BB_F_Z)) goto L5EC4;
    /* 5EBD  21 76 F6     ld hl,F676 */
    c->pc = 0x5EBDu;
    bb_set_hl(c, 0xF676u);
    /* 5EC0  34           inc (hl) */
    c->pc = 0x5EC0u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5EC1  C3 7B 5F     jp 5F7B */
    c->pc = 0x5EC1u;
    goto L5F7B;
L5EC4:
    /* 5EC4  CD 44 61     call 6144 */
    c->pc = 0x5EC4u;
    bb_push16(c, 0x5EC7u);
    bb_call(c, 0x6144u);
    /* 5EC7  CD 83 62     call 6283 */
    c->pc = 0x5EC7u;
    bb_push16(c, 0x5ECAu);
    bb_call(c, 0x6283u);
    /* 5ECA  CD 49 62     call 6249 */
    c->pc = 0x5ECAu;
    bb_push16(c, 0x5ECDu);
    bb_call(c, 0x6249u);
    /* 5ECD  D2 2A 60     jp nc,602A */
    c->pc = 0x5ECDu;
    if (!(c->f & BB_F_C)) goto L602A;
    /* 5ED0  C3 E4 5F     jp 5FE4 */
    c->pc = 0x5ED0u;
    goto L5FE4;
L5ED3:
    /* 5ED3  21 42 E7     ld hl,E742 */
    c->pc = 0x5ED3u;
    bb_set_hl(c, 0xE742u);
    /* 5ED6  DD CB 16 46  bit 0,(ix+16) */
    c->pc = 0x5ED6u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 22)), (uint8_t)(bb_index16(c->ix, 22) >> 8));
    /* 5EDA  28 01        jr z,5EDD */
    c->pc = 0x5EDAu;
    if ((c->f & BB_F_Z)) goto L5EDD;
    /* 5EDC  23           inc hl */
    c->pc = 0x5EDCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
L5EDD:
    /* 5EDD  DD 7E 17     ld a,(ix+17) */
    c->pc = 0x5EDDu;
    c->a = RD8(bb_index16(c->ix, 23));
    /* 5EE0  11 05 5F     ld de,5F05 */
    c->pc = 0x5EE0u;
    bb_set_de(c, 0x5F05u);
    /* 5EE3  CD 84 0D     call 0D84 */
    c->pc = 0x5EE3u;
    bb_push16(c, 0x5EE6u);
    bb_call(c, 0x0D84u);
    /* 5EE6  1A           ld a,(de) */
    c->pc = 0x5EE6u;
    c->a = RD8(bb_get_de(c));
    /* 5EE7  B6           or a,(hl) */
    c->pc = 0x5EE7u;
    c->a = bb_or8(c, c->a, RD8(bb_get_hl(c)));
    /* 5EE8  77           ld (hl),a */
    c->pc = 0x5EE8u;
    WR8(bb_get_hl(c), c->a);
    /* 5EE9  F5           push af */
    c->pc = 0x5EE9u;
    bb_push16(c, bb_get_af(c));
    /* 5EEA  DD 7E 17     ld a,(ix+17) */
    c->pc = 0x5EEAu;
    c->a = RD8(bb_index16(c->ix, 23));
    /* 5EED  21 F8 E5     ld hl,E5F8 */
    c->pc = 0x5EEDu;
    bb_set_hl(c, 0xE5F8u);
    /* 5EF0  CD 89 0D     call 0D89 */
    c->pc = 0x5EF0u;
    bb_push16(c, 0x5EF3u);
    bb_call(c, 0x0D89u);
    /* 5EF3  34           inc (hl) */
    c->pc = 0x5EF3u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5EF4  CD FB 62     call 62FB */
    c->pc = 0x5EF4u;
    bb_push16(c, 0x5EF7u);
    bb_call(c, 0x62FBu);
    /* 5EF7  0E 17        ld c,17 */
    c->pc = 0x5EF7u;
    c->c = 0x17u;
    /* 5EF9  CD 50 13     call 1350 */
    c->pc = 0x5EF9u;
    bb_push16(c, 0x5EFCu);
    bb_call(c, 0x1350u);
    /* 5EFC  F1           pop af */
    c->pc = 0x5EFCu;
    bb_set_af(c, bb_pop16(c));
    /* 5EFD  FE 3F        cp a,3F */
    c->pc = 0x5EFDu;
    bb_cp8(c, c->a, 0x3Fu);
    /* 5EFF  C2 7B 5F     jp nz,5F7B */
    c->pc = 0x5EFFu;
    if (!(c->f & BB_F_Z)) goto L5F7B;
    /* 5F02  C3 2A 60     jp 602A */
    c->pc = 0x5F02u;
    goto L602A;
L5F0B:
    /* 5F0B  DD CB 1A 66  bit 4,(ix+1A) */
    c->pc = 0x5F0Bu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 26)), (uint8_t)(bb_index16(c->ix, 26) >> 8));
    /* 5F0F  C2 5C 5F     jp nz,5F5C */
    c->pc = 0x5F0Fu;
    if (!(c->f & BB_F_Z)) goto L5F5C;
    /* 5F12  CD 83 62     call 6283 */
    c->pc = 0x5F12u;
    bb_push16(c, 0x5F15u);
    bb_call(c, 0x6283u);
    /* 5F15  3A 6A E7     ld a,(E76A) */
    c->pc = 0x5F15u;
    c->a = RD8(0xE76Au);
    /* 5F18  A7           and a,a */
    c->pc = 0x5F18u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5F19  C2 7B 5F     jp nz,5F7B */
    c->pc = 0x5F19u;
    if (!(c->f & BB_F_Z)) goto L5F7B;
    /* 5F1C  CD 44 61     call 6144 */
    c->pc = 0x5F1Cu;
    bb_push16(c, 0x5F1Fu);
    bb_call(c, 0x6144u);
    /* 5F1F  CD B6 60     call 60B6 */
    c->pc = 0x5F1Fu;
    bb_push16(c, 0x5F22u);
    bb_call(c, 0x60B6u);
    /* 5F22  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x5F22u;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 5F25  A7           and a,a */
    c->pc = 0x5F25u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5F26  FA 7B 5F     jp m,5F7B */
    c->pc = 0x5F26u;
    if ((c->f & BB_F_S)) goto L5F7B;
    /* 5F29  11 04 0A     ld de,0A04 */
    c->pc = 0x5F29u;
    bb_set_de(c, 0x0A04u);
    /* 5F2C  CD CA 15     call 15CA */
    c->pc = 0x5F2Cu;
    bb_push16(c, 0x5F2Fu);
    bb_call(c, 0x15CAu);
    /* 5F2F  21 71 5F     ld hl,5F71 */
    c->pc = 0x5F2Fu;
    bb_set_hl(c, 0x5F71u);
    /* 5F32  CD 89 0D     call 0D89 */
    c->pc = 0x5F32u;
    bb_push16(c, 0x5F35u);
    bb_call(c, 0x0D89u);
    /* 5F35  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x5F35u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 5F38  3D           dec a */
    c->pc = 0x5F38u;
    c->a = bb_dec8(c, c->a);
    /* 5F39  CD 6D 0D     call 0D6D */
    c->pc = 0x5F39u;
    bb_push16(c, 0x5F3Cu);
    bb_call(c, 0x0D6Du);
    /* 5F3C  47           ld b,a */
    c->pc = 0x5F3Cu;
    c->b = c->a;
    /* 5F3D  87           add a,a */
    c->pc = 0x5F3Du;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5F3E  80           add a,b */
    c->pc = 0x5F3Eu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 5F3F  86           add a,(hl) */
    c->pc = 0x5F3Fu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 5F40  47           ld b,a */
    c->pc = 0x5F40u;
    c->b = c->a;
    /* 5F41  DD 7E 0E     ld a,(ix+0E) */
    c->pc = 0x5F41u;
    c->a = RD8(bb_index16(c->ix, 14));
    /* 5F44  87           add a,a */
    c->pc = 0x5F44u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5F45  87           add a,a */
    c->pc = 0x5F45u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5F46  4F           ld c,a */
    c->pc = 0x5F46u;
    c->c = c->a;
    /* 5F47  87           add a,a */
    c->pc = 0x5F47u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5F48  81           add a,c */
    c->pc = 0x5F48u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 5F49  80           add a,b */
    c->pc = 0x5F49u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 5F4A  47           ld b,a */
    c->pc = 0x5F4Au;
    c->b = c->a;
    /* 5F4B  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x5F4Bu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 5F4E  0E 1C        ld c,1C */
    c->pc = 0x5F4Eu;
    c->c = 0x1Cu;
    /* 5F50  CD 7D 14     call 147D */
    c->pc = 0x5F50u;
    bb_push16(c, 0x5F53u);
    bb_call(c, 0x147Du);
    /* 5F53  CD 49 62     call 6249 */
    c->pc = 0x5F53u;
    bb_push16(c, 0x5F56u);
    bb_call(c, 0x6249u);
    /* 5F56  D2 2A 60     jp nc,602A */
    c->pc = 0x5F56u;
    if (!(c->f & BB_F_C)) goto L602A;
    /* 5F59  C3 E4 5F     jp 5FE4 */
    c->pc = 0x5F59u;
    goto L5FE4;
L5F5C:
    /* 5F5C  11 10 00     ld de,0010 */
    c->pc = 0x5F5Cu;
    bb_set_de(c, 0x0010u);
    /* 5F5F  CD 4C 60     call 604C */
    c->pc = 0x5F5Fu;
    bb_push16(c, 0x5F62u);
    bb_call(c, 0x604Cu);
    /* 5F62  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x5F62u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 5F65  3D           dec a */
    c->pc = 0x5F65u;
    c->a = bb_dec8(c, c->a);
    /* 5F66  21 75 5F     ld hl,5F75 */
    c->pc = 0x5F66u;
    bb_set_hl(c, 0x5F75u);
    /* 5F69  CD A7 0D     call 0DA7 */
    c->pc = 0x5F69u;
    bb_push16(c, 0x5F6Cu);
    bb_call(c, 0x0DA7u);
    /* 5F6C  EB           ex de,hl */
    c->pc = 0x5F6Cu;
    bb_ex_de_hl(c);
    /* 5F6D  34           inc (hl) */
    c->pc = 0x5F6Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 5F6E  C3 7B 5F     jp 5F7B */
    c->pc = 0x5F6Eu;
    goto L5F7B;
L5F7B:
    /* 5F7B  21 5B E7     ld hl,E75B */
    c->pc = 0x5F7Bu;
    bb_set_hl(c, 0xE75Bu);
    /* 5F7E  35           dec (hl) */
    c->pc = 0x5F7Eu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 5F7F  DD CB 0B C6  set 0,(ix+0B) */
    c->pc = 0x5F7Fu;
    WR8(bb_index16(c->ix, 11), (uint8_t)(RD8(bb_index16(c->ix, 11)) | (uint8_t)(1u << 0)));
    /* 5F83  CD 56 15     call 1556 */
    c->pc = 0x5F83u;
    bb_push16(c, 0x5F86u);
    bb_call(c, 0x1556u);
    /* 5F86  DD 77 1A     ld (ix+1A),a */
    c->pc = 0x5F86u;
    WR8(bb_index16(c->ix, 26), c->a);
    /* 5F89  DD 77 21     ld (ix+21),a */
    c->pc = 0x5F89u;
    WR8(bb_index16(c->ix, 33), c->a);
    /* 5F8C  DD 77 26     ld (ix+26),a */
    c->pc = 0x5F8Cu;
    WR8(bb_index16(c->ix, 38), c->a);
    /* 5F8F  DD 36 00 80  ld (ix+00),80 */
    c->pc = 0x5F8Fu;
    WR8(bb_index16(c->ix, 0), 0x80u);
    /* 5F93  CD 70 15     call 1570 */
    c->pc = 0x5F93u;
    bb_push16(c, 0x5F96u);
    bb_call(c, 0x1570u);
L5F96:
    /* 5F96  11 08 04     ld de,0408 */
    c->pc = 0x5F96u;
    bb_set_de(c, 0x0408u);
    /* 5F99  CD CA 15     call 15CA */
    c->pc = 0x5F99u;
    bb_push16(c, 0x5F9Cu);
    bb_call(c, 0x15CAu);
    /* 5F9C  28 1E        jr z,5FBC */
    c->pc = 0x5F9Cu;
    if ((c->f & BB_F_Z)) goto L5FBC;
    /* 5F9E  4F           ld c,a */
    c->pc = 0x5F9Eu;
    c->c = c->a;
    /* 5F9F  87           add a,a */
    c->pc = 0x5F9Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 5FA0  21 55 60     ld hl,6055 */
    c->pc = 0x5FA0u;
    bb_set_hl(c, 0x6055u);
    /* 5FA3  CD 89 0D     call 0D89 */
    c->pc = 0x5FA3u;
    bb_push16(c, 0x5FA6u);
    bb_call(c, 0x0D89u);
    /* 5FA6  46           ld b,(hl) */
    c->pc = 0x5FA6u;
    c->b = RD8(bb_get_hl(c));
    /* 5FA7  79           ld a,c */
    c->pc = 0x5FA7u;
    c->a = c->c;
    /* 5FA8  FE 02        cp a,02 */
    c->pc = 0x5FA8u;
    bb_cp8(c, c->a, 0x02u);
    /* 5FAA  30 05        jr nc,5FB1 */
    c->pc = 0x5FAAu;
    if (!(c->f & BB_F_C)) goto L5FB1;
    /* 5FAC  DD 7E 1B     ld a,(ix+1B) */
    c->pc = 0x5FACu;
    c->a = RD8(bb_index16(c->ix, 27));
    /* 5FAF  80           add a,b */
    c->pc = 0x5FAFu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 5FB0  47           ld b,a */
    c->pc = 0x5FB0u;
    c->b = c->a;
L5FB1:
    /* 5FB1  23           inc hl */
    c->pc = 0x5FB1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 5FB2  4E           ld c,(hl) */
    c->pc = 0x5FB2u;
    c->c = RD8(bb_get_hl(c));
    /* 5FB3  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x5FB3u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 5FB6  CD 7D 14     call 147D */
    c->pc = 0x5FB6u;
    bb_push16(c, 0x5FB9u);
    bb_call(c, 0x147Du);
    /* 5FB9  C3 2A 60     jp 602A */
    c->pc = 0x5FB9u;
    goto L602A;
L5FBC:
    /* 5FBC  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x5FBCu;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 5FBF  FE 01        cp a,01 */
    c->pc = 0x5FBFu;
    bb_cp8(c, c->a, 0x01u);
    /* 5FC1  CA 33 66     jp z,6633 */
    c->pc = 0x5FC1u;
    if ((c->f & BB_F_Z)) goto L6633;
    /* 5FC4  FE 02        cp a,02 */
    c->pc = 0x5FC4u;
    bb_cp8(c, c->a, 0x02u);
    /* 5FC6  CA 0D 66     jp z,660D */
    c->pc = 0x5FC6u;
    if ((c->f & BB_F_Z)) goto L660D;
    /* 5FC9  FE 03        cp a,03 */
    c->pc = 0x5FC9u;
    bb_cp8(c, c->a, 0x03u);
    /* 5FCB  CA A1 66     jp z,66A1 */
    c->pc = 0x5FCBu;
    if ((c->f & BB_F_Z)) goto L66A1;
    /* 5FCE  3A 3D ED     ld a,(ED3D) */
    c->pc = 0x5FCEu;
    c->a = RD8(0xED3Du);
    /* 5FD1  A7           and a,a */
    c->pc = 0x5FD1u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5FD2  C2 E4 5F     jp nz,5FE4 */
    c->pc = 0x5FD2u;
    if (!(c->f & BB_F_Z)) goto L5FE4;
    /* 5FD5  3A 4B E6     ld a,(E64B) */
    c->pc = 0x5FD5u;
    c->a = RD8(0xE64Bu);
    /* 5FD8  FE 64        cp a,64 */
    c->pc = 0x5FD8u;
    bb_cp8(c, c->a, 0x64u);
    /* 5FDA  CA E4 5F     jp z,5FE4 */
    c->pc = 0x5FDAu;
    if ((c->f & BB_F_Z)) goto L5FE4;
    /* 5FDD  3A 44 E7     ld a,(E744) */
    c->pc = 0x5FDDu;
    c->a = RD8(0xE744u);
    /* 5FE0  A7           and a,a */
    c->pc = 0x5FE0u;
    c->a = bb_and8(c, c->a, c->a);
    /* 5FE1  F2 C7 64     jp p,64C7 */
    c->pc = 0x5FE1u;
    if (!(c->f & BB_F_S)) goto L64C7;
L5FE4:
    /* 5FE4  CD 4C 15     call 154C */
    c->pc = 0x5FE4u;
    bb_push16(c, 0x5FE7u);
    bb_call(c, 0x154Cu);
    /* 5FE7  DD CB 0B 46  bit 0,(ix+0B) */
    c->pc = 0x5FE7u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 11)), (uint8_t)(bb_index16(c->ix, 11) >> 8));
    /* 5FEB  20 04        jr nz,5FF1 */
    c->pc = 0x5FEBu;
    if (!(c->f & BB_F_Z)) goto L5FF1;
    /* 5FED  21 5B E7     ld hl,E75B */
    c->pc = 0x5FEDu;
    bb_set_hl(c, 0xE75Bu);
    /* 5FF0  35           dec (hl) */
    c->pc = 0x5FF0u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L5FF1:
    /* 5FF1  CD 56 15     call 1556 */
    c->pc = 0x5FF1u;
    bb_push16(c, 0x5FF4u);
    bb_call(c, 0x1556u);
    /* 5FF4  DD 77 00     ld (ix+00),a */
    c->pc = 0x5FF4u;
    WR8(bb_index16(c->ix, 0), c->a);
    /* 5FF7  DD 77 1A     ld (ix+1A),a */
    c->pc = 0x5FF7u;
    WR8(bb_index16(c->ix, 26), c->a);
    /* 5FFA  DD 77 08     ld (ix+08),a */
    c->pc = 0x5FFAu;
    WR8(bb_index16(c->ix, 8), c->a);
    /* 5FFD  DD 77 09     ld (ix+09),a */
    c->pc = 0x5FFDu;
    WR8(bb_index16(c->ix, 9), c->a);
    /* 6000  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x6000u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 6003  DD 77 0D     ld (ix+0D),a */
    c->pc = 0x6003u;
    WR8(bb_index16(c->ix, 13), c->a);
    /* 6006  DD 77 0E     ld (ix+0E),a */
    c->pc = 0x6006u;
    WR8(bb_index16(c->ix, 14), c->a);
    /* 6009  DD 77 16     ld (ix+16),a */
    c->pc = 0x6009u;
    WR8(bb_index16(c->ix, 22), c->a);
    /* 600C  DD 77 18     ld (ix+18),a */
    c->pc = 0x600Cu;
    WR8(bb_index16(c->ix, 24), c->a);
    /* 600F  DD 77 1C     ld (ix+1C),a */
    c->pc = 0x600Fu;
    WR8(bb_index16(c->ix, 28), c->a);
    /* 6012  DD 77 1B     ld (ix+1B),a */
    c->pc = 0x6012u;
    WR8(bb_index16(c->ix, 27), c->a);
    /* 6015  DD 77 01     ld (ix+01),a */
    c->pc = 0x6015u;
    WR8(bb_index16(c->ix, 1), c->a);
    /* 6018  DD 77 02     ld (ix+02),a */
    c->pc = 0x6018u;
    WR8(bb_index16(c->ix, 2), c->a);
    /* 601B  DD 77 20     ld (ix+20),a */
    c->pc = 0x601Bu;
    WR8(bb_index16(c->ix, 32), c->a);
    /* 601E  DD 77 21     ld (ix+21),a */
    c->pc = 0x601Eu;
    WR8(bb_index16(c->ix, 33), c->a);
    /* 6021  DD 77 11     ld (ix+11),a */
    c->pc = 0x6021u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 6024  DD 77 0B     ld (ix+0B),a */
    c->pc = 0x6024u;
    WR8(bb_index16(c->ix, 11), c->a);
    /* 6027  C3 2A 60     jp 602A */
    c->pc = 0x6027u;
    goto L602A;
L602A:
    /* 602A  11 28 00     ld de,0028 */
    c->pc = 0x602Au;
    bb_set_de(c, 0x0028u);
    /* 602D  DD 19        add ix,de */
    c->pc = 0x602Du;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 602F  F1           pop af */
    c->pc = 0x602Fu;
    bb_set_af(c, bb_pop16(c));
    /* 6030  3C           inc a */
    c->pc = 0x6030u;
    c->a = bb_inc8(c, c->a);
    /* 6031  21 6B E7     ld hl,E76B */
    c->pc = 0x6031u;
    bb_set_hl(c, 0xE76Bu);
    /* 6034  BE           cp a,(hl) */
    c->pc = 0x6034u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 6035  C2 37 5C     jp nz,5C37 */
    c->pc = 0x6035u;
    if (!(c->f & BB_F_Z)) goto L5C37;
    /* 6038  AF           xor a,a */
    c->pc = 0x6038u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 6039  32 6A E7     ld (E76A),a */
    c->pc = 0x6039u;
    WR8(0xE76Au, c->a);
    /* 603C  32 56 E7     ld (E756),a */
    c->pc = 0x603Cu;
    WR8(0xE756u, c->a);
    /* 603F  32 57 E7     ld (E757),a */
    c->pc = 0x603Fu;
    WR8(0xE757u, c->a);
    /* 6042  32 58 E7     ld (E758),a */
    c->pc = 0x6042u;
    WR8(0xE758u, c->a);
    /* 6045  32 59 E7     ld (E759),a */
    c->pc = 0x6045u;
    WR8(0xE759u, c->a);
    /* 6048  32 5A E7     ld (E75A),a */
    c->pc = 0x6048u;
    WR8(0xE75Au, c->a);
    /* 604B  C9           ret */
    c->pc = 0x604Bu;
    c->pc = bb_pop16(c);
    return;
L64C7:
    /* 64C7  DD CB 27 56  bit 2,(ix+27) */
    c->pc = 0x64C7u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 39)), (uint8_t)(bb_index16(c->ix, 39) >> 8));
    /* 64CB  C2 E4 5F     jp nz,5FE4 */
    c->pc = 0x64CBu;
    if (!(c->f & BB_F_Z)) goto L5FE4;
    /* 64CE  CD 79 15     call 1579 */
    c->pc = 0x64CEu;
    bb_push16(c, 0x64D1u);
    bb_call(c, 0x1579u);
    /* 64D1  3A 44 E7     ld a,(E744) */
    c->pc = 0x64D1u;
    c->a = RD8(0xE744u);
    /* 64D4  87           add a,a */
    c->pc = 0x64D4u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 64D5  21 F3 64     ld hl,64F3 */
    c->pc = 0x64D5u;
    bb_set_hl(c, 0x64F3u);
    /* 64D8  CD 89 0D     call 0D89 */
    c->pc = 0x64D8u;
    bb_push16(c, 0x64DBu);
    bb_call(c, 0x0D89u);
    /* 64DB  46           ld b,(hl) */
    c->pc = 0x64DBu;
    c->b = RD8(bb_get_hl(c));
    /* 64DC  23           inc hl */
    c->pc = 0x64DCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 64DD  4E           ld c,(hl) */
    c->pc = 0x64DDu;
    c->c = RD8(bb_get_hl(c));
    /* 64DE  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x64DEu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 64E1  CD 7D 14     call 147D */
    c->pc = 0x64E1u;
    bb_push16(c, 0x64E4u);
    bb_call(c, 0x147Du);
    /* 64E4  DD 36 00 00  ld (ix+00),00 */
    c->pc = 0x64E4u;
    WR8(bb_index16(c->ix, 0), 0x00u);
    /* 64E8  DD CB 21 F6  set 6,(ix+21) */
    c->pc = 0x64E8u;
    WR8(bb_index16(c->ix, 33), (uint8_t)(RD8(bb_index16(c->ix, 33)) | (uint8_t)(1u << 6)));
    /* 64EC  DD CB 27 D6  set 2,(ix+27) */
    c->pc = 0x64ECu;
    WR8(bb_index16(c->ix, 39), (uint8_t)(RD8(bb_index16(c->ix, 39)) | (uint8_t)(1u << 2)));
    /* 64F0  C3 2A 60     jp 602A */
    c->pc = 0x64F0u;
    goto L602A;
L6559:
    /* 6559  DD CB 27 46  bit 0,(ix+27) */
    c->pc = 0x6559u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 39)), (uint8_t)(bb_index16(c->ix, 39) >> 8));
    /* 655D  20 5D        jr nz,65BC */
    c->pc = 0x655Du;
    if (!(c->f & BB_F_Z)) goto L65BC;
    /* 655F  DD CB 26 76  bit 6,(ix+26) */
    c->pc = 0x655Fu;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 38)), (uint8_t)(bb_index16(c->ix, 38) >> 8));
    /* 6563  20 2C        jr nz,6591 */
    c->pc = 0x6563u;
    if (!(c->f & BB_F_Z)) goto L6591;
    /* 6565  DD CB 27 4E  bit 1,(ix+27) */
    c->pc = 0x6565u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 39)), (uint8_t)(bb_index16(c->ix, 39) >> 8));
    /* 6569  C2 2A 60     jp nz,602A */
    c->pc = 0x6569u;
    if (!(c->f & BB_F_Z)) goto L602A;
    /* 656C  06 02        ld b,02 */
    c->pc = 0x656Cu;
    c->b = 0x02u;
L656E:
    /* 656E  C5           push bc */
    c->pc = 0x656Eu;
    bb_push16(c, bb_get_bc(c));
    /* 656F  CD 37 15     call 1537 */
    c->pc = 0x656Fu;
    bb_push16(c, 0x6572u);
    bb_call(c, 0x1537u);
    /* 6572  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x6572u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 6575  E6 07        and a,07 */
    c->pc = 0x6575u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 6577  20 06        jr nz,657F */
    c->pc = 0x6577u;
    if (!(c->f & BB_F_Z)) goto L657F;
    /* 6579  CD 76 16     call 1676 */
    c->pc = 0x6579u;
    bb_push16(c, 0x657Cu);
    bb_call(c, 0x1676u);
    /* 657C  CA 89 65     jp z,6589 */
    c->pc = 0x657Cu;
    if ((c->f & BB_F_Z)) goto L6589;
L657F:
    /* 657F  CD 29 15     call 1529 */
    c->pc = 0x657Fu;
    bb_push16(c, 0x6582u);
    bb_call(c, 0x1529u);
    /* 6582  35           dec (hl) */
    c->pc = 0x6582u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
L6583:
    /* 6583  C1           pop bc */
    c->pc = 0x6583u;
    bb_set_bc(c, bb_pop16(c));
    /* 6584  10 E8        djnz 656E */
    c->pc = 0x6584u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L656E;
    /* 6586  C3 2A 60     jp 602A */
    c->pc = 0x6586u;
    goto L602A;
L6589:
    /* 6589  C1           pop bc */
    c->pc = 0x6589u;
    bb_set_bc(c, bb_pop16(c));
    /* 658A  DD CB 27 CE  set 1,(ix+27) */
    c->pc = 0x658Au;
    WR8(bb_index16(c->ix, 39), (uint8_t)(RD8(bb_index16(c->ix, 39)) | (uint8_t)(1u << 1)));
    /* 658E  C3 2A 60     jp 602A */
    c->pc = 0x658Eu;
    goto L602A;
L6591:
    /* 6591  0E 1E        ld c,1E */
    c->pc = 0x6591u;
    c->c = 0x1Eu;
    /* 6593  DD CB 16 46  bit 0,(ix+16) */
    c->pc = 0x6593u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 22)), (uint8_t)(bb_index16(c->ix, 22) >> 8));
    /* 6597  28 02        jr z,659B */
    c->pc = 0x6597u;
    if ((c->f & BB_F_Z)) goto L659B;
    /* 6599  0E 22        ld c,22 */
    c->pc = 0x6599u;
    c->c = 0x22u;
L659B:
    /* 659B  06 58        ld b,58 */
    c->pc = 0x659Bu;
    c->b = 0x58u;
    /* 659D  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x659Du;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 65A0  CD 7D 14     call 147D */
    c->pc = 0x65A0u;
    bb_push16(c, 0x65A3u);
    bb_call(c, 0x147Du);
    /* 65A3  CD 2C 48     call 482C */
    c->pc = 0x65A3u;
    bb_push16(c, 0x65A6u);
    bb_call(c, 0x482Cu);
    /* 65A6  11 70 00     ld de,0070 */
    c->pc = 0x65A6u;
    bb_set_de(c, 0x0070u);
    /* 65A9  CD 4C 60     call 604C */
    c->pc = 0x65A9u;
    bb_push16(c, 0x65ACu);
    bb_call(c, 0x604Cu);
    /* 65AC  0E 20        ld c,20 */
    c->pc = 0x65ACu;
    c->c = 0x20u;
    /* 65AE  CD 50 13     call 1350 */
    c->pc = 0x65AEu;
    bb_push16(c, 0x65B1u);
    bb_call(c, 0x1350u);
    /* 65B1  DD CB 27 C6  set 0,(ix+27) */
    c->pc = 0x65B1u;
    WR8(bb_index16(c->ix, 39), (uint8_t)(RD8(bb_index16(c->ix, 39)) | (uint8_t)(1u << 0)));
    /* 65B5  DD 36 10 3C  ld (ix+10),3C */
    c->pc = 0x65B5u;
    WR8(bb_index16(c->ix, 16), 0x3Cu);
    /* 65B9  C3 2A 60     jp 602A */
    c->pc = 0x65B9u;
    goto L602A;
L65BC:
    /* 65BC  3A 85 FC     ld a,(FC85) */
    c->pc = 0x65BCu;
    c->a = RD8(0xFC85u);
    /* 65BF  CB 4F        bit 1,a */
    c->pc = 0x65BFu;
    bb_bit(c, 1u, c->a, c->a);
    /* 65C1  28 C0        jr z,6583 */
    c->pc = 0x65C1u;
    if ((c->f & BB_F_Z)) goto L6583;
    /* 65C3  DD 35 10     dec (ix+10) */
    c->pc = 0x65C3u;
    WR8(bb_index16(c->ix, 16), bb_dec8(c, RD8(bb_index16(c->ix, 16))));
    /* 65C6  CA E4 5F     jp z,5FE4 */
    c->pc = 0x65C6u;
    if ((c->f & BB_F_Z)) goto L5FE4;
    /* 65C9  CD 29 15     call 1529 */
    c->pc = 0x65C9u;
    bb_push16(c, 0x65CCu);
    bb_call(c, 0x1529u);
    /* 65CC  34           inc (hl) */
    c->pc = 0x65CCu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 65CD  C3 2A 60     jp 602A */
    c->pc = 0x65CDu;
    goto L602A;
L660D:
    /* 660D  3A 85 FC     ld a,(FC85) */
    c->pc = 0x660Du;
    c->a = RD8(0xFC85u);
    /* 6610  FE 37        cp a,37 */
    c->pc = 0x6610u;
    bb_cp8(c, c->a, 0x37u);
    /* 6612  28 02        jr z,6616 */
    c->pc = 0x6612u;
    if ((c->f & BB_F_Z)) goto L6616;
    /* 6614  D1           pop de */
    c->pc = 0x6614u;
    bb_set_de(c, bb_pop16(c));
    /* 6615  F1           pop af */
    c->pc = 0x6615u;
    bb_set_af(c, bb_pop16(c));
L6616:
    /* 6616  CD 0B 34     call 340B */
    c->pc = 0x6616u;
    bb_push16(c, 0x6619u);
    bb_call(c, 0x340Bu);
    /* 6619  CD 30 15     call 1530 */
    c->pc = 0x6619u;
    bb_push16(c, 0x661Cu);
    bb_call(c, 0x1530u);
    /* 661C  EB           ex de,hl */
    c->pc = 0x661Cu;
    bb_ex_de_hl(c);
    /* 661D  21 57 F5     ld hl,F557 */
    c->pc = 0x661Du;
    bb_set_hl(c, 0xF557u);
    /* 6620  7E           ld a,(hl) */
    c->pc = 0x6620u;
    c->a = RD8(bb_get_hl(c));
    /* 6621  A7           and a,a */
    c->pc = 0x6621u;
    c->a = bb_and8(c, c->a, c->a);
    /* 6622  C2 E4 5F     jp nz,5FE4 */
    c->pc = 0x6622u;
    if (!(c->f & BB_F_Z)) goto L5FE4;
    /* 6625  36 01        ld (hl),01 */
    c->pc = 0x6625u;
    WR8(bb_get_hl(c), 0x01u);
    /* 6627  23           inc hl */
    c->pc = 0x6627u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6628  73           ld (hl),e */
    c->pc = 0x6628u;
    WR8(bb_get_hl(c), c->e);
    /* 6629  23           inc hl */
    c->pc = 0x6629u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 662A  72           ld (hl),d */
    c->pc = 0x662Au;
    WR8(bb_get_hl(c), c->d);
    /* 662B  23           inc hl */
    c->pc = 0x662Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 662C  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0x662Cu;
    c->a = RD8(bb_index16(c->ix, 15));
    /* 662F  77           ld (hl),a */
    c->pc = 0x662Fu;
    WR8(bb_get_hl(c), c->a);
    /* 6630  C3 E4 5F     jp 5FE4 */
    c->pc = 0x6630u;
    goto L5FE4;
L6633:
    /* 6633  CD 8B 15     call 158B */
    c->pc = 0x6633u;
    bb_push16(c, 0x6636u);
    bb_call(c, 0x158Bu);
    /* 6636  CD 56 15     call 1556 */
    c->pc = 0x6636u;
    bb_push16(c, 0x6639u);
    bb_call(c, 0x1556u);
    /* 6639  DD 36 00 40  ld (ix+00),40 */
    c->pc = 0x6639u;
    WR8(bb_index16(c->ix, 0), 0x40u);
L663D:
    /* 663D  11 04 05     ld de,0504 */
    c->pc = 0x663Du;
    bb_set_de(c, 0x0504u);
    /* 6640  CD CA 15     call 15CA */
    c->pc = 0x6640u;
    bb_push16(c, 0x6643u);
    bb_call(c, 0x15CAu);
    /* 6643  21 9D 66     ld hl,669D */
    c->pc = 0x6643u;
    bb_set_hl(c, 0x669Du);
    /* 6646  CD 89 0D     call 0D89 */
    c->pc = 0x6646u;
    bb_push16(c, 0x6649u);
    bb_call(c, 0x0D89u);
    /* 6649  46           ld b,(hl) */
    c->pc = 0x6649u;
    c->b = RD8(bb_get_hl(c));
    /* 664A  0E 1C        ld c,1C */
    c->pc = 0x664Au;
    c->c = 0x1Cu;
    /* 664C  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x664Cu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 664F  CD 7D 14     call 147D */
    c->pc = 0x664Fu;
    bb_push16(c, 0x6652u);
    bb_call(c, 0x147Du);
    /* 6652  CD 29 15     call 1529 */
    c->pc = 0x6652u;
    bb_push16(c, 0x6655u);
    bb_call(c, 0x1529u);
    /* 6655  35           dec (hl) */
    c->pc = 0x6655u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 6656  7E           ld a,(hl) */
    c->pc = 0x6656u;
    c->a = RD8(bb_get_hl(c));
    /* 6657  FE 0A        cp a,0A */
    c->pc = 0x6657u;
    bb_cp8(c, c->a, 0x0Au);
    /* 6659  DA E4 5F     jp c,5FE4 */
    c->pc = 0x6659u;
    if ((c->f & BB_F_C)) goto L5FE4;
    /* 665C  CD 37 15     call 1537 */
    c->pc = 0x665Cu;
    bb_push16(c, 0x665Fu);
    bb_call(c, 0x1537u);
    /* 665F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x665Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 6662  E6 07        and a,07 */
    c->pc = 0x6662u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 6664  C2 2A 60     jp nz,602A */
    c->pc = 0x6664u;
    if (!(c->f & BB_F_Z)) goto L602A;
    /* 6667  DD 66 02     ld h,(ix+02) */
    c->pc = 0x6667u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 666A  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x666Au;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 666D  CD 4C 17     call 174C */
    c->pc = 0x666Du;
    bb_push16(c, 0x6670u);
    bb_call(c, 0x174Cu);
    /* 6670  CA 2A 60     jp z,602A */
    c->pc = 0x6670u;
    if ((c->f & BB_F_Z)) goto L602A;
    /* 6673  DD 66 02     ld h,(ix+02) */
    c->pc = 0x6673u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 6676  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x6676u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 6679  D6 08        sub a,08 */
    c->pc = 0x6679u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 667B  CD 4C 17     call 174C */
    c->pc = 0x667Bu;
    bb_push16(c, 0x667Eu);
    bb_call(c, 0x174Cu);
    /* 667E  C2 2A 60     jp nz,602A */
    c->pc = 0x667Eu;
    if (!(c->f & BB_F_Z)) goto L602A;
    /* 6681  21 24 F6     ld hl,F624 */
    c->pc = 0x6681u;
    bb_set_hl(c, 0xF624u);
    /* 6684  CB 46        bit 0,(hl) */
    c->pc = 0x6684u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 6686  C2 E4 5F     jp nz,5FE4 */
    c->pc = 0x6686u;
    if (!(c->f & BB_F_Z)) goto L5FE4;
    /* 6689  CB C6        set 0,(hl) */
    c->pc = 0x6689u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
    /* 668B  23           inc hl */
    c->pc = 0x668Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 668C  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x668Cu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 668F  77           ld (hl),a */
    c->pc = 0x668Fu;
    WR8(bb_get_hl(c), c->a);
    /* 6690  23           inc hl */
    c->pc = 0x6690u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6691  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x6691u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 6694  77           ld (hl),a */
    c->pc = 0x6694u;
    WR8(bb_get_hl(c), c->a);
    /* 6695  23           inc hl */
    c->pc = 0x6695u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6696  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0x6696u;
    c->a = RD8(bb_index16(c->ix, 15));
    /* 6699  77           ld (hl),a */
    c->pc = 0x6699u;
    WR8(bb_get_hl(c), c->a);
    /* 669A  C3 E4 5F     jp 5FE4 */
    c->pc = 0x669Au;
    goto L5FE4;
L66A1:
    /* 66A1  21 B9 00     ld hl,00B9 */
    c->pc = 0x66A1u;
    bb_set_hl(c, 0x00B9u);
    /* 66A4  ED 4B 04 00  ld bc,(0004) */
    c->pc = 0x66A4u;
    bb_set_bc(c, bb_read16(c, 0x0004u));
    /* 66A8  B7           or a,a */
    c->pc = 0x66A8u;
    c->a = bb_or8(c, c->a, c->a);
    /* 66A9  ED 42        sbc hl,bc */
    c->pc = 0x66A9u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_bc(c), BB_CARRY(c)));
    /* 66AB  28 02        jr z,66AF */
    c->pc = 0x66ABu;
    if ((c->f & BB_F_Z)) goto L66AF;
    /* 66AD  D5           push de */
    c->pc = 0x66ADu;
    bb_push16(c, bb_get_de(c));
    /* 66AE  E5           push hl */
    c->pc = 0x66AEu;
    bb_push16(c, bb_get_hl(c));
L66AF:
    /* 66AF  CD 29 15     call 1529 */
    c->pc = 0x66AFu;
    bb_push16(c, 0x66B2u);
    bb_call(c, 0x1529u);
    /* 66B2  23           inc hl */
    c->pc = 0x66B2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 66B3  23           inc hl */
    c->pc = 0x66B3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 66B4  3E 08        ld a,08 */
    c->pc = 0x66B4u;
    c->a = 0x08u;
    /* 66B6  DD CB 0F 46  bit 0,(ix+0F) */
    c->pc = 0x66B6u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 66BA  28 02        jr z,66BE */
    c->pc = 0x66BAu;
    if ((c->f & BB_F_Z)) goto L66BE;
    /* 66BC  ED 44        neg */
    c->pc = 0x66BCu;
    bb_neg(c);
L66BE:
    /* 66BE  86           add a,(hl) */
    c->pc = 0x66BEu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 66BF  77           ld (hl),a */
    c->pc = 0x66BFu;
    WR8(bb_get_hl(c), c->a);
    /* 66C0  23           inc hl */
    c->pc = 0x66C0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 66C1  36 15        ld (hl),15 */
    c->pc = 0x66C1u;
    WR8(bb_get_hl(c), 0x15u);
    /* 66C3  CD 56 15     call 1556 */
    c->pc = 0x66C3u;
    bb_push16(c, 0x66C6u);
    bb_call(c, 0x1556u);
    /* 66C6  DD 36 00 20  ld (ix+00),20 */
    c->pc = 0x66C6u;
    WR8(bb_index16(c->ix, 0), 0x20u);
L66CA:
    /* 66CA  DD CB 1C 46  bit 0,(ix+1C) */
    c->pc = 0x66CAu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 28)), (uint8_t)(bb_index16(c->ix, 28) >> 8));
    /* 66CE  20 50        jr nz,6720 */
    c->pc = 0x66CEu;
    if (!(c->f & BB_F_Z)) goto L6720;
    /* 66D0  DD CB 1A 6E  bit 5,(ix+1A) */
    c->pc = 0x66D0u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 26)), (uint8_t)(bb_index16(c->ix, 26) >> 8));
    /* 66D4  20 3B        jr nz,6711 */
    c->pc = 0x66D4u;
    if (!(c->f & BB_F_Z)) goto L6711;
    /* 66D6  CD 37 15     call 1537 */
    c->pc = 0x66D6u;
    bb_push16(c, 0x66D9u);
    bb_call(c, 0x1537u);
    /* 66D9  11 04 05     ld de,0504 */
    c->pc = 0x66D9u;
    bb_set_de(c, 0x0504u);
    /* 66DC  CD CA 15     call 15CA */
    c->pc = 0x66DCu;
    bb_push16(c, 0x66DFu);
    bb_call(c, 0x15CAu);
    /* 66DF  21 51 67     ld hl,6751 */
    c->pc = 0x66DFu;
    bb_set_hl(c, 0x6751u);
    /* 66E2  CD 89 0D     call 0D89 */
    c->pc = 0x66E2u;
    bb_push16(c, 0x66E5u);
    bb_call(c, 0x0D89u);
    /* 66E5  46           ld b,(hl) */
    c->pc = 0x66E5u;
    c->b = RD8(bb_get_hl(c));
    /* 66E6  0E 1C        ld c,1C */
    c->pc = 0x66E6u;
    c->c = 0x1Cu;
    /* 66E8  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x66E8u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 66EB  CD 7D 14     call 147D */
    c->pc = 0x66EBu;
    bb_push16(c, 0x66EEu);
    bb_call(c, 0x147Du);
    /* 66EE  CD 29 15     call 1529 */
    c->pc = 0x66EEu;
    bb_push16(c, 0x66F1u);
    bb_call(c, 0x1529u);
    /* 66F1  23           inc hl */
    c->pc = 0x66F1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 66F2  23           inc hl */
    c->pc = 0x66F2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 66F3  DD CB 0F 46  bit 0,(ix+0F) */
    c->pc = 0x66F3u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 66F7  28 0C        jr z,6705 */
    c->pc = 0x66F7u;
    if ((c->f & BB_F_Z)) goto L6705;
    /* 66F9  35           dec (hl) */
    c->pc = 0x66F9u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 66FA  35           dec (hl) */
    c->pc = 0x66FAu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 66FB  35           dec (hl) */
    c->pc = 0x66FBu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 66FC  7E           ld a,(hl) */
    c->pc = 0x66FCu;
    c->a = RD8(bb_get_hl(c));
    /* 66FD  FE 04        cp a,04 */
    c->pc = 0x66FDu;
    bb_cp8(c, c->a, 0x04u);
    /* 66FF  DA E4 5F     jp c,5FE4 */
    c->pc = 0x66FFu;
    if ((c->f & BB_F_C)) goto L5FE4;
    /* 6702  C3 2A 60     jp 602A */
    c->pc = 0x6702u;
    goto L602A;
L6705:
    /* 6705  34           inc (hl) */
    c->pc = 0x6705u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 6706  34           inc (hl) */
    c->pc = 0x6706u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 6707  34           inc (hl) */
    c->pc = 0x6707u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 6708  7E           ld a,(hl) */
    c->pc = 0x6708u;
    c->a = RD8(bb_get_hl(c));
    /* 6709  FE F0        cp a,F0 */
    c->pc = 0x6709u;
    bb_cp8(c, c->a, 0xF0u);
    /* 670B  D2 E4 5F     jp nc,5FE4 */
    c->pc = 0x670Bu;
    if (!(c->f & BB_F_C)) goto L5FE4;
    /* 670E  C3 2A 60     jp 602A */
    c->pc = 0x670Eu;
    goto L602A;
L6711:
    /* 6711  CD 56 15     call 1556 */
    c->pc = 0x6711u;
    bb_push16(c, 0x6714u);
    bb_call(c, 0x1556u);
    /* 6714  DD CB 1C C6  set 0,(ix+1C) */
    c->pc = 0x6714u;
    WR8(bb_index16(c->ix, 28), (uint8_t)(RD8(bb_index16(c->ix, 28)) | (uint8_t)(1u << 0)));
    /* 6718  CD 79 15     call 1579 */
    c->pc = 0x6718u;
    bb_push16(c, 0x671Bu);
    bb_call(c, 0x1579u);
    /* 671B  0E 33        ld c,33 */
    c->pc = 0x671Bu;
    c->c = 0x33u;
    /* 671D  CD 50 13     call 1350 */
    c->pc = 0x671Du;
    bb_push16(c, 0x6720u);
    bb_call(c, 0x1350u);
L6720:
    /* 6720  11 06 07     ld de,0706 */
    c->pc = 0x6720u;
    bb_set_de(c, 0x0706u);
    /* 6723  CD CA 15     call 15CA */
    c->pc = 0x6723u;
    bb_push16(c, 0x6726u);
    bb_call(c, 0x15CAu);
    /* 6726  28 10        jr z,6738 */
    c->pc = 0x6726u;
    if ((c->f & BB_F_Z)) goto L6738;
    /* 6728  87           add a,a */
    c->pc = 0x6728u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6729  87           add a,a */
    c->pc = 0x6729u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 672A  C6 04        add a,04 */
    c->pc = 0x672Au;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 672C  47           ld b,a */
    c->pc = 0x672Cu;
    c->b = c->a;
    /* 672D  0E 1D        ld c,1D */
    c->pc = 0x672Du;
    c->c = 0x1Du;
    /* 672F  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x672Fu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 6732  CD 7D 14     call 147D */
    c->pc = 0x6732u;
    bb_push16(c, 0x6735u);
    bb_call(c, 0x147Du);
    /* 6735  C3 2A 60     jp 602A */
    c->pc = 0x6735u;
    goto L602A;
L6738:
    /* 6738  DD CB 1C 86  res 0,(ix+1C) */
    c->pc = 0x6738u;
    WR8(bb_index16(c->ix, 28), (uint8_t)(RD8(bb_index16(c->ix, 28)) & (uint8_t)~(1u << 0)));
    /* 673C  DD CB 1A AE  res 5,(ix+1A) */
    c->pc = 0x673Cu;
    WR8(bb_index16(c->ix, 26), (uint8_t)(RD8(bb_index16(c->ix, 26)) & (uint8_t)~(1u << 5)));
    /* 6740  3A 4B E6     ld a,(E64B) */
    c->pc = 0x6740u;
    c->a = RD8(0xE64Bu);
    /* 6743  FE 63        cp a,63 */
    c->pc = 0x6743u;
    bb_cp8(c, c->a, 0x63u);
    /* 6745  CA E4 5F     jp z,5FE4 */
    c->pc = 0x6745u;
    if ((c->f & BB_F_Z)) goto L5FE4;
    /* 6748  CD 56 15     call 1556 */
    c->pc = 0x6748u;
    bb_push16(c, 0x674Bu);
    bb_call(c, 0x1556u);
    /* 674B  CD 8B 15     call 158B */
    c->pc = 0x674Bu;
    bb_push16(c, 0x674Eu);
    bb_call(c, 0x158Bu);
    /* 674E  C3 2A 60     jp 602A */
    c->pc = 0x674Eu;
    goto L602A;
L6D8B:
    /* 6D8B  CD 4A 63     call 634A */
    c->pc = 0x6D8Bu;
    bb_push16(c, 0x6D8Eu);
    bb_call(c, 0x634Au);
    /* 6D8E  DA 9B 6D     jp c,6D9B */
    c->pc = 0x6D8Eu;
    if ((c->f & BB_F_C)) goto L6D9B;
    /* 6D91  DD CB 21 7E  bit 7,(ix+21) */
    c->pc = 0x6D91u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 33)), (uint8_t)(bb_index16(c->ix, 33) >> 8));
    /* 6D95  C2 E8 5C     jp nz,5CE8 */
    c->pc = 0x6D95u;
    if (!(c->f & BB_F_Z)) goto L5CE8;
    /* 6D98  C3 96 5D     jp 5D96 */
    c->pc = 0x6D98u;
    goto L5D96;
L6D9B:
    /* 6D9B  3A 5D E7     ld a,(E75D) */
    c->pc = 0x6D9Bu;
    c->a = RD8(0xE75Du);
    /* 6D9E  A7           and a,a */
    c->pc = 0x6D9Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 6D9F  C2 2A 60     jp nz,602A */
    c->pc = 0x6D9Fu;
    if (!(c->f & BB_F_Z)) goto L602A;
    /* 6DA2  3A 3D ED     ld a,(ED3D) */
    c->pc = 0x6DA2u;
    c->a = RD8(0xED3Du);
    /* 6DA5  A7           and a,a */
    c->pc = 0x6DA5u;
    c->a = bb_and8(c, c->a, c->a);
    /* 6DA6  CA 2A 60     jp z,602A */
    c->pc = 0x6DA6u;
    if ((c->f & BB_F_Z)) goto L602A;
    /* 6DA9  3A 9B E5     ld a,(E59B) */
    c->pc = 0x6DA9u;
    c->a = RD8(0xE59Bu);
    /* 6DAC  FE AA        cp a,AA */
    c->pc = 0x6DACu;
    bb_cp8(c, c->a, 0xAAu);
    /* 6DAE  CA 2A 60     jp z,602A */
    c->pc = 0x6DAEu;
    if ((c->f & BB_F_Z)) goto L602A;
    /* 6DB1  3A 5B E7     ld a,(E75B) */
    c->pc = 0x6DB1u;
    c->a = RD8(0xE75Bu);
    /* 6DB4  FE 10        cp a,10 */
    c->pc = 0x6DB4u;
    bb_cp8(c, c->a, 0x10u);
    /* 6DB6  D2 2A 60     jp nc,602A */
    c->pc = 0x6DB6u;
    if (!(c->f & BB_F_C)) goto L602A;
    /* 6DB9  3A 80 E3     ld a,(E380) */
    c->pc = 0x6DB9u;
    c->a = RD8(0xE380u);
    /* 6DBC  CB 47        bit 0,a */
    c->pc = 0x6DBCu;
    bb_bit(c, 0u, c->a, c->a);
    /* 6DBE  28 2C        jr z,6DEC */
    c->pc = 0x6DBEu;
    if ((c->f & BB_F_Z)) goto L6DEC;
L6DC0:
    /* 6DC0  21 9B E5     ld hl,E59B */
    c->pc = 0x6DC0u;
    bb_set_hl(c, 0xE59Bu);
    /* 6DC3  7E           ld a,(hl) */
    c->pc = 0x6DC3u;
    c->a = RD8(bb_get_hl(c));
    /* 6DC4  E6 88        and a,88 */
    c->pc = 0x6DC4u;
    c->a = bb_and8(c, c->a, 0x88u);
    /* 6DC6  FE 88        cp a,88 */
    c->pc = 0x6DC6u;
    bb_cp8(c, c->a, 0x88u);
    /* 6DC8  28 22        jr z,6DEC */
    c->pc = 0x6DC8u;
    if ((c->f & BB_F_Z)) goto L6DEC;
    /* 6DCA  CB 5E        bit 3,(hl) */
    c->pc = 0x6DCAu;
    bb_bit(c, 3u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 6DCC  20 06        jr nz,6DD4 */
    c->pc = 0x6DCCu;
    if (!(c->f & BB_F_Z)) goto L6DD4;
    /* 6DCE  1E 00        ld e,00 */
    c->pc = 0x6DCEu;
    c->e = 0x00u;
    /* 6DD0  CB 56        bit 2,(hl) */
    c->pc = 0x6DD0u;
    bb_bit(c, 2u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 6DD2  28 02        jr z,6DD6 */
    c->pc = 0x6DD2u;
    if ((c->f & BB_F_Z)) goto L6DD6;
L6DD4:
    /* 6DD4  1E F0        ld e,F0 */
    c->pc = 0x6DD4u;
    c->e = 0xF0u;
L6DD6:
    /* 6DD6  CD 29 15     call 1529 */
    c->pc = 0x6DD6u;
    bb_push16(c, 0x6DD9u);
    bb_call(c, 0x1529u);
    /* 6DD9  73           ld (hl),e */
    c->pc = 0x6DD9u;
    WR8(bb_get_hl(c), c->e);
    /* 6DDA  23           inc hl */
    c->pc = 0x6DDAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6DDB  23           inc hl */
    c->pc = 0x6DDBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6DDC  ED 5F        ld a,r */
    c->pc = 0x6DDCu;
    bb_ld_ar(c);
    /* 6DDE  E6 0F        and a,0F */
    c->pc = 0x6DDEu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 6DE0  C6 48        add a,48 */
    c->pc = 0x6DE0u;
    c->a = bb_add8(c, c->a, 0x48u, 0u);
    /* 6DE2  77           ld (hl),a */
    c->pc = 0x6DE2u;
    WR8(bb_get_hl(c), c->a);
    /* 6DE3  23           inc hl */
    c->pc = 0x6DE3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6DE4  36 12        ld (hl),12 */
    c->pc = 0x6DE4u;
    WR8(bb_get_hl(c), 0x12u);
    /* 6DE6  DD 36 0E 00  ld (ix+0E),00 */
    c->pc = 0x6DE6u;
    WR8(bb_index16(c->ix, 14), 0x00u);
    /* 6DEA  18 2A        jr 6E16 */
    c->pc = 0x6DEAu;
    goto L6E16;
L6DEC:
    /* 6DEC  21 9B E5     ld hl,E59B */
    c->pc = 0x6DECu;
    bb_set_hl(c, 0xE59Bu);
    /* 6DEF  7E           ld a,(hl) */
    c->pc = 0x6DEFu;
    c->a = RD8(bb_get_hl(c));
    /* 6DF0  E6 22        and a,22 */
    c->pc = 0x6DF0u;
    c->a = bb_and8(c, c->a, 0x22u);
    /* 6DF2  FE 22        cp a,22 */
    c->pc = 0x6DF2u;
    bb_cp8(c, c->a, 0x22u);
    /* 6DF4  28 CA        jr z,6DC0 */
    c->pc = 0x6DF4u;
    if ((c->f & BB_F_Z)) goto L6DC0;
    /* 6DF6  CB 4E        bit 1,(hl) */
    c->pc = 0x6DF6u;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 6DF8  20 06        jr nz,6E00 */
    c->pc = 0x6DF8u;
    if (!(c->f & BB_F_Z)) goto L6E00;
    /* 6DFA  1E 00        ld e,00 */
    c->pc = 0x6DFAu;
    c->e = 0x00u;
    /* 6DFC  CB 46        bit 0,(hl) */
    c->pc = 0x6DFCu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 6DFE  28 02        jr z,6E02 */
    c->pc = 0x6DFEu;
    if ((c->f & BB_F_Z)) goto L6E02;
L6E00:
    /* 6E00  1E F0        ld e,F0 */
    c->pc = 0x6E00u;
    c->e = 0xF0u;
L6E02:
    /* 6E02  CD 29 15     call 1529 */
    c->pc = 0x6E02u;
    bb_push16(c, 0x6E05u);
    bb_call(c, 0x1529u);
    /* 6E05  73           ld (hl),e */
    c->pc = 0x6E05u;
    WR8(bb_get_hl(c), c->e);
    /* 6E06  23           inc hl */
    c->pc = 0x6E06u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6E07  23           inc hl */
    c->pc = 0x6E07u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6E08  ED 5F        ld a,r */
    c->pc = 0x6E08u;
    bb_ld_ar(c);
    /* 6E0A  E6 0F        and a,0F */
    c->pc = 0x6E0Au;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 6E0C  C6 98        add a,98 */
    c->pc = 0x6E0Cu;
    c->a = bb_add8(c, c->a, 0x98u, 0u);
    /* 6E0E  77           ld (hl),a */
    c->pc = 0x6E0Eu;
    WR8(bb_get_hl(c), c->a);
    /* 6E0F  23           inc hl */
    c->pc = 0x6E0Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6E10  36 12        ld (hl),12 */
    c->pc = 0x6E10u;
    WR8(bb_get_hl(c), 0x12u);
    /* 6E12  DD 36 0E 01  ld (ix+0E),01 */
    c->pc = 0x6E12u;
    WR8(bb_index16(c->ix, 14), 0x01u);
L6E16:
    /* 6E16  CD 37 15     call 1537 */
    c->pc = 0x6E16u;
    bb_push16(c, 0x6E19u);
    bb_call(c, 0x1537u);
    /* 6E19  CD 30 15     call 1530 */
    c->pc = 0x6E19u;
    bb_push16(c, 0x6E1Cu);
    bb_call(c, 0x1530u);
    /* 6E1C  CD 14 62     call 6214 */
    c->pc = 0x6E1Cu;
    bb_push16(c, 0x6E1Fu);
    bb_call(c, 0x6214u);
    /* 6E1F  CD 4B 17     call 174B */
    c->pc = 0x6E1Fu;
    bb_push16(c, 0x6E22u);
    bb_call(c, 0x174Bu);
    /* 6E22  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x6E22u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 6E25  3A 5C E7     ld a,(E75C) */
    c->pc = 0x6E25u;
    c->a = RD8(0xE75Cu);
    /* 6E28  32 5D E7     ld (E75D),a */
    c->pc = 0x6E28u;
    WR8(0xE75Du, c->a);
    /* 6E2B  21 5B E7     ld hl,E75B */
    c->pc = 0x6E2Bu;
    bb_set_hl(c, 0xE75Bu);
    /* 6E2E  34           inc (hl) */
    c->pc = 0x6E2Eu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 6E2F  3E 25        ld a,25 */
    c->pc = 0x6E2Fu;
    c->a = 0x25u;
    /* 6E31  CD 22 0E     call 0E22 */
    c->pc = 0x6E31u;
    bb_push16(c, 0x6E34u);
    bb_call(c, 0x0E22u);
    /* 6E34  30 3B        jr nc,6E71 */
    c->pc = 0x6E34u;
    if (!(c->f & BB_F_C)) goto L6E71;
    /* 6E36  3A 76 F6     ld a,(F676) */
    c->pc = 0x6E36u;
    c->a = RD8(0xF676u);
    /* 6E39  A7           and a,a */
    c->pc = 0x6E39u;
    c->a = bb_and8(c, c->a, c->a);
    /* 6E3A  20 46        jr nz,6E82 */
    c->pc = 0x6E3Au;
    if (!(c->f & BB_F_Z)) goto L6E82;
    /* 6E3C  3A 80 E3     ld a,(E380) */
    c->pc = 0x6E3Cu;
    c->a = RD8(0xE380u);
    /* 6E3F  E6 0F        and a,0F */
    c->pc = 0x6E3Fu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 6E41  11 45 E7     ld de,E745 */
    c->pc = 0x6E41u;
    bb_set_de(c, 0xE745u);
    /* 6E44  CD 84 0D     call 0D84 */
    c->pc = 0x6E44u;
    bb_push16(c, 0x6E47u);
    bb_call(c, 0x0D84u);
    /* 6E47  1A           ld a,(de) */
    c->pc = 0x6E47u;
    c->a = RD8(bb_get_de(c));
    /* 6E48  21 50 6E     ld hl,6E50 */
    c->pc = 0x6E48u;
    bb_set_hl(c, 0x6E50u);
    /* 6E4B  CD A7 0D     call 0DA7 */
    c->pc = 0x6E4Bu;
    bb_push16(c, 0x6E4Eu);
    bb_call(c, 0x0DA7u);
    /* 6E4E  EB           ex de,hl */
    c->pc = 0x6E4Eu;
    bb_ex_de_hl(c);
    /* 6E4F  E9           jp (hl) */
    c->pc = 0x6E4Fu;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
L6E71:
    /* 6E71  FD 21 9D FC  ld iy,FC9D */
    c->pc = 0x6E71u;
    c->iy = 0xFC9Du;
    /* 6E75  FD 7E E8     ld a,(iy-18) */
    c->pc = 0x6E75u;
    c->a = RD8(bb_index16(c->iy, -24));
    /* 6E78  D6 37        sub a,37 */
    c->pc = 0x6E78u;
    c->a = bb_sub8(c, c->a, 0x37u, 0u);
    /* 6E7A  C0           ret nz */
    c->pc = 0x6E7Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6E7B  DD CB 21 EE  set 5,(ix+21) */
    c->pc = 0x6E7Bu;
    WR8(bb_index16(c->ix, 33), (uint8_t)(RD8(bb_index16(c->ix, 33)) | (uint8_t)(1u << 5)));
    /* 6E7F  C3 2A 60     jp 602A */
    c->pc = 0x6E7Fu;
    goto L602A;
L6E82:
    /* 6E82  21 76 F6     ld hl,F676 */
    c->pc = 0x6E82u;
    bb_set_hl(c, 0xF676u);
    /* 6E85  35           dec (hl) */
    c->pc = 0x6E85u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 6E86  FD 21 26 00  ld iy,0026 */
    c->pc = 0x6E86u;
    c->iy = 0x0026u;
    /* 6E8A  11 B9 00     ld de,00B9 */
    c->pc = 0x6E8Au;
    bb_set_de(c, 0x00B9u);
    /* 6E8D  FD 6E DE     ld l,(iy-22) */
    c->pc = 0x6E8Du;
    c->l = RD8(bb_index16(c->iy, -34));
    /* 6E90  FD 66 DF     ld h,(iy-21) */
    c->pc = 0x6E90u;
    c->h = RD8(bb_index16(c->iy, -33));
    /* 6E93  AF           xor a,a */
    c->pc = 0x6E93u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 6E94  ED 52        sbc hl,de */
    c->pc = 0x6E94u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 6E96  28 03        jr z,6E9B */
    c->pc = 0x6E96u;
    if ((c->f & BB_F_Z)) goto L6E9B;
    /* 6E98  E1           pop hl */
    c->pc = 0x6E98u;
    bb_set_hl(c, bb_pop16(c));
    /* 6E99  D1           pop de */
    c->pc = 0x6E99u;
    bb_set_de(c, bb_pop16(c));
    /* 6E9A  F1           pop af */
    c->pc = 0x6E9Au;
    bb_set_af(c, bb_pop16(c));
L6E9B:
    /* 6E9B  3A 7C FC     ld a,(FC7C) */
    c->pc = 0x6E9Bu;
    c->a = RD8(0xFC7Cu);
    /* 6E9E  DD 77 17     ld (ix+17),a */
    c->pc = 0x6E9Eu;
    WR8(bb_index16(c->ix, 23), c->a);
    /* 6EA1  87           add a,a */
    c->pc = 0x6EA1u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6EA2  87           add a,a */
    c->pc = 0x6EA2u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 6EA3  C6 04        add a,04 */
    c->pc = 0x6EA3u;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 6EA5  47           ld b,a */
    c->pc = 0x6EA5u;
    c->b = c->a;
    /* 6EA6  0E 35        ld c,35 */
    c->pc = 0x6EA6u;
    c->c = 0x35u;
    /* 6EA8  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x6EA8u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 6EAB  CD 7D 14     call 147D */
    c->pc = 0x6EABu;
    bb_push16(c, 0x6EAEu);
    bb_call(c, 0x147Du);
    /* 6EAE  CD 5E 15     call 155E */
    c->pc = 0x6EAEu;
    bb_push16(c, 0x6EB1u);
    bb_call(c, 0x155Eu);
    /* 6EB1  DD 36 00 08  ld (ix+00),08 */
    c->pc = 0x6EB1u;
    WR8(bb_index16(c->ix, 0), 0x08u);
    /* 6EB5  CD 14 0D     call 0D14 */
    c->pc = 0x6EB5u;
    bb_push16(c, 0x6EB8u);
    bb_call(c, 0x0D14u);
    /* 6EB8  C3 2A 60     jp 602A */
    c->pc = 0x6EB8u;
    goto L602A;
}

