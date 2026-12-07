/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  14
 * FUNCTIONS: 8 (direct 7, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   sound:fixed:0x78AD
 * PROBLEM:  unresolved edge at 0x07E7: indirect jump without a static table; indirect jump at 0x07E7 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 6 block(s), 55 instruction(s), 1 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   07CF  27           daa
 *   07D0  5F           ld e,a
 *   07D1  0A           ld a,(bc)
 *   07D2  E6 70        and a,70
 *   07D4  0F           rrca
 *   07D5  83           add a,e
 *   07D6  16 00        ld d,00
 *   07D8  5F           ld e,a
 *   07D9  21 00 08     ld hl,0800
 *   07DC  19           add hl,de
 *   07DD  5E           ld e,(hl)
 *   07DE  23           inc hl
 *   07DF  56           ld d,(hl)
 *   07E0  21 E8 07     ld hl,07E8
 *   07E3  E5           push hl
 *   07E4  03           inc bc
 *   07E5  0A           ld a,(bc)
 *   07E6  EB           ex de,hl
 *   07E7  E9           jp (hl)
 *   78AD  99           sbc a,c
 *   78AE  48           ld c,b
 *   78AF  48           ld c,b
 *   78B0  9A           sbc a,d
 *   78B1  48           ld c,b
 *   78B2  48           ld c,b
 *   78B3  99           sbc a,c
 *   78B4  48           ld c,b
 *   78B5  48           ld c,b
 *   78B6  9A           sbc a,d
 *   78B7  48           ld c,b
 *   78B8  48           ld c,b
 *   78B9  99           sbc a,c
 *   78BA  48           ld c,b
 *   78BB  48           ld c,b
 *   78BC  9A           sbc a,d
 *   78BD  48           ld c,b
 *   78BE  7F           ld a,a
 *   78BF  99           sbc a,c
 *   78C0  7F           ld a,a
 *   78C1  00           nop
 *   78C2  48           ld c,b
 *   78C3  CA CF 07     jp z,07CF
 *   78C6  DC 18 00     call c,0018
 *   78C9  00           nop
 *   78CA  DD 04        inc b
 *   78CC  18 48        jr 7916
 *   7916  00           nop
 *   7917  DC 18 00     call c,0018
 *   791A  00           nop
 *   791B  DD 04        inc b
 *   791D  18 12        jr 7931
 *   7931  12           ld (de),a
 *   7932  C8           ret z
 *   7933  24           inc h
 *   7934  C9           ret
 */
void snd_sub_78AD(bb_cpu *c)
{
L07CF:
    /* 07CF  27           daa */
    c->pc = 0x07CFu;
    bb_daa(c);
    /* 07D0  5F           ld e,a */
    c->pc = 0x07D0u;
    c->e = c->a;
    /* 07D1  0A           ld a,(bc) */
    c->pc = 0x07D1u;
    c->a = RD8(bb_get_bc(c));
    /* 07D2  E6 70        and a,70 */
    c->pc = 0x07D2u;
    c->a = bb_and8(c, c->a, 0x70u);
    /* 07D4  0F           rrca */
    c->pc = 0x07D4u;
    bb_rrca(c);
    /* 07D5  83           add a,e */
    c->pc = 0x07D5u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 07D6  16 00        ld d,00 */
    c->pc = 0x07D6u;
    c->d = 0x00u;
    /* 07D8  5F           ld e,a */
    c->pc = 0x07D8u;
    c->e = c->a;
    /* 07D9  21 00 08     ld hl,0800 */
    c->pc = 0x07D9u;
    bb_set_hl(c, 0x0800u);
    /* 07DC  19           add hl,de */
    c->pc = 0x07DCu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 07DD  5E           ld e,(hl) */
    c->pc = 0x07DDu;
    c->e = RD8(bb_get_hl(c));
    /* 07DE  23           inc hl */
    c->pc = 0x07DEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 07DF  56           ld d,(hl) */
    c->pc = 0x07DFu;
    c->d = RD8(bb_get_hl(c));
    /* 07E0  21 E8 07     ld hl,07E8 */
    c->pc = 0x07E0u;
    bb_set_hl(c, 0x07E8u);
    /* 07E3  E5           push hl */
    c->pc = 0x07E3u;
    bb_push16(c, bb_get_hl(c));
    /* 07E4  03           inc bc */
    c->pc = 0x07E4u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 07E5  0A           ld a,(bc) */
    c->pc = 0x07E5u;
    c->a = RD8(bb_get_bc(c));
    /* 07E6  EB           ex de,hl */
    c->pc = 0x07E6u;
    bb_ex_de_hl(c);
    /* 07E7  E9           jp (hl) */
    c->pc = 0x07E7u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
    /* 78AD  99           sbc a,c */
    c->pc = 0x78ADu;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 78AE  48           ld c,b */
    c->pc = 0x78AEu;
    c->c = c->b;
    /* 78AF  48           ld c,b */
    c->pc = 0x78AFu;
    c->c = c->b;
    /* 78B0  9A           sbc a,d */
    c->pc = 0x78B0u;
    c->a = bb_sbc8(c, c->a, c->d, BB_CARRY(c));
    /* 78B1  48           ld c,b */
    c->pc = 0x78B1u;
    c->c = c->b;
    /* 78B2  48           ld c,b */
    c->pc = 0x78B2u;
    c->c = c->b;
    /* 78B3  99           sbc a,c */
    c->pc = 0x78B3u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 78B4  48           ld c,b */
    c->pc = 0x78B4u;
    c->c = c->b;
    /* 78B5  48           ld c,b */
    c->pc = 0x78B5u;
    c->c = c->b;
    /* 78B6  9A           sbc a,d */
    c->pc = 0x78B6u;
    c->a = bb_sbc8(c, c->a, c->d, BB_CARRY(c));
    /* 78B7  48           ld c,b */
    c->pc = 0x78B7u;
    c->c = c->b;
    /* 78B8  48           ld c,b */
    c->pc = 0x78B8u;
    c->c = c->b;
    /* 78B9  99           sbc a,c */
    c->pc = 0x78B9u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 78BA  48           ld c,b */
    c->pc = 0x78BAu;
    c->c = c->b;
    /* 78BB  48           ld c,b */
    c->pc = 0x78BBu;
    c->c = c->b;
    /* 78BC  9A           sbc a,d */
    c->pc = 0x78BCu;
    c->a = bb_sbc8(c, c->a, c->d, BB_CARRY(c));
    /* 78BD  48           ld c,b */
    c->pc = 0x78BDu;
    c->c = c->b;
    /* 78BE  7F           ld a,a */
    c->pc = 0x78BEu;
    c->a = c->a;
    /* 78BF  99           sbc a,c */
    c->pc = 0x78BFu;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 78C0  7F           ld a,a */
    c->pc = 0x78C0u;
    c->a = c->a;
    /* 78C1  00           nop */
    c->pc = 0x78C1u;
    (void)0;
    /* 78C2  48           ld c,b */
    c->pc = 0x78C2u;
    c->c = c->b;
    /* 78C3  CA CF 07     jp z,07CF */
    c->pc = 0x78C3u;
    if ((c->f & BB_F_Z)) goto L07CF;
    /* 78C6  DC 18 00     call c,0018 */
    c->pc = 0x78C6u;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0x78C9u);
        bb_call(c, 0x0018u);
    }
    /* 78C9  00           nop */
    c->pc = 0x78C9u;
    (void)0;
    /* 78CA  DD 04        inc b */
    c->pc = 0x78CAu;
    c->b = bb_inc8(c, c->b);
    /* 78CC  18 48        jr 7916 */
    c->pc = 0x78CCu;
    goto L7916;
L7916:
    /* 7916  00           nop */
    c->pc = 0x7916u;
    (void)0;
    /* 7917  DC 18 00     call c,0018 */
    c->pc = 0x7917u;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0x791Au);
        bb_call(c, 0x0018u);
    }
    /* 791A  00           nop */
    c->pc = 0x791Au;
    (void)0;
    /* 791B  DD 04        inc b */
    c->pc = 0x791Bu;
    c->b = bb_inc8(c, c->b);
    /* 791D  18 12        jr 7931 */
    c->pc = 0x791Du;
    goto L7931;
L7931:
    /* 7931  12           ld (de),a */
    c->pc = 0x7931u;
    WR8(bb_get_de(c), c->a);
    /* 7932  C8           ret z */
    c->pc = 0x7932u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7933  24           inc h */
    c->pc = 0x7933u;
    c->h = bb_inc8(c, c->h);
    /* 7934  C9           ret */
    c->pc = 0x7934u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_E009(bb_cpu *c)
{
    /* E009  00           nop */
    c->pc = 0xE009u;
    (void)0;
    /* E00A  00           nop */
    c->pc = 0xE00Au;
    (void)0;
    /* E00B  00           nop */
    c->pc = 0xE00Bu;
    (void)0;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xE009u, "control falls off the recovered function");
    return;
}


void snd_sub_E00C(bb_cpu *c)
{
    /* E00C  00           nop */
    c->pc = 0xE00Cu;
    (void)0;
    /* E00D  00           nop */
    c->pc = 0xE00Du;
    (void)0;
    /* E00E  00           nop */
    c->pc = 0xE00Eu;
    (void)0;
    /* E00F  00           nop */
    c->pc = 0xE00Fu;
    (void)0;
    /* E010  00           nop */
    c->pc = 0xE010u;
    (void)0;
    /* E011  00           nop */
    c->pc = 0xE011u;
    (void)0;
    /* E012  00           nop */
    c->pc = 0xE012u;
    (void)0;
    /* E013  00           nop */
    c->pc = 0xE013u;
    (void)0;
    /* E014  00           nop */
    c->pc = 0xE014u;
    (void)0;
    /* E015  00           nop */
    c->pc = 0xE015u;
    (void)0;
    /* E016  00           nop */
    c->pc = 0xE016u;
    (void)0;
    /* E017  00           nop */
    c->pc = 0xE017u;
    (void)0;
    /* E018  00           nop */
    c->pc = 0xE018u;
    (void)0;
    /* E019  00           nop */
    c->pc = 0xE019u;
    (void)0;
    /* E01A  00           nop */
    c->pc = 0xE01Au;
    (void)0;
    /* E01B  00           nop */
    c->pc = 0xE01Bu;
    (void)0;
    /* E01C  00           nop */
    c->pc = 0xE01Cu;
    (void)0;
    /* E01D  00           nop */
    c->pc = 0xE01Du;
    (void)0;
    /* E01E  00           nop */
    c->pc = 0xE01Eu;
    (void)0;
    /* E01F  00           nop */
    c->pc = 0xE01Fu;
    (void)0;
    /* E020  00           nop */
    c->pc = 0xE020u;
    (void)0;
    /* E021  00           nop */
    c->pc = 0xE021u;
    (void)0;
    /* E022  00           nop */
    c->pc = 0xE022u;
    (void)0;
    /* E023  00           nop */
    c->pc = 0xE023u;
    (void)0;
    /* E024  00           nop */
    c->pc = 0xE024u;
    (void)0;
    /* E025  00           nop */
    c->pc = 0xE025u;
    (void)0;
    /* E026  00           nop */
    c->pc = 0xE026u;
    (void)0;
    /* E027  00           nop */
    c->pc = 0xE027u;
    (void)0;
    /* E028  00           nop */
    c->pc = 0xE028u;
    (void)0;
    /* E029  00           nop */
    c->pc = 0xE029u;
    (void)0;
    /* E02A  00           nop */
    c->pc = 0xE02Au;
    (void)0;
    /* E02B  00           nop */
    c->pc = 0xE02Bu;
    (void)0;
    /* E02C  00           nop */
    c->pc = 0xE02Cu;
    (void)0;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xE00Cu, "control falls off the recovered function");
    return;
}


void snd_sub_E00F(bb_cpu *c)
{
    /* E00F  00           nop */
    c->pc = 0xE00Fu;
    (void)0;
    /* E010  00           nop */
    c->pc = 0xE010u;
    (void)0;
    /* E011  00           nop */
    c->pc = 0xE011u;
    (void)0;
    /* E012  00           nop */
    c->pc = 0xE012u;
    (void)0;
    /* E013  00           nop */
    c->pc = 0xE013u;
    (void)0;
    /* E014  00           nop */
    c->pc = 0xE014u;
    (void)0;
    /* E015  00           nop */
    c->pc = 0xE015u;
    (void)0;
    /* E016  00           nop */
    c->pc = 0xE016u;
    (void)0;
    /* E017  00           nop */
    c->pc = 0xE017u;
    (void)0;
    /* E018  00           nop */
    c->pc = 0xE018u;
    (void)0;
    /* E019  00           nop */
    c->pc = 0xE019u;
    (void)0;
    /* E01A  00           nop */
    c->pc = 0xE01Au;
    (void)0;
    /* E01B  00           nop */
    c->pc = 0xE01Bu;
    (void)0;
    /* E01C  00           nop */
    c->pc = 0xE01Cu;
    (void)0;
    /* E01D  00           nop */
    c->pc = 0xE01Du;
    (void)0;
    /* E01E  00           nop */
    c->pc = 0xE01Eu;
    (void)0;
    /* E01F  00           nop */
    c->pc = 0xE01Fu;
    (void)0;
    /* E020  00           nop */
    c->pc = 0xE020u;
    (void)0;
    /* E021  00           nop */
    c->pc = 0xE021u;
    (void)0;
    /* E022  00           nop */
    c->pc = 0xE022u;
    (void)0;
    /* E023  00           nop */
    c->pc = 0xE023u;
    (void)0;
    /* E024  00           nop */
    c->pc = 0xE024u;
    (void)0;
    /* E025  00           nop */
    c->pc = 0xE025u;
    (void)0;
    /* E026  00           nop */
    c->pc = 0xE026u;
    (void)0;
    /* E027  00           nop */
    c->pc = 0xE027u;
    (void)0;
    /* E028  00           nop */
    c->pc = 0xE028u;
    (void)0;
    /* E029  00           nop */
    c->pc = 0xE029u;
    (void)0;
    /* E02A  00           nop */
    c->pc = 0xE02Au;
    (void)0;
    /* E02B  00           nop */
    c->pc = 0xE02Bu;
    (void)0;
    /* E02C  00           nop */
    c->pc = 0xE02Cu;
    (void)0;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xE00Fu, "control falls off the recovered function");
    return;
}


void snd_sub_E02D(bb_cpu *c)
{
    /* E02D  00           nop */
    c->pc = 0xE02Du;
    (void)0;
    /* E02E  00           nop */
    c->pc = 0xE02Eu;
    (void)0;
    /* E02F  00           nop */
    c->pc = 0xE02Fu;
    (void)0;
    /* E030  00           nop */
    c->pc = 0xE030u;
    (void)0;
    /* E031  00           nop */
    c->pc = 0xE031u;
    (void)0;
    /* E032  00           nop */
    c->pc = 0xE032u;
    (void)0;
    /* E033  00           nop */
    c->pc = 0xE033u;
    (void)0;
    /* E034  00           nop */
    c->pc = 0xE034u;
    (void)0;
    /* E035  00           nop */
    c->pc = 0xE035u;
    (void)0;
    /* E036  00           nop */
    c->pc = 0xE036u;
    (void)0;
    /* E037  00           nop */
    c->pc = 0xE037u;
    (void)0;
    /* E038  C3 95 01     jp 0195 */
    c->pc = 0xE038u;
    bb_call(c, 0x0195u);
    return;
}


void snd_sub_ED38(bb_cpu *c)
{
    /* ED38  C1           pop bc */
    c->pc = 0xED38u;
    bb_set_bc(c, bb_pop16(c));
    /* ED39  0E D1        ld c,D1 */
    c->pc = 0xED39u;
    c->c = 0xD1u;
    /* ED3B  DD CB 10 4E  bit 1,(ix+10) */
    c->pc = 0xED3Bu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 16)), (uint8_t)(bb_index16(c->ix, 16) >> 8));
    /* ED3F  28 1E        jr z,ED5F */
    c->pc = 0xED3Fu;
    if ((c->f & BB_F_Z)) goto LED5F;
    /* ED41  7B           ld a,e */
    c->pc = 0xED41u;
    c->a = c->e;
    /* ED42  C6 B0        add a,B0 */
    c->pc = 0xED42u;
    c->a = bb_add8(c, c->a, 0xB0u, 0u);
    /* ED44  47           ld b,a */
    c->pc = 0xED44u;
    c->b = c->a;
    /* ED45  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0xED45u;
    c->a = RD8(bb_index16(c->ix, 30));
    /* ED48  CB AF        res 5,a */
    c->pc = 0xED48u;
    c->a = (uint8_t)(c->a & (uint8_t)~(1u << 5));
    /* ED4A  CD CB 0E     call 0ECB */
    c->pc = 0xED4Au;
    bb_push16(c, 0xED4Du);
    bb_call(c, 0x0ECBu);
    /* ED4D  DD CB 10 46  bit 0,(ix+10) */
    c->pc = 0xED4Du;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 16)), (uint8_t)(bb_index16(c->ix, 16) >> 8));
    /* ED51  28 0C        jr z,ED5F */
    c->pc = 0xED51u;
    if ((c->f & BB_F_Z)) goto LED5F;
    /* ED53  7B           ld a,e */
    c->pc = 0xED53u;
    c->a = c->e;
    /* ED54  C6 B0        add a,B0 */
    c->pc = 0xED54u;
    c->a = bb_add8(c, c->a, 0xB0u, 0u);
    /* ED56  47           ld b,a */
    c->pc = 0xED56u;
    c->b = c->a;
    /* ED57  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0xED57u;
    c->a = RD8(bb_index16(c->ix, 30));
    /* ED5A  CB EF        set 5,a */
    c->pc = 0xED5Au;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 5));
    /* ED5C  CD CB 0E     call 0ECB */
    c->pc = 0xED5Cu;
    bb_push16(c, 0xED5Fu);
    bb_call(c, 0x0ECBu);
LED5F:
    /* ED5F  97           sub a,a */
    c->pc = 0xED5Fu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* ED60  DD 77 0F     ld (ix+0F),a */
    c->pc = 0xED60u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* ED63  DD 77 10     ld (ix+10),a */
    c->pc = 0xED63u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* ED66  DD 77 11     ld (ix+11),a */
    c->pc = 0xED66u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* ED69  37           scf */
    c->pc = 0xED69u;
    bb_scf(c);
    /* ED6A  C9           ret */
    c->pc = 0xED6Au;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_FB38(bb_cpu *c)
{
    /* FB38  CD B2 1C     call 1CB2 */
    c->pc = 0xFB38u;
    bb_push16(c, 0xFB3Bu);
    bb_call(c, 0x1CB2u);
    /* FB3B  18 0A        jr FB47 */
    c->pc = 0xFB3Bu;
    goto LFB47;
LFB47:
    /* FB47  DD CB 10 7E  bit 7,(ix+10) */
    c->pc = 0xFB47u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 16)), (uint8_t)(bb_index16(c->ix, 16) >> 8));
    /* FB4B  7B           ld a,e */
    c->pc = 0xFB4Bu;
    c->a = c->e;
    /* FB4C  C4 9B 1C     call nz,1C9B */
    c->pc = 0xFB4Cu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0xFB4Fu);
        bb_call(c, 0x1C9Bu);
    }
    /* FB4F  7B           ld a,e */
    c->pc = 0xFB4Fu;
    c->a = c->e;
    /* FB50  CD F4 1C     call 1CF4 */
    c->pc = 0xFB50u;
    bb_push16(c, 0xFB53u);
    bb_call(c, 0x1CF4u);
    /* FB53  7B           ld a,e */
    c->pc = 0xFB53u;
    c->a = c->e;
LFB54:
    /* FB54  CD 00 1D     call 1D00 */
    c->pc = 0xFB54u;
    bb_push16(c, 0xFB57u);
    bb_call(c, 0x1D00u);
    /* FB57  7B           ld a,e */
    c->pc = 0xFB57u;
    c->a = c->e;
    /* FB58  CD 0C 1D     call 1D0C */
    c->pc = 0xFB58u;
    bb_push16(c, 0xFB5Bu);
    bb_call(c, 0x1D0Cu);
    /* FB5B  7B           ld a,e */
    c->pc = 0xFB5Bu;
    c->a = c->e;
    /* FB5C  CD 67 1D     call 1D67 */
    c->pc = 0xFB5Cu;
    bb_push16(c, 0xFB5Fu);
    bb_call(c, 0x1D67u);
    /* FB5F  01 1A 00     ld bc,001A */
    c->pc = 0xFB5Fu;
    bb_set_bc(c, 0x001Au);
    /* FB62  FD 09        add iy,bc */
    c->pc = 0xFB62u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* FB64  3E 04        ld a,04 */
    c->pc = 0xFB64u;
    c->a = 0x04u;
    /* FB66  83           add a,e */
    c->pc = 0xFB66u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* FB67  5F           ld e,a */
    c->pc = 0xFB67u;
    c->e = c->a;
    /* FB68  FE 08        cp a,08 */
    c->pc = 0xFB68u;
    bb_cp8(c, c->a, 0x08u);
    /* FB6A  38 E8        jr c,FB54 */
    c->pc = 0xFB6Au;
    if ((c->f & BB_F_C)) goto LFB54;
    /* FB6C  FE 0C        cp a,0C */
    c->pc = 0xFB6Cu;
    bb_cp8(c, c->a, 0x0Cu);
    /* FB6E  38 06        jr c,FB76 */
    c->pc = 0xFB6Eu;
    if ((c->f & BB_F_C)) goto LFB76;
    /* FB70  FE 10        cp a,10 */
    c->pc = 0xFB70u;
    bb_cp8(c, c->a, 0x10u);
    /* FB72  38 E0        jr c,FB54 */
    c->pc = 0xFB72u;
    if ((c->f & BB_F_C)) goto LFB54;
    /* FB74  18 07        jr FB7D */
    c->pc = 0xFB74u;
    goto LFB7D;
LFB76:
    /* FB76  01 D9 FF     ld bc,FFD9 */
    c->pc = 0xFB76u;
    bb_set_bc(c, 0xFFD9u);
    /* FB79  FD 09        add iy,bc */
    c->pc = 0xFB79u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* FB7B  18 D7        jr FB54 */
    c->pc = 0xFB7Bu;
    goto LFB54;
LFB7D:
    /* FB7D  D6 10        sub a,10 */
    c->pc = 0xFB7Du;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
    /* FB7F  5F           ld e,a */
    c->pc = 0xFB7Fu;
    c->e = c->a;
    /* FB80  16 F0        ld d,F0 */
    c->pc = 0xFB80u;
    c->d = 0xF0u;
    /* FB82  CD 96 1D     call 1D96 */
    c->pc = 0xFB82u;
    bb_push16(c, 0xFB85u);
    bb_call(c, 0x1D96u);
    /* FB85  DD CB 12 7E  bit 7,(ix+12) */
    c->pc = 0xFB85u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* FB89  28 17        jr z,FBA2 */
    c->pc = 0xFB89u;
    if ((c->f & BB_F_Z)) goto LFBA2;
    /* FB8B  7B           ld a,e */
    c->pc = 0xFB8Bu;
    c->a = c->e;
    /* FB8C  06 28        ld b,28 */
    c->pc = 0xFB8Cu;
    c->b = 0x28u;
    /* FB8E  CD D6 1D     call 1DD6 */
    c->pc = 0xFB8Eu;
    bb_push16(c, 0xFB91u);
    bb_call(c, 0x1DD6u);
    /* FB91  DD CB 12 76  bit 6,(ix+12) */
    c->pc = 0xFB91u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 18)), (uint8_t)(bb_index16(c->ix, 18) >> 8));
    /* FB95  28 0B        jr z,FBA2 */
    c->pc = 0xFB95u;
    if ((c->f & BB_F_Z)) goto LFBA2;
    /* FB97  DD 7E 18     ld a,(ix+18) */
    c->pc = 0xFB97u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* FB9A  E6 F0        and a,F0 */
    c->pc = 0xFB9Au;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* FB9C  B3           or a,e */
    c->pc = 0xFB9Cu;
    c->a = bb_or8(c, c->a, c->e);
    /* FB9D  06 28        ld b,28 */
    c->pc = 0xFB9Du;
    c->b = 0x28u;
    /* FB9F  CD D6 1D     call 1DD6 */
    c->pc = 0xFB9Fu;
    bb_push16(c, 0xFBA2u);
    bb_call(c, 0x1DD6u);
LFBA2:
    /* FBA2  97           sub a,a */
    c->pc = 0xFBA2u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* FBA3  DD 77 10     ld (ix+10),a */
    c->pc = 0xFBA3u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* FBA6  DD 77 11     ld (ix+11),a */
    c->pc = 0xFBA6u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* FBA9  DD 77 12     ld (ix+12),a */
    c->pc = 0xFBA9u;
    WR8(bb_index16(c->ix, 18), c->a);
    /* FBAC  37           scf */
    c->pc = 0xFBACu;
    bb_scf(c);
    /* FBAD  C9           ret */
    c->pc = 0xFBADu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_FF04(bb_cpu *c)
{
    /* FF04  64           ld h,h */
    c->pc = 0xFF04u;
    c->h = c->h;
    /* FF05  6E           ld l,(hl) */
    c->pc = 0xFF05u;
    c->l = RD8(bb_get_hl(c));
    /* FF06  C0           ret nz */
    c->pc = 0xFF06u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* FF07  DD 77 66     ld (ix+66),a */
    c->pc = 0xFF07u;
    WR8(bb_index16(c->ix, 102), c->a);
    /* FF0A  C9           ret */
    c->pc = 0xFF0Au;
    c->pc = bb_pop16(c);
    return;
}

