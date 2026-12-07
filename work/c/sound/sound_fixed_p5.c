/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  5
 * FUNCTIONS: 19 (direct 18, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void snd_sub_0E77(bb_cpu *c)
{
    /* 0E77  47           ld b,a */
    c->pc = 0x0E77u;
    c->b = c->a;
    /* 0E78  FD 7E 01     ld a,(iy+01) */
    c->pc = 0x0E78u;
    c->a = RD8(bb_index16(c->iy, 1));
    /* 0E7B  E6 3F        and a,3F */
    c->pc = 0x0E7Bu;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 0E7D  4F           ld c,a */
    c->pc = 0x0E7Du;
    c->c = c->a;
    /* 0E7E  78           ld a,b */
    c->pc = 0x0E7Eu;
    c->a = c->b;
    /* 0E7F  E6 07        and a,07 */
    c->pc = 0x0E7Fu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 0E81  FE 03        cp a,03 */
    c->pc = 0x0E81u;
    bb_cp8(c, c->a, 0x03u);
    /* 0E83  30 0A        jr nc,0E8F */
    c->pc = 0x0E83u;
    if (!(c->f & BB_F_C)) goto L0E8F;
    /* 0E85  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x0E85u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 0E88  E6 01        and a,01 */
    c->pc = 0x0E88u;
    c->a = bb_and8(c, c->a, 0x01u);
    /* 0E8A  C4 A5 0E     call nz,0EA5 */
    c->pc = 0x0E8Au;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x0E8Du);
        bb_call(c, 0x0EA5u);
    }
    /* 0E8D  18 03        jr 0E92 */
    c->pc = 0x0E8Du;
    goto L0E92;
L0E8F:
    /* 0E8F  CD A5 0E     call 0EA5 */
    c->pc = 0x0E8Fu;
    bb_push16(c, 0x0E92u);
    bb_call(c, 0x0EA5u);
L0E92:
    /* 0E92  78           ld a,b */
    c->pc = 0x0E92u;
    c->a = c->b;
    /* 0E93  C6 40        add a,40 */
    c->pc = 0x0E93u;
    c->a = bb_add8(c, c->a, 0x40u, 0u);
    /* 0E95  47           ld b,a */
    c->pc = 0x0E95u;
    c->b = c->a;
    /* 0E96  79           ld a,c */
    c->pc = 0x0E96u;
    c->a = c->c;
    /* 0E97  2F           cpl */
    c->pc = 0x0E97u;
    bb_cpl(c);
    /* 0E98  E6 3F        and a,3F */
    c->pc = 0x0E98u;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 0E9A  4F           ld c,a */
    c->pc = 0x0E9Au;
    c->c = c->a;
    /* 0E9B  FD 7E 01     ld a,(iy+01) */
    c->pc = 0x0E9Bu;
    c->a = RD8(bb_index16(c->iy, 1));
    /* 0E9E  E6 C0        and a,C0 */
    c->pc = 0x0E9Eu;
    c->a = bb_and8(c, c->a, 0xC0u);
    /* 0EA0  B1           or a,c */
    c->pc = 0x0EA0u;
    c->a = bb_or8(c, c->a, c->c);
    /* 0EA1  CD CB 0E     call 0ECB */
    c->pc = 0x0EA1u;
    bb_push16(c, 0x0EA4u);
    bb_call(c, 0x0ECBu);
    /* 0EA4  C9           ret */
    c->pc = 0x0EA4u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0EA5(bb_cpu *c)
{
    /* 0EA5  D5           push de */
    c->pc = 0x0EA5u;
    bb_push16(c, bb_get_de(c));
    /* 0EA6  E5           push hl */
    c->pc = 0x0EA6u;
    bb_push16(c, bb_get_hl(c));
    /* 0EA7  DD 7E 16     ld a,(ix+16) */
    c->pc = 0x0EA7u;
    c->a = RD8(bb_index16(c->ix, 22));
    /* 0EAA  5F           ld e,a */
    c->pc = 0x0EAAu;
    c->e = c->a;
    /* 0EAB  61           ld h,c */
    c->pc = 0x0EABu;
    c->h = c->c;
    /* 0EAC  CD 72 0C     call 0C72 */
    c->pc = 0x0EACu;
    bb_push16(c, 0x0EAFu);
    bb_call(c, 0x0C72u);
    /* 0EAF  11 80 00     ld de,0080 */
    c->pc = 0x0EAFu;
    bb_set_de(c, 0x0080u);
    /* 0EB2  19           add hl,de */
    c->pc = 0x0EB2u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0EB3  4C           ld c,h */
    c->pc = 0x0EB3u;
    c->c = c->h;
    /* 0EB4  E1           pop hl */
    c->pc = 0x0EB4u;
    bb_set_hl(c, bb_pop16(c));
    /* 0EB5  D1           pop de */
    c->pc = 0x0EB5u;
    bb_set_de(c, bb_pop16(c));
    /* 0EB6  C9           ret */
    c->pc = 0x0EB6u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0EB7(bb_cpu *c)
{
    /* 0EB7  C6 60        add a,60 */
    c->pc = 0x0EB7u;
    c->a = bb_add8(c, c->a, 0x60u, 0u);
    /* 0EB9  47           ld b,a */
    c->pc = 0x0EB9u;
    c->b = c->a;
    /* 0EBA  FD 7E 03     ld a,(iy+03) */
    c->pc = 0x0EBAu;
    c->a = RD8(bb_index16(c->iy, 3));
    /* 0EBD  CD CB 0E     call 0ECB */
    c->pc = 0x0EBDu;
    bb_push16(c, 0x0EC0u);
    bb_call(c, 0x0ECBu);
    /* 0EC0  C9           ret */
    c->pc = 0x0EC0u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0EC1(bb_cpu *c)
{
    /* 0EC1  C6 80        add a,80 */
    c->pc = 0x0EC1u;
    c->a = bb_add8(c, c->a, 0x80u, 0u);
    /* 0EC3  47           ld b,a */
    c->pc = 0x0EC3u;
    c->b = c->a;
    /* 0EC4  FD 7E 04     ld a,(iy+04) */
    c->pc = 0x0EC4u;
    c->a = RD8(bb_index16(c->iy, 4));
    /* 0EC7  CD CB 0E     call 0ECB */
    c->pc = 0x0EC7u;
    bb_push16(c, 0x0ECAu);
    bb_call(c, 0x0ECBu);
    /* 0ECA  C9           ret */
    c->pc = 0x0ECAu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0ECB(bb_cpu *c)
{
    /* 0ECB  70           ld (hl),b */
    c->pc = 0x0ECBu;
    WR8(bb_get_hl(c), c->b);
    /* 0ECC  00           nop */
    c->pc = 0x0ECCu;
    (void)0;
    /* 0ECD  00           nop */
    c->pc = 0x0ECDu;
    (void)0;
    /* 0ECE  00           nop */
    c->pc = 0x0ECEu;
    (void)0;
    /* 0ECF  23           inc hl */
    c->pc = 0x0ECFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0ED0  77           ld (hl),a */
    c->pc = 0x0ED0u;
    WR8(bb_get_hl(c), c->a);
    /* 0ED1  2B           dec hl */
    c->pc = 0x0ED1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 0ED2  00           nop */
    c->pc = 0x0ED2u;
    (void)0;
    /* 0ED3  00           nop */
    c->pc = 0x0ED3u;
    (void)0;
    /* 0ED4  00           nop */
    c->pc = 0x0ED4u;
    (void)0;
    /* 0ED5  00           nop */
    c->pc = 0x0ED5u;
    (void)0;
    /* 0ED6  00           nop */
    c->pc = 0x0ED6u;
    (void)0;
    /* 0ED7  00           nop */
    c->pc = 0x0ED7u;
    (void)0;
    /* 0ED8  00           nop */
    c->pc = 0x0ED8u;
    (void)0;
    /* 0ED9  00           nop */
    c->pc = 0x0ED9u;
    (void)0;
    /* 0EDA  00           nop */
    c->pc = 0x0EDAu;
    (void)0;
    /* 0EDB  00           nop */
    c->pc = 0x0EDBu;
    (void)0;
    /* 0EDC  00           nop */
    c->pc = 0x0EDCu;
    (void)0;
    /* 0EDD  00           nop */
    c->pc = 0x0EDDu;
    (void)0;
    /* 0EDE  00           nop */
    c->pc = 0x0EDEu;
    (void)0;
    /* 0EDF  00           nop */
    c->pc = 0x0EDFu;
    (void)0;
    /* 0EE0  00           nop */
    c->pc = 0x0EE0u;
    (void)0;
    /* 0EE1  00           nop */
    c->pc = 0x0EE1u;
    (void)0;
    /* 0EE2  00           nop */
    c->pc = 0x0EE2u;
    (void)0;
    /* 0EE3  00           nop */
    c->pc = 0x0EE3u;
    (void)0;
    /* 0EE4  00           nop */
    c->pc = 0x0EE4u;
    (void)0;
    /* 0EE5  00           nop */
    c->pc = 0x0EE5u;
    (void)0;
    /* 0EE6  00           nop */
    c->pc = 0x0EE6u;
    (void)0;
    /* 0EE7  C9           ret */
    c->pc = 0x0EE7u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0EE8(bb_cpu *c)
{
    /* 0EE8  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x0EE8u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0EEC  28 2A        jr z,0F18 */
    c->pc = 0x0EECu;
    if ((c->f & BB_F_Z)) goto L0F18;
    /* 0EEE  DD CB 0F EE  set 5,(ix+0F) */
    c->pc = 0x0EEEu;
    WR8(bb_index16(c->ix, 15), (uint8_t)(RD8(bb_index16(c->ix, 15)) | (uint8_t)(1u << 5)));
    /* 0EF2  DD 7E 1F     ld a,(ix+1F) */
    c->pc = 0x0EF2u;
    c->a = RD8(bb_index16(c->ix, 31));
    /* 0EF5  E6 3F        and a,3F */
    c->pc = 0x0EF5u;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 0EF7  57           ld d,a */
    c->pc = 0x0EF7u;
    c->d = c->a;
    /* 0EF8  DD 7E 20     ld a,(ix+20) */
    c->pc = 0x0EF8u;
    c->a = RD8(bb_index16(c->ix, 32));
    /* 0EFB  E6 C0        and a,C0 */
    c->pc = 0x0EFBu;
    c->a = bb_and8(c, c->a, 0xC0u);
    /* 0EFD  B2           or a,d */
    c->pc = 0x0EFDu;
    c->a = bb_or8(c, c->a, c->d);
    /* 0EFE  DD 77 20     ld (ix+20),a */
    c->pc = 0x0EFEu;
    WR8(bb_index16(c->ix, 32), c->a);
    /* 0F01  DD 7E 24     ld a,(ix+24) */
    c->pc = 0x0F01u;
    c->a = RD8(bb_index16(c->ix, 36));
    /* 0F04  E6 3F        and a,3F */
    c->pc = 0x0F04u;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 0F06  57           ld d,a */
    c->pc = 0x0F06u;
    c->d = c->a;
    /* 0F07  DD 7E 25     ld a,(ix+25) */
    c->pc = 0x0F07u;
    c->a = RD8(bb_index16(c->ix, 37));
    /* 0F0A  E6 C0        and a,C0 */
    c->pc = 0x0F0Au;
    c->a = bb_and8(c, c->a, 0xC0u);
    /* 0F0C  B2           or a,d */
    c->pc = 0x0F0Cu;
    c->a = bb_or8(c, c->a, c->d);
    /* 0F0D  DD 77 25     ld (ix+25),a */
    c->pc = 0x0F0Du;
    WR8(bb_index16(c->ix, 37), c->a);
    /* 0F10  DD 7E 10     ld a,(ix+10) */
    c->pc = 0x0F10u;
    c->a = RD8(bb_index16(c->ix, 16));
    /* 0F13  F6 C0        or a,C0 */
    c->pc = 0x0F13u;
    c->a = bb_or8(c, c->a, 0xC0u);
    /* 0F15  DD 77 10     ld (ix+10),a */
    c->pc = 0x0F15u;
    WR8(bb_index16(c->ix, 16), c->a);
L0F18:
    /* 0F18  CD 29 0F     call 0F29 */
    c->pc = 0x0F18u;
    bb_push16(c, 0x0F1Bu);
    bb_call(c, 0x0F29u);
    /* 0F1B  CD DB 0F     call 0FDB */
    c->pc = 0x0F1Bu;
    bb_push16(c, 0x0F1Eu);
    bb_call(c, 0x0FDBu);
    /* 0F1E  CD F7 0F     call 0FF7 */
    c->pc = 0x0F1Eu;
    bb_push16(c, 0x0F21u);
    bb_call(c, 0x0FF7u);
    /* 0F21  CD AF 10     call 10AF */
    c->pc = 0x0F21u;
    bb_push16(c, 0x0F24u);
    bb_call(c, 0x10AFu);
    /* 0F24  DD CB 00 A6  res 4,(ix+00) */
    c->pc = 0x0F24u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 4)));
    /* 0F28  C9           ret */
    c->pc = 0x0F28u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0F29(bb_cpu *c)
{
    /* 0F29  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x0F29u;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 0F2C  01 36 00     ld bc,0036 */
    c->pc = 0x0F2Cu;
    bb_set_bc(c, 0x0036u);
    /* 0F2F  09           add hl,bc */
    c->pc = 0x0F2Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0F30  CB 46        bit 0,(hl) */
    c->pc = 0x0F30u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0F32  CB 86        res 0,(hl) */
    c->pc = 0x0F32u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 0)));
    /* 0F34  C0           ret nz */
    c->pc = 0x0F34u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0F35  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x0F35u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0F39  28 1C        jr z,0F57 */
    c->pc = 0x0F39u;
    if ((c->f & BB_F_Z)) goto L0F57;
    /* 0F3B  CB 76        bit 6,(hl) */
    c->pc = 0x0F3Bu;
    bb_bit(c, 6u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0F3D  C8           ret z */
    c->pc = 0x0F3Du;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0F3E  DD 5E 3F     ld e,(ix+3F) */
    c->pc = 0x0F3Eu;
    c->e = RD8(bb_index16(c->ix, 63));
    /* 0F41  DD 7E 40     ld a,(ix+40) */
    c->pc = 0x0F41u;
    c->a = RD8(bb_index16(c->ix, 64));
    /* 0F44  DD 77 37     ld (ix+37),a */
    c->pc = 0x0F44u;
    WR8(bb_index16(c->ix, 55), c->a);
    /* 0F47  CB 6E        bit 5,(hl) */
    c->pc = 0x0F47u;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0F49  28 01        jr z,0F4C */
    c->pc = 0x0F49u;
    if ((c->f & BB_F_Z)) goto L0F4C;
    /* 0F4B  97           sub a,a */
    c->pc = 0x0F4Bu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L0F4C:
    /* 0F4C  DD 77 38     ld (ix+38),a */
    c->pc = 0x0F4Cu;
    WR8(bb_index16(c->ix, 56), c->a);
    /* 0F4F  CD C9 0B     call 0BC9 */
    c->pc = 0x0F4Fu;
    bb_push16(c, 0x0F52u);
    bb_call(c, 0x0BC9u);
    /* 0F52  DD CB 36 FE  set 7,(ix+36) */
    c->pc = 0x0F52u;
    WR8(bb_index16(c->ix, 54), (uint8_t)(RD8(bb_index16(c->ix, 54)) | (uint8_t)(1u << 7)));
    /* 0F56  C9           ret */
    c->pc = 0x0F56u;
    c->pc = bb_pop16(c);
    return;
L0F57:
    /* 0F57  CB 7E        bit 7,(hl) */
    c->pc = 0x0F57u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0F59  C8           ret z */
    c->pc = 0x0F59u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0F5A  CB 6E        bit 5,(hl) */
    c->pc = 0x0F5Au;
    bb_bit(c, 5u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0F5C  28 12        jr z,0F70 */
    c->pc = 0x0F5Cu;
    if ((c->f & BB_F_Z)) goto L0F70;
    /* 0F5E  DD 7E 40     ld a,(ix+40) */
    c->pc = 0x0F5Eu;
    c->a = RD8(bb_index16(c->ix, 64));
    /* 0F61  A7           and a,a */
    c->pc = 0x0F61u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0F62  28 08        jr z,0F6C */
    c->pc = 0x0F62u;
    if ((c->f & BB_F_Z)) goto L0F6C;
    /* 0F64  23           inc hl */
    c->pc = 0x0F64u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F65  7E           ld a,(hl) */
    c->pc = 0x0F65u;
    c->a = RD8(bb_get_hl(c));
    /* 0F66  23           inc hl */
    c->pc = 0x0F66u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F67  86           add a,(hl) */
    c->pc = 0x0F67u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 0F68  77           ld (hl),a */
    c->pc = 0x0F68u;
    WR8(bb_get_hl(c), c->a);
    /* 0F69  38 09        jr c,0F74 */
    c->pc = 0x0F69u;
    if ((c->f & BB_F_C)) goto L0F74;
    /* 0F6B  C9           ret */
    c->pc = 0x0F6Bu;
    c->pc = bb_pop16(c);
    return;
L0F6C:
    /* 0F6C  23           inc hl */
    c->pc = 0x0F6Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F6D  23           inc hl */
    c->pc = 0x0F6Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F6E  18 04        jr 0F74 */
    c->pc = 0x0F6Eu;
    goto L0F74;
L0F70:
    /* 0F70  23           inc hl */
    c->pc = 0x0F70u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F71  23           inc hl */
    c->pc = 0x0F71u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F72  35           dec (hl) */
    c->pc = 0x0F72u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0F73  C0           ret nz */
    c->pc = 0x0F73u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L0F74:
    /* 0F74  23           inc hl */
    c->pc = 0x0F74u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F75  23           inc hl */
    c->pc = 0x0F75u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F76  5E           ld e,(hl) */
    c->pc = 0x0F76u;
    c->e = RD8(bb_get_hl(c));
    /* 0F77  23           inc hl */
    c->pc = 0x0F77u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F78  56           ld d,(hl) */
    c->pc = 0x0F78u;
    c->d = RD8(bb_get_hl(c));
    /* 0F79  23           inc hl */
    c->pc = 0x0F79u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F7A  7E           ld a,(hl) */
    c->pc = 0x0F7Au;
    c->a = RD8(bb_get_hl(c));
    /* 0F7B  34           inc (hl) */
    c->pc = 0x0F7Bu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0F7C  26 00        ld h,00 */
    c->pc = 0x0F7Cu;
    c->h = 0x00u;
    /* 0F7E  6F           ld l,a */
    c->pc = 0x0F7Eu;
    c->l = c->a;
    /* 0F7F  19           add hl,de */
    c->pc = 0x0F7Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0F80  4E           ld c,(hl) */
    c->pc = 0x0F80u;
    c->c = RD8(bb_get_hl(c));
    /* 0F81  23           inc hl */
    c->pc = 0x0F81u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0F82  7E           ld a,(hl) */
    c->pc = 0x0F82u;
    c->a = RD8(bb_get_hl(c));
    /* 0F83  A7           and a,a */
    c->pc = 0x0F83u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0F84  20 3B        jr nz,0FC1 */
    c->pc = 0x0F84u;
    if (!(c->f & BB_F_Z)) goto L0FC1;
    /* 0F86  DD 7E 3D     ld a,(ix+3D) */
    c->pc = 0x0F86u;
    c->a = RD8(bb_index16(c->ix, 61));
    /* 0F89  A7           and a,a */
    c->pc = 0x0F89u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0F8A  28 2D        jr z,0FB9 */
    c->pc = 0x0F8Au;
    if ((c->f & BB_F_Z)) goto L0FB9;
    /* 0F8C  DD 35 3D     dec (ix+3D) */
    c->pc = 0x0F8Cu;
    WR8(bb_index16(c->ix, 61), bb_dec8(c, RD8(bb_index16(c->ix, 61))));
    /* 0F8F  20 28        jr nz,0FB9 */
    c->pc = 0x0F8Fu;
    if (!(c->f & BB_F_Z)) goto L0FB9;
    /* 0F91  DD 5E 3E     ld e,(ix+3E) */
    c->pc = 0x0F91u;
    c->e = RD8(bb_index16(c->ix, 62));
    /* 0F94  CB 7B        bit 7,e */
    c->pc = 0x0F94u;
    bb_bit(c, 7u, c->e, c->e);
    /* 0F96  20 1C        jr nz,0FB4 */
    c->pc = 0x0F96u;
    if (!(c->f & BB_F_Z)) goto L0FB4;
    /* 0F98  DD 7E 40     ld a,(ix+40) */
    c->pc = 0x0F98u;
    c->a = RD8(bb_index16(c->ix, 64));
    /* 0F9B  DD 77 37     ld (ix+37),a */
    c->pc = 0x0F9Bu;
    WR8(bb_index16(c->ix, 55), c->a);
    /* 0F9E  DD CB 36 6E  bit 5,(ix+36) */
    c->pc = 0x0F9Eu;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 54)), (uint8_t)(bb_index16(c->ix, 54) >> 8));
    /* 0FA2  28 01        jr z,0FA5 */
    c->pc = 0x0FA2u;
    if ((c->f & BB_F_Z)) goto L0FA5;
    /* 0FA4  97           sub a,a */
    c->pc = 0x0FA4u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L0FA5:
    /* 0FA5  DD 77 38     ld (ix+38),a */
    c->pc = 0x0FA5u;
    WR8(bb_index16(c->ix, 56), c->a);
    /* 0FA8  CD C9 0B     call 0BC9 */
    c->pc = 0x0FA8u;
    bb_push16(c, 0x0FABu);
    bb_call(c, 0x0BC9u);
    /* 0FAB  DD 36 3C 01  ld (ix+3C),01 */
    c->pc = 0x0FABu;
    WR8(bb_index16(c->ix, 60), 0x01u);
    /* 0FAF  4E           ld c,(hl) */
    c->pc = 0x0FAFu;
    c->c = RD8(bb_get_hl(c));
    /* 0FB0  23           inc hl */
    c->pc = 0x0FB0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0FB1  7E           ld a,(hl) */
    c->pc = 0x0FB1u;
    c->a = RD8(bb_get_hl(c));
    /* 0FB2  18 0D        jr 0FC1 */
    c->pc = 0x0FB2u;
    goto L0FC1;
L0FB4:
    /* 0FB4  DD CB 36 BE  res 7,(ix+36) */
    c->pc = 0x0FB4u;
    WR8(bb_index16(c->ix, 54), (uint8_t)(RD8(bb_index16(c->ix, 54)) & (uint8_t)~(1u << 7)));
    /* 0FB8  C9           ret */
    c->pc = 0x0FB8u;
    c->pc = bb_pop16(c);
    return;
L0FB9:
    /* 0FB9  DD 36 3C 01  ld (ix+3C),01 */
    c->pc = 0x0FB9u;
    WR8(bb_index16(c->ix, 60), 0x01u);
    /* 0FBD  EB           ex de,hl */
    c->pc = 0x0FBDu;
    bb_ex_de_hl(c);
    /* 0FBE  4E           ld c,(hl) */
    c->pc = 0x0FBEu;
    c->c = RD8(bb_get_hl(c));
    /* 0FBF  23           inc hl */
    c->pc = 0x0FBFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0FC0  7E           ld a,(hl) */
    c->pc = 0x0FC0u;
    c->a = RD8(bb_get_hl(c));
L0FC1:
    /* 0FC1  DD CB 00 F6  set 6,(ix+00) */
    c->pc = 0x0FC1u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 6)));
    /* 0FC5  91           sub a,c */
    c->pc = 0x0FC5u;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* 0FC6  DD 77 42     ld (ix+42),a */
    c->pc = 0x0FC6u;
    WR8(bb_index16(c->ix, 66), c->a);
    /* 0FC9  DD 7E 39     ld a,(ix+39) */
    c->pc = 0x0FC9u;
    c->a = RD8(bb_index16(c->ix, 57));
    /* 0FCC  DD 86 37     add a,(ix+37) */
    c->pc = 0x0FCCu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 55)), 0u);
    /* 0FCF  DD 77 37     ld (ix+37),a */
    c->pc = 0x0FCFu;
    WR8(bb_index16(c->ix, 55), c->a);
    /* 0FD2  DD CB 36 6E  bit 5,(ix+36) */
    c->pc = 0x0FD2u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 54)), (uint8_t)(bb_index16(c->ix, 54) >> 8));
    /* 0FD6  C0           ret nz */
    c->pc = 0x0FD6u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0FD7  DD 77 38     ld (ix+38),a */
    c->pc = 0x0FD7u;
    WR8(bb_index16(c->ix, 56), c->a);
    /* 0FDA  C9           ret */
    c->pc = 0x0FDAu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0FDB(bb_cpu *c)
{
    /* 0FDB  DD CB 43 7E  bit 7,(ix+43) */
    c->pc = 0x0FDBu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 67)), (uint8_t)(bb_index16(c->ix, 67) >> 8));
    /* 0FDF  C8           ret z */
    c->pc = 0x0FDFu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0FE0  DD 66 42     ld h,(ix+42) */
    c->pc = 0x0FE0u;
    c->h = RD8(bb_index16(c->ix, 66));
    /* 0FE3  DD 7E 44     ld a,(ix+44) */
    c->pc = 0x0FE3u;
    c->a = RD8(bb_index16(c->ix, 68));
    /* 0FE6  CD FA 11     call 11FA */
    c->pc = 0x0FE6u;
    bb_push16(c, 0x0FE9u);
    bb_call(c, 0x11FAu);
    /* 0FE9  DD 4E 2C     ld c,(ix+2C) */
    c->pc = 0x0FE9u;
    c->c = RD8(bb_index16(c->ix, 44));
    /* 0FEC  DD 46 2D     ld b,(ix+2D) */
    c->pc = 0x0FECu;
    c->b = RD8(bb_index16(c->ix, 45));
    /* 0FEF  09           add hl,bc */
    c->pc = 0x0FEFu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0FF0  DD 71 2C     ld (ix+2C),c */
    c->pc = 0x0FF0u;
    WR8(bb_index16(c->ix, 44), c->c);
    /* 0FF3  DD 70 2D     ld (ix+2D),b */
    c->pc = 0x0FF3u;
    WR8(bb_index16(c->ix, 45), c->b);
    /* 0FF6  C9           ret */
    c->pc = 0x0FF6u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   sound:fixed:0x0FF7
 * PROBLEM:  indirect jump at 0x103E has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 5 block(s), 55 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   0FF7  2A 92 8F     ld hl,(8F92)
 *   0FFA  01 29 00     ld bc,0029
 *   0FFD  09           add hl,bc
 *   0FFE  CB 7E        bit 7,(hl)
 *   1000  C8           ret z
 *   1001  DD CB 00 66  bit 4,(ix+00)
 *   1005  28 12        jr z,1019
 *   1007  CB 76        bit 6,(hl)
 *   1009  28 0E        jr z,1019
 *   100B  23           inc hl
 *   100C  5E           ld e,(hl)
 *   100D  23           inc hl
 *   100E  56           ld d,(hl)
 *   100F  23           inc hl
 *   1010  73           ld (hl),e
 *   1011  23           inc hl
 *   1012  72           ld (hl),d
 *   1013  97           sub a,a
 *   1014  23           inc hl
 *   1015  77           ld (hl),a
 *   1016  23           inc hl
 *   1017  77           ld (hl),a
 *   1018  C9           ret
 *   1019  23           inc hl
 *   101A  23           inc hl
 *   101B  23           inc hl
 *   101C  5E           ld e,(hl)
 *   101D  23           inc hl
 *   101E  56           ld d,(hl)
 *   101F  23           inc hl
 *   1020  4E           ld c,(hl)
 *   1021  23           inc hl
 *   1022  46           ld b,(hl)
 *   1023  23           inc hl
 *   1024  7E           ld a,(hl)
 *   1025  EB           ex de,hl
 *   1026  09           add hl,bc
 *   1027  EB           ex de,hl
 *   1028  2B           dec hl
 *   1029  72           ld (hl),d
 *   102A  2B           dec hl
 *   102B  73           ld (hl),e
 *   102C  E6 07        and a,07
 *   102E  87           add a,a
 *   102F  4F           ld c,a
 *   1030  06 00        ld b,00
 *   1032  21 43 10     ld hl,1043
 *   1035  09           add hl,bc
 *   1036  01 3F 10     ld bc,103F
 *   1039  C5           push bc
 *   103A  7E           ld a,(hl)
 *   103B  23           inc hl
 *   103C  66           ld h,(hl)
 *   103D  6F           ld l,a
 *   103E  E9           jp (hl)
 */
void snd_sub_0FF7(bb_cpu *c)
{
    /* 0FF7  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x0FF7u;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 0FFA  01 29 00     ld bc,0029 */
    c->pc = 0x0FFAu;
    bb_set_bc(c, 0x0029u);
    /* 0FFD  09           add hl,bc */
    c->pc = 0x0FFDu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0FFE  CB 7E        bit 7,(hl) */
    c->pc = 0x0FFEu;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1000  C8           ret z */
    c->pc = 0x1000u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1001  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x1001u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1005  28 12        jr z,1019 */
    c->pc = 0x1005u;
    if ((c->f & BB_F_Z)) goto L1019;
    /* 1007  CB 76        bit 6,(hl) */
    c->pc = 0x1007u;
    bb_bit(c, 6u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1009  28 0E        jr z,1019 */
    c->pc = 0x1009u;
    if ((c->f & BB_F_Z)) goto L1019;
    /* 100B  23           inc hl */
    c->pc = 0x100Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 100C  5E           ld e,(hl) */
    c->pc = 0x100Cu;
    c->e = RD8(bb_get_hl(c));
    /* 100D  23           inc hl */
    c->pc = 0x100Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 100E  56           ld d,(hl) */
    c->pc = 0x100Eu;
    c->d = RD8(bb_get_hl(c));
    /* 100F  23           inc hl */
    c->pc = 0x100Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1010  73           ld (hl),e */
    c->pc = 0x1010u;
    WR8(bb_get_hl(c), c->e);
    /* 1011  23           inc hl */
    c->pc = 0x1011u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1012  72           ld (hl),d */
    c->pc = 0x1012u;
    WR8(bb_get_hl(c), c->d);
    /* 1013  97           sub a,a */
    c->pc = 0x1013u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 1014  23           inc hl */
    c->pc = 0x1014u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1015  77           ld (hl),a */
    c->pc = 0x1015u;
    WR8(bb_get_hl(c), c->a);
    /* 1016  23           inc hl */
    c->pc = 0x1016u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1017  77           ld (hl),a */
    c->pc = 0x1017u;
    WR8(bb_get_hl(c), c->a);
    /* 1018  C9           ret */
    c->pc = 0x1018u;
    c->pc = bb_pop16(c);
    return;
L1019:
    /* 1019  23           inc hl */
    c->pc = 0x1019u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 101A  23           inc hl */
    c->pc = 0x101Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 101B  23           inc hl */
    c->pc = 0x101Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 101C  5E           ld e,(hl) */
    c->pc = 0x101Cu;
    c->e = RD8(bb_get_hl(c));
    /* 101D  23           inc hl */
    c->pc = 0x101Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 101E  56           ld d,(hl) */
    c->pc = 0x101Eu;
    c->d = RD8(bb_get_hl(c));
    /* 101F  23           inc hl */
    c->pc = 0x101Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1020  4E           ld c,(hl) */
    c->pc = 0x1020u;
    c->c = RD8(bb_get_hl(c));
    /* 1021  23           inc hl */
    c->pc = 0x1021u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1022  46           ld b,(hl) */
    c->pc = 0x1022u;
    c->b = RD8(bb_get_hl(c));
    /* 1023  23           inc hl */
    c->pc = 0x1023u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1024  7E           ld a,(hl) */
    c->pc = 0x1024u;
    c->a = RD8(bb_get_hl(c));
    /* 1025  EB           ex de,hl */
    c->pc = 0x1025u;
    bb_ex_de_hl(c);
    /* 1026  09           add hl,bc */
    c->pc = 0x1026u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 1027  EB           ex de,hl */
    c->pc = 0x1027u;
    bb_ex_de_hl(c);
    /* 1028  2B           dec hl */
    c->pc = 0x1028u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 1029  72           ld (hl),d */
    c->pc = 0x1029u;
    WR8(bb_get_hl(c), c->d);
    /* 102A  2B           dec hl */
    c->pc = 0x102Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 102B  73           ld (hl),e */
    c->pc = 0x102Bu;
    WR8(bb_get_hl(c), c->e);
    /* 102C  E6 07        and a,07 */
    c->pc = 0x102Cu;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 102E  87           add a,a */
    c->pc = 0x102Eu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 102F  4F           ld c,a */
    c->pc = 0x102Fu;
    c->c = c->a;
    /* 1030  06 00        ld b,00 */
    c->pc = 0x1030u;
    c->b = 0x00u;
    /* 1032  21 43 10     ld hl,1043 */
    c->pc = 0x1032u;
    bb_set_hl(c, 0x1043u);
    /* 1035  09           add hl,bc */
    c->pc = 0x1035u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 1036  01 3F 10     ld bc,103F */
    c->pc = 0x1036u;
    bb_set_bc(c, 0x103Fu);
    /* 1039  C5           push bc */
    c->pc = 0x1039u;
    bb_push16(c, bb_get_bc(c));
    /* 103A  7E           ld a,(hl) */
    c->pc = 0x103Au;
    c->a = RD8(bb_get_hl(c));
    /* 103B  23           inc hl */
    c->pc = 0x103Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 103C  66           ld h,(hl) */
    c->pc = 0x103Cu;
    c->h = RD8(bb_get_hl(c));
    /* 103D  6F           ld l,a */
    c->pc = 0x103Du;
    c->l = c->a;
    /* 103E  E9           jp (hl) */
    c->pc = 0x103Eu;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}


void snd_sub_1004(bb_cpu *c)
{
    /* 1004  66           ld h,(hl) */
    c->pc = 0x1004u;
    c->h = RD8(bb_get_hl(c));
    /* 1005  28 12        jr z,1019 */
    c->pc = 0x1005u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x1019u);
        return;
    }
}


void snd_sub_1053(bb_cpu *c)
{
    /* 1053  EB           ex de,hl */
    c->pc = 0x1053u;
    bb_ex_de_hl(c);
    /* 1054  29           add hl,hl */
    c->pc = 0x1054u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1055  7C           ld a,h */
    c->pc = 0x1055u;
    c->a = c->h;
    /* 1056  38 0A        jr c,1062 */
    c->pc = 0x1056u;
    if ((c->f & BB_F_C)) goto L1062;
    /* 1058  CB 7F        bit 7,a */
    c->pc = 0x1058u;
    bb_bit(c, 7u, c->a, c->a);
    /* 105A  C8           ret z */
    c->pc = 0x105Au;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 105B  ED 44        neg */
    c->pc = 0x105Bu;
    bb_neg(c);
    /* 105D  FE 80        cp a,80 */
    c->pc = 0x105Du;
    bb_cp8(c, c->a, 0x80u);
    /* 105F  C0           ret nz */
    c->pc = 0x105Fu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1060  3D           dec a */
    c->pc = 0x1060u;
    c->a = bb_dec8(c, c->a);
    /* 1061  C9           ret */
    c->pc = 0x1061u;
    c->pc = bb_pop16(c);
    return;
L1062:
    /* 1062  CB 7F        bit 7,a */
    c->pc = 0x1062u;
    bb_bit(c, 7u, c->a, c->a);
    /* 1064  C0           ret nz */
    c->pc = 0x1064u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1065  ED 44        neg */
    c->pc = 0x1065u;
    bb_neg(c);
    /* 1067  C9           ret */
    c->pc = 0x1067u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1068(bb_cpu *c)
{
    /* 1068  EB           ex de,hl */
    c->pc = 0x1068u;
    bb_ex_de_hl(c);
    /* 1069  29           add hl,hl */
    c->pc = 0x1069u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 106A  7C           ld a,h */
    c->pc = 0x106Au;
    c->a = c->h;
    /* 106B  38 06        jr c,1073 */
    c->pc = 0x106Bu;
    if ((c->f & BB_F_C)) goto L1073;
    /* 106D  CB 7F        bit 7,a */
    c->pc = 0x106Du;
    bb_bit(c, 7u, c->a, c->a);
    /* 106F  C0           ret nz */
    c->pc = 0x106Fu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1070  ED 44        neg */
    c->pc = 0x1070u;
    bb_neg(c);
    /* 1072  C9           ret */
    c->pc = 0x1072u;
    c->pc = bb_pop16(c);
    return;
L1073:
    /* 1073  CB 7F        bit 7,a */
    c->pc = 0x1073u;
    bb_bit(c, 7u, c->a, c->a);
    /* 1075  C8           ret z */
    c->pc = 0x1075u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1076  ED 44        neg */
    c->pc = 0x1076u;
    bb_neg(c);
    /* 1078  FE 80        cp a,80 */
    c->pc = 0x1078u;
    bb_cp8(c, c->a, 0x80u);
    /* 107A  C0           ret nz */
    c->pc = 0x107Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 107B  3D           dec a */
    c->pc = 0x107Bu;
    c->a = bb_dec8(c, c->a);
    /* 107C  C9           ret */
    c->pc = 0x107Cu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_107D(bb_cpu *c)
{
    /* 107D  7A           ld a,d */
    c->pc = 0x107Du;
    c->a = c->d;
    /* 107E  C9           ret */
    c->pc = 0x107Eu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_107F(bb_cpu *c)
{
    /* 107F  7A           ld a,d */
    c->pc = 0x107Fu;
    c->a = c->d;
    /* 1080  ED 44        neg */
    c->pc = 0x1080u;
    bb_neg(c);
    /* 1082  C9           ret */
    c->pc = 0x1082u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1083(bb_cpu *c)
{
    /* 1083  CB 7A        bit 7,d */
    c->pc = 0x1083u;
    bb_bit(c, 7u, c->d, c->d);
    /* 1085  20 03        jr nz,108A */
    c->pc = 0x1085u;
    if (!(c->f & BB_F_Z)) goto L108A;
    /* 1087  3E 7F        ld a,7F */
    c->pc = 0x1087u;
    c->a = 0x7Fu;
    /* 1089  C9           ret */
    c->pc = 0x1089u;
    c->pc = bb_pop16(c);
    return;
L108A:
    /* 108A  3E 81        ld a,81 */
    c->pc = 0x108Au;
    c->a = 0x81u;
    /* 108C  C9           ret */
    c->pc = 0x108Cu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_108D(bb_cpu *c)
{
    /* 108D  CB 7A        bit 7,d */
    c->pc = 0x108Du;
    bb_bit(c, 7u, c->d, c->d);
    /* 108F  20 03        jr nz,1094 */
    c->pc = 0x108Fu;
    if (!(c->f & BB_F_Z)) goto L1094;
    /* 1091  3E 81        ld a,81 */
    c->pc = 0x1091u;
    c->a = 0x81u;
    /* 1093  C9           ret */
    c->pc = 0x1093u;
    c->pc = bb_pop16(c);
    return;
L1094:
    /* 1094  3E 7F        ld a,7F */
    c->pc = 0x1094u;
    c->a = 0x7Fu;
    /* 1096  C9           ret */
    c->pc = 0x1096u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1097(bb_cpu *c)
{
    /* 1097  CB 7A        bit 7,d */
    c->pc = 0x1097u;
    bb_bit(c, 7u, c->d, c->d);
    /* 1099  20 02        jr nz,109D */
    c->pc = 0x1099u;
    if (!(c->f & BB_F_Z)) goto L109D;
    /* 109B  7A           ld a,d */
    c->pc = 0x109Bu;
    c->a = c->d;
    /* 109C  C9           ret */
    c->pc = 0x109Cu;
    c->pc = bb_pop16(c);
    return;
L109D:
    /* 109D  7A           ld a,d */
    c->pc = 0x109Du;
    c->a = c->d;
    /* 109E  C6 80        add a,80 */
    c->pc = 0x109Eu;
    c->a = bb_add8(c, c->a, 0x80u, 0u);
    /* 10A0  ED 44        neg */
    c->pc = 0x10A0u;
    bb_neg(c);
    /* 10A2  C9           ret */
    c->pc = 0x10A2u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_10A3(bb_cpu *c)
{
    /* 10A3  CB 7A        bit 7,d */
    c->pc = 0x10A3u;
    bb_bit(c, 7u, c->d, c->d);
    /* 10A5  20 04        jr nz,10AB */
    c->pc = 0x10A5u;
    if (!(c->f & BB_F_Z)) goto L10AB;
    /* 10A7  7A           ld a,d */
    c->pc = 0x10A7u;
    c->a = c->d;
    /* 10A8  ED 44        neg */
    c->pc = 0x10A8u;
    bb_neg(c);
    /* 10AA  C9           ret */
    c->pc = 0x10AAu;
    c->pc = bb_pop16(c);
    return;
L10AB:
    /* 10AB  7A           ld a,d */
    c->pc = 0x10ABu;
    c->a = c->d;
    /* 10AC  C6 80        add a,80 */
    c->pc = 0x10ACu;
    c->a = bb_add8(c, c->a, 0x80u, 0u);
    /* 10AE  C9           ret */
    c->pc = 0x10AEu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_10AF(bb_cpu *c)
{
    /* 10AF  FD 2A 92 8F  ld iy,(8F92) */
    c->pc = 0x10AFu;
    c->iy = bb_read16(c, 0x8F92u);
    /* 10B3  01 45 00     ld bc,0045 */
    c->pc = 0x10B3u;
    bb_set_bc(c, 0x0045u);
    /* 10B6  FD 09        add iy,bc */
    c->pc = 0x10B6u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 10B8  DD CB 00 76  bit 6,(ix+00) */
    c->pc = 0x10B8u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 10BC  28 16        jr z,10D4 */
    c->pc = 0x10BCu;
    if ((c->f & BB_F_Z)) goto L10D4;
    /* 10BE  DD CB 00 B6  res 6,(ix+00) */
    c->pc = 0x10BEu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 6)));
    /* 10C2  FD E5        push iy */
    c->pc = 0x10C2u;
    bb_push16(c, c->iy);
    /* 10C4  C1           pop bc */
    c->pc = 0x10C4u;
    bb_set_bc(c, bb_pop16(c));
    /* 10C5  DD 6E 41     ld l,(ix+41) */
    c->pc = 0x10C5u;
    c->l = RD8(bb_index16(c->ix, 65));
    /* 10C8  DD 66 42     ld h,(ix+42) */
    c->pc = 0x10C8u;
    c->h = RD8(bb_index16(c->ix, 66));
    /* 10CB  CD A6 11     call 11A6 */
    c->pc = 0x10CBu;
    bb_push16(c, 0x10CEu);
    bb_call(c, 0x11A6u);
    /* 10CE  CD A6 11     call 11A6 */
    c->pc = 0x10CEu;
    bb_push16(c, 0x10D1u);
    bb_call(c, 0x11A6u);
    /* 10D1  CD BE 11     call 11BE */
    c->pc = 0x10D1u;
    bb_push16(c, 0x10D4u);
    bb_call(c, 0x11BEu);
L10D4:
    /* 10D4  06 00        ld b,00 */
    c->pc = 0x10D4u;
    c->b = 0x00u;
    /* 10D6  DD 6E 31     ld l,(ix+31) */
    c->pc = 0x10D6u;
    c->l = RD8(bb_index16(c->ix, 49));
    /* 10D9  DD 66 32     ld h,(ix+32) */
    c->pc = 0x10D9u;
    c->h = RD8(bb_index16(c->ix, 50));
    /* 10DC  97           sub a,a */
    c->pc = 0x10DCu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 10DD  CB 3D        srl l */
    c->pc = 0x10DDu;
    c->l = bb_srl(c, c->l);
    /* 10DF  30 09        jr nc,10EA */
    c->pc = 0x10DFu;
    if (!(c->f & BB_F_C)) goto L10EA;
    /* 10E1  E5           push hl */
    c->pc = 0x10E1u;
    bb_push16(c, bb_get_hl(c));
    /* 10E2  DD 7E 33     ld a,(ix+33) */
    c->pc = 0x10E2u;
    c->a = RD8(bb_index16(c->ix, 51));
    /* 10E5  CD E2 11     call 11E2 */
    c->pc = 0x10E5u;
    bb_push16(c, 0x10E8u);
    bb_call(c, 0x11E2u);
    /* 10E8  7C           ld a,h */
    c->pc = 0x10E8u;
    c->a = c->h;
    /* 10E9  E1           pop hl */
    c->pc = 0x10E9u;
    bb_set_hl(c, bb_pop16(c));
L10EA:
    /* 10EA  FD 86 02     add a,(iy+02) */
    c->pc = 0x10EAu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->iy, 2)), 0u);
    /* 10ED  DD 86 1F     add a,(ix+1F) */
    c->pc = 0x10EDu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 31)), 0u);
    /* 10F0  E6 3F        and a,3F */
    c->pc = 0x10F0u;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 10F2  4F           ld c,a */
    c->pc = 0x10F2u;
    c->c = c->a;
    /* 10F3  DD 7E 20     ld a,(ix+20) */
    c->pc = 0x10F3u;
    c->a = RD8(bb_index16(c->ix, 32));
    /* 10F6  E6 3F        and a,3F */
    c->pc = 0x10F6u;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 10F8  B9           cp a,c */
    c->pc = 0x10F8u;
    bb_cp8(c, c->a, c->c);
    /* 10F9  28 0B        jr z,1106 */
    c->pc = 0x10F9u;
    if ((c->f & BB_F_Z)) goto L1106;
    /* 10FB  DD 7E 20     ld a,(ix+20) */
    c->pc = 0x10FBu;
    c->a = RD8(bb_index16(c->ix, 32));
    /* 10FE  E6 C0        and a,C0 */
    c->pc = 0x10FEu;
    c->a = bb_and8(c, c->a, 0xC0u);
    /* 1100  B1           or a,c */
    c->pc = 0x1100u;
    c->a = bb_or8(c, c->a, c->c);
    /* 1101  DD 77 20     ld (ix+20),a */
    c->pc = 0x1101u;
    WR8(bb_index16(c->ix, 32), c->a);
    /* 1104  CB F0        set 6,b */
    c->pc = 0x1104u;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 6));
L1106:
    /* 1106  97           sub a,a */
    c->pc = 0x1106u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 1107  CB 3D        srl l */
    c->pc = 0x1107u;
    c->l = bb_srl(c, c->l);
    /* 1109  30 09        jr nc,1114 */
    c->pc = 0x1109u;
    if (!(c->f & BB_F_C)) goto L1114;
    /* 110B  E5           push hl */
    c->pc = 0x110Bu;
    bb_push16(c, bb_get_hl(c));
    /* 110C  DD 7E 34     ld a,(ix+34) */
    c->pc = 0x110Cu;
    c->a = RD8(bb_index16(c->ix, 52));
    /* 110F  CD E2 11     call 11E2 */
    c->pc = 0x110Fu;
    bb_push16(c, 0x1112u);
    bb_call(c, 0x11E2u);
    /* 1112  7C           ld a,h */
    c->pc = 0x1112u;
    c->a = c->h;
    /* 1113  E1           pop hl */
    c->pc = 0x1113u;
    bb_set_hl(c, bb_pop16(c));
L1114:
    /* 1114  FD 86 05     add a,(iy+05) */
    c->pc = 0x1114u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->iy, 5)), 0u);
    /* 1117  DD 86 24     add a,(ix+24) */
    c->pc = 0x1117u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 36)), 0u);
    /* 111A  E6 3F        and a,3F */
    c->pc = 0x111Au;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 111C  4F           ld c,a */
    c->pc = 0x111Cu;
    c->c = c->a;
    /* 111D  DD 7E 25     ld a,(ix+25) */
    c->pc = 0x111Du;
    c->a = RD8(bb_index16(c->ix, 37));
    /* 1120  E6 3F        and a,3F */
    c->pc = 0x1120u;
    c->a = bb_and8(c, c->a, 0x3Fu);
    /* 1122  B9           cp a,c */
    c->pc = 0x1122u;
    bb_cp8(c, c->a, c->c);
    /* 1123  28 0B        jr z,1130 */
    c->pc = 0x1123u;
    if ((c->f & BB_F_Z)) goto L1130;
    /* 1125  DD 7E 25     ld a,(ix+25) */
    c->pc = 0x1125u;
    c->a = RD8(bb_index16(c->ix, 37));
    /* 1128  E6 C0        and a,C0 */
    c->pc = 0x1128u;
    c->a = bb_and8(c, c->a, 0xC0u);
    /* 112A  B1           or a,c */
    c->pc = 0x112Au;
    c->a = bb_or8(c, c->a, c->c);
    /* 112B  DD 77 25     ld (ix+25),a */
    c->pc = 0x112Bu;
    WR8(bb_index16(c->ix, 37), c->a);
    /* 112E  CB F8        set 7,b */
    c->pc = 0x112Eu;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 7));
L1130:
    /* 1130  DD 7E 10     ld a,(ix+10) */
    c->pc = 0x1130u;
    c->a = RD8(bb_index16(c->ix, 16));
    /* 1133  B0           or a,b */
    c->pc = 0x1133u;
    c->a = bb_or8(c, c->a, c->b);
    /* 1134  DD 77 10     ld (ix+10),a */
    c->pc = 0x1134u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 1137  DD 7E 35     ld a,(ix+35) */
    c->pc = 0x1137u;
    c->a = RD8(bb_index16(c->ix, 53));
    /* 113A  CD 47 11     call 1147 */
    c->pc = 0x113Au;
    bb_push16(c, 0x113Du);
    bb_call(c, 0x1147u);
    /* 113D  DD 2A 92 8F  ld ix,(8F92) */
    c->pc = 0x113Du;
    c->ix = bb_read16(c, 0x8F92u);
    /* 1141  D0           ret nc */
    c->pc = 0x1141u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1142  DD CB 0F EE  set 5,(ix+0F) */
    c->pc = 0x1142u;
    WR8(bb_index16(c->ix, 15), (uint8_t)(RD8(bb_index16(c->ix, 15)) | (uint8_t)(1u << 5)));
    /* 1146  C9           ret */
    c->pc = 0x1146u;
    c->pc = bb_pop16(c);
    return;
}

