/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  13
 * FUNCTIONS: 1 (direct 0, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   sound:fixed:0x387C
 * PROBLEM:  unresolved edge at 0xAC78: branch target is not executable memory; unresolved edge at 0xB078: branch target is not executable memory; unresolved edge at 0x9839: branch target is not executable memory; unresolved edge at 0xB075: branch target is not executable memory; call at 0x39DA targets 0xDA33, which is not a recovered function; call at 0x3A06 targets 0xDA33, which is not a recovered function; call at 0x3A30 targets 0xDA33, which is not a recovered function; call at 0x3A58 targets 0xDA33, which is not a recovered function; call at 0x3A58 targets 0xDA33, which is not a recovered function; call at 0x3A30 targets 0xDA33, which is not a recovered function
 * EVIDENCE:
 *   - rule emission: 37 block(s), 483 instruction(s), 4 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   113B  47           ld b,a
 *   113C  11 DD 2A     ld de,2ADD
 *   113F  92           sub a,d
 *   1140  8F           adc a,a
 *   1141  D0           ret nc
 *   387C  01 0A 81     ld bc,810A
 *   387F  72           ld (hl),d
 *   3880  74           ld (hl),h
 *   3881  9E           sbc a,(hl)
 *   3882  81           add a,c
 *   3883  01 FF 81     ld bc,81FF
 *   3886  87           add a,a
 *   3887  74           ld (hl),h
 *   3888  A2           and a,d
 *   3889  81           add a,c
 *   388A  01 FF 81     ld bc,81FF
 *   388D  9A           sbc a,d
 *   388E  74           ld (hl),h
 *   388F  A6           and a,(hl)
 *   3890  81           add a,c
 *   3891  01 FF 81     ld bc,81FF
 *   3894  AD           xor a,l
 *   3895  74           ld (hl),h
 *   3896  AA           xor a,d
 *   3897  81           add a,c
 *   3898  01 FF 81     ld bc,81FF
 *   389B  C0           ret nz
 *   389C  74           ld (hl),h
 *   389D  AE           xor a,(hl)
 *   389E  81           add a,c
 *   389F  01 FF 81     ld bc,81FF
 *   38A2  D3 74        out (74),a
 *   38A4  B2           or a,d
 *   38A5  81           add a,c
 *   38A6  01 FF 81     ld bc,81FF
 *   38A9  E6 74        and a,74
 *   38AB  B6           or a,(hl)
 *   38AC  81           add a,c
 *   38AD  01 FF 81     ld bc,81FF
 *   38B0  F9           ld sp,hl
 *   38B1  74           ld (hl),h
 *   38B2  BA           cp a,d
 *   38B3  81           add a,c
 *   38B4  01 FF 81     ld bc,81FF
 *   38B7  0C           inc c
 *   38B8  75           ld (hl),l
 *   38B9  09           add hl,bc
 *   38BA  CC 38 ED     call z,ED38
 *   38BC  ED 38        nop
 *   38BD  38 F4        jr c,38B3
 *   38BE  F4 38 FB     call p,FB38
 *   38BF  38 FB        jr c,38BC
 *   38C1  38 02        jr c,38C5
 *   38C3  39           add hl,sp
 *   38C4  09           add hl,bc
 *   38C5  39           add hl,sp
 *   38C6  10 39        djnz 3901
 *   38C8  17           rla
 *   38C9  39           add hl,sp
 *   38CA  1E 39        ld e,39
 *   38CC  98           sbc a,b
 *   38CD  81           add a,c
 *   38CE  01 FF 81     ld bc,81FF
 *   38D1  B4           or a,h
 *   38D2  77           ld (hl),a
 *   38D3  09           add hl,bc
 *   38D4  E6 38        and a,38
 *   38D6  ED 38        nop
 *   38D8  F4 38 FB     call p,FB38
 *   38DB  38 02        jr c,38DF
 *   38DD  39           add hl,sp
 *   38DE  09           add hl,bc
 *   38DF  39           add hl,sp
 *   38E0  10 39        djnz 391B
 *   38E2  17           rla
 *   38E3  39           add hl,sp
 *   38E4  1E 39        ld e,39
 *   38E6  98           sbc a,b
 *   38E7  81           add a,c
 *   38E8  01 FF 81     ld bc,81FF
 *   38EB  9B           sbc a,e
 *   38EC  77           ld (hl),a
 *   38ED  9C           sbc a,h
 *   38EE  81           add a,c
 *   38EF  01 FF 81     ld bc,81FF
 *   38F2  D1           pop de
 *   38F3  77           ld (hl),a
 *   38F4  A0           and a,b
 *   38F5  81           add a,c
 *   38F6  01 FF 81     ld bc,81FF
 *   38F9  E7           rst 20h
 *   38FA  77           ld (hl),a
 *   38FB  A4           and a,h
 *   38FC  81           add a,c
 *   38FD  01 FF 81     ld bc,81FF
 *   3900  FD 77 A8     ld (iy-58),a
 *   3901  77           ld (hl),a
 *   3902  A8           xor a,b
 *   3903  81           add a,c
 *   3904  01 FF 81     ld bc,81FF
 *   3907  13           inc de
 *   3908  78           ld a,b
 *   3909  AC           xor a,h
 *   390A  81           add a,c
 *   390B  01 FF 81     ld bc,81FF
 *   390E  13           inc de
 *   390F  78           ld a,b
 *   3910  B0           or a,b
 *   3911  81           add a,c
 *   3912  01 FF 81     ld bc,81FF
 *   3915  13           inc de
 *   3916  78           ld a,b
 *   3917  B4           or a,h
 *   3918  81           add a,c
 *   3919  01 FF 81     ld bc,81FF
 *   391B  81           add a,c
 *   391C  13           inc de
 *   391D  78           ld a,b
 *   391E  B8           cp a,b
 *   391F  81           add a,c
 *   3920  01 FF 81     ld bc,81FF
 *   3923  13           inc de
 *   3924  78           ld a,b
 *   3925  09           add hl,bc
 *   3926  38 39        jr c,3961
 *   3928  3F           ccf
 *   3929  39           add hl,sp
 *   392A  46           ld b,(hl)
 *   392B  39           add hl,sp
 *   392C  4D           ld c,l
 *   392D  39           add hl,sp
 *   392E  54           ld d,h
 *   392F  39           add hl,sp
 *   3930  5B           ld e,e
 *   3931  39           add hl,sp
 *   3932  62           ld h,d
 *   3933  39           add hl,sp
 *   3934  69           ld l,c
 *   3935  39           add hl,sp
 *   3936  70           ld (hl),b
 *   3937  39           add hl,sp
 *   3938  98           sbc a,b
 *   3939  81           add a,c
 *   393A  01 FF 81     ld bc,81FF
 *   393D  1F           rra
 *   393E  78           ld a,b
 *   393F  9C           sbc a,h
 *   3940  81           add a,c
 *   3941  01 FF 81     ld bc,81FF
 *   3944  4A           ld c,d
 *   3945  78           ld a,b
 *   3946  A0           and a,b
 *   3947  81           add a,c
 *   3948  01 FF 81     ld bc,81FF
 *   394B  72           ld (hl),d
 *   394C  78           ld a,b
 *   394D  A4           and a,h
 *   394E  81           add a,c
 *   394F  01 FF 81     ld bc,81FF
 *   3952  9A           sbc a,d
 *   3953  78           ld a,b
 *   3954  A8           xor a,b
 *   3955  81           add a,c
 *   3956  01 FF 81     ld bc,81FF
 *   3959  C2 78 AC     jp nz,AC78
 *   395C  81           add a,c
 *   395D  01 FF 81     ld bc,81FF
 *   3960  EA 78 B0     jp pe,B078
 *   3961  78           ld a,b
 *   3962  B0           or a,b
 *   3963  81           add a,c
 *   3964  01 FF 81     ld bc,81FF
 *   3967  12           ld (de),a
 *   3968  79           ld a,c
 *   3969  B4           or a,h
 *   396A  81           add a,c
 *   396B  01 FF 81     ld bc,81FF
 *   396E  84           add a,h
 *   396F  79           ld a,c
 *   3970  B8           cp a,b
 *   3971  81           add a,c
 *   3972  01 FF 81     ld bc,81FF
 *   3975  F6 79        or a,79
 *   3977  09           add hl,bc
 *   3978  8A           adc a,d
 *   3979  39           add hl,sp
 *   397A  91           sub a,c
 *   397B  39           add hl,sp
 *   397C  98           sbc a,b
 *   397D  39           add hl,sp
 *   397E  9F           sbc a,a
 *   397F  39           add hl,sp
 *   3980  A6           and a,(hl)
 *   3981  39           add hl,sp
 *   3982  AD           xor a,l
 *   3983  39           add hl,sp
 *   3984  B4           or a,h
 *   3985  39           add hl,sp
 *   3986  BB           cp a,e
 *   3987  39           add hl,sp
 *   3988  C2 39 98     jp nz,9839
 *   398B  81           add a,c
 *   398C  01 FF 81     ld bc,81FF
 *   398F  1E 75        ld e,75
 *   3991  9C           sbc a,h
 *   3992  81           add a,c
 *   3993  01 FF 81     ld bc,81FF
 *   3996  3B           dec sp
 *   3997  75           ld (hl),l
 *   3998  A0           and a,b
 *   3999  81           add a,c
 *   399A  01 FF 81     ld bc,81FF
 *   399D  55           ld d,l
 *   399E  75           ld (hl),l
 *   399F  A4           and a,h
 *   39A0  81           add a,c
 *   39A1  01 FF 81     ld bc,81FF
 *   39A4  84           add a,h
 *   39A5  75           ld (hl),l
 *   39A6  A8           xor a,b
 *   39A7  81           add a,c
 *   39A8  01 FF 81     ld bc,81FF
 *   39AB  B3           or a,e
 *   39AC  75           ld (hl),l
 *   39AD  AC           xor a,h
 *   39AE  81           add a,c
 *   39AF  01 FF 81     ld bc,81FF
 *   39B2  E2 75 B0     jp po,B075
 *   39B5  81           add a,c
 *   39B6  01 FF 81     ld bc,81FF
 *   39B9  24           inc h
 *   39BA  5B           ld e,e
 *   39BB  B4           or a,h
 *   39BC  81           add a,c
 *   39BD  01 FF 81     ld bc,81FF
 *   39C0  24           inc h
 *   39C1  5B           ld e,e
 *   39C2  B8           cp a,b
 *   39C3  81           add a,c
 *   39C4  01 FF 81     ld bc,81FF
 *   39C7  24           inc h
 *   39C8  5B           ld e,e
 *   39C9  11 EC 39     ld de,39EC
 *   39CC  35           dec (hl)
 *   39CD  34           inc (hl)
 *   39CE  78           ld a,b
 *   39CF  33           inc sp
 *   39D0  86           add a,(hl)
 *   39D1  33           inc sp
 *   39D2  94           sub a,h
 *   39D3  33           inc sp
 *   39D4  A2           and a,d
 *   39D5  33           inc sp
 *   39D6  B0           or a,b
 *   39D7  33           inc sp
 *   39D8  BE           cp a,(hl)
 *   39D9  33           inc sp
 *   39DA  CC 33 DA     call z,DA33
 *   39DD  33           inc sp
 *   39DE  E8           ret pe
 *   39DF  33           inc sp
 *   39E0  04           inc b
 *   39E1  34           inc (hl)
 *   39E2  12           ld (de),a
 *   39E3  34           inc (hl)
 *   39E4  20 34        jr nz,3A1A
 *   39E6  0B           dec bc
 *   39E7  34           inc (hl)
 *   39E8  19           add hl,de
 *   39E9  34           inc (hl)
 *   39EA  27           daa
 *   39EB  34           inc (hl)
 *   39EC  84           add a,h
 *   39ED  01 01 FF     ld bc,FF01
 *   39F0  00           nop
 *   39F1  EA 3B 11     jp pe,113B
 *   39F4  16 3A        ld d,3A
 *   39F6  2E 34        ld l,34
 *   39F8  35           dec (hl)
 *   39F9  34           inc (hl)
 *   39FA  78           ld a,b
 *   39FB  33           inc sp
 *   39FC  86           add a,(hl)
 *   39FD  33           inc sp
 *   39FE  94           sub a,h
 *   39FF  33           inc sp
 *   3A00  A2           and a,d
 *   3A01  33           inc sp
 *   3A02  B0           or a,b
 *   3A03  33           inc sp
 *   3A04  BE           cp a,(hl)
 *   3A05  33           inc sp
 *   3A06  CC 33 DA     call z,DA33
 *   3A09  33           inc sp
 *   3A0A  E8           ret pe
 *   3A0B  33           inc sp
 *   3A0C  12           ld (de),a
 *   3A0D  34           inc (hl)
 *   3A0E  20 34        jr nz,3A44
 *   3A10  0B           dec bc
 *   3A11  34           inc (hl)
 *   3A12  19           add hl,de
 *   3A13  34           inc (hl)
 *   3A14  27           daa
 *   3A15  34           inc (hl)
 *   3A16  8C           adc a,h
 *   3A17  01 01 FF     ld bc,FF01
 *   3A1A  00           nop
 *   3A1B  00           nop
 *   3A1C  3C           inc a
 *   3A1D  11 40 3A     ld de,3A40
 *   3A20  2E 34        ld l,34
 *   3A22  35           dec (hl)
 *   3A23  34           inc (hl)
 *   3A24  78           ld a,b
 *   3A25  33           inc sp
 *   3A26  86           add a,(hl)
 *   3A27  33           inc sp
 *   3A28  94           sub a,h
 *   3A29  33           inc sp
 *   3A2A  A2           and a,d
 *   3A2B  33           inc sp
 *   3A2C  B0           or a,b
 *   3A2D  33           inc sp
 *   3A2E  BE           cp a,(hl)
 *   3A2F  33           inc sp
 *   3A30  CC 33 DA     call z,DA33
 *   3A33  33           inc sp
 *   3A34  E8           ret pe
 *   3A35  33           inc sp
 *   3A36  12           ld (de),a
 *   3A37  34           inc (hl)
 *   3A38  20 34        jr nz,3A6E
 *   3A3A  0B           dec bc
 *   3A3B  34           inc (hl)
 *   3A3C  19           add hl,de
 *   3A3D  34           inc (hl)
 *   3A3E  27           daa
 *   3A3F  34           inc (hl)
 *   3A40  8C           adc a,h
 *   3A41  01 01 FF     ld bc,FF01
 *   3A44  00           nop
 *   3A45  32 3C 11     ld (113C),a
 *   3A48  6A           ld l,d
 *   3A49  3A 2E 34     ld a,(342E)
 *   3A4C  35           dec (hl)
 *   3A4D  34           inc (hl)
 *   3A4E  86           add a,(hl)
 *   3A4F  33           inc sp
 *   3A50  94           sub a,h
 *   3A51  33           inc sp
 *   3A52  A2           and a,d
 *   3A53  33           inc sp
 *   3A54  B0           or a,b
 *   3A55  33           inc sp
 *   3A56  BE           cp a,(hl)
 *   3A57  33           inc sp
 *   3A58  CC 33 DA     call z,DA33
 *   3A5B  33           inc sp
 *   3A5C  E8           ret pe
 *   3A5D  33           inc sp
 *   3A5E  04           inc b
 *   3A5F  34           inc (hl)
 *   3A60  12           ld (de),a
 *   3A61  34           inc (hl)
 *   3A62  20 34        jr nz,3A98
 *   3A64  0B           dec bc
 *   3A65  34           inc (hl)
 *   3A66  19           add hl,de
 *   3A67  34           inc (hl)
 *   3A68  27           daa
 *   3A69  34           inc (hl)
 *   3A6A  98           sbc a,b
 *   3A6B  01 01 FF     ld bc,FF01
 *   3A6E  00           nop
 *   3A6F  64           ld h,h
 *   3A70  3C           inc a
 *   3A71  00           nop
 *   3A72  00           nop
 *   3A73  FF           rst 38h
 *   3A74  76           halt
 *   3A98  00           nop
 *   3A99  FF           rst 38h
 *   3A9A  0B           dec bc
 *   3A9B  3B           dec sp
 *   3A9C  00           nop
 *   3A9D  00           nop
 *   3A9E  FF           rst 38h
 *   3A9F  0E 3B        ld c,3B
 *   3AA1  00           nop
 *   3AA2  00           nop
 *   3AA3  FF           rst 38h
 *   3AA4  13           inc de
 *   3AA5  3B           dec sp
 *   3AA6  00           nop
 *   3AA7  00           nop
 *   3AA8  FF           rst 38h
 *   3AA9  16 3B        ld d,3B
 *   3AAB  00           nop
 *   3AAC  00           nop
 *   3AAD  FF           rst 38h
 *   3AAE  19           add hl,de
 *   3AAF  3B           dec sp
 *   3AB0  00           nop
 *   3AB1  00           nop
 *   3AB2  FF           rst 38h
 *   3AB3  1E 3B        ld e,3B
 *   3AB5  00           nop
 *   3AB6  00           nop
 *   3AB7  FF           rst 38h
 *   3AB8  21 3B 00     ld hl,003B
 *   3ABB  00           nop
 *   3ABC  FF           rst 38h
 *   3ABD  24           inc h
 *   3ABE  3B           dec sp
 *   3ABF  00           nop
 *   3AC0  00           nop
 *   3AC1  FF           rst 38h
 *   3AC2  27           daa
 *   3AC3  3B           dec sp
 *   3AC4  00           nop
 *   3AC5  00           nop
 *   3AC6  FF           rst 38h
 *   3AC7  2C           inc l
 *   3AC8  3B           dec sp
 *   3AC9  00           nop
 *   3ACA  00           nop
 *   3ACB  FF           rst 38h
 *   3ACC  2F           cpl
 *   3ACD  3B           dec sp
 *   3ACE  00           nop
 *   3ACF  00           nop
 *   3AD0  FF           rst 38h
 *   3AD1  33           inc sp
 *   3AD2  3B           dec sp
 *   3AD3  00           nop
 *   3AD4  00           nop
 *   3AD5  FF           rst 38h
 *   3AD6  36 3B        ld (hl),3B
 *   3AD8  00           nop
 *   3AD9  00           nop
 *   3ADA  FF           rst 38h
 *   3ADB  39           add hl,sp
 *   3ADC  3B           dec sp
 *   3ADD  FF           rst 38h
 *   3ADE  81           add a,c
 *   3ADF  00           nop
 *   3AE0  00           nop
 *   3AE1  F0           ret p
 *   3AE2  00           nop
 *   3AE3  80           add a,b
 *   3AE4  90           sub a,b
 *   3AE5  00           nop
 *   3AE6  10 F0        djnz 3AD8
 *   3AE8  00           nop
 *   3AE9  80           add a,b
 *   3AEA  88           adc a,b
 *   3AEB  90           sub a,b
 *   3AEC  98           sbc a,b
 *   3AED  90           sub a,b
 *   3AEE  88           adc a,b
 *   3AEF  80           add a,b
 *   3AF0  78           ld a,b
 *   3AF1  70           ld (hl),b
 *   3AF2  68           ld l,b
 *   3AF3  70           ld (hl),b
 *   3AF4  78           ld a,b
 *   3AF5  00           nop
 *   3AF6  80           add a,b
 *   3AF7  81           add a,c
 *   3AF8  83           add a,e
 *   3AF9  87           add a,a
 *   3AFA  8C           adc a,h
 *   3AFB  92           sub a,d
 *   3AFC  8C           adc a,h
 *   3AFD  87           add a,a
 *   3AFE  83           add a,e
 *   3AFF  81           add a,c
 *   3B00  80           add a,b
 *   3B01  7F           ld a,a
 *   3B02  7D           ld a,l
 *   3B03  7A           ld a,d
 *   3B04  76           halt
 */
void snd_sub_387C(bb_cpu *c)
{
L113B:
    /* 113B  47           ld b,a */
    c->pc = 0x113Bu;
    c->b = c->a;
    /* 113C  11 DD 2A     ld de,2ADD */
    c->pc = 0x113Cu;
    bb_set_de(c, 0x2ADDu);
    /* 113F  92           sub a,d */
    c->pc = 0x113Fu;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 1140  8F           adc a,a */
    c->pc = 0x1140u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 1141  D0           ret nc */
    c->pc = 0x1141u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 387C  01 0A 81     ld bc,810A */
    c->pc = 0x387Cu;
    bb_set_bc(c, 0x810Au);
    /* 387F  72           ld (hl),d */
    c->pc = 0x387Fu;
    WR8(bb_get_hl(c), c->d);
    /* 3880  74           ld (hl),h */
    c->pc = 0x3880u;
    WR8(bb_get_hl(c), c->h);
    /* 3881  9E           sbc a,(hl) */
    c->pc = 0x3881u;
    c->a = bb_sbc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 3882  81           add a,c */
    c->pc = 0x3882u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3883  01 FF 81     ld bc,81FF */
    c->pc = 0x3883u;
    bb_set_bc(c, 0x81FFu);
    /* 3886  87           add a,a */
    c->pc = 0x3886u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3887  74           ld (hl),h */
    c->pc = 0x3887u;
    WR8(bb_get_hl(c), c->h);
    /* 3888  A2           and a,d */
    c->pc = 0x3888u;
    c->a = bb_and8(c, c->a, c->d);
    /* 3889  81           add a,c */
    c->pc = 0x3889u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 388A  01 FF 81     ld bc,81FF */
    c->pc = 0x388Au;
    bb_set_bc(c, 0x81FFu);
    /* 388D  9A           sbc a,d */
    c->pc = 0x388Du;
    c->a = bb_sbc8(c, c->a, c->d, BB_CARRY(c));
    /* 388E  74           ld (hl),h */
    c->pc = 0x388Eu;
    WR8(bb_get_hl(c), c->h);
    /* 388F  A6           and a,(hl) */
    c->pc = 0x388Fu;
    c->a = bb_and8(c, c->a, RD8(bb_get_hl(c)));
    /* 3890  81           add a,c */
    c->pc = 0x3890u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3891  01 FF 81     ld bc,81FF */
    c->pc = 0x3891u;
    bb_set_bc(c, 0x81FFu);
    /* 3894  AD           xor a,l */
    c->pc = 0x3894u;
    c->a = bb_xor8(c, c->a, c->l);
    /* 3895  74           ld (hl),h */
    c->pc = 0x3895u;
    WR8(bb_get_hl(c), c->h);
    /* 3896  AA           xor a,d */
    c->pc = 0x3896u;
    c->a = bb_xor8(c, c->a, c->d);
    /* 3897  81           add a,c */
    c->pc = 0x3897u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3898  01 FF 81     ld bc,81FF */
    c->pc = 0x3898u;
    bb_set_bc(c, 0x81FFu);
    /* 389B  C0           ret nz */
    c->pc = 0x389Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 389C  74           ld (hl),h */
    c->pc = 0x389Cu;
    WR8(bb_get_hl(c), c->h);
    /* 389D  AE           xor a,(hl) */
    c->pc = 0x389Du;
    c->a = bb_xor8(c, c->a, RD8(bb_get_hl(c)));
    /* 389E  81           add a,c */
    c->pc = 0x389Eu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 389F  01 FF 81     ld bc,81FF */
    c->pc = 0x389Fu;
    bb_set_bc(c, 0x81FFu);
    /* 38A2  D3 74        out (74),a */
    c->pc = 0x38A2u;
    OUT8((uint16_t)(((uint16_t)c->a << 8) | 0x74u), c->a);
    /* 38A4  B2           or a,d */
    c->pc = 0x38A4u;
    c->a = bb_or8(c, c->a, c->d);
    /* 38A5  81           add a,c */
    c->pc = 0x38A5u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 38A6  01 FF 81     ld bc,81FF */
    c->pc = 0x38A6u;
    bb_set_bc(c, 0x81FFu);
    /* 38A9  E6 74        and a,74 */
    c->pc = 0x38A9u;
    c->a = bb_and8(c, c->a, 0x74u);
    /* 38AB  B6           or a,(hl) */
    c->pc = 0x38ABu;
    c->a = bb_or8(c, c->a, RD8(bb_get_hl(c)));
    /* 38AC  81           add a,c */
    c->pc = 0x38ACu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 38AD  01 FF 81     ld bc,81FF */
    c->pc = 0x38ADu;
    bb_set_bc(c, 0x81FFu);
    /* 38B0  F9           ld sp,hl */
    c->pc = 0x38B0u;
    c->sp = bb_get_hl(c);
    /* 38B1  74           ld (hl),h */
    c->pc = 0x38B1u;
    WR8(bb_get_hl(c), c->h);
    /* 38B2  BA           cp a,d */
    c->pc = 0x38B2u;
    bb_cp8(c, c->a, c->d);
L38B3:
    /* 38B3  81           add a,c */
    c->pc = 0x38B3u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 38B4  01 FF 81     ld bc,81FF */
    c->pc = 0x38B4u;
    bb_set_bc(c, 0x81FFu);
    /* 38B7  0C           inc c */
    c->pc = 0x38B7u;
    c->c = bb_inc8(c, c->c);
    /* 38B8  75           ld (hl),l */
    c->pc = 0x38B8u;
    WR8(bb_get_hl(c), c->l);
    /* 38B9  09           add hl,bc */
    c->pc = 0x38B9u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 38BA  CC 38 ED     call z,ED38 */
    c->pc = 0x38BAu;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x38BDu);
        bb_call(c, 0xED38u);
    }
    /* gap after 0x38BA: the previous block had no terminator */
    bb_unsupported(c, 0x38BDu, "control left the recovered block");
    return;
L38BC:
    /* 38BC  ED 38        nop */
    c->pc = 0x38BCu;
    (void)0;
    /* gap after 0x38BC: the previous block had no terminator */
    bb_unsupported(c, 0x38BEu, "control left the recovered block");
    return;
    /* 38BD  38 F4        jr c,38B3 */
    c->pc = 0x38BDu;
    if ((c->f & BB_F_C)) goto L38B3;
    /* 38BE  F4 38 FB     call p,FB38 */
    c->pc = 0x38BEu;
    if (!(c->f & BB_F_S)) {
        bb_push16(c, 0x38C1u);
        bb_call(c, 0xFB38u);
    }
    /* gap after 0x38BE: the previous block had no terminator */
    bb_unsupported(c, 0x38C1u, "control left the recovered block");
    return;
    /* 38BF  38 FB        jr c,38BC */
    c->pc = 0x38BFu;
    if ((c->f & BB_F_C)) goto L38BC;
    /* 38C1  38 02        jr c,38C5 */
    c->pc = 0x38C1u;
    if ((c->f & BB_F_C)) goto L38C5;
    /* 38C3  39           add hl,sp */
    c->pc = 0x38C3u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 38C4  09           add hl,bc */
    c->pc = 0x38C4u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
L38C5:
    /* 38C5  39           add hl,sp */
    c->pc = 0x38C5u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 38C6  10 39        djnz 3901 */
    c->pc = 0x38C6u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3901;
    /* 38C8  17           rla */
    c->pc = 0x38C8u;
    bb_rla(c);
    /* 38C9  39           add hl,sp */
    c->pc = 0x38C9u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 38CA  1E 39        ld e,39 */
    c->pc = 0x38CAu;
    c->e = 0x39u;
    /* 38CC  98           sbc a,b */
    c->pc = 0x38CCu;
    c->a = bb_sbc8(c, c->a, c->b, BB_CARRY(c));
    /* 38CD  81           add a,c */
    c->pc = 0x38CDu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 38CE  01 FF 81     ld bc,81FF */
    c->pc = 0x38CEu;
    bb_set_bc(c, 0x81FFu);
    /* 38D1  B4           or a,h */
    c->pc = 0x38D1u;
    c->a = bb_or8(c, c->a, c->h);
    /* 38D2  77           ld (hl),a */
    c->pc = 0x38D2u;
    WR8(bb_get_hl(c), c->a);
    /* 38D3  09           add hl,bc */
    c->pc = 0x38D3u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 38D4  E6 38        and a,38 */
    c->pc = 0x38D4u;
    c->a = bb_and8(c, c->a, 0x38u);
    /* 38D6  ED 38        nop */
    c->pc = 0x38D6u;
    (void)0;
    /* 38D8  F4 38 FB     call p,FB38 */
    c->pc = 0x38D8u;
    if (!(c->f & BB_F_S)) {
        bb_push16(c, 0x38DBu);
        bb_call(c, 0xFB38u);
    }
    /* 38DB  38 02        jr c,38DF */
    c->pc = 0x38DBu;
    if ((c->f & BB_F_C)) goto L38DF;
    /* 38DD  39           add hl,sp */
    c->pc = 0x38DDu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 38DE  09           add hl,bc */
    c->pc = 0x38DEu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
L38DF:
    /* 38DF  39           add hl,sp */
    c->pc = 0x38DFu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 38E0  10 39        djnz 391B */
    c->pc = 0x38E0u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L391B;
    /* 38E2  17           rla */
    c->pc = 0x38E2u;
    bb_rla(c);
    /* 38E3  39           add hl,sp */
    c->pc = 0x38E3u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 38E4  1E 39        ld e,39 */
    c->pc = 0x38E4u;
    c->e = 0x39u;
    /* 38E6  98           sbc a,b */
    c->pc = 0x38E6u;
    c->a = bb_sbc8(c, c->a, c->b, BB_CARRY(c));
    /* 38E7  81           add a,c */
    c->pc = 0x38E7u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 38E8  01 FF 81     ld bc,81FF */
    c->pc = 0x38E8u;
    bb_set_bc(c, 0x81FFu);
    /* 38EB  9B           sbc a,e */
    c->pc = 0x38EBu;
    c->a = bb_sbc8(c, c->a, c->e, BB_CARRY(c));
    /* 38EC  77           ld (hl),a */
    c->pc = 0x38ECu;
    WR8(bb_get_hl(c), c->a);
    /* 38ED  9C           sbc a,h */
    c->pc = 0x38EDu;
    c->a = bb_sbc8(c, c->a, c->h, BB_CARRY(c));
    /* 38EE  81           add a,c */
    c->pc = 0x38EEu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 38EF  01 FF 81     ld bc,81FF */
    c->pc = 0x38EFu;
    bb_set_bc(c, 0x81FFu);
    /* 38F2  D1           pop de */
    c->pc = 0x38F2u;
    bb_set_de(c, bb_pop16(c));
    /* 38F3  77           ld (hl),a */
    c->pc = 0x38F3u;
    WR8(bb_get_hl(c), c->a);
    /* 38F4  A0           and a,b */
    c->pc = 0x38F4u;
    c->a = bb_and8(c, c->a, c->b);
    /* 38F5  81           add a,c */
    c->pc = 0x38F5u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 38F6  01 FF 81     ld bc,81FF */
    c->pc = 0x38F6u;
    bb_set_bc(c, 0x81FFu);
    /* 38F9  E7           rst 20h */
    c->pc = 0x38F9u;
    bb_push16(c, 0x38FAu);
    bb_call(c, 0x20u);
    /* 38FA  77           ld (hl),a */
    c->pc = 0x38FAu;
    WR8(bb_get_hl(c), c->a);
    /* 38FB  A4           and a,h */
    c->pc = 0x38FBu;
    c->a = bb_and8(c, c->a, c->h);
    /* 38FC  81           add a,c */
    c->pc = 0x38FCu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 38FD  01 FF 81     ld bc,81FF */
    c->pc = 0x38FDu;
    bb_set_bc(c, 0x81FFu);
    /* 3900  FD 77 A8     ld (iy-58),a */
    c->pc = 0x3900u;
    WR8(bb_index16(c->iy, -88), c->a);
    /* gap after 0x3900: the previous block had no terminator */
    bb_unsupported(c, 0x3903u, "control left the recovered block");
    return;
L3901:
    /* 3901  77           ld (hl),a */
    c->pc = 0x3901u;
    WR8(bb_get_hl(c), c->a);
    /* 3902  A8           xor a,b */
    c->pc = 0x3902u;
    c->a = bb_xor8(c, c->a, c->b);
    /* 3903  81           add a,c */
    c->pc = 0x3903u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3904  01 FF 81     ld bc,81FF */
    c->pc = 0x3904u;
    bb_set_bc(c, 0x81FFu);
    /* 3907  13           inc de */
    c->pc = 0x3907u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3908  78           ld a,b */
    c->pc = 0x3908u;
    c->a = c->b;
    /* 3909  AC           xor a,h */
    c->pc = 0x3909u;
    c->a = bb_xor8(c, c->a, c->h);
    /* 390A  81           add a,c */
    c->pc = 0x390Au;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 390B  01 FF 81     ld bc,81FF */
    c->pc = 0x390Bu;
    bb_set_bc(c, 0x81FFu);
    /* 390E  13           inc de */
    c->pc = 0x390Eu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 390F  78           ld a,b */
    c->pc = 0x390Fu;
    c->a = c->b;
    /* 3910  B0           or a,b */
    c->pc = 0x3910u;
    c->a = bb_or8(c, c->a, c->b);
    /* 3911  81           add a,c */
    c->pc = 0x3911u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3912  01 FF 81     ld bc,81FF */
    c->pc = 0x3912u;
    bb_set_bc(c, 0x81FFu);
    /* 3915  13           inc de */
    c->pc = 0x3915u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3916  78           ld a,b */
    c->pc = 0x3916u;
    c->a = c->b;
    /* 3917  B4           or a,h */
    c->pc = 0x3917u;
    c->a = bb_or8(c, c->a, c->h);
    /* 3918  81           add a,c */
    c->pc = 0x3918u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3919  01 FF 81     ld bc,81FF */
    c->pc = 0x3919u;
    bb_set_bc(c, 0x81FFu);
    /* gap after 0x3919: the previous block had no terminator */
    bb_unsupported(c, 0x391Cu, "control left the recovered block");
    return;
L391B:
    /* 391B  81           add a,c */
    c->pc = 0x391Bu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 391C  13           inc de */
    c->pc = 0x391Cu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 391D  78           ld a,b */
    c->pc = 0x391Du;
    c->a = c->b;
    /* 391E  B8           cp a,b */
    c->pc = 0x391Eu;
    bb_cp8(c, c->a, c->b);
    /* 391F  81           add a,c */
    c->pc = 0x391Fu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3920  01 FF 81     ld bc,81FF */
    c->pc = 0x3920u;
    bb_set_bc(c, 0x81FFu);
    /* 3923  13           inc de */
    c->pc = 0x3923u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3924  78           ld a,b */
    c->pc = 0x3924u;
    c->a = c->b;
    /* 3925  09           add hl,bc */
    c->pc = 0x3925u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 3926  38 39        jr c,3961 */
    c->pc = 0x3926u;
    if ((c->f & BB_F_C)) goto L3961;
    /* 3928  3F           ccf */
    c->pc = 0x3928u;
    bb_ccf(c);
    /* 3929  39           add hl,sp */
    c->pc = 0x3929u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 392A  46           ld b,(hl) */
    c->pc = 0x392Au;
    c->b = RD8(bb_get_hl(c));
    /* 392B  39           add hl,sp */
    c->pc = 0x392Bu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 392C  4D           ld c,l */
    c->pc = 0x392Cu;
    c->c = c->l;
    /* 392D  39           add hl,sp */
    c->pc = 0x392Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 392E  54           ld d,h */
    c->pc = 0x392Eu;
    c->d = c->h;
    /* 392F  39           add hl,sp */
    c->pc = 0x392Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3930  5B           ld e,e */
    c->pc = 0x3930u;
    c->e = c->e;
    /* 3931  39           add hl,sp */
    c->pc = 0x3931u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3932  62           ld h,d */
    c->pc = 0x3932u;
    c->h = c->d;
    /* 3933  39           add hl,sp */
    c->pc = 0x3933u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3934  69           ld l,c */
    c->pc = 0x3934u;
    c->l = c->c;
    /* 3935  39           add hl,sp */
    c->pc = 0x3935u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3936  70           ld (hl),b */
    c->pc = 0x3936u;
    WR8(bb_get_hl(c), c->b);
    /* 3937  39           add hl,sp */
    c->pc = 0x3937u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3938  98           sbc a,b */
    c->pc = 0x3938u;
    c->a = bb_sbc8(c, c->a, c->b, BB_CARRY(c));
    /* 3939  81           add a,c */
    c->pc = 0x3939u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 393A  01 FF 81     ld bc,81FF */
    c->pc = 0x393Au;
    bb_set_bc(c, 0x81FFu);
    /* 393D  1F           rra */
    c->pc = 0x393Du;
    bb_rra(c);
    /* 393E  78           ld a,b */
    c->pc = 0x393Eu;
    c->a = c->b;
    /* 393F  9C           sbc a,h */
    c->pc = 0x393Fu;
    c->a = bb_sbc8(c, c->a, c->h, BB_CARRY(c));
    /* 3940  81           add a,c */
    c->pc = 0x3940u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3941  01 FF 81     ld bc,81FF */
    c->pc = 0x3941u;
    bb_set_bc(c, 0x81FFu);
    /* 3944  4A           ld c,d */
    c->pc = 0x3944u;
    c->c = c->d;
    /* 3945  78           ld a,b */
    c->pc = 0x3945u;
    c->a = c->b;
    /* 3946  A0           and a,b */
    c->pc = 0x3946u;
    c->a = bb_and8(c, c->a, c->b);
    /* 3947  81           add a,c */
    c->pc = 0x3947u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3948  01 FF 81     ld bc,81FF */
    c->pc = 0x3948u;
    bb_set_bc(c, 0x81FFu);
    /* 394B  72           ld (hl),d */
    c->pc = 0x394Bu;
    WR8(bb_get_hl(c), c->d);
    /* 394C  78           ld a,b */
    c->pc = 0x394Cu;
    c->a = c->b;
    /* 394D  A4           and a,h */
    c->pc = 0x394Du;
    c->a = bb_and8(c, c->a, c->h);
    /* 394E  81           add a,c */
    c->pc = 0x394Eu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 394F  01 FF 81     ld bc,81FF */
    c->pc = 0x394Fu;
    bb_set_bc(c, 0x81FFu);
    /* 3952  9A           sbc a,d */
    c->pc = 0x3952u;
    c->a = bb_sbc8(c, c->a, c->d, BB_CARRY(c));
    /* 3953  78           ld a,b */
    c->pc = 0x3953u;
    c->a = c->b;
    /* 3954  A8           xor a,b */
    c->pc = 0x3954u;
    c->a = bb_xor8(c, c->a, c->b);
    /* 3955  81           add a,c */
    c->pc = 0x3955u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3956  01 FF 81     ld bc,81FF */
    c->pc = 0x3956u;
    bb_set_bc(c, 0x81FFu);
    /* 3959  C2 78 AC     jp nz,AC78 */
    c->pc = 0x3959u;
    if (!(c->f & BB_F_Z)) {
        bb_unsupported(c, 0xAC78u, "jump target was not recovered");
        return;
    }
    /* 395C  81           add a,c */
    c->pc = 0x395Cu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 395D  01 FF 81     ld bc,81FF */
    c->pc = 0x395Du;
    bb_set_bc(c, 0x81FFu);
    /* 3960  EA 78 B0     jp pe,B078 */
    c->pc = 0x3960u;
    if ((c->f & BB_F_PV)) {
        bb_unsupported(c, 0xB078u, "jump target was not recovered");
        return;
    }
L3961:
    /* 3961  78           ld a,b */
    c->pc = 0x3961u;
    c->a = c->b;
    /* 3962  B0           or a,b */
    c->pc = 0x3962u;
    c->a = bb_or8(c, c->a, c->b);
    /* 3963  81           add a,c */
    c->pc = 0x3963u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3964  01 FF 81     ld bc,81FF */
    c->pc = 0x3964u;
    bb_set_bc(c, 0x81FFu);
    /* 3967  12           ld (de),a */
    c->pc = 0x3967u;
    WR8(bb_get_de(c), c->a);
    /* 3968  79           ld a,c */
    c->pc = 0x3968u;
    c->a = c->c;
    /* 3969  B4           or a,h */
    c->pc = 0x3969u;
    c->a = bb_or8(c, c->a, c->h);
    /* 396A  81           add a,c */
    c->pc = 0x396Au;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 396B  01 FF 81     ld bc,81FF */
    c->pc = 0x396Bu;
    bb_set_bc(c, 0x81FFu);
    /* 396E  84           add a,h */
    c->pc = 0x396Eu;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* 396F  79           ld a,c */
    c->pc = 0x396Fu;
    c->a = c->c;
    /* 3970  B8           cp a,b */
    c->pc = 0x3970u;
    bb_cp8(c, c->a, c->b);
    /* 3971  81           add a,c */
    c->pc = 0x3971u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3972  01 FF 81     ld bc,81FF */
    c->pc = 0x3972u;
    bb_set_bc(c, 0x81FFu);
    /* 3975  F6 79        or a,79 */
    c->pc = 0x3975u;
    c->a = bb_or8(c, c->a, 0x79u);
    /* 3977  09           add hl,bc */
    c->pc = 0x3977u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 3978  8A           adc a,d */
    c->pc = 0x3978u;
    c->a = bb_adc8(c, c->a, c->d, BB_CARRY(c));
    /* 3979  39           add hl,sp */
    c->pc = 0x3979u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 397A  91           sub a,c */
    c->pc = 0x397Au;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* 397B  39           add hl,sp */
    c->pc = 0x397Bu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 397C  98           sbc a,b */
    c->pc = 0x397Cu;
    c->a = bb_sbc8(c, c->a, c->b, BB_CARRY(c));
    /* 397D  39           add hl,sp */
    c->pc = 0x397Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 397E  9F           sbc a,a */
    c->pc = 0x397Eu;
    c->a = bb_sbc8(c, c->a, c->a, BB_CARRY(c));
    /* 397F  39           add hl,sp */
    c->pc = 0x397Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3980  A6           and a,(hl) */
    c->pc = 0x3980u;
    c->a = bb_and8(c, c->a, RD8(bb_get_hl(c)));
    /* 3981  39           add hl,sp */
    c->pc = 0x3981u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3982  AD           xor a,l */
    c->pc = 0x3982u;
    c->a = bb_xor8(c, c->a, c->l);
    /* 3983  39           add hl,sp */
    c->pc = 0x3983u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3984  B4           or a,h */
    c->pc = 0x3984u;
    c->a = bb_or8(c, c->a, c->h);
    /* 3985  39           add hl,sp */
    c->pc = 0x3985u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3986  BB           cp a,e */
    c->pc = 0x3986u;
    bb_cp8(c, c->a, c->e);
    /* 3987  39           add hl,sp */
    c->pc = 0x3987u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3988  C2 39 98     jp nz,9839 */
    c->pc = 0x3988u;
    if (!(c->f & BB_F_Z)) {
        bb_unsupported(c, 0x9839u, "jump target was not recovered");
        return;
    }
    /* 398B  81           add a,c */
    c->pc = 0x398Bu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 398C  01 FF 81     ld bc,81FF */
    c->pc = 0x398Cu;
    bb_set_bc(c, 0x81FFu);
    /* 398F  1E 75        ld e,75 */
    c->pc = 0x398Fu;
    c->e = 0x75u;
    /* 3991  9C           sbc a,h */
    c->pc = 0x3991u;
    c->a = bb_sbc8(c, c->a, c->h, BB_CARRY(c));
    /* 3992  81           add a,c */
    c->pc = 0x3992u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3993  01 FF 81     ld bc,81FF */
    c->pc = 0x3993u;
    bb_set_bc(c, 0x81FFu);
    /* 3996  3B           dec sp */
    c->pc = 0x3996u;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 3997  75           ld (hl),l */
    c->pc = 0x3997u;
    WR8(bb_get_hl(c), c->l);
    /* 3998  A0           and a,b */
    c->pc = 0x3998u;
    c->a = bb_and8(c, c->a, c->b);
    /* 3999  81           add a,c */
    c->pc = 0x3999u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 399A  01 FF 81     ld bc,81FF */
    c->pc = 0x399Au;
    bb_set_bc(c, 0x81FFu);
    /* 399D  55           ld d,l */
    c->pc = 0x399Du;
    c->d = c->l;
    /* 399E  75           ld (hl),l */
    c->pc = 0x399Eu;
    WR8(bb_get_hl(c), c->l);
    /* 399F  A4           and a,h */
    c->pc = 0x399Fu;
    c->a = bb_and8(c, c->a, c->h);
    /* 39A0  81           add a,c */
    c->pc = 0x39A0u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 39A1  01 FF 81     ld bc,81FF */
    c->pc = 0x39A1u;
    bb_set_bc(c, 0x81FFu);
    /* 39A4  84           add a,h */
    c->pc = 0x39A4u;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* 39A5  75           ld (hl),l */
    c->pc = 0x39A5u;
    WR8(bb_get_hl(c), c->l);
    /* 39A6  A8           xor a,b */
    c->pc = 0x39A6u;
    c->a = bb_xor8(c, c->a, c->b);
    /* 39A7  81           add a,c */
    c->pc = 0x39A7u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 39A8  01 FF 81     ld bc,81FF */
    c->pc = 0x39A8u;
    bb_set_bc(c, 0x81FFu);
    /* 39AB  B3           or a,e */
    c->pc = 0x39ABu;
    c->a = bb_or8(c, c->a, c->e);
    /* 39AC  75           ld (hl),l */
    c->pc = 0x39ACu;
    WR8(bb_get_hl(c), c->l);
    /* 39AD  AC           xor a,h */
    c->pc = 0x39ADu;
    c->a = bb_xor8(c, c->a, c->h);
    /* 39AE  81           add a,c */
    c->pc = 0x39AEu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 39AF  01 FF 81     ld bc,81FF */
    c->pc = 0x39AFu;
    bb_set_bc(c, 0x81FFu);
    /* 39B2  E2 75 B0     jp po,B075 */
    c->pc = 0x39B2u;
    if (!(c->f & BB_F_PV)) {
        bb_unsupported(c, 0xB075u, "jump target was not recovered");
        return;
    }
    /* 39B5  81           add a,c */
    c->pc = 0x39B5u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 39B6  01 FF 81     ld bc,81FF */
    c->pc = 0x39B6u;
    bb_set_bc(c, 0x81FFu);
    /* 39B9  24           inc h */
    c->pc = 0x39B9u;
    c->h = bb_inc8(c, c->h);
    /* 39BA  5B           ld e,e */
    c->pc = 0x39BAu;
    c->e = c->e;
    /* 39BB  B4           or a,h */
    c->pc = 0x39BBu;
    c->a = bb_or8(c, c->a, c->h);
    /* 39BC  81           add a,c */
    c->pc = 0x39BCu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 39BD  01 FF 81     ld bc,81FF */
    c->pc = 0x39BDu;
    bb_set_bc(c, 0x81FFu);
    /* 39C0  24           inc h */
    c->pc = 0x39C0u;
    c->h = bb_inc8(c, c->h);
    /* 39C1  5B           ld e,e */
    c->pc = 0x39C1u;
    c->e = c->e;
    /* 39C2  B8           cp a,b */
    c->pc = 0x39C2u;
    bb_cp8(c, c->a, c->b);
    /* 39C3  81           add a,c */
    c->pc = 0x39C3u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 39C4  01 FF 81     ld bc,81FF */
    c->pc = 0x39C4u;
    bb_set_bc(c, 0x81FFu);
    /* 39C7  24           inc h */
    c->pc = 0x39C7u;
    c->h = bb_inc8(c, c->h);
    /* 39C8  5B           ld e,e */
    c->pc = 0x39C8u;
    c->e = c->e;
    /* 39C9  11 EC 39     ld de,39EC */
    c->pc = 0x39C9u;
    bb_set_de(c, 0x39ECu);
    /* 39CC  35           dec (hl) */
    c->pc = 0x39CCu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 39CD  34           inc (hl) */
    c->pc = 0x39CDu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 39CE  78           ld a,b */
    c->pc = 0x39CEu;
    c->a = c->b;
    /* 39CF  33           inc sp */
    c->pc = 0x39CFu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 39D0  86           add a,(hl) */
    c->pc = 0x39D0u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 39D1  33           inc sp */
    c->pc = 0x39D1u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 39D2  94           sub a,h */
    c->pc = 0x39D2u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 39D3  33           inc sp */
    c->pc = 0x39D3u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 39D4  A2           and a,d */
    c->pc = 0x39D4u;
    c->a = bb_and8(c, c->a, c->d);
    /* 39D5  33           inc sp */
    c->pc = 0x39D5u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 39D6  B0           or a,b */
    c->pc = 0x39D6u;
    c->a = bb_or8(c, c->a, c->b);
    /* 39D7  33           inc sp */
    c->pc = 0x39D7u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 39D8  BE           cp a,(hl) */
    c->pc = 0x39D8u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 39D9  33           inc sp */
    c->pc = 0x39D9u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 39DA  CC 33 DA     call z,DA33 */
    c->pc = 0x39DAu;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x39DDu);
        bb_call(c, 0xDA33u);
    }
    /* 39DD  33           inc sp */
    c->pc = 0x39DDu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 39DE  E8           ret pe */
    c->pc = 0x39DEu;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 39DF  33           inc sp */
    c->pc = 0x39DFu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 39E0  04           inc b */
    c->pc = 0x39E0u;
    c->b = bb_inc8(c, c->b);
    /* 39E1  34           inc (hl) */
    c->pc = 0x39E1u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 39E2  12           ld (de),a */
    c->pc = 0x39E2u;
    WR8(bb_get_de(c), c->a);
    /* 39E3  34           inc (hl) */
    c->pc = 0x39E3u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 39E4  20 34        jr nz,3A1A */
    c->pc = 0x39E4u;
    if (!(c->f & BB_F_Z)) goto L3A1A;
    /* 39E6  0B           dec bc */
    c->pc = 0x39E6u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 39E7  34           inc (hl) */
    c->pc = 0x39E7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 39E8  19           add hl,de */
    c->pc = 0x39E8u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 39E9  34           inc (hl) */
    c->pc = 0x39E9u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 39EA  27           daa */
    c->pc = 0x39EAu;
    bb_daa(c);
    /* 39EB  34           inc (hl) */
    c->pc = 0x39EBu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 39EC  84           add a,h */
    c->pc = 0x39ECu;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* 39ED  01 01 FF     ld bc,FF01 */
    c->pc = 0x39EDu;
    bb_set_bc(c, 0xFF01u);
    /* 39F0  00           nop */
    c->pc = 0x39F0u;
    (void)0;
    /* 39F1  EA 3B 11     jp pe,113B */
    c->pc = 0x39F1u;
    if ((c->f & BB_F_PV)) goto L113B;
    /* 39F4  16 3A        ld d,3A */
    c->pc = 0x39F4u;
    c->d = 0x3Au;
    /* 39F6  2E 34        ld l,34 */
    c->pc = 0x39F6u;
    c->l = 0x34u;
    /* 39F8  35           dec (hl) */
    c->pc = 0x39F8u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 39F9  34           inc (hl) */
    c->pc = 0x39F9u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 39FA  78           ld a,b */
    c->pc = 0x39FAu;
    c->a = c->b;
    /* 39FB  33           inc sp */
    c->pc = 0x39FBu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 39FC  86           add a,(hl) */
    c->pc = 0x39FCu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 39FD  33           inc sp */
    c->pc = 0x39FDu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 39FE  94           sub a,h */
    c->pc = 0x39FEu;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 39FF  33           inc sp */
    c->pc = 0x39FFu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A00  A2           and a,d */
    c->pc = 0x3A00u;
    c->a = bb_and8(c, c->a, c->d);
    /* 3A01  33           inc sp */
    c->pc = 0x3A01u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A02  B0           or a,b */
    c->pc = 0x3A02u;
    c->a = bb_or8(c, c->a, c->b);
    /* 3A03  33           inc sp */
    c->pc = 0x3A03u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A04  BE           cp a,(hl) */
    c->pc = 0x3A04u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 3A05  33           inc sp */
    c->pc = 0x3A05u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A06  CC 33 DA     call z,DA33 */
    c->pc = 0x3A06u;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x3A09u);
        bb_call(c, 0xDA33u);
    }
    /* 3A09  33           inc sp */
    c->pc = 0x3A09u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A0A  E8           ret pe */
    c->pc = 0x3A0Au;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3A0B  33           inc sp */
    c->pc = 0x3A0Bu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A0C  12           ld (de),a */
    c->pc = 0x3A0Cu;
    WR8(bb_get_de(c), c->a);
    /* 3A0D  34           inc (hl) */
    c->pc = 0x3A0Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A0E  20 34        jr nz,3A44 */
    c->pc = 0x3A0Eu;
    if (!(c->f & BB_F_Z)) goto L3A44;
    /* 3A10  0B           dec bc */
    c->pc = 0x3A10u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 3A11  34           inc (hl) */
    c->pc = 0x3A11u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A12  19           add hl,de */
    c->pc = 0x3A12u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 3A13  34           inc (hl) */
    c->pc = 0x3A13u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A14  27           daa */
    c->pc = 0x3A14u;
    bb_daa(c);
    /* 3A15  34           inc (hl) */
    c->pc = 0x3A15u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A16  8C           adc a,h */
    c->pc = 0x3A16u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 3A17  01 01 FF     ld bc,FF01 */
    c->pc = 0x3A17u;
    bb_set_bc(c, 0xFF01u);
L3A1A:
    /* 3A1A  00           nop */
    c->pc = 0x3A1Au;
    (void)0;
    /* 3A1B  00           nop */
    c->pc = 0x3A1Bu;
    (void)0;
    /* 3A1C  3C           inc a */
    c->pc = 0x3A1Cu;
    c->a = bb_inc8(c, c->a);
    /* 3A1D  11 40 3A     ld de,3A40 */
    c->pc = 0x3A1Du;
    bb_set_de(c, 0x3A40u);
    /* 3A20  2E 34        ld l,34 */
    c->pc = 0x3A20u;
    c->l = 0x34u;
    /* 3A22  35           dec (hl) */
    c->pc = 0x3A22u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 3A23  34           inc (hl) */
    c->pc = 0x3A23u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A24  78           ld a,b */
    c->pc = 0x3A24u;
    c->a = c->b;
    /* 3A25  33           inc sp */
    c->pc = 0x3A25u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A26  86           add a,(hl) */
    c->pc = 0x3A26u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 3A27  33           inc sp */
    c->pc = 0x3A27u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A28  94           sub a,h */
    c->pc = 0x3A28u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3A29  33           inc sp */
    c->pc = 0x3A29u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A2A  A2           and a,d */
    c->pc = 0x3A2Au;
    c->a = bb_and8(c, c->a, c->d);
    /* 3A2B  33           inc sp */
    c->pc = 0x3A2Bu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A2C  B0           or a,b */
    c->pc = 0x3A2Cu;
    c->a = bb_or8(c, c->a, c->b);
    /* 3A2D  33           inc sp */
    c->pc = 0x3A2Du;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A2E  BE           cp a,(hl) */
    c->pc = 0x3A2Eu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 3A2F  33           inc sp */
    c->pc = 0x3A2Fu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A30  CC 33 DA     call z,DA33 */
    c->pc = 0x3A30u;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x3A33u);
        bb_call(c, 0xDA33u);
    }
    /* 3A33  33           inc sp */
    c->pc = 0x3A33u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A34  E8           ret pe */
    c->pc = 0x3A34u;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3A35  33           inc sp */
    c->pc = 0x3A35u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A36  12           ld (de),a */
    c->pc = 0x3A36u;
    WR8(bb_get_de(c), c->a);
    /* 3A37  34           inc (hl) */
    c->pc = 0x3A37u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A38  20 34        jr nz,3A6E */
    c->pc = 0x3A38u;
    if (!(c->f & BB_F_Z)) goto L3A6E;
    /* 3A3A  0B           dec bc */
    c->pc = 0x3A3Au;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 3A3B  34           inc (hl) */
    c->pc = 0x3A3Bu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A3C  19           add hl,de */
    c->pc = 0x3A3Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 3A3D  34           inc (hl) */
    c->pc = 0x3A3Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A3E  27           daa */
    c->pc = 0x3A3Eu;
    bb_daa(c);
    /* 3A3F  34           inc (hl) */
    c->pc = 0x3A3Fu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A40  8C           adc a,h */
    c->pc = 0x3A40u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 3A41  01 01 FF     ld bc,FF01 */
    c->pc = 0x3A41u;
    bb_set_bc(c, 0xFF01u);
L3A44:
    /* 3A44  00           nop */
    c->pc = 0x3A44u;
    (void)0;
    /* 3A45  32 3C 11     ld (113C),a */
    c->pc = 0x3A45u;
    WR8(0x113Cu, c->a);
    /* 3A48  6A           ld l,d */
    c->pc = 0x3A48u;
    c->l = c->d;
    /* 3A49  3A 2E 34     ld a,(342E) */
    c->pc = 0x3A49u;
    c->a = RD8(0x342Eu);
    /* 3A4C  35           dec (hl) */
    c->pc = 0x3A4Cu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 3A4D  34           inc (hl) */
    c->pc = 0x3A4Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A4E  86           add a,(hl) */
    c->pc = 0x3A4Eu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 3A4F  33           inc sp */
    c->pc = 0x3A4Fu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A50  94           sub a,h */
    c->pc = 0x3A50u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* 3A51  33           inc sp */
    c->pc = 0x3A51u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A52  A2           and a,d */
    c->pc = 0x3A52u;
    c->a = bb_and8(c, c->a, c->d);
    /* 3A53  33           inc sp */
    c->pc = 0x3A53u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A54  B0           or a,b */
    c->pc = 0x3A54u;
    c->a = bb_or8(c, c->a, c->b);
    /* 3A55  33           inc sp */
    c->pc = 0x3A55u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A56  BE           cp a,(hl) */
    c->pc = 0x3A56u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 3A57  33           inc sp */
    c->pc = 0x3A57u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A58  CC 33 DA     call z,DA33 */
    c->pc = 0x3A58u;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x3A5Bu);
        bb_call(c, 0xDA33u);
    }
    /* 3A5B  33           inc sp */
    c->pc = 0x3A5Bu;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A5C  E8           ret pe */
    c->pc = 0x3A5Cu;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3A5D  33           inc sp */
    c->pc = 0x3A5Du;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3A5E  04           inc b */
    c->pc = 0x3A5Eu;
    c->b = bb_inc8(c, c->b);
    /* 3A5F  34           inc (hl) */
    c->pc = 0x3A5Fu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A60  12           ld (de),a */
    c->pc = 0x3A60u;
    WR8(bb_get_de(c), c->a);
    /* 3A61  34           inc (hl) */
    c->pc = 0x3A61u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A62  20 34        jr nz,3A98 */
    c->pc = 0x3A62u;
    if (!(c->f & BB_F_Z)) goto L3A98;
    /* 3A64  0B           dec bc */
    c->pc = 0x3A64u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 3A65  34           inc (hl) */
    c->pc = 0x3A65u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A66  19           add hl,de */
    c->pc = 0x3A66u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 3A67  34           inc (hl) */
    c->pc = 0x3A67u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A68  27           daa */
    c->pc = 0x3A68u;
    bb_daa(c);
    /* 3A69  34           inc (hl) */
    c->pc = 0x3A69u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 3A6A  98           sbc a,b */
    c->pc = 0x3A6Au;
    c->a = bb_sbc8(c, c->a, c->b, BB_CARRY(c));
    /* 3A6B  01 01 FF     ld bc,FF01 */
    c->pc = 0x3A6Bu;
    bb_set_bc(c, 0xFF01u);
L3A6E:
    /* 3A6E  00           nop */
    c->pc = 0x3A6Eu;
    (void)0;
    /* 3A6F  64           ld h,h */
    c->pc = 0x3A6Fu;
    c->h = c->h;
    /* 3A70  3C           inc a */
    c->pc = 0x3A70u;
    c->a = bb_inc8(c, c->a);
    /* 3A71  00           nop */
    c->pc = 0x3A71u;
    (void)0;
    /* 3A72  00           nop */
    c->pc = 0x3A72u;
    (void)0;
    /* 3A73  FF           rst 38h */
    c->pc = 0x3A73u;
    bb_push16(c, 0x3A74u);
    bb_call(c, 0x38u);
    /* 3A74  76           halt */
    c->pc = 0x3A74u;
    c->halted = 1u;
    return; /* halt: execution stops at 0x3A74 */
L3A98:
    /* 3A98  00           nop */
    c->pc = 0x3A98u;
    (void)0;
    /* 3A99  FF           rst 38h */
    c->pc = 0x3A99u;
    bb_push16(c, 0x3A9Au);
    bb_call(c, 0x38u);
    /* 3A9A  0B           dec bc */
    c->pc = 0x3A9Au;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 3A9B  3B           dec sp */
    c->pc = 0x3A9Bu;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 3A9C  00           nop */
    c->pc = 0x3A9Cu;
    (void)0;
    /* 3A9D  00           nop */
    c->pc = 0x3A9Du;
    (void)0;
    /* 3A9E  FF           rst 38h */
    c->pc = 0x3A9Eu;
    bb_push16(c, 0x3A9Fu);
    bb_call(c, 0x38u);
    /* 3A9F  0E 3B        ld c,3B */
    c->pc = 0x3A9Fu;
    c->c = 0x3Bu;
    /* 3AA1  00           nop */
    c->pc = 0x3AA1u;
    (void)0;
    /* 3AA2  00           nop */
    c->pc = 0x3AA2u;
    (void)0;
    /* 3AA3  FF           rst 38h */
    c->pc = 0x3AA3u;
    bb_push16(c, 0x3AA4u);
    bb_call(c, 0x38u);
    /* 3AA4  13           inc de */
    c->pc = 0x3AA4u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3AA5  3B           dec sp */
    c->pc = 0x3AA5u;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 3AA6  00           nop */
    c->pc = 0x3AA6u;
    (void)0;
    /* 3AA7  00           nop */
    c->pc = 0x3AA7u;
    (void)0;
    /* 3AA8  FF           rst 38h */
    c->pc = 0x3AA8u;
    bb_push16(c, 0x3AA9u);
    bb_call(c, 0x38u);
    /* 3AA9  16 3B        ld d,3B */
    c->pc = 0x3AA9u;
    c->d = 0x3Bu;
    /* 3AAB  00           nop */
    c->pc = 0x3AABu;
    (void)0;
    /* 3AAC  00           nop */
    c->pc = 0x3AACu;
    (void)0;
    /* 3AAD  FF           rst 38h */
    c->pc = 0x3AADu;
    bb_push16(c, 0x3AAEu);
    bb_call(c, 0x38u);
    /* 3AAE  19           add hl,de */
    c->pc = 0x3AAEu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 3AAF  3B           dec sp */
    c->pc = 0x3AAFu;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 3AB0  00           nop */
    c->pc = 0x3AB0u;
    (void)0;
    /* 3AB1  00           nop */
    c->pc = 0x3AB1u;
    (void)0;
    /* 3AB2  FF           rst 38h */
    c->pc = 0x3AB2u;
    bb_push16(c, 0x3AB3u);
    bb_call(c, 0x38u);
    /* 3AB3  1E 3B        ld e,3B */
    c->pc = 0x3AB3u;
    c->e = 0x3Bu;
    /* 3AB5  00           nop */
    c->pc = 0x3AB5u;
    (void)0;
    /* 3AB6  00           nop */
    c->pc = 0x3AB6u;
    (void)0;
    /* 3AB7  FF           rst 38h */
    c->pc = 0x3AB7u;
    bb_push16(c, 0x3AB8u);
    bb_call(c, 0x38u);
    /* 3AB8  21 3B 00     ld hl,003B */
    c->pc = 0x3AB8u;
    bb_set_hl(c, 0x003Bu);
    /* 3ABB  00           nop */
    c->pc = 0x3ABBu;
    (void)0;
    /* 3ABC  FF           rst 38h */
    c->pc = 0x3ABCu;
    bb_push16(c, 0x3ABDu);
    bb_call(c, 0x38u);
    /* 3ABD  24           inc h */
    c->pc = 0x3ABDu;
    c->h = bb_inc8(c, c->h);
    /* 3ABE  3B           dec sp */
    c->pc = 0x3ABEu;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 3ABF  00           nop */
    c->pc = 0x3ABFu;
    (void)0;
    /* 3AC0  00           nop */
    c->pc = 0x3AC0u;
    (void)0;
    /* 3AC1  FF           rst 38h */
    c->pc = 0x3AC1u;
    bb_push16(c, 0x3AC2u);
    bb_call(c, 0x38u);
    /* 3AC2  27           daa */
    c->pc = 0x3AC2u;
    bb_daa(c);
    /* 3AC3  3B           dec sp */
    c->pc = 0x3AC3u;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 3AC4  00           nop */
    c->pc = 0x3AC4u;
    (void)0;
    /* 3AC5  00           nop */
    c->pc = 0x3AC5u;
    (void)0;
    /* 3AC6  FF           rst 38h */
    c->pc = 0x3AC6u;
    bb_push16(c, 0x3AC7u);
    bb_call(c, 0x38u);
    /* 3AC7  2C           inc l */
    c->pc = 0x3AC7u;
    c->l = bb_inc8(c, c->l);
    /* 3AC8  3B           dec sp */
    c->pc = 0x3AC8u;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 3AC9  00           nop */
    c->pc = 0x3AC9u;
    (void)0;
    /* 3ACA  00           nop */
    c->pc = 0x3ACAu;
    (void)0;
    /* 3ACB  FF           rst 38h */
    c->pc = 0x3ACBu;
    bb_push16(c, 0x3ACCu);
    bb_call(c, 0x38u);
    /* 3ACC  2F           cpl */
    c->pc = 0x3ACCu;
    bb_cpl(c);
    /* 3ACD  3B           dec sp */
    c->pc = 0x3ACDu;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 3ACE  00           nop */
    c->pc = 0x3ACEu;
    (void)0;
    /* 3ACF  00           nop */
    c->pc = 0x3ACFu;
    (void)0;
    /* 3AD0  FF           rst 38h */
    c->pc = 0x3AD0u;
    bb_push16(c, 0x3AD1u);
    bb_call(c, 0x38u);
    /* 3AD1  33           inc sp */
    c->pc = 0x3AD1u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 3AD2  3B           dec sp */
    c->pc = 0x3AD2u;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 3AD3  00           nop */
    c->pc = 0x3AD3u;
    (void)0;
    /* 3AD4  00           nop */
    c->pc = 0x3AD4u;
    (void)0;
    /* 3AD5  FF           rst 38h */
    c->pc = 0x3AD5u;
    bb_push16(c, 0x3AD6u);
    bb_call(c, 0x38u);
    /* 3AD6  36 3B        ld (hl),3B */
    c->pc = 0x3AD6u;
    WR8(bb_get_hl(c), 0x3Bu);
L3AD8:
    /* 3AD8  00           nop */
    c->pc = 0x3AD8u;
    (void)0;
    /* 3AD9  00           nop */
    c->pc = 0x3AD9u;
    (void)0;
    /* 3ADA  FF           rst 38h */
    c->pc = 0x3ADAu;
    bb_push16(c, 0x3ADBu);
    bb_call(c, 0x38u);
    /* 3ADB  39           add hl,sp */
    c->pc = 0x3ADBu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), c->sp));
    /* 3ADC  3B           dec sp */
    c->pc = 0x3ADCu;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 3ADD  FF           rst 38h */
    c->pc = 0x3ADDu;
    bb_push16(c, 0x3ADEu);
    bb_call(c, 0x38u);
    /* 3ADE  81           add a,c */
    c->pc = 0x3ADEu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3ADF  00           nop */
    c->pc = 0x3ADFu;
    (void)0;
    /* 3AE0  00           nop */
    c->pc = 0x3AE0u;
    (void)0;
    /* 3AE1  F0           ret p */
    c->pc = 0x3AE1u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3AE2  00           nop */
    c->pc = 0x3AE2u;
    (void)0;
    /* 3AE3  80           add a,b */
    c->pc = 0x3AE3u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 3AE4  90           sub a,b */
    c->pc = 0x3AE4u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 3AE5  00           nop */
    c->pc = 0x3AE5u;
    (void)0;
    /* 3AE6  10 F0        djnz 3AD8 */
    c->pc = 0x3AE6u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3AD8;
    /* 3AE8  00           nop */
    c->pc = 0x3AE8u;
    (void)0;
    /* 3AE9  80           add a,b */
    c->pc = 0x3AE9u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 3AEA  88           adc a,b */
    c->pc = 0x3AEAu;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 3AEB  90           sub a,b */
    c->pc = 0x3AEBu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 3AEC  98           sbc a,b */
    c->pc = 0x3AECu;
    c->a = bb_sbc8(c, c->a, c->b, BB_CARRY(c));
    /* 3AED  90           sub a,b */
    c->pc = 0x3AEDu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 3AEE  88           adc a,b */
    c->pc = 0x3AEEu;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 3AEF  80           add a,b */
    c->pc = 0x3AEFu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 3AF0  78           ld a,b */
    c->pc = 0x3AF0u;
    c->a = c->b;
    /* 3AF1  70           ld (hl),b */
    c->pc = 0x3AF1u;
    WR8(bb_get_hl(c), c->b);
    /* 3AF2  68           ld l,b */
    c->pc = 0x3AF2u;
    c->l = c->b;
    /* 3AF3  70           ld (hl),b */
    c->pc = 0x3AF3u;
    WR8(bb_get_hl(c), c->b);
    /* 3AF4  78           ld a,b */
    c->pc = 0x3AF4u;
    c->a = c->b;
    /* 3AF5  00           nop */
    c->pc = 0x3AF5u;
    (void)0;
    /* 3AF6  80           add a,b */
    c->pc = 0x3AF6u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 3AF7  81           add a,c */
    c->pc = 0x3AF7u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3AF8  83           add a,e */
    c->pc = 0x3AF8u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 3AF9  87           add a,a */
    c->pc = 0x3AF9u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3AFA  8C           adc a,h */
    c->pc = 0x3AFAu;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 3AFB  92           sub a,d */
    c->pc = 0x3AFBu;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 3AFC  8C           adc a,h */
    c->pc = 0x3AFCu;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 3AFD  87           add a,a */
    c->pc = 0x3AFDu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3AFE  83           add a,e */
    c->pc = 0x3AFEu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 3AFF  81           add a,c */
    c->pc = 0x3AFFu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3B00  80           add a,b */
    c->pc = 0x3B00u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 3B01  7F           ld a,a */
    c->pc = 0x3B01u;
    c->a = c->a;
    /* 3B02  7D           ld a,l */
    c->pc = 0x3B02u;
    c->a = c->l;
    /* 3B03  7A           ld a,d */
    c->pc = 0x3B03u;
    c->a = c->d;
    /* 3B04  76           halt */
    c->pc = 0x3B04u;
    c->halted = 1u;
    return; /* halt: execution stops at 0x3B04 */
}

