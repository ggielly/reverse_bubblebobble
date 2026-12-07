/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  8
 * FUNCTIONS: 14 (direct 13, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void snd_sub_1C3D(bb_cpu *c)
{
    /* 1C3D  3E 0F        ld a,0F */
    c->pc = 0x1C3Du;
    c->a = 0x0Fu;
    /* 1C3F  A2           and a,d */
    c->pc = 0x1C3Fu;
    c->a = bb_and8(c, c->a, c->d);
    /* 1C40  C8           ret z */
    c->pc = 0x1C40u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1C41  ED 43 98 8F  ld (8F98),bc */
    c->pc = 0x1C41u;
    bb_write16(c, 0x8F98u, bb_get_bc(c));
    /* 1C45  CB 42        bit 0,d */
    c->pc = 0x1C45u;
    bb_bit(c, 0u, c->d, c->d);
    /* 1C47  28 0B        jr z,1C54 */
    c->pc = 0x1C47u;
    if ((c->f & BB_F_Z)) goto L1C54;
    /* 1C49  01 54 1C     ld bc,1C54 */
    c->pc = 0x1C49u;
    bb_set_bc(c, 0x1C54u);
    /* 1C4C  C5           push bc */
    c->pc = 0x1C4Cu;
    bb_push16(c, bb_get_bc(c));
    /* 1C4D  7B           ld a,e */
    c->pc = 0x1C4Du;
    c->a = c->e;
    /* 1C4E  ED 4B 98 8F  ld bc,(8F98) */
    c->pc = 0x1C4Eu;
    bb_set_bc(c, bb_read16(c, 0x8F98u));
    /* 1C52  C5           push bc */
    c->pc = 0x1C52u;
    bb_push16(c, bb_get_bc(c));
    /* 1C53  C9           ret */
    c->pc = 0x1C53u;
    c->pc = bb_pop16(c);
    return;
L1C54:
    /* 1C54  01 0D 00     ld bc,000D */
    c->pc = 0x1C54u;
    bb_set_bc(c, 0x000Du);
    /* 1C57  FD 09        add iy,bc */
    c->pc = 0x1C57u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 1C59  CB 4A        bit 1,d */
    c->pc = 0x1C59u;
    bb_bit(c, 1u, c->d, c->d);
    /* 1C5B  28 0D        jr z,1C6A */
    c->pc = 0x1C5Bu;
    if ((c->f & BB_F_Z)) goto L1C6A;
    /* 1C5D  01 6A 1C     ld bc,1C6A */
    c->pc = 0x1C5Du;
    bb_set_bc(c, 0x1C6Au);
    /* 1C60  C5           push bc */
    c->pc = 0x1C60u;
    bb_push16(c, bb_get_bc(c));
    /* 1C61  7B           ld a,e */
    c->pc = 0x1C61u;
    c->a = c->e;
    /* 1C62  C6 08        add a,08 */
    c->pc = 0x1C62u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 1C64  ED 4B 98 8F  ld bc,(8F98) */
    c->pc = 0x1C64u;
    bb_set_bc(c, bb_read16(c, 0x8F98u));
    /* 1C68  C5           push bc */
    c->pc = 0x1C68u;
    bb_push16(c, bb_get_bc(c));
    /* 1C69  C9           ret */
    c->pc = 0x1C69u;
    c->pc = bb_pop16(c);
    return;
L1C6A:
    /* 1C6A  01 0D 00     ld bc,000D */
    c->pc = 0x1C6Au;
    bb_set_bc(c, 0x000Du);
    /* 1C6D  FD 09        add iy,bc */
    c->pc = 0x1C6Du;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 1C6F  CB 52        bit 2,d */
    c->pc = 0x1C6Fu;
    bb_bit(c, 2u, c->d, c->d);
    /* 1C71  28 0D        jr z,1C80 */
    c->pc = 0x1C71u;
    if ((c->f & BB_F_Z)) goto L1C80;
    /* 1C73  01 80 1C     ld bc,1C80 */
    c->pc = 0x1C73u;
    bb_set_bc(c, 0x1C80u);
    /* 1C76  C5           push bc */
    c->pc = 0x1C76u;
    bb_push16(c, bb_get_bc(c));
    /* 1C77  7B           ld a,e */
    c->pc = 0x1C77u;
    c->a = c->e;
    /* 1C78  C6 04        add a,04 */
    c->pc = 0x1C78u;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 1C7A  ED 4B 98 8F  ld bc,(8F98) */
    c->pc = 0x1C7Au;
    bb_set_bc(c, bb_read16(c, 0x8F98u));
    /* 1C7E  C5           push bc */
    c->pc = 0x1C7Eu;
    bb_push16(c, bb_get_bc(c));
    /* 1C7F  C9           ret */
    c->pc = 0x1C7Fu;
    c->pc = bb_pop16(c);
    return;
L1C80:
    /* 1C80  01 0D 00     ld bc,000D */
    c->pc = 0x1C80u;
    bb_set_bc(c, 0x000Du);
    /* 1C83  FD 09        add iy,bc */
    c->pc = 0x1C83u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 1C85  CB 5A        bit 3,d */
    c->pc = 0x1C85u;
    bb_bit(c, 3u, c->d, c->d);
    /* 1C87  28 0D        jr z,1C96 */
    c->pc = 0x1C87u;
    if ((c->f & BB_F_Z)) goto L1C96;
    /* 1C89  01 96 1C     ld bc,1C96 */
    c->pc = 0x1C89u;
    bb_set_bc(c, 0x1C96u);
    /* 1C8C  C5           push bc */
    c->pc = 0x1C8Cu;
    bb_push16(c, bb_get_bc(c));
    /* 1C8D  7B           ld a,e */
    c->pc = 0x1C8Du;
    c->a = c->e;
    /* 1C8E  C6 0C        add a,0C */
    c->pc = 0x1C8Eu;
    c->a = bb_add8(c, c->a, 0x0Cu, 0u);
    /* 1C90  ED 4B 98 8F  ld bc,(8F98) */
    c->pc = 0x1C90u;
    bb_set_bc(c, bb_read16(c, 0x8F98u));
    /* 1C94  C5           push bc */
    c->pc = 0x1C94u;
    bb_push16(c, bb_get_bc(c));
    /* 1C95  C9           ret */
    c->pc = 0x1C95u;
    c->pc = bb_pop16(c);
    return;
L1C96:
    /* 1C96  FD 2A 94 8F  ld iy,(8F94) */
    c->pc = 0x1C96u;
    c->iy = bb_read16(c, 0x8F94u);
    /* 1C9A  C9           ret */
    c->pc = 0x1C9Au;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1C9B(bb_cpu *c)
{
    /* 1C9B  4F           ld c,a */
    c->pc = 0x1C9Bu;
    c->c = c->a;
    /* 1C9C  C6 A4        add a,A4 */
    c->pc = 0x1C9Cu;
    c->a = bb_add8(c, c->a, 0xA4u, 0u);
    /* 1C9E  47           ld b,a */
    c->pc = 0x1C9Eu;
    c->b = c->a;
    /* 1C9F  DD 7E 45     ld a,(ix+45) */
    c->pc = 0x1C9Fu;
    c->a = RD8(bb_index16(c->ix, 69));
    /* 1CA2  E6 3F        and a,3F */
    c->pc = 0x1CA2u;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 1CA4  CD D6 1D     call 1DD6 */
    c->pc = 0x1CA4u;
    bb_push16(c, 0x1CA7u);
    bb_call(c, 0x1DD6u);
    /* 1CA7  79           ld a,c */
    c->pc = 0x1CA7u;
    c->a = c->c;
    /* 1CA8  C6 A0        add a,A0 */
    c->pc = 0x1CA8u;
    c->a = bb_add8(c, c->a, 0xA0u, 0u);
    /* 1CAA  47           ld b,a */
    c->pc = 0x1CAAu;
    c->b = c->a;
    /* 1CAB  DD 7E 42     ld a,(ix+42) */
    c->pc = 0x1CABu;
    c->a = RD8(bb_index16(c->ix, 66));
    /* 1CAE  CD D6 1D     call 1DD6 */
    c->pc = 0x1CAEu;
    bb_push16(c, 0x1CB1u);
    bb_call(c, 0x1DD6u);
    /* 1CB1  C9           ret */
    c->pc = 0x1CB1u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1CB2(bb_cpu *c)
{
    /* 1CB2  CB 62        bit 4,d */
    c->pc = 0x1CB2u;
    bb_bit(c, 4u, c->d, c->d);
    /* 1CB4  28 12        jr z,1CC8 */
    c->pc = 0x1CB4u;
    if ((c->f & BB_F_Z)) goto L1CC8;
    /* 1CB6  06 AD        ld b,AD */
    c->pc = 0x1CB6u;
    c->b = 0xADu;
    /* 1CB8  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0x1CB8u;
    c->a = RD8(bb_index16(c->ix, 30));
    /* 1CBB  E6 3F        and a,3F */
    c->pc = 0x1CBBu;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 1CBD  CD D6 1D     call 1DD6 */
    c->pc = 0x1CBDu;
    bb_push16(c, 0x1CC0u);
    bb_call(c, 0x1DD6u);
    /* 1CC0  06 A9        ld b,A9 */
    c->pc = 0x1CC0u;
    c->b = 0xA9u;
    /* 1CC2  DD 7E 1B     ld a,(ix+1B) */
    c->pc = 0x1CC2u;
    c->a = RD8(bb_index16(c->ix, 27));
    /* 1CC5  CD D6 1D     call 1DD6 */
    c->pc = 0x1CC5u;
    bb_push16(c, 0x1CC8u);
    bb_call(c, 0x1DD6u);
L1CC8:
    /* 1CC8  CB 6A        bit 5,d */
    c->pc = 0x1CC8u;
    bb_bit(c, 5u, c->d, c->d);
    /* 1CCA  28 12        jr z,1CDE */
    c->pc = 0x1CCAu;
    if ((c->f & BB_F_Z)) goto L1CDE;
    /* 1CCC  06 AE        ld b,AE */
    c->pc = 0x1CCCu;
    c->b = 0xAEu;
    /* 1CCE  DD 7E 2B     ld a,(ix+2B) */
    c->pc = 0x1CCEu;
    c->a = RD8(bb_index16(c->ix, 43));
    /* 1CD1  E6 3F        and a,3F */
    c->pc = 0x1CD1u;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 1CD3  CD D6 1D     call 1DD6 */
    c->pc = 0x1CD3u;
    bb_push16(c, 0x1CD6u);
    bb_call(c, 0x1DD6u);
    /* 1CD6  06 AA        ld b,AA */
    c->pc = 0x1CD6u;
    c->b = 0xAAu;
    /* 1CD8  DD 7E 28     ld a,(ix+28) */
    c->pc = 0x1CD8u;
    c->a = RD8(bb_index16(c->ix, 40));
    /* 1CDB  CD D6 1D     call 1DD6 */
    c->pc = 0x1CDBu;
    bb_push16(c, 0x1CDEu);
    bb_call(c, 0x1DD6u);
L1CDE:
    /* 1CDE  CB 72        bit 6,d */
    c->pc = 0x1CDEu;
    bb_bit(c, 6u, c->d, c->d);
    /* 1CE0  C8           ret z */
    c->pc = 0x1CE0u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1CE1  06 AC        ld b,AC */
    c->pc = 0x1CE1u;
    c->b = 0xACu;
    /* 1CE3  DD 7E 38     ld a,(ix+38) */
    c->pc = 0x1CE3u;
    c->a = RD8(bb_index16(c->ix, 56));
    /* 1CE6  E6 3F        and a,3F */
    c->pc = 0x1CE6u;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 1CE8  CD D6 1D     call 1DD6 */
    c->pc = 0x1CE8u;
    bb_push16(c, 0x1CEBu);
    bb_call(c, 0x1DD6u);
    /* 1CEB  06 A8        ld b,A8 */
    c->pc = 0x1CEBu;
    c->b = 0xA8u;
    /* 1CED  DD 7E 35     ld a,(ix+35) */
    c->pc = 0x1CEDu;
    c->a = RD8(bb_index16(c->ix, 53));
    /* 1CF0  CD D6 1D     call 1DD6 */
    c->pc = 0x1CF0u;
    bb_push16(c, 0x1CF3u);
    bb_call(c, 0x1DD6u);
    /* 1CF3  C9           ret */
    c->pc = 0x1CF3u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1CF4(bb_cpu *c)
{
    /* 1CF4  C6 B0        add a,B0 */
    c->pc = 0x1CF4u;
    c->a = bb_add8(c, c->a, 0xB0u, 0u);
    /* 1CF6  47           ld b,a */
    c->pc = 0x1CF6u;
    c->b = c->a;
    /* 1CF7  DD 7E 19     ld a,(ix+19) */
    c->pc = 0x1CF7u;
    c->a = RD8(bb_index16(c->ix, 25));
    /* 1CFA  E6 3F        and a,3F */
    c->pc = 0x1CFAu;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 1CFC  CD D6 1D     call 1DD6 */
    c->pc = 0x1CFCu;
    bb_push16(c, 0x1CFFu);
    bb_call(c, 0x1DD6u);
    /* 1CFF  C9           ret */
    c->pc = 0x1CFFu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1D00(bb_cpu *c)
{
    /* 1D00  C6 30        add a,30 */
    c->pc = 0x1D00u;
    c->a = bb_add8(c, c->a, 0x30u, 0u);
    /* 1D02  47           ld b,a */
    c->pc = 0x1D02u;
    c->b = c->a;
    /* 1D03  FD 7E 07     ld a,(iy+07) */
    c->pc = 0x1D03u;
    c->a = RD8(bb_index16(c->iy, 7));
    /* 1D06  E6 7F        and a,7F */
    c->pc = 0x1D06u;
    c->a = bb_and8(c, c->a, 0x7Fu);
    /* 1D08  CD D6 1D     call 1DD6 */
    c->pc = 0x1D08u;
    bb_push16(c, 0x1D0Bu);
    bb_call(c, 0x1DD6u);
    /* 1D0B  C9           ret */
    c->pc = 0x1D0Bu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1D0C(bb_cpu *c)
{
    /* 1D0C  47           ld b,a */
    c->pc = 0x1D0Cu;
    c->b = c->a;
    /* 1D0D  FD 7E 06     ld a,(iy+06) */
    c->pc = 0x1D0Du;
    c->a = RD8(bb_index16(c->iy, 6));
    /* 1D10  E6 7F        and a,7F */
    c->pc = 0x1D10u;
    c->a = bb_and8(c, c->a, 0x7Fu);
    /* 1D12  4F           ld c,a */
    c->pc = 0x1D12u;
    c->c = c->a;
    /* 1D13  78           ld a,b */
    c->pc = 0x1D13u;
    c->a = c->b;
    /* 1D14  FE 04        cp a,04 */
    c->pc = 0x1D14u;
    bb_cp8(c, c->a, 0x04u);
    /* 1D16  38 0A        jr c,1D22 */
    c->pc = 0x1D16u;
    if ((c->f & BB_F_C)) goto L1D22;
    /* 1D18  FE 08        cp a,08 */
    c->pc = 0x1D18u;
    bb_cp8(c, c->a, 0x08u);
    /* 1D1A  38 1E        jr c,1D3A */
    c->pc = 0x1D1Au;
    if ((c->f & BB_F_C)) goto L1D3A;
    /* 1D1C  FE 0C        cp a,0C */
    c->pc = 0x1D1Cu;
    bb_cp8(c, c->a, 0x0Cu);
    /* 1D1E  38 0E        jr c,1D2E */
    c->pc = 0x1D1Eu;
    if ((c->f & BB_F_C)) goto L1D2E;
    /* 1D20  18 24        jr 1D46 */
    c->pc = 0x1D20u;
    goto L1D46;
L1D22:
    /* 1D22  DD 7E 19     ld a,(ix+19) */
    c->pc = 0x1D22u;
    c->a = RD8(bb_index16(c->ix, 25));
    /* 1D25  E6 07        and a,07 */
    c->pc = 0x1D25u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 1D27  FE 07        cp a,07 */
    c->pc = 0x1D27u;
    bb_cp8(c, c->a, 0x07u);
    /* 1D29  D4 55 1D     call nc,1D55 */
    c->pc = 0x1D29u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x1D2Cu);
        bb_call(c, 0x1D55u);
    }
    /* 1D2C  18 1B        jr 1D49 */
    c->pc = 0x1D2Cu;
    goto L1D49;
L1D2E:
    /* 1D2E  DD 7E 19     ld a,(ix+19) */
    c->pc = 0x1D2Eu;
    c->a = RD8(bb_index16(c->ix, 25));
    /* 1D31  E6 07        and a,07 */
    c->pc = 0x1D31u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 1D33  FE 04        cp a,04 */
    c->pc = 0x1D33u;
    bb_cp8(c, c->a, 0x04u);
    /* 1D35  D4 55 1D     call nc,1D55 */
    c->pc = 0x1D35u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x1D38u);
        bb_call(c, 0x1D55u);
    }
    /* 1D38  18 0F        jr 1D49 */
    c->pc = 0x1D38u;
    goto L1D49;
L1D3A:
    /* 1D3A  DD 7E 19     ld a,(ix+19) */
    c->pc = 0x1D3Au;
    c->a = RD8(bb_index16(c->ix, 25));
    /* 1D3D  E6 07        and a,07 */
    c->pc = 0x1D3Du;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 1D3F  FE 05        cp a,05 */
    c->pc = 0x1D3Fu;
    bb_cp8(c, c->a, 0x05u);
    /* 1D41  D4 55 1D     call nc,1D55 */
    c->pc = 0x1D41u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x1D44u);
        bb_call(c, 0x1D55u);
    }
    /* 1D44  18 03        jr 1D49 */
    c->pc = 0x1D44u;
    goto L1D49;
L1D46:
    /* 1D46  CD 55 1D     call 1D55 */
    c->pc = 0x1D46u;
    bb_push16(c, 0x1D49u);
    bb_call(c, 0x1D55u);
L1D49:
    /* 1D49  78           ld a,b */
    c->pc = 0x1D49u;
    c->a = c->b;
    /* 1D4A  C6 40        add a,40 */
    c->pc = 0x1D4Au;
    c->a = bb_add8(c, c->a, 0x40u, 0u);
    /* 1D4C  47           ld b,a */
    c->pc = 0x1D4Cu;
    c->b = c->a;
    /* 1D4D  79           ld a,c */
    c->pc = 0x1D4Du;
    c->a = c->c;
    /* 1D4E  2F           cpl */
    c->pc = 0x1D4Eu;
    bb_cpl(c);
    /* 1D4F  E6 7F        and a,7F */
    c->pc = 0x1D4Fu;
    c->a = bb_and8(c, c->a, 0x7Fu);
    /* 1D51  CD D6 1D     call 1DD6 */
    c->pc = 0x1D51u;
    bb_push16(c, 0x1D54u);
    bb_call(c, 0x1DD6u);
    /* 1D54  C9           ret */
    c->pc = 0x1D54u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1D55(bb_cpu *c)
{
    /* 1D55  D5           push de */
    c->pc = 0x1D55u;
    bb_push16(c, bb_get_de(c));
    /* 1D56  E5           push hl */
    c->pc = 0x1D56u;
    bb_push16(c, bb_get_hl(c));
    /* 1D57  DD 7E 17     ld a,(ix+17) */
    c->pc = 0x1D57u;
    c->a = RD8(bb_index16(c->ix, 23));
    /* 1D5A  5F           ld e,a */
    c->pc = 0x1D5Au;
    c->e = c->a;
    /* 1D5B  61           ld h,c */
    c->pc = 0x1D5Bu;
    c->h = c->c;
    /* 1D5C  CD 91 1A     call 1A91 */
    c->pc = 0x1D5Cu;
    bb_push16(c, 0x1D5Fu);
    bb_call(c, 0x1A91u);
    /* 1D5F  11 80 00     ld de,0080 */
    c->pc = 0x1D5Fu;
    bb_set_de(c, 0x0080u);
    /* 1D62  19           add hl,de */
    c->pc = 0x1D62u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 1D63  4C           ld c,h */
    c->pc = 0x1D63u;
    c->c = c->h;
    /* 1D64  E1           pop hl */
    c->pc = 0x1D64u;
    bb_set_hl(c, bb_pop16(c));
    /* 1D65  D1           pop de */
    c->pc = 0x1D65u;
    bb_set_de(c, bb_pop16(c));
    /* 1D66  C9           ret */
    c->pc = 0x1D66u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1D67(bb_cpu *c)
{
    /* 1D67  4F           ld c,a */
    c->pc = 0x1D67u;
    c->c = c->a;
    /* 1D68  C6 50        add a,50 */
    c->pc = 0x1D68u;
    c->a = bb_add8(c, c->a, 0x50u, 0u);
    /* 1D6A  47           ld b,a */
    c->pc = 0x1D6Au;
    c->b = c->a;
    /* 1D6B  FD 7E 09     ld a,(iy+09) */
    c->pc = 0x1D6Bu;
    c->a = RD8(bb_index16(c->iy, 9));
    /* 1D6E  E6 DF        and a,DF */
    c->pc = 0x1D6Eu;
    c->a = bb_and8(c, c->a, 0xDFu);
    /* 1D70  CD D6 1D     call 1DD6 */
    c->pc = 0x1D70u;
    bb_push16(c, 0x1D73u);
    bb_call(c, 0x1DD6u);
    /* 1D73  79           ld a,c */
    c->pc = 0x1D73u;
    c->a = c->c;
    /* 1D74  C6 60        add a,60 */
    c->pc = 0x1D74u;
    c->a = bb_add8(c, c->a, 0x60u, 0u);
    /* 1D76  47           ld b,a */
    c->pc = 0x1D76u;
    c->b = c->a;
    /* 1D77  FD 7E 0A     ld a,(iy+0A) */
    c->pc = 0x1D77u;
    c->a = RD8(bb_index16(c->iy, 10));
    /* 1D7A  E6 1F        and a,1F */
    c->pc = 0x1D7Au;
    c->a = bb_and8(c, c->a, 0x1Fu);
    /* 1D7C  CD D6 1D     call 1DD6 */
    c->pc = 0x1D7Cu;
    bb_push16(c, 0x1D7Fu);
    bb_call(c, 0x1DD6u);
    /* 1D7F  79           ld a,c */
    c->pc = 0x1D7Fu;
    c->a = c->c;
    /* 1D80  C6 70        add a,70 */
    c->pc = 0x1D80u;
    c->a = bb_add8(c, c->a, 0x70u, 0u);
    /* 1D82  47           ld b,a */
    c->pc = 0x1D82u;
    c->b = c->a;
    /* 1D83  FD 7E 0B     ld a,(iy+0B) */
    c->pc = 0x1D83u;
    c->a = RD8(bb_index16(c->iy, 11));
    /* 1D86  E6 1F        and a,1F */
    c->pc = 0x1D86u;
    c->a = bb_and8(c, c->a, 0x1Fu);
    /* 1D88  CD D6 1D     call 1DD6 */
    c->pc = 0x1D88u;
    bb_push16(c, 0x1D8Bu);
    bb_call(c, 0x1DD6u);
    /* 1D8B  79           ld a,c */
    c->pc = 0x1D8Bu;
    c->a = c->c;
    /* 1D8C  C6 80        add a,80 */
    c->pc = 0x1D8Cu;
    c->a = bb_add8(c, c->a, 0x80u, 0u);
    /* 1D8E  47           ld b,a */
    c->pc = 0x1D8Eu;
    c->b = c->a;
    /* 1D8F  FD 7E 0C     ld a,(iy+0C) */
    c->pc = 0x1D8Fu;
    c->a = RD8(bb_index16(c->iy, 12));
    /* 1D92  CD D6 1D     call 1DD6 */
    c->pc = 0x1D92u;
    bb_push16(c, 0x1D95u);
    bb_call(c, 0x1DD6u);
    /* 1D95  C9           ret */
    c->pc = 0x1D95u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1D96(bb_cpu *c)
{
    /* 1D96  CB 62        bit 4,d */
    c->pc = 0x1D96u;
    bb_bit(c, 4u, c->d, c->d);
    /* 1D98  28 0C        jr z,1DA6 */
    c->pc = 0x1D98u;
    if ((c->f & BB_F_Z)) goto L1DA6;
    /* 1D9A  3E 90        ld a,90 */
    c->pc = 0x1D9Au;
    c->a = 0x90u;
    /* 1D9C  83           add a,e */
    c->pc = 0x1D9Cu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 1D9D  47           ld b,a */
    c->pc = 0x1D9Du;
    c->b = c->a;
    /* 1D9E  DD 7E 4E     ld a,(ix+4E) */
    c->pc = 0x1D9Eu;
    c->a = RD8(bb_index16(c->ix, 78));
    /* 1DA1  E6 0F        and a,0F */
    c->pc = 0x1DA1u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 1DA3  CD D6 1D     call 1DD6 */
    c->pc = 0x1DA3u;
    bb_push16(c, 0x1DA6u);
    bb_call(c, 0x1DD6u);
L1DA6:
    /* 1DA6  CB 6A        bit 5,d */
    c->pc = 0x1DA6u;
    bb_bit(c, 5u, c->d, c->d);
    /* 1DA8  28 0C        jr z,1DB6 */
    c->pc = 0x1DA8u;
    if ((c->f & BB_F_Z)) goto L1DB6;
    /* 1DAA  3E 98        ld a,98 */
    c->pc = 0x1DAAu;
    c->a = 0x98u;
    /* 1DAC  83           add a,e */
    c->pc = 0x1DACu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 1DAD  47           ld b,a */
    c->pc = 0x1DADu;
    c->b = c->a;
    /* 1DAE  DD 7E 4F     ld a,(ix+4F) */
    c->pc = 0x1DAEu;
    c->a = RD8(bb_index16(c->ix, 79));
    /* 1DB1  E6 0F        and a,0F */
    c->pc = 0x1DB1u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 1DB3  CD D6 1D     call 1DD6 */
    c->pc = 0x1DB3u;
    bb_push16(c, 0x1DB6u);
    bb_call(c, 0x1DD6u);
L1DB6:
    /* 1DB6  CB 72        bit 6,d */
    c->pc = 0x1DB6u;
    bb_bit(c, 6u, c->d, c->d);
    /* 1DB8  28 0C        jr z,1DC6 */
    c->pc = 0x1DB8u;
    if ((c->f & BB_F_Z)) goto L1DC6;
    /* 1DBA  3E 94        ld a,94 */
    c->pc = 0x1DBAu;
    c->a = 0x94u;
    /* 1DBC  83           add a,e */
    c->pc = 0x1DBCu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 1DBD  47           ld b,a */
    c->pc = 0x1DBDu;
    c->b = c->a;
    /* 1DBE  DD 7E 50     ld a,(ix+50) */
    c->pc = 0x1DBEu;
    c->a = RD8(bb_index16(c->ix, 80));
    /* 1DC1  E6 0F        and a,0F */
    c->pc = 0x1DC1u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 1DC3  CD D6 1D     call 1DD6 */
    c->pc = 0x1DC3u;
    bb_push16(c, 0x1DC6u);
    bb_call(c, 0x1DD6u);
L1DC6:
    /* 1DC6  CB 7A        bit 7,d */
    c->pc = 0x1DC6u;
    bb_bit(c, 7u, c->d, c->d);
    /* 1DC8  C8           ret z */
    c->pc = 0x1DC8u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1DC9  3E 9C        ld a,9C */
    c->pc = 0x1DC9u;
    c->a = 0x9Cu;
    /* 1DCB  83           add a,e */
    c->pc = 0x1DCBu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 1DCC  47           ld b,a */
    c->pc = 0x1DCCu;
    c->b = c->a;
    /* 1DCD  DD 7E 51     ld a,(ix+51) */
    c->pc = 0x1DCDu;
    c->a = RD8(bb_index16(c->ix, 81));
    /* 1DD0  E6 0F        and a,0F */
    c->pc = 0x1DD0u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 1DD2  CD D6 1D     call 1DD6 */
    c->pc = 0x1DD2u;
    bb_push16(c, 0x1DD5u);
    bb_call(c, 0x1DD6u);
    /* 1DD5  C9           ret */
    c->pc = 0x1DD5u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1DD6(bb_cpu *c)
{
L1DD6:
    /* 1DD6  CB 7E        bit 7,(hl) */
    c->pc = 0x1DD6u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1DD8  20 FC        jr nz,1DD6 */
    c->pc = 0x1DD8u;
    if (!(c->f & BB_F_Z)) goto L1DD6;
    /* 1DDA  70           ld (hl),b */
    c->pc = 0x1DDAu;
    WR8(bb_get_hl(c), c->b);
L1DDB:
    /* 1DDB  CB 7E        bit 7,(hl) */
    c->pc = 0x1DDBu;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1DDD  20 FC        jr nz,1DDB */
    c->pc = 0x1DDDu;
    if (!(c->f & BB_F_Z)) goto L1DDB;
    /* 1DDF  23           inc hl */
    c->pc = 0x1DDFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1DE0  77           ld (hl),a */
    c->pc = 0x1DE0u;
    WR8(bb_get_hl(c), c->a);
    /* 1DE1  2B           dec hl */
    c->pc = 0x1DE1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 1DE2  C9           ret */
    c->pc = 0x1DE2u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1DE3(bb_cpu *c)
{
    /* 1DE3  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x1DE3u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1DE7  28 5F        jr z,1E48 */
    c->pc = 0x1DE7u;
    if ((c->f & BB_F_Z)) goto L1E48;
    /* 1DE9  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x1DE9u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 1DEC  FE 03        cp a,03 */
    c->pc = 0x1DECu;
    bb_cp8(c, c->a, 0x03u);
    /* 1DEE  20 38        jr nz,1E28 */
    c->pc = 0x1DEEu;
    if (!(c->f & BB_F_Z)) goto L1E28;
    /* 1DF0  DD 7E 1A     ld a,(ix+1A) */
    c->pc = 0x1DF0u;
    c->a = RD8(bb_index16(c->ix, 26));
    /* 1DF3  DD 77 1B     ld (ix+1B),a */
    c->pc = 0x1DF3u;
    WR8(bb_index16(c->ix, 27), c->a);
    /* 1DF6  DD 7E 1C     ld a,(ix+1C) */
    c->pc = 0x1DF6u;
    c->a = RD8(bb_index16(c->ix, 28));
    /* 1DF9  DD 56 1D     ld d,(ix+1D) */
    c->pc = 0x1DF9u;
    c->d = RD8(bb_index16(c->ix, 29));
    /* 1DFC  B2           or a,d */
    c->pc = 0x1DFCu;
    c->a = bb_or8(c, c->a, c->d);
    /* 1DFD  DD 77 1E     ld (ix+1E),a */
    c->pc = 0x1DFDu;
    WR8(bb_index16(c->ix, 30), c->a);
    /* 1E00  DD 7E 27     ld a,(ix+27) */
    c->pc = 0x1E00u;
    c->a = RD8(bb_index16(c->ix, 39));
    /* 1E03  DD 77 28     ld (ix+28),a */
    c->pc = 0x1E03u;
    WR8(bb_index16(c->ix, 40), c->a);
    /* 1E06  DD 7E 29     ld a,(ix+29) */
    c->pc = 0x1E06u;
    c->a = RD8(bb_index16(c->ix, 41));
    /* 1E09  DD 56 2A     ld d,(ix+2A) */
    c->pc = 0x1E09u;
    c->d = RD8(bb_index16(c->ix, 42));
    /* 1E0C  B2           or a,d */
    c->pc = 0x1E0Cu;
    c->a = bb_or8(c, c->a, c->d);
    /* 1E0D  DD 77 2B     ld (ix+2B),a */
    c->pc = 0x1E0Du;
    WR8(bb_index16(c->ix, 43), c->a);
    /* 1E10  DD 7E 34     ld a,(ix+34) */
    c->pc = 0x1E10u;
    c->a = RD8(bb_index16(c->ix, 52));
    /* 1E13  DD 77 35     ld (ix+35),a */
    c->pc = 0x1E13u;
    WR8(bb_index16(c->ix, 53), c->a);
    /* 1E16  DD 7E 36     ld a,(ix+36) */
    c->pc = 0x1E16u;
    c->a = RD8(bb_index16(c->ix, 54));
    /* 1E19  DD 56 37     ld d,(ix+37) */
    c->pc = 0x1E19u;
    c->d = RD8(bb_index16(c->ix, 55));
    /* 1E1C  B2           or a,d */
    c->pc = 0x1E1Cu;
    c->a = bb_or8(c, c->a, c->d);
    /* 1E1D  DD 77 38     ld (ix+38),a */
    c->pc = 0x1E1Du;
    WR8(bb_index16(c->ix, 56), c->a);
    /* 1E20  DD 7E 10     ld a,(ix+10) */
    c->pc = 0x1E20u;
    c->a = RD8(bb_index16(c->ix, 16));
    /* 1E23  F6 F0        or a,F0 */
    c->pc = 0x1E23u;
    c->a = bb_or8(c, c->a, 0xF0u);
    /* 1E25  DD 77 10     ld (ix+10),a */
    c->pc = 0x1E25u;
    WR8(bb_index16(c->ix, 16), c->a);
L1E28:
    /* 1E28  DD 7E 1F     ld a,(ix+1F) */
    c->pc = 0x1E28u;
    c->a = RD8(bb_index16(c->ix, 31));
    /* 1E2B  DD 77 20     ld (ix+20),a */
    c->pc = 0x1E2Bu;
    WR8(bb_index16(c->ix, 32), c->a);
    /* 1E2E  DD 7E 2C     ld a,(ix+2C) */
    c->pc = 0x1E2Eu;
    c->a = RD8(bb_index16(c->ix, 44));
    /* 1E31  DD 77 2D     ld (ix+2D),a */
    c->pc = 0x1E31u;
    WR8(bb_index16(c->ix, 45), c->a);
    /* 1E34  DD 7E 39     ld a,(ix+39) */
    c->pc = 0x1E34u;
    c->a = RD8(bb_index16(c->ix, 57));
    /* 1E37  DD 77 3A     ld (ix+3A),a */
    c->pc = 0x1E37u;
    WR8(bb_index16(c->ix, 58), c->a);
    /* 1E3A  DD 7E 46     ld a,(ix+46) */
    c->pc = 0x1E3Au;
    c->a = RD8(bb_index16(c->ix, 70));
    /* 1E3D  DD 77 47     ld (ix+47),a */
    c->pc = 0x1E3Du;
    WR8(bb_index16(c->ix, 71), c->a);
    /* 1E40  DD 7E 10     ld a,(ix+10) */
    c->pc = 0x1E40u;
    c->a = RD8(bb_index16(c->ix, 16));
    /* 1E43  F6 0F        or a,0F */
    c->pc = 0x1E43u;
    c->a = bb_or8(c, c->a, 0x0Fu);
    /* 1E45  DD 77 10     ld (ix+10),a */
    c->pc = 0x1E45u;
    WR8(bb_index16(c->ix, 16), c->a);
L1E48:
    /* 1E48  CD 59 1E     call 1E59 */
    c->pc = 0x1E48u;
    bb_push16(c, 0x1E4Bu);
    bb_call(c, 0x1E59u);
    /* 1E4B  CD 0B 1F     call 1F0B */
    c->pc = 0x1E4Bu;
    bb_push16(c, 0x1E4Eu);
    bb_call(c, 0x1F0Bu);
    /* 1E4E  CD 27 1F     call 1F27 */
    c->pc = 0x1E4Eu;
    bb_push16(c, 0x1E51u);
    bb_call(c, 0x1F27u);
    /* 1E51  CD DF 1F     call 1FDF */
    c->pc = 0x1E51u;
    bb_push16(c, 0x1E54u);
    bb_call(c, 0x1FDFu);
    /* 1E54  DD CB 00 A6  res 4,(ix+00) */
    c->pc = 0x1E54u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 4)));
    /* 1E58  C9           ret */
    c->pc = 0x1E58u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1E59(bb_cpu *c)
{
    /* 1E59  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x1E59u;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 1E5C  01 64 00     ld bc,0064 */
    c->pc = 0x1E5Cu;
    bb_set_bc(c, 0x0064u);
    /* 1E5F  09           add hl,bc */
    c->pc = 0x1E5Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 1E60  CB 46        bit 0,(hl) */
    c->pc = 0x1E60u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1E62  CB 86        res 0,(hl) */
    c->pc = 0x1E62u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 0)));
    /* 1E64  C0           ret nz */
    c->pc = 0x1E64u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1E65  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x1E65u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1E69  28 1C        jr z,1E87 */
    c->pc = 0x1E69u;
    if ((c->f & BB_F_Z)) goto L1E87;
    /* 1E6B  CB 76        bit 6,(hl) */
    c->pc = 0x1E6Bu;
    bb_bit(c, 6u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1E6D  C8           ret z */
    c->pc = 0x1E6Du;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1E6E  DD 5E 6D     ld e,(ix+6D) */
    c->pc = 0x1E6Eu;
    c->e = RD8(bb_index16(c->ix, 109));
    /* 1E71  DD 7E 6E     ld a,(ix+6E) */
    c->pc = 0x1E71u;
    c->a = RD8(bb_index16(c->ix, 110));
    /* 1E74  DD 77 65     ld (ix+65),a */
    c->pc = 0x1E74u;
    WR8(bb_index16(c->ix, 101), c->a);
    /* 1E77  CB 6E        bit 5,(hl) */
    c->pc = 0x1E77u;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1E79  28 01        jr z,1E7C */
    c->pc = 0x1E79u;
    if ((c->f & BB_F_Z)) goto L1E7C;
    /* 1E7B  97           sub a,a */
    c->pc = 0x1E7Bu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L1E7C:
    /* 1E7C  DD 77 66     ld (ix+66),a */
    c->pc = 0x1E7Cu;
    WR8(bb_index16(c->ix, 102), c->a);
    /* 1E7F  CD B9 19     call 19B9 */
    c->pc = 0x1E7Fu;
    bb_push16(c, 0x1E82u);
    bb_call(c, 0x19B9u);
    /* 1E82  DD CB 64 FE  set 7,(ix+64) */
    c->pc = 0x1E82u;
    WR8(bb_index16(c->ix, 100), (uint8_t)(RD8(bb_index16(c->ix, 100)) | (uint8_t)(1u << 7)));
    /* 1E86  C9           ret */
    c->pc = 0x1E86u;
    c->pc = bb_pop16(c);
    return;
L1E87:
    /* 1E87  CB 7E        bit 7,(hl) */
    c->pc = 0x1E87u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1E89  C8           ret z */
    c->pc = 0x1E89u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1E8A  CB 6E        bit 5,(hl) */
    c->pc = 0x1E8Au;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1E8C  28 12        jr z,1EA0 */
    c->pc = 0x1E8Cu;
    if ((c->f & BB_F_Z)) goto L1EA0;
    /* 1E8E  DD 7E 6E     ld a,(ix+6E) */
    c->pc = 0x1E8Eu;
    c->a = RD8(bb_index16(c->ix, 110));
    /* 1E91  A7           and a,a */
    c->pc = 0x1E91u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1E92  28 08        jr z,1E9C */
    c->pc = 0x1E92u;
    if ((c->f & BB_F_Z)) goto L1E9C;
    /* 1E94  23           inc hl */
    c->pc = 0x1E94u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1E95  7E           ld a,(hl) */
    c->pc = 0x1E95u;
    c->a = RD8(bb_get_hl(c));
    /* 1E96  23           inc hl */
    c->pc = 0x1E96u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1E97  86           add a,(hl) */
    c->pc = 0x1E97u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 1E98  77           ld (hl),a */
    c->pc = 0x1E98u;
    WR8(bb_get_hl(c), c->a);
    /* 1E99  38 09        jr c,1EA4 */
    c->pc = 0x1E99u;
    if ((c->f & BB_F_C)) goto L1EA4;
    /* 1E9B  C9           ret */
    c->pc = 0x1E9Bu;
    c->pc = bb_pop16(c);
    return;
L1E9C:
    /* 1E9C  23           inc hl */
    c->pc = 0x1E9Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1E9D  23           inc hl */
    c->pc = 0x1E9Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1E9E  18 04        jr 1EA4 */
    c->pc = 0x1E9Eu;
    goto L1EA4;
L1EA0:
    /* 1EA0  23           inc hl */
    c->pc = 0x1EA0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1EA1  23           inc hl */
    c->pc = 0x1EA1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1EA2  35           dec (hl) */
    c->pc = 0x1EA2u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 1EA3  C0           ret nz */
    c->pc = 0x1EA3u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L1EA4:
    /* 1EA4  23           inc hl */
    c->pc = 0x1EA4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1EA5  23           inc hl */
    c->pc = 0x1EA5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1EA6  5E           ld e,(hl) */
    c->pc = 0x1EA6u;
    c->e = RD8(bb_get_hl(c));
    /* 1EA7  23           inc hl */
    c->pc = 0x1EA7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1EA8  56           ld d,(hl) */
    c->pc = 0x1EA8u;
    c->d = RD8(bb_get_hl(c));
    /* 1EA9  23           inc hl */
    c->pc = 0x1EA9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1EAA  7E           ld a,(hl) */
    c->pc = 0x1EAAu;
    c->a = RD8(bb_get_hl(c));
    /* 1EAB  34           inc (hl) */
    c->pc = 0x1EABu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 1EAC  26 00        ld h,00 */
    c->pc = 0x1EACu;
    c->h = 0x00u;
    /* 1EAE  6F           ld l,a */
    c->pc = 0x1EAEu;
    c->l = c->a;
    /* 1EAF  19           add hl,de */
    c->pc = 0x1EAFu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 1EB0  4E           ld c,(hl) */
    c->pc = 0x1EB0u;
    c->c = RD8(bb_get_hl(c));
    /* 1EB1  23           inc hl */
    c->pc = 0x1EB1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1EB2  7E           ld a,(hl) */
    c->pc = 0x1EB2u;
    c->a = RD8(bb_get_hl(c));
    /* 1EB3  A7           and a,a */
    c->pc = 0x1EB3u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1EB4  20 3B        jr nz,1EF1 */
    c->pc = 0x1EB4u;
    if (!(c->f & BB_F_Z)) goto L1EF1;
    /* 1EB6  DD 7E 6B     ld a,(ix+6B) */
    c->pc = 0x1EB6u;
    c->a = RD8(bb_index16(c->ix, 107));
    /* 1EB9  A7           and a,a */
    c->pc = 0x1EB9u;
    c->a = bb_and8(c, c->a, c->a);
    /* 1EBA  28 2D        jr z,1EE9 */
    c->pc = 0x1EBAu;
    if ((c->f & BB_F_Z)) goto L1EE9;
    /* 1EBC  DD 35 6B     dec (ix+6B) */
    c->pc = 0x1EBCu;
    WR8(bb_index16(c->ix, 107), bb_dec8(c, RD8(bb_index16(c->ix, 107))));
    /* 1EBF  20 28        jr nz,1EE9 */
    c->pc = 0x1EBFu;
    if (!(c->f & BB_F_Z)) goto L1EE9;
    /* 1EC1  DD 5E 6C     ld e,(ix+6C) */
    c->pc = 0x1EC1u;
    c->e = RD8(bb_index16(c->ix, 108));
    /* 1EC4  CB 7B        bit 7,e */
    c->pc = 0x1EC4u;
    bb_bit(c, 7u, c->e, c->e);
    /* 1EC6  20 1C        jr nz,1EE4 */
    c->pc = 0x1EC6u;
    if (!(c->f & BB_F_Z)) goto L1EE4;
    /* 1EC8  DD 7E 6E     ld a,(ix+6E) */
    c->pc = 0x1EC8u;
    c->a = RD8(bb_index16(c->ix, 110));
    /* 1ECB  DD 77 65     ld (ix+65),a */
    c->pc = 0x1ECBu;
    WR8(bb_index16(c->ix, 101), c->a);
    /* 1ECE  DD CB 64 6E  bit 5,(ix+64) */
    c->pc = 0x1ECEu;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 100)), (uint8_t)(bb_index16(c->ix, 100) >> 8));
    /* 1ED2  28 01        jr z,1ED5 */
    c->pc = 0x1ED2u;
    if ((c->f & BB_F_Z)) goto L1ED5;
    /* 1ED4  97           sub a,a */
    c->pc = 0x1ED4u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L1ED5:
    /* 1ED5  DD 77 66     ld (ix+66),a */
    c->pc = 0x1ED5u;
    WR8(bb_index16(c->ix, 102), c->a);
    /* 1ED8  CD B9 19     call 19B9 */
    c->pc = 0x1ED8u;
    bb_push16(c, 0x1EDBu);
    bb_call(c, 0x19B9u);
    /* 1EDB  DD 36 6A 01  ld (ix+6A),01 */
    c->pc = 0x1EDBu;
    WR8(bb_index16(c->ix, 106), 0x01u);
    /* 1EDF  4E           ld c,(hl) */
    c->pc = 0x1EDFu;
    c->c = RD8(bb_get_hl(c));
    /* 1EE0  23           inc hl */
    c->pc = 0x1EE0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1EE1  7E           ld a,(hl) */
    c->pc = 0x1EE1u;
    c->a = RD8(bb_get_hl(c));
    /* 1EE2  18 0D        jr 1EF1 */
    c->pc = 0x1EE2u;
    goto L1EF1;
L1EE4:
    /* 1EE4  DD CB 64 BE  res 7,(ix+64) */
    c->pc = 0x1EE4u;
    WR8(bb_index16(c->ix, 100), (uint8_t)(RD8(bb_index16(c->ix, 100)) & (uint8_t)~(1u << 7)));
    /* 1EE8  C9           ret */
    c->pc = 0x1EE8u;
    c->pc = bb_pop16(c);
    return;
L1EE9:
    /* 1EE9  DD 36 6A 01  ld (ix+6A),01 */
    c->pc = 0x1EE9u;
    WR8(bb_index16(c->ix, 106), 0x01u);
    /* 1EED  EB           ex de,hl */
    c->pc = 0x1EEDu;
    bb_ex_de_hl(c);
    /* 1EEE  4E           ld c,(hl) */
    c->pc = 0x1EEEu;
    c->c = RD8(bb_get_hl(c));
    /* 1EEF  23           inc hl */
    c->pc = 0x1EEFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1EF0  7E           ld a,(hl) */
    c->pc = 0x1EF0u;
    c->a = RD8(bb_get_hl(c));
L1EF1:
    /* 1EF1  DD CB 00 F6  set 6,(ix+00) */
    c->pc = 0x1EF1u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 6)));
    /* 1EF5  91           sub a,c */
    c->pc = 0x1EF5u;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* 1EF6  DD 77 70     ld (ix+70),a */
    c->pc = 0x1EF6u;
    WR8(bb_index16(c->ix, 112), c->a);
    /* 1EF9  DD 7E 67     ld a,(ix+67) */
    c->pc = 0x1EF9u;
    c->a = RD8(bb_index16(c->ix, 103));
    /* 1EFC  DD 86 65     add a,(ix+65) */
    c->pc = 0x1EFCu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 101)), 0u);
    /* 1EFF  DD 77 65     ld (ix+65),a */
    c->pc = 0x1EFFu;
    WR8(bb_index16(c->ix, 101), c->a);
    /* 1F02  DD CB 64 6E  bit 5,(ix+64) */
    c->pc = 0x1F02u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 100)), (uint8_t)(bb_index16(c->ix, 100) >> 8));
    /* 1F06  C0           ret nz */
    c->pc = 0x1F06u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1F07  DD 77 66     ld (ix+66),a */
    c->pc = 0x1F07u;
    WR8(bb_index16(c->ix, 102), c->a);
    /* 1F0A  C9           ret */
    c->pc = 0x1F0Au;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1F0B(bb_cpu *c)
{
    /* 1F0B  DD CB 71 7E  bit 7,(ix+71) */
    c->pc = 0x1F0Bu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 113)), (uint8_t)(bb_index16(c->ix, 113) >> 8));
    /* 1F0F  C8           ret z */
    c->pc = 0x1F0Fu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1F10  DD 66 70     ld h,(ix+70) */
    c->pc = 0x1F10u;
    c->h = RD8(bb_index16(c->ix, 112));
    /* 1F13  DD 7E 72     ld a,(ix+72) */
    c->pc = 0x1F13u;
    c->a = RD8(bb_index16(c->ix, 114));
    /* 1F16  CD F7 21     call 21F7 */
    c->pc = 0x1F16u;
    bb_push16(c, 0x1F19u);
    bb_call(c, 0x21F7u);
    /* 1F19  DD 4E 55     ld c,(ix+55) */
    c->pc = 0x1F19u;
    c->c = RD8(bb_index16(c->ix, 85));
    /* 1F1C  DD 46 56     ld b,(ix+56) */
    c->pc = 0x1F1Cu;
    c->b = RD8(bb_index16(c->ix, 86));
    /* 1F1F  09           add hl,bc */
    c->pc = 0x1F1Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 1F20  DD 71 55     ld (ix+55),c */
    c->pc = 0x1F20u;
    WR8(bb_index16(c->ix, 85), c->c);
    /* 1F23  DD 70 56     ld (ix+56),b */
    c->pc = 0x1F23u;
    WR8(bb_index16(c->ix, 86), c->b);
    /* 1F26  C9           ret */
    c->pc = 0x1F26u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   sound:fixed:0x1F27
 * PROBLEM:  indirect jump at 0x1F6E has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 5 block(s), 55 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   1F27  2A 92 8F     ld hl,(8F92)
 *   1F2A  01 52 00     ld bc,0052
 *   1F2D  09           add hl,bc
 *   1F2E  CB 7E        bit 7,(hl)
 *   1F30  C8           ret z
 *   1F31  DD CB 00 66  bit 4,(ix+00)
 *   1F35  28 12        jr z,1F49
 *   1F37  CB 76        bit 6,(hl)
 *   1F39  28 0E        jr z,1F49
 *   1F3B  23           inc hl
 *   1F3C  5E           ld e,(hl)
 *   1F3D  23           inc hl
 *   1F3E  56           ld d,(hl)
 *   1F3F  23           inc hl
 *   1F40  73           ld (hl),e
 *   1F41  23           inc hl
 *   1F42  72           ld (hl),d
 *   1F43  97           sub a,a
 *   1F44  23           inc hl
 *   1F45  77           ld (hl),a
 *   1F46  23           inc hl
 *   1F47  77           ld (hl),a
 *   1F48  C9           ret
 *   1F49  23           inc hl
 *   1F4A  23           inc hl
 *   1F4B  23           inc hl
 *   1F4C  5E           ld e,(hl)
 *   1F4D  23           inc hl
 *   1F4E  56           ld d,(hl)
 *   1F4F  23           inc hl
 *   1F50  4E           ld c,(hl)
 *   1F51  23           inc hl
 *   1F52  46           ld b,(hl)
 *   1F53  23           inc hl
 *   1F54  7E           ld a,(hl)
 *   1F55  EB           ex de,hl
 *   1F56  09           add hl,bc
 *   1F57  EB           ex de,hl
 *   1F58  2B           dec hl
 *   1F59  72           ld (hl),d
 *   1F5A  2B           dec hl
 *   1F5B  73           ld (hl),e
 *   1F5C  E6 07        and a,07
 *   1F5E  87           add a,a
 *   1F5F  4F           ld c,a
 *   1F60  06 00        ld b,00
 *   1F62  21 73 1F     ld hl,1F73
 *   1F65  09           add hl,bc
 *   1F66  01 6F 1F     ld bc,1F6F
 *   1F69  C5           push bc
 *   1F6A  7E           ld a,(hl)
 *   1F6B  23           inc hl
 *   1F6C  66           ld h,(hl)
 *   1F6D  6F           ld l,a
 *   1F6E  E9           jp (hl)
 */
void snd_sub_1F27(bb_cpu *c)
{
    /* 1F27  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x1F27u;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 1F2A  01 52 00     ld bc,0052 */
    c->pc = 0x1F2Au;
    bb_set_bc(c, 0x0052u);
    /* 1F2D  09           add hl,bc */
    c->pc = 0x1F2Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 1F2E  CB 7E        bit 7,(hl) */
    c->pc = 0x1F2Eu;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1F30  C8           ret z */
    c->pc = 0x1F30u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1F31  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x1F31u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1F35  28 12        jr z,1F49 */
    c->pc = 0x1F35u;
    if ((c->f & BB_F_Z)) goto L1F49;
    /* 1F37  CB 76        bit 6,(hl) */
    c->pc = 0x1F37u;
    bb_bit(c, 6u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1F39  28 0E        jr z,1F49 */
    c->pc = 0x1F39u;
    if ((c->f & BB_F_Z)) goto L1F49;
    /* 1F3B  23           inc hl */
    c->pc = 0x1F3Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F3C  5E           ld e,(hl) */
    c->pc = 0x1F3Cu;
    c->e = RD8(bb_get_hl(c));
    /* 1F3D  23           inc hl */
    c->pc = 0x1F3Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F3E  56           ld d,(hl) */
    c->pc = 0x1F3Eu;
    c->d = RD8(bb_get_hl(c));
    /* 1F3F  23           inc hl */
    c->pc = 0x1F3Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F40  73           ld (hl),e */
    c->pc = 0x1F40u;
    WR8(bb_get_hl(c), c->e);
    /* 1F41  23           inc hl */
    c->pc = 0x1F41u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F42  72           ld (hl),d */
    c->pc = 0x1F42u;
    WR8(bb_get_hl(c), c->d);
    /* 1F43  97           sub a,a */
    c->pc = 0x1F43u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 1F44  23           inc hl */
    c->pc = 0x1F44u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F45  77           ld (hl),a */
    c->pc = 0x1F45u;
    WR8(bb_get_hl(c), c->a);
    /* 1F46  23           inc hl */
    c->pc = 0x1F46u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F47  77           ld (hl),a */
    c->pc = 0x1F47u;
    WR8(bb_get_hl(c), c->a);
    /* 1F48  C9           ret */
    c->pc = 0x1F48u;
    c->pc = bb_pop16(c);
    return;
L1F49:
    /* 1F49  23           inc hl */
    c->pc = 0x1F49u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F4A  23           inc hl */
    c->pc = 0x1F4Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F4B  23           inc hl */
    c->pc = 0x1F4Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F4C  5E           ld e,(hl) */
    c->pc = 0x1F4Cu;
    c->e = RD8(bb_get_hl(c));
    /* 1F4D  23           inc hl */
    c->pc = 0x1F4Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F4E  56           ld d,(hl) */
    c->pc = 0x1F4Eu;
    c->d = RD8(bb_get_hl(c));
    /* 1F4F  23           inc hl */
    c->pc = 0x1F4Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F50  4E           ld c,(hl) */
    c->pc = 0x1F50u;
    c->c = RD8(bb_get_hl(c));
    /* 1F51  23           inc hl */
    c->pc = 0x1F51u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F52  46           ld b,(hl) */
    c->pc = 0x1F52u;
    c->b = RD8(bb_get_hl(c));
    /* 1F53  23           inc hl */
    c->pc = 0x1F53u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F54  7E           ld a,(hl) */
    c->pc = 0x1F54u;
    c->a = RD8(bb_get_hl(c));
    /* 1F55  EB           ex de,hl */
    c->pc = 0x1F55u;
    bb_ex_de_hl(c);
    /* 1F56  09           add hl,bc */
    c->pc = 0x1F56u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 1F57  EB           ex de,hl */
    c->pc = 0x1F57u;
    bb_ex_de_hl(c);
    /* 1F58  2B           dec hl */
    c->pc = 0x1F58u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 1F59  72           ld (hl),d */
    c->pc = 0x1F59u;
    WR8(bb_get_hl(c), c->d);
    /* 1F5A  2B           dec hl */
    c->pc = 0x1F5Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 1F5B  73           ld (hl),e */
    c->pc = 0x1F5Bu;
    WR8(bb_get_hl(c), c->e);
    /* 1F5C  E6 07        and a,07 */
    c->pc = 0x1F5Cu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 1F5E  87           add a,a */
    c->pc = 0x1F5Eu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 1F5F  4F           ld c,a */
    c->pc = 0x1F5Fu;
    c->c = c->a;
    /* 1F60  06 00        ld b,00 */
    c->pc = 0x1F60u;
    c->b = 0x00u;
    /* 1F62  21 73 1F     ld hl,1F73 */
    c->pc = 0x1F62u;
    bb_set_hl(c, 0x1F73u);
    /* 1F65  09           add hl,bc */
    c->pc = 0x1F65u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 1F66  01 6F 1F     ld bc,1F6F */
    c->pc = 0x1F66u;
    bb_set_bc(c, 0x1F6Fu);
    /* 1F69  C5           push bc */
    c->pc = 0x1F69u;
    bb_push16(c, bb_get_bc(c));
    /* 1F6A  7E           ld a,(hl) */
    c->pc = 0x1F6Au;
    c->a = RD8(bb_get_hl(c));
    /* 1F6B  23           inc hl */
    c->pc = 0x1F6Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1F6C  66           ld h,(hl) */
    c->pc = 0x1F6Cu;
    c->h = RD8(bb_get_hl(c));
    /* 1F6D  6F           ld l,a */
    c->pc = 0x1F6Du;
    c->l = c->a;
    /* 1F6E  E9           jp (hl) */
    c->pc = 0x1F6Eu;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}

