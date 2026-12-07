/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  9
 * FUNCTIONS: 19 (direct 17, reconstructed 0, unknown 2)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void snd_sub_1F83(bb_cpu *c)
{
    /* 1F83  EB           ex de,hl */
    c->pc = 0x1F83u;
    bb_ex_de_hl(c);
    /* 1F84  29           add hl,hl */
    c->pc = 0x1F84u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1F85  7C           ld a,h */
    c->pc = 0x1F85u;
    c->a = c->h;
    /* 1F86  38 0A        jr c,1F92 */
    c->pc = 0x1F86u;
    if ((c->f & BB_F_C)) goto L1F92;
    /* 1F88  CB 7F        bit 7,a */
    c->pc = 0x1F88u;
    bb_bit(c, 7u, c->a, c->a);
    /* 1F8A  C8           ret z */
    c->pc = 0x1F8Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1F8B  ED 44        neg */
    c->pc = 0x1F8Bu;
    bb_neg(c);
    /* 1F8D  FE 80        cp a,80 */
    c->pc = 0x1F8Du;
    bb_cp8(c, c->a, 0x80u);
    /* 1F8F  C0           ret nz */
    c->pc = 0x1F8Fu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1F90  3D           dec a */
    c->pc = 0x1F90u;
    c->a = bb_dec8(c, c->a);
    /* 1F91  C9           ret */
    c->pc = 0x1F91u;
    c->pc = bb_pop16(c);
    return;
L1F92:
    /* 1F92  CB 7F        bit 7,a */
    c->pc = 0x1F92u;
    bb_bit(c, 7u, c->a, c->a);
    /* 1F94  C0           ret nz */
    c->pc = 0x1F94u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1F95  ED 44        neg */
    c->pc = 0x1F95u;
    bb_neg(c);
    /* 1F97  C9           ret */
    c->pc = 0x1F97u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1F98(bb_cpu *c)
{
    /* 1F98  EB           ex de,hl */
    c->pc = 0x1F98u;
    bb_ex_de_hl(c);
    /* 1F99  29           add hl,hl */
    c->pc = 0x1F99u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1F9A  7C           ld a,h */
    c->pc = 0x1F9Au;
    c->a = c->h;
    /* 1F9B  38 06        jr c,1FA3 */
    c->pc = 0x1F9Bu;
    if ((c->f & BB_F_C)) goto L1FA3;
    /* 1F9D  CB 7F        bit 7,a */
    c->pc = 0x1F9Du;
    bb_bit(c, 7u, c->a, c->a);
    /* 1F9F  C0           ret nz */
    c->pc = 0x1F9Fu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1FA0  ED 44        neg */
    c->pc = 0x1FA0u;
    bb_neg(c);
    /* 1FA2  C9           ret */
    c->pc = 0x1FA2u;
    c->pc = bb_pop16(c);
    return;
L1FA3:
    /* 1FA3  CB 7F        bit 7,a */
    c->pc = 0x1FA3u;
    bb_bit(c, 7u, c->a, c->a);
    /* 1FA5  C8           ret z */
    c->pc = 0x1FA5u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1FA6  ED 44        neg */
    c->pc = 0x1FA6u;
    bb_neg(c);
    /* 1FA8  FE 80        cp a,80 */
    c->pc = 0x1FA8u;
    bb_cp8(c, c->a, 0x80u);
    /* 1FAA  C0           ret nz */
    c->pc = 0x1FAAu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1FAB  3D           dec a */
    c->pc = 0x1FABu;
    c->a = bb_dec8(c, c->a);
    /* 1FAC  C9           ret */
    c->pc = 0x1FACu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1FAD(bb_cpu *c)
{
    /* 1FAD  7A           ld a,d */
    c->pc = 0x1FADu;
    c->a = c->d;
    /* 1FAE  C9           ret */
    c->pc = 0x1FAEu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1FAF(bb_cpu *c)
{
    /* 1FAF  7A           ld a,d */
    c->pc = 0x1FAFu;
    c->a = c->d;
    /* 1FB0  ED 44        neg */
    c->pc = 0x1FB0u;
    bb_neg(c);
    /* 1FB2  C9           ret */
    c->pc = 0x1FB2u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1FB3(bb_cpu *c)
{
    /* 1FB3  CB 7A        bit 7,d */
    c->pc = 0x1FB3u;
    bb_bit(c, 7u, c->d, c->d);
    /* 1FB5  20 03        jr nz,1FBA */
    c->pc = 0x1FB5u;
    if (!(c->f & BB_F_Z)) goto L1FBA;
    /* 1FB7  3E 7F        ld a,7F */
    c->pc = 0x1FB7u;
    c->a = 0x7Fu;
    /* 1FB9  C9           ret */
    c->pc = 0x1FB9u;
    c->pc = bb_pop16(c);
    return;
L1FBA:
    /* 1FBA  3E 81        ld a,81 */
    c->pc = 0x1FBAu;
    c->a = 0x81u;
    /* 1FBC  C9           ret */
    c->pc = 0x1FBCu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1FBD(bb_cpu *c)
{
    /* 1FBD  CB 7A        bit 7,d */
    c->pc = 0x1FBDu;
    bb_bit(c, 7u, c->d, c->d);
    /* 1FBF  20 03        jr nz,1FC4 */
    c->pc = 0x1FBFu;
    if (!(c->f & BB_F_Z)) goto L1FC4;
    /* 1FC1  3E 81        ld a,81 */
    c->pc = 0x1FC1u;
    c->a = 0x81u;
    /* 1FC3  C9           ret */
    c->pc = 0x1FC3u;
    c->pc = bb_pop16(c);
    return;
L1FC4:
    /* 1FC4  3E 7F        ld a,7F */
    c->pc = 0x1FC4u;
    c->a = 0x7Fu;
    /* 1FC6  C9           ret */
    c->pc = 0x1FC6u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1FC7(bb_cpu *c)
{
    /* 1FC7  CB 7A        bit 7,d */
    c->pc = 0x1FC7u;
    bb_bit(c, 7u, c->d, c->d);
    /* 1FC9  20 02        jr nz,1FCD */
    c->pc = 0x1FC9u;
    if (!(c->f & BB_F_Z)) goto L1FCD;
    /* 1FCB  7A           ld a,d */
    c->pc = 0x1FCBu;
    c->a = c->d;
    /* 1FCC  C9           ret */
    c->pc = 0x1FCCu;
    c->pc = bb_pop16(c);
    return;
L1FCD:
    /* 1FCD  7A           ld a,d */
    c->pc = 0x1FCDu;
    c->a = c->d;
    /* 1FCE  C6 80        add a,80 */
    c->pc = 0x1FCEu;
    c->a = bb_add8(c, c->a, 0x80u, 0u);
    /* 1FD0  ED 44        neg */
    c->pc = 0x1FD0u;
    bb_neg(c);
    /* 1FD2  C9           ret */
    c->pc = 0x1FD2u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1FD3(bb_cpu *c)
{
    /* 1FD3  CB 7A        bit 7,d */
    c->pc = 0x1FD3u;
    bb_bit(c, 7u, c->d, c->d);
    /* 1FD5  20 04        jr nz,1FDB */
    c->pc = 0x1FD5u;
    if (!(c->f & BB_F_Z)) goto L1FDB;
    /* 1FD7  7A           ld a,d */
    c->pc = 0x1FD7u;
    c->a = c->d;
    /* 1FD8  ED 44        neg */
    c->pc = 0x1FD8u;
    bb_neg(c);
    /* 1FDA  C9           ret */
    c->pc = 0x1FDAu;
    c->pc = bb_pop16(c);
    return;
L1FDB:
    /* 1FDB  7A           ld a,d */
    c->pc = 0x1FDBu;
    c->a = c->d;
    /* 1FDC  C6 80        add a,80 */
    c->pc = 0x1FDCu;
    c->a = bb_add8(c, c->a, 0x80u, 0u);
    /* 1FDE  C9           ret */
    c->pc = 0x1FDEu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1FDF(bb_cpu *c)
{
    /* 1FDF  FD 2A 92 8F  ld iy,(8F92) */
    c->pc = 0x1FDFu;
    c->iy = bb_read16(c, 0x8F92u);
    /* 1FE3  01 73 00     ld bc,0073 */
    c->pc = 0x1FE3u;
    bb_set_bc(c, 0x0073u);
    /* 1FE6  FD 09        add iy,bc */
    c->pc = 0x1FE6u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 1FE8  DD CB 00 76  bit 6,(ix+00) */
    c->pc = 0x1FE8u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1FEC  28 2C        jr z,201A */
    c->pc = 0x1FECu;
    if ((c->f & BB_F_Z)) goto L201A;
    /* 1FEE  DD CB 00 B6  res 6,(ix+00) */
    c->pc = 0x1FEEu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 6)));
    /* 1FF2  FD E5        push iy */
    c->pc = 0x1FF2u;
    bb_push16(c, c->iy);
    /* 1FF4  C1           pop bc */
    c->pc = 0x1FF4u;
    bb_set_bc(c, bb_pop16(c));
    /* 1FF5  DD 6E 6F     ld l,(ix+6F) */
    c->pc = 0x1FF5u;
    c->l = RD8(bb_index16(c->ix, 111));
    /* 1FF8  DD 66 70     ld h,(ix+70) */
    c->pc = 0x1FF8u;
    c->h = RD8(bb_index16(c->ix, 112));
    /* 1FFB  CD 99 21     call 2199 */
    c->pc = 0x1FFBu;
    bb_push16(c, 0x1FFEu);
    bb_call(c, 0x2199u);
    /* 1FFE  CD 99 21     call 2199 */
    c->pc = 0x1FFEu;
    bb_push16(c, 0x2001u);
    bb_call(c, 0x2199u);
    /* 2001  CD 99 21     call 2199 */
    c->pc = 0x2001u;
    bb_push16(c, 0x2004u);
    bb_call(c, 0x2199u);
    /* 2004  CD 99 21     call 2199 */
    c->pc = 0x2004u;
    bb_push16(c, 0x2007u);
    bb_call(c, 0x2199u);
    /* 2007  CD B1 21     call 21B1 */
    c->pc = 0x2007u;
    bb_push16(c, 0x200Au);
    bb_call(c, 0x21B1u);
    /* 200A  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x200Au;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 200D  FE 02        cp a,02 */
    c->pc = 0x200Du;
    bb_cp8(c, c->a, 0x02u);
    /* 200F  20 09        jr nz,201A */
    c->pc = 0x200Fu;
    if (!(c->f & BB_F_Z)) goto L201A;
    /* 2011  CD B7 21     call 21B7 */
    c->pc = 0x2011u;
    bb_push16(c, 0x2014u);
    bb_call(c, 0x21B7u);
    /* 2014  CD B7 21     call 21B7 */
    c->pc = 0x2014u;
    bb_push16(c, 0x2017u);
    bb_call(c, 0x21B7u);
    /* 2017  CD B7 21     call 21B7 */
    c->pc = 0x2017u;
    bb_push16(c, 0x201Au);
    bb_call(c, 0x21B7u);
L201A:
    /* 201A  06 00        ld b,00 */
    c->pc = 0x201Au;
    c->b = 0x00u;
    /* 201C  DD 6E 5A     ld l,(ix+5A) */
    c->pc = 0x201Cu;
    c->l = RD8(bb_index16(c->ix, 90));
    /* 201F  DD 66 5B     ld h,(ix+5B) */
    c->pc = 0x201Fu;
    c->h = RD8(bb_index16(c->ix, 91));
    /* 2022  97           sub a,a */
    c->pc = 0x2022u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 2023  CB 3D        srl l */
    c->pc = 0x2023u;
    c->l = bb_srl(c, c->l);
    /* 2025  30 09        jr nc,2030 */
    c->pc = 0x2025u;
    if (!(c->f & BB_F_C)) goto L2030;
    /* 2027  E5           push hl */
    c->pc = 0x2027u;
    bb_push16(c, bb_get_hl(c));
    /* 2028  DD 7E 5C     ld a,(ix+5C) */
    c->pc = 0x2028u;
    c->a = RD8(bb_index16(c->ix, 92));
    /* 202B  CD DF 21     call 21DF */
    c->pc = 0x202Bu;
    bb_push16(c, 0x202Eu);
    bb_call(c, 0x21DFu);
    /* 202E  7C           ld a,h */
    c->pc = 0x202Eu;
    c->a = c->h;
    /* 202F  E1           pop hl */
    c->pc = 0x202Fu;
    bb_set_hl(c, bb_pop16(c));
L2030:
    /* 2030  FD 86 02     add a,(iy+02) */
    c->pc = 0x2030u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->iy, 2)), 0u);
    /* 2033  DD 86 1F     add a,(ix+1F) */
    c->pc = 0x2033u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 31)), 0u);
    /* 2036  DD BE 20     cp a,(ix+20) */
    c->pc = 0x2036u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 32)));
    /* 2039  28 05        jr z,2040 */
    c->pc = 0x2039u;
    if ((c->f & BB_F_Z)) goto L2040;
    /* 203B  DD 77 20     ld (ix+20),a */
    c->pc = 0x203Bu;
    WR8(bb_index16(c->ix, 32), c->a);
    /* 203E  CB C0        set 0,b */
    c->pc = 0x203Eu;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 0));
L2040:
    /* 2040  97           sub a,a */
    c->pc = 0x2040u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 2041  CB 3D        srl l */
    c->pc = 0x2041u;
    c->l = bb_srl(c, c->l);
    /* 2043  30 09        jr nc,204E */
    c->pc = 0x2043u;
    if (!(c->f & BB_F_C)) goto L204E;
    /* 2045  E5           push hl */
    c->pc = 0x2045u;
    bb_push16(c, bb_get_hl(c));
    /* 2046  DD 7E 5D     ld a,(ix+5D) */
    c->pc = 0x2046u;
    c->a = RD8(bb_index16(c->ix, 93));
    /* 2049  CD DF 21     call 21DF */
    c->pc = 0x2049u;
    bb_push16(c, 0x204Cu);
    bb_call(c, 0x21DFu);
    /* 204C  7C           ld a,h */
    c->pc = 0x204Cu;
    c->a = c->h;
    /* 204D  E1           pop hl */
    c->pc = 0x204Du;
    bb_set_hl(c, bb_pop16(c));
L204E:
    /* 204E  FD 86 05     add a,(iy+05) */
    c->pc = 0x204Eu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->iy, 5)), 0u);
    /* 2051  DD 86 2C     add a,(ix+2C) */
    c->pc = 0x2051u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 44)), 0u);
    /* 2054  DD BE 2D     cp a,(ix+2D) */
    c->pc = 0x2054u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 45)));
    /* 2057  28 05        jr z,205E */
    c->pc = 0x2057u;
    if ((c->f & BB_F_Z)) goto L205E;
    /* 2059  DD 77 2D     ld (ix+2D),a */
    c->pc = 0x2059u;
    WR8(bb_index16(c->ix, 45), c->a);
    /* 205C  CB C8        set 1,b */
    c->pc = 0x205Cu;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 1));
L205E:
    /* 205E  97           sub a,a */
    c->pc = 0x205Eu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 205F  CB 3D        srl l */
    c->pc = 0x205Fu;
    c->l = bb_srl(c, c->l);
    /* 2061  30 09        jr nc,206C */
    c->pc = 0x2061u;
    if (!(c->f & BB_F_C)) goto L206C;
    /* 2063  E5           push hl */
    c->pc = 0x2063u;
    bb_push16(c, bb_get_hl(c));
    /* 2064  DD 7E 5E     ld a,(ix+5E) */
    c->pc = 0x2064u;
    c->a = RD8(bb_index16(c->ix, 94));
    /* 2067  CD DF 21     call 21DF */
    c->pc = 0x2067u;
    bb_push16(c, 0x206Au);
    bb_call(c, 0x21DFu);
    /* 206A  7C           ld a,h */
    c->pc = 0x206Au;
    c->a = c->h;
    /* 206B  E1           pop hl */
    c->pc = 0x206Bu;
    bb_set_hl(c, bb_pop16(c));
L206C:
    /* 206C  FD 86 08     add a,(iy+08) */
    c->pc = 0x206Cu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->iy, 8)), 0u);
    /* 206F  DD 86 39     add a,(ix+39) */
    c->pc = 0x206Fu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 57)), 0u);
    /* 2072  DD BE 3A     cp a,(ix+3A) */
    c->pc = 0x2072u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 58)));
    /* 2075  28 05        jr z,207C */
    c->pc = 0x2075u;
    if ((c->f & BB_F_Z)) goto L207C;
    /* 2077  DD 77 3A     ld (ix+3A),a */
    c->pc = 0x2077u;
    WR8(bb_index16(c->ix, 58), c->a);
    /* 207A  CB D0        set 2,b */
    c->pc = 0x207Au;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 2));
L207C:
    /* 207C  97           sub a,a */
    c->pc = 0x207Cu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 207D  CB 3D        srl l */
    c->pc = 0x207Du;
    c->l = bb_srl(c, c->l);
    /* 207F  30 09        jr nc,208A */
    c->pc = 0x207Fu;
    if (!(c->f & BB_F_C)) goto L208A;
    /* 2081  E5           push hl */
    c->pc = 0x2081u;
    bb_push16(c, bb_get_hl(c));
    /* 2082  DD 7E 5F     ld a,(ix+5F) */
    c->pc = 0x2082u;
    c->a = RD8(bb_index16(c->ix, 95));
    /* 2085  CD DF 21     call 21DF */
    c->pc = 0x2085u;
    bb_push16(c, 0x2088u);
    bb_call(c, 0x21DFu);
    /* 2088  7C           ld a,h */
    c->pc = 0x2088u;
    c->a = c->h;
    /* 2089  E1           pop hl */
    c->pc = 0x2089u;
    bb_set_hl(c, bb_pop16(c));
L208A:
    /* 208A  FD 86 0B     add a,(iy+0B) */
    c->pc = 0x208Au;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->iy, 11)), 0u);
    /* 208D  DD 86 46     add a,(ix+46) */
    c->pc = 0x208Du;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 70)), 0u);
    /* 2090  DD BE 47     cp a,(ix+47) */
    c->pc = 0x2090u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 71)));
    /* 2093  28 05        jr z,209A */
    c->pc = 0x2093u;
    if ((c->f & BB_F_Z)) goto L209A;
    /* 2095  DD 77 47     ld (ix+47),a */
    c->pc = 0x2095u;
    WR8(bb_index16(c->ix, 71), c->a);
    /* 2098  CB D8        set 3,b */
    c->pc = 0x2098u;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 3));
L209A:
    /* 209A  DD 7E 10     ld a,(ix+10) */
    c->pc = 0x209Au;
    c->a = RD8(bb_index16(c->ix, 16));
    /* 209D  B0           or a,b */
    c->pc = 0x209Du;
    c->a = bb_or8(c, c->a, c->b);
    /* 209E  DD 77 10     ld (ix+10),a */
    c->pc = 0x209Eu;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 20A1  DD 7E 63     ld a,(ix+63) */
    c->pc = 0x20A1u;
    c->a = RD8(bb_index16(c->ix, 99));
    /* 20A4  01 27 00     ld bc,0027 */
    c->pc = 0x20A4u;
    bb_set_bc(c, 0x0027u);
    /* 20A7  DD 09        add ix,bc */
    c->pc = 0x20A7u;
    c->ix = bb_add16(c, c->ix, bb_get_bc(c));
    /* 20A9  CD E4 20     call 20E4 */
    c->pc = 0x20A9u;
    bb_push16(c, 0x20ACu);
    bb_call(c, 0x20E4u);
    /* 20AC  DD 2A 92 8F  ld ix,(8F92) */
    c->pc = 0x20ACu;
    c->ix = bb_read16(c, 0x8F92u);
    /* 20B0  30 04        jr nc,20B6 */
    c->pc = 0x20B0u;
    if (!(c->f & BB_F_C)) goto L20B6;
    /* 20B2  DD CB 10 FE  set 7,(ix+10) */
    c->pc = 0x20B2u;
    WR8(bb_index16(c->ix, 16), (uint8_t)(RD8(bb_index16(c->ix, 16)) | (uint8_t)(1u << 7)));
L20B6:
    /* 20B6  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x20B6u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 20B9  FE 02        cp a,02 */
    c->pc = 0x20B9u;
    bb_cp8(c, c->a, 0x02u);
    /* 20BB  C0           ret nz */
    c->pc = 0x20BBu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 20BC  DD 7E 60     ld a,(ix+60) */
    c->pc = 0x20BCu;
    c->a = RD8(bb_index16(c->ix, 96));
    /* 20BF  CD EF 20     call 20EF */
    c->pc = 0x20BFu;
    bb_push16(c, 0x20C2u);
    bb_call(c, 0x20EFu);
    /* 20C2  30 04        jr nc,20C8 */
    c->pc = 0x20C2u;
    if (!(c->f & BB_F_C)) goto L20C8;
    /* 20C4  DD CB 10 E6  set 4,(ix+10) */
    c->pc = 0x20C4u;
    WR8(bb_index16(c->ix, 16), (uint8_t)(RD8(bb_index16(c->ix, 16)) | (uint8_t)(1u << 4)));
L20C8:
    /* 20C8  DD 7E 61     ld a,(ix+61) */
    c->pc = 0x20C8u;
    c->a = RD8(bb_index16(c->ix, 97));
    /* 20CB  CD EA 20     call 20EA */
    c->pc = 0x20CBu;
    bb_push16(c, 0x20CEu);
    bb_call(c, 0x20EAu);
    /* 20CE  30 04        jr nc,20D4 */
    c->pc = 0x20CEu;
    if (!(c->f & BB_F_C)) goto L20D4;
    /* 20D0  DD CB 10 EE  set 5,(ix+10) */
    c->pc = 0x20D0u;
    WR8(bb_index16(c->ix, 16), (uint8_t)(RD8(bb_index16(c->ix, 16)) | (uint8_t)(1u << 5)));
L20D4:
    /* 20D4  DD 7E 55     ld a,(ix+55) */
    c->pc = 0x20D4u;
    c->a = RD8(bb_index16(c->ix, 85));
    /* 20D7  CD EA 20     call 20EA */
    c->pc = 0x20D7u;
    bb_push16(c, 0x20DAu);
    bb_call(c, 0x20EAu);
    /* 20DA  DD 2A 92 8F  ld ix,(8F92) */
    c->pc = 0x20DAu;
    c->ix = bb_read16(c, 0x8F92u);
    /* 20DE  D0           ret nc */
    c->pc = 0x20DEu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 20DF  DD CB 10 F6  set 6,(ix+10) */
    c->pc = 0x20DFu;
    WR8(bb_index16(c->ix, 16), (uint8_t)(RD8(bb_index16(c->ix, 16)) | (uint8_t)(1u << 6)));
    /* 20E3  C9           ret */
    c->pc = 0x20E3u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_20E4(bb_cpu *c)
{
    /* 20E4  CB 5D        bit 3,l */
    c->pc = 0x20E4u;
    bb_bit(c, 3u, c->l, c->l);
    /* 20E6  20 10        jr nz,20F8 */
    c->pc = 0x20E6u;
    if (!(c->f & BB_F_Z)) goto L20F8;
    /* 20E8  18 42        jr 212C */
    c->pc = 0x20E8u;
    goto L212C;
L20F8:
    /* 20F8  E5           push hl */
    c->pc = 0x20F8u;
    bb_push16(c, bb_get_hl(c));
    /* 20F9  CD DF 21     call 21DF */
    c->pc = 0x20F9u;
    bb_push16(c, 0x20FCu);
    bb_call(c, 0x21DFu);
    /* 20FC  6C           ld l,h */
    c->pc = 0x20FCu;
    c->l = c->h;
    /* 20FD  97           sub a,a */
    c->pc = 0x20FDu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 20FE  CB 7D        bit 7,l */
    c->pc = 0x20FEu;
    bb_bit(c, 7u, c->l, c->l);
    /* 2100  28 01        jr z,2103 */
    c->pc = 0x2100u;
    if ((c->f & BB_F_Z)) goto L2103;
    /* 2102  3D           dec a */
    c->pc = 0x2102u;
    c->a = bb_dec8(c, c->a);
L2103:
    /* 2103  67           ld h,a */
    c->pc = 0x2103u;
    c->h = c->a;
    /* 2104  FD 4E 0E     ld c,(iy+0E) */
    c->pc = 0x2104u;
    c->c = RD8(bb_index16(c->iy, 14));
    /* 2107  FD 46 0F     ld b,(iy+0F) */
    c->pc = 0x2107u;
    c->b = RD8(bb_index16(c->iy, 15));
    /* 210A  09           add hl,bc */
    c->pc = 0x210Au;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 210B  DD 4E 1A     ld c,(ix+1A) */
    c->pc = 0x210Bu;
    c->c = RD8(bb_index16(c->ix, 26));
    /* 210E  DD 46 1C     ld b,(ix+1C) */
    c->pc = 0x210Eu;
    c->b = RD8(bb_index16(c->ix, 28));
    /* 2111  09           add hl,bc */
    c->pc = 0x2111u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2112  DD 7E 1D     ld a,(ix+1D) */
    c->pc = 0x2112u;
    c->a = RD8(bb_index16(c->ix, 29));
    /* 2115  B4           or a,h */
    c->pc = 0x2115u;
    c->a = bb_or8(c, c->a, c->h);
    /* 2116  DD BE 1E     cp a,(ix+1E) */
    c->pc = 0x2116u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 30)));
    /* 2119  20 08        jr nz,2123 */
    c->pc = 0x2119u;
    if (!(c->f & BB_F_Z)) goto L2123;
    /* 211B  DD 7E 1B     ld a,(ix+1B) */
    c->pc = 0x211Bu;
    c->a = RD8(bb_index16(c->ix, 27));
    /* 211E  BD           cp a,l */
    c->pc = 0x211Eu;
    bb_cp8(c, c->a, c->l);
    /* 211F  20 05        jr nz,2126 */
    c->pc = 0x211Fu;
    if (!(c->f & BB_F_Z)) goto L2126;
    /* 2121  E1           pop hl */
    c->pc = 0x2121u;
    bb_set_hl(c, bb_pop16(c));
    /* 2122  C9           ret */
    c->pc = 0x2122u;
    c->pc = bb_pop16(c);
    return;
L2123:
    /* 2123  DD 77 1E     ld (ix+1E),a */
    c->pc = 0x2123u;
    WR8(bb_index16(c->ix, 30), c->a);
L2126:
    /* 2126  DD 75 1B     ld (ix+1B),l */
    c->pc = 0x2126u;
    WR8(bb_index16(c->ix, 27), c->l);
    /* 2129  E1           pop hl */
    c->pc = 0x2129u;
    bb_set_hl(c, bb_pop16(c));
    /* 212A  37           scf */
    c->pc = 0x212Au;
    bb_scf(c);
    /* 212B  C9           ret */
    c->pc = 0x212Bu;
    c->pc = bb_pop16(c);
    return;
L212C:
    /* 212C  FD 5E 0E     ld e,(iy+0E) */
    c->pc = 0x212Cu;
    c->e = RD8(bb_index16(c->iy, 14));
    /* 212F  FD 56 0F     ld d,(iy+0F) */
    c->pc = 0x212Fu;
    c->d = RD8(bb_index16(c->iy, 15));
    /* 2132  EB           ex de,hl */
    c->pc = 0x2132u;
    bb_ex_de_hl(c);
    /* 2133  DD 4E 1A     ld c,(ix+1A) */
    c->pc = 0x2133u;
    c->c = RD8(bb_index16(c->ix, 26));
    /* 2136  DD 46 1C     ld b,(ix+1C) */
    c->pc = 0x2136u;
    c->b = RD8(bb_index16(c->ix, 28));
    /* 2139  09           add hl,bc */
    c->pc = 0x2139u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 213A  E5           push hl */
    c->pc = 0x213Au;
    bb_push16(c, bb_get_hl(c));
    /* 213B  01 6D 06     ld bc,066D */
    c->pc = 0x213Bu;
    bb_set_bc(c, 0x066Du);
    /* 213E  A7           and a,a */
    c->pc = 0x213Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 213F  ED 42        sbc hl,bc */
    c->pc = 0x213Fu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_bc(c), BB_CARRY(c)));
    /* 2141  38 1C        jr c,215F */
    c->pc = 0x2141u;
    if ((c->f & BB_F_C)) goto L215F;
    /* 2143  01 37 03     ld bc,0337 */
    c->pc = 0x2143u;
    bb_set_bc(c, 0x0337u);
    /* 2146  09           add hl,bc */
    c->pc = 0x2146u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 2147  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0x2147u;
    c->a = RD8(bb_index16(c->ix, 30));
    /* 214A  C6 08        add a,08 */
    c->pc = 0x214Au;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 214C  E6 38        and a,38 */
    c->pc = 0x214Cu;
    c->a = bb_and8(c, c->a, 0x38u);
    /* 214E  B4           or a,h */
    c->pc = 0x214Eu;
    c->a = bb_or8(c, c->a, c->h);
    /* 214F  FD 36 0E 00  ld (iy+0E),00 */
    c->pc = 0x214Fu;
    WR8(bb_index16(c->iy, 14), 0x00u);
    /* 2153  FD 36 0F 00  ld (iy+0F),00 */
    c->pc = 0x2153u;
    WR8(bb_index16(c->iy, 15), 0x00u);
    /* 2157  DD 75 1A     ld (ix+1A),l */
    c->pc = 0x2157u;
    WR8(bb_index16(c->ix, 26), c->l);
    /* 215A  DD 74 1C     ld (ix+1C),h */
    c->pc = 0x215Au;
    WR8(bb_index16(c->ix, 28), c->h);
    /* 215D  18 30        jr 218F */
    c->pc = 0x215Du;
    goto L218F;
L215F:
    /* 215F  E1           pop hl */
    c->pc = 0x215Fu;
    bb_set_hl(c, bb_pop16(c));
    /* 2160  E5           push hl */
    c->pc = 0x2160u;
    bb_push16(c, bb_get_hl(c));
    /* 2161  01 37 03     ld bc,0337 */
    c->pc = 0x2161u;
    bb_set_bc(c, 0x0337u);
    /* 2164  A7           and a,a */
    c->pc = 0x2164u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2165  ED 42        sbc hl,bc */
    c->pc = 0x2165u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_bc(c), BB_CARRY(c)));
    /* 2167  30 1E        jr nc,2187 */
    c->pc = 0x2167u;
    if (!(c->f & BB_F_C)) goto L2187;
    /* 2169  44           ld b,h */
    c->pc = 0x2169u;
    c->b = c->h;
    /* 216A  4D           ld c,l */
    c->pc = 0x216Au;
    c->c = c->l;
    /* 216B  21 6D 06     ld hl,066D */
    c->pc = 0x216Bu;
    bb_set_hl(c, 0x066Du);
    /* 216E  09           add hl,bc */
    c->pc = 0x216Eu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 216F  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0x216Fu;
    c->a = RD8(bb_index16(c->ix, 30));
    /* 2172  D6 08        sub a,08 */
    c->pc = 0x2172u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 2174  E6 38        and a,38 */
    c->pc = 0x2174u;
    c->a = bb_and8(c, c->a, 0x38u);
    /* 2176  B4           or a,h */
    c->pc = 0x2176u;
    c->a = bb_or8(c, c->a, c->h);
    /* 2177  FD 36 0E 00  ld (iy+0E),00 */
    c->pc = 0x2177u;
    WR8(bb_index16(c->iy, 14), 0x00u);
    /* 217B  FD 36 0F 00  ld (iy+0F),00 */
    c->pc = 0x217Bu;
    WR8(bb_index16(c->iy, 15), 0x00u);
    /* 217F  DD 75 1A     ld (ix+1A),l */
    c->pc = 0x217Fu;
    WR8(bb_index16(c->ix, 26), c->l);
    /* 2182  DD 74 1C     ld (ix+1C),h */
    c->pc = 0x2182u;
    WR8(bb_index16(c->ix, 28), c->h);
    /* 2185  18 08        jr 218F */
    c->pc = 0x2185u;
    goto L218F;
L2187:
    /* 2187  E1           pop hl */
    c->pc = 0x2187u;
    bb_set_hl(c, bb_pop16(c));
    /* 2188  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0x2188u;
    c->a = RD8(bb_index16(c->ix, 30));
    /* 218B  E6 38        and a,38 */
    c->pc = 0x218Bu;
    c->a = bb_and8(c, c->a, 0x38u);
    /* 218D  B4           or a,h */
    c->pc = 0x218Du;
    c->a = bb_or8(c, c->a, c->h);
    /* 218E  E5           push hl */
    c->pc = 0x218Eu;
    bb_push16(c, bb_get_hl(c));
L218F:
    /* 218F  DD 75 1B     ld (ix+1B),l */
    c->pc = 0x218Fu;
    WR8(bb_index16(c->ix, 27), c->l);
    /* 2192  DD 77 1E     ld (ix+1E),a */
    c->pc = 0x2192u;
    WR8(bb_index16(c->ix, 30), c->a);
    /* 2195  E1           pop hl */
    c->pc = 0x2195u;
    bb_set_hl(c, bb_pop16(c));
    /* 2196  EB           ex de,hl */
    c->pc = 0x2196u;
    bb_ex_de_hl(c);
    /* 2197  37           scf */
    c->pc = 0x2197u;
    bb_scf(c);
    /* 2198  C9           ret */
    c->pc = 0x2198u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_20EA(bb_cpu *c)
{
    /* 20EA  01 0D 00     ld bc,000D */
    c->pc = 0x20EAu;
    bb_set_bc(c, 0x000Du);
    /* 20ED  DD 09        add ix,bc */
    c->pc = 0x20EDu;
    c->ix = bb_add16(c, c->ix, bb_get_bc(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x20EAu, "control falls off the recovered function");
    return;
}


void snd_sub_20EF(bb_cpu *c)
{
    /* 20EF  01 04 00     ld bc,0004 */
    c->pc = 0x20EFu;
    bb_set_bc(c, 0x0004u);
    /* 20F2  FD 09        add iy,bc */
    c->pc = 0x20F2u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 20F4  CB 3D        srl l */
    c->pc = 0x20F4u;
    c->l = bb_srl(c, c->l);
    /* 20F6  30 34        jr nc,212C */
    c->pc = 0x20F6u;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0x212Cu);
        return;
    }
}


void snd_sub_2199(bb_cpu *c)
{
    /* 2199  CB 3D        srl l */
    c->pc = 0x2199u;
    c->l = bb_srl(c, c->l);
    /* 219B  30 10        jr nc,21AD */
    c->pc = 0x219Bu;
    if (!(c->f & BB_F_C)) goto L21AD;
    /* 219D  E5           push hl */
    c->pc = 0x219Du;
    bb_push16(c, bb_get_hl(c));
    /* 219E  0A           ld a,(bc) */
    c->pc = 0x219Eu;
    c->a = RD8(bb_get_bc(c));
    /* 219F  CD F7 21     call 21F7 */
    c->pc = 0x219Fu;
    bb_push16(c, 0x21A2u);
    bb_call(c, 0x21F7u);
    /* 21A2  03           inc bc */
    c->pc = 0x21A2u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21A3  0A           ld a,(bc) */
    c->pc = 0x21A3u;
    c->a = RD8(bb_get_bc(c));
    /* 21A4  85           add a,l */
    c->pc = 0x21A4u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 21A5  02           ld (bc),a */
    c->pc = 0x21A5u;
    WR8(bb_get_bc(c), c->a);
    /* 21A6  03           inc bc */
    c->pc = 0x21A6u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21A7  0A           ld a,(bc) */
    c->pc = 0x21A7u;
    c->a = RD8(bb_get_bc(c));
    /* 21A8  8C           adc a,h */
    c->pc = 0x21A8u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 21A9  02           ld (bc),a */
    c->pc = 0x21A9u;
    WR8(bb_get_bc(c), c->a);
    /* 21AA  03           inc bc */
    c->pc = 0x21AAu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21AB  E1           pop hl */
    c->pc = 0x21ABu;
    bb_set_hl(c, bb_pop16(c));
    /* 21AC  C9           ret */
    c->pc = 0x21ACu;
    c->pc = bb_pop16(c);
    return;
L21AD:
    /* 21AD  03           inc bc */
    c->pc = 0x21ADu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21AE  03           inc bc */
    c->pc = 0x21AEu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21AF  03           inc bc */
    c->pc = 0x21AFu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21B0  C9           ret */
    c->pc = 0x21B0u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_21B1(bb_cpu *c)
{
    /* 21B1  CB 5D        bit 3,l */
    c->pc = 0x21B1u;
    bb_bit(c, 3u, c->l, c->l);
    /* 21B3  20 06        jr nz,21BB */
    c->pc = 0x21B3u;
    if (!(c->f & BB_F_Z)) goto L21BB;
    /* 21B5  18 23        jr 21DA */
    c->pc = 0x21B5u;
    goto L21DA;
L21BB:
    /* 21BB  E5           push hl */
    c->pc = 0x21BBu;
    bb_push16(c, bb_get_hl(c));
    /* 21BC  0A           ld a,(bc) */
    c->pc = 0x21BCu;
    c->a = RD8(bb_get_bc(c));
    /* 21BD  CD F7 21     call 21F7 */
    c->pc = 0x21BDu;
    bb_push16(c, 0x21C0u);
    bb_call(c, 0x21F7u);
    /* 21C0  03           inc bc */
    c->pc = 0x21C0u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21C1  0A           ld a,(bc) */
    c->pc = 0x21C1u;
    c->a = RD8(bb_get_bc(c));
    /* 21C2  85           add a,l */
    c->pc = 0x21C2u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 21C3  02           ld (bc),a */
    c->pc = 0x21C3u;
    WR8(bb_get_bc(c), c->a);
    /* 21C4  03           inc bc */
    c->pc = 0x21C4u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21C5  0A           ld a,(bc) */
    c->pc = 0x21C5u;
    c->a = RD8(bb_get_bc(c));
    /* 21C6  8C           adc a,h */
    c->pc = 0x21C6u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 21C7  02           ld (bc),a */
    c->pc = 0x21C7u;
    WR8(bb_get_bc(c), c->a);
    /* 21C8  03           inc bc */
    c->pc = 0x21C8u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21C9  0A           ld a,(bc) */
    c->pc = 0x21C9u;
    c->a = RD8(bb_get_bc(c));
    /* 21CA  CB 7C        bit 7,h */
    c->pc = 0x21CAu;
    bb_bit(c, 7u, c->h, c->h);
    /* 21CC  20 06        jr nz,21D4 */
    c->pc = 0x21CCu;
    if (!(c->f & BB_F_Z)) goto L21D4;
    /* 21CE  CE 00        adc a,00 */
    c->pc = 0x21CEu;
    c->a = bb_adc8(c, c->a, 0x00u, BB_CARRY(c));
    /* 21D0  02           ld (bc),a */
    c->pc = 0x21D0u;
    WR8(bb_get_bc(c), c->a);
    /* 21D1  03           inc bc */
    c->pc = 0x21D1u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21D2  E1           pop hl */
    c->pc = 0x21D2u;
    bb_set_hl(c, bb_pop16(c));
    /* 21D3  C9           ret */
    c->pc = 0x21D3u;
    c->pc = bb_pop16(c);
    return;
L21D4:
    /* 21D4  CE FF        adc a,FF */
    c->pc = 0x21D4u;
    c->a = bb_adc8(c, c->a, 0xFFu, BB_CARRY(c));
    /* 21D6  02           ld (bc),a */
    c->pc = 0x21D6u;
    WR8(bb_get_bc(c), c->a);
    /* 21D7  03           inc bc */
    c->pc = 0x21D7u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21D8  E1           pop hl */
    c->pc = 0x21D8u;
    bb_set_hl(c, bb_pop16(c));
    /* 21D9  C9           ret */
    c->pc = 0x21D9u;
    c->pc = bb_pop16(c);
    return;
L21DA:
    /* 21DA  03           inc bc */
    c->pc = 0x21DAu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21DB  03           inc bc */
    c->pc = 0x21DBu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21DC  03           inc bc */
    c->pc = 0x21DCu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21DD  03           inc bc */
    c->pc = 0x21DDu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 21DE  C9           ret */
    c->pc = 0x21DEu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_21B7(bb_cpu *c)
{
    /* 21B7  CB 3D        srl l */
    c->pc = 0x21B7u;
    c->l = bb_srl(c, c->l);
    /* 21B9  30 1F        jr nc,21DA */
    c->pc = 0x21B9u;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0x21DAu);
        return;
    }
}


void snd_sub_21DF(bb_cpu *c)
{
    /* 21DF  2E 00        ld l,00 */
    c->pc = 0x21DFu;
    c->l = 0x00u;
    /* 21E1  A7           and a,a */
    c->pc = 0x21E1u;
    c->a = bb_and8(c, c->a, c->a);
    /* 21E2  C8           ret z */
    c->pc = 0x21E2u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 21E3  55           ld d,l */
    c->pc = 0x21E3u;
    c->d = c->l;
    /* 21E4  5F           ld e,a */
    c->pc = 0x21E4u;
    c->e = c->a;
    /* 21E5  7C           ld a,h */
    c->pc = 0x21E5u;
    c->a = c->h;
    /* 21E6  CB 7F        bit 7,a */
    c->pc = 0x21E6u;
    bb_bit(c, 7u, c->a, c->a);
    /* 21E8  28 38        jr z,2222 */
    c->pc = 0x21E8u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x2222u);
        return;
    }
    /* 21EA  ED 44        neg */
    c->pc = 0x21EAu;
    bb_neg(c);
    /* 21EC  CD 22 22     call 2222 */
    c->pc = 0x21ECu;
    bb_push16(c, 0x21EFu);
    bb_call(c, 0x2222u);
    /* 21EF  7C           ld a,h */
    c->pc = 0x21EFu;
    c->a = c->h;
    /* 21F0  2F           cpl */
    c->pc = 0x21F0u;
    bb_cpl(c);
    /* 21F1  67           ld h,a */
    c->pc = 0x21F1u;
    c->h = c->a;
    /* 21F2  7D           ld a,l */
    c->pc = 0x21F2u;
    c->a = c->l;
    /* 21F3  2F           cpl */
    c->pc = 0x21F3u;
    bb_cpl(c);
    /* 21F4  6F           ld l,a */
    c->pc = 0x21F4u;
    c->l = c->a;
    /* 21F5  23           inc hl */
    c->pc = 0x21F5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 21F6  C9           ret */
    c->pc = 0x21F6u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_21F7(bb_cpu *c)
{
    /* 21F7  2E 00        ld l,00 */
    c->pc = 0x21F7u;
    c->l = 0x00u;
    /* 21F9  A7           and a,a */
    c->pc = 0x21F9u;
    c->a = bb_and8(c, c->a, c->a);
    /* 21FA  C8           ret z */
    c->pc = 0x21FAu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 21FB  5F           ld e,a */
    c->pc = 0x21FBu;
    c->e = c->a;
    /* 21FC  55           ld d,l */
    c->pc = 0x21FCu;
    c->d = c->l;
    /* 21FD  7C           ld a,h */
    c->pc = 0x21FDu;
    c->a = c->h;
    /* 21FE  CB 7F        bit 7,a */
    c->pc = 0x21FEu;
    bb_bit(c, 7u, c->a, c->a);
    /* 2200  28 1C        jr z,221E */
    c->pc = 0x2200u;
    if ((c->f & BB_F_Z)) goto L221E;
    /* 2202  ED 44        neg */
    c->pc = 0x2202u;
    bb_neg(c);
    /* 2204  FE 10        cp a,10 */
    c->pc = 0x2204u;
    bb_cp8(c, c->a, 0x10u);
    /* 2206  38 0B        jr c,2213 */
    c->pc = 0x2206u;
    if ((c->f & BB_F_C)) goto L2213;
    /* 2208  CD 22 22     call 2222 */
    c->pc = 0x2208u;
    bb_push16(c, 0x220Bu);
    bb_call(c, 0x2222u);
    /* 220B  7C           ld a,h */
    c->pc = 0x220Bu;
    c->a = c->h;
    /* 220C  2F           cpl */
    c->pc = 0x220Cu;
    bb_cpl(c);
    /* 220D  67           ld h,a */
    c->pc = 0x220Du;
    c->h = c->a;
    /* 220E  7D           ld a,l */
    c->pc = 0x220Eu;
    c->a = c->l;
    /* 220F  2F           cpl */
    c->pc = 0x220Fu;
    bb_cpl(c);
    /* 2210  6F           ld l,a */
    c->pc = 0x2210u;
    c->l = c->a;
    /* 2211  23           inc hl */
    c->pc = 0x2211u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2212  C9           ret */
    c->pc = 0x2212u;
    c->pc = bb_pop16(c);
    return;
L2213:
    /* 2213  CD 46 22     call 2246 */
    c->pc = 0x2213u;
    bb_push16(c, 0x2216u);
    bb_call(c, 0x2246u);
    /* 2216  7C           ld a,h */
    c->pc = 0x2216u;
    c->a = c->h;
    /* 2217  2F           cpl */
    c->pc = 0x2217u;
    bb_cpl(c);
    /* 2218  67           ld h,a */
    c->pc = 0x2218u;
    c->h = c->a;
    /* 2219  7D           ld a,l */
    c->pc = 0x2219u;
    c->a = c->l;
    /* 221A  2F           cpl */
    c->pc = 0x221Au;
    bb_cpl(c);
    /* 221B  6F           ld l,a */
    c->pc = 0x221Bu;
    c->l = c->a;
    /* 221C  23           inc hl */
    c->pc = 0x221Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 221D  C9           ret */
    c->pc = 0x221Du;
    c->pc = bb_pop16(c);
    return;
L221E:
    /* 221E  FE 10        cp a,10 */
    c->pc = 0x221Eu;
    bb_cp8(c, c->a, 0x10u);
    /* 2220  38 24        jr c,2246 */
    c->pc = 0x2220u;
    if ((c->f & BB_F_C)) goto L2246;
    /* 2222  87           add a,a */
    c->pc = 0x2222u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 2223  38 1D        jr c,2242 */
    c->pc = 0x2223u;
    if ((c->f & BB_F_C)) goto L2242;
    /* 2225  67           ld h,a */
    c->pc = 0x2225u;
    c->h = c->a;
    /* 2226  29           add hl,hl */
    c->pc = 0x2226u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 2227  30 01        jr nc,222A */
    c->pc = 0x2227u;
    if (!(c->f & BB_F_C)) goto L222A;
    /* 2229  6B           ld l,e */
    c->pc = 0x2229u;
    c->l = c->e;
L222A:
    /* 222A  29           add hl,hl */
    c->pc = 0x222Au;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 222B  30 01        jr nc,222E */
    c->pc = 0x222Bu;
    if (!(c->f & BB_F_C)) goto L222E;
    /* 222D  19           add hl,de */
    c->pc = 0x222Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L222E:
    /* 222E  29           add hl,hl */
    c->pc = 0x222Eu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 222F  30 01        jr nc,2232 */
    c->pc = 0x222Fu;
    if (!(c->f & BB_F_C)) goto L2232;
    /* 2231  19           add hl,de */
    c->pc = 0x2231u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L2232:
    /* 2232  29           add hl,hl */
    c->pc = 0x2232u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 2233  30 01        jr nc,2236 */
    c->pc = 0x2233u;
    if (!(c->f & BB_F_C)) goto L2236;
    /* 2235  19           add hl,de */
    c->pc = 0x2235u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L2236:
    /* 2236  29           add hl,hl */
    c->pc = 0x2236u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 2237  30 01        jr nc,223A */
    c->pc = 0x2237u;
    if (!(c->f & BB_F_C)) goto L223A;
    /* 2239  19           add hl,de */
    c->pc = 0x2239u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L223A:
    /* 223A  29           add hl,hl */
    c->pc = 0x223Au;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 223B  30 01        jr nc,223E */
    c->pc = 0x223Bu;
    if (!(c->f & BB_F_C)) goto L223E;
    /* 223D  19           add hl,de */
    c->pc = 0x223Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L223E:
    /* 223E  29           add hl,hl */
    c->pc = 0x223Eu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 223F  D0           ret nc */
    c->pc = 0x223Fu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2240  19           add hl,de */
    c->pc = 0x2240u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 2241  C9           ret */
    c->pc = 0x2241u;
    c->pc = bb_pop16(c);
    return;
L2242:
    /* 2242  CB 3B        srl e */
    c->pc = 0x2242u;
    c->e = bb_srl(c, c->e);
    /* 2244  63           ld h,e */
    c->pc = 0x2244u;
    c->h = c->e;
    /* 2245  C9           ret */
    c->pc = 0x2245u;
    c->pc = bb_pop16(c);
    return;
L2246:
    /* 2246  87           add a,a */
    c->pc = 0x2246u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 2247  87           add a,a */
    c->pc = 0x2247u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 2248  87           add a,a */
    c->pc = 0x2248u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 2249  87           add a,a */
    c->pc = 0x2249u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 224A  67           ld h,a */
    c->pc = 0x224Au;
    c->h = c->a;
    /* 224B  29           add hl,hl */
    c->pc = 0x224Bu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 224C  30 01        jr nc,224F */
    c->pc = 0x224Cu;
    if (!(c->f & BB_F_C)) goto L224F;
    /* 224E  6B           ld l,e */
    c->pc = 0x224Eu;
    c->l = c->e;
L224F:
    /* 224F  29           add hl,hl */
    c->pc = 0x224Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 2250  30 01        jr nc,2253 */
    c->pc = 0x2250u;
    if (!(c->f & BB_F_C)) goto L2253;
    /* 2252  19           add hl,de */
    c->pc = 0x2252u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L2253:
    /* 2253  29           add hl,hl */
    c->pc = 0x2253u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 2254  30 01        jr nc,2257 */
    c->pc = 0x2254u;
    if (!(c->f & BB_F_C)) goto L2257;
    /* 2256  19           add hl,de */
    c->pc = 0x2256u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L2257:
    /* 2257  29           add hl,hl */
    c->pc = 0x2257u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 2258  D0           ret nc */
    c->pc = 0x2258u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2259  19           add hl,de */
    c->pc = 0x2259u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 225A  C9           ret */
    c->pc = 0x225Au;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   sound:fixed:0x2222
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void snd_sub_2222(bb_cpu *c)
{
    c->pc = 0x2222u;
    bb_unsupported(c, 0x2222u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   sound:fixed:0x2246
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void snd_sub_2246(bb_cpu *c)
{
    c->pc = 0x2246u;
    bb_unsupported(c, 0x2246u, "no instruction recovered");
    return;
}

