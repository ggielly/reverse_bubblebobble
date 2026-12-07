/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  12
 * FUNCTIONS: 1 (direct 0, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   sound:fixed:0x29EB
 * PROBLEM:  unresolved edge at 0x2A40: indirect jump without a static table; unresolved edge at 0xC837: branch target is not executable memory; unresolved edge at 0xADFC: branch target is not executable memory; unresolved edge at 0xADFC: branch target is not executable memory; unresolved edge at 0xADFC: branch target is not executable memory; unresolved edge at 0xADFC: branch target is not executable memory; unresolved edge at 0xADFC: branch target is not executable memory; unresolved edge at 0xADFC: branch target is not executable memory; unresolved edge at 0x7CB5: indirect jump without a static table; call at 0x332A targets 0xDA33, which is not a recovered function; call at 0x335F targets 0xDA33, which is not a recovered function; call at 0x34B8 targets 0x9043, which is not a recovered function; call at 0x34B8 targets 0x9043, which is not a recovered function; call at 0x7C7E targets 0x8F06, which is not a recovered function; call at 0x7C86 targets 0x8F06, which is not a recovered function; call at 0x7C8E targets 0x8F06, which is not a recovered function; call at 0x7C96 targets 0x8F06, which is not a recovered function; call at 0x7C9E targets 0x8F06, which is not a recovered function; call at 0x7CA6 targets 0x8F06, which is not a recovered function; call at 0x7CAE targets 0x8F06, which is not a recovered function; indirect jump at 0x2A40 has no static target, dispatched through bb_call; indirect jump at 0x7CB5 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 235 block(s), 2109 instruction(s), 9 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   0002  00           nop
 *   0003  C3 DC 00     jp 00DC
 *   00BE  8F           adc a,a
 *   00BF  3C           inc a
 *   00C0  E6 0F        and a,0F
 *   00C2  B9           cp a,c
 *   00C3  20 01        jr nz,00C6
 *   0110  2D           dec l
 *   0111  32 00 90     ld (9000),a
 *   0114  21 00 90     ld hl,9000
 *   0117  11 50 01     ld de,0150
 *   011A  4B           ld c,e
 *   011B  06 06        ld b,06
 *   0508  A1           and a,c
 *   0509  8F           adc a,a
 *   050A  B0           or a,b
 *   050B  32 A1 8F     ld (8FA1),a
 *   050E  3A A0 8F     ld a,(8FA0)
 *   0511  B1           or a,c
 *   0512  32 A0 8F     ld (8FA0),a
 *   06FC  13           inc de
 *   07FC  77           ld (hl),a
 *   07FD  C3 7D 07     jp 077D
 *   10E6  E2 11 7C     jp po,7C11
 *   10E9  E1           pop hl
 *   1FFC  99           sbc a,c
 *   1FFD  21 CD 99     ld hl,99CD
 *   2000  21 CD 99     ld hl,99CD
 *   2003  21 CD 99     ld hl,99CD
 *   2006  21 CD B1     ld hl,B1CD
 *   2009  21 DD 7E     ld hl,7EDD
 *   200C  09           add hl,bc
 *   200D  FE 02        cp a,02
 *   200F  20 09        jr nz,201A
 *   29EB  00           nop
 *   29EC  00           nop
 *   29ED  00           nop
 *   29EE  40           ld b,b
 *   29EF  00           nop
 *   29F0  A9           xor a,c
 *   29F1  7F           ld a,a
 *   29F2  F8           ret m
 *   29F3  AA           xor a,d
 *   29F4  10 71        djnz 2A67
 *   29F6  D2 BE 00     jp nc,00BE
 *   29F9  00           nop
 *   29FA  00           nop
 *   29FB  70           ld (hl),b
 *   29FC  00           nop
 *   29FD  5A           ld e,d
 *   29FE  31 E1 CF     ld sp,CFE1
 *   2A01  90           sub a,b
 *   2A02  31 D1 DF     ld sp,DFD1
 *   2A05  00           nop
 *   2A06  00           nop
 *   2A07  00           nop
 *   2A08  70           ld (hl),b
 *   2A09  00           nop
 *   2A0A  28 61        jr z,2A6D
 *   2A0C  91           sub a,c
 *   2A0D  54           ld d,h
 *   2A0E  10 71        djnz 2A81
 *   2A10  60           ld h,b
 *   2A11  06 00        ld b,00
 *   2A13  00           nop
 *   2A14  00           nop
 *   2A15  60           ld h,b
 *   2A16  00           nop
 *   2A17  58           ld e,b
 *   2A18  62           ld h,d
 *   2A19  D4 04 10     call nc,1004
 *   2A1C  F1           pop af
 *   2A1D  77           ld (hl),a
 *   2A1E  06 00        ld b,00
 *   2A20  00           nop
 *   2A21  00           nop
 *   2A22  60           ld h,b
 *   2A23  00           nop
 *   2A24  5F           ld e,a
 *   2A25  71           ld (hl),c
 *   2A26  C1           pop bc
 *   2A27  05           dec b
 *   2A28  10 74        djnz 2A9E
 *   2A2A  72           ld (hl),d
 *   2A2B  06 00        ld b,00
 *   2A2D  00           nop
 *   2A2E  00           nop
 *   2A2F  70           ld (hl),b
 *   2A30  00           nop
 *   2A31  19           add hl,de
 *   2A32  71           ld (hl),c
 *   2A33  65           ld h,l
 *   2A34  15           dec d
 *   2A35  10 71        djnz 2AA8
 *   2A37  85           add a,l
 *   2A38  0A           ld a,(bc)
 *   2A39  00           nop
 *   2A3A  00           nop
 *   2A3B  00           nop
 *   2A3C  61           ld h,c
 *   2A3D  00           nop
 *   2A3E  16 E1        ld d,E1
 *   2A40  E9           jp (hl)
 *   2A67  9A           sbc a,d
 *   2A68  FF           rst 38h
 *   2A69  10 01        djnz 2A6C
 *   2A6B  D8           ret c
 *   2A6C  48           ld c,b
 *   2A6D  00           nop
 *   2A6E  00           nop
 *   2A6F  00           nop
 *   2A70  01 00 10     ld bc,1000
 *   2A73  05           dec b
 *   2A74  FA E6 10     jp m,10E6
 *   2A77  01 AA 55     ld bc,55AA
 *   2A7A  00           nop
 *   2A7B  00           nop
 *   2A7C  00           nop
 *   2A7D  70           ld (hl),b
 *   2A7E  00           nop
 *   2A7F  18 01        jr 2A82
 *   2A81  0F           rrca
 *   2A82  6A           ld l,d
 *   2A83  10 01        djnz 2A86
 *   2A85  FD 6D        ld iyl,iyl
 *   2A86  6D           ld l,l
 *   2A87  00           nop
 *   2A88  00           nop
 *   2A89  00           nop
 *   2A8A  00           nop
 *   2A8B  2B           dec hl
 *   2A8C  21 2B 42     ld hl,422B
 *   2A8F  2B           dec hl
 *   2A90  63           ld h,e
 *   2A91  2B           dec hl
 *   2A92  84           add a,h
 *   2A93  2B           dec hl
 *   2A94  A5           and a,l
 *   2A95  2B           dec hl
 *   2A96  C6 2B        add a,2B
 *   2A98  E7           rst 20h
 *   2A99  2B           dec hl
 *   2A9A  08           ex af,af'
 *   2A9B  2C           inc l
 *   2A9C  29           add hl,hl
 *   2A9D  2C           inc l
 *   2A9E  4A           ld c,d
 *   2A9F  2C           inc l
 *   2AA0  6B           ld l,e
 *   2AA1  2C           inc l
 *   2AA2  8C           adc a,h
 *   2AA3  2C           inc l
 *   2AA4  AD           xor a,l
 *   2AA5  2C           inc l
 *   2AA6  CE 2C        adc a,2C
 *   2AA8  EF           rst 28h
 *   2AA9  2C           inc l
 *   2AAA  10 2D        djnz 2AD9
 *   2AAC  31 2D 52     ld sp,522D
 *   2AAF  2D           dec l
 *   2AB0  73           ld (hl),e
 *   2AB1  2D           dec l
 *   2AB2  94           sub a,h
 *   2AB3  2D           dec l
 *   2AB4  B5           or a,l
 *   2AB5  2D           dec l
 *   2AB6  D6 2D        sub a,2D
 *   2AB8  F7           rst 30h
 *   2AB9  2D           dec l
 *   2ABA  18 2E        jr 2AEA
 *   2AD5  2F           cpl
 *   2AD6  E6 2F        and a,2F
 *   2AD8  07           rlca
 *   2AD9  30 28        jr nc,2B03
 *   2ADB  30 49        jr nc,2B26
 *   2ADD  30 6A        jr nc,2B49
 *   2ADF  30 8B        jr nc,2A6C
 *   2AE1  30 AC        jr nc,2A8F
 *   2AE3  30 CD        jr nc,2AB2
 *   2AE5  30 EE        jr nc,2AD5
 *   2AE7  30 0F        jr nc,2AF8
 *   2AE9  31 30 31     ld sp,3130
 *   2AEA  30 31        jr nc,2B1D
 *   2AEC  51           ld d,c
 *   2AED  31 72 31     ld sp,3172
 *   2AF0  93           sub a,e
 *   2AF1  31 B4 31     ld sp,31B4
 *   2AF4  D5           push de
 *   2AF5  31 F6 31     ld sp,31F6
 *   2AF8  17           rla
 *   2AF9  32 38 32     ld (3238),a
 *   2AFC  59           ld e,c
 *   2AFD  32 7B 32     ld (327B),a
 *   2B00  0F           rrca
 *   2B01  73           ld (hl),e
 *   2B02  20 3C        jr nz,2B40
 *   2B03  3C           inc a
 *   2B04  00           nop
 *   2B05  DF           rst 18h
 *   2B06  04           inc b
 *   2B07  04           inc b
 *   2B08  F7           rst 30h
 *   2B09  13           inc de
 *   2B0A  30 00        jr nc,2B0C
 *   2B0C  1F           rra
 *   2B0D  04           inc b
 *   2B0E  04           inc b
 *   2B0F  17           rla
 *   2B10  24           inc h
 *   2B11  39           add hl,sp
 *   2B12  00           nop
 *   2B13  1F           rra
 *   2B14  05           dec b
 *   2B15  04           inc b
 *   2B16  07           rlca
 *   2B17  13           inc de
 *   2B18  31 00 DF     ld sp,DF00
 *   2B1B  01 02 AC     ld bc,AC02
 *   2B1D  AC           xor a,h
 *   2B1E  00           nop
 *   2B1F  00           nop
 *   2B20  00           nop
 *   2B21  0F           rrca
 *   2B22  73           ld (hl),e
 *   2B23  2A 72 00     ld hl,(0072)
 *   2B26  DF           rst 18h
 *   2B27  09           add hl,bc
 *   2B28  03           inc bc
 *   2B29  E5           push hl
 *   2B2A  27           daa
 *   2B2B  31 00 D0     ld sp,D000
 *   2B2E  0B           dec bc
 *   2B2F  00           nop
 *   2B30  25           dec h
 *   2B31  35           dec (hl)
 *   2B32  02           ld (bc),a
 *   2B33  00           nop
 *   2B34  54           ld d,h
 *   2B35  07           rlca
 *   2B36  00           nop
 *   2B37  F5           push af
 *   2B38  10 01        djnz 2B3B
 *   2B3A  00           nop
 *   2B3B  8F           adc a,a
 *   2B3C  04           inc b
 *   2B3D  00           nop
 *   2B3E  08           ex af,af'
 *   2B3F  00           nop
 *   2B40  00           nop
 *   2B41  00           nop
 *   2B42  0F           rrca
 *   2B43  60           ld h,b
 *   2B44  17           rla
 *   2B45  30 00        jr nc,2B47
 *   2B47  9E           sbc a,(hl)
 *   2B48  0E 08        ld c,08
 *   2B49  08           ex af,af'
 *   2B4A  B6           or a,(hl)
 *   2B4B  17           rla
 *   2B4C  30 00        jr nc,2B4E
 *   2B4E  DC 04 08     call c,0804
 *   2B51  B6           or a,(hl)
 *   2B52  3F           ccf
 *   2B53  30 00        jr nc,2B55
 *   2B55  D8           ret c
 *   2B56  0A           ld a,(bc)
 *   2B57  08           ex af,af'
 *   2B58  B6           or a,(hl)
 *   2B59  10 30        djnz 2B8B
 *   2B5B  00           nop
 *   2B5C  DC 05 08     call c,0805
 *   2B5F  B6           or a,(hl)
 *   2B60  00           nop
 *   2B61  00           nop
 *   2B62  00           nop
 *   2B63  0F           rrca
 *   2B64  36 18        ld (hl),18
 *   2B66  35           dec (hl)
 *   2B67  00           nop
 *   2B68  5B           ld e,e
 *   2B69  0F           rrca
 *   2B6A  10 80        djnz 2AEC
 *   2B6C  10 04        djnz 2B72
 *   2B6E  00           nop
 *   2B6F  FF           rst 38h
 *   2B70  0C           inc c
 *   2B71  00           nop
 *   2B72  F0           ret p
 *   2B73  10 08        djnz 2B7D
 *   2B75  00           nop
 *   2B76  F7           rst 30h
 *   2B77  08           ex af,af'
 *   2B78  00           nop
 *   2B79  82           add a,d
 *   2B7A  30 76        jr nc,2BF2
 *   2B7C  00           nop
 *   2B7D  FF           rst 38h
 *   2B7E  08           ex af,af'
 *   2B7F  00           nop
 *   2B80  F0           ret p
 *   2B81  00           nop
 *   2B82  00           nop
 *   2B83  00           nop
 *   2B84  0F           rrca
 *   2B85  77           ld (hl),a
 *   2B86  04           inc b
 *   2B87  00           nop
 *   2B88  00           nop
 *   2B89  DF           rst 18h
 *   2B8A  0E 00        ld c,00
 *   2B8B  00           nop
 *   2B8C  FF           rst 38h
 *   2B8D  14           inc d
 *   2B8E  31 00 1F     ld sp,1F00
 *   2B91  0F           rrca
 *   2B92  00           nop
 *   2B93  0F           rrca
 *   2B94  14           inc d
 *   2B95  31 00 1F     ld sp,1F00
 *   2B98  0F           rrca
 *   2B99  00           nop
 *   2B9A  0F           rrca
 *   2B9B  18 31        jr 2BCE
 *   2BCE  13           inc de
 *   2BCF  28 01        jr z,2BD2
 *   2BD1  00           nop
 *   2BD2  8D           adc a,l
 *   2BD3  0E 00        ld c,00
 *   2BD5  13           inc de
 *   2BD6  30 07        jr nc,2BDF
 *   2BD8  00           nop
 *   2BD9  8E           adc a,(hl)
 *   2BDA  0E 00        ld c,00
 *   2BDC  FA 10 01     jp m,0110
 *   2BDF  00           nop
 *   2BE0  53           ld d,e
 *   2BE1  03           inc bc
 *   2BE2  00           nop
 *   2BE3  0A           ld a,(bc)
 *   2BE4  00           nop
 *   2BE5  00           nop
 *   2BE6  00           nop
 *   2BE7  0F           rrca
 *   2BE8  44           ld b,h
 *   2BE9  22 39 00     ld (0039),hl
 *   2BEC  5F           ld e,a
 *   2BED  10 00        djnz 2BEF
 *   2BEF  BA           cp a,d
 *   2BF0  46           ld b,(hl)
 *   2BF1  05           dec b
 *   2BF2  00           nop
 *   2BF3  9E           sbc a,(hl)
 *   2BF4  0C           inc c
 *   2BF5  0B           dec bc
 *   2BF6  F6 1F        or a,1F
 *   2BF8  56           ld d,(hl)
 *   2BF9  00           nop
 *   2BFA  DB 07        in a,(07)
 *   2BFC  0A           ld a,(bc)
 *   2BFD  85           add a,l
 *   2BFE  11 01 00     ld de,0001
 *   2C01  9E           sbc a,(hl)
 *   2C02  05           dec b
 *   2C03  0A           ld a,(bc)
 *   2C04  F5           push af
 *   2C05  00           nop
 *   2C06  00           nop
 *   2C07  00           nop
 *   2C08  0F           rrca
 *   2C09  34           inc (hl)
 *   2C0A  2C           inc l
 *   2C0B  3F           ccf
 *   2C0C  00           nop
 *   2C0D  9F           sbc a,a
 *   2C0E  0F           rrca
 *   2C0F  08           ex af,af'
 *   2C10  8A           adc a,d
 *   2C11  2C           inc l
 *   2C12  01 00 9E     ld bc,9E00
 *   2C15  06 0B        ld b,0B
 *   2C17  F6 1D        or a,1D
 *   2C19  41           ld b,c
 *   2C1A  00           nop
 *   2C1B  DB 07        in a,(07)
 *   2C1D  0A           ld a,(bc)
 *   2C1E  86           add a,(hl)
 *   2C1F  10 01        djnz 2C22
 *   2C21  00           nop
 *   2C22  5E           ld e,(hl)
 *   2C23  07           rlca
 *   2C24  00           nop
 *   2C25  F7           rst 30h
 *   2C26  00           nop
 *   2C27  00           nop
 *   2C28  00           nop
 *   2C29  0F           rrca
 *   2C2A  34           inc (hl)
 *   2C2B  23           inc hl
 *   2C2C  3B           dec sp
 *   2C2D  00           nop
 *   2C2E  DF           rst 18h
 *   2C2F  0E 00        ld c,00
 *   2C31  FF           rst 38h
 *   2C32  18 07        jr 2C3B
 *   2C3B  00           nop
 *   2C3C  DE 09        sbc a,09
 *   2C3E  07           rlca
 *   2C3F  16 10        ld d,10
 *   2C41  71           ld (hl),c
 *   2C42  00           nop
 *   2C43  DE 07        sbc a,07
 *   2C45  04           inc b
 *   2C46  17           rla
 *   2C47  00           nop
 *   2C48  00           nop
 *   2C49  00           nop
 *   2C4A  0F           rrca
 *   2C4B  34           inc (hl)
 *   2C4C  20 35        jr nz,2C83
 *   2C4E  00           nop
 *   2C4F  59           ld e,c
 *   2C50  0F           rrca
 *   2C51  FF           rst 38h
 *   2C52  83           add a,e
 *   2C53  28 04        jr z,2C59
 *   2C55  00           nop
 *   2C56  19           add hl,de
 *   2C57  06 00        ld b,00
 *   2C59  83           add a,e
 *   2C5A  08           ex af,af'
 *   2C5B  04           inc b
 *   2C5C  00           nop
 *   2C5D  D4 04 FF     call nc,FF04
 *   2C60  82           add a,d
 *   2C61  04           inc b
 *   2C62  78           ld a,b
 *   2C63  00           nop
 *   2C64  F5           push af
 *   2C65  08           ex af,af'
 *   2C66  00           nop
 *   2C67  82           add a,d
 *   2C68  00           nop
 *   2C69  00           nop
 *   2C6A  00           nop
 *   2C6B  0F           rrca
 *   2C6C  74           ld (hl),h
 *   2C6D  21 35 00     ld hl,0035
 *   2C70  59           ld e,c
 *   2C71  17           rla
 *   2C72  0A           ld a,(bc)
 *   2C73  E8           ret pe
 *   2C74  23           inc hl
 *   2C75  33           inc sp
 *   2C76  00           nop
 *   2C77  59           ld e,c
 *   2C78  14           inc d
 *   2C79  0B           dec bc
 *   2C7A  E8           ret pe
 *   2C7B  1C           inc e
 *   2C7C  21 00 59     ld hl,5900
 *   2C7F  0E 0B        ld c,0B
 *   2C81  F8           ret m
 *   2C82  11 31 00     ld de,0031
 *   2C83  31 00 59     ld sp,5900
 *   2C85  59           ld e,c
 *   2C86  0E 0C        ld c,0C
 *   2C88  F8           ret m
 *   2C89  00           nop
 *   2C8A  00           nop
 *   2C8B  00           nop
 *   2C8C  0F           rrca
 *   2C8D  73           ld (hl),e
 *   2C8E  10 3C        djnz 2CCC
 *   2C90  00           nop
 *   2C91  DF           rst 18h
 *   2C92  04           inc b
 *   2C93  04           inc b
 *   2C94  F7           rst 30h
 *   2C95  13           inc de
 *   2C96  30 00        jr nc,2C98
 *   2C98  1F           rra
 *   2C99  04           inc b
 *   2C9A  04           inc b
 *   2C9B  17           rla
 *   2C9C  18 39        jr 2CD7
 *   2CCC  00           nop
 *   2CCD  00           nop
 *   2CCE  0F           rrca
 *   2CCF  34           inc (hl)
 *   2CD0  26 14        ld h,14
 *   2CD2  00           nop
 *   2CD3  92           sub a,d
 *   2CD4  0A           ld a,(bc)
 *   2CD5  02           ld (bc),a
 *   2CD6  47           ld b,a
 *   2CD7  24           inc h
 *   2CD8  0C           inc c
 *   2CD9  00           nop
 *   2CDA  5E           ld e,(hl)
 *   2CDB  06 02        ld b,02
 *   2CDD  19           add hl,de
 *   2CDE  20 12        jr nz,2CF2
 *   2CE0  00           nop
 *   2CE1  12           ld (de),a
 *   2CE2  04           inc b
 *   2CE3  00           nop
 *   2CE4  08           ex af,af'
 *   2CE5  1F           rra
 *   2CE6  06 00        ld b,00
 *   2CE8  59           ld e,c
 *   2CE9  05           dec b
 *   2CEA  00           nop
 *   2CEB  09           add hl,bc
 *   2CEC  00           nop
 *   2CED  00           nop
 *   2CEE  00           nop
 *   2CEF  0F           rrca
 *   2CF0  54           ld d,h
 *   2CF1  1C           inc e
 *   2CF2  71           ld (hl),c
 *   2CF3  00           nop
 *   2CF4  08           ex af,af'
 *   2CF5  07           rlca
 *   2CF6  00           nop
 *   2CF7  16 3A        ld d,3A
 *   2CF9  00           nop
 *   2CFA  00           nop
 *   2CFB  09           add hl,bc
 *   2CFC  07           rlca
 *   2CFD  00           nop
 *   2CFE  16 22        ld d,22
 *   2D00  30 00        jr nc,2D02
 *   2D02  08           ex af,af'
 *   2D03  09           add hl,bc
 *   2D04  00           nop
 *   2D05  35           dec (hl)
 *   2D06  10 50        djnz 2D58
 *   2D08  00           nop
 *   2D09  09           add hl,bc
 *   2D0A  04           inc b
 *   2D0B  00           nop
 *   2D0C  07           rlca
 *   2D0D  00           nop
 *   2D0E  00           nop
 *   2D0F  00           nop
 *   2D10  0F           rrca
 *   2D11  71           ld (hl),c
 *   2D12  08           ex af,af'
 *   2D13  04           inc b
 *   2D14  00           nop
 *   2D15  DF           rst 18h
 *   2D16  0F           rrca
 *   2D17  FF           rst 38h
 *   2D18  FF           rst 38h
 *   2D19  2A 00 00     ld hl,(0000)
 *   2D1C  1F           rra
 *   2D1D  0F           rrca
 *   2D1E  FF           rst 38h
 *   2D1F  1F           rra
 *   2D20  08           ex af,af'
 *   2D21  00           nop
 *   2D22  00           nop
 *   2D23  1F           rra
 *   2D24  0D           dec c
 *   2D25  FF           rst 38h
 *   2D26  FF           rst 38h
 *   2D27  00           nop
 *   2D28  01 00 DF     ld bc,DF00
 *   2D2B  0D           dec c
 *   2D2C  FF           rst 38h
 *   2D2D  FF           rst 38h
 *   2D2E  00           nop
 *   2D2F  00           nop
 *   2D30  00           nop
 *   2D31  0F           rrca
 *   2D32  71           ld (hl),c
 *   2D33  02           ld (bc),a
 *   2D34  3C           inc a
 *   2D35  00           nop
 *   2D36  DF           rst 18h
 *   2D37  06 04        ld b,04
 *   2D39  FF           rst 38h
 *   2D3A  24           inc h
 *   2D3B  30 00        jr nc,2D3D
 *   2D3D  1F           rra
 *   2D3E  06 06        ld b,06
 *   2D40  17           rla
 *   2D41  20 39        jr nz,2D7C
 *   2D43  00           nop
 *   2D44  1F           rra
 *   2D45  05           dec b
 *   2D46  04           inc b
 *   2D47  07           rlca
 *   2D48  00           nop
 *   2D49  31 00 DF     ld sp,DF00
 *   2D4C  09           add hl,bc
 *   2D4D  09           add hl,bc
 *   2D4E  AC           xor a,h
 *   2D4F  00           nop
 *   2D50  00           nop
 *   2D51  00           nop
 *   2D52  0F           rrca
 *   2D53  73           ld (hl),e
 *   2D54  27           daa
 *   2D55  01 00 5F     ld bc,5F00
 *   2D58  00           nop
 *   2D59  00           nop
 *   2D5A  00           nop
 *   2D5B  37           scf
 *   2D5C  04           inc b
 *   2D5D  00           nop
 *   2D5E  5F           ld e,a
 *   2D5F  0F           rrca
 *   2D60  00           nop
 *   2D61  09           add hl,bc
 *   2D62  25           dec h
 *   2D63  02           ld (bc),a
 *   2D64  00           nop
 *   2D65  13           inc de
 *   2D66  0B           dec bc
 *   2D67  00           nop
 *   2D68  4B           ld c,e
 *   2D69  13           inc de
 *   2D6A  01 00 53     ld bc,5300
 *   2D6D  0F           rrca
 *   2D6E  00           nop
 *   2D6F  09           add hl,bc
 *   2D70  00           nop
 *   2D71  00           nop
 *   2D72  00           nop
 *   2D73  0F           rrca
 *   2D74  34           inc (hl)
 *   2D75  23           inc hl
 *   2D76  3B           dec sp
 *   2D77  00           nop
 *   2D78  DF           rst 18h
 *   2D79  0E 00        ld c,00
 *   2D7B  FF           rst 38h
 *   2D7C  18 07        jr 2D85
 *   2D85  00           nop
 *   2D86  DE 09        sbc a,09
 *   2D88  07           rlca
 *   2D89  16 10        ld d,10
 *   2D8B  71           ld (hl),c
 *   2D8C  00           nop
 *   2D8D  DE 07        sbc a,07
 *   2D8F  04           inc b
 *   2D90  17           rla
 *   2D91  00           nop
 *   2D92  00           nop
 *   2D93  00           nop
 *   2D94  0F           rrca
 *   2D95  44           ld b,h
 *   2D96  22 39 00     ld (0039),hl
 *   2D99  5F           ld e,a
 *   2D9A  10 00        djnz 2D9C
 *   2D9C  BA           cp a,d
 *   2D9D  46           ld b,(hl)
 *   2D9E  05           dec b
 *   2D9F  00           nop
 *   2DA0  9E           sbc a,(hl)
 *   2DA1  0C           inc c
 *   2DA2  0B           dec bc
 *   2DA3  F6 1F        or a,1F
 *   2DA5  56           ld d,(hl)
 *   2DA6  00           nop
 *   2DA7  DB 07        in a,(07)
 *   2DA9  0A           ld a,(bc)
 *   2DAA  85           add a,l
 *   2DAB  11 01 00     ld de,0001
 *   2DAE  9E           sbc a,(hl)
 *   2DAF  05           dec b
 *   2DB0  0A           ld a,(bc)
 *   2DB1  F5           push af
 *   2DB2  00           nop
 *   2DB3  00           nop
 *   2DB4  00           nop
 *   2DB5  0F           rrca
 *   2DB6  74           ld (hl),h
 *   2DB7  21 35 00     ld hl,0035
 *   2DBA  59           ld e,c
 *   2DBB  17           rla
 *   2DBC  0A           ld a,(bc)
 *   2DBD  E8           ret pe
 *   2DBE  23           inc hl
 *   2DBF  33           inc sp
 *   2DC0  00           nop
 *   2DC1  59           ld e,c
 *   2DC2  14           inc d
 *   2DC3  0B           dec bc
 *   2DC4  E8           ret pe
 *   2DC5  1C           inc e
 *   2DC6  21 00 59     ld hl,5900
 *   2DC9  0E 0B        ld c,0B
 *   2DCB  F8           ret m
 *   2DCC  11 31 00     ld de,0031
 *   2DCF  59           ld e,c
 *   2DD0  0E 0C        ld c,0C
 *   2DD2  F8           ret m
 *   2DD3  00           nop
 *   2DD4  00           nop
 *   2DD5  00           nop
 *   2DD6  0F           rrca
 *   2DD7  70           ld (hl),b
 *   2DD8  20 33        jr nz,2E0D
 *   2DDA  00           nop
 *   2DDB  DA 08 05     jp c,0508
 *   2DDE  27           daa
 *   2DDF  1F           rra
 *   2DE0  31 00 DC     ld sp,DC00
 *   2DE3  04           inc b
 *   2DE4  02           ld (bc),a
 *   2DE5  36 20        ld (hl),20
 *   2DE7  34           inc (hl)
 *   2DE8  00           nop
 *   2DE9  DD 05        dec b
 *   2DEB  04           inc b
 *   2DEC  14           inc d
 *   2DED  16 31        ld d,31
 *   2DEF  00           nop
 *   2DF0  DF           rst 18h
 *   2DF1  0A           ld a,(bc)
 *   2DF2  03           inc bc
 *   2DF3  15           dec d
 *   2DF4  00           nop
 *   2DF5  00           nop
 *   2DF6  00           nop
 *   2DF7  0F           rrca
 *   2DF8  73           ld (hl),e
 *   2DF9  17           rla
 *   2DFA  01 00 8D     ld bc,8D00
 *   2DFD  06 02        ld b,02
 *   2DFF  18 20        jr 2E21
 *   2E0D  18 12        jr 2E21
 *   2E21  1D           dec e
 *   2E22  01 00 15     ld bc,1500
 *   2E25  0E 00        ld c,00
 *   2E27  28 1B        jr z,2E44
 *   2E29  23           inc hl
 *   2E2A  00           nop
 *   2E2B  5F           ld e,a
 *   2E2C  08           ex af,af'
 *   2E2D  00           nop
 *   2E2E  18 00        jr 2E30
 *   2E30  11 00 5F     ld de,5F00
 *   2E33  03           inc bc
 *   2E34  00           nop
 *   2E35  28 00        jr z,2E37
 *   2E37  00           nop
 *   2E38  00           nop
 *   2E39  0F           rrca
 *   2E3A  72           ld (hl),d
 *   2E3B  28 0C        jr z,2E49
 *   2E3D  00           nop
 *   2E3E  1F           rra
 *   2E3F  0C           inc c
 *   2E40  04           inc b
 *   2E41  1A           ld a,(de)
 *   2E42  20 41        jr nz,2E85
 *   2E44  00           nop
 *   2E45  1F           rra
 *   2E46  0C           inc c
 *   2E47  04           inc b
 *   2E48  06 3C        ld b,3C
 *   2E49  3C           inc a
 *   2E4A  1F           rra
 *   2E4B  00           nop
 *   2E4C  DF           rst 18h
 *   2E4D  02           ld (bc),a
 *   2E4E  04           inc b
 *   2E4F  F6 16        or a,16
 *   2E51  53           ld d,e
 *   2E52  00           nop
 *   2E53  9F           sbc a,a
 *   2E54  05           dec b
 *   2E55  07           rlca
 *   2E56  27           daa
 *   2E57  00           nop
 *   2E58  00           nop
 *   2E59  00           nop
 *   2E5A  0F           rrca
 *   2E5B  02           ld (bc),a
 *   2E5C  10 71        djnz 2ECF
 *   2E5E  00           nop
 *   2E5F  51           ld d,c
 *   2E60  07           rlca
 *   2E61  00           nop
 *   2E62  13           inc de
 *   2E63  20 01        jr nz,2E66
 *   2E65  00           nop
 *   2E66  5C           ld e,h
 *   2E67  07           rlca
 *   2E68  00           nop
 *   2E69  13           inc de
 *   2E6A  18 35        jr 2EA1
 *   2E85  31 00 1D     ld sp,1D00
 *   2E88  0B           dec bc
 *   2E89  00           nop
 *   2E8A  26 00        ld h,00
 *   2E8C  27           daa
 *   2E8D  00           nop
 *   2E8E  59           ld e,c
 *   2E8F  0D           dec c
 *   2E90  03           inc bc
 *   2E91  FF           rst 38h
 *   2E92  00           nop
 *   2E93  71           ld (hl),c
 *   2E94  00           nop
 *   2E95  59           ld e,c
 *   2E96  03           inc bc
 *   2E97  00           nop
 *   2E98  28 00        jr z,2E9A
 *   2E9A  00           nop
 *   2E9B  00           nop
 *   2E9C  0F           rrca
 *   2E9D  02           ld (bc),a
 *   2E9E  10 71        djnz 2F11
 *   2EA0  00           nop
 *   2EA1  51           ld d,c
 *   2EA2  07           rlca
 *   2EA3  00           nop
 *   2EA4  14           inc d
 *   2EA5  20 01        jr nz,2EA8
 *   2EA7  00           nop
 *   2EA8  5C           ld e,h
 *   2EA9  07           rlca
 *   2EAA  00           nop
 *   2EAB  14           inc d
 *   2EAC  18 35        jr 2EE3
 *   2ECF  00           nop
 *   2ED0  1D           dec e
 *   2ED1  00           nop
 *   2ED2  06 04        ld b,04
 *   2ED4  10 00        djnz 2ED6
 *   2ED6  00           nop
 *   2ED7  1F           rra
 *   2ED8  00           nop
 *   2ED9  07           rlca
 *   2EDA  05           dec b
 *   2EDB  00           nop
 *   2EDC  00           nop
 *   2EDD  00           nop
 *   2EDE  0F           rrca
 *   2EDF  50           ld d,b
 *   2EE0  00           nop
 *   2EE1  01 00 0E     ld bc,0E00
 *   2EE3  0E 00        ld c,00
 *   2EE4  00           nop
 *   2EE5  00           nop
 *   2EE6  F0           ret p
 *   2EE7  12           ld (de),a
 *   2EE8  00           nop
 *   2EE9  00           nop
 *   2EEA  1F           rra
 *   2EEB  00           nop
 *   2EEC  00           nop
 *   2EED  F0           ret p
 *   2EEE  0D           dec c
 *   2EEF  04           inc b
 *   2EF0  00           nop
 *   2EF1  1F           rra
 *   2EF2  0C           inc c
 *   2EF3  08           ex af,af'
 *   2EF4  04           inc b
 *   2EF5  0B           dec bc
 *   2EF6  01 00 1F     ld bc,1F00
 *   2EF9  00           nop
 *   2EFA  00           nop
 *   2EFB  04           inc b
 *   2EFC  00           nop
 *   2EFD  00           nop
 *   2EFE  00           nop
 *   2EFF  0F           rrca
 *   2F00  04           inc b
 *   2F01  14           inc d
 *   2F02  01 00 1F     ld bc,1F00
 *   2F05  00           nop
 *   2F06  00           nop
 *   2F07  F0           ret p
 *   2F08  14           inc d
 *   2F09  02           ld (bc),a
 *   2F0A  00           nop
 *   2F0B  1F           rra
 *   2F0C  00           nop
 *   2F0D  00           nop
 *   2F0E  F0           ret p
 *   2F0F  0E 00        ld c,00
 *   2F11  00           nop
 *   2F12  14           inc d
 *   2F13  0C           inc c
 *   2F14  08           ex af,af'
 *   2F15  04           inc b
 *   2F16  0E 02        ld c,02
 *   2F18  00           nop
 *   2F19  1F           rra
 *   2F1A  0C           inc c
 *   2F1B  08           ex af,af'
 *   2F1C  04           inc b
 *   2F1D  00           nop
 *   2F1E  00           nop
 *   2F1F  00           nop
 *   2F20  0F           rrca
 *   2F21  14           inc d
 *   2F22  1A           ld a,(de)
 *   2F23  77           ld (hl),a
 *   2F24  00           nop
 *   2F25  1F           rra
 *   2F26  00           nop
 *   2F27  00           nop
 *   2F28  F0           ret p
 *   2F29  1A           ld a,(de)
 *   2F2A  07           rlca
 *   2F2B  00           nop
 *   2F2C  1F           rra
 *   2F2D  00           nop
 *   2F2E  00           nop
 *   2F2F  F0           ret p
 *   2F30  04           inc b
 *   2F31  02           ld (bc),a
 *   2F32  00           nop
 *   2F33  1F           rra
 *   2F34  0C           inc c
 *   2F35  0A           ld a,(bc)
 *   2F36  04           inc b
 *   2F37  04           inc b
 *   2F38  02           ld (bc),a
 *   2F39  00           nop
 *   2F3A  1F           rra
 *   2F3B  0C           inc c
 *   2F3C  0A           ld a,(bc)
 *   2F3D  04           inc b
 *   2F3E  00           nop
 *   2F3F  00           nop
 *   2F40  00           nop
 *   2F41  0F           rrca
 *   2F42  00           nop
 *   2F43  08           ex af,af'
 *   2F44  00           nop
 *   2F45  00           nop
 *   2F46  1F           rra
 *   2F47  00           nop
 *   2F48  00           nop
 *   2F49  F0           ret p
 *   2F4A  04           inc b
 *   2F4B  00           nop
 *   2F4C  00           nop
 *   2F4D  1F           rra
 *   2F4E  00           nop
 *   2F4F  00           nop
 *   2F50  F0           ret p
 *   2F51  08           ex af,af'
 *   2F52  00           nop
 *   2F53  00           nop
 *   2F54  1F           rra
 *   2F55  00           nop
 *   2F56  00           nop
 *   2F57  F0           ret p
 *   2F58  00           nop
 *   2F59  01 00 1F     ld bc,1F00
 *   2F5C  00           nop
 *   2F5D  00           nop
 *   2F5E  F0           ret p
 *   2F5F  00           nop
 *   2F60  00           nop
 *   2F61  00           nop
 *   2F62  0F           rrca
 *   2F63  00           nop
 *   2F64  08           ex af,af'
 *   2F65  00           nop
 *   2F66  00           nop
 *   2F67  1F           rra
 *   2F68  00           nop
 *   2F69  00           nop
 *   2F6A  F0           ret p
 *   2F6B  0A           ld a,(bc)
 *   2F6C  00           nop
 *   2F6D  00           nop
 *   2F6E  1F           rra
 *   2F6F  00           nop
 *   2F70  00           nop
 *   2F71  F0           ret p
 *   2F72  08           ex af,af'
 *   2F73  00           nop
 *   2F74  00           nop
 *   2F75  1F           rra
 *   2F76  00           nop
 *   2F77  00           nop
 *   2F78  F0           ret p
 *   2F79  0B           dec bc
 *   2F7A  01 00 1F     ld bc,1F00
 *   2F7D  00           nop
 *   2F7E  00           nop
 *   2F7F  F0           ret p
 *   2F80  00           nop
 *   2F81  00           nop
 *   2F82  00           nop
 *   2F83  0F           rrca
 *   2F84  34           inc (hl)
 *   2F85  20 14        jr nz,2F9B
 *   2F87  00           nop
 *   2F88  0E 0A        ld c,0A
 *   2F8A  02           ld (bc),a
 *   2F8B  47           ld b,a
 *   2F8C  20 14        jr nz,2FA2
 *   2F8E  00           nop
 *   2F8F  0E 0A        ld c,0A
 *   2F91  02           ld (bc),a
 *   2F92  47           ld b,a
 *   2F93  30 12        jr nc,2FA7
 *   2F95  00           nop
 *   2F96  0F           rrca
 *   2F97  04           inc b
 *   2F98  00           nop
 *   2F99  05           dec b
 *   2F9A  30 12        jr nc,2FAE
 *   2F9B  12           ld (de),a
 *   2F9C  00           nop
 *   2F9D  0F           rrca
 *   2F9E  04           inc b
 *   2F9F  00           nop
 *   2FA0  06 00        ld b,00
 *   2FA2  00           nop
 *   2FA3  00           nop
 *   2FA4  0F           rrca
 *   2FA5  05           dec b
 *   2FA6  14           inc d
 *   2FA7  00           nop
 *   2FA8  00           nop
 *   2FA9  0F           rrca
 *   2FAA  00           nop
 *   2FAB  00           nop
 *   2FAC  F0           ret p
 *   2FAD  18 01        jr 2FB0
 *   2FAE  01 00 16     ld bc,1600
 *   2FB0  16 00        ld d,00
 *   2FB1  00           nop
 *   2FB2  00           nop
 *   2FB3  F0           ret p
 *   2FB4  0C           inc c
 *   2FB5  01 00 14     ld bc,1400
 *   2FB8  00           nop
 *   2FB9  00           nop
 *   2FBA  F0           ret p
 *   2FBB  18 70        jr 302D
 *   302D  18 0A        jr 3039
 *   3039  12           ld (de),a
 *   303A  00           nop
 *   303B  19           add hl,de
 *   303C  04           inc b
 *   303D  00           nop
 *   303E  05           dec b
 *   303F  30 12        jr nc,3053
 *   3041  00           nop
 *   3042  19           add hl,de
 *   3043  04           inc b
 *   3044  00           nop
 *   3045  06 00        ld b,00
 *   3047  00           nop
 *   3048  00           nop
 *   3049  03           inc bc
 *   304A  64           ld h,h
 *   304B  09           add hl,bc
 *   304C  05           dec b
 *   304D  00           nop
 *   304E  1F           rra
 *   304F  0E 0E        ld c,0E
 *   3051  FA 00 00     jp m,0000
 *   3053  00           nop
 *   3054  00           nop
 *   3055  00           nop
 *   3056  00           nop
 *   3057  00           nop
 *   3058  00           nop
 *   3059  02           ld (bc),a
 *   305A  01 00 1F     ld bc,1F00
 *   305D  0E 0E        ld c,0E
 *   305F  FA 02 00     jp m,0002
 *   3062  00           nop
 *   3063  00           nop
 *   3064  00           nop
 *   3065  00           nop
 *   3066  00           nop
 *   3067  00           nop
 *   3068  00           nop
 *   3069  00           nop
 *   306A  03           inc bc
 *   306B  07           rlca
 *   306C  09           add hl,bc
 *   306D  05           dec b
 *   306E  00           nop
 *   306F  18 0E        jr 307F
 *   307F  0E FA        ld c,FA
 *   3081  00           nop
 *   3082  00           nop
 *   3083  00           nop
 *   3084  00           nop
 *   3085  00           nop
 *   3086  00           nop
 *   3087  00           nop
 *   3088  00           nop
 *   3089  00           nop
 *   308A  00           nop
 *   308B  03           inc bc
 *   308C  04           inc b
 *   308D  20 02        jr nz,3091
 *   308F  00           nop
 *   3090  1F           rra
 *   3091  00           nop
 *   3092  00           nop
 *   3093  F0           ret p
 *   3094  00           nop
 *   3095  00           nop
 *   3096  00           nop
 *   3097  00           nop
 *   3098  00           nop
 *   3099  00           nop
 *   309A  00           nop
 *   309B  00           nop
 *   309C  01 00 1F     ld bc,1F00
 *   309F  0E 00        ld c,00
 *   30A1  F0           ret p
 *   30A2  00           nop
 *   30A3  00           nop
 *   30A4  00           nop
 *   30A5  00           nop
 *   30A6  00           nop
 *   30A7  00           nop
 *   30A8  00           nop
 *   30A9  00           nop
 *   30AA  00           nop
 *   30AB  00           nop
 *   30AC  0F           rrca
 *   30AD  04           inc b
 *   30AE  20 01        jr nz,30B1
 *   30B0  00           nop
 *   30B1  1F           rra
 *   30B2  00           nop
 *   30B3  00           nop
 *   30B4  F0           ret p
 *   30B5  20 01        jr nz,30B8
 *   30B7  00           nop
 *   30B8  1F           rra
 *   30B9  00           nop
 *   30BA  00           nop
 *   30BB  F0           ret p
 *   30BC  07           rlca
 *   30BD  08           ex af,af'
 *   30BE  00           nop
 *   30BF  1F           rra
 *   30C0  08           ex af,af'
 *   30C1  06 F6        ld b,F6
 *   30C3  07           rlca
 *   30C4  09           add hl,bc
 *   30C5  00           nop
 *   30C6  1F           rra
 *   30C7  08           ex af,af'
 *   30C8  06 F6        ld b,F6
 *   30CA  00           nop
 *   30CB  00           nop
 *   30CC  00           nop
 *   30CD  05           dec b
 *   30CE  07           rlca
 *   30CF  0D           dec c
 *   30D0  02           ld (bc),a
 *   30D1  00           nop
 *   30D2  13           inc de
 *   30D3  00           nop
 *   30D4  00           nop
 *   30D5  00           nop
 *   30D6  0D           dec c
 *   30D7  06 00        ld b,00
 *   30D9  1A           ld a,(de)
 *   30DA  00           nop
 *   30DB  00           nop
 *   30DC  00           nop
 *   30DD  07           rlca
 *   30DE  00           nop
 *   30DF  00           nop
 *   30E0  00           nop
 *   30E1  00           nop
 *   30E2  00           nop
 *   30E3  00           nop
 *   30E4  07           rlca
 *   30E5  00           nop
 *   30E6  00           nop
 *   30E7  00           nop
 *   30E8  00           nop
 *   30E9  00           nop
 *   30EA  00           nop
 *   30EB  00           nop
 *   30EC  00           nop
 *   30ED  00           nop
 *   30EE  0F           rrca
 *   30EF  70           ld (hl),b
 *   30F0  16 00        ld d,00
 *   30F2  00           nop
 *   30F3  1F           rra
 *   30F4  0F           rrca
 *   30F5  0F           rrca
 *   30F6  F0           ret p
 *   30F7  10 00        djnz 30F9
 *   30F9  00           nop
 *   30FA  1F           rra
 *   30FB  09           add hl,bc
 *   30FC  09           add hl,bc
 *   30FD  08           ex af,af'
 *   30FE  10 00        djnz 3100
 *   3100  00           nop
 *   3101  1F           rra
 *   3102  0A           ld a,(bc)
 *   3103  09           add hl,bc
 *   3104  08           ex af,af'
 *   3105  02           ld (bc),a
 *   3106  00           nop
 *   3107  00           nop
 *   3108  1F           rra
 *   3109  0E 0A        ld c,0A
 *   310B  08           ex af,af'
 *   310C  00           nop
 *   310D  00           nop
 *   310E  00           nop
 *   310F  03           inc bc
 *   3110  24           inc h
 *   3111  00           nop
 *   3112  02           ld (bc),a
 *   3113  00           nop
 *   3114  13           inc de
 *   3115  0E 09        ld c,09
 *   3117  08           ex af,af'
 *   3118  00           nop
 *   3119  00           nop
 *   311A  00           nop
 *   311B  00           nop
 *   311C  00           nop
 *   311D  00           nop
 *   311E  00           nop
 *   311F  0B           dec bc
 *   3120  0F           rrca
 *   3121  00           nop
 *   3122  1F           rra
 *   3123  0A           ld a,(bc)
 *   3124  09           add hl,bc
 *   3125  08           ex af,af'
 *   3126  00           nop
 *   3127  00           nop
 *   3128  00           nop
 *   3129  00           nop
 *   312A  00           nop
 *   312B  00           nop
 *   312C  00           nop
 *   312D  00           nop
 *   312E  00           nop
 *   312F  00           nop
 *   3130  03           inc bc
 *   3131  04           inc b
 *   3132  1F           rra
 *   3133  02           ld (bc),a
 *   3134  00           nop
 *   3135  0F           rrca
 *   3136  00           nop
 *   3137  00           nop
 *   3138  F0           ret p
 *   3139  00           nop
 *   313A  00           nop
 *   313B  00           nop
 *   313C  00           nop
 *   313D  00           nop
 *   313E  00           nop
 *   313F  00           nop
 *   3140  03           inc bc
 *   3141  01 00 1C     ld bc,1C00
 *   3144  0A           ld a,(bc)
 *   3145  0E 00        ld c,00
 *   3147  01 02 00     ld bc,0002
 *   314A  00           nop
 *   314B  00           nop
 *   314C  00           nop
 *   314D  00           nop
 *   314E  00           nop
 *   314F  00           nop
 *   3150  00           nop
 *   3151  0F           rrca
 *   3152  07           rlca
 *   3153  0A           ld a,(bc)
 *   3154  01 00 1F     ld bc,1F00
 *   3157  00           nop
 *   3158  0C           inc c
 *   3159  00           nop
 *   315A  0A           ld a,(bc)
 *   315B  02           ld (bc),a
 *   315C  00           nop
 *   315D  1F           rra
 *   315E  00           nop
 *   315F  0C           inc c
 *   3160  00           nop
 *   3161  0A           ld a,(bc)
 *   3162  04           inc b
 *   3163  00           nop
 *   3164  1F           rra
 *   3165  00           nop
 *   3166  0B           dec bc
 *   3167  00           nop
 *   3168  0A           ld a,(bc)
 *   3169  08           ex af,af'
 *   316A  00           nop
 *   316B  1F           rra
 *   316C  00           nop
 *   316D  0B           dec bc
 *   316E  00           nop
 *   316F  00           nop
 *   3170  00           nop
 *   3171  00           nop
 *   3172  0F           rrca
 *   3173  07           rlca
 *   3174  0E 01        ld c,01
 *   3176  00           nop
 *   3177  1F           rra
 *   3178  02           ld (bc),a
 *   3179  0E F0        ld c,F0
 *   317B  0E 05        ld c,05
 *   317D  00           nop
 *   317E  1F           rra
 *   317F  00           nop
 *   3180  0E F0        ld c,F0
 *   3182  0E 0C        ld c,0C
 *   3184  00           nop
 *   3185  1F           rra
 *   3186  00           nop
 *   3187  0E 00        ld c,00
 *   3189  0E 08        ld c,08
 *   318B  00           nop
 *   318C  1F           rra
 *   318D  0E 00        ld c,00
 *   318F  00           nop
 *   3190  00           nop
 *   3191  00           nop
 *   3192  00           nop
 *   3193  0F           rrca
 *   3194  04           inc b
 *   3195  1E 08        ld e,08
 *   3197  00           nop
 *   3198  1F           rra
 *   3199  00           nop
 *   319A  00           nop
 *   319B  F0           ret p
 *   319C  1E 04        ld e,04
 *   319E  00           nop
 *   319F  1F           rra
 *   31A0  00           nop
 *   31A1  00           nop
 *   31A2  00           nop
 *   31A3  08           ex af,af'
 *   31A4  02           ld (bc),a
 *   31A5  00           nop
 *   31A6  1F           rra
 *   31A7  0C           inc c
 *   31A8  08           ex af,af'
 *   31A9  F0           ret p
 *   31AA  08           ex af,af'
 *   31AB  02           ld (bc),a
 *   31AC  00           nop
 *   31AD  1F           rra
 *   31AE  0C           inc c
 *   31AF  08           ex af,af'
 *   31B0  F0           ret p
 *   31B1  00           nop
 *   31B2  00           nop
 *   31B3  00           nop
 *   31B4  0F           rrca
 *   31B5  00           nop
 *   31B6  20 00        jr nz,31B8
 *   31B8  00           nop
 *   31B9  1F           rra
 *   31BA  00           nop
 *   31BB  00           nop
 *   31BC  F0           ret p
 *   31BD  18 00        jr 31BF
 *   31BF  00           nop
 *   31C0  1F           rra
 *   31C1  00           nop
 *   31C2  00           nop
 *   31C3  F0           ret p
 *   31C4  30 00        jr nc,31C6
 *   31C6  00           nop
 *   31C7  1F           rra
 *   31C8  0E 0D        ld c,0D
 *   31CA  04           inc b
 *   31CB  02           ld (bc),a
 *   31CC  00           nop
 *   31CD  00           nop
 *   31CE  1F           rra
 *   31CF  0A           ld a,(bc)
 *   31D0  08           ex af,af'
 *   31D1  0A           ld a,(bc)
 *   31D2  00           nop
 *   31D3  00           nop
 *   31D4  00           nop
 *   31D5  0F           rrca
 *   31D6  04           inc b
 *   31D7  2C           inc l
 *   31D8  34           inc (hl)
 *   31D9  00           nop
 *   31DA  0F           rrca
 *   31DB  00           nop
 *   31DC  F0           ret p
 *   31DD  00           nop
 *   31DE  2C           inc l
 *   31DF  04           inc b
 *   31E0  00           nop
 *   31E1  0F           rrca
 *   31E2  00           nop
 *   31E3  F0           ret p
 *   31E4  00           nop
 *   31E5  0C           inc c
 *   31E6  01 00 1E     ld bc,1E00
 *   31E9  0A           ld a,(bc)
 *   31EA  0E 00        ld c,00
 *   31EC  0C           inc c
 *   31ED  01 00 1C     ld bc,1C00
 *   31F0  0C           inc c
 *   31F1  0E 00        ld c,00
 *   31F3  00           nop
 *   31F4  00           nop
 *   31F5  00           nop
 *   31F6  0F           rrca
 *   31F7  70           ld (hl),b
 *   31F8  00           nop
 *   31F9  0F           rrca
 *   31FA  00           nop
 *   31FB  1F           rra
 *   31FC  00           nop
 *   31FD  00           nop
 *   31FE  00           nop
 *   31FF  00           nop
 *   3200  00           nop
 *   3201  00           nop
 *   3202  1F           rra
 *   3203  00           nop
 *   3204  00           nop
 *   3205  00           nop
 *   3206  00           nop
 *   3207  00           nop
 *   3208  00           nop
 *   3209  1F           rra
 *   320A  00           nop
 *   320B  00           nop
 *   320C  00           nop
 *   320D  0A           ld a,(bc)
 *   320E  00           nop
 *   320F  00           nop
 *   3210  0C           inc c
 *   3211  00           nop
 *   3212  00           nop
 *   3213  00           nop
 *   3214  00           nop
 *   3215  00           nop
 *   3216  00           nop
 *   3217  0F           rrca
 *   3218  00           nop
 *   3219  20 0F        jr nz,322A
 *   321B  00           nop
 *   321C  1F           rra
 *   321D  00           nop
 *   321E  00           nop
 *   321F  00           nop
 *   3220  10 04        djnz 3226
 *   3222  00           nop
 *   3223  1F           rra
 *   3224  00           nop
 *   3225  00           nop
 *   3226  00           nop
 *   3227  14           inc d
 *   3228  06 00        ld b,00
 *   322A  1F           rra
 *   322B  00           nop
 *   322C  00           nop
 *   322D  00           nop
 *   322E  08           ex af,af'
 *   322F  02           ld (bc),a
 *   3230  00           nop
 *   3231  1F           rra
 *   3232  00           nop
 *   3233  00           nop
 *   3234  00           nop
 *   3235  00           nop
 *   3236  00           nop
 *   3237  00           nop
 *   3238  0F           rrca
 *   3239  07           rlca
 *   323A  0A           ld a,(bc)
 *   323B  01 00 1F     ld bc,1F00
 *   323E  0C           inc c
 *   323F  0A           ld a,(bc)
 *   3240  F0           ret p
 *   3241  0A           ld a,(bc)
 *   3242  02           ld (bc),a
 *   3243  00           nop
 *   3244  1F           rra
 *   3245  0C           inc c
 *   3246  0A           ld a,(bc)
 *   3247  00           nop
 *   3248  0A           ld a,(bc)
 *   3249  0F           rrca
 *   324A  00           nop
 *   324B  1F           rra
 *   324C  0C           inc c
 *   324D  0A           ld a,(bc)
 *   324E  00           nop
 *   324F  0A           ld a,(bc)
 *   3250  08           ex af,af'
 *   3251  00           nop
 *   3252  1F           rra
 *   3253  0C           inc c
 *   3254  0A           ld a,(bc)
 *   3255  00           nop
 *   3256  00           nop
 *   3257  00           nop
 *   3258  00           nop
 *   3259  0F           rrca
 *   325A  64           ld h,h
 *   325B  1E 31        ld e,31
 *   325D  00           nop
 *   325E  1F           rra
 *   325F  00           nop
 *   3260  00           nop
 *   3261  00           nop
 *   3262  1C           inc e
 *   3263  32 00 1F     ld (1F00),a
 *   3266  00           nop
 *   3267  00           nop
 *   3268  00           nop
 *   3269  11 01 00     ld de,0001
 *   326C  1F           rra
 *   326D  00           nop
 *   326E  00           nop
 *   326F  00           nop
 *   3270  11 31 00     ld de,0031
 *   3273  1F           rra
 *   3274  00           nop
 *   3275  00           nop
 *   3276  00           nop
 *   3277  00           nop
 *   3278  00           nop
 *   3279  00           nop
 *   327A  00           nop
 *   327B  0F           rrca
 *   327C  14           inc d
 *   327D  1E 77        ld e,77
 *   327F  00           nop
 *   3280  1F           rra
 *   3281  00           nop
 *   3282  00           nop
 *   3283  F0           ret p
 *   3284  1E 07        ld e,07
 *   3286  00           nop
 *   3287  1F           rra
 *   3288  00           nop
 *   3289  00           nop
 *   328A  F0           ret p
 *   328B  04           inc b
 *   328C  02           ld (bc),a
 *   328D  00           nop
 *   328E  1F           rra
 *   328F  0C           inc c
 *   3290  0A           ld a,(bc)
 *   3291  04           inc b
 *   3292  04           inc b
 *   3293  02           ld (bc),a
 *   3294  00           nop
 *   3295  1F           rra
 *   3296  0C           inc c
 *   3297  0A           ld a,(bc)
 *   3298  04           inc b
 *   3299  00           nop
 *   329A  00           nop
 *   329B  00           nop
 *   329C  1D           dec e
 *   329D  33           inc sp
 *   329E  52           ld d,d
 *   329F  33           inc sp
 *   32A0  65           ld h,l
 *   32A1  33           inc sp
 *   32A2  F6 33        or a,33
 *   32A4  FD 33        inc sp
 *   32A6  2E 34        ld l,34
 *   32A8  35           dec (hl)
 *   32A9  34           inc (hl)
 *   32AA  05           dec b
 *   32AB  37           scf
 *   32AC  BD           cp a,l
 *   32AD  35           dec (hl)
 *   32AE  3C           inc a
 *   32AF  34           inc (hl)
 *   32B0  B3           or a,e
 *   32B1  36 77        ld (hl),77
 *   32B2  77           ld (hl),a
 *   32B3  39           add hl,sp
 *   32B4  58           ld e,b
 *   32B5  34           inc (hl)
 *   32B6  5F           ld e,a
 *   32B7  34           inc (hl)
 *   32B8  66           ld h,(hl)
 *   32B9  34           inc (hl)
 *   32BA  A9           xor a,c
 *   32BB  37           scf
 *   32BC  61           ld h,c
 *   32BD  36 6D        ld (hl),6D
 *   32BF  34           inc (hl)
 *   32C0  74           ld (hl),h
 *   32C1  34           inc (hl)
 *   32C2  0F           rrca
 *   32C3  36 C3        ld (hl),C3
 *   32C4  C3 37 C8     jp C837
 *   32C5  37           scf
 *   32C6  C8           ret z
 *   32C7  34           inc (hl)
 *   32C8  CF           rst 08h
 *   32C9  34           inc (hl)
 *   32CA  D6 34        sub a,34
 *   32CC  AC           xor a,h
 *   32CD  34           inc (hl)
 *   32CE  B9           cp a,c
 *   32CF  38 F0        jr c,32C1
 *   32D1  34           inc (hl)
 *   32D2  8E           adc a,(hl)
 *   32D3  35           dec (hl)
 *   32D4  90           sub a,b
 *   32D5  34           inc (hl)
 *   32D6  F7           rst 30h
 *   32D7  34           inc (hl)
 *   32D8  FE 34        cp a,34
 *   32DA  05           dec b
 *   32DB  35           dec (hl)
 *   32DC  0C           inc c
 *   32DD  35           dec (hl)
 *   32DE  13           inc de
 *   32DF  35           dec (hl)
 *   32E0  1A           ld a,(de)
 *   32E1  35           dec (hl)
 *   32E2  21 35 34     ld hl,3435
 *   32E5  35           dec (hl)
 *   32E6  6A           ld l,d
 *   32E7  35           dec (hl)
 *   32E8  6D           ld l,l
 *   32E9  35           dec (hl)
 *   32EA  72           ld (hl),d
 *   32EB  35           dec (hl)
 *   32EC  DD 34 15     inc (ix+15)
 *   32EF  38 D3        jr c,32C4
 *   32F1  38 25        jr c,3318
 *   32F3  39           add hl,sp
 *   32F4  47           ld b,a
 *   32F5  35           dec (hl)
 *   32F6  4E           ld c,(hl)
 *   32F7  35           dec (hl)
 *   32F8  14           inc d
 *   32F9  33           inc sp
 *   32FA  A1           and a,c
 *   32FB  35           dec (hl)
 *   32FC  57           ld d,a
 *   32FD  37           scf
 *   32FE  A8           xor a,b
 *   32FF  35           dec (hl)
 *   3300  67           ld h,a
 *   3301  38 AF        jr c,32B2
 *   3303  35           dec (hl)
 *   3304  B6           or a,(hl)
 *   3305  35           dec (hl)
 *   3306  C9           ret
 *   3318  01 1B 33     ld bc,331B
 *   331B  01 00 1A     ld bc,1A00
 *   331E  78           ld a,b
 *   331F  33           inc sp
 *   3320  86           add a,(hl)
 *   3321  33           inc sp
 *   3322  94           sub a,h
 *   3323  33           inc sp
 *   3324  A2           and a,d
 *   3325  33           inc sp
 *   3326  B0           or a,b
 *   3327  33           inc sp
 *   3328  BE           cp a,(hl)
 *   3329  33           inc sp
 *   332A  CC 33 DA     call z,DA33
 *   332D  33           inc sp
 *   332E  E8           ret pe
 *   332F  33           inc sp
 *   3330  7F           ld a,a
 *   3331  33           inc sp
 *   3332  8D           adc a,l
 *   3333  33           inc sp
 *   3334  9B           sbc a,e
 *   3335  33           inc sp
 *   3336  A9           xor a,c
 *   3337  33           inc sp
 *   3338  B7           or a,a
 *   3339  33           inc sp
 *   333A  C5           push bc
 *   333B  33           inc sp
 *   333C  D3 33        out (33),a
 *   333E  E1           pop hl
 *   333F  33           inc sp
 *   3340  EF           rst 28h
 *   3341  33           inc sp
 *   3342  04           inc b
 *   3343  34           inc (hl)
 *   3344  12           ld (de),a
 *   3345  34           inc (hl)
 *   3346  20 34        jr nz,337C
 *   3348  0B           dec bc
 *   3349  34           inc (hl)
 *   334A  19           add hl,de
 *   334B  34           inc (hl)
 *   334C  27           daa
 *   334D  34           inc (hl)
 *   334E  2E 34        ld l,34
 *   3350  35           dec (hl)
 *   3351  34           inc (hl)
 *   3352  09           add hl,bc
 *   3353  78           ld a,b
 *   3354  33           inc sp
 *   3355  86           add a,(hl)
 *   3356  33           inc sp
 *   3357  94           sub a,h
 *   3358  33           inc sp
 *   3359  A2           and a,d
 *   335A  33           inc sp
 *   335B  B0           or a,b
 *   335C  33           inc sp
 *   335D  BE           cp a,(hl)
 *   335E  33           inc sp
 *   335F  CC 33 DA     call z,DA33
 *   3362  33           inc sp
 *   3363  E8           ret pe
 *   3364  33           inc sp
 *   3365  09           add hl,bc
 *   3366  7F           ld a,a
 *   3367  33           inc sp
 *   3368  8D           adc a,l
 *   3369  33           inc sp
 *   336A  9B           sbc a,e
 *   336B  33           inc sp
 *   336C  A9           xor a,c
 *   336D  33           inc sp
 *   336E  B7           or a,a
 *   336F  33           inc sp
 *   3370  C5           push bc
 *   3371  33           inc sp
 *   3372  D3 33        out (33),a
 *   3374  E1           pop hl
 *   3375  33           inc sp
 *   3376  EF           rst 28h
 *   3377  33           inc sp
 *   3378  98           sbc a,b
 *   3379  01 01 FF     ld bc,FF01
 *   337C  01 6A 3C     ld bc,3C6A
 *   337F  9A           sbc a,d
 *   3380  01 01 FF     ld bc,FF01
 *   3383  01 6A 3C     ld bc,3C6A
 *   3386  9C           sbc a,h
 *   3387  01 01 FF     ld bc,FF01
 *   338A  01 6A 3C     ld bc,3C6A
 *   338D  9E           sbc a,(hl)
 *   338E  01 01 FF     ld bc,FF01
 *   3391  01 6A 3C     ld bc,3C6A
 *   3394  A0           and a,b
 *   3395  01 01 FF     ld bc,FF01
 *   3398  01 6A 3C     ld bc,3C6A
 *   339B  A2           and a,d
 *   339C  01 01 FF     ld bc,FF01
 *   339F  01 6A 3C     ld bc,3C6A
 *   33A2  A4           and a,h
 *   33A3  01 01 FF     ld bc,FF01
 *   33A6  01 6A 3C     ld bc,3C6A
 *   33A9  A6           and a,(hl)
 *   33AA  01 01 FF     ld bc,FF01
 *   33AD  01 6A 3C     ld bc,3C6A
 *   33B0  A8           xor a,b
 *   33B1  01 01 FF     ld bc,FF01
 *   33B4  01 6A 3C     ld bc,3C6A
 *   33B7  AA           xor a,d
 *   33B8  01 01 FF     ld bc,FF01
 *   33BB  01 6A 3C     ld bc,3C6A
 *   33BE  AC           xor a,h
 *   33BF  01 01 FF     ld bc,FF01
 *   33C2  01 6A 3C     ld bc,3C6A
 *   33C5  AE           xor a,(hl)
 *   33C6  01 01 FF     ld bc,FF01
 *   33C9  01 6A 3C     ld bc,3C6A
 *   33CC  B0           or a,b
 *   33CD  01 01 FF     ld bc,FF01
 *   33D0  01 6A 3C     ld bc,3C6A
 *   33D3  B2           or a,d
 *   33D4  01 01 FF     ld bc,FF01
 *   33D7  01 6A 3C     ld bc,3C6A
 *   33DA  B4           or a,h
 *   33DB  01 01 FF     ld bc,FF01
 *   33DE  01 6A 3C     ld bc,3C6A
 *   33E1  B6           or a,(hl)
 *   33E2  01 01 FF     ld bc,FF01
 *   33E5  01 6A 3C     ld bc,3C6A
 *   33E8  B8           cp a,b
 *   33E9  01 01 FF     ld bc,FF01
 *   33EC  01 6A 3C     ld bc,3C6A
 *   33EF  BA           cp a,d
 *   33F0  01 01 FF     ld bc,FF01
 *   33F3  01 6A 3C     ld bc,3C6A
 *   33F6  03           inc bc
 *   33F7  04           inc b
 *   33F8  34           inc (hl)
 *   33F9  12           ld (de),a
 *   33FA  34           inc (hl)
 *   33FB  20 34        jr nz,3431
 *   33FD  03           inc bc
 *   33FE  0B           dec bc
 *   33FF  34           inc (hl)
 *   3400  19           add hl,de
 *   3401  34           inc (hl)
 *   3402  27           daa
 *   3403  34           inc (hl)
 *   3404  8C           adc a,h
 *   3405  01 01 FF     ld bc,FF01
 *   3408  01 70 3C     ld bc,3C70
 *   340B  8E           adc a,(hl)
 *   340C  01 01 FF     ld bc,FF01
 *   340F  01 70 3C     ld bc,3C70
 *   3412  90           sub a,b
 *   3413  01 01 FF     ld bc,FF01
 *   3416  01 70 3C     ld bc,3C70
 *   3419  92           sub a,d
 *   341A  01 01 FF     ld bc,FF01
 *   341D  01 70 3C     ld bc,3C70
 *   3420  94           sub a,h
 *   3421  01 01 FF     ld bc,FF01
 *   3424  01 70 3C     ld bc,3C70
 *   3427  96           sub a,(hl)
 *   3428  01 01 FF     ld bc,FF01
 *   342B  01 70 3C     ld bc,3C70
 *   342E  84           add a,h
 *   342F  01 01 FF     ld bc,FF01
 *   3431  FF           rst 38h
 *   3432  01 78 3C     ld bc,3C78
 *   3435  86           add a,(hl)
 *   3436  01 01 FF     ld bc,FF01
 *   3439  01 78 3C     ld bc,3C78
 *   343C  03           inc bc
 *   343D  43           ld b,e
 *   343E  34           inc (hl)
 *   343F  4A           ld c,d
 *   3440  34           inc (hl)
 *   3441  51           ld d,c
 *   3442  34           inc (hl)
 *   3443  8E           adc a,(hl)
 *   3444  8F           adc a,a
 *   3445  01 09 8F     ld bc,8F09
 *   3448  85           add a,l
 *   3449  3C           inc a
 *   344A  92           sub a,d
 *   344B  8F           adc a,a
 *   344C  01 FF 8F     ld bc,8FFF
 *   344F  C1           pop bc
 *   3450  3D           dec a
 *   3451  96           sub a,(hl)
 *   3452  8F           adc a,a
 *   3453  01 FF 8F     ld bc,8FFF
 *   3456  67           ld h,a
 *   3457  3E 90        ld a,90
 *   3459  11 01 FF     ld de,FF01
 *   345C  11 40 41     ld de,4140
 *   345F  90           sub a,b
 *   3460  71           ld (hl),c
 *   3461  01 FF 81     ld bc,81FF
 *   3464  52           ld d,d
 *   3465  41           ld b,c
 *   3466  90           sub a,b
 *   3467  71           ld (hl),c
 *   3468  01 FF 81     ld bc,81FF
 *   346B  6A           ld l,d
 *   346C  41           ld b,c
 *   346D  90           sub a,b
 *   346E  81           add a,c
 *   346F  01 FF 81     ld bc,81FF
 *   3472  72           ld (hl),d
 *   3473  41           ld b,c
 *   3474  03           inc bc
 *   3475  7B           ld a,e
 *   3476  34           inc (hl)
 *   3477  82           add a,d
 *   3478  34           inc (hl)
 *   3479  89           adc a,c
 *   347A  34           inc (hl)
 *   347B  8C           adc a,h
 *   347C  81           add a,c
 *   347D  01 FF 81     ld bc,81FF
 *   3480  8A           adc a,d
 *   3481  41           ld b,c
 *   3482  90           sub a,b
 *   3483  81           add a,c
 *   3484  01 FF 81     ld bc,81FF
 *   3487  8F           adc a,a
 *   3488  41           ld b,c
 *   3489  94           sub a,h
 *   348A  81           add a,c
 *   348B  01 FF 81     ld bc,81FF
 *   348E  94           sub a,h
 *   348F  41           ld b,c
 *   3490  03           inc bc
 *   3491  97           sub a,a
 *   3492  34           inc (hl)
 *   3493  9E           sbc a,(hl)
 *   3494  34           inc (hl)
 *   3495  A5           and a,l
 *   3496  34           inc (hl)
 *   3497  8E           adc a,(hl)
 *   3498  80           add a,b
 *   3499  01 FF 80     ld bc,80FF
 *   349C  D7           rst 10h
 *   349D  41           ld b,c
 *   349E  92           sub a,d
 *   349F  80           add a,b
 *   34A0  01 FF 80     ld bc,80FF
 *   34A3  E7           rst 20h
 *   34A4  41           ld b,c
 *   34A5  96           sub a,(hl)
 *   34A6  80           add a,b
 *   34A7  01 FF 80     ld bc,80FF
 *   34AA  F7           rst 30h
 *   34AB  41           ld b,c
 *   34AC  03           inc bc
 *   34AD  B3           or a,e
 *   34AE  34           inc (hl)
 *   34AF  BA           cp a,d
 *   34B0  34           inc (hl)
 *   34B1  C1           pop bc
 *   34B2  34           inc (hl)
 *   34B3  8C           adc a,h
 *   34B4  41           ld b,c
 *   34B5  01 0F 44     ld bc,440F
 *   34B8  CC 43 90     call z,9043
 *   34BB  41           ld b,c
 *   34BC  01 FF 44     ld bc,44FF
 *   34BF  E5           push hl
 *   34C0  43           ld b,e
 *   34C1  94           sub a,h
 *   34C2  41           ld b,c
 *   34C3  01 FF 44     ld bc,44FF
 *   34C6  00           nop
 *   34C7  44           ld b,h
 *   34C8  90           sub a,b
 *   34C9  61           ld h,c
 *   34CA  01 FF 61     ld bc,61FF
 *   34CD  99           sbc a,c
 *   34CE  41           ld b,c
 *   34CF  90           sub a,b
 *   34D0  81           add a,c
 *   34D1  01 FF 81     ld bc,81FF
 *   34D4  B8           cp a,b
 *   34D5  41           ld b,c
 *   34D6  94           sub a,h
 *   34D7  71           ld (hl),c
 *   34D8  01 FF 71     ld bc,71FF
 *   34DB  CC 41 02     call z,0241
 *   34DE  E2 34 E9     jp po,E934
 *   34E1  34           inc (hl)
 *   34E2  90           sub a,b
 *   34E3  81           add a,c
 *   34E4  01 FF 71     ld bc,71FF
 *   34E7  02           ld (bc),a
 *   34E8  42           ld b,d
 *   34E9  94           sub a,h
 *   34EA  81           add a,c
 *   34EB  01 FF 71     ld bc,71FF
 *   34EE  14           inc d
 *   34EF  42           ld b,d
 *   34F0  90           sub a,b
 *   34F1  81           add a,c
 *   34F2  01 FF 81     ld bc,81FF
 *   34F5  26 42        ld h,42
 *   34F7  90           sub a,b
 *   34F8  81           add a,c
 *   34F9  01 FF 81     ld bc,81FF
 *   34FC  35           dec (hl)
 *   34FD  42           ld b,d
 *   34FE  90           sub a,b
 *   34FF  61           ld h,c
 *   3500  01 FF 81     ld bc,81FF
 *   3503  47           ld b,a
 *   3504  42           ld b,d
 *   3505  90           sub a,b
 *   3506  61           ld h,c
 *   3507  01 FF 81     ld bc,81FF
 *   350A  58           ld e,b
 *   350B  42           ld b,d
 *   350C  90           sub a,b
 *   350D  81           add a,c
 *   350E  01 FF 81     ld bc,81FF
 *   3511  65           ld h,l
 *   3512  42           ld b,d
 *   3513  90           sub a,b
 *   3514  61           ld h,c
 *   3515  01 FF 61     ld bc,61FF
 *   3518  76           halt
 *   7C11  FC AD 78     call m,78AD
 *   7C14  06 AD        ld b,AD
 *   7C16  00           nop
 *   7C17  06 8F        ld b,8F
 *   7C19  E6 FC        and a,FC
 *   7C1B  AD           xor a,l
 *   7C1C  78           ld a,b
 *   7C1D  06 AD        ld b,AD
 *   7C1F  00           nop
 *   7C20  06 AD        ld b,AD
 *   7C22  78           ld a,b
 *   7C23  8F           adc a,a
 *   7C24  E6 FC        and a,FC
 *   7C26  06 AD        ld b,AD
 *   7C28  00           nop
 *   7C29  06 8F        ld b,8F
 *   7C2B  EA FC AD     jp pe,ADFC
 *   7C2E  78           ld a,b
 *   7C2F  06 AD        ld b,AD
 *   7C31  00           nop
 *   7C32  06 8F        ld b,8F
 *   7C34  EA FC AD     jp pe,ADFC
 *   7C37  78           ld a,b
 *   7C38  06 AD        ld b,AD
 *   7C3A  00           nop
 *   7C3B  06 8F        ld b,8F
 *   7C3D  EA FC AD     jp pe,ADFC
 *   7C40  78           ld a,b
 *   7C41  06 AD        ld b,AD
 *   7C43  00           nop
 *   7C44  06 AD        ld b,AD
 *   7C46  78           ld a,b
 *   7C47  8F           adc a,a
 *   7C48  EA FC 06     jp pe,06FC
 *   7C4B  AD           xor a,l
 *   7C4C  00           nop
 *   7C4D  06 8F        ld b,8F
 *   7C4F  EA FC AD     jp pe,ADFC
 *   7C52  78           ld a,b
 *   7C53  06 AD        ld b,AD
 *   7C55  00           nop
 *   7C56  06 8F        ld b,8F
 *   7C58  EA FC AD     jp pe,ADFC
 *   7C5B  78           ld a,b
 *   7C5C  06 AD        ld b,AD
 *   7C5E  00           nop
 *   7C5F  06 8F        ld b,8F
 *   7C61  EA FC AD     jp pe,ADFC
 *   7C64  78           ld a,b
 *   7C65  06 AD        ld b,AD
 *   7C67  00           nop
 *   7C68  06 AD        ld b,AD
 *   7C6A  78           ld a,b
 *   7C6B  8F           adc a,a
 *   7C6C  EA FC 06     jp pe,06FC
 *   7C6F  AD           xor a,l
 *   7C70  00           nop
 *   7C71  06 8F        ld b,8F
 *   7C73  F0           ret p
 *   7C74  FC AD 78     call m,78AD
 *   7C77  06 8F        ld b,8F
 *   7C79  EA FC 06     jp pe,06FC
 *   7C7C  8F           adc a,a
 *   7C7D  F0           ret p
 *   7C7E  FC 06 8F     call m,8F06
 *   7C81  EA FC 06     jp pe,06FC
 *   7C84  8F           adc a,a
 *   7C85  F0           ret p
 *   7C86  FC 06 8F     call m,8F06
 *   7C89  EA FC 07     jp pe,07FC
 *   7C8C  8F           adc a,a
 *   7C8D  F0           ret p
 *   7C8E  FC 06 8F     call m,8F06
 *   7C91  EA FC 06     jp pe,06FC
 *   7C94  8F           adc a,a
 *   7C95  F0           ret p
 *   7C96  FC 06 8F     call m,8F06
 *   7C99  EA FC 06     jp pe,06FC
 *   7C9C  8F           adc a,a
 *   7C9D  F0           ret p
 *   7C9E  FC 06 8F     call m,8F06
 *   7CA1  EA FC 06     jp pe,06FC
 *   7CA4  8F           adc a,a
 *   7CA5  F0           ret p
 *   7CA6  FC 06 8F     call m,8F06
 *   7CA9  EA FC 06     jp pe,06FC
 *   7CAC  8F           adc a,a
 *   7CAD  F0           ret p
 *   7CAE  FC 06 8F     call m,8F06
 *   7CB1  EA FC 1F     jp pe,1FFC
 *   7CB4  8F           adc a,a
 *   7CB5  E9           jp (hl)
 *   E934  CB 67        bit 4,a
 *   E936  28 06        jr z,E93E
 *   E938  DD CB 21 E6  set 4,(ix+21)
 *   E93C  18 04        jr E942
 *   E93E  DD CB 21 A6  res 4,(ix+21)
 *   E942  E6 03        and a,03
 *   E944  0F           rrca
 *   E945  0F           rrca
 *   E946  57           ld d,a
 *   E947  DD 7E 20     ld a,(ix+20)
 *   E94A  E6 3F        and a,3F
 *   E94C  B2           or a,d
 *   E94D  DD 77 20     ld (ix+20),a
 *   E950  11 00 01     ld de,0100
 *   E953  C9           ret
 */
void snd_sub_29EB(bb_cpu *c)
{
L0002:
    /* 0002  00           nop */
    c->pc = 0x0002u;
    (void)0;
    /* 0003  C3 DC 00     jp 00DC */
    c->pc = 0x0003u;
    bb_call(c, 0x00DCu);
    return;
L00BE:
    /* 00BE  8F           adc a,a */
    c->pc = 0x00BEu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 00BF  3C           inc a */
    c->pc = 0x00BFu;
    c->a = bb_inc8(c, c->a);
    /* 00C0  E6 0F        and a,0F */
    c->pc = 0x00C0u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 00C2  B9           cp a,c */
    c->pc = 0x00C2u;
    bb_cp8(c, c->a, c->c);
    /* 00C3  20 01        jr nz,00C6 */
    c->pc = 0x00C3u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x00C6u);
        return;
    }
L0110:
    /* 0110  2D           dec l */
    c->pc = 0x0110u;
    c->l = bb_dec8(c, c->l);
    /* 0111  32 00 90     ld (9000),a */
    c->pc = 0x0111u;
    WR8(0x9000u, c->a);
    /* 0114  21 00 90     ld hl,9000 */
    c->pc = 0x0114u;
    bb_set_hl(c, 0x9000u);
    /* 0117  11 50 01     ld de,0150 */
    c->pc = 0x0117u;
    bb_set_de(c, 0x0150u);
    /* 011A  4B           ld c,e */
    c->pc = 0x011Au;
    c->c = c->e;
    /* 011B  06 06        ld b,06 */
    c->pc = 0x011Bu;
    c->b = 0x06u;
    /* gap after 0x011B: the previous block had no terminator */
    bb_unsupported(c, 0x011Du, "control left the recovered block");
    return;
L0508:
    /* 0508  A1           and a,c */
    c->pc = 0x0508u;
    c->a = bb_and8(c, c->a, c->c);
    /* 0509  8F           adc a,a */
    c->pc = 0x0509u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 050A  B0           or a,b */
    c->pc = 0x050Au;
    c->a = bb_or8(c, c->a, c->b);
    /* 050B  32 A1 8F     ld (8FA1),a */
    c->pc = 0x050Bu;
    WR8(0x8FA1u, c->a);
    /* 050E  3A A0 8F     ld a,(8FA0) */
    c->pc = 0x050Eu;
    c->a = RD8(0x8FA0u);
    /* 0511  B1           or a,c */
    c->pc = 0x0511u;
    c->a = bb_or8(c, c->a, c->c);
    /* 0512  32 A0 8F     ld (8FA0),a */
    c->pc = 0x0512u;
    WR8(0x8FA0u, c->a);
    /* gap after 0x0512: the previous block had no terminator */
    bb_unsupported(c, 0x0515u, "control left the recovered block");
    return;
L06FC:
    /* 06FC  13           inc de */
    c->pc = 0x06FCu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* gap after 0x06FC: the previous block had no terminator */
    bb_unsupported(c, 0x06FDu, "control left the recovered block");
    return;
L07FC:
    /* 07FC  77           ld (hl),a */
    c->pc = 0x07FCu;
    WR8(bb_get_hl(c), c->a);
    /* 07FD  C3 7D 07     jp 077D */
    c->pc = 0x07FDu;
    bb_call(c, 0x077Du);
    return;
L10E6:
    /* 10E6  E2 11 7C     jp po,7C11 */
    c->pc = 0x10E6u;
    if (!(c->f & BB_F_PV)) goto L7C11;
    /* 10E9  E1           pop hl */
    c->pc = 0x10E9u;
    bb_set_hl(c, bb_pop16(c));
    /* gap after 0x10E9: the previous block had no terminator */
    bb_unsupported(c, 0x10EAu, "control left the recovered block");
    return;
L1FFC:
    /* 1FFC  99           sbc a,c */
    c->pc = 0x1FFCu;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 1FFD  21 CD 99     ld hl,99CD */
    c->pc = 0x1FFDu;
    bb_set_hl(c, 0x99CDu);
    /* 2000  21 CD 99     ld hl,99CD */
    c->pc = 0x2000u;
    bb_set_hl(c, 0x99CDu);
    /* 2003  21 CD 99     ld hl,99CD */
    c->pc = 0x2003u;
    bb_set_hl(c, 0x99CDu);
    /* 2006  21 CD B1     ld hl,B1CD */
    c->pc = 0x2006u;
    bb_set_hl(c, 0xB1CDu);
    /* 2009  21 DD 7E     ld hl,7EDD */
    c->pc = 0x2009u;
    bb_set_hl(c, 0x7EDDu);
    /* 200C  09           add hl,bc */
    c->pc = 0x200Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 200D  FE 02        cp a,02 */
    c->pc = 0x200Du;
    bb_cp8(c, c->a, 0x02u);
    /* 200F  20 09        jr nz,201A */
    c->pc = 0x200Fu;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x201Au);
        return;
    }
    /* 29EB  00           nop */
    c->pc = 0x29EBu;
    (void)0;
    /* 29EC  00           nop */
    c->pc = 0x29ECu;
    (void)0;
    /* 29ED  00           nop */
    c->pc = 0x29EDu;
    (void)0;
    /* 29EE  40           ld b,b */
    c->pc = 0x29EEu;
    c->b = c->b;
    /* 29EF  00           nop */
    c->pc = 0x29EFu;
    (void)0;
    /* 29F0  A9           xor a,c */
    c->pc = 0x29F0u;
    c->a = bb_xor8(c, c->a, c->c);
    /* 29F1  7F           ld a,a */
    c->pc = 0x29F1u;
    c->a = c->a;
    /* 29F2  F8           ret m */
    c->pc = 0x29F2u;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 29F3  AA           xor a,d */
    c->pc = 0x29F3u;
    c->a = bb_xor8(c, c->a, c->d);
    /* 29F4  10 71        djnz 2A67 */
    c->pc = 0x29F4u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2A67;
    /* 29F6  D2 BE 00     jp nc,00BE */
    c->pc = 0x29F6u;
    if (!(c->f & BB_F_C)) goto L00BE;
    /* 29F9  00           nop */
    c->pc = 0x29F9u;
    (void)0;
    /* 29FA  00           nop */
    c->pc = 0x29FAu;
    (void)0;
    /* 29FB  70           ld (hl),b */
    c->pc = 0x29FBu;
    WR8(bb_get_hl(c), c->b);
    /* 29FC  00           nop */
    c->pc = 0x29FCu;
    (void)0;
    /* 29FD  5A           ld e,d */
    c->pc = 0x29FDu;
    c->e = c->d;
    /* 29FE  31 E1 CF     ld sp,CFE1 */
    c->pc = 0x29FEu;
    c->sp = 0xCFE1u;
    /* 2A01  90           sub a,b */
    c->pc = 0x2A01u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 2A02  31 D1 DF     ld sp,DFD1 */
    c->pc = 0x2A02u;
    c->sp = 0xDFD1u;
    /* 2A05  00           nop */
    c->pc = 0x2A05u;
    (void)0;
    /* 2A06  00           nop */
    c->pc = 0x2A06u;
    (void)0;
    /* 2A07  00           nop */
    c->pc = 0x2A07u;
    (void)0;
    /* 2A08  70           ld (hl),b */
    c->pc = 0x2A08u;
    WR8(bb_get_hl(c), c->b);
    /* 2A09  00           nop */
    c->pc = 0x2A09u;
    (void)0;
    /* 2A0A  28 61        jr z,2A6D */
    c->pc = 0x2A0Au;
    if ((c->f & BB_F_Z)) goto L2A6D;
    /* 2A0C  91           sub a,c */
    c->pc = 0x2A0Cu;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* 2A0D  54           ld d,h */
    c->pc = 0x2A0Du;
    c->d = c->h;
    /* 2A0E  10 71        djnz 2A81 */
    c->pc = 0x2A0Eu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2A81;
    /* 2A10  60           ld h,b */
    c->pc = 0x2A10u;
    c->h = c->b;
    /* 2A11  06 00        ld b,00 */
    c->pc = 0x2A11u;
    c->b = 0x00u;
    /* 2A13  00           nop */
    c->pc = 0x2A13u;
    (void)0;
    /* 2A14  00           nop */
    c->pc = 0x2A14u;
    (void)0;
    /* 2A15  60           ld h,b */
    c->pc = 0x2A15u;
    c->h = c->b;
    /* 2A16  00           nop */
    c->pc = 0x2A16u;
    (void)0;
    /* 2A17  58           ld e,b */
    c->pc = 0x2A17u;
    c->e = c->b;
    /* 2A18  62           ld h,d */
    c->pc = 0x2A18u;
    c->h = c->d;
    /* 2A19  D4 04 10     call nc,1004 */
    c->pc = 0x2A19u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x2A1Cu);
        bb_call(c, 0x1004u);
    }
    /* 2A1C  F1           pop af */
    c->pc = 0x2A1Cu;
    bb_set_af(c, bb_pop16(c));
    /* 2A1D  77           ld (hl),a */
    c->pc = 0x2A1Du;
    WR8(bb_get_hl(c), c->a);
    /* 2A1E  06 00        ld b,00 */
    c->pc = 0x2A1Eu;
    c->b = 0x00u;
    /* 2A20  00           nop */
    c->pc = 0x2A20u;
    (void)0;
    /* 2A21  00           nop */
    c->pc = 0x2A21u;
    (void)0;
    /* 2A22  60           ld h,b */
    c->pc = 0x2A22u;
    c->h = c->b;
    /* 2A23  00           nop */
    c->pc = 0x2A23u;
    (void)0;
    /* 2A24  5F           ld e,a */
    c->pc = 0x2A24u;
    c->e = c->a;
    /* 2A25  71           ld (hl),c */
    c->pc = 0x2A25u;
    WR8(bb_get_hl(c), c->c);
    /* 2A26  C1           pop bc */
    c->pc = 0x2A26u;
    bb_set_bc(c, bb_pop16(c));
    /* 2A27  05           dec b */
    c->pc = 0x2A27u;
    c->b = bb_dec8(c, c->b);
    /* 2A28  10 74        djnz 2A9E */
    c->pc = 0x2A28u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2A9E;
    /* 2A2A  72           ld (hl),d */
    c->pc = 0x2A2Au;
    WR8(bb_get_hl(c), c->d);
    /* 2A2B  06 00        ld b,00 */
    c->pc = 0x2A2Bu;
    c->b = 0x00u;
    /* 2A2D  00           nop */
    c->pc = 0x2A2Du;
    (void)0;
    /* 2A2E  00           nop */
    c->pc = 0x2A2Eu;
    (void)0;
    /* 2A2F  70           ld (hl),b */
    c->pc = 0x2A2Fu;
    WR8(bb_get_hl(c), c->b);
    /* 2A30  00           nop */
    c->pc = 0x2A30u;
    (void)0;
    /* 2A31  19           add hl,de */
    c->pc = 0x2A31u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 2A32  71           ld (hl),c */
    c->pc = 0x2A32u;
    WR8(bb_get_hl(c), c->c);
    /* 2A33  65           ld h,l */
    c->pc = 0x2A33u;
    c->h = c->l;
    /* 2A34  15           dec d */
    c->pc = 0x2A34u;
    c->d = bb_dec8(c, c->d);
    /* 2A35  10 71        djnz 2AA8 */
    c->pc = 0x2A35u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2AA8;
    /* 2A37  85           add a,l */
    c->pc = 0x2A37u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 2A38  0A           ld a,(bc) */
    c->pc = 0x2A38u;
    c->a = RD8(bb_get_bc(c));
    /* 2A39  00           nop */
    c->pc = 0x2A39u;
    (void)0;
    /* 2A3A  00           nop */
    c->pc = 0x2A3Au;
    (void)0;
    /* 2A3B  00           nop */
    c->pc = 0x2A3Bu;
    (void)0;
    /* 2A3C  61           ld h,c */
    c->pc = 0x2A3Cu;
    c->h = c->c;
    /* 2A3D  00           nop */
    c->pc = 0x2A3Du;
    (void)0;
    /* 2A3E  16 E1        ld d,E1 */
    c->pc = 0x2A3Eu;
    c->d = 0xE1u;
    /* 2A40  E9           jp (hl) */
    c->pc = 0x2A40u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
L2A67:
    /* 2A67  9A           sbc a,d */
    c->pc = 0x2A67u;
    c->a = bb_sbc8(c, c->a, c->d, BB_CARRY(c));
    /* 2A68  FF           rst 38h */
    c->pc = 0x2A68u;
    bb_push16(c, 0x2A69u);
    bb_call(c, 0x38u);
    /* 2A69  10 01        djnz 2A6C */
    c->pc = 0x2A69u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2A6C;
    /* 2A6B  D8           ret c */
    c->pc = 0x2A6Bu;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
L2A6C:
    /* 2A6C  48           ld c,b */
    c->pc = 0x2A6Cu;
    c->c = c->b;
L2A6D:
    /* 2A6D  00           nop */
    c->pc = 0x2A6Du;
    (void)0;
    /* 2A6E  00           nop */
    c->pc = 0x2A6Eu;
    (void)0;
    /* 2A6F  00           nop */
    c->pc = 0x2A6Fu;
    (void)0;
    /* 2A70  01 00 10     ld bc,1000 */
    c->pc = 0x2A70u;
    bb_set_bc(c, 0x1000u);
    /* 2A73  05           dec b */
    c->pc = 0x2A73u;
    c->b = bb_dec8(c, c->b);
    /* 2A74  FA E6 10     jp m,10E6 */
    c->pc = 0x2A74u;
    if ((c->f & BB_F_S)) goto L10E6;
    /* 2A77  01 AA 55     ld bc,55AA */
    c->pc = 0x2A77u;
    bb_set_bc(c, 0x55AAu);
    /* 2A7A  00           nop */
    c->pc = 0x2A7Au;
    (void)0;
    /* 2A7B  00           nop */
    c->pc = 0x2A7Bu;
    (void)0;
    /* 2A7C  00           nop */
    c->pc = 0x2A7Cu;
    (void)0;
    /* 2A7D  70           ld (hl),b */
    c->pc = 0x2A7Du;
    WR8(bb_get_hl(c), c->b);
    /* 2A7E  00           nop */
    c->pc = 0x2A7Eu;
    (void)0;
    /* 2A7F  18 01        jr 2A82 */
    c->pc = 0x2A7Fu;
    goto L2A82;
L2A81:
    /* 2A81  0F           rrca */
    c->pc = 0x2A81u;
    bb_rrca(c);
L2A82:
    /* 2A82  6A           ld l,d */
    c->pc = 0x2A82u;
    c->l = c->d;
    /* 2A83  10 01        djnz 2A86 */
    c->pc = 0x2A83u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2A86;
    /* 2A85  FD 6D        ld iyl,iyl */
    c->pc = 0x2A85u;
    c->iy = (uint16_t)((c->iy & 0xFF00u) | (uint16_t)(((uint8_t)(c->iy & 0x00FFu))));
    /* gap after 0x2A85: the previous block had no terminator */
    bb_unsupported(c, 0x2A87u, "control left the recovered block");
    return;
L2A86:
    /* 2A86  6D           ld l,l */
    c->pc = 0x2A86u;
    c->l = c->l;
    /* 2A87  00           nop */
    c->pc = 0x2A87u;
    (void)0;
    /* 2A88  00           nop */
    c->pc = 0x2A88u;
    (void)0;
    /* 2A89  00           nop */
    c->pc = 0x2A89u;
    (void)0;
    /* 2A8A  00           nop */
    c->pc = 0x2A8Au;
    (void)0;
    /* 2A8B  2B           dec hl */
    c->pc = 0x2A8Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2A8C  21 2B 42     ld hl,422B */
    c->pc = 0x2A8Cu;
    bb_set_hl(c, 0x422Bu);
L2A8F:
    /* 2A8F  2B           dec hl */
    c->pc = 0x2A8Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2A90  63           ld h,e */
    c->pc = 0x2A90u;
    c->h = c->e;
    /* 2A91  2B           dec hl */
    c->pc = 0x2A91u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2A92  84           add a,h */
    c->pc = 0x2A92u;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* 2A93  2B           dec hl */
    c->pc = 0x2A93u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2A94  A5           and a,l */
    c->pc = 0x2A94u;
    c->a = bb_and8(c, c->a, c->l);
    /* 2A95  2B           dec hl */
    c->pc = 0x2A95u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2A96  C6 2B        add a,2B */
    c->pc = 0x2A96u;
    c->a = bb_add8(c, c->a, 0x2Bu, 0u);
    /* 2A98  E7           rst 20h */
    c->pc = 0x2A98u;
    bb_push16(c, 0x2A99u);
    bb_call(c, 0x20u);
    /* 2A99  2B           dec hl */
    c->pc = 0x2A99u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2A9A  08           ex af,af' */
    c->pc = 0x2A9Au;
    bb_ex_af(c);
    /* 2A9B  2C           inc l */
    c->pc = 0x2A9Bu;
    c->l = bb_inc8(c, c->l);
    /* 2A9C  29           add hl,hl */
    c->pc = 0x2A9Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 2A9D  2C           inc l */
    c->pc = 0x2A9Du;
    c->l = bb_inc8(c, c->l);
L2A9E:
    /* 2A9E  4A           ld c,d */
    c->pc = 0x2A9Eu;
    c->c = c->d;
    /* 2A9F  2C           inc l */
    c->pc = 0x2A9Fu;
    c->l = bb_inc8(c, c->l);
    /* 2AA0  6B           ld l,e */
    c->pc = 0x2AA0u;
    c->l = c->e;
    /* 2AA1  2C           inc l */
    c->pc = 0x2AA1u;
    c->l = bb_inc8(c, c->l);
    /* 2AA2  8C           adc a,h */
    c->pc = 0x2AA2u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 2AA3  2C           inc l */
    c->pc = 0x2AA3u;
    c->l = bb_inc8(c, c->l);
    /* 2AA4  AD           xor a,l */
    c->pc = 0x2AA4u;
    c->a = bb_xor8(c, c->a, c->l);
    /* 2AA5  2C           inc l */
    c->pc = 0x2AA5u;
    c->l = bb_inc8(c, c->l);
    /* 2AA6  CE 2C        adc a,2C */
    c->pc = 0x2AA6u;
    c->a = bb_adc8(c, c->a, 0x2Cu, BB_CARRY(c));
L2AA8:
    /* 2AA8  EF           rst 28h */
    c->pc = 0x2AA8u;
    bb_push16(c, 0x2AA9u);
    bb_call(c, 0x28u);
    /* 2AA9  2C           inc l */
    c->pc = 0x2AA9u;
    c->l = bb_inc8(c, c->l);
    /* 2AAA  10 2D        djnz 2AD9 */
    c->pc = 0x2AAAu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2AD9;
    /* 2AAC  31 2D 52     ld sp,522D */
    c->pc = 0x2AACu;
    c->sp = 0x522Du;
    /* 2AAF  2D           dec l */
    c->pc = 0x2AAFu;
    c->l = bb_dec8(c, c->l);
    /* 2AB0  73           ld (hl),e */
    c->pc = 0x2AB0u;
    WR8(bb_get_hl(c), c->e);
    /* 2AB1  2D           dec l */
    c->pc = 0x2AB1u;
    c->l = bb_dec8(c, c->l);
L2AB2:
    /* 2AB2  94           sub a,h */
    c->pc = 0x2AB2u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 2AB3  2D           dec l */
    c->pc = 0x2AB3u;
    c->l = bb_dec8(c, c->l);
    /* 2AB4  B5           or a,l */
    c->pc = 0x2AB4u;
    c->a = bb_or8(c, c->a, c->l);
    /* 2AB5  2D           dec l */
    c->pc = 0x2AB5u;
    c->l = bb_dec8(c, c->l);
    /* 2AB6  D6 2D        sub a,2D */
    c->pc = 0x2AB6u;
    c->a = bb_sub8(c, c->a, 0x2Du, 0u);
    /* 2AB8  F7           rst 30h */
    c->pc = 0x2AB8u;
    bb_push16(c, 0x2AB9u);
    bb_call(c, 0x30u);
    /* 2AB9  2D           dec l */
    c->pc = 0x2AB9u;
    c->l = bb_dec8(c, c->l);
    /* 2ABA  18 2E        jr 2AEA */
    c->pc = 0x2ABAu;
    goto L2AEA;
L2AD5:
    /* 2AD5  2F           cpl */
    c->pc = 0x2AD5u;
    bb_cpl(c);
    /* 2AD6  E6 2F        and a,2F */
    c->pc = 0x2AD6u;
    c->a = bb_and8(c, c->a, 0x2Fu);
    /* 2AD8  07           rlca */
    c->pc = 0x2AD8u;
    bb_rlca(c);
L2AD9:
    /* 2AD9  30 28        jr nc,2B03 */
    c->pc = 0x2AD9u;
    if (!(c->f & BB_F_C)) goto L2B03;
    /* 2ADB  30 49        jr nc,2B26 */
    c->pc = 0x2ADBu;
    if (!(c->f & BB_F_C)) goto L2B26;
    /* 2ADD  30 6A        jr nc,2B49 */
    c->pc = 0x2ADDu;
    if (!(c->f & BB_F_C)) goto L2B49;
    /* 2ADF  30 8B        jr nc,2A6C */
    c->pc = 0x2ADFu;
    if (!(c->f & BB_F_C)) goto L2A6C;
    /* 2AE1  30 AC        jr nc,2A8F */
    c->pc = 0x2AE1u;
    if (!(c->f & BB_F_C)) goto L2A8F;
    /* 2AE3  30 CD        jr nc,2AB2 */
    c->pc = 0x2AE3u;
    if (!(c->f & BB_F_C)) goto L2AB2;
    /* 2AE5  30 EE        jr nc,2AD5 */
    c->pc = 0x2AE5u;
    if (!(c->f & BB_F_C)) goto L2AD5;
    /* 2AE7  30 0F        jr nc,2AF8 */
    c->pc = 0x2AE7u;
    if (!(c->f & BB_F_C)) goto L2AF8;
    /* 2AE9  31 30 31     ld sp,3130 */
    c->pc = 0x2AE9u;
    c->sp = 0x3130u;
    /* gap after 0x2AE9: the previous block had no terminator */
    bb_unsupported(c, 0x2AECu, "control left the recovered block");
    return;
L2AEA:
    /* 2AEA  30 31        jr nc,2B1D */
    c->pc = 0x2AEAu;
    if (!(c->f & BB_F_C)) goto L2B1D;
L2AEC:
    /* 2AEC  51           ld d,c */
    c->pc = 0x2AECu;
    c->d = c->c;
    /* 2AED  31 72 31     ld sp,3172 */
    c->pc = 0x2AEDu;
    c->sp = 0x3172u;
    /* 2AF0  93           sub a,e */
    c->pc = 0x2AF0u;
    c->a = bb_sub8(c, c->a, c->e, 0u);
    /* 2AF1  31 B4 31     ld sp,31B4 */
    c->pc = 0x2AF1u;
    c->sp = 0x31B4u;
    /* 2AF4  D5           push de */
    c->pc = 0x2AF4u;
    bb_push16(c, bb_get_de(c));
    /* 2AF5  31 F6 31     ld sp,31F6 */
    c->pc = 0x2AF5u;
    c->sp = 0x31F6u;
L2AF8:
    /* 2AF8  17           rla */
    c->pc = 0x2AF8u;
    bb_rla(c);
    /* 2AF9  32 38 32     ld (3238),a */
    c->pc = 0x2AF9u;
    WR8(0x3238u, c->a);
    /* 2AFC  59           ld e,c */
    c->pc = 0x2AFCu;
    c->e = c->c;
    /* 2AFD  32 7B 32     ld (327B),a */
    c->pc = 0x2AFDu;
    WR8(0x327Bu, c->a);
    /* 2B00  0F           rrca */
    c->pc = 0x2B00u;
    bb_rrca(c);
    /* 2B01  73           ld (hl),e */
    c->pc = 0x2B01u;
    WR8(bb_get_hl(c), c->e);
    /* 2B02  20 3C        jr nz,2B40 */
    c->pc = 0x2B02u;
    if (!(c->f & BB_F_Z)) goto L2B40;
L2B03:
    /* 2B03  3C           inc a */
    c->pc = 0x2B03u;
    c->a = bb_inc8(c, c->a);
    /* 2B04  00           nop */
    c->pc = 0x2B04u;
    (void)0;
    /* 2B05  DF           rst 18h */
    c->pc = 0x2B05u;
    bb_push16(c, 0x2B06u);
    bb_call(c, 0x18u);
    /* 2B06  04           inc b */
    c->pc = 0x2B06u;
    c->b = bb_inc8(c, c->b);
    /* 2B07  04           inc b */
    c->pc = 0x2B07u;
    c->b = bb_inc8(c, c->b);
    /* 2B08  F7           rst 30h */
    c->pc = 0x2B08u;
    bb_push16(c, 0x2B09u);
    bb_call(c, 0x30u);
    /* 2B09  13           inc de */
    c->pc = 0x2B09u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2B0A  30 00        jr nc,2B0C */
    c->pc = 0x2B0Au;
    if (!(c->f & BB_F_C)) goto L2B0C;
L2B0C:
    /* 2B0C  1F           rra */
    c->pc = 0x2B0Cu;
    bb_rra(c);
    /* 2B0D  04           inc b */
    c->pc = 0x2B0Du;
    c->b = bb_inc8(c, c->b);
    /* 2B0E  04           inc b */
    c->pc = 0x2B0Eu;
    c->b = bb_inc8(c, c->b);
    /* 2B0F  17           rla */
    c->pc = 0x2B0Fu;
    bb_rla(c);
    /* 2B10  24           inc h */
    c->pc = 0x2B10u;
    c->h = bb_inc8(c, c->h);
    /* 2B11  39           add hl,sp */
    c->pc = 0x2B11u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 2B12  00           nop */
    c->pc = 0x2B12u;
    (void)0;
    /* 2B13  1F           rra */
    c->pc = 0x2B13u;
    bb_rra(c);
    /* 2B14  05           dec b */
    c->pc = 0x2B14u;
    c->b = bb_dec8(c, c->b);
    /* 2B15  04           inc b */
    c->pc = 0x2B15u;
    c->b = bb_inc8(c, c->b);
    /* 2B16  07           rlca */
    c->pc = 0x2B16u;
    bb_rlca(c);
    /* 2B17  13           inc de */
    c->pc = 0x2B17u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2B18  31 00 DF     ld sp,DF00 */
    c->pc = 0x2B18u;
    c->sp = 0xDF00u;
    /* 2B1B  01 02 AC     ld bc,AC02 */
    c->pc = 0x2B1Bu;
    bb_set_bc(c, 0xAC02u);
    /* gap after 0x2B1B: the previous block had no terminator */
    bb_unsupported(c, 0x2B1Eu, "control left the recovered block");
    return;
L2B1D:
    /* 2B1D  AC           xor a,h */
    c->pc = 0x2B1Du;
    c->a = bb_xor8(c, c->a, c->h);
    /* 2B1E  00           nop */
    c->pc = 0x2B1Eu;
    (void)0;
    /* 2B1F  00           nop */
    c->pc = 0x2B1Fu;
    (void)0;
    /* 2B20  00           nop */
    c->pc = 0x2B20u;
    (void)0;
    /* 2B21  0F           rrca */
    c->pc = 0x2B21u;
    bb_rrca(c);
    /* 2B22  73           ld (hl),e */
    c->pc = 0x2B22u;
    WR8(bb_get_hl(c), c->e);
    /* 2B23  2A 72 00     ld hl,(0072) */
    c->pc = 0x2B23u;
    bb_set_hl(c, bb_read16(c, 0x0072u));
L2B26:
    /* 2B26  DF           rst 18h */
    c->pc = 0x2B26u;
    bb_push16(c, 0x2B27u);
    bb_call(c, 0x18u);
    /* 2B27  09           add hl,bc */
    c->pc = 0x2B27u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2B28  03           inc bc */
    c->pc = 0x2B28u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 2B29  E5           push hl */
    c->pc = 0x2B29u;
    bb_push16(c, bb_get_hl(c));
    /* 2B2A  27           daa */
    c->pc = 0x2B2Au;
    bb_daa(c);
    /* 2B2B  31 00 D0     ld sp,D000 */
    c->pc = 0x2B2Bu;
    c->sp = 0xD000u;
    /* 2B2E  0B           dec bc */
    c->pc = 0x2B2Eu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2B2F  00           nop */
    c->pc = 0x2B2Fu;
    (void)0;
    /* 2B30  25           dec h */
    c->pc = 0x2B30u;
    c->h = bb_dec8(c, c->h);
    /* 2B31  35           dec (hl) */
    c->pc = 0x2B31u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2B32  02           ld (bc),a */
    c->pc = 0x2B32u;
    WR8(bb_get_bc(c), c->a);
    /* 2B33  00           nop */
    c->pc = 0x2B33u;
    (void)0;
    /* 2B34  54           ld d,h */
    c->pc = 0x2B34u;
    c->d = c->h;
    /* 2B35  07           rlca */
    c->pc = 0x2B35u;
    bb_rlca(c);
    /* 2B36  00           nop */
    c->pc = 0x2B36u;
    (void)0;
    /* 2B37  F5           push af */
    c->pc = 0x2B37u;
    bb_push16(c, bb_get_af(c));
    /* 2B38  10 01        djnz 2B3B */
    c->pc = 0x2B38u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2B3B;
    /* 2B3A  00           nop */
    c->pc = 0x2B3Au;
    (void)0;
L2B3B:
    /* 2B3B  8F           adc a,a */
    c->pc = 0x2B3Bu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 2B3C  04           inc b */
    c->pc = 0x2B3Cu;
    c->b = bb_inc8(c, c->b);
    /* 2B3D  00           nop */
    c->pc = 0x2B3Du;
    (void)0;
    /* 2B3E  08           ex af,af' */
    c->pc = 0x2B3Eu;
    bb_ex_af(c);
    /* 2B3F  00           nop */
    c->pc = 0x2B3Fu;
    (void)0;
L2B40:
    /* 2B40  00           nop */
    c->pc = 0x2B40u;
    (void)0;
    /* 2B41  00           nop */
    c->pc = 0x2B41u;
    (void)0;
    /* 2B42  0F           rrca */
    c->pc = 0x2B42u;
    bb_rrca(c);
    /* 2B43  60           ld h,b */
    c->pc = 0x2B43u;
    c->h = c->b;
    /* 2B44  17           rla */
    c->pc = 0x2B44u;
    bb_rla(c);
    /* 2B45  30 00        jr nc,2B47 */
    c->pc = 0x2B45u;
    if (!(c->f & BB_F_C)) goto L2B47;
L2B47:
    /* 2B47  9E           sbc a,(hl) */
    c->pc = 0x2B47u;
    c->a = bb_sbc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 2B48  0E 08        ld c,08 */
    c->pc = 0x2B48u;
    c->c = 0x08u;
    /* gap after 0x2B48: the previous block had no terminator */
    bb_unsupported(c, 0x2B4Au, "control left the recovered block");
    return;
L2B49:
    /* 2B49  08           ex af,af' */
    c->pc = 0x2B49u;
    bb_ex_af(c);
    /* 2B4A  B6           or a,(hl) */
    c->pc = 0x2B4Au;
    c->a = bb_or8(c, c->a, RD8(bb_get_hl(c)));
    /* 2B4B  17           rla */
    c->pc = 0x2B4Bu;
    bb_rla(c);
    /* 2B4C  30 00        jr nc,2B4E */
    c->pc = 0x2B4Cu;
    if (!(c->f & BB_F_C)) goto L2B4E;
L2B4E:
    /* 2B4E  DC 04 08     call c,0804 */
    c->pc = 0x2B4Eu;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0x2B51u);
        bb_call(c, 0x0804u);
    }
    /* 2B51  B6           or a,(hl) */
    c->pc = 0x2B51u;
    c->a = bb_or8(c, c->a, RD8(bb_get_hl(c)));
    /* 2B52  3F           ccf */
    c->pc = 0x2B52u;
    bb_ccf(c);
    /* 2B53  30 00        jr nc,2B55 */
    c->pc = 0x2B53u;
    if (!(c->f & BB_F_C)) goto L2B55;
L2B55:
    /* 2B55  D8           ret c */
    c->pc = 0x2B55u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2B56  0A           ld a,(bc) */
    c->pc = 0x2B56u;
    c->a = RD8(bb_get_bc(c));
    /* 2B57  08           ex af,af' */
    c->pc = 0x2B57u;
    bb_ex_af(c);
    /* 2B58  B6           or a,(hl) */
    c->pc = 0x2B58u;
    c->a = bb_or8(c, c->a, RD8(bb_get_hl(c)));
    /* 2B59  10 30        djnz 2B8B */
    c->pc = 0x2B59u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2B8B;
    /* 2B5B  00           nop */
    c->pc = 0x2B5Bu;
    (void)0;
    /* 2B5C  DC 05 08     call c,0805 */
    c->pc = 0x2B5Cu;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0x2B5Fu);
        bb_call(c, 0x0805u);
    }
    /* 2B5F  B6           or a,(hl) */
    c->pc = 0x2B5Fu;
    c->a = bb_or8(c, c->a, RD8(bb_get_hl(c)));
    /* 2B60  00           nop */
    c->pc = 0x2B60u;
    (void)0;
    /* 2B61  00           nop */
    c->pc = 0x2B61u;
    (void)0;
    /* 2B62  00           nop */
    c->pc = 0x2B62u;
    (void)0;
    /* 2B63  0F           rrca */
    c->pc = 0x2B63u;
    bb_rrca(c);
    /* 2B64  36 18        ld (hl),18 */
    c->pc = 0x2B64u;
    WR8(bb_get_hl(c), 0x18u);
    /* 2B66  35           dec (hl) */
    c->pc = 0x2B66u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2B67  00           nop */
    c->pc = 0x2B67u;
    (void)0;
    /* 2B68  5B           ld e,e */
    c->pc = 0x2B68u;
    c->e = c->e;
    /* 2B69  0F           rrca */
    c->pc = 0x2B69u;
    bb_rrca(c);
    /* 2B6A  10 80        djnz 2AEC */
    c->pc = 0x2B6Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2AEC;
    /* 2B6C  10 04        djnz 2B72 */
    c->pc = 0x2B6Cu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2B72;
    /* 2B6E  00           nop */
    c->pc = 0x2B6Eu;
    (void)0;
    /* 2B6F  FF           rst 38h */
    c->pc = 0x2B6Fu;
    bb_push16(c, 0x2B70u);
    bb_call(c, 0x38u);
    /* 2B70  0C           inc c */
    c->pc = 0x2B70u;
    c->c = bb_inc8(c, c->c);
    /* 2B71  00           nop */
    c->pc = 0x2B71u;
    (void)0;
L2B72:
    /* 2B72  F0           ret p */
    c->pc = 0x2B72u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2B73  10 08        djnz 2B7D */
    c->pc = 0x2B73u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2B7D;
    /* 2B75  00           nop */
    c->pc = 0x2B75u;
    (void)0;
    /* 2B76  F7           rst 30h */
    c->pc = 0x2B76u;
    bb_push16(c, 0x2B77u);
    bb_call(c, 0x30u);
    /* 2B77  08           ex af,af' */
    c->pc = 0x2B77u;
    bb_ex_af(c);
    /* 2B78  00           nop */
    c->pc = 0x2B78u;
    (void)0;
    /* 2B79  82           add a,d */
    c->pc = 0x2B79u;
    c->a = bb_add8(c, c->a, c->d, 0u);
    /* 2B7A  30 76        jr nc,2BF2 */
    c->pc = 0x2B7Au;
    if (!(c->f & BB_F_C)) goto L2BF2;
    /* 2B7C  00           nop */
    c->pc = 0x2B7Cu;
    (void)0;
L2B7D:
    /* 2B7D  FF           rst 38h */
    c->pc = 0x2B7Du;
    bb_push16(c, 0x2B7Eu);
    bb_call(c, 0x38u);
    /* 2B7E  08           ex af,af' */
    c->pc = 0x2B7Eu;
    bb_ex_af(c);
    /* 2B7F  00           nop */
    c->pc = 0x2B7Fu;
    (void)0;
    /* 2B80  F0           ret p */
    c->pc = 0x2B80u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2B81  00           nop */
    c->pc = 0x2B81u;
    (void)0;
    /* 2B82  00           nop */
    c->pc = 0x2B82u;
    (void)0;
    /* 2B83  00           nop */
    c->pc = 0x2B83u;
    (void)0;
    /* 2B84  0F           rrca */
    c->pc = 0x2B84u;
    bb_rrca(c);
    /* 2B85  77           ld (hl),a */
    c->pc = 0x2B85u;
    WR8(bb_get_hl(c), c->a);
    /* 2B86  04           inc b */
    c->pc = 0x2B86u;
    c->b = bb_inc8(c, c->b);
    /* 2B87  00           nop */
    c->pc = 0x2B87u;
    (void)0;
    /* 2B88  00           nop */
    c->pc = 0x2B88u;
    (void)0;
    /* 2B89  DF           rst 18h */
    c->pc = 0x2B89u;
    bb_push16(c, 0x2B8Au);
    bb_call(c, 0x18u);
    /* 2B8A  0E 00        ld c,00 */
    c->pc = 0x2B8Au;
    c->c = 0x00u;
    /* gap after 0x2B8A: the previous block had no terminator */
    bb_unsupported(c, 0x2B8Cu, "control left the recovered block");
    return;
L2B8B:
    /* 2B8B  00           nop */
    c->pc = 0x2B8Bu;
    (void)0;
    /* 2B8C  FF           rst 38h */
    c->pc = 0x2B8Cu;
    bb_push16(c, 0x2B8Du);
    bb_call(c, 0x38u);
    /* 2B8D  14           inc d */
    c->pc = 0x2B8Du;
    c->d = bb_inc8(c, c->d);
    /* 2B8E  31 00 1F     ld sp,1F00 */
    c->pc = 0x2B8Eu;
    c->sp = 0x1F00u;
    /* 2B91  0F           rrca */
    c->pc = 0x2B91u;
    bb_rrca(c);
    /* 2B92  00           nop */
    c->pc = 0x2B92u;
    (void)0;
    /* 2B93  0F           rrca */
    c->pc = 0x2B93u;
    bb_rrca(c);
    /* 2B94  14           inc d */
    c->pc = 0x2B94u;
    c->d = bb_inc8(c, c->d);
    /* 2B95  31 00 1F     ld sp,1F00 */
    c->pc = 0x2B95u;
    c->sp = 0x1F00u;
    /* 2B98  0F           rrca */
    c->pc = 0x2B98u;
    bb_rrca(c);
    /* 2B99  00           nop */
    c->pc = 0x2B99u;
    (void)0;
    /* 2B9A  0F           rrca */
    c->pc = 0x2B9Au;
    bb_rrca(c);
    /* 2B9B  18 31        jr 2BCE */
    c->pc = 0x2B9Bu;
    goto L2BCE;
L2BCE:
    /* 2BCE  13           inc de */
    c->pc = 0x2BCEu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2BCF  28 01        jr z,2BD2 */
    c->pc = 0x2BCFu;
    if ((c->f & BB_F_Z)) goto L2BD2;
    /* 2BD1  00           nop */
    c->pc = 0x2BD1u;
    (void)0;
L2BD2:
    /* 2BD2  8D           adc a,l */
    c->pc = 0x2BD2u;
    c->a = bb_adc8(c, c->a, c->l, BB_CARRY(c));
    /* 2BD3  0E 00        ld c,00 */
    c->pc = 0x2BD3u;
    c->c = 0x00u;
    /* 2BD5  13           inc de */
    c->pc = 0x2BD5u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2BD6  30 07        jr nc,2BDF */
    c->pc = 0x2BD6u;
    if (!(c->f & BB_F_C)) goto L2BDF;
    /* 2BD8  00           nop */
    c->pc = 0x2BD8u;
    (void)0;
    /* 2BD9  8E           adc a,(hl) */
    c->pc = 0x2BD9u;
    c->a = bb_adc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 2BDA  0E 00        ld c,00 */
    c->pc = 0x2BDAu;
    c->c = 0x00u;
    /* 2BDC  FA 10 01     jp m,0110 */
    c->pc = 0x2BDCu;
    if ((c->f & BB_F_S)) goto L0110;
L2BDF:
    /* 2BDF  00           nop */
    c->pc = 0x2BDFu;
    (void)0;
    /* 2BE0  53           ld d,e */
    c->pc = 0x2BE0u;
    c->d = c->e;
    /* 2BE1  03           inc bc */
    c->pc = 0x2BE1u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 2BE2  00           nop */
    c->pc = 0x2BE2u;
    (void)0;
    /* 2BE3  0A           ld a,(bc) */
    c->pc = 0x2BE3u;
    c->a = RD8(bb_get_bc(c));
    /* 2BE4  00           nop */
    c->pc = 0x2BE4u;
    (void)0;
    /* 2BE5  00           nop */
    c->pc = 0x2BE5u;
    (void)0;
    /* 2BE6  00           nop */
    c->pc = 0x2BE6u;
    (void)0;
    /* 2BE7  0F           rrca */
    c->pc = 0x2BE7u;
    bb_rrca(c);
    /* 2BE8  44           ld b,h */
    c->pc = 0x2BE8u;
    c->b = c->h;
    /* 2BE9  22 39 00     ld (0039),hl */
    c->pc = 0x2BE9u;
    bb_write16(c, 0x0039u, bb_get_hl(c));
    /* 2BEC  5F           ld e,a */
    c->pc = 0x2BECu;
    c->e = c->a;
    /* 2BED  10 00        djnz 2BEF */
    c->pc = 0x2BEDu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2BEF;
L2BEF:
    /* 2BEF  BA           cp a,d */
    c->pc = 0x2BEFu;
    bb_cp8(c, c->a, c->d);
    /* 2BF0  46           ld b,(hl) */
    c->pc = 0x2BF0u;
    c->b = RD8(bb_get_hl(c));
    /* 2BF1  05           dec b */
    c->pc = 0x2BF1u;
    c->b = bb_dec8(c, c->b);
L2BF2:
    /* 2BF2  00           nop */
    c->pc = 0x2BF2u;
    (void)0;
    /* 2BF3  9E           sbc a,(hl) */
    c->pc = 0x2BF3u;
    c->a = bb_sbc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 2BF4  0C           inc c */
    c->pc = 0x2BF4u;
    c->c = bb_inc8(c, c->c);
    /* 2BF5  0B           dec bc */
    c->pc = 0x2BF5u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2BF6  F6 1F        or a,1F */
    c->pc = 0x2BF6u;
    c->a = bb_or8(c, c->a, 0x1Fu);
    /* 2BF8  56           ld d,(hl) */
    c->pc = 0x2BF8u;
    c->d = RD8(bb_get_hl(c));
    /* 2BF9  00           nop */
    c->pc = 0x2BF9u;
    (void)0;
    /* 2BFA  DB 07        in a,(07) */
    c->pc = 0x2BFAu;
    {
        uint8_t value = IN8((uint16_t)(((uint16_t)c->a << 8) | 0x07u));
        c->a = value;
        bb_in_flags(c, value);
    }
    /* 2BFC  0A           ld a,(bc) */
    c->pc = 0x2BFCu;
    c->a = RD8(bb_get_bc(c));
    /* 2BFD  85           add a,l */
    c->pc = 0x2BFDu;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 2BFE  11 01 00     ld de,0001 */
    c->pc = 0x2BFEu;
    bb_set_de(c, 0x0001u);
    /* 2C01  9E           sbc a,(hl) */
    c->pc = 0x2C01u;
    c->a = bb_sbc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 2C02  05           dec b */
    c->pc = 0x2C02u;
    c->b = bb_dec8(c, c->b);
    /* 2C03  0A           ld a,(bc) */
    c->pc = 0x2C03u;
    c->a = RD8(bb_get_bc(c));
    /* 2C04  F5           push af */
    c->pc = 0x2C04u;
    bb_push16(c, bb_get_af(c));
    /* 2C05  00           nop */
    c->pc = 0x2C05u;
    (void)0;
    /* 2C06  00           nop */
    c->pc = 0x2C06u;
    (void)0;
    /* 2C07  00           nop */
    c->pc = 0x2C07u;
    (void)0;
    /* 2C08  0F           rrca */
    c->pc = 0x2C08u;
    bb_rrca(c);
    /* 2C09  34           inc (hl) */
    c->pc = 0x2C09u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2C0A  2C           inc l */
    c->pc = 0x2C0Au;
    c->l = bb_inc8(c, c->l);
    /* 2C0B  3F           ccf */
    c->pc = 0x2C0Bu;
    bb_ccf(c);
    /* 2C0C  00           nop */
    c->pc = 0x2C0Cu;
    (void)0;
    /* 2C0D  9F           sbc a,a */
    c->pc = 0x2C0Du;
    c->a = bb_sbc8(c, c->a, c->a, BB_CARRY(c));
    /* 2C0E  0F           rrca */
    c->pc = 0x2C0Eu;
    bb_rrca(c);
    /* 2C0F  08           ex af,af' */
    c->pc = 0x2C0Fu;
    bb_ex_af(c);
    /* 2C10  8A           adc a,d */
    c->pc = 0x2C10u;
    c->a = bb_adc8(c, c->a, c->d, BB_CARRY(c));
    /* 2C11  2C           inc l */
    c->pc = 0x2C11u;
    c->l = bb_inc8(c, c->l);
    /* 2C12  01 00 9E     ld bc,9E00 */
    c->pc = 0x2C12u;
    bb_set_bc(c, 0x9E00u);
    /* 2C15  06 0B        ld b,0B */
    c->pc = 0x2C15u;
    c->b = 0x0Bu;
    /* 2C17  F6 1D        or a,1D */
    c->pc = 0x2C17u;
    c->a = bb_or8(c, c->a, 0x1Du);
    /* 2C19  41           ld b,c */
    c->pc = 0x2C19u;
    c->b = c->c;
    /* 2C1A  00           nop */
    c->pc = 0x2C1Au;
    (void)0;
    /* 2C1B  DB 07        in a,(07) */
    c->pc = 0x2C1Bu;
    {
        uint8_t value = IN8((uint16_t)(((uint16_t)c->a << 8) | 0x07u));
        c->a = value;
        bb_in_flags(c, value);
    }
    /* 2C1D  0A           ld a,(bc) */
    c->pc = 0x2C1Du;
    c->a = RD8(bb_get_bc(c));
    /* 2C1E  86           add a,(hl) */
    c->pc = 0x2C1Eu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 2C1F  10 01        djnz 2C22 */
    c->pc = 0x2C1Fu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2C22;
    /* 2C21  00           nop */
    c->pc = 0x2C21u;
    (void)0;
L2C22:
    /* 2C22  5E           ld e,(hl) */
    c->pc = 0x2C22u;
    c->e = RD8(bb_get_hl(c));
    /* 2C23  07           rlca */
    c->pc = 0x2C23u;
    bb_rlca(c);
    /* 2C24  00           nop */
    c->pc = 0x2C24u;
    (void)0;
    /* 2C25  F7           rst 30h */
    c->pc = 0x2C25u;
    bb_push16(c, 0x2C26u);
    bb_call(c, 0x30u);
    /* 2C26  00           nop */
    c->pc = 0x2C26u;
    (void)0;
    /* 2C27  00           nop */
    c->pc = 0x2C27u;
    (void)0;
    /* 2C28  00           nop */
    c->pc = 0x2C28u;
    (void)0;
    /* 2C29  0F           rrca */
    c->pc = 0x2C29u;
    bb_rrca(c);
    /* 2C2A  34           inc (hl) */
    c->pc = 0x2C2Au;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2C2B  23           inc hl */
    c->pc = 0x2C2Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2C2C  3B           dec sp */
    c->pc = 0x2C2Cu;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 2C2D  00           nop */
    c->pc = 0x2C2Du;
    (void)0;
    /* 2C2E  DF           rst 18h */
    c->pc = 0x2C2Eu;
    bb_push16(c, 0x2C2Fu);
    bb_call(c, 0x18u);
    /* 2C2F  0E 00        ld c,00 */
    c->pc = 0x2C2Fu;
    c->c = 0x00u;
    /* 2C31  FF           rst 38h */
    c->pc = 0x2C31u;
    bb_push16(c, 0x2C32u);
    bb_call(c, 0x38u);
    /* 2C32  18 07        jr 2C3B */
    c->pc = 0x2C32u;
    goto L2C3B;
L2C3B:
    /* 2C3B  00           nop */
    c->pc = 0x2C3Bu;
    (void)0;
    /* 2C3C  DE 09        sbc a,09 */
    c->pc = 0x2C3Cu;
    c->a = bb_sbc8(c, c->a, 0x09u, BB_CARRY(c));
    /* 2C3E  07           rlca */
    c->pc = 0x2C3Eu;
    bb_rlca(c);
    /* 2C3F  16 10        ld d,10 */
    c->pc = 0x2C3Fu;
    c->d = 0x10u;
    /* 2C41  71           ld (hl),c */
    c->pc = 0x2C41u;
    WR8(bb_get_hl(c), c->c);
    /* 2C42  00           nop */
    c->pc = 0x2C42u;
    (void)0;
    /* 2C43  DE 07        sbc a,07 */
    c->pc = 0x2C43u;
    c->a = bb_sbc8(c, c->a, 0x07u, BB_CARRY(c));
    /* 2C45  04           inc b */
    c->pc = 0x2C45u;
    c->b = bb_inc8(c, c->b);
    /* 2C46  17           rla */
    c->pc = 0x2C46u;
    bb_rla(c);
    /* 2C47  00           nop */
    c->pc = 0x2C47u;
    (void)0;
    /* 2C48  00           nop */
    c->pc = 0x2C48u;
    (void)0;
    /* 2C49  00           nop */
    c->pc = 0x2C49u;
    (void)0;
    /* 2C4A  0F           rrca */
    c->pc = 0x2C4Au;
    bb_rrca(c);
    /* 2C4B  34           inc (hl) */
    c->pc = 0x2C4Bu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2C4C  20 35        jr nz,2C83 */
    c->pc = 0x2C4Cu;
    if (!(c->f & BB_F_Z)) goto L2C83;
    /* 2C4E  00           nop */
    c->pc = 0x2C4Eu;
    (void)0;
    /* 2C4F  59           ld e,c */
    c->pc = 0x2C4Fu;
    c->e = c->c;
    /* 2C50  0F           rrca */
    c->pc = 0x2C50u;
    bb_rrca(c);
    /* 2C51  FF           rst 38h */
    c->pc = 0x2C51u;
    bb_push16(c, 0x2C52u);
    bb_call(c, 0x38u);
    /* 2C52  83           add a,e */
    c->pc = 0x2C52u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 2C53  28 04        jr z,2C59 */
    c->pc = 0x2C53u;
    if ((c->f & BB_F_Z)) goto L2C59;
    /* 2C55  00           nop */
    c->pc = 0x2C55u;
    (void)0;
    /* 2C56  19           add hl,de */
    c->pc = 0x2C56u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 2C57  06 00        ld b,00 */
    c->pc = 0x2C57u;
    c->b = 0x00u;
L2C59:
    /* 2C59  83           add a,e */
    c->pc = 0x2C59u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 2C5A  08           ex af,af' */
    c->pc = 0x2C5Au;
    bb_ex_af(c);
    /* 2C5B  04           inc b */
    c->pc = 0x2C5Bu;
    c->b = bb_inc8(c, c->b);
    /* 2C5C  00           nop */
    c->pc = 0x2C5Cu;
    (void)0;
    /* 2C5D  D4 04 FF     call nc,FF04 */
    c->pc = 0x2C5Du;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x2C60u);
        bb_call(c, 0xFF04u);
    }
    /* 2C60  82           add a,d */
    c->pc = 0x2C60u;
    c->a = bb_add8(c, c->a, c->d, 0u);
    /* 2C61  04           inc b */
    c->pc = 0x2C61u;
    c->b = bb_inc8(c, c->b);
    /* 2C62  78           ld a,b */
    c->pc = 0x2C62u;
    c->a = c->b;
    /* 2C63  00           nop */
    c->pc = 0x2C63u;
    (void)0;
    /* 2C64  F5           push af */
    c->pc = 0x2C64u;
    bb_push16(c, bb_get_af(c));
    /* 2C65  08           ex af,af' */
    c->pc = 0x2C65u;
    bb_ex_af(c);
    /* 2C66  00           nop */
    c->pc = 0x2C66u;
    (void)0;
    /* 2C67  82           add a,d */
    c->pc = 0x2C67u;
    c->a = bb_add8(c, c->a, c->d, 0u);
    /* 2C68  00           nop */
    c->pc = 0x2C68u;
    (void)0;
    /* 2C69  00           nop */
    c->pc = 0x2C69u;
    (void)0;
    /* 2C6A  00           nop */
    c->pc = 0x2C6Au;
    (void)0;
    /* 2C6B  0F           rrca */
    c->pc = 0x2C6Bu;
    bb_rrca(c);
    /* 2C6C  74           ld (hl),h */
    c->pc = 0x2C6Cu;
    WR8(bb_get_hl(c), c->h);
    /* 2C6D  21 35 00     ld hl,0035 */
    c->pc = 0x2C6Du;
    bb_set_hl(c, 0x0035u);
    /* 2C70  59           ld e,c */
    c->pc = 0x2C70u;
    c->e = c->c;
    /* 2C71  17           rla */
    c->pc = 0x2C71u;
    bb_rla(c);
    /* 2C72  0A           ld a,(bc) */
    c->pc = 0x2C72u;
    c->a = RD8(bb_get_bc(c));
    /* 2C73  E8           ret pe */
    c->pc = 0x2C73u;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2C74  23           inc hl */
    c->pc = 0x2C74u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2C75  33           inc sp */
    c->pc = 0x2C75u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 2C76  00           nop */
    c->pc = 0x2C76u;
    (void)0;
    /* 2C77  59           ld e,c */
    c->pc = 0x2C77u;
    c->e = c->c;
    /* 2C78  14           inc d */
    c->pc = 0x2C78u;
    c->d = bb_inc8(c, c->d);
    /* 2C79  0B           dec bc */
    c->pc = 0x2C79u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2C7A  E8           ret pe */
    c->pc = 0x2C7Au;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2C7B  1C           inc e */
    c->pc = 0x2C7Bu;
    c->e = bb_inc8(c, c->e);
    /* 2C7C  21 00 59     ld hl,5900 */
    c->pc = 0x2C7Cu;
    bb_set_hl(c, 0x5900u);
    /* 2C7F  0E 0B        ld c,0B */
    c->pc = 0x2C7Fu;
    c->c = 0x0Bu;
    /* 2C81  F8           ret m */
    c->pc = 0x2C81u;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2C82  11 31 00     ld de,0031 */
    c->pc = 0x2C82u;
    bb_set_de(c, 0x0031u);
    /* gap after 0x2C82: the previous block had no terminator */
    bb_unsupported(c, 0x2C85u, "control left the recovered block");
    return;
L2C83:
    /* 2C83  31 00 59     ld sp,5900 */
    c->pc = 0x2C83u;
    c->sp = 0x5900u;
    /* gap after 0x2C83: the previous block had no terminator */
    bb_unsupported(c, 0x2C86u, "control left the recovered block");
    return;
    /* 2C85  59           ld e,c */
    c->pc = 0x2C85u;
    c->e = c->c;
    /* 2C86  0E 0C        ld c,0C */
    c->pc = 0x2C86u;
    c->c = 0x0Cu;
    /* 2C88  F8           ret m */
    c->pc = 0x2C88u;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2C89  00           nop */
    c->pc = 0x2C89u;
    (void)0;
    /* 2C8A  00           nop */
    c->pc = 0x2C8Au;
    (void)0;
    /* 2C8B  00           nop */
    c->pc = 0x2C8Bu;
    (void)0;
    /* 2C8C  0F           rrca */
    c->pc = 0x2C8Cu;
    bb_rrca(c);
    /* 2C8D  73           ld (hl),e */
    c->pc = 0x2C8Du;
    WR8(bb_get_hl(c), c->e);
    /* 2C8E  10 3C        djnz 2CCC */
    c->pc = 0x2C8Eu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2CCC;
    /* 2C90  00           nop */
    c->pc = 0x2C90u;
    (void)0;
    /* 2C91  DF           rst 18h */
    c->pc = 0x2C91u;
    bb_push16(c, 0x2C92u);
    bb_call(c, 0x18u);
    /* 2C92  04           inc b */
    c->pc = 0x2C92u;
    c->b = bb_inc8(c, c->b);
    /* 2C93  04           inc b */
    c->pc = 0x2C93u;
    c->b = bb_inc8(c, c->b);
    /* 2C94  F7           rst 30h */
    c->pc = 0x2C94u;
    bb_push16(c, 0x2C95u);
    bb_call(c, 0x30u);
    /* 2C95  13           inc de */
    c->pc = 0x2C95u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2C96  30 00        jr nc,2C98 */
    c->pc = 0x2C96u;
    if (!(c->f & BB_F_C)) goto L2C98;
L2C98:
    /* 2C98  1F           rra */
    c->pc = 0x2C98u;
    bb_rra(c);
    /* 2C99  04           inc b */
    c->pc = 0x2C99u;
    c->b = bb_inc8(c, c->b);
    /* 2C9A  04           inc b */
    c->pc = 0x2C9Au;
    c->b = bb_inc8(c, c->b);
    /* 2C9B  17           rla */
    c->pc = 0x2C9Bu;
    bb_rla(c);
    /* 2C9C  18 39        jr 2CD7 */
    c->pc = 0x2C9Cu;
    goto L2CD7;
L2CCC:
    /* 2CCC  00           nop */
    c->pc = 0x2CCCu;
    (void)0;
    /* 2CCD  00           nop */
    c->pc = 0x2CCDu;
    (void)0;
    /* 2CCE  0F           rrca */
    c->pc = 0x2CCEu;
    bb_rrca(c);
    /* 2CCF  34           inc (hl) */
    c->pc = 0x2CCFu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2CD0  26 14        ld h,14 */
    c->pc = 0x2CD0u;
    c->h = 0x14u;
    /* 2CD2  00           nop */
    c->pc = 0x2CD2u;
    (void)0;
    /* 2CD3  92           sub a,d */
    c->pc = 0x2CD3u;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 2CD4  0A           ld a,(bc) */
    c->pc = 0x2CD4u;
    c->a = RD8(bb_get_bc(c));
    /* 2CD5  02           ld (bc),a */
    c->pc = 0x2CD5u;
    WR8(bb_get_bc(c), c->a);
    /* 2CD6  47           ld b,a */
    c->pc = 0x2CD6u;
    c->b = c->a;
L2CD7:
    /* 2CD7  24           inc h */
    c->pc = 0x2CD7u;
    c->h = bb_inc8(c, c->h);
    /* 2CD8  0C           inc c */
    c->pc = 0x2CD8u;
    c->c = bb_inc8(c, c->c);
    /* 2CD9  00           nop */
    c->pc = 0x2CD9u;
    (void)0;
    /* 2CDA  5E           ld e,(hl) */
    c->pc = 0x2CDAu;
    c->e = RD8(bb_get_hl(c));
    /* 2CDB  06 02        ld b,02 */
    c->pc = 0x2CDBu;
    c->b = 0x02u;
    /* 2CDD  19           add hl,de */
    c->pc = 0x2CDDu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 2CDE  20 12        jr nz,2CF2 */
    c->pc = 0x2CDEu;
    if (!(c->f & BB_F_Z)) goto L2CF2;
    /* 2CE0  00           nop */
    c->pc = 0x2CE0u;
    (void)0;
    /* 2CE1  12           ld (de),a */
    c->pc = 0x2CE1u;
    WR8(bb_get_de(c), c->a);
    /* 2CE2  04           inc b */
    c->pc = 0x2CE2u;
    c->b = bb_inc8(c, c->b);
    /* 2CE3  00           nop */
    c->pc = 0x2CE3u;
    (void)0;
    /* 2CE4  08           ex af,af' */
    c->pc = 0x2CE4u;
    bb_ex_af(c);
    /* 2CE5  1F           rra */
    c->pc = 0x2CE5u;
    bb_rra(c);
    /* 2CE6  06 00        ld b,00 */
    c->pc = 0x2CE6u;
    c->b = 0x00u;
    /* 2CE8  59           ld e,c */
    c->pc = 0x2CE8u;
    c->e = c->c;
    /* 2CE9  05           dec b */
    c->pc = 0x2CE9u;
    c->b = bb_dec8(c, c->b);
    /* 2CEA  00           nop */
    c->pc = 0x2CEAu;
    (void)0;
    /* 2CEB  09           add hl,bc */
    c->pc = 0x2CEBu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2CEC  00           nop */
    c->pc = 0x2CECu;
    (void)0;
    /* 2CED  00           nop */
    c->pc = 0x2CEDu;
    (void)0;
    /* 2CEE  00           nop */
    c->pc = 0x2CEEu;
    (void)0;
    /* 2CEF  0F           rrca */
    c->pc = 0x2CEFu;
    bb_rrca(c);
    /* 2CF0  54           ld d,h */
    c->pc = 0x2CF0u;
    c->d = c->h;
    /* 2CF1  1C           inc e */
    c->pc = 0x2CF1u;
    c->e = bb_inc8(c, c->e);
L2CF2:
    /* 2CF2  71           ld (hl),c */
    c->pc = 0x2CF2u;
    WR8(bb_get_hl(c), c->c);
    /* 2CF3  00           nop */
    c->pc = 0x2CF3u;
    (void)0;
    /* 2CF4  08           ex af,af' */
    c->pc = 0x2CF4u;
    bb_ex_af(c);
    /* 2CF5  07           rlca */
    c->pc = 0x2CF5u;
    bb_rlca(c);
    /* 2CF6  00           nop */
    c->pc = 0x2CF6u;
    (void)0;
    /* 2CF7  16 3A        ld d,3A */
    c->pc = 0x2CF7u;
    c->d = 0x3Au;
    /* 2CF9  00           nop */
    c->pc = 0x2CF9u;
    (void)0;
    /* 2CFA  00           nop */
    c->pc = 0x2CFAu;
    (void)0;
    /* 2CFB  09           add hl,bc */
    c->pc = 0x2CFBu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2CFC  07           rlca */
    c->pc = 0x2CFCu;
    bb_rlca(c);
    /* 2CFD  00           nop */
    c->pc = 0x2CFDu;
    (void)0;
    /* 2CFE  16 22        ld d,22 */
    c->pc = 0x2CFEu;
    c->d = 0x22u;
    /* 2D00  30 00        jr nc,2D02 */
    c->pc = 0x2D00u;
    if (!(c->f & BB_F_C)) goto L2D02;
L2D02:
    /* 2D02  08           ex af,af' */
    c->pc = 0x2D02u;
    bb_ex_af(c);
    /* 2D03  09           add hl,bc */
    c->pc = 0x2D03u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2D04  00           nop */
    c->pc = 0x2D04u;
    (void)0;
    /* 2D05  35           dec (hl) */
    c->pc = 0x2D05u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2D06  10 50        djnz 2D58 */
    c->pc = 0x2D06u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2D58;
    /* 2D08  00           nop */
    c->pc = 0x2D08u;
    (void)0;
    /* 2D09  09           add hl,bc */
    c->pc = 0x2D09u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2D0A  04           inc b */
    c->pc = 0x2D0Au;
    c->b = bb_inc8(c, c->b);
    /* 2D0B  00           nop */
    c->pc = 0x2D0Bu;
    (void)0;
    /* 2D0C  07           rlca */
    c->pc = 0x2D0Cu;
    bb_rlca(c);
    /* 2D0D  00           nop */
    c->pc = 0x2D0Du;
    (void)0;
    /* 2D0E  00           nop */
    c->pc = 0x2D0Eu;
    (void)0;
    /* 2D0F  00           nop */
    c->pc = 0x2D0Fu;
    (void)0;
    /* 2D10  0F           rrca */
    c->pc = 0x2D10u;
    bb_rrca(c);
    /* 2D11  71           ld (hl),c */
    c->pc = 0x2D11u;
    WR8(bb_get_hl(c), c->c);
    /* 2D12  08           ex af,af' */
    c->pc = 0x2D12u;
    bb_ex_af(c);
    /* 2D13  04           inc b */
    c->pc = 0x2D13u;
    c->b = bb_inc8(c, c->b);
    /* 2D14  00           nop */
    c->pc = 0x2D14u;
    (void)0;
    /* 2D15  DF           rst 18h */
    c->pc = 0x2D15u;
    bb_push16(c, 0x2D16u);
    bb_call(c, 0x18u);
    /* 2D16  0F           rrca */
    c->pc = 0x2D16u;
    bb_rrca(c);
    /* 2D17  FF           rst 38h */
    c->pc = 0x2D17u;
    bb_push16(c, 0x2D18u);
    bb_call(c, 0x38u);
    /* 2D18  FF           rst 38h */
    c->pc = 0x2D18u;
    bb_push16(c, 0x2D19u);
    bb_call(c, 0x38u);
    /* 2D19  2A 00 00     ld hl,(0000) */
    c->pc = 0x2D19u;
    bb_set_hl(c, bb_read16(c, 0x0000u));
    /* 2D1C  1F           rra */
    c->pc = 0x2D1Cu;
    bb_rra(c);
    /* 2D1D  0F           rrca */
    c->pc = 0x2D1Du;
    bb_rrca(c);
    /* 2D1E  FF           rst 38h */
    c->pc = 0x2D1Eu;
    bb_push16(c, 0x2D1Fu);
    bb_call(c, 0x38u);
    /* 2D1F  1F           rra */
    c->pc = 0x2D1Fu;
    bb_rra(c);
    /* 2D20  08           ex af,af' */
    c->pc = 0x2D20u;
    bb_ex_af(c);
    /* 2D21  00           nop */
    c->pc = 0x2D21u;
    (void)0;
    /* 2D22  00           nop */
    c->pc = 0x2D22u;
    (void)0;
    /* 2D23  1F           rra */
    c->pc = 0x2D23u;
    bb_rra(c);
    /* 2D24  0D           dec c */
    c->pc = 0x2D24u;
    c->c = bb_dec8(c, c->c);
    /* 2D25  FF           rst 38h */
    c->pc = 0x2D25u;
    bb_push16(c, 0x2D26u);
    bb_call(c, 0x38u);
    /* 2D26  FF           rst 38h */
    c->pc = 0x2D26u;
    bb_push16(c, 0x2D27u);
    bb_call(c, 0x38u);
    /* 2D27  00           nop */
    c->pc = 0x2D27u;
    (void)0;
    /* 2D28  01 00 DF     ld bc,DF00 */
    c->pc = 0x2D28u;
    bb_set_bc(c, 0xDF00u);
    /* 2D2B  0D           dec c */
    c->pc = 0x2D2Bu;
    c->c = bb_dec8(c, c->c);
    /* 2D2C  FF           rst 38h */
    c->pc = 0x2D2Cu;
    bb_push16(c, 0x2D2Du);
    bb_call(c, 0x38u);
    /* 2D2D  FF           rst 38h */
    c->pc = 0x2D2Du;
    bb_push16(c, 0x2D2Eu);
    bb_call(c, 0x38u);
    /* 2D2E  00           nop */
    c->pc = 0x2D2Eu;
    (void)0;
    /* 2D2F  00           nop */
    c->pc = 0x2D2Fu;
    (void)0;
    /* 2D30  00           nop */
    c->pc = 0x2D30u;
    (void)0;
    /* 2D31  0F           rrca */
    c->pc = 0x2D31u;
    bb_rrca(c);
    /* 2D32  71           ld (hl),c */
    c->pc = 0x2D32u;
    WR8(bb_get_hl(c), c->c);
    /* 2D33  02           ld (bc),a */
    c->pc = 0x2D33u;
    WR8(bb_get_bc(c), c->a);
    /* 2D34  3C           inc a */
    c->pc = 0x2D34u;
    c->a = bb_inc8(c, c->a);
    /* 2D35  00           nop */
    c->pc = 0x2D35u;
    (void)0;
    /* 2D36  DF           rst 18h */
    c->pc = 0x2D36u;
    bb_push16(c, 0x2D37u);
    bb_call(c, 0x18u);
    /* 2D37  06 04        ld b,04 */
    c->pc = 0x2D37u;
    c->b = 0x04u;
    /* 2D39  FF           rst 38h */
    c->pc = 0x2D39u;
    bb_push16(c, 0x2D3Au);
    bb_call(c, 0x38u);
    /* 2D3A  24           inc h */
    c->pc = 0x2D3Au;
    c->h = bb_inc8(c, c->h);
    /* 2D3B  30 00        jr nc,2D3D */
    c->pc = 0x2D3Bu;
    if (!(c->f & BB_F_C)) goto L2D3D;
L2D3D:
    /* 2D3D  1F           rra */
    c->pc = 0x2D3Du;
    bb_rra(c);
    /* 2D3E  06 06        ld b,06 */
    c->pc = 0x2D3Eu;
    c->b = 0x06u;
    /* 2D40  17           rla */
    c->pc = 0x2D40u;
    bb_rla(c);
    /* 2D41  20 39        jr nz,2D7C */
    c->pc = 0x2D41u;
    if (!(c->f & BB_F_Z)) goto L2D7C;
    /* 2D43  00           nop */
    c->pc = 0x2D43u;
    (void)0;
    /* 2D44  1F           rra */
    c->pc = 0x2D44u;
    bb_rra(c);
    /* 2D45  05           dec b */
    c->pc = 0x2D45u;
    c->b = bb_dec8(c, c->b);
    /* 2D46  04           inc b */
    c->pc = 0x2D46u;
    c->b = bb_inc8(c, c->b);
    /* 2D47  07           rlca */
    c->pc = 0x2D47u;
    bb_rlca(c);
    /* 2D48  00           nop */
    c->pc = 0x2D48u;
    (void)0;
    /* 2D49  31 00 DF     ld sp,DF00 */
    c->pc = 0x2D49u;
    c->sp = 0xDF00u;
    /* 2D4C  09           add hl,bc */
    c->pc = 0x2D4Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2D4D  09           add hl,bc */
    c->pc = 0x2D4Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2D4E  AC           xor a,h */
    c->pc = 0x2D4Eu;
    c->a = bb_xor8(c, c->a, c->h);
    /* 2D4F  00           nop */
    c->pc = 0x2D4Fu;
    (void)0;
    /* 2D50  00           nop */
    c->pc = 0x2D50u;
    (void)0;
    /* 2D51  00           nop */
    c->pc = 0x2D51u;
    (void)0;
    /* 2D52  0F           rrca */
    c->pc = 0x2D52u;
    bb_rrca(c);
    /* 2D53  73           ld (hl),e */
    c->pc = 0x2D53u;
    WR8(bb_get_hl(c), c->e);
    /* 2D54  27           daa */
    c->pc = 0x2D54u;
    bb_daa(c);
    /* 2D55  01 00 5F     ld bc,5F00 */
    c->pc = 0x2D55u;
    bb_set_bc(c, 0x5F00u);
L2D58:
    /* 2D58  00           nop */
    c->pc = 0x2D58u;
    (void)0;
    /* 2D59  00           nop */
    c->pc = 0x2D59u;
    (void)0;
    /* 2D5A  00           nop */
    c->pc = 0x2D5Au;
    (void)0;
    /* 2D5B  37           scf */
    c->pc = 0x2D5Bu;
    bb_scf(c);
    /* 2D5C  04           inc b */
    c->pc = 0x2D5Cu;
    c->b = bb_inc8(c, c->b);
    /* 2D5D  00           nop */
    c->pc = 0x2D5Du;
    (void)0;
    /* 2D5E  5F           ld e,a */
    c->pc = 0x2D5Eu;
    c->e = c->a;
    /* 2D5F  0F           rrca */
    c->pc = 0x2D5Fu;
    bb_rrca(c);
    /* 2D60  00           nop */
    c->pc = 0x2D60u;
    (void)0;
    /* 2D61  09           add hl,bc */
    c->pc = 0x2D61u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2D62  25           dec h */
    c->pc = 0x2D62u;
    c->h = bb_dec8(c, c->h);
    /* 2D63  02           ld (bc),a */
    c->pc = 0x2D63u;
    WR8(bb_get_bc(c), c->a);
    /* 2D64  00           nop */
    c->pc = 0x2D64u;
    (void)0;
    /* 2D65  13           inc de */
    c->pc = 0x2D65u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2D66  0B           dec bc */
    c->pc = 0x2D66u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2D67  00           nop */
    c->pc = 0x2D67u;
    (void)0;
    /* 2D68  4B           ld c,e */
    c->pc = 0x2D68u;
    c->c = c->e;
    /* 2D69  13           inc de */
    c->pc = 0x2D69u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2D6A  01 00 53     ld bc,5300 */
    c->pc = 0x2D6Au;
    bb_set_bc(c, 0x5300u);
    /* 2D6D  0F           rrca */
    c->pc = 0x2D6Du;
    bb_rrca(c);
    /* 2D6E  00           nop */
    c->pc = 0x2D6Eu;
    (void)0;
    /* 2D6F  09           add hl,bc */
    c->pc = 0x2D6Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2D70  00           nop */
    c->pc = 0x2D70u;
    (void)0;
    /* 2D71  00           nop */
    c->pc = 0x2D71u;
    (void)0;
    /* 2D72  00           nop */
    c->pc = 0x2D72u;
    (void)0;
    /* 2D73  0F           rrca */
    c->pc = 0x2D73u;
    bb_rrca(c);
    /* 2D74  34           inc (hl) */
    c->pc = 0x2D74u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2D75  23           inc hl */
    c->pc = 0x2D75u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2D76  3B           dec sp */
    c->pc = 0x2D76u;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 2D77  00           nop */
    c->pc = 0x2D77u;
    (void)0;
    /* 2D78  DF           rst 18h */
    c->pc = 0x2D78u;
    bb_push16(c, 0x2D79u);
    bb_call(c, 0x18u);
    /* 2D79  0E 00        ld c,00 */
    c->pc = 0x2D79u;
    c->c = 0x00u;
    /* 2D7B  FF           rst 38h */
    c->pc = 0x2D7Bu;
    bb_push16(c, 0x2D7Cu);
    bb_call(c, 0x38u);
L2D7C:
    /* 2D7C  18 07        jr 2D85 */
    c->pc = 0x2D7Cu;
    goto L2D85;
L2D85:
    /* 2D85  00           nop */
    c->pc = 0x2D85u;
    (void)0;
    /* 2D86  DE 09        sbc a,09 */
    c->pc = 0x2D86u;
    c->a = bb_sbc8(c, c->a, 0x09u, BB_CARRY(c));
    /* 2D88  07           rlca */
    c->pc = 0x2D88u;
    bb_rlca(c);
    /* 2D89  16 10        ld d,10 */
    c->pc = 0x2D89u;
    c->d = 0x10u;
    /* 2D8B  71           ld (hl),c */
    c->pc = 0x2D8Bu;
    WR8(bb_get_hl(c), c->c);
    /* 2D8C  00           nop */
    c->pc = 0x2D8Cu;
    (void)0;
    /* 2D8D  DE 07        sbc a,07 */
    c->pc = 0x2D8Du;
    c->a = bb_sbc8(c, c->a, 0x07u, BB_CARRY(c));
    /* 2D8F  04           inc b */
    c->pc = 0x2D8Fu;
    c->b = bb_inc8(c, c->b);
    /* 2D90  17           rla */
    c->pc = 0x2D90u;
    bb_rla(c);
    /* 2D91  00           nop */
    c->pc = 0x2D91u;
    (void)0;
    /* 2D92  00           nop */
    c->pc = 0x2D92u;
    (void)0;
    /* 2D93  00           nop */
    c->pc = 0x2D93u;
    (void)0;
    /* 2D94  0F           rrca */
    c->pc = 0x2D94u;
    bb_rrca(c);
    /* 2D95  44           ld b,h */
    c->pc = 0x2D95u;
    c->b = c->h;
    /* 2D96  22 39 00     ld (0039),hl */
    c->pc = 0x2D96u;
    bb_write16(c, 0x0039u, bb_get_hl(c));
    /* 2D99  5F           ld e,a */
    c->pc = 0x2D99u;
    c->e = c->a;
    /* 2D9A  10 00        djnz 2D9C */
    c->pc = 0x2D9Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2D9C;
L2D9C:
    /* 2D9C  BA           cp a,d */
    c->pc = 0x2D9Cu;
    bb_cp8(c, c->a, c->d);
    /* 2D9D  46           ld b,(hl) */
    c->pc = 0x2D9Du;
    c->b = RD8(bb_get_hl(c));
    /* 2D9E  05           dec b */
    c->pc = 0x2D9Eu;
    c->b = bb_dec8(c, c->b);
    /* 2D9F  00           nop */
    c->pc = 0x2D9Fu;
    (void)0;
    /* 2DA0  9E           sbc a,(hl) */
    c->pc = 0x2DA0u;
    c->a = bb_sbc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 2DA1  0C           inc c */
    c->pc = 0x2DA1u;
    c->c = bb_inc8(c, c->c);
    /* 2DA2  0B           dec bc */
    c->pc = 0x2DA2u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2DA3  F6 1F        or a,1F */
    c->pc = 0x2DA3u;
    c->a = bb_or8(c, c->a, 0x1Fu);
    /* 2DA5  56           ld d,(hl) */
    c->pc = 0x2DA5u;
    c->d = RD8(bb_get_hl(c));
    /* 2DA6  00           nop */
    c->pc = 0x2DA6u;
    (void)0;
    /* 2DA7  DB 07        in a,(07) */
    c->pc = 0x2DA7u;
    {
        uint8_t value = IN8((uint16_t)(((uint16_t)c->a << 8) | 0x07u));
        c->a = value;
        bb_in_flags(c, value);
    }
    /* 2DA9  0A           ld a,(bc) */
    c->pc = 0x2DA9u;
    c->a = RD8(bb_get_bc(c));
    /* 2DAA  85           add a,l */
    c->pc = 0x2DAAu;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 2DAB  11 01 00     ld de,0001 */
    c->pc = 0x2DABu;
    bb_set_de(c, 0x0001u);
    /* 2DAE  9E           sbc a,(hl) */
    c->pc = 0x2DAEu;
    c->a = bb_sbc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 2DAF  05           dec b */
    c->pc = 0x2DAFu;
    c->b = bb_dec8(c, c->b);
    /* 2DB0  0A           ld a,(bc) */
    c->pc = 0x2DB0u;
    c->a = RD8(bb_get_bc(c));
    /* 2DB1  F5           push af */
    c->pc = 0x2DB1u;
    bb_push16(c, bb_get_af(c));
    /* 2DB2  00           nop */
    c->pc = 0x2DB2u;
    (void)0;
    /* 2DB3  00           nop */
    c->pc = 0x2DB3u;
    (void)0;
    /* 2DB4  00           nop */
    c->pc = 0x2DB4u;
    (void)0;
    /* 2DB5  0F           rrca */
    c->pc = 0x2DB5u;
    bb_rrca(c);
    /* 2DB6  74           ld (hl),h */
    c->pc = 0x2DB6u;
    WR8(bb_get_hl(c), c->h);
    /* 2DB7  21 35 00     ld hl,0035 */
    c->pc = 0x2DB7u;
    bb_set_hl(c, 0x0035u);
    /* 2DBA  59           ld e,c */
    c->pc = 0x2DBAu;
    c->e = c->c;
    /* 2DBB  17           rla */
    c->pc = 0x2DBBu;
    bb_rla(c);
    /* 2DBC  0A           ld a,(bc) */
    c->pc = 0x2DBCu;
    c->a = RD8(bb_get_bc(c));
    /* 2DBD  E8           ret pe */
    c->pc = 0x2DBDu;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2DBE  23           inc hl */
    c->pc = 0x2DBEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2DBF  33           inc sp */
    c->pc = 0x2DBFu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 2DC0  00           nop */
    c->pc = 0x2DC0u;
    (void)0;
    /* 2DC1  59           ld e,c */
    c->pc = 0x2DC1u;
    c->e = c->c;
    /* 2DC2  14           inc d */
    c->pc = 0x2DC2u;
    c->d = bb_inc8(c, c->d);
    /* 2DC3  0B           dec bc */
    c->pc = 0x2DC3u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2DC4  E8           ret pe */
    c->pc = 0x2DC4u;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2DC5  1C           inc e */
    c->pc = 0x2DC5u;
    c->e = bb_inc8(c, c->e);
    /* 2DC6  21 00 59     ld hl,5900 */
    c->pc = 0x2DC6u;
    bb_set_hl(c, 0x5900u);
    /* 2DC9  0E 0B        ld c,0B */
    c->pc = 0x2DC9u;
    c->c = 0x0Bu;
    /* 2DCB  F8           ret m */
    c->pc = 0x2DCBu;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2DCC  11 31 00     ld de,0031 */
    c->pc = 0x2DCCu;
    bb_set_de(c, 0x0031u);
    /* 2DCF  59           ld e,c */
    c->pc = 0x2DCFu;
    c->e = c->c;
    /* 2DD0  0E 0C        ld c,0C */
    c->pc = 0x2DD0u;
    c->c = 0x0Cu;
    /* 2DD2  F8           ret m */
    c->pc = 0x2DD2u;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2DD3  00           nop */
    c->pc = 0x2DD3u;
    (void)0;
    /* 2DD4  00           nop */
    c->pc = 0x2DD4u;
    (void)0;
    /* 2DD5  00           nop */
    c->pc = 0x2DD5u;
    (void)0;
    /* 2DD6  0F           rrca */
    c->pc = 0x2DD6u;
    bb_rrca(c);
    /* 2DD7  70           ld (hl),b */
    c->pc = 0x2DD7u;
    WR8(bb_get_hl(c), c->b);
    /* 2DD8  20 33        jr nz,2E0D */
    c->pc = 0x2DD8u;
    if (!(c->f & BB_F_Z)) goto L2E0D;
    /* 2DDA  00           nop */
    c->pc = 0x2DDAu;
    (void)0;
    /* 2DDB  DA 08 05     jp c,0508 */
    c->pc = 0x2DDBu;
    if ((c->f & BB_F_C)) goto L0508;
    /* 2DDE  27           daa */
    c->pc = 0x2DDEu;
    bb_daa(c);
    /* 2DDF  1F           rra */
    c->pc = 0x2DDFu;
    bb_rra(c);
    /* 2DE0  31 00 DC     ld sp,DC00 */
    c->pc = 0x2DE0u;
    c->sp = 0xDC00u;
    /* 2DE3  04           inc b */
    c->pc = 0x2DE3u;
    c->b = bb_inc8(c, c->b);
    /* 2DE4  02           ld (bc),a */
    c->pc = 0x2DE4u;
    WR8(bb_get_bc(c), c->a);
    /* 2DE5  36 20        ld (hl),20 */
    c->pc = 0x2DE5u;
    WR8(bb_get_hl(c), 0x20u);
    /* 2DE7  34           inc (hl) */
    c->pc = 0x2DE7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2DE8  00           nop */
    c->pc = 0x2DE8u;
    (void)0;
    /* 2DE9  DD 05        dec b */
    c->pc = 0x2DE9u;
    c->b = bb_dec8(c, c->b);
    /* 2DEB  04           inc b */
    c->pc = 0x2DEBu;
    c->b = bb_inc8(c, c->b);
    /* 2DEC  14           inc d */
    c->pc = 0x2DECu;
    c->d = bb_inc8(c, c->d);
    /* 2DED  16 31        ld d,31 */
    c->pc = 0x2DEDu;
    c->d = 0x31u;
    /* 2DEF  00           nop */
    c->pc = 0x2DEFu;
    (void)0;
    /* 2DF0  DF           rst 18h */
    c->pc = 0x2DF0u;
    bb_push16(c, 0x2DF1u);
    bb_call(c, 0x18u);
    /* 2DF1  0A           ld a,(bc) */
    c->pc = 0x2DF1u;
    c->a = RD8(bb_get_bc(c));
    /* 2DF2  03           inc bc */
    c->pc = 0x2DF2u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 2DF3  15           dec d */
    c->pc = 0x2DF3u;
    c->d = bb_dec8(c, c->d);
    /* 2DF4  00           nop */
    c->pc = 0x2DF4u;
    (void)0;
    /* 2DF5  00           nop */
    c->pc = 0x2DF5u;
    (void)0;
    /* 2DF6  00           nop */
    c->pc = 0x2DF6u;
    (void)0;
    /* 2DF7  0F           rrca */
    c->pc = 0x2DF7u;
    bb_rrca(c);
    /* 2DF8  73           ld (hl),e */
    c->pc = 0x2DF8u;
    WR8(bb_get_hl(c), c->e);
    /* 2DF9  17           rla */
    c->pc = 0x2DF9u;
    bb_rla(c);
    /* 2DFA  01 00 8D     ld bc,8D00 */
    c->pc = 0x2DFAu;
    bb_set_bc(c, 0x8D00u);
    /* 2DFD  06 02        ld b,02 */
    c->pc = 0x2DFDu;
    c->b = 0x02u;
    /* 2DFF  18 20        jr 2E21 */
    c->pc = 0x2DFFu;
    goto L2E21;
L2E0D:
    /* 2E0D  18 12        jr 2E21 */
    c->pc = 0x2E0Du;
    goto L2E21;
L2E21:
    /* 2E21  1D           dec e */
    c->pc = 0x2E21u;
    c->e = bb_dec8(c, c->e);
    /* 2E22  01 00 15     ld bc,1500 */
    c->pc = 0x2E22u;
    bb_set_bc(c, 0x1500u);
    /* 2E25  0E 00        ld c,00 */
    c->pc = 0x2E25u;
    c->c = 0x00u;
    /* 2E27  28 1B        jr z,2E44 */
    c->pc = 0x2E27u;
    if ((c->f & BB_F_Z)) goto L2E44;
    /* 2E29  23           inc hl */
    c->pc = 0x2E29u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2E2A  00           nop */
    c->pc = 0x2E2Au;
    (void)0;
    /* 2E2B  5F           ld e,a */
    c->pc = 0x2E2Bu;
    c->e = c->a;
    /* 2E2C  08           ex af,af' */
    c->pc = 0x2E2Cu;
    bb_ex_af(c);
    /* 2E2D  00           nop */
    c->pc = 0x2E2Du;
    (void)0;
    /* 2E2E  18 00        jr 2E30 */
    c->pc = 0x2E2Eu;
    goto L2E30;
L2E30:
    /* 2E30  11 00 5F     ld de,5F00 */
    c->pc = 0x2E30u;
    bb_set_de(c, 0x5F00u);
    /* 2E33  03           inc bc */
    c->pc = 0x2E33u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 2E34  00           nop */
    c->pc = 0x2E34u;
    (void)0;
    /* 2E35  28 00        jr z,2E37 */
    c->pc = 0x2E35u;
    if ((c->f & BB_F_Z)) goto L2E37;
L2E37:
    /* 2E37  00           nop */
    c->pc = 0x2E37u;
    (void)0;
    /* 2E38  00           nop */
    c->pc = 0x2E38u;
    (void)0;
    /* 2E39  0F           rrca */
    c->pc = 0x2E39u;
    bb_rrca(c);
    /* 2E3A  72           ld (hl),d */
    c->pc = 0x2E3Au;
    WR8(bb_get_hl(c), c->d);
    /* 2E3B  28 0C        jr z,2E49 */
    c->pc = 0x2E3Bu;
    if ((c->f & BB_F_Z)) goto L2E49;
    /* 2E3D  00           nop */
    c->pc = 0x2E3Du;
    (void)0;
    /* 2E3E  1F           rra */
    c->pc = 0x2E3Eu;
    bb_rra(c);
    /* 2E3F  0C           inc c */
    c->pc = 0x2E3Fu;
    c->c = bb_inc8(c, c->c);
    /* 2E40  04           inc b */
    c->pc = 0x2E40u;
    c->b = bb_inc8(c, c->b);
    /* 2E41  1A           ld a,(de) */
    c->pc = 0x2E41u;
    c->a = RD8(bb_get_de(c));
    /* 2E42  20 41        jr nz,2E85 */
    c->pc = 0x2E42u;
    if (!(c->f & BB_F_Z)) goto L2E85;
L2E44:
    /* 2E44  00           nop */
    c->pc = 0x2E44u;
    (void)0;
    /* 2E45  1F           rra */
    c->pc = 0x2E45u;
    bb_rra(c);
    /* 2E46  0C           inc c */
    c->pc = 0x2E46u;
    c->c = bb_inc8(c, c->c);
    /* 2E47  04           inc b */
    c->pc = 0x2E47u;
    c->b = bb_inc8(c, c->b);
    /* 2E48  06 3C        ld b,3C */
    c->pc = 0x2E48u;
    c->b = 0x3Cu;
    /* gap after 0x2E48: the previous block had no terminator */
    bb_unsupported(c, 0x2E4Au, "control left the recovered block");
    return;
L2E49:
    /* 2E49  3C           inc a */
    c->pc = 0x2E49u;
    c->a = bb_inc8(c, c->a);
    /* 2E4A  1F           rra */
    c->pc = 0x2E4Au;
    bb_rra(c);
    /* 2E4B  00           nop */
    c->pc = 0x2E4Bu;
    (void)0;
    /* 2E4C  DF           rst 18h */
    c->pc = 0x2E4Cu;
    bb_push16(c, 0x2E4Du);
    bb_call(c, 0x18u);
    /* 2E4D  02           ld (bc),a */
    c->pc = 0x2E4Du;
    WR8(bb_get_bc(c), c->a);
    /* 2E4E  04           inc b */
    c->pc = 0x2E4Eu;
    c->b = bb_inc8(c, c->b);
    /* 2E4F  F6 16        or a,16 */
    c->pc = 0x2E4Fu;
    c->a = bb_or8(c, c->a, 0x16u);
    /* 2E51  53           ld d,e */
    c->pc = 0x2E51u;
    c->d = c->e;
    /* 2E52  00           nop */
    c->pc = 0x2E52u;
    (void)0;
    /* 2E53  9F           sbc a,a */
    c->pc = 0x2E53u;
    c->a = bb_sbc8(c, c->a, c->a, BB_CARRY(c));
    /* 2E54  05           dec b */
    c->pc = 0x2E54u;
    c->b = bb_dec8(c, c->b);
    /* 2E55  07           rlca */
    c->pc = 0x2E55u;
    bb_rlca(c);
    /* 2E56  27           daa */
    c->pc = 0x2E56u;
    bb_daa(c);
    /* 2E57  00           nop */
    c->pc = 0x2E57u;
    (void)0;
    /* 2E58  00           nop */
    c->pc = 0x2E58u;
    (void)0;
    /* 2E59  00           nop */
    c->pc = 0x2E59u;
    (void)0;
    /* 2E5A  0F           rrca */
    c->pc = 0x2E5Au;
    bb_rrca(c);
    /* 2E5B  02           ld (bc),a */
    c->pc = 0x2E5Bu;
    WR8(bb_get_bc(c), c->a);
    /* 2E5C  10 71        djnz 2ECF */
    c->pc = 0x2E5Cu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2ECF;
    /* 2E5E  00           nop */
    c->pc = 0x2E5Eu;
    (void)0;
    /* 2E5F  51           ld d,c */
    c->pc = 0x2E5Fu;
    c->d = c->c;
    /* 2E60  07           rlca */
    c->pc = 0x2E60u;
    bb_rlca(c);
    /* 2E61  00           nop */
    c->pc = 0x2E61u;
    (void)0;
    /* 2E62  13           inc de */
    c->pc = 0x2E62u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2E63  20 01        jr nz,2E66 */
    c->pc = 0x2E63u;
    if (!(c->f & BB_F_Z)) goto L2E66;
    /* 2E65  00           nop */
    c->pc = 0x2E65u;
    (void)0;
L2E66:
    /* 2E66  5C           ld e,h */
    c->pc = 0x2E66u;
    c->e = c->h;
    /* 2E67  07           rlca */
    c->pc = 0x2E67u;
    bb_rlca(c);
    /* 2E68  00           nop */
    c->pc = 0x2E68u;
    (void)0;
    /* 2E69  13           inc de */
    c->pc = 0x2E69u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2E6A  18 35        jr 2EA1 */
    c->pc = 0x2E6Au;
    goto L2EA1;
L2E85:
    /* 2E85  31 00 1D     ld sp,1D00 */
    c->pc = 0x2E85u;
    c->sp = 0x1D00u;
    /* 2E88  0B           dec bc */
    c->pc = 0x2E88u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2E89  00           nop */
    c->pc = 0x2E89u;
    (void)0;
    /* 2E8A  26 00        ld h,00 */
    c->pc = 0x2E8Au;
    c->h = 0x00u;
    /* 2E8C  27           daa */
    c->pc = 0x2E8Cu;
    bb_daa(c);
    /* 2E8D  00           nop */
    c->pc = 0x2E8Du;
    (void)0;
    /* 2E8E  59           ld e,c */
    c->pc = 0x2E8Eu;
    c->e = c->c;
    /* 2E8F  0D           dec c */
    c->pc = 0x2E8Fu;
    c->c = bb_dec8(c, c->c);
    /* 2E90  03           inc bc */
    c->pc = 0x2E90u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 2E91  FF           rst 38h */
    c->pc = 0x2E91u;
    bb_push16(c, 0x2E92u);
    bb_call(c, 0x38u);
    /* 2E92  00           nop */
    c->pc = 0x2E92u;
    (void)0;
    /* 2E93  71           ld (hl),c */
    c->pc = 0x2E93u;
    WR8(bb_get_hl(c), c->c);
    /* 2E94  00           nop */
    c->pc = 0x2E94u;
    (void)0;
    /* 2E95  59           ld e,c */
    c->pc = 0x2E95u;
    c->e = c->c;
    /* 2E96  03           inc bc */
    c->pc = 0x2E96u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 2E97  00           nop */
    c->pc = 0x2E97u;
    (void)0;
    /* 2E98  28 00        jr z,2E9A */
    c->pc = 0x2E98u;
    if ((c->f & BB_F_Z)) goto L2E9A;
L2E9A:
    /* 2E9A  00           nop */
    c->pc = 0x2E9Au;
    (void)0;
    /* 2E9B  00           nop */
    c->pc = 0x2E9Bu;
    (void)0;
    /* 2E9C  0F           rrca */
    c->pc = 0x2E9Cu;
    bb_rrca(c);
    /* 2E9D  02           ld (bc),a */
    c->pc = 0x2E9Du;
    WR8(bb_get_bc(c), c->a);
    /* 2E9E  10 71        djnz 2F11 */
    c->pc = 0x2E9Eu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2F11;
    /* 2EA0  00           nop */
    c->pc = 0x2EA0u;
    (void)0;
L2EA1:
    /* 2EA1  51           ld d,c */
    c->pc = 0x2EA1u;
    c->d = c->c;
    /* 2EA2  07           rlca */
    c->pc = 0x2EA2u;
    bb_rlca(c);
    /* 2EA3  00           nop */
    c->pc = 0x2EA3u;
    (void)0;
    /* 2EA4  14           inc d */
    c->pc = 0x2EA4u;
    c->d = bb_inc8(c, c->d);
    /* 2EA5  20 01        jr nz,2EA8 */
    c->pc = 0x2EA5u;
    if (!(c->f & BB_F_Z)) goto L2EA8;
    /* 2EA7  00           nop */
    c->pc = 0x2EA7u;
    (void)0;
L2EA8:
    /* 2EA8  5C           ld e,h */
    c->pc = 0x2EA8u;
    c->e = c->h;
    /* 2EA9  07           rlca */
    c->pc = 0x2EA9u;
    bb_rlca(c);
    /* 2EAA  00           nop */
    c->pc = 0x2EAAu;
    (void)0;
    /* 2EAB  14           inc d */
    c->pc = 0x2EABu;
    c->d = bb_inc8(c, c->d);
    /* 2EAC  18 35        jr 2EE3 */
    c->pc = 0x2EACu;
    goto L2EE3;
L2ECF:
    /* 2ECF  00           nop */
    c->pc = 0x2ECFu;
    (void)0;
    /* 2ED0  1D           dec e */
    c->pc = 0x2ED0u;
    c->e = bb_dec8(c, c->e);
    /* 2ED1  00           nop */
    c->pc = 0x2ED1u;
    (void)0;
    /* 2ED2  06 04        ld b,04 */
    c->pc = 0x2ED2u;
    c->b = 0x04u;
    /* 2ED4  10 00        djnz 2ED6 */
    c->pc = 0x2ED4u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2ED6;
L2ED6:
    /* 2ED6  00           nop */
    c->pc = 0x2ED6u;
    (void)0;
    /* 2ED7  1F           rra */
    c->pc = 0x2ED7u;
    bb_rra(c);
    /* 2ED8  00           nop */
    c->pc = 0x2ED8u;
    (void)0;
    /* 2ED9  07           rlca */
    c->pc = 0x2ED9u;
    bb_rlca(c);
    /* 2EDA  05           dec b */
    c->pc = 0x2EDAu;
    c->b = bb_dec8(c, c->b);
    /* 2EDB  00           nop */
    c->pc = 0x2EDBu;
    (void)0;
    /* 2EDC  00           nop */
    c->pc = 0x2EDCu;
    (void)0;
    /* 2EDD  00           nop */
    c->pc = 0x2EDDu;
    (void)0;
    /* 2EDE  0F           rrca */
    c->pc = 0x2EDEu;
    bb_rrca(c);
    /* 2EDF  50           ld d,b */
    c->pc = 0x2EDFu;
    c->d = c->b;
    /* 2EE0  00           nop */
    c->pc = 0x2EE0u;
    (void)0;
    /* 2EE1  01 00 0E     ld bc,0E00 */
    c->pc = 0x2EE1u;
    bb_set_bc(c, 0x0E00u);
    /* gap after 0x2EE1: the previous block had no terminator */
    bb_unsupported(c, 0x2EE4u, "control left the recovered block");
    return;
L2EE3:
    /* 2EE3  0E 00        ld c,00 */
    c->pc = 0x2EE3u;
    c->c = 0x00u;
    /* gap after 0x2EE3: the previous block had no terminator */
    bb_unsupported(c, 0x2EE5u, "control left the recovered block");
    return;
    /* 2EE4  00           nop */
    c->pc = 0x2EE4u;
    (void)0;
    /* 2EE5  00           nop */
    c->pc = 0x2EE5u;
    (void)0;
    /* 2EE6  F0           ret p */
    c->pc = 0x2EE6u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2EE7  12           ld (de),a */
    c->pc = 0x2EE7u;
    WR8(bb_get_de(c), c->a);
    /* 2EE8  00           nop */
    c->pc = 0x2EE8u;
    (void)0;
    /* 2EE9  00           nop */
    c->pc = 0x2EE9u;
    (void)0;
    /* 2EEA  1F           rra */
    c->pc = 0x2EEAu;
    bb_rra(c);
    /* 2EEB  00           nop */
    c->pc = 0x2EEBu;
    (void)0;
    /* 2EEC  00           nop */
    c->pc = 0x2EECu;
    (void)0;
    /* 2EED  F0           ret p */
    c->pc = 0x2EEDu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2EEE  0D           dec c */
    c->pc = 0x2EEEu;
    c->c = bb_dec8(c, c->c);
    /* 2EEF  04           inc b */
    c->pc = 0x2EEFu;
    c->b = bb_inc8(c, c->b);
    /* 2EF0  00           nop */
    c->pc = 0x2EF0u;
    (void)0;
    /* 2EF1  1F           rra */
    c->pc = 0x2EF1u;
    bb_rra(c);
    /* 2EF2  0C           inc c */
    c->pc = 0x2EF2u;
    c->c = bb_inc8(c, c->c);
    /* 2EF3  08           ex af,af' */
    c->pc = 0x2EF3u;
    bb_ex_af(c);
    /* 2EF4  04           inc b */
    c->pc = 0x2EF4u;
    c->b = bb_inc8(c, c->b);
    /* 2EF5  0B           dec bc */
    c->pc = 0x2EF5u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2EF6  01 00 1F     ld bc,1F00 */
    c->pc = 0x2EF6u;
    bb_set_bc(c, 0x1F00u);
    /* 2EF9  00           nop */
    c->pc = 0x2EF9u;
    (void)0;
    /* 2EFA  00           nop */
    c->pc = 0x2EFAu;
    (void)0;
    /* 2EFB  04           inc b */
    c->pc = 0x2EFBu;
    c->b = bb_inc8(c, c->b);
    /* 2EFC  00           nop */
    c->pc = 0x2EFCu;
    (void)0;
    /* 2EFD  00           nop */
    c->pc = 0x2EFDu;
    (void)0;
    /* 2EFE  00           nop */
    c->pc = 0x2EFEu;
    (void)0;
    /* 2EFF  0F           rrca */
    c->pc = 0x2EFFu;
    bb_rrca(c);
    /* 2F00  04           inc b */
    c->pc = 0x2F00u;
    c->b = bb_inc8(c, c->b);
    /* 2F01  14           inc d */
    c->pc = 0x2F01u;
    c->d = bb_inc8(c, c->d);
    /* 2F02  01 00 1F     ld bc,1F00 */
    c->pc = 0x2F02u;
    bb_set_bc(c, 0x1F00u);
    /* 2F05  00           nop */
    c->pc = 0x2F05u;
    (void)0;
    /* 2F06  00           nop */
    c->pc = 0x2F06u;
    (void)0;
    /* 2F07  F0           ret p */
    c->pc = 0x2F07u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F08  14           inc d */
    c->pc = 0x2F08u;
    c->d = bb_inc8(c, c->d);
    /* 2F09  02           ld (bc),a */
    c->pc = 0x2F09u;
    WR8(bb_get_bc(c), c->a);
    /* 2F0A  00           nop */
    c->pc = 0x2F0Au;
    (void)0;
    /* 2F0B  1F           rra */
    c->pc = 0x2F0Bu;
    bb_rra(c);
    /* 2F0C  00           nop */
    c->pc = 0x2F0Cu;
    (void)0;
    /* 2F0D  00           nop */
    c->pc = 0x2F0Du;
    (void)0;
    /* 2F0E  F0           ret p */
    c->pc = 0x2F0Eu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F0F  0E 00        ld c,00 */
    c->pc = 0x2F0Fu;
    c->c = 0x00u;
L2F11:
    /* 2F11  00           nop */
    c->pc = 0x2F11u;
    (void)0;
    /* 2F12  14           inc d */
    c->pc = 0x2F12u;
    c->d = bb_inc8(c, c->d);
    /* 2F13  0C           inc c */
    c->pc = 0x2F13u;
    c->c = bb_inc8(c, c->c);
    /* 2F14  08           ex af,af' */
    c->pc = 0x2F14u;
    bb_ex_af(c);
    /* 2F15  04           inc b */
    c->pc = 0x2F15u;
    c->b = bb_inc8(c, c->b);
    /* 2F16  0E 02        ld c,02 */
    c->pc = 0x2F16u;
    c->c = 0x02u;
    /* 2F18  00           nop */
    c->pc = 0x2F18u;
    (void)0;
    /* 2F19  1F           rra */
    c->pc = 0x2F19u;
    bb_rra(c);
    /* 2F1A  0C           inc c */
    c->pc = 0x2F1Au;
    c->c = bb_inc8(c, c->c);
    /* 2F1B  08           ex af,af' */
    c->pc = 0x2F1Bu;
    bb_ex_af(c);
    /* 2F1C  04           inc b */
    c->pc = 0x2F1Cu;
    c->b = bb_inc8(c, c->b);
    /* 2F1D  00           nop */
    c->pc = 0x2F1Du;
    (void)0;
    /* 2F1E  00           nop */
    c->pc = 0x2F1Eu;
    (void)0;
    /* 2F1F  00           nop */
    c->pc = 0x2F1Fu;
    (void)0;
    /* 2F20  0F           rrca */
    c->pc = 0x2F20u;
    bb_rrca(c);
    /* 2F21  14           inc d */
    c->pc = 0x2F21u;
    c->d = bb_inc8(c, c->d);
    /* 2F22  1A           ld a,(de) */
    c->pc = 0x2F22u;
    c->a = RD8(bb_get_de(c));
    /* 2F23  77           ld (hl),a */
    c->pc = 0x2F23u;
    WR8(bb_get_hl(c), c->a);
    /* 2F24  00           nop */
    c->pc = 0x2F24u;
    (void)0;
    /* 2F25  1F           rra */
    c->pc = 0x2F25u;
    bb_rra(c);
    /* 2F26  00           nop */
    c->pc = 0x2F26u;
    (void)0;
    /* 2F27  00           nop */
    c->pc = 0x2F27u;
    (void)0;
    /* 2F28  F0           ret p */
    c->pc = 0x2F28u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F29  1A           ld a,(de) */
    c->pc = 0x2F29u;
    c->a = RD8(bb_get_de(c));
    /* 2F2A  07           rlca */
    c->pc = 0x2F2Au;
    bb_rlca(c);
    /* 2F2B  00           nop */
    c->pc = 0x2F2Bu;
    (void)0;
    /* 2F2C  1F           rra */
    c->pc = 0x2F2Cu;
    bb_rra(c);
    /* 2F2D  00           nop */
    c->pc = 0x2F2Du;
    (void)0;
    /* 2F2E  00           nop */
    c->pc = 0x2F2Eu;
    (void)0;
    /* 2F2F  F0           ret p */
    c->pc = 0x2F2Fu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F30  04           inc b */
    c->pc = 0x2F30u;
    c->b = bb_inc8(c, c->b);
    /* 2F31  02           ld (bc),a */
    c->pc = 0x2F31u;
    WR8(bb_get_bc(c), c->a);
    /* 2F32  00           nop */
    c->pc = 0x2F32u;
    (void)0;
    /* 2F33  1F           rra */
    c->pc = 0x2F33u;
    bb_rra(c);
    /* 2F34  0C           inc c */
    c->pc = 0x2F34u;
    c->c = bb_inc8(c, c->c);
    /* 2F35  0A           ld a,(bc) */
    c->pc = 0x2F35u;
    c->a = RD8(bb_get_bc(c));
    /* 2F36  04           inc b */
    c->pc = 0x2F36u;
    c->b = bb_inc8(c, c->b);
    /* 2F37  04           inc b */
    c->pc = 0x2F37u;
    c->b = bb_inc8(c, c->b);
    /* 2F38  02           ld (bc),a */
    c->pc = 0x2F38u;
    WR8(bb_get_bc(c), c->a);
    /* 2F39  00           nop */
    c->pc = 0x2F39u;
    (void)0;
    /* 2F3A  1F           rra */
    c->pc = 0x2F3Au;
    bb_rra(c);
    /* 2F3B  0C           inc c */
    c->pc = 0x2F3Bu;
    c->c = bb_inc8(c, c->c);
    /* 2F3C  0A           ld a,(bc) */
    c->pc = 0x2F3Cu;
    c->a = RD8(bb_get_bc(c));
    /* 2F3D  04           inc b */
    c->pc = 0x2F3Du;
    c->b = bb_inc8(c, c->b);
    /* 2F3E  00           nop */
    c->pc = 0x2F3Eu;
    (void)0;
    /* 2F3F  00           nop */
    c->pc = 0x2F3Fu;
    (void)0;
    /* 2F40  00           nop */
    c->pc = 0x2F40u;
    (void)0;
    /* 2F41  0F           rrca */
    c->pc = 0x2F41u;
    bb_rrca(c);
    /* 2F42  00           nop */
    c->pc = 0x2F42u;
    (void)0;
    /* 2F43  08           ex af,af' */
    c->pc = 0x2F43u;
    bb_ex_af(c);
    /* 2F44  00           nop */
    c->pc = 0x2F44u;
    (void)0;
    /* 2F45  00           nop */
    c->pc = 0x2F45u;
    (void)0;
    /* 2F46  1F           rra */
    c->pc = 0x2F46u;
    bb_rra(c);
    /* 2F47  00           nop */
    c->pc = 0x2F47u;
    (void)0;
    /* 2F48  00           nop */
    c->pc = 0x2F48u;
    (void)0;
    /* 2F49  F0           ret p */
    c->pc = 0x2F49u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F4A  04           inc b */
    c->pc = 0x2F4Au;
    c->b = bb_inc8(c, c->b);
    /* 2F4B  00           nop */
    c->pc = 0x2F4Bu;
    (void)0;
    /* 2F4C  00           nop */
    c->pc = 0x2F4Cu;
    (void)0;
    /* 2F4D  1F           rra */
    c->pc = 0x2F4Du;
    bb_rra(c);
    /* 2F4E  00           nop */
    c->pc = 0x2F4Eu;
    (void)0;
    /* 2F4F  00           nop */
    c->pc = 0x2F4Fu;
    (void)0;
    /* 2F50  F0           ret p */
    c->pc = 0x2F50u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F51  08           ex af,af' */
    c->pc = 0x2F51u;
    bb_ex_af(c);
    /* 2F52  00           nop */
    c->pc = 0x2F52u;
    (void)0;
    /* 2F53  00           nop */
    c->pc = 0x2F53u;
    (void)0;
    /* 2F54  1F           rra */
    c->pc = 0x2F54u;
    bb_rra(c);
    /* 2F55  00           nop */
    c->pc = 0x2F55u;
    (void)0;
    /* 2F56  00           nop */
    c->pc = 0x2F56u;
    (void)0;
    /* 2F57  F0           ret p */
    c->pc = 0x2F57u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F58  00           nop */
    c->pc = 0x2F58u;
    (void)0;
    /* 2F59  01 00 1F     ld bc,1F00 */
    c->pc = 0x2F59u;
    bb_set_bc(c, 0x1F00u);
    /* 2F5C  00           nop */
    c->pc = 0x2F5Cu;
    (void)0;
    /* 2F5D  00           nop */
    c->pc = 0x2F5Du;
    (void)0;
    /* 2F5E  F0           ret p */
    c->pc = 0x2F5Eu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F5F  00           nop */
    c->pc = 0x2F5Fu;
    (void)0;
    /* 2F60  00           nop */
    c->pc = 0x2F60u;
    (void)0;
    /* 2F61  00           nop */
    c->pc = 0x2F61u;
    (void)0;
    /* 2F62  0F           rrca */
    c->pc = 0x2F62u;
    bb_rrca(c);
    /* 2F63  00           nop */
    c->pc = 0x2F63u;
    (void)0;
    /* 2F64  08           ex af,af' */
    c->pc = 0x2F64u;
    bb_ex_af(c);
    /* 2F65  00           nop */
    c->pc = 0x2F65u;
    (void)0;
    /* 2F66  00           nop */
    c->pc = 0x2F66u;
    (void)0;
    /* 2F67  1F           rra */
    c->pc = 0x2F67u;
    bb_rra(c);
    /* 2F68  00           nop */
    c->pc = 0x2F68u;
    (void)0;
    /* 2F69  00           nop */
    c->pc = 0x2F69u;
    (void)0;
    /* 2F6A  F0           ret p */
    c->pc = 0x2F6Au;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F6B  0A           ld a,(bc) */
    c->pc = 0x2F6Bu;
    c->a = RD8(bb_get_bc(c));
    /* 2F6C  00           nop */
    c->pc = 0x2F6Cu;
    (void)0;
    /* 2F6D  00           nop */
    c->pc = 0x2F6Du;
    (void)0;
    /* 2F6E  1F           rra */
    c->pc = 0x2F6Eu;
    bb_rra(c);
    /* 2F6F  00           nop */
    c->pc = 0x2F6Fu;
    (void)0;
    /* 2F70  00           nop */
    c->pc = 0x2F70u;
    (void)0;
    /* 2F71  F0           ret p */
    c->pc = 0x2F71u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F72  08           ex af,af' */
    c->pc = 0x2F72u;
    bb_ex_af(c);
    /* 2F73  00           nop */
    c->pc = 0x2F73u;
    (void)0;
    /* 2F74  00           nop */
    c->pc = 0x2F74u;
    (void)0;
    /* 2F75  1F           rra */
    c->pc = 0x2F75u;
    bb_rra(c);
    /* 2F76  00           nop */
    c->pc = 0x2F76u;
    (void)0;
    /* 2F77  00           nop */
    c->pc = 0x2F77u;
    (void)0;
    /* 2F78  F0           ret p */
    c->pc = 0x2F78u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F79  0B           dec bc */
    c->pc = 0x2F79u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 2F7A  01 00 1F     ld bc,1F00 */
    c->pc = 0x2F7Au;
    bb_set_bc(c, 0x1F00u);
    /* 2F7D  00           nop */
    c->pc = 0x2F7Du;
    (void)0;
    /* 2F7E  00           nop */
    c->pc = 0x2F7Eu;
    (void)0;
    /* 2F7F  F0           ret p */
    c->pc = 0x2F7Fu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2F80  00           nop */
    c->pc = 0x2F80u;
    (void)0;
    /* 2F81  00           nop */
    c->pc = 0x2F81u;
    (void)0;
    /* 2F82  00           nop */
    c->pc = 0x2F82u;
    (void)0;
    /* 2F83  0F           rrca */
    c->pc = 0x2F83u;
    bb_rrca(c);
    /* 2F84  34           inc (hl) */
    c->pc = 0x2F84u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2F85  20 14        jr nz,2F9B */
    c->pc = 0x2F85u;
    if (!(c->f & BB_F_Z)) goto L2F9B;
    /* 2F87  00           nop */
    c->pc = 0x2F87u;
    (void)0;
    /* 2F88  0E 0A        ld c,0A */
    c->pc = 0x2F88u;
    c->c = 0x0Au;
    /* 2F8A  02           ld (bc),a */
    c->pc = 0x2F8Au;
    WR8(bb_get_bc(c), c->a);
    /* 2F8B  47           ld b,a */
    c->pc = 0x2F8Bu;
    c->b = c->a;
    /* 2F8C  20 14        jr nz,2FA2 */
    c->pc = 0x2F8Cu;
    if (!(c->f & BB_F_Z)) goto L2FA2;
    /* 2F8E  00           nop */
    c->pc = 0x2F8Eu;
    (void)0;
    /* 2F8F  0E 0A        ld c,0A */
    c->pc = 0x2F8Fu;
    c->c = 0x0Au;
    /* 2F91  02           ld (bc),a */
    c->pc = 0x2F91u;
    WR8(bb_get_bc(c), c->a);
    /* 2F92  47           ld b,a */
    c->pc = 0x2F92u;
    c->b = c->a;
    /* 2F93  30 12        jr nc,2FA7 */
    c->pc = 0x2F93u;
    if (!(c->f & BB_F_C)) goto L2FA7;
    /* 2F95  00           nop */
    c->pc = 0x2F95u;
    (void)0;
    /* 2F96  0F           rrca */
    c->pc = 0x2F96u;
    bb_rrca(c);
    /* 2F97  04           inc b */
    c->pc = 0x2F97u;
    c->b = bb_inc8(c, c->b);
    /* 2F98  00           nop */
    c->pc = 0x2F98u;
    (void)0;
    /* 2F99  05           dec b */
    c->pc = 0x2F99u;
    c->b = bb_dec8(c, c->b);
    /* 2F9A  30 12        jr nc,2FAE */
    c->pc = 0x2F9Au;
    if (!(c->f & BB_F_C)) goto L2FAE;
L2F9B:
    /* 2F9B  12           ld (de),a */
    c->pc = 0x2F9Bu;
    WR8(bb_get_de(c), c->a);
    /* 2F9C  00           nop */
    c->pc = 0x2F9Cu;
    (void)0;
    /* 2F9D  0F           rrca */
    c->pc = 0x2F9Du;
    bb_rrca(c);
    /* 2F9E  04           inc b */
    c->pc = 0x2F9Eu;
    c->b = bb_inc8(c, c->b);
    /* 2F9F  00           nop */
    c->pc = 0x2F9Fu;
    (void)0;
    /* 2FA0  06 00        ld b,00 */
    c->pc = 0x2FA0u;
    c->b = 0x00u;
L2FA2:
    /* 2FA2  00           nop */
    c->pc = 0x2FA2u;
    (void)0;
    /* 2FA3  00           nop */
    c->pc = 0x2FA3u;
    (void)0;
    /* 2FA4  0F           rrca */
    c->pc = 0x2FA4u;
    bb_rrca(c);
    /* 2FA5  05           dec b */
    c->pc = 0x2FA5u;
    c->b = bb_dec8(c, c->b);
    /* 2FA6  14           inc d */
    c->pc = 0x2FA6u;
    c->d = bb_inc8(c, c->d);
L2FA7:
    /* 2FA7  00           nop */
    c->pc = 0x2FA7u;
    (void)0;
    /* 2FA8  00           nop */
    c->pc = 0x2FA8u;
    (void)0;
    /* 2FA9  0F           rrca */
    c->pc = 0x2FA9u;
    bb_rrca(c);
    /* 2FAA  00           nop */
    c->pc = 0x2FAAu;
    (void)0;
    /* 2FAB  00           nop */
    c->pc = 0x2FABu;
    (void)0;
    /* 2FAC  F0           ret p */
    c->pc = 0x2FACu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2FAD  18 01        jr 2FB0 */
    c->pc = 0x2FADu;
    goto L2FB0;
L2FAE:
    /* 2FAE  01 00 16     ld bc,1600 */
    c->pc = 0x2FAEu;
    bb_set_bc(c, 0x1600u);
    /* gap after 0x2FAE: the previous block had no terminator */
    bb_unsupported(c, 0x2FB1u, "control left the recovered block");
    return;
L2FB0:
    /* 2FB0  16 00        ld d,00 */
    c->pc = 0x2FB0u;
    c->d = 0x00u;
    /* gap after 0x2FB0: the previous block had no terminator */
    bb_unsupported(c, 0x2FB2u, "control left the recovered block");
    return;
    /* 2FB1  00           nop */
    c->pc = 0x2FB1u;
    (void)0;
    /* 2FB2  00           nop */
    c->pc = 0x2FB2u;
    (void)0;
    /* 2FB3  F0           ret p */
    c->pc = 0x2FB3u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2FB4  0C           inc c */
    c->pc = 0x2FB4u;
    c->c = bb_inc8(c, c->c);
    /* 2FB5  01 00 14     ld bc,1400 */
    c->pc = 0x2FB5u;
    bb_set_bc(c, 0x1400u);
    /* 2FB8  00           nop */
    c->pc = 0x2FB8u;
    (void)0;
    /* 2FB9  00           nop */
    c->pc = 0x2FB9u;
    (void)0;
    /* 2FBA  F0           ret p */
    c->pc = 0x2FBAu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2FBB  18 70        jr 302D */
    c->pc = 0x2FBBu;
    goto L302D;
L302D:
    /* 302D  18 0A        jr 3039 */
    c->pc = 0x302Du;
    goto L3039;
L3039:
    /* 3039  12           ld (de),a */
    c->pc = 0x3039u;
    WR8(bb_get_de(c), c->a);
    /* 303A  00           nop */
    c->pc = 0x303Au;
    (void)0;
    /* 303B  19           add hl,de */
    c->pc = 0x303Bu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 303C  04           inc b */
    c->pc = 0x303Cu;
    c->b = bb_inc8(c, c->b);
    /* 303D  00           nop */
    c->pc = 0x303Du;
    (void)0;
    /* 303E  05           dec b */
    c->pc = 0x303Eu;
    c->b = bb_dec8(c, c->b);
    /* 303F  30 12        jr nc,3053 */
    c->pc = 0x303Fu;
    if (!(c->f & BB_F_C)) goto L3053;
    /* 3041  00           nop */
    c->pc = 0x3041u;
    (void)0;
    /* 3042  19           add hl,de */
    c->pc = 0x3042u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 3043  04           inc b */
    c->pc = 0x3043u;
    c->b = bb_inc8(c, c->b);
    /* 3044  00           nop */
    c->pc = 0x3044u;
    (void)0;
    /* 3045  06 00        ld b,00 */
    c->pc = 0x3045u;
    c->b = 0x00u;
    /* 3047  00           nop */
    c->pc = 0x3047u;
    (void)0;
    /* 3048  00           nop */
    c->pc = 0x3048u;
    (void)0;
    /* 3049  03           inc bc */
    c->pc = 0x3049u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 304A  64           ld h,h */
    c->pc = 0x304Au;
    c->h = c->h;
    /* 304B  09           add hl,bc */
    c->pc = 0x304Bu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 304C  05           dec b */
    c->pc = 0x304Cu;
    c->b = bb_dec8(c, c->b);
    /* 304D  00           nop */
    c->pc = 0x304Du;
    (void)0;
    /* 304E  1F           rra */
    c->pc = 0x304Eu;
    bb_rra(c);
    /* 304F  0E 0E        ld c,0E */
    c->pc = 0x304Fu;
    c->c = 0x0Eu;
    /* 3051  FA 00 00     jp m,0000 */
    c->pc = 0x3051u;
    if ((c->f & BB_F_S)) {
        bb_call(c, 0x0000u);
        return;
    }
L3053:
    /* 3053  00           nop */
    c->pc = 0x3053u;
    (void)0;
    /* 3054  00           nop */
    c->pc = 0x3054u;
    (void)0;
    /* 3055  00           nop */
    c->pc = 0x3055u;
    (void)0;
    /* 3056  00           nop */
    c->pc = 0x3056u;
    (void)0;
    /* 3057  00           nop */
    c->pc = 0x3057u;
    (void)0;
    /* 3058  00           nop */
    c->pc = 0x3058u;
    (void)0;
    /* 3059  02           ld (bc),a */
    c->pc = 0x3059u;
    WR8(bb_get_bc(c), c->a);
    /* 305A  01 00 1F     ld bc,1F00 */
    c->pc = 0x305Au;
    bb_set_bc(c, 0x1F00u);
    /* 305D  0E 0E        ld c,0E */
    c->pc = 0x305Du;
    c->c = 0x0Eu;
    /* 305F  FA 02 00     jp m,0002 */
    c->pc = 0x305Fu;
    if ((c->f & BB_F_S)) goto L0002;
    /* 3062  00           nop */
    c->pc = 0x3062u;
    (void)0;
    /* 3063  00           nop */
    c->pc = 0x3063u;
    (void)0;
    /* 3064  00           nop */
    c->pc = 0x3064u;
    (void)0;
    /* 3065  00           nop */
    c->pc = 0x3065u;
    (void)0;
    /* 3066  00           nop */
    c->pc = 0x3066u;
    (void)0;
    /* 3067  00           nop */
    c->pc = 0x3067u;
    (void)0;
    /* 3068  00           nop */
    c->pc = 0x3068u;
    (void)0;
    /* 3069  00           nop */
    c->pc = 0x3069u;
    (void)0;
    /* 306A  03           inc bc */
    c->pc = 0x306Au;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 306B  07           rlca */
    c->pc = 0x306Bu;
    bb_rlca(c);
    /* 306C  09           add hl,bc */
    c->pc = 0x306Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 306D  05           dec b */
    c->pc = 0x306Du;
    c->b = bb_dec8(c, c->b);
    /* 306E  00           nop */
    c->pc = 0x306Eu;
    (void)0;
    /* 306F  18 0E        jr 307F */
    c->pc = 0x306Fu;
    goto L307F;
L307F:
    /* 307F  0E FA        ld c,FA */
    c->pc = 0x307Fu;
    c->c = 0xFAu;
    /* 3081  00           nop */
    c->pc = 0x3081u;
    (void)0;
    /* 3082  00           nop */
    c->pc = 0x3082u;
    (void)0;
    /* 3083  00           nop */
    c->pc = 0x3083u;
    (void)0;
    /* 3084  00           nop */
    c->pc = 0x3084u;
    (void)0;
    /* 3085  00           nop */
    c->pc = 0x3085u;
    (void)0;
    /* 3086  00           nop */
    c->pc = 0x3086u;
    (void)0;
    /* 3087  00           nop */
    c->pc = 0x3087u;
    (void)0;
    /* 3088  00           nop */
    c->pc = 0x3088u;
    (void)0;
    /* 3089  00           nop */
    c->pc = 0x3089u;
    (void)0;
    /* 308A  00           nop */
    c->pc = 0x308Au;
    (void)0;
    /* 308B  03           inc bc */
    c->pc = 0x308Bu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 308C  04           inc b */
    c->pc = 0x308Cu;
    c->b = bb_inc8(c, c->b);
    /* 308D  20 02        jr nz,3091 */
    c->pc = 0x308Du;
    if (!(c->f & BB_F_Z)) goto L3091;
    /* 308F  00           nop */
    c->pc = 0x308Fu;
    (void)0;
    /* 3090  1F           rra */
    c->pc = 0x3090u;
    bb_rra(c);
L3091:
    /* 3091  00           nop */
    c->pc = 0x3091u;
    (void)0;
    /* 3092  00           nop */
    c->pc = 0x3092u;
    (void)0;
    /* 3093  F0           ret p */
    c->pc = 0x3093u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3094  00           nop */
    c->pc = 0x3094u;
    (void)0;
    /* 3095  00           nop */
    c->pc = 0x3095u;
    (void)0;
    /* 3096  00           nop */
    c->pc = 0x3096u;
    (void)0;
    /* 3097  00           nop */
    c->pc = 0x3097u;
    (void)0;
    /* 3098  00           nop */
    c->pc = 0x3098u;
    (void)0;
    /* 3099  00           nop */
    c->pc = 0x3099u;
    (void)0;
    /* 309A  00           nop */
    c->pc = 0x309Au;
    (void)0;
    /* 309B  00           nop */
    c->pc = 0x309Bu;
    (void)0;
    /* 309C  01 00 1F     ld bc,1F00 */
    c->pc = 0x309Cu;
    bb_set_bc(c, 0x1F00u);
    /* 309F  0E 00        ld c,00 */
    c->pc = 0x309Fu;
    c->c = 0x00u;
    /* 30A1  F0           ret p */
    c->pc = 0x30A1u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 30A2  00           nop */
    c->pc = 0x30A2u;
    (void)0;
    /* 30A3  00           nop */
    c->pc = 0x30A3u;
    (void)0;
    /* 30A4  00           nop */
    c->pc = 0x30A4u;
    (void)0;
    /* 30A5  00           nop */
    c->pc = 0x30A5u;
    (void)0;
    /* 30A6  00           nop */
    c->pc = 0x30A6u;
    (void)0;
    /* 30A7  00           nop */
    c->pc = 0x30A7u;
    (void)0;
    /* 30A8  00           nop */
    c->pc = 0x30A8u;
    (void)0;
    /* 30A9  00           nop */
    c->pc = 0x30A9u;
    (void)0;
    /* 30AA  00           nop */
    c->pc = 0x30AAu;
    (void)0;
    /* 30AB  00           nop */
    c->pc = 0x30ABu;
    (void)0;
    /* 30AC  0F           rrca */
    c->pc = 0x30ACu;
    bb_rrca(c);
    /* 30AD  04           inc b */
    c->pc = 0x30ADu;
    c->b = bb_inc8(c, c->b);
    /* 30AE  20 01        jr nz,30B1 */
    c->pc = 0x30AEu;
    if (!(c->f & BB_F_Z)) goto L30B1;
    /* 30B0  00           nop */
    c->pc = 0x30B0u;
    (void)0;
L30B1:
    /* 30B1  1F           rra */
    c->pc = 0x30B1u;
    bb_rra(c);
    /* 30B2  00           nop */
    c->pc = 0x30B2u;
    (void)0;
    /* 30B3  00           nop */
    c->pc = 0x30B3u;
    (void)0;
    /* 30B4  F0           ret p */
    c->pc = 0x30B4u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 30B5  20 01        jr nz,30B8 */
    c->pc = 0x30B5u;
    if (!(c->f & BB_F_Z)) goto L30B8;
    /* 30B7  00           nop */
    c->pc = 0x30B7u;
    (void)0;
L30B8:
    /* 30B8  1F           rra */
    c->pc = 0x30B8u;
    bb_rra(c);
    /* 30B9  00           nop */
    c->pc = 0x30B9u;
    (void)0;
    /* 30BA  00           nop */
    c->pc = 0x30BAu;
    (void)0;
    /* 30BB  F0           ret p */
    c->pc = 0x30BBu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 30BC  07           rlca */
    c->pc = 0x30BCu;
    bb_rlca(c);
    /* 30BD  08           ex af,af' */
    c->pc = 0x30BDu;
    bb_ex_af(c);
    /* 30BE  00           nop */
    c->pc = 0x30BEu;
    (void)0;
    /* 30BF  1F           rra */
    c->pc = 0x30BFu;
    bb_rra(c);
    /* 30C0  08           ex af,af' */
    c->pc = 0x30C0u;
    bb_ex_af(c);
    /* 30C1  06 F6        ld b,F6 */
    c->pc = 0x30C1u;
    c->b = 0xF6u;
    /* 30C3  07           rlca */
    c->pc = 0x30C3u;
    bb_rlca(c);
    /* 30C4  09           add hl,bc */
    c->pc = 0x30C4u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 30C5  00           nop */
    c->pc = 0x30C5u;
    (void)0;
    /* 30C6  1F           rra */
    c->pc = 0x30C6u;
    bb_rra(c);
    /* 30C7  08           ex af,af' */
    c->pc = 0x30C7u;
    bb_ex_af(c);
    /* 30C8  06 F6        ld b,F6 */
    c->pc = 0x30C8u;
    c->b = 0xF6u;
    /* 30CA  00           nop */
    c->pc = 0x30CAu;
    (void)0;
    /* 30CB  00           nop */
    c->pc = 0x30CBu;
    (void)0;
    /* 30CC  00           nop */
    c->pc = 0x30CCu;
    (void)0;
    /* 30CD  05           dec b */
    c->pc = 0x30CDu;
    c->b = bb_dec8(c, c->b);
    /* 30CE  07           rlca */
    c->pc = 0x30CEu;
    bb_rlca(c);
    /* 30CF  0D           dec c */
    c->pc = 0x30CFu;
    c->c = bb_dec8(c, c->c);
    /* 30D0  02           ld (bc),a */
    c->pc = 0x30D0u;
    WR8(bb_get_bc(c), c->a);
    /* 30D1  00           nop */
    c->pc = 0x30D1u;
    (void)0;
    /* 30D2  13           inc de */
    c->pc = 0x30D2u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 30D3  00           nop */
    c->pc = 0x30D3u;
    (void)0;
    /* 30D4  00           nop */
    c->pc = 0x30D4u;
    (void)0;
    /* 30D5  00           nop */
    c->pc = 0x30D5u;
    (void)0;
    /* 30D6  0D           dec c */
    c->pc = 0x30D6u;
    c->c = bb_dec8(c, c->c);
    /* 30D7  06 00        ld b,00 */
    c->pc = 0x30D7u;
    c->b = 0x00u;
    /* 30D9  1A           ld a,(de) */
    c->pc = 0x30D9u;
    c->a = RD8(bb_get_de(c));
    /* 30DA  00           nop */
    c->pc = 0x30DAu;
    (void)0;
    /* 30DB  00           nop */
    c->pc = 0x30DBu;
    (void)0;
    /* 30DC  00           nop */
    c->pc = 0x30DCu;
    (void)0;
    /* 30DD  07           rlca */
    c->pc = 0x30DDu;
    bb_rlca(c);
    /* 30DE  00           nop */
    c->pc = 0x30DEu;
    (void)0;
    /* 30DF  00           nop */
    c->pc = 0x30DFu;
    (void)0;
    /* 30E0  00           nop */
    c->pc = 0x30E0u;
    (void)0;
    /* 30E1  00           nop */
    c->pc = 0x30E1u;
    (void)0;
    /* 30E2  00           nop */
    c->pc = 0x30E2u;
    (void)0;
    /* 30E3  00           nop */
    c->pc = 0x30E3u;
    (void)0;
    /* 30E4  07           rlca */
    c->pc = 0x30E4u;
    bb_rlca(c);
    /* 30E5  00           nop */
    c->pc = 0x30E5u;
    (void)0;
    /* 30E6  00           nop */
    c->pc = 0x30E6u;
    (void)0;
    /* 30E7  00           nop */
    c->pc = 0x30E7u;
    (void)0;
    /* 30E8  00           nop */
    c->pc = 0x30E8u;
    (void)0;
    /* 30E9  00           nop */
    c->pc = 0x30E9u;
    (void)0;
    /* 30EA  00           nop */
    c->pc = 0x30EAu;
    (void)0;
    /* 30EB  00           nop */
    c->pc = 0x30EBu;
    (void)0;
    /* 30EC  00           nop */
    c->pc = 0x30ECu;
    (void)0;
    /* 30ED  00           nop */
    c->pc = 0x30EDu;
    (void)0;
    /* 30EE  0F           rrca */
    c->pc = 0x30EEu;
    bb_rrca(c);
    /* 30EF  70           ld (hl),b */
    c->pc = 0x30EFu;
    WR8(bb_get_hl(c), c->b);
    /* 30F0  16 00        ld d,00 */
    c->pc = 0x30F0u;
    c->d = 0x00u;
    /* 30F2  00           nop */
    c->pc = 0x30F2u;
    (void)0;
    /* 30F3  1F           rra */
    c->pc = 0x30F3u;
    bb_rra(c);
    /* 30F4  0F           rrca */
    c->pc = 0x30F4u;
    bb_rrca(c);
    /* 30F5  0F           rrca */
    c->pc = 0x30F5u;
    bb_rrca(c);
    /* 30F6  F0           ret p */
    c->pc = 0x30F6u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 30F7  10 00        djnz 30F9 */
    c->pc = 0x30F7u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L30F9;
L30F9:
    /* 30F9  00           nop */
    c->pc = 0x30F9u;
    (void)0;
    /* 30FA  1F           rra */
    c->pc = 0x30FAu;
    bb_rra(c);
    /* 30FB  09           add hl,bc */
    c->pc = 0x30FBu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 30FC  09           add hl,bc */
    c->pc = 0x30FCu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 30FD  08           ex af,af' */
    c->pc = 0x30FDu;
    bb_ex_af(c);
    /* 30FE  10 00        djnz 3100 */
    c->pc = 0x30FEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3100;
L3100:
    /* 3100  00           nop */
    c->pc = 0x3100u;
    (void)0;
    /* 3101  1F           rra */
    c->pc = 0x3101u;
    bb_rra(c);
    /* 3102  0A           ld a,(bc) */
    c->pc = 0x3102u;
    c->a = RD8(bb_get_bc(c));
    /* 3103  09           add hl,bc */
    c->pc = 0x3103u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 3104  08           ex af,af' */
    c->pc = 0x3104u;
    bb_ex_af(c);
    /* 3105  02           ld (bc),a */
    c->pc = 0x3105u;
    WR8(bb_get_bc(c), c->a);
    /* 3106  00           nop */
    c->pc = 0x3106u;
    (void)0;
    /* 3107  00           nop */
    c->pc = 0x3107u;
    (void)0;
    /* 3108  1F           rra */
    c->pc = 0x3108u;
    bb_rra(c);
    /* 3109  0E 0A        ld c,0A */
    c->pc = 0x3109u;
    c->c = 0x0Au;
    /* 310B  08           ex af,af' */
    c->pc = 0x310Bu;
    bb_ex_af(c);
    /* 310C  00           nop */
    c->pc = 0x310Cu;
    (void)0;
    /* 310D  00           nop */
    c->pc = 0x310Du;
    (void)0;
    /* 310E  00           nop */
    c->pc = 0x310Eu;
    (void)0;
    /* 310F  03           inc bc */
    c->pc = 0x310Fu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 3110  24           inc h */
    c->pc = 0x3110u;
    c->h = bb_inc8(c, c->h);
    /* 3111  00           nop */
    c->pc = 0x3111u;
    (void)0;
    /* 3112  02           ld (bc),a */
    c->pc = 0x3112u;
    WR8(bb_get_bc(c), c->a);
    /* 3113  00           nop */
    c->pc = 0x3113u;
    (void)0;
    /* 3114  13           inc de */
    c->pc = 0x3114u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3115  0E 09        ld c,09 */
    c->pc = 0x3115u;
    c->c = 0x09u;
    /* 3117  08           ex af,af' */
    c->pc = 0x3117u;
    bb_ex_af(c);
    /* 3118  00           nop */
    c->pc = 0x3118u;
    (void)0;
    /* 3119  00           nop */
    c->pc = 0x3119u;
    (void)0;
    /* 311A  00           nop */
    c->pc = 0x311Au;
    (void)0;
    /* 311B  00           nop */
    c->pc = 0x311Bu;
    (void)0;
    /* 311C  00           nop */
    c->pc = 0x311Cu;
    (void)0;
    /* 311D  00           nop */
    c->pc = 0x311Du;
    (void)0;
    /* 311E  00           nop */
    c->pc = 0x311Eu;
    (void)0;
    /* 311F  0B           dec bc */
    c->pc = 0x311Fu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 3120  0F           rrca */
    c->pc = 0x3120u;
    bb_rrca(c);
    /* 3121  00           nop */
    c->pc = 0x3121u;
    (void)0;
    /* 3122  1F           rra */
    c->pc = 0x3122u;
    bb_rra(c);
    /* 3123  0A           ld a,(bc) */
    c->pc = 0x3123u;
    c->a = RD8(bb_get_bc(c));
    /* 3124  09           add hl,bc */
    c->pc = 0x3124u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 3125  08           ex af,af' */
    c->pc = 0x3125u;
    bb_ex_af(c);
    /* 3126  00           nop */
    c->pc = 0x3126u;
    (void)0;
    /* 3127  00           nop */
    c->pc = 0x3127u;
    (void)0;
    /* 3128  00           nop */
    c->pc = 0x3128u;
    (void)0;
    /* 3129  00           nop */
    c->pc = 0x3129u;
    (void)0;
    /* 312A  00           nop */
    c->pc = 0x312Au;
    (void)0;
    /* 312B  00           nop */
    c->pc = 0x312Bu;
    (void)0;
    /* 312C  00           nop */
    c->pc = 0x312Cu;
    (void)0;
    /* 312D  00           nop */
    c->pc = 0x312Du;
    (void)0;
    /* 312E  00           nop */
    c->pc = 0x312Eu;
    (void)0;
    /* 312F  00           nop */
    c->pc = 0x312Fu;
    (void)0;
    /* 3130  03           inc bc */
    c->pc = 0x3130u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 3131  04           inc b */
    c->pc = 0x3131u;
    c->b = bb_inc8(c, c->b);
    /* 3132  1F           rra */
    c->pc = 0x3132u;
    bb_rra(c);
    /* 3133  02           ld (bc),a */
    c->pc = 0x3133u;
    WR8(bb_get_bc(c), c->a);
    /* 3134  00           nop */
    c->pc = 0x3134u;
    (void)0;
    /* 3135  0F           rrca */
    c->pc = 0x3135u;
    bb_rrca(c);
    /* 3136  00           nop */
    c->pc = 0x3136u;
    (void)0;
    /* 3137  00           nop */
    c->pc = 0x3137u;
    (void)0;
    /* 3138  F0           ret p */
    c->pc = 0x3138u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3139  00           nop */
    c->pc = 0x3139u;
    (void)0;
    /* 313A  00           nop */
    c->pc = 0x313Au;
    (void)0;
    /* 313B  00           nop */
    c->pc = 0x313Bu;
    (void)0;
    /* 313C  00           nop */
    c->pc = 0x313Cu;
    (void)0;
    /* 313D  00           nop */
    c->pc = 0x313Du;
    (void)0;
    /* 313E  00           nop */
    c->pc = 0x313Eu;
    (void)0;
    /* 313F  00           nop */
    c->pc = 0x313Fu;
    (void)0;
    /* 3140  03           inc bc */
    c->pc = 0x3140u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 3141  01 00 1C     ld bc,1C00 */
    c->pc = 0x3141u;
    bb_set_bc(c, 0x1C00u);
    /* 3144  0A           ld a,(bc) */
    c->pc = 0x3144u;
    c->a = RD8(bb_get_bc(c));
    /* 3145  0E 00        ld c,00 */
    c->pc = 0x3145u;
    c->c = 0x00u;
    /* 3147  01 02 00     ld bc,0002 */
    c->pc = 0x3147u;
    bb_set_bc(c, 0x0002u);
    /* 314A  00           nop */
    c->pc = 0x314Au;
    (void)0;
    /* 314B  00           nop */
    c->pc = 0x314Bu;
    (void)0;
    /* 314C  00           nop */
    c->pc = 0x314Cu;
    (void)0;
    /* 314D  00           nop */
    c->pc = 0x314Du;
    (void)0;
    /* 314E  00           nop */
    c->pc = 0x314Eu;
    (void)0;
    /* 314F  00           nop */
    c->pc = 0x314Fu;
    (void)0;
    /* 3150  00           nop */
    c->pc = 0x3150u;
    (void)0;
    /* 3151  0F           rrca */
    c->pc = 0x3151u;
    bb_rrca(c);
    /* 3152  07           rlca */
    c->pc = 0x3152u;
    bb_rlca(c);
    /* 3153  0A           ld a,(bc) */
    c->pc = 0x3153u;
    c->a = RD8(bb_get_bc(c));
    /* 3154  01 00 1F     ld bc,1F00 */
    c->pc = 0x3154u;
    bb_set_bc(c, 0x1F00u);
    /* 3157  00           nop */
    c->pc = 0x3157u;
    (void)0;
    /* 3158  0C           inc c */
    c->pc = 0x3158u;
    c->c = bb_inc8(c, c->c);
    /* 3159  00           nop */
    c->pc = 0x3159u;
    (void)0;
    /* 315A  0A           ld a,(bc) */
    c->pc = 0x315Au;
    c->a = RD8(bb_get_bc(c));
    /* 315B  02           ld (bc),a */
    c->pc = 0x315Bu;
    WR8(bb_get_bc(c), c->a);
    /* 315C  00           nop */
    c->pc = 0x315Cu;
    (void)0;
    /* 315D  1F           rra */
    c->pc = 0x315Du;
    bb_rra(c);
    /* 315E  00           nop */
    c->pc = 0x315Eu;
    (void)0;
    /* 315F  0C           inc c */
    c->pc = 0x315Fu;
    c->c = bb_inc8(c, c->c);
    /* 3160  00           nop */
    c->pc = 0x3160u;
    (void)0;
    /* 3161  0A           ld a,(bc) */
    c->pc = 0x3161u;
    c->a = RD8(bb_get_bc(c));
    /* 3162  04           inc b */
    c->pc = 0x3162u;
    c->b = bb_inc8(c, c->b);
    /* 3163  00           nop */
    c->pc = 0x3163u;
    (void)0;
    /* 3164  1F           rra */
    c->pc = 0x3164u;
    bb_rra(c);
    /* 3165  00           nop */
    c->pc = 0x3165u;
    (void)0;
    /* 3166  0B           dec bc */
    c->pc = 0x3166u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 3167  00           nop */
    c->pc = 0x3167u;
    (void)0;
    /* 3168  0A           ld a,(bc) */
    c->pc = 0x3168u;
    c->a = RD8(bb_get_bc(c));
    /* 3169  08           ex af,af' */
    c->pc = 0x3169u;
    bb_ex_af(c);
    /* 316A  00           nop */
    c->pc = 0x316Au;
    (void)0;
    /* 316B  1F           rra */
    c->pc = 0x316Bu;
    bb_rra(c);
    /* 316C  00           nop */
    c->pc = 0x316Cu;
    (void)0;
    /* 316D  0B           dec bc */
    c->pc = 0x316Du;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 316E  00           nop */
    c->pc = 0x316Eu;
    (void)0;
    /* 316F  00           nop */
    c->pc = 0x316Fu;
    (void)0;
    /* 3170  00           nop */
    c->pc = 0x3170u;
    (void)0;
    /* 3171  00           nop */
    c->pc = 0x3171u;
    (void)0;
    /* 3172  0F           rrca */
    c->pc = 0x3172u;
    bb_rrca(c);
    /* 3173  07           rlca */
    c->pc = 0x3173u;
    bb_rlca(c);
    /* 3174  0E 01        ld c,01 */
    c->pc = 0x3174u;
    c->c = 0x01u;
    /* 3176  00           nop */
    c->pc = 0x3176u;
    (void)0;
    /* 3177  1F           rra */
    c->pc = 0x3177u;
    bb_rra(c);
    /* 3178  02           ld (bc),a */
    c->pc = 0x3178u;
    WR8(bb_get_bc(c), c->a);
    /* 3179  0E F0        ld c,F0 */
    c->pc = 0x3179u;
    c->c = 0xF0u;
    /* 317B  0E 05        ld c,05 */
    c->pc = 0x317Bu;
    c->c = 0x05u;
    /* 317D  00           nop */
    c->pc = 0x317Du;
    (void)0;
    /* 317E  1F           rra */
    c->pc = 0x317Eu;
    bb_rra(c);
    /* 317F  00           nop */
    c->pc = 0x317Fu;
    (void)0;
    /* 3180  0E F0        ld c,F0 */
    c->pc = 0x3180u;
    c->c = 0xF0u;
    /* 3182  0E 0C        ld c,0C */
    c->pc = 0x3182u;
    c->c = 0x0Cu;
    /* 3184  00           nop */
    c->pc = 0x3184u;
    (void)0;
    /* 3185  1F           rra */
    c->pc = 0x3185u;
    bb_rra(c);
    /* 3186  00           nop */
    c->pc = 0x3186u;
    (void)0;
    /* 3187  0E 00        ld c,00 */
    c->pc = 0x3187u;
    c->c = 0x00u;
    /* 3189  0E 08        ld c,08 */
    c->pc = 0x3189u;
    c->c = 0x08u;
    /* 318B  00           nop */
    c->pc = 0x318Bu;
    (void)0;
    /* 318C  1F           rra */
    c->pc = 0x318Cu;
    bb_rra(c);
    /* 318D  0E 00        ld c,00 */
    c->pc = 0x318Du;
    c->c = 0x00u;
    /* 318F  00           nop */
    c->pc = 0x318Fu;
    (void)0;
    /* 3190  00           nop */
    c->pc = 0x3190u;
    (void)0;
    /* 3191  00           nop */
    c->pc = 0x3191u;
    (void)0;
    /* 3192  00           nop */
    c->pc = 0x3192u;
    (void)0;
    /* 3193  0F           rrca */
    c->pc = 0x3193u;
    bb_rrca(c);
    /* 3194  04           inc b */
    c->pc = 0x3194u;
    c->b = bb_inc8(c, c->b);
    /* 3195  1E 08        ld e,08 */
    c->pc = 0x3195u;
    c->e = 0x08u;
    /* 3197  00           nop */
    c->pc = 0x3197u;
    (void)0;
    /* 3198  1F           rra */
    c->pc = 0x3198u;
    bb_rra(c);
    /* 3199  00           nop */
    c->pc = 0x3199u;
    (void)0;
    /* 319A  00           nop */
    c->pc = 0x319Au;
    (void)0;
    /* 319B  F0           ret p */
    c->pc = 0x319Bu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 319C  1E 04        ld e,04 */
    c->pc = 0x319Cu;
    c->e = 0x04u;
    /* 319E  00           nop */
    c->pc = 0x319Eu;
    (void)0;
    /* 319F  1F           rra */
    c->pc = 0x319Fu;
    bb_rra(c);
    /* 31A0  00           nop */
    c->pc = 0x31A0u;
    (void)0;
    /* 31A1  00           nop */
    c->pc = 0x31A1u;
    (void)0;
    /* 31A2  00           nop */
    c->pc = 0x31A2u;
    (void)0;
    /* 31A3  08           ex af,af' */
    c->pc = 0x31A3u;
    bb_ex_af(c);
    /* 31A4  02           ld (bc),a */
    c->pc = 0x31A4u;
    WR8(bb_get_bc(c), c->a);
    /* 31A5  00           nop */
    c->pc = 0x31A5u;
    (void)0;
    /* 31A6  1F           rra */
    c->pc = 0x31A6u;
    bb_rra(c);
    /* 31A7  0C           inc c */
    c->pc = 0x31A7u;
    c->c = bb_inc8(c, c->c);
    /* 31A8  08           ex af,af' */
    c->pc = 0x31A8u;
    bb_ex_af(c);
    /* 31A9  F0           ret p */
    c->pc = 0x31A9u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 31AA  08           ex af,af' */
    c->pc = 0x31AAu;
    bb_ex_af(c);
    /* 31AB  02           ld (bc),a */
    c->pc = 0x31ABu;
    WR8(bb_get_bc(c), c->a);
    /* 31AC  00           nop */
    c->pc = 0x31ACu;
    (void)0;
    /* 31AD  1F           rra */
    c->pc = 0x31ADu;
    bb_rra(c);
    /* 31AE  0C           inc c */
    c->pc = 0x31AEu;
    c->c = bb_inc8(c, c->c);
    /* 31AF  08           ex af,af' */
    c->pc = 0x31AFu;
    bb_ex_af(c);
    /* 31B0  F0           ret p */
    c->pc = 0x31B0u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 31B1  00           nop */
    c->pc = 0x31B1u;
    (void)0;
    /* 31B2  00           nop */
    c->pc = 0x31B2u;
    (void)0;
    /* 31B3  00           nop */
    c->pc = 0x31B3u;
    (void)0;
    /* 31B4  0F           rrca */
    c->pc = 0x31B4u;
    bb_rrca(c);
    /* 31B5  00           nop */
    c->pc = 0x31B5u;
    (void)0;
    /* 31B6  20 00        jr nz,31B8 */
    c->pc = 0x31B6u;
    if (!(c->f & BB_F_Z)) goto L31B8;
L31B8:
    /* 31B8  00           nop */
    c->pc = 0x31B8u;
    (void)0;
    /* 31B9  1F           rra */
    c->pc = 0x31B9u;
    bb_rra(c);
    /* 31BA  00           nop */
    c->pc = 0x31BAu;
    (void)0;
    /* 31BB  00           nop */
    c->pc = 0x31BBu;
    (void)0;
    /* 31BC  F0           ret p */
    c->pc = 0x31BCu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 31BD  18 00        jr 31BF */
    c->pc = 0x31BDu;
    goto L31BF;
L31BF:
    /* 31BF  00           nop */
    c->pc = 0x31BFu;
    (void)0;
    /* 31C0  1F           rra */
    c->pc = 0x31C0u;
    bb_rra(c);
    /* 31C1  00           nop */
    c->pc = 0x31C1u;
    (void)0;
    /* 31C2  00           nop */
    c->pc = 0x31C2u;
    (void)0;
    /* 31C3  F0           ret p */
    c->pc = 0x31C3u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 31C4  30 00        jr nc,31C6 */
    c->pc = 0x31C4u;
    if (!(c->f & BB_F_C)) goto L31C6;
L31C6:
    /* 31C6  00           nop */
    c->pc = 0x31C6u;
    (void)0;
    /* 31C7  1F           rra */
    c->pc = 0x31C7u;
    bb_rra(c);
    /* 31C8  0E 0D        ld c,0D */
    c->pc = 0x31C8u;
    c->c = 0x0Du;
    /* 31CA  04           inc b */
    c->pc = 0x31CAu;
    c->b = bb_inc8(c, c->b);
    /* 31CB  02           ld (bc),a */
    c->pc = 0x31CBu;
    WR8(bb_get_bc(c), c->a);
    /* 31CC  00           nop */
    c->pc = 0x31CCu;
    (void)0;
    /* 31CD  00           nop */
    c->pc = 0x31CDu;
    (void)0;
    /* 31CE  1F           rra */
    c->pc = 0x31CEu;
    bb_rra(c);
    /* 31CF  0A           ld a,(bc) */
    c->pc = 0x31CFu;
    c->a = RD8(bb_get_bc(c));
    /* 31D0  08           ex af,af' */
    c->pc = 0x31D0u;
    bb_ex_af(c);
    /* 31D1  0A           ld a,(bc) */
    c->pc = 0x31D1u;
    c->a = RD8(bb_get_bc(c));
    /* 31D2  00           nop */
    c->pc = 0x31D2u;
    (void)0;
    /* 31D3  00           nop */
    c->pc = 0x31D3u;
    (void)0;
    /* 31D4  00           nop */
    c->pc = 0x31D4u;
    (void)0;
    /* 31D5  0F           rrca */
    c->pc = 0x31D5u;
    bb_rrca(c);
    /* 31D6  04           inc b */
    c->pc = 0x31D6u;
    c->b = bb_inc8(c, c->b);
    /* 31D7  2C           inc l */
    c->pc = 0x31D7u;
    c->l = bb_inc8(c, c->l);
    /* 31D8  34           inc (hl) */
    c->pc = 0x31D8u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 31D9  00           nop */
    c->pc = 0x31D9u;
    (void)0;
    /* 31DA  0F           rrca */
    c->pc = 0x31DAu;
    bb_rrca(c);
    /* 31DB  00           nop */
    c->pc = 0x31DBu;
    (void)0;
    /* 31DC  F0           ret p */
    c->pc = 0x31DCu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 31DD  00           nop */
    c->pc = 0x31DDu;
    (void)0;
    /* 31DE  2C           inc l */
    c->pc = 0x31DEu;
    c->l = bb_inc8(c, c->l);
    /* 31DF  04           inc b */
    c->pc = 0x31DFu;
    c->b = bb_inc8(c, c->b);
    /* 31E0  00           nop */
    c->pc = 0x31E0u;
    (void)0;
    /* 31E1  0F           rrca */
    c->pc = 0x31E1u;
    bb_rrca(c);
    /* 31E2  00           nop */
    c->pc = 0x31E2u;
    (void)0;
    /* 31E3  F0           ret p */
    c->pc = 0x31E3u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 31E4  00           nop */
    c->pc = 0x31E4u;
    (void)0;
    /* 31E5  0C           inc c */
    c->pc = 0x31E5u;
    c->c = bb_inc8(c, c->c);
    /* 31E6  01 00 1E     ld bc,1E00 */
    c->pc = 0x31E6u;
    bb_set_bc(c, 0x1E00u);
    /* 31E9  0A           ld a,(bc) */
    c->pc = 0x31E9u;
    c->a = RD8(bb_get_bc(c));
    /* 31EA  0E 00        ld c,00 */
    c->pc = 0x31EAu;
    c->c = 0x00u;
    /* 31EC  0C           inc c */
    c->pc = 0x31ECu;
    c->c = bb_inc8(c, c->c);
    /* 31ED  01 00 1C     ld bc,1C00 */
    c->pc = 0x31EDu;
    bb_set_bc(c, 0x1C00u);
    /* 31F0  0C           inc c */
    c->pc = 0x31F0u;
    c->c = bb_inc8(c, c->c);
    /* 31F1  0E 00        ld c,00 */
    c->pc = 0x31F1u;
    c->c = 0x00u;
    /* 31F3  00           nop */
    c->pc = 0x31F3u;
    (void)0;
    /* 31F4  00           nop */
    c->pc = 0x31F4u;
    (void)0;
    /* 31F5  00           nop */
    c->pc = 0x31F5u;
    (void)0;
    /* 31F6  0F           rrca */
    c->pc = 0x31F6u;
    bb_rrca(c);
    /* 31F7  70           ld (hl),b */
    c->pc = 0x31F7u;
    WR8(bb_get_hl(c), c->b);
    /* 31F8  00           nop */
    c->pc = 0x31F8u;
    (void)0;
    /* 31F9  0F           rrca */
    c->pc = 0x31F9u;
    bb_rrca(c);
    /* 31FA  00           nop */
    c->pc = 0x31FAu;
    (void)0;
    /* 31FB  1F           rra */
    c->pc = 0x31FBu;
    bb_rra(c);
    /* 31FC  00           nop */
    c->pc = 0x31FCu;
    (void)0;
    /* 31FD  00           nop */
    c->pc = 0x31FDu;
    (void)0;
    /* 31FE  00           nop */
    c->pc = 0x31FEu;
    (void)0;
    /* 31FF  00           nop */
    c->pc = 0x31FFu;
    (void)0;
    /* 3200  00           nop */
    c->pc = 0x3200u;
    (void)0;
    /* 3201  00           nop */
    c->pc = 0x3201u;
    (void)0;
    /* 3202  1F           rra */
    c->pc = 0x3202u;
    bb_rra(c);
    /* 3203  00           nop */
    c->pc = 0x3203u;
    (void)0;
    /* 3204  00           nop */
    c->pc = 0x3204u;
    (void)0;
    /* 3205  00           nop */
    c->pc = 0x3205u;
    (void)0;
    /* 3206  00           nop */
    c->pc = 0x3206u;
    (void)0;
    /* 3207  00           nop */
    c->pc = 0x3207u;
    (void)0;
    /* 3208  00           nop */
    c->pc = 0x3208u;
    (void)0;
    /* 3209  1F           rra */
    c->pc = 0x3209u;
    bb_rra(c);
    /* 320A  00           nop */
    c->pc = 0x320Au;
    (void)0;
    /* 320B  00           nop */
    c->pc = 0x320Bu;
    (void)0;
    /* 320C  00           nop */
    c->pc = 0x320Cu;
    (void)0;
    /* 320D  0A           ld a,(bc) */
    c->pc = 0x320Du;
    c->a = RD8(bb_get_bc(c));
    /* 320E  00           nop */
    c->pc = 0x320Eu;
    (void)0;
    /* 320F  00           nop */
    c->pc = 0x320Fu;
    (void)0;
    /* 3210  0C           inc c */
    c->pc = 0x3210u;
    c->c = bb_inc8(c, c->c);
    /* 3211  00           nop */
    c->pc = 0x3211u;
    (void)0;
    /* 3212  00           nop */
    c->pc = 0x3212u;
    (void)0;
    /* 3213  00           nop */
    c->pc = 0x3213u;
    (void)0;
    /* 3214  00           nop */
    c->pc = 0x3214u;
    (void)0;
    /* 3215  00           nop */
    c->pc = 0x3215u;
    (void)0;
    /* 3216  00           nop */
    c->pc = 0x3216u;
    (void)0;
    /* 3217  0F           rrca */
    c->pc = 0x3217u;
    bb_rrca(c);
    /* 3218  00           nop */
    c->pc = 0x3218u;
    (void)0;
    /* 3219  20 0F        jr nz,322A */
    c->pc = 0x3219u;
    if (!(c->f & BB_F_Z)) goto L322A;
    /* 321B  00           nop */
    c->pc = 0x321Bu;
    (void)0;
    /* 321C  1F           rra */
    c->pc = 0x321Cu;
    bb_rra(c);
    /* 321D  00           nop */
    c->pc = 0x321Du;
    (void)0;
    /* 321E  00           nop */
    c->pc = 0x321Eu;
    (void)0;
    /* 321F  00           nop */
    c->pc = 0x321Fu;
    (void)0;
    /* 3220  10 04        djnz 3226 */
    c->pc = 0x3220u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3226;
    /* 3222  00           nop */
    c->pc = 0x3222u;
    (void)0;
    /* 3223  1F           rra */
    c->pc = 0x3223u;
    bb_rra(c);
    /* 3224  00           nop */
    c->pc = 0x3224u;
    (void)0;
    /* 3225  00           nop */
    c->pc = 0x3225u;
    (void)0;
L3226:
    /* 3226  00           nop */
    c->pc = 0x3226u;
    (void)0;
    /* 3227  14           inc d */
    c->pc = 0x3227u;
    c->d = bb_inc8(c, c->d);
    /* 3228  06 00        ld b,00 */
    c->pc = 0x3228u;
    c->b = 0x00u;
L322A:
    /* 322A  1F           rra */
    c->pc = 0x322Au;
    bb_rra(c);
    /* 322B  00           nop */
    c->pc = 0x322Bu;
    (void)0;
    /* 322C  00           nop */
    c->pc = 0x322Cu;
    (void)0;
    /* 322D  00           nop */
    c->pc = 0x322Du;
    (void)0;
    /* 322E  08           ex af,af' */
    c->pc = 0x322Eu;
    bb_ex_af(c);
    /* 322F  02           ld (bc),a */
    c->pc = 0x322Fu;
    WR8(bb_get_bc(c), c->a);
    /* 3230  00           nop */
    c->pc = 0x3230u;
    (void)0;
    /* 3231  1F           rra */
    c->pc = 0x3231u;
    bb_rra(c);
    /* 3232  00           nop */
    c->pc = 0x3232u;
    (void)0;
    /* 3233  00           nop */
    c->pc = 0x3233u;
    (void)0;
    /* 3234  00           nop */
    c->pc = 0x3234u;
    (void)0;
    /* 3235  00           nop */
    c->pc = 0x3235u;
    (void)0;
    /* 3236  00           nop */
    c->pc = 0x3236u;
    (void)0;
    /* 3237  00           nop */
    c->pc = 0x3237u;
    (void)0;
    /* 3238  0F           rrca */
    c->pc = 0x3238u;
    bb_rrca(c);
    /* 3239  07           rlca */
    c->pc = 0x3239u;
    bb_rlca(c);
    /* 323A  0A           ld a,(bc) */
    c->pc = 0x323Au;
    c->a = RD8(bb_get_bc(c));
    /* 323B  01 00 1F     ld bc,1F00 */
    c->pc = 0x323Bu;
    bb_set_bc(c, 0x1F00u);
    /* 323E  0C           inc c */
    c->pc = 0x323Eu;
    c->c = bb_inc8(c, c->c);
    /* 323F  0A           ld a,(bc) */
    c->pc = 0x323Fu;
    c->a = RD8(bb_get_bc(c));
    /* 3240  F0           ret p */
    c->pc = 0x3240u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3241  0A           ld a,(bc) */
    c->pc = 0x3241u;
    c->a = RD8(bb_get_bc(c));
    /* 3242  02           ld (bc),a */
    c->pc = 0x3242u;
    WR8(bb_get_bc(c), c->a);
    /* 3243  00           nop */
    c->pc = 0x3243u;
    (void)0;
    /* 3244  1F           rra */
    c->pc = 0x3244u;
    bb_rra(c);
    /* 3245  0C           inc c */
    c->pc = 0x3245u;
    c->c = bb_inc8(c, c->c);
    /* 3246  0A           ld a,(bc) */
    c->pc = 0x3246u;
    c->a = RD8(bb_get_bc(c));
    /* 3247  00           nop */
    c->pc = 0x3247u;
    (void)0;
    /* 3248  0A           ld a,(bc) */
    c->pc = 0x3248u;
    c->a = RD8(bb_get_bc(c));
    /* 3249  0F           rrca */
    c->pc = 0x3249u;
    bb_rrca(c);
    /* 324A  00           nop */
    c->pc = 0x324Au;
    (void)0;
    /* 324B  1F           rra */
    c->pc = 0x324Bu;
    bb_rra(c);
    /* 324C  0C           inc c */
    c->pc = 0x324Cu;
    c->c = bb_inc8(c, c->c);
    /* 324D  0A           ld a,(bc) */
    c->pc = 0x324Du;
    c->a = RD8(bb_get_bc(c));
    /* 324E  00           nop */
    c->pc = 0x324Eu;
    (void)0;
    /* 324F  0A           ld a,(bc) */
    c->pc = 0x324Fu;
    c->a = RD8(bb_get_bc(c));
    /* 3250  08           ex af,af' */
    c->pc = 0x3250u;
    bb_ex_af(c);
    /* 3251  00           nop */
    c->pc = 0x3251u;
    (void)0;
    /* 3252  1F           rra */
    c->pc = 0x3252u;
    bb_rra(c);
    /* 3253  0C           inc c */
    c->pc = 0x3253u;
    c->c = bb_inc8(c, c->c);
    /* 3254  0A           ld a,(bc) */
    c->pc = 0x3254u;
    c->a = RD8(bb_get_bc(c));
    /* 3255  00           nop */
    c->pc = 0x3255u;
    (void)0;
    /* 3256  00           nop */
    c->pc = 0x3256u;
    (void)0;
    /* 3257  00           nop */
    c->pc = 0x3257u;
    (void)0;
    /* 3258  00           nop */
    c->pc = 0x3258u;
    (void)0;
    /* 3259  0F           rrca */
    c->pc = 0x3259u;
    bb_rrca(c);
    /* 325A  64           ld h,h */
    c->pc = 0x325Au;
    c->h = c->h;
    /* 325B  1E 31        ld e,31 */
    c->pc = 0x325Bu;
    c->e = 0x31u;
    /* 325D  00           nop */
    c->pc = 0x325Du;
    (void)0;
    /* 325E  1F           rra */
    c->pc = 0x325Eu;
    bb_rra(c);
    /* 325F  00           nop */
    c->pc = 0x325Fu;
    (void)0;
    /* 3260  00           nop */
    c->pc = 0x3260u;
    (void)0;
    /* 3261  00           nop */
    c->pc = 0x3261u;
    (void)0;
    /* 3262  1C           inc e */
    c->pc = 0x3262u;
    c->e = bb_inc8(c, c->e);
    /* 3263  32 00 1F     ld (1F00),a */
    c->pc = 0x3263u;
    WR8(0x1F00u, c->a);
    /* 3266  00           nop */
    c->pc = 0x3266u;
    (void)0;
    /* 3267  00           nop */
    c->pc = 0x3267u;
    (void)0;
    /* 3268  00           nop */
    c->pc = 0x3268u;
    (void)0;
    /* 3269  11 01 00     ld de,0001 */
    c->pc = 0x3269u;
    bb_set_de(c, 0x0001u);
    /* 326C  1F           rra */
    c->pc = 0x326Cu;
    bb_rra(c);
    /* 326D  00           nop */
    c->pc = 0x326Du;
    (void)0;
    /* 326E  00           nop */
    c->pc = 0x326Eu;
    (void)0;
    /* 326F  00           nop */
    c->pc = 0x326Fu;
    (void)0;
    /* 3270  11 31 00     ld de,0031 */
    c->pc = 0x3270u;
    bb_set_de(c, 0x0031u);
    /* 3273  1F           rra */
    c->pc = 0x3273u;
    bb_rra(c);
    /* 3274  00           nop */
    c->pc = 0x3274u;
    (void)0;
    /* 3275  00           nop */
    c->pc = 0x3275u;
    (void)0;
    /* 3276  00           nop */
    c->pc = 0x3276u;
    (void)0;
    /* 3277  00           nop */
    c->pc = 0x3277u;
    (void)0;
    /* 3278  00           nop */
    c->pc = 0x3278u;
    (void)0;
    /* 3279  00           nop */
    c->pc = 0x3279u;
    (void)0;
    /* 327A  00           nop */
    c->pc = 0x327Au;
    (void)0;
    /* 327B  0F           rrca */
    c->pc = 0x327Bu;
    bb_rrca(c);
    /* 327C  14           inc d */
    c->pc = 0x327Cu;
    c->d = bb_inc8(c, c->d);
    /* 327D  1E 77        ld e,77 */
    c->pc = 0x327Du;
    c->e = 0x77u;
    /* 327F  00           nop */
    c->pc = 0x327Fu;
    (void)0;
    /* 3280  1F           rra */
    c->pc = 0x3280u;
    bb_rra(c);
    /* 3281  00           nop */
    c->pc = 0x3281u;
    (void)0;
    /* 3282  00           nop */
    c->pc = 0x3282u;
    (void)0;
    /* 3283  F0           ret p */
    c->pc = 0x3283u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3284  1E 07        ld e,07 */
    c->pc = 0x3284u;
    c->e = 0x07u;
    /* 3286  00           nop */
    c->pc = 0x3286u;
    (void)0;
    /* 3287  1F           rra */
    c->pc = 0x3287u;
    bb_rra(c);
    /* 3288  00           nop */
    c->pc = 0x3288u;
    (void)0;
    /* 3289  00           nop */
    c->pc = 0x3289u;
    (void)0;
    /* 328A  F0           ret p */
    c->pc = 0x328Au;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 328B  04           inc b */
    c->pc = 0x328Bu;
    c->b = bb_inc8(c, c->b);
    /* 328C  02           ld (bc),a */
    c->pc = 0x328Cu;
    WR8(bb_get_bc(c), c->a);
    /* 328D  00           nop */
    c->pc = 0x328Du;
    (void)0;
    /* 328E  1F           rra */
    c->pc = 0x328Eu;
    bb_rra(c);
    /* 328F  0C           inc c */
    c->pc = 0x328Fu;
    c->c = bb_inc8(c, c->c);
    /* 3290  0A           ld a,(bc) */
    c->pc = 0x3290u;
    c->a = RD8(bb_get_bc(c));
    /* 3291  04           inc b */
    c->pc = 0x3291u;
    c->b = bb_inc8(c, c->b);
    /* 3292  04           inc b */
    c->pc = 0x3292u;
    c->b = bb_inc8(c, c->b);
    /* 3293  02           ld (bc),a */
    c->pc = 0x3293u;
    WR8(bb_get_bc(c), c->a);
    /* 3294  00           nop */
    c->pc = 0x3294u;
    (void)0;
    /* 3295  1F           rra */
    c->pc = 0x3295u;
    bb_rra(c);
    /* 3296  0C           inc c */
    c->pc = 0x3296u;
    c->c = bb_inc8(c, c->c);
    /* 3297  0A           ld a,(bc) */
    c->pc = 0x3297u;
    c->a = RD8(bb_get_bc(c));
    /* 3298  04           inc b */
    c->pc = 0x3298u;
    c->b = bb_inc8(c, c->b);
    /* 3299  00           nop */
    c->pc = 0x3299u;
    (void)0;
    /* 329A  00           nop */
    c->pc = 0x329Au;
    (void)0;
    /* 329B  00           nop */
    c->pc = 0x329Bu;
    (void)0;
    /* 329C  1D           dec e */
    c->pc = 0x329Cu;
    c->e = bb_dec8(c, c->e);
    /* 329D  33           inc sp */
    c->pc = 0x329Du;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 329E  52           ld d,d */
    c->pc = 0x329Eu;
    c->d = c->d;
    /* 329F  33           inc sp */
    c->pc = 0x329Fu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 32A0  65           ld h,l */
    c->pc = 0x32A0u;
    c->h = c->l;
    /* 32A1  33           inc sp */
    c->pc = 0x32A1u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 32A2  F6 33        or a,33 */
    c->pc = 0x32A2u;
    c->a = bb_or8(c, c->a, 0x33u);
    /* 32A4  FD 33        inc sp */
    c->pc = 0x32A4u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 32A6  2E 34        ld l,34 */
    c->pc = 0x32A6u;
    c->l = 0x34u;
    /* 32A8  35           dec (hl) */
    c->pc = 0x32A8u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32A9  34           inc (hl) */
    c->pc = 0x32A9u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32AA  05           dec b */
    c->pc = 0x32AAu;
    c->b = bb_dec8(c, c->b);
    /* 32AB  37           scf */
    c->pc = 0x32ABu;
    bb_scf(c);
    /* 32AC  BD           cp a,l */
    c->pc = 0x32ACu;
    bb_cp8(c, c->a, c->l);
    /* 32AD  35           dec (hl) */
    c->pc = 0x32ADu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32AE  3C           inc a */
    c->pc = 0x32AEu;
    c->a = bb_inc8(c, c->a);
    /* 32AF  34           inc (hl) */
    c->pc = 0x32AFu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32B0  B3           or a,e */
    c->pc = 0x32B0u;
    c->a = bb_or8(c, c->a, c->e);
    /* 32B1  36 77        ld (hl),77 */
    c->pc = 0x32B1u;
    WR8(bb_get_hl(c), 0x77u);
    /* gap after 0x32B1: the previous block had no terminator */
    bb_unsupported(c, 0x32B3u, "control left the recovered block");
    return;
L32B2:
    /* 32B2  77           ld (hl),a */
    c->pc = 0x32B2u;
    WR8(bb_get_hl(c), c->a);
    /* 32B3  39           add hl,sp */
    c->pc = 0x32B3u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 32B4  58           ld e,b */
    c->pc = 0x32B4u;
    c->e = c->b;
    /* 32B5  34           inc (hl) */
    c->pc = 0x32B5u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32B6  5F           ld e,a */
    c->pc = 0x32B6u;
    c->e = c->a;
    /* 32B7  34           inc (hl) */
    c->pc = 0x32B7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32B8  66           ld h,(hl) */
    c->pc = 0x32B8u;
    c->h = RD8(bb_get_hl(c));
    /* 32B9  34           inc (hl) */
    c->pc = 0x32B9u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32BA  A9           xor a,c */
    c->pc = 0x32BAu;
    c->a = bb_xor8(c, c->a, c->c);
    /* 32BB  37           scf */
    c->pc = 0x32BBu;
    bb_scf(c);
    /* 32BC  61           ld h,c */
    c->pc = 0x32BCu;
    c->h = c->c;
    /* 32BD  36 6D        ld (hl),6D */
    c->pc = 0x32BDu;
    WR8(bb_get_hl(c), 0x6Du);
    /* 32BF  34           inc (hl) */
    c->pc = 0x32BFu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32C0  74           ld (hl),h */
    c->pc = 0x32C0u;
    WR8(bb_get_hl(c), c->h);
L32C1:
    /* 32C1  34           inc (hl) */
    c->pc = 0x32C1u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32C2  0F           rrca */
    c->pc = 0x32C2u;
    bb_rrca(c);
    /* 32C3  36 C3        ld (hl),C3 */
    c->pc = 0x32C3u;
    WR8(bb_get_hl(c), 0xC3u);
    /* gap after 0x32C3: the previous block had no terminator */
    bb_unsupported(c, 0x32C5u, "control left the recovered block");
    return;
L32C4:
    /* 32C4  C3 37 C8     jp C837 */
    c->pc = 0x32C4u;
    bb_unsupported(c, 0xC837u, "jump target was not recovered");
    return;
    /* 32C5  37           scf */
    c->pc = 0x32C5u;
    bb_scf(c);
    /* 32C6  C8           ret z */
    c->pc = 0x32C6u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 32C7  34           inc (hl) */
    c->pc = 0x32C7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32C8  CF           rst 08h */
    c->pc = 0x32C8u;
    bb_push16(c, 0x32C9u);
    bb_call(c, 0x08u);
    /* 32C9  34           inc (hl) */
    c->pc = 0x32C9u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32CA  D6 34        sub a,34 */
    c->pc = 0x32CAu;
    c->a = bb_sub8(c, c->a, 0x34u, 0u);
    /* 32CC  AC           xor a,h */
    c->pc = 0x32CCu;
    c->a = bb_xor8(c, c->a, c->h);
    /* 32CD  34           inc (hl) */
    c->pc = 0x32CDu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32CE  B9           cp a,c */
    c->pc = 0x32CEu;
    bb_cp8(c, c->a, c->c);
    /* 32CF  38 F0        jr c,32C1 */
    c->pc = 0x32CFu;
    if ((c->f & BB_F_C)) goto L32C1;
    /* 32D1  34           inc (hl) */
    c->pc = 0x32D1u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32D2  8E           adc a,(hl) */
    c->pc = 0x32D2u;
    c->a = bb_adc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 32D3  35           dec (hl) */
    c->pc = 0x32D3u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32D4  90           sub a,b */
    c->pc = 0x32D4u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 32D5  34           inc (hl) */
    c->pc = 0x32D5u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32D6  F7           rst 30h */
    c->pc = 0x32D6u;
    bb_push16(c, 0x32D7u);
    bb_call(c, 0x30u);
    /* 32D7  34           inc (hl) */
    c->pc = 0x32D7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32D8  FE 34        cp a,34 */
    c->pc = 0x32D8u;
    bb_cp8(c, c->a, 0x34u);
    /* 32DA  05           dec b */
    c->pc = 0x32DAu;
    c->b = bb_dec8(c, c->b);
    /* 32DB  35           dec (hl) */
    c->pc = 0x32DBu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32DC  0C           inc c */
    c->pc = 0x32DCu;
    c->c = bb_inc8(c, c->c);
    /* 32DD  35           dec (hl) */
    c->pc = 0x32DDu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32DE  13           inc de */
    c->pc = 0x32DEu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 32DF  35           dec (hl) */
    c->pc = 0x32DFu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32E0  1A           ld a,(de) */
    c->pc = 0x32E0u;
    c->a = RD8(bb_get_de(c));
    /* 32E1  35           dec (hl) */
    c->pc = 0x32E1u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32E2  21 35 34     ld hl,3435 */
    c->pc = 0x32E2u;
    bb_set_hl(c, 0x3435u);
    /* 32E5  35           dec (hl) */
    c->pc = 0x32E5u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32E6  6A           ld l,d */
    c->pc = 0x32E6u;
    c->l = c->d;
    /* 32E7  35           dec (hl) */
    c->pc = 0x32E7u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32E8  6D           ld l,l */
    c->pc = 0x32E8u;
    c->l = c->l;
    /* 32E9  35           dec (hl) */
    c->pc = 0x32E9u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32EA  72           ld (hl),d */
    c->pc = 0x32EAu;
    WR8(bb_get_hl(c), c->d);
    /* 32EB  35           dec (hl) */
    c->pc = 0x32EBu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32EC  DD 34 15     inc (ix+15) */
    c->pc = 0x32ECu;
    WR8(bb_index16(c->ix, 21), bb_inc8(c, RD8(bb_index16(c->ix, 21))));
    /* 32EF  38 D3        jr c,32C4 */
    c->pc = 0x32EFu;
    if ((c->f & BB_F_C)) goto L32C4;
    /* 32F1  38 25        jr c,3318 */
    c->pc = 0x32F1u;
    if ((c->f & BB_F_C)) goto L3318;
    /* 32F3  39           add hl,sp */
    c->pc = 0x32F3u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 32F4  47           ld b,a */
    c->pc = 0x32F4u;
    c->b = c->a;
    /* 32F5  35           dec (hl) */
    c->pc = 0x32F5u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32F6  4E           ld c,(hl) */
    c->pc = 0x32F6u;
    c->c = RD8(bb_get_hl(c));
    /* 32F7  35           dec (hl) */
    c->pc = 0x32F7u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32F8  14           inc d */
    c->pc = 0x32F8u;
    c->d = bb_inc8(c, c->d);
    /* 32F9  33           inc sp */
    c->pc = 0x32F9u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 32FA  A1           and a,c */
    c->pc = 0x32FAu;
    c->a = bb_and8(c, c->a, c->c);
    /* 32FB  35           dec (hl) */
    c->pc = 0x32FBu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 32FC  57           ld d,a */
    c->pc = 0x32FCu;
    c->d = c->a;
    /* 32FD  37           scf */
    c->pc = 0x32FDu;
    bb_scf(c);
    /* 32FE  A8           xor a,b */
    c->pc = 0x32FEu;
    c->a = bb_xor8(c, c->a, c->b);
    /* 32FF  35           dec (hl) */
    c->pc = 0x32FFu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 3300  67           ld h,a */
    c->pc = 0x3300u;
    c->h = c->a;
    /* 3301  38 AF        jr c,32B2 */
    c->pc = 0x3301u;
    if ((c->f & BB_F_C)) goto L32B2;
    /* 3303  35           dec (hl) */
    c->pc = 0x3303u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 3304  B6           or a,(hl) */
    c->pc = 0x3304u;
    c->a = bb_or8(c, c->a, RD8(bb_get_hl(c)));
    /* 3305  35           dec (hl) */
    c->pc = 0x3305u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 3306  C9           ret */
    c->pc = 0x3306u;
    c->pc = bb_pop16(c);
    return;
L3318:
    /* 3318  01 1B 33     ld bc,331B */
    c->pc = 0x3318u;
    bb_set_bc(c, 0x331Bu);
    /* 331B  01 00 1A     ld bc,1A00 */
    c->pc = 0x331Bu;
    bb_set_bc(c, 0x1A00u);
    /* 331E  78           ld a,b */
    c->pc = 0x331Eu;
    c->a = c->b;
    /* 331F  33           inc sp */
    c->pc = 0x331Fu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3320  86           add a,(hl) */
    c->pc = 0x3320u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 3321  33           inc sp */
    c->pc = 0x3321u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3322  94           sub a,h */
    c->pc = 0x3322u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3323  33           inc sp */
    c->pc = 0x3323u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3324  A2           and a,d */
    c->pc = 0x3324u;
    c->a = bb_and8(c, c->a, c->d);
    /* 3325  33           inc sp */
    c->pc = 0x3325u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3326  B0           or a,b */
    c->pc = 0x3326u;
    c->a = bb_or8(c, c->a, c->b);
    /* 3327  33           inc sp */
    c->pc = 0x3327u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3328  BE           cp a,(hl) */
    c->pc = 0x3328u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 3329  33           inc sp */
    c->pc = 0x3329u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 332A  CC 33 DA     call z,DA33 */
    c->pc = 0x332Au;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x332Du);
        bb_call(c, 0xDA33u);
    }
    /* 332D  33           inc sp */
    c->pc = 0x332Du;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 332E  E8           ret pe */
    c->pc = 0x332Eu;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 332F  33           inc sp */
    c->pc = 0x332Fu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3330  7F           ld a,a */
    c->pc = 0x3330u;
    c->a = c->a;
    /* 3331  33           inc sp */
    c->pc = 0x3331u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3332  8D           adc a,l */
    c->pc = 0x3332u;
    c->a = bb_adc8(c, c->a, c->l, BB_CARRY(c));
    /* 3333  33           inc sp */
    c->pc = 0x3333u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3334  9B           sbc a,e */
    c->pc = 0x3334u;
    c->a = bb_sbc8(c, c->a, c->e, BB_CARRY(c));
    /* 3335  33           inc sp */
    c->pc = 0x3335u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3336  A9           xor a,c */
    c->pc = 0x3336u;
    c->a = bb_xor8(c, c->a, c->c);
    /* 3337  33           inc sp */
    c->pc = 0x3337u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3338  B7           or a,a */
    c->pc = 0x3338u;
    c->a = bb_or8(c, c->a, c->a);
    /* 3339  33           inc sp */
    c->pc = 0x3339u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 333A  C5           push bc */
    c->pc = 0x333Au;
    bb_push16(c, bb_get_bc(c));
    /* 333B  33           inc sp */
    c->pc = 0x333Bu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 333C  D3 33        out (33),a */
    c->pc = 0x333Cu;
    OUT8((uint16_t)(((uint16_t)c->a << 8) | 0x33u), c->a);
    /* 333E  E1           pop hl */
    c->pc = 0x333Eu;
    bb_set_hl(c, bb_pop16(c));
    /* 333F  33           inc sp */
    c->pc = 0x333Fu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3340  EF           rst 28h */
    c->pc = 0x3340u;
    bb_push16(c, 0x3341u);
    bb_call(c, 0x28u);
    /* 3341  33           inc sp */
    c->pc = 0x3341u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3342  04           inc b */
    c->pc = 0x3342u;
    c->b = bb_inc8(c, c->b);
    /* 3343  34           inc (hl) */
    c->pc = 0x3343u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3344  12           ld (de),a */
    c->pc = 0x3344u;
    WR8(bb_get_de(c), c->a);
    /* 3345  34           inc (hl) */
    c->pc = 0x3345u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3346  20 34        jr nz,337C */
    c->pc = 0x3346u;
    if (!(c->f & BB_F_Z)) goto L337C;
    /* 3348  0B           dec bc */
    c->pc = 0x3348u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 3349  34           inc (hl) */
    c->pc = 0x3349u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 334A  19           add hl,de */
    c->pc = 0x334Au;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 334B  34           inc (hl) */
    c->pc = 0x334Bu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 334C  27           daa */
    c->pc = 0x334Cu;
    bb_daa(c);
    /* 334D  34           inc (hl) */
    c->pc = 0x334Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 334E  2E 34        ld l,34 */
    c->pc = 0x334Eu;
    c->l = 0x34u;
    /* 3350  35           dec (hl) */
    c->pc = 0x3350u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 3351  34           inc (hl) */
    c->pc = 0x3351u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3352  09           add hl,bc */
    c->pc = 0x3352u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 3353  78           ld a,b */
    c->pc = 0x3353u;
    c->a = c->b;
    /* 3354  33           inc sp */
    c->pc = 0x3354u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3355  86           add a,(hl) */
    c->pc = 0x3355u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 3356  33           inc sp */
    c->pc = 0x3356u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3357  94           sub a,h */
    c->pc = 0x3357u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3358  33           inc sp */
    c->pc = 0x3358u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3359  A2           and a,d */
    c->pc = 0x3359u;
    c->a = bb_and8(c, c->a, c->d);
    /* 335A  33           inc sp */
    c->pc = 0x335Au;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 335B  B0           or a,b */
    c->pc = 0x335Bu;
    c->a = bb_or8(c, c->a, c->b);
    /* 335C  33           inc sp */
    c->pc = 0x335Cu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 335D  BE           cp a,(hl) */
    c->pc = 0x335Du;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 335E  33           inc sp */
    c->pc = 0x335Eu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 335F  CC 33 DA     call z,DA33 */
    c->pc = 0x335Fu;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x3362u);
        bb_call(c, 0xDA33u);
    }
    /* 3362  33           inc sp */
    c->pc = 0x3362u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3363  E8           ret pe */
    c->pc = 0x3363u;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3364  33           inc sp */
    c->pc = 0x3364u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3365  09           add hl,bc */
    c->pc = 0x3365u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 3366  7F           ld a,a */
    c->pc = 0x3366u;
    c->a = c->a;
    /* 3367  33           inc sp */
    c->pc = 0x3367u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3368  8D           adc a,l */
    c->pc = 0x3368u;
    c->a = bb_adc8(c, c->a, c->l, BB_CARRY(c));
    /* 3369  33           inc sp */
    c->pc = 0x3369u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 336A  9B           sbc a,e */
    c->pc = 0x336Au;
    c->a = bb_sbc8(c, c->a, c->e, BB_CARRY(c));
    /* 336B  33           inc sp */
    c->pc = 0x336Bu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 336C  A9           xor a,c */
    c->pc = 0x336Cu;
    c->a = bb_xor8(c, c->a, c->c);
    /* 336D  33           inc sp */
    c->pc = 0x336Du;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 336E  B7           or a,a */
    c->pc = 0x336Eu;
    c->a = bb_or8(c, c->a, c->a);
    /* 336F  33           inc sp */
    c->pc = 0x336Fu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3370  C5           push bc */
    c->pc = 0x3370u;
    bb_push16(c, bb_get_bc(c));
    /* 3371  33           inc sp */
    c->pc = 0x3371u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3372  D3 33        out (33),a */
    c->pc = 0x3372u;
    OUT8((uint16_t)(((uint16_t)c->a << 8) | 0x33u), c->a);
    /* 3374  E1           pop hl */
    c->pc = 0x3374u;
    bb_set_hl(c, bb_pop16(c));
    /* 3375  33           inc sp */
    c->pc = 0x3375u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3376  EF           rst 28h */
    c->pc = 0x3376u;
    bb_push16(c, 0x3377u);
    bb_call(c, 0x28u);
    /* 3377  33           inc sp */
    c->pc = 0x3377u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3378  98           sbc a,b */
    c->pc = 0x3378u;
    c->a = bb_sbc8(c, c->a, c->b, BB_CARRY(c));
    /* 3379  01 01 FF     ld bc,FF01 */
    c->pc = 0x3379u;
    bb_set_bc(c, 0xFF01u);
L337C:
    /* 337C  01 6A 3C     ld bc,3C6A */
    c->pc = 0x337Cu;
    bb_set_bc(c, 0x3C6Au);
    /* 337F  9A           sbc a,d */
    c->pc = 0x337Fu;
    c->a = bb_sbc8(c, c->a, c->d, BB_CARRY(c));
    /* 3380  01 01 FF     ld bc,FF01 */
    c->pc = 0x3380u;
    bb_set_bc(c, 0xFF01u);
    /* 3383  01 6A 3C     ld bc,3C6A */
    c->pc = 0x3383u;
    bb_set_bc(c, 0x3C6Au);
    /* 3386  9C           sbc a,h */
    c->pc = 0x3386u;
    c->a = bb_sbc8(c, c->a, c->h, BB_CARRY(c));
    /* 3387  01 01 FF     ld bc,FF01 */
    c->pc = 0x3387u;
    bb_set_bc(c, 0xFF01u);
    /* 338A  01 6A 3C     ld bc,3C6A */
    c->pc = 0x338Au;
    bb_set_bc(c, 0x3C6Au);
    /* 338D  9E           sbc a,(hl) */
    c->pc = 0x338Du;
    c->a = bb_sbc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 338E  01 01 FF     ld bc,FF01 */
    c->pc = 0x338Eu;
    bb_set_bc(c, 0xFF01u);
    /* 3391  01 6A 3C     ld bc,3C6A */
    c->pc = 0x3391u;
    bb_set_bc(c, 0x3C6Au);
    /* 3394  A0           and a,b */
    c->pc = 0x3394u;
    c->a = bb_and8(c, c->a, c->b);
    /* 3395  01 01 FF     ld bc,FF01 */
    c->pc = 0x3395u;
    bb_set_bc(c, 0xFF01u);
    /* 3398  01 6A 3C     ld bc,3C6A */
    c->pc = 0x3398u;
    bb_set_bc(c, 0x3C6Au);
    /* 339B  A2           and a,d */
    c->pc = 0x339Bu;
    c->a = bb_and8(c, c->a, c->d);
    /* 339C  01 01 FF     ld bc,FF01 */
    c->pc = 0x339Cu;
    bb_set_bc(c, 0xFF01u);
    /* 339F  01 6A 3C     ld bc,3C6A */
    c->pc = 0x339Fu;
    bb_set_bc(c, 0x3C6Au);
    /* 33A2  A4           and a,h */
    c->pc = 0x33A2u;
    c->a = bb_and8(c, c->a, c->h);
    /* 33A3  01 01 FF     ld bc,FF01 */
    c->pc = 0x33A3u;
    bb_set_bc(c, 0xFF01u);
    /* 33A6  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33A6u;
    bb_set_bc(c, 0x3C6Au);
    /* 33A9  A6           and a,(hl) */
    c->pc = 0x33A9u;
    c->a = bb_and8(c, c->a, RD8(bb_get_hl(c)));
    /* 33AA  01 01 FF     ld bc,FF01 */
    c->pc = 0x33AAu;
    bb_set_bc(c, 0xFF01u);
    /* 33AD  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33ADu;
    bb_set_bc(c, 0x3C6Au);
    /* 33B0  A8           xor a,b */
    c->pc = 0x33B0u;
    c->a = bb_xor8(c, c->a, c->b);
    /* 33B1  01 01 FF     ld bc,FF01 */
    c->pc = 0x33B1u;
    bb_set_bc(c, 0xFF01u);
    /* 33B4  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33B4u;
    bb_set_bc(c, 0x3C6Au);
    /* 33B7  AA           xor a,d */
    c->pc = 0x33B7u;
    c->a = bb_xor8(c, c->a, c->d);
    /* 33B8  01 01 FF     ld bc,FF01 */
    c->pc = 0x33B8u;
    bb_set_bc(c, 0xFF01u);
    /* 33BB  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33BBu;
    bb_set_bc(c, 0x3C6Au);
    /* 33BE  AC           xor a,h */
    c->pc = 0x33BEu;
    c->a = bb_xor8(c, c->a, c->h);
    /* 33BF  01 01 FF     ld bc,FF01 */
    c->pc = 0x33BFu;
    bb_set_bc(c, 0xFF01u);
    /* 33C2  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33C2u;
    bb_set_bc(c, 0x3C6Au);
    /* 33C5  AE           xor a,(hl) */
    c->pc = 0x33C5u;
    c->a = bb_xor8(c, c->a, RD8(bb_get_hl(c)));
    /* 33C6  01 01 FF     ld bc,FF01 */
    c->pc = 0x33C6u;
    bb_set_bc(c, 0xFF01u);
    /* 33C9  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33C9u;
    bb_set_bc(c, 0x3C6Au);
    /* 33CC  B0           or a,b */
    c->pc = 0x33CCu;
    c->a = bb_or8(c, c->a, c->b);
    /* 33CD  01 01 FF     ld bc,FF01 */
    c->pc = 0x33CDu;
    bb_set_bc(c, 0xFF01u);
    /* 33D0  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33D0u;
    bb_set_bc(c, 0x3C6Au);
    /* 33D3  B2           or a,d */
    c->pc = 0x33D3u;
    c->a = bb_or8(c, c->a, c->d);
    /* 33D4  01 01 FF     ld bc,FF01 */
    c->pc = 0x33D4u;
    bb_set_bc(c, 0xFF01u);
    /* 33D7  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33D7u;
    bb_set_bc(c, 0x3C6Au);
    /* 33DA  B4           or a,h */
    c->pc = 0x33DAu;
    c->a = bb_or8(c, c->a, c->h);
    /* 33DB  01 01 FF     ld bc,FF01 */
    c->pc = 0x33DBu;
    bb_set_bc(c, 0xFF01u);
    /* 33DE  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33DEu;
    bb_set_bc(c, 0x3C6Au);
    /* 33E1  B6           or a,(hl) */
    c->pc = 0x33E1u;
    c->a = bb_or8(c, c->a, RD8(bb_get_hl(c)));
    /* 33E2  01 01 FF     ld bc,FF01 */
    c->pc = 0x33E2u;
    bb_set_bc(c, 0xFF01u);
    /* 33E5  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33E5u;
    bb_set_bc(c, 0x3C6Au);
    /* 33E8  B8           cp a,b */
    c->pc = 0x33E8u;
    bb_cp8(c, c->a, c->b);
    /* 33E9  01 01 FF     ld bc,FF01 */
    c->pc = 0x33E9u;
    bb_set_bc(c, 0xFF01u);
    /* 33EC  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33ECu;
    bb_set_bc(c, 0x3C6Au);
    /* 33EF  BA           cp a,d */
    c->pc = 0x33EFu;
    bb_cp8(c, c->a, c->d);
    /* 33F0  01 01 FF     ld bc,FF01 */
    c->pc = 0x33F0u;
    bb_set_bc(c, 0xFF01u);
    /* 33F3  01 6A 3C     ld bc,3C6A */
    c->pc = 0x33F3u;
    bb_set_bc(c, 0x3C6Au);
    /* 33F6  03           inc bc */
    c->pc = 0x33F6u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 33F7  04           inc b */
    c->pc = 0x33F7u;
    c->b = bb_inc8(c, c->b);
    /* 33F8  34           inc (hl) */
    c->pc = 0x33F8u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 33F9  12           ld (de),a */
    c->pc = 0x33F9u;
    WR8(bb_get_de(c), c->a);
    /* 33FA  34           inc (hl) */
    c->pc = 0x33FAu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 33FB  20 34        jr nz,3431 */
    c->pc = 0x33FBu;
    if (!(c->f & BB_F_Z)) goto L3431;
    /* 33FD  03           inc bc */
    c->pc = 0x33FDu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 33FE  0B           dec bc */
    c->pc = 0x33FEu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 33FF  34           inc (hl) */
    c->pc = 0x33FFu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3400  19           add hl,de */
    c->pc = 0x3400u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 3401  34           inc (hl) */
    c->pc = 0x3401u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3402  27           daa */
    c->pc = 0x3402u;
    bb_daa(c);
    /* 3403  34           inc (hl) */
    c->pc = 0x3403u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3404  8C           adc a,h */
    c->pc = 0x3404u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 3405  01 01 FF     ld bc,FF01 */
    c->pc = 0x3405u;
    bb_set_bc(c, 0xFF01u);
    /* 3408  01 70 3C     ld bc,3C70 */
    c->pc = 0x3408u;
    bb_set_bc(c, 0x3C70u);
    /* 340B  8E           adc a,(hl) */
    c->pc = 0x340Bu;
    c->a = bb_adc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 340C  01 01 FF     ld bc,FF01 */
    c->pc = 0x340Cu;
    bb_set_bc(c, 0xFF01u);
    /* 340F  01 70 3C     ld bc,3C70 */
    c->pc = 0x340Fu;
    bb_set_bc(c, 0x3C70u);
    /* 3412  90           sub a,b */
    c->pc = 0x3412u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 3413  01 01 FF     ld bc,FF01 */
    c->pc = 0x3413u;
    bb_set_bc(c, 0xFF01u);
    /* 3416  01 70 3C     ld bc,3C70 */
    c->pc = 0x3416u;
    bb_set_bc(c, 0x3C70u);
    /* 3419  92           sub a,d */
    c->pc = 0x3419u;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 341A  01 01 FF     ld bc,FF01 */
    c->pc = 0x341Au;
    bb_set_bc(c, 0xFF01u);
    /* 341D  01 70 3C     ld bc,3C70 */
    c->pc = 0x341Du;
    bb_set_bc(c, 0x3C70u);
    /* 3420  94           sub a,h */
    c->pc = 0x3420u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3421  01 01 FF     ld bc,FF01 */
    c->pc = 0x3421u;
    bb_set_bc(c, 0xFF01u);
    /* 3424  01 70 3C     ld bc,3C70 */
    c->pc = 0x3424u;
    bb_set_bc(c, 0x3C70u);
    /* 3427  96           sub a,(hl) */
    c->pc = 0x3427u;
    c->a = bb_sub8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 3428  01 01 FF     ld bc,FF01 */
    c->pc = 0x3428u;
    bb_set_bc(c, 0xFF01u);
    /* 342B  01 70 3C     ld bc,3C70 */
    c->pc = 0x342Bu;
    bb_set_bc(c, 0x3C70u);
    /* 342E  84           add a,h */
    c->pc = 0x342Eu;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* 342F  01 01 FF     ld bc,FF01 */
    c->pc = 0x342Fu;
    bb_set_bc(c, 0xFF01u);
    /* gap after 0x342F: the previous block had no terminator */
    bb_unsupported(c, 0x3432u, "control left the recovered block");
    return;
L3431:
    /* 3431  FF           rst 38h */
    c->pc = 0x3431u;
    bb_push16(c, 0x3432u);
    bb_call(c, 0x38u);
    /* 3432  01 78 3C     ld bc,3C78 */
    c->pc = 0x3432u;
    bb_set_bc(c, 0x3C78u);
    /* 3435  86           add a,(hl) */
    c->pc = 0x3435u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 3436  01 01 FF     ld bc,FF01 */
    c->pc = 0x3436u;
    bb_set_bc(c, 0xFF01u);
    /* 3439  01 78 3C     ld bc,3C78 */
    c->pc = 0x3439u;
    bb_set_bc(c, 0x3C78u);
    /* 343C  03           inc bc */
    c->pc = 0x343Cu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 343D  43           ld b,e */
    c->pc = 0x343Du;
    c->b = c->e;
    /* 343E  34           inc (hl) */
    c->pc = 0x343Eu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 343F  4A           ld c,d */
    c->pc = 0x343Fu;
    c->c = c->d;
    /* 3440  34           inc (hl) */
    c->pc = 0x3440u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3441  51           ld d,c */
    c->pc = 0x3441u;
    c->d = c->c;
    /* 3442  34           inc (hl) */
    c->pc = 0x3442u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3443  8E           adc a,(hl) */
    c->pc = 0x3443u;
    c->a = bb_adc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 3444  8F           adc a,a */
    c->pc = 0x3444u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 3445  01 09 8F     ld bc,8F09 */
    c->pc = 0x3445u;
    bb_set_bc(c, 0x8F09u);
    /* 3448  85           add a,l */
    c->pc = 0x3448u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 3449  3C           inc a */
    c->pc = 0x3449u;
    c->a = bb_inc8(c, c->a);
    /* 344A  92           sub a,d */
    c->pc = 0x344Au;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 344B  8F           adc a,a */
    c->pc = 0x344Bu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 344C  01 FF 8F     ld bc,8FFF */
    c->pc = 0x344Cu;
    bb_set_bc(c, 0x8FFFu);
    /* 344F  C1           pop bc */
    c->pc = 0x344Fu;
    bb_set_bc(c, bb_pop16(c));
    /* 3450  3D           dec a */
    c->pc = 0x3450u;
    c->a = bb_dec8(c, c->a);
    /* 3451  96           sub a,(hl) */
    c->pc = 0x3451u;
    c->a = bb_sub8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 3452  8F           adc a,a */
    c->pc = 0x3452u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 3453  01 FF 8F     ld bc,8FFF */
    c->pc = 0x3453u;
    bb_set_bc(c, 0x8FFFu);
    /* 3456  67           ld h,a */
    c->pc = 0x3456u;
    c->h = c->a;
    /* 3457  3E 90        ld a,90 */
    c->pc = 0x3457u;
    c->a = 0x90u;
    /* 3459  11 01 FF     ld de,FF01 */
    c->pc = 0x3459u;
    bb_set_de(c, 0xFF01u);
    /* 345C  11 40 41     ld de,4140 */
    c->pc = 0x345Cu;
    bb_set_de(c, 0x4140u);
    /* 345F  90           sub a,b */
    c->pc = 0x345Fu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 3460  71           ld (hl),c */
    c->pc = 0x3460u;
    WR8(bb_get_hl(c), c->c);
    /* 3461  01 FF 81     ld bc,81FF */
    c->pc = 0x3461u;
    bb_set_bc(c, 0x81FFu);
    /* 3464  52           ld d,d */
    c->pc = 0x3464u;
    c->d = c->d;
    /* 3465  41           ld b,c */
    c->pc = 0x3465u;
    c->b = c->c;
    /* 3466  90           sub a,b */
    c->pc = 0x3466u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 3467  71           ld (hl),c */
    c->pc = 0x3467u;
    WR8(bb_get_hl(c), c->c);
    /* 3468  01 FF 81     ld bc,81FF */
    c->pc = 0x3468u;
    bb_set_bc(c, 0x81FFu);
    /* 346B  6A           ld l,d */
    c->pc = 0x346Bu;
    c->l = c->d;
    /* 346C  41           ld b,c */
    c->pc = 0x346Cu;
    c->b = c->c;
    /* 346D  90           sub a,b */
    c->pc = 0x346Du;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 346E  81           add a,c */
    c->pc = 0x346Eu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 346F  01 FF 81     ld bc,81FF */
    c->pc = 0x346Fu;
    bb_set_bc(c, 0x81FFu);
    /* 3472  72           ld (hl),d */
    c->pc = 0x3472u;
    WR8(bb_get_hl(c), c->d);
    /* 3473  41           ld b,c */
    c->pc = 0x3473u;
    c->b = c->c;
    /* 3474  03           inc bc */
    c->pc = 0x3474u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 3475  7B           ld a,e */
    c->pc = 0x3475u;
    c->a = c->e;
    /* 3476  34           inc (hl) */
    c->pc = 0x3476u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3477  82           add a,d */
    c->pc = 0x3477u;
    c->a = bb_add8(c, c->a, c->d, 0u);
    /* 3478  34           inc (hl) */
    c->pc = 0x3478u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3479  89           adc a,c */
    c->pc = 0x3479u;
    c->a = bb_adc8(c, c->a, c->c, BB_CARRY(c));
    /* 347A  34           inc (hl) */
    c->pc = 0x347Au;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 347B  8C           adc a,h */
    c->pc = 0x347Bu;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 347C  81           add a,c */
    c->pc = 0x347Cu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 347D  01 FF 81     ld bc,81FF */
    c->pc = 0x347Du;
    bb_set_bc(c, 0x81FFu);
    /* 3480  8A           adc a,d */
    c->pc = 0x3480u;
    c->a = bb_adc8(c, c->a, c->d, BB_CARRY(c));
    /* 3481  41           ld b,c */
    c->pc = 0x3481u;
    c->b = c->c;
    /* 3482  90           sub a,b */
    c->pc = 0x3482u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 3483  81           add a,c */
    c->pc = 0x3483u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3484  01 FF 81     ld bc,81FF */
    c->pc = 0x3484u;
    bb_set_bc(c, 0x81FFu);
    /* 3487  8F           adc a,a */
    c->pc = 0x3487u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 3488  41           ld b,c */
    c->pc = 0x3488u;
    c->b = c->c;
    /* 3489  94           sub a,h */
    c->pc = 0x3489u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 348A  81           add a,c */
    c->pc = 0x348Au;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 348B  01 FF 81     ld bc,81FF */
    c->pc = 0x348Bu;
    bb_set_bc(c, 0x81FFu);
    /* 348E  94           sub a,h */
    c->pc = 0x348Eu;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 348F  41           ld b,c */
    c->pc = 0x348Fu;
    c->b = c->c;
    /* 3490  03           inc bc */
    c->pc = 0x3490u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 3491  97           sub a,a */
    c->pc = 0x3491u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 3492  34           inc (hl) */
    c->pc = 0x3492u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3493  9E           sbc a,(hl) */
    c->pc = 0x3493u;
    c->a = bb_sbc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 3494  34           inc (hl) */
    c->pc = 0x3494u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3495  A5           and a,l */
    c->pc = 0x3495u;
    c->a = bb_and8(c, c->a, c->l);
    /* 3496  34           inc (hl) */
    c->pc = 0x3496u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3497  8E           adc a,(hl) */
    c->pc = 0x3497u;
    c->a = bb_adc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 3498  80           add a,b */
    c->pc = 0x3498u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 3499  01 FF 80     ld bc,80FF */
    c->pc = 0x3499u;
    bb_set_bc(c, 0x80FFu);
    /* 349C  D7           rst 10h */
    c->pc = 0x349Cu;
    bb_push16(c, 0x349Du);
    bb_call(c, 0x10u);
    /* 349D  41           ld b,c */
    c->pc = 0x349Du;
    c->b = c->c;
    /* 349E  92           sub a,d */
    c->pc = 0x349Eu;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 349F  80           add a,b */
    c->pc = 0x349Fu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 34A0  01 FF 80     ld bc,80FF */
    c->pc = 0x34A0u;
    bb_set_bc(c, 0x80FFu);
    /* 34A3  E7           rst 20h */
    c->pc = 0x34A3u;
    bb_push16(c, 0x34A4u);
    bb_call(c, 0x20u);
    /* 34A4  41           ld b,c */
    c->pc = 0x34A4u;
    c->b = c->c;
    /* 34A5  96           sub a,(hl) */
    c->pc = 0x34A5u;
    c->a = bb_sub8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 34A6  80           add a,b */
    c->pc = 0x34A6u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 34A7  01 FF 80     ld bc,80FF */
    c->pc = 0x34A7u;
    bb_set_bc(c, 0x80FFu);
    /* 34AA  F7           rst 30h */
    c->pc = 0x34AAu;
    bb_push16(c, 0x34ABu);
    bb_call(c, 0x30u);
    /* 34AB  41           ld b,c */
    c->pc = 0x34ABu;
    c->b = c->c;
    /* 34AC  03           inc bc */
    c->pc = 0x34ACu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 34AD  B3           or a,e */
    c->pc = 0x34ADu;
    c->a = bb_or8(c, c->a, c->e);
    /* 34AE  34           inc (hl) */
    c->pc = 0x34AEu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 34AF  BA           cp a,d */
    c->pc = 0x34AFu;
    bb_cp8(c, c->a, c->d);
    /* 34B0  34           inc (hl) */
    c->pc = 0x34B0u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 34B1  C1           pop bc */
    c->pc = 0x34B1u;
    bb_set_bc(c, bb_pop16(c));
    /* 34B2  34           inc (hl) */
    c->pc = 0x34B2u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 34B3  8C           adc a,h */
    c->pc = 0x34B3u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 34B4  41           ld b,c */
    c->pc = 0x34B4u;
    c->b = c->c;
    /* 34B5  01 0F 44     ld bc,440F */
    c->pc = 0x34B5u;
    bb_set_bc(c, 0x440Fu);
    /* 34B8  CC 43 90     call z,9043 */
    c->pc = 0x34B8u;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x34BBu);
        bb_call(c, 0x9043u);
    }
    /* 34BB  41           ld b,c */
    c->pc = 0x34BBu;
    c->b = c->c;
    /* 34BC  01 FF 44     ld bc,44FF */
    c->pc = 0x34BCu;
    bb_set_bc(c, 0x44FFu);
    /* 34BF  E5           push hl */
    c->pc = 0x34BFu;
    bb_push16(c, bb_get_hl(c));
    /* 34C0  43           ld b,e */
    c->pc = 0x34C0u;
    c->b = c->e;
    /* 34C1  94           sub a,h */
    c->pc = 0x34C1u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 34C2  41           ld b,c */
    c->pc = 0x34C2u;
    c->b = c->c;
    /* 34C3  01 FF 44     ld bc,44FF */
    c->pc = 0x34C3u;
    bb_set_bc(c, 0x44FFu);
    /* 34C6  00           nop */
    c->pc = 0x34C6u;
    (void)0;
    /* 34C7  44           ld b,h */
    c->pc = 0x34C7u;
    c->b = c->h;
    /* 34C8  90           sub a,b */
    c->pc = 0x34C8u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 34C9  61           ld h,c */
    c->pc = 0x34C9u;
    c->h = c->c;
    /* 34CA  01 FF 61     ld bc,61FF */
    c->pc = 0x34CAu;
    bb_set_bc(c, 0x61FFu);
    /* 34CD  99           sbc a,c */
    c->pc = 0x34CDu;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 34CE  41           ld b,c */
    c->pc = 0x34CEu;
    c->b = c->c;
    /* 34CF  90           sub a,b */
    c->pc = 0x34CFu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 34D0  81           add a,c */
    c->pc = 0x34D0u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 34D1  01 FF 81     ld bc,81FF */
    c->pc = 0x34D1u;
    bb_set_bc(c, 0x81FFu);
    /* 34D4  B8           cp a,b */
    c->pc = 0x34D4u;
    bb_cp8(c, c->a, c->b);
    /* 34D5  41           ld b,c */
    c->pc = 0x34D5u;
    c->b = c->c;
    /* 34D6  94           sub a,h */
    c->pc = 0x34D6u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 34D7  71           ld (hl),c */
    c->pc = 0x34D7u;
    WR8(bb_get_hl(c), c->c);
    /* 34D8  01 FF 71     ld bc,71FF */
    c->pc = 0x34D8u;
    bb_set_bc(c, 0x71FFu);
    /* 34DB  CC 41 02     call z,0241 */
    c->pc = 0x34DBu;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x34DEu);
        bb_call(c, 0x0241u);
    }
    /* 34DE  E2 34 E9     jp po,E934 */
    c->pc = 0x34DEu;
    if (!(c->f & BB_F_PV)) goto LE934;
    /* 34E1  34           inc (hl) */
    c->pc = 0x34E1u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 34E2  90           sub a,b */
    c->pc = 0x34E2u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 34E3  81           add a,c */
    c->pc = 0x34E3u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 34E4  01 FF 71     ld bc,71FF */
    c->pc = 0x34E4u;
    bb_set_bc(c, 0x71FFu);
    /* 34E7  02           ld (bc),a */
    c->pc = 0x34E7u;
    WR8(bb_get_bc(c), c->a);
    /* 34E8  42           ld b,d */
    c->pc = 0x34E8u;
    c->b = c->d;
    /* 34E9  94           sub a,h */
    c->pc = 0x34E9u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 34EA  81           add a,c */
    c->pc = 0x34EAu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 34EB  01 FF 71     ld bc,71FF */
    c->pc = 0x34EBu;
    bb_set_bc(c, 0x71FFu);
    /* 34EE  14           inc d */
    c->pc = 0x34EEu;
    c->d = bb_inc8(c, c->d);
    /* 34EF  42           ld b,d */
    c->pc = 0x34EFu;
    c->b = c->d;
    /* 34F0  90           sub a,b */
    c->pc = 0x34F0u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 34F1  81           add a,c */
    c->pc = 0x34F1u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 34F2  01 FF 81     ld bc,81FF */
    c->pc = 0x34F2u;
    bb_set_bc(c, 0x81FFu);
    /* 34F5  26 42        ld h,42 */
    c->pc = 0x34F5u;
    c->h = 0x42u;
    /* 34F7  90           sub a,b */
    c->pc = 0x34F7u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 34F8  81           add a,c */
    c->pc = 0x34F8u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 34F9  01 FF 81     ld bc,81FF */
    c->pc = 0x34F9u;
    bb_set_bc(c, 0x81FFu);
    /* 34FC  35           dec (hl) */
    c->pc = 0x34FCu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 34FD  42           ld b,d */
    c->pc = 0x34FDu;
    c->b = c->d;
    /* 34FE  90           sub a,b */
    c->pc = 0x34FEu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 34FF  61           ld h,c */
    c->pc = 0x34FFu;
    c->h = c->c;
    /* 3500  01 FF 81     ld bc,81FF */
    c->pc = 0x3500u;
    bb_set_bc(c, 0x81FFu);
    /* 3503  47           ld b,a */
    c->pc = 0x3503u;
    c->b = c->a;
    /* 3504  42           ld b,d */
    c->pc = 0x3504u;
    c->b = c->d;
    /* 3505  90           sub a,b */
    c->pc = 0x3505u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 3506  61           ld h,c */
    c->pc = 0x3506u;
    c->h = c->c;
    /* 3507  01 FF 81     ld bc,81FF */
    c->pc = 0x3507u;
    bb_set_bc(c, 0x81FFu);
    /* 350A  58           ld e,b */
    c->pc = 0x350Au;
    c->e = c->b;
    /* 350B  42           ld b,d */
    c->pc = 0x350Bu;
    c->b = c->d;
    /* 350C  90           sub a,b */
    c->pc = 0x350Cu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 350D  81           add a,c */
    c->pc = 0x350Du;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 350E  01 FF 81     ld bc,81FF */
    c->pc = 0x350Eu;
    bb_set_bc(c, 0x81FFu);
    /* 3511  65           ld h,l */
    c->pc = 0x3511u;
    c->h = c->l;
    /* 3512  42           ld b,d */
    c->pc = 0x3512u;
    c->b = c->d;
    /* 3513  90           sub a,b */
    c->pc = 0x3513u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 3514  61           ld h,c */
    c->pc = 0x3514u;
    c->h = c->c;
    /* 3515  01 FF 61     ld bc,61FF */
    c->pc = 0x3515u;
    bb_set_bc(c, 0x61FFu);
    /* 3518  76           halt */
    c->pc = 0x3518u;
    c->halted = 1u;
    return; /* halt: execution stops at 0x3518 */
L7C11:
    /* 7C11  FC AD 78     call m,78AD */
    c->pc = 0x7C11u;
    if ((c->f & BB_F_S)) {
        bb_push16(c, 0x7C14u);
        bb_call(c, 0x78ADu);
    }
    /* 7C14  06 AD        ld b,AD */
    c->pc = 0x7C14u;
    c->b = 0xADu;
    /* 7C16  00           nop */
    c->pc = 0x7C16u;
    (void)0;
    /* 7C17  06 8F        ld b,8F */
    c->pc = 0x7C17u;
    c->b = 0x8Fu;
    /* 7C19  E6 FC        and a,FC */
    c->pc = 0x7C19u;
    c->a = bb_and8(c, c->a, 0xFCu);
    /* 7C1B  AD           xor a,l */
    c->pc = 0x7C1Bu;
    c->a = bb_xor8(c, c->a, c->l);
    /* 7C1C  78           ld a,b */
    c->pc = 0x7C1Cu;
    c->a = c->b;
    /* 7C1D  06 AD        ld b,AD */
    c->pc = 0x7C1Du;
    c->b = 0xADu;
    /* 7C1F  00           nop */
    c->pc = 0x7C1Fu;
    (void)0;
    /* 7C20  06 AD        ld b,AD */
    c->pc = 0x7C20u;
    c->b = 0xADu;
    /* 7C22  78           ld a,b */
    c->pc = 0x7C22u;
    c->a = c->b;
    /* 7C23  8F           adc a,a */
    c->pc = 0x7C23u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7C24  E6 FC        and a,FC */
    c->pc = 0x7C24u;
    c->a = bb_and8(c, c->a, 0xFCu);
    /* 7C26  06 AD        ld b,AD */
    c->pc = 0x7C26u;
    c->b = 0xADu;
    /* 7C28  00           nop */
    c->pc = 0x7C28u;
    (void)0;
    /* 7C29  06 8F        ld b,8F */
    c->pc = 0x7C29u;
    c->b = 0x8Fu;
    /* 7C2B  EA FC AD     jp pe,ADFC */
    c->pc = 0x7C2Bu;
    if ((c->f & BB_F_PV)) {
        bb_unsupported(c, 0xADFCu, "jump target was not recovered");
        return;
    }
    /* 7C2E  78           ld a,b */
    c->pc = 0x7C2Eu;
    c->a = c->b;
    /* 7C2F  06 AD        ld b,AD */
    c->pc = 0x7C2Fu;
    c->b = 0xADu;
    /* 7C31  00           nop */
    c->pc = 0x7C31u;
    (void)0;
    /* 7C32  06 8F        ld b,8F */
    c->pc = 0x7C32u;
    c->b = 0x8Fu;
    /* 7C34  EA FC AD     jp pe,ADFC */
    c->pc = 0x7C34u;
    if ((c->f & BB_F_PV)) {
        bb_unsupported(c, 0xADFCu, "jump target was not recovered");
        return;
    }
    /* 7C37  78           ld a,b */
    c->pc = 0x7C37u;
    c->a = c->b;
    /* 7C38  06 AD        ld b,AD */
    c->pc = 0x7C38u;
    c->b = 0xADu;
    /* 7C3A  00           nop */
    c->pc = 0x7C3Au;
    (void)0;
    /* 7C3B  06 8F        ld b,8F */
    c->pc = 0x7C3Bu;
    c->b = 0x8Fu;
    /* 7C3D  EA FC AD     jp pe,ADFC */
    c->pc = 0x7C3Du;
    if ((c->f & BB_F_PV)) {
        bb_unsupported(c, 0xADFCu, "jump target was not recovered");
        return;
    }
    /* 7C40  78           ld a,b */
    c->pc = 0x7C40u;
    c->a = c->b;
    /* 7C41  06 AD        ld b,AD */
    c->pc = 0x7C41u;
    c->b = 0xADu;
    /* 7C43  00           nop */
    c->pc = 0x7C43u;
    (void)0;
    /* 7C44  06 AD        ld b,AD */
    c->pc = 0x7C44u;
    c->b = 0xADu;
    /* 7C46  78           ld a,b */
    c->pc = 0x7C46u;
    c->a = c->b;
    /* 7C47  8F           adc a,a */
    c->pc = 0x7C47u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7C48  EA FC 06     jp pe,06FC */
    c->pc = 0x7C48u;
    if ((c->f & BB_F_PV)) goto L06FC;
    /* 7C4B  AD           xor a,l */
    c->pc = 0x7C4Bu;
    c->a = bb_xor8(c, c->a, c->l);
    /* 7C4C  00           nop */
    c->pc = 0x7C4Cu;
    (void)0;
    /* 7C4D  06 8F        ld b,8F */
    c->pc = 0x7C4Du;
    c->b = 0x8Fu;
    /* 7C4F  EA FC AD     jp pe,ADFC */
    c->pc = 0x7C4Fu;
    if ((c->f & BB_F_PV)) {
        bb_unsupported(c, 0xADFCu, "jump target was not recovered");
        return;
    }
    /* 7C52  78           ld a,b */
    c->pc = 0x7C52u;
    c->a = c->b;
    /* 7C53  06 AD        ld b,AD */
    c->pc = 0x7C53u;
    c->b = 0xADu;
    /* 7C55  00           nop */
    c->pc = 0x7C55u;
    (void)0;
    /* 7C56  06 8F        ld b,8F */
    c->pc = 0x7C56u;
    c->b = 0x8Fu;
    /* 7C58  EA FC AD     jp pe,ADFC */
    c->pc = 0x7C58u;
    if ((c->f & BB_F_PV)) {
        bb_unsupported(c, 0xADFCu, "jump target was not recovered");
        return;
    }
    /* 7C5B  78           ld a,b */
    c->pc = 0x7C5Bu;
    c->a = c->b;
    /* 7C5C  06 AD        ld b,AD */
    c->pc = 0x7C5Cu;
    c->b = 0xADu;
    /* 7C5E  00           nop */
    c->pc = 0x7C5Eu;
    (void)0;
    /* 7C5F  06 8F        ld b,8F */
    c->pc = 0x7C5Fu;
    c->b = 0x8Fu;
    /* 7C61  EA FC AD     jp pe,ADFC */
    c->pc = 0x7C61u;
    if ((c->f & BB_F_PV)) {
        bb_unsupported(c, 0xADFCu, "jump target was not recovered");
        return;
    }
    /* 7C64  78           ld a,b */
    c->pc = 0x7C64u;
    c->a = c->b;
    /* 7C65  06 AD        ld b,AD */
    c->pc = 0x7C65u;
    c->b = 0xADu;
    /* 7C67  00           nop */
    c->pc = 0x7C67u;
    (void)0;
    /* 7C68  06 AD        ld b,AD */
    c->pc = 0x7C68u;
    c->b = 0xADu;
    /* 7C6A  78           ld a,b */
    c->pc = 0x7C6Au;
    c->a = c->b;
    /* 7C6B  8F           adc a,a */
    c->pc = 0x7C6Bu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7C6C  EA FC 06     jp pe,06FC */
    c->pc = 0x7C6Cu;
    if ((c->f & BB_F_PV)) goto L06FC;
    /* 7C6F  AD           xor a,l */
    c->pc = 0x7C6Fu;
    c->a = bb_xor8(c, c->a, c->l);
    /* 7C70  00           nop */
    c->pc = 0x7C70u;
    (void)0;
    /* 7C71  06 8F        ld b,8F */
    c->pc = 0x7C71u;
    c->b = 0x8Fu;
    /* 7C73  F0           ret p */
    c->pc = 0x7C73u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7C74  FC AD 78     call m,78AD */
    c->pc = 0x7C74u;
    if ((c->f & BB_F_S)) {
        bb_push16(c, 0x7C77u);
        bb_call(c, 0x78ADu);
    }
    /* 7C77  06 8F        ld b,8F */
    c->pc = 0x7C77u;
    c->b = 0x8Fu;
    /* 7C79  EA FC 06     jp pe,06FC */
    c->pc = 0x7C79u;
    if ((c->f & BB_F_PV)) goto L06FC;
    /* 7C7C  8F           adc a,a */
    c->pc = 0x7C7Cu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7C7D  F0           ret p */
    c->pc = 0x7C7Du;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7C7E  FC 06 8F     call m,8F06 */
    c->pc = 0x7C7Eu;
    if ((c->f & BB_F_S)) {
        bb_push16(c, 0x7C81u);
        bb_call(c, 0x8F06u);
    }
    /* 7C81  EA FC 06     jp pe,06FC */
    c->pc = 0x7C81u;
    if ((c->f & BB_F_PV)) goto L06FC;
    /* 7C84  8F           adc a,a */
    c->pc = 0x7C84u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7C85  F0           ret p */
    c->pc = 0x7C85u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7C86  FC 06 8F     call m,8F06 */
    c->pc = 0x7C86u;
    if ((c->f & BB_F_S)) {
        bb_push16(c, 0x7C89u);
        bb_call(c, 0x8F06u);
    }
    /* 7C89  EA FC 07     jp pe,07FC */
    c->pc = 0x7C89u;
    if ((c->f & BB_F_PV)) goto L07FC;
    /* 7C8C  8F           adc a,a */
    c->pc = 0x7C8Cu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7C8D  F0           ret p */
    c->pc = 0x7C8Du;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7C8E  FC 06 8F     call m,8F06 */
    c->pc = 0x7C8Eu;
    if ((c->f & BB_F_S)) {
        bb_push16(c, 0x7C91u);
        bb_call(c, 0x8F06u);
    }
    /* 7C91  EA FC 06     jp pe,06FC */
    c->pc = 0x7C91u;
    if ((c->f & BB_F_PV)) goto L06FC;
    /* 7C94  8F           adc a,a */
    c->pc = 0x7C94u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7C95  F0           ret p */
    c->pc = 0x7C95u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7C96  FC 06 8F     call m,8F06 */
    c->pc = 0x7C96u;
    if ((c->f & BB_F_S)) {
        bb_push16(c, 0x7C99u);
        bb_call(c, 0x8F06u);
    }
    /* 7C99  EA FC 06     jp pe,06FC */
    c->pc = 0x7C99u;
    if ((c->f & BB_F_PV)) goto L06FC;
    /* 7C9C  8F           adc a,a */
    c->pc = 0x7C9Cu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7C9D  F0           ret p */
    c->pc = 0x7C9Du;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7C9E  FC 06 8F     call m,8F06 */
    c->pc = 0x7C9Eu;
    if ((c->f & BB_F_S)) {
        bb_push16(c, 0x7CA1u);
        bb_call(c, 0x8F06u);
    }
    /* 7CA1  EA FC 06     jp pe,06FC */
    c->pc = 0x7CA1u;
    if ((c->f & BB_F_PV)) goto L06FC;
    /* 7CA4  8F           adc a,a */
    c->pc = 0x7CA4u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7CA5  F0           ret p */
    c->pc = 0x7CA5u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7CA6  FC 06 8F     call m,8F06 */
    c->pc = 0x7CA6u;
    if ((c->f & BB_F_S)) {
        bb_push16(c, 0x7CA9u);
        bb_call(c, 0x8F06u);
    }
    /* 7CA9  EA FC 06     jp pe,06FC */
    c->pc = 0x7CA9u;
    if ((c->f & BB_F_PV)) goto L06FC;
    /* 7CAC  8F           adc a,a */
    c->pc = 0x7CACu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7CAD  F0           ret p */
    c->pc = 0x7CADu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7CAE  FC 06 8F     call m,8F06 */
    c->pc = 0x7CAEu;
    if ((c->f & BB_F_S)) {
        bb_push16(c, 0x7CB1u);
        bb_call(c, 0x8F06u);
    }
    /* 7CB1  EA FC 1F     jp pe,1FFC */
    c->pc = 0x7CB1u;
    if ((c->f & BB_F_PV)) goto L1FFC;
    /* 7CB4  8F           adc a,a */
    c->pc = 0x7CB4u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 7CB5  E9           jp (hl) */
    c->pc = 0x7CB5u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
LE934:
    /* E934  CB 67        bit 4,a */
    c->pc = 0xE934u;
    bb_bit(c, 4u, c->a, c->a);
    /* E936  28 06        jr z,E93E */
    c->pc = 0xE936u;
    if ((c->f & BB_F_Z)) goto LE93E;
    /* E938  DD CB 21 E6  set 4,(ix+21) */
    c->pc = 0xE938u;
    WR8(bb_index16(c->ix, 33), (uint8_t)(RD8(bb_index16(c->ix, 33)) | (uint8_t)(1u << 4)));
    /* E93C  18 04        jr E942 */
    c->pc = 0xE93Cu;
    goto LE942;
LE93E:
    /* E93E  DD CB 21 A6  res 4,(ix+21) */
    c->pc = 0xE93Eu;
    WR8(bb_index16(c->ix, 33), (uint8_t)(RD8(bb_index16(c->ix, 33)) & (uint8_t)~(1u << 4)));
LE942:
    /* E942  E6 03        and a,03 */
    c->pc = 0xE942u;
    c->a = bb_and8(c, c->a, 0x03u);
    /* E944  0F           rrca */
    c->pc = 0xE944u;
    bb_rrca(c);
    /* E945  0F           rrca */
    c->pc = 0xE945u;
    bb_rrca(c);
    /* E946  57           ld d,a */
    c->pc = 0xE946u;
    c->d = c->a;
    /* E947  DD 7E 20     ld a,(ix+20) */
    c->pc = 0xE947u;
    c->a = RD8(bb_index16(c->ix, 32));
    /* E94A  E6 3F        and a,3F */
    c->pc = 0xE94Au;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* E94C  B2           or a,d */
    c->pc = 0xE94Cu;
    c->a = bb_or8(c, c->a, c->d);
    /* E94D  DD 77 20     ld (ix+20),a */
    c->pc = 0xE94Du;
    WR8(bb_index16(c->ix, 32), c->a);
    /* E950  11 00 01     ld de,0100 */
    c->pc = 0xE950u;
    bb_set_de(c, 0x0100u);
    /* E953  C9           ret */
    c->pc = 0xE953u;
    c->pc = bb_pop16(c);
    return;
}

