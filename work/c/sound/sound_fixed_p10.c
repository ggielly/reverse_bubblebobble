/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  10
 * FUNCTIONS: 24 (direct 23, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void snd_sub_225B(bb_cpu *c)
{
    /* 225B  21 00 90     ld hl,9000 */
    c->pc = 0x225Bu;
    bb_set_hl(c, 0x9000u);
    /* 225E  11 14 80     ld de,8014 */
    c->pc = 0x225Eu;
    bb_set_de(c, 0x8014u);
    /* 2261  DD 21 00 80  ld ix,8000 */
    c->pc = 0x2261u;
    c->ix = 0x8000u;
    /* 2265  CD DA 22     call 22DA */
    c->pc = 0x2265u;
    bb_push16(c, 0x2268u);
    bb_call(c, 0x22DAu);
    /* 2268  11 1F 80     ld de,801F */
    c->pc = 0x2268u;
    bb_set_de(c, 0x801Fu);
    /* 226B  CD 09 23     call 2309 */
    c->pc = 0x226Bu;
    bb_push16(c, 0x226Eu);
    bb_call(c, 0x2309u);
    /* 226E  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x226Eu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 2272  28 07        jr z,227B */
    c->pc = 0x2272u;
    if ((c->f & BB_F_Z)) goto L227B;
    /* 2274  3E 01        ld a,01 */
    c->pc = 0x2274u;
    c->a = 0x01u;
    /* 2276  32 A9 8F     ld (8FA9),a */
    c->pc = 0x2276u;
    WR8(0x8FA9u, c->a);
    /* 2279  18 23        jr 229E */
    c->pc = 0x2279u;
    goto L229E;
L227B:
    /* 227B  3A A9 8F     ld a,(8FA9) */
    c->pc = 0x227Bu;
    c->a = RD8(0x8FA9u);
    /* 227E  A7           and a,a */
    c->pc = 0x227Eu;
    c->a = bb_and8(c, c->a, c->a);
    /* 227F  28 0D        jr z,228E */
    c->pc = 0x227Fu;
    if ((c->f & BB_F_Z)) goto L228E;
    /* 2281  97           sub a,a */
    c->pc = 0x2281u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 2282  32 A9 8F     ld (8FA9),a */
    c->pc = 0x2282u;
    WR8(0x8FA9u, c->a);
    /* 2285  3D           dec a */
    c->pc = 0x2285u;
    c->a = bb_dec8(c, c->a);
    /* 2286  32 81 80     ld (8081),a */
    c->pc = 0x2286u;
    WR8(0x8081u, c->a);
    /* 2289  3E 03        ld a,03 */
    c->pc = 0x2289u;
    c->a = 0x03u;
    /* 228B  32 82 80     ld (8082),a */
    c->pc = 0x228Bu;
    WR8(0x8082u, c->a);
L228E:
    /* 228E  11 84 80     ld de,8084 */
    c->pc = 0x228Eu;
    bb_set_de(c, 0x8084u);
    /* 2291  DD 21 70 80  ld ix,8070 */
    c->pc = 0x2291u;
    c->ix = 0x8070u;
    /* 2295  CD DA 22     call 22DA */
    c->pc = 0x2295u;
    bb_push16(c, 0x2298u);
    bb_call(c, 0x22DAu);
    /* 2298  11 8F 80     ld de,808F */
    c->pc = 0x2298u;
    bb_set_de(c, 0x808Fu);
    /* 229B  CD 09 23     call 2309 */
    c->pc = 0x229Bu;
    bb_push16(c, 0x229Eu);
    bb_call(c, 0x2309u);
L229E:
    /* 229E  DD 21 00 80  ld ix,8000 */
    c->pc = 0x229Eu;
    c->ix = 0x8000u;
    /* 22A2  21 00 80     ld hl,8000 */
    c->pc = 0x22A2u;
    bb_set_hl(c, 0x8000u);
    /* 22A5  22 92 8F     ld (8F92),hl */
    c->pc = 0x22A5u;
    bb_write16(c, 0x8F92u, bb_get_hl(c));
    /* 22A8  CB 46        bit 0,(hl) */
    c->pc = 0x22A8u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 22AA  C4 4A 23     call nz,234A */
    c->pc = 0x22AAu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x22ADu);
        bb_call(c, 0x234Au);
    }
    /* 22AD  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x22ADu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 22B1  28 09        jr z,22BC */
    c->pc = 0x22B1u;
    if ((c->f & BB_F_Z)) goto L22BC;
    /* 22B3  DD 35 13     dec (ix+13) */
    c->pc = 0x22B3u;
    WR8(bb_index16(c->ix, 19), bb_dec8(c, RD8(bb_index16(c->ix, 19))));
    /* 22B6  CC 1B 24     call z,241B */
    c->pc = 0x22B6u;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x22B9u);
        bb_call(c, 0x241Bu);
    }
    /* 22B9  CD 5A 26     call 265A */
    c->pc = 0x22B9u;
    bb_push16(c, 0x22BCu);
    bb_call(c, 0x265Au);
L22BC:
    /* 22BC  DD 21 70 80  ld ix,8070 */
    c->pc = 0x22BCu;
    c->ix = 0x8070u;
    /* 22C0  21 70 80     ld hl,8070 */
    c->pc = 0x22C0u;
    bb_set_hl(c, 0x8070u);
    /* 22C3  22 92 8F     ld (8F92),hl */
    c->pc = 0x22C3u;
    bb_write16(c, 0x8F92u, bb_get_hl(c));
    /* 22C6  CB 46        bit 0,(hl) */
    c->pc = 0x22C6u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 22C8  C4 4A 23     call nz,234A */
    c->pc = 0x22C8u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x22CBu);
        bb_call(c, 0x234Au);
    }
    /* 22CB  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x22CBu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 22CF  C8           ret z */
    c->pc = 0x22CFu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 22D0  DD 35 13     dec (ix+13) */
    c->pc = 0x22D0u;
    WR8(bb_index16(c->ix, 19), bb_dec8(c, RD8(bb_index16(c->ix, 19))));
    /* 22D3  CC 1B 24     call z,241B */
    c->pc = 0x22D3u;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x22D6u);
        bb_call(c, 0x241Bu);
    }
    /* 22D6  CD 5A 26     call 265A */
    c->pc = 0x22D6u;
    bb_push16(c, 0x22D9u);
    bb_call(c, 0x265Au);
    /* 22D9  C9           ret */
    c->pc = 0x22D9u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_22DA(bb_cpu *c)
{
    /* 22DA  97           sub a,a */
    c->pc = 0x22DAu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 22DB  DD BE 11     cp a,(ix+11) */
    c->pc = 0x22DBu;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 17)));
    /* 22DE  C8           ret z */
    c->pc = 0x22DEu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 22DF  DD 4E 11     ld c,(ix+11) */
    c->pc = 0x22DFu;
    c->c = RD8(bb_index16(c->ix, 17));
    /* 22E2  DD 77 11     ld (ix+11),a */
    c->pc = 0x22E2u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 22E5  47           ld b,a */
    c->pc = 0x22E5u;
    c->b = c->a;
    /* 22E6  CD 28 23     call 2328 */
    c->pc = 0x22E6u;
    bb_push16(c, 0x22E9u);
    bb_call(c, 0x2328u);
    /* 22E9  CD 28 23     call 2328 */
    c->pc = 0x22E9u;
    bb_push16(c, 0x22ECu);
    bb_call(c, 0x2328u);
    /* 22EC  CD 28 23     call 2328 */
    c->pc = 0x22ECu;
    bb_push16(c, 0x22EFu);
    bb_call(c, 0x2328u);
    /* 22EF  79           ld a,c */
    c->pc = 0x22EFu;
    c->a = c->c;
    /* 22F0  A7           and a,a */
    c->pc = 0x22F0u;
    c->a = bb_and8(c, c->a, c->a);
    /* 22F1  C8           ret z */
    c->pc = 0x22F1u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 22F2  18 02        jr 22F6 */
    c->pc = 0x22F2u;
    goto L22F6;
L22F4:
    /* 22F4  04           inc b */
    c->pc = 0x22F4u;
    c->b = bb_inc8(c, c->b);
    /* 22F5  13           inc de */
    c->pc = 0x22F5u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
L22F6:
    /* 22F6  1F           rra */
    c->pc = 0x22F6u;
    bb_rra(c);
    /* 22F7  30 FB        jr nc,22F4 */
    c->pc = 0x22F7u;
    if (!(c->f & BB_F_C)) goto L22F4;
    /* 22F9  4F           ld c,a */
    c->pc = 0x22F9u;
    c->c = c->a;
    /* 22FA  70           ld (hl),b */
    c->pc = 0x22FAu;
    WR8(bb_get_hl(c), c->b);
    /* 22FB  00           nop */
    c->pc = 0x22FBu;
    (void)0;
    /* 22FC  00           nop */
    c->pc = 0x22FCu;
    (void)0;
    /* 22FD  00           nop */
    c->pc = 0x22FDu;
    (void)0;
    /* 22FE  00           nop */
    c->pc = 0x22FEu;
    (void)0;
    /* 22FF  00           nop */
    c->pc = 0x22FFu;
    (void)0;
    /* 2300  1A           ld a,(de) */
    c->pc = 0x2300u;
    c->a = RD8(bb_get_de(c));
    /* 2301  23           inc hl */
    c->pc = 0x2301u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2302  77           ld (hl),a */
    c->pc = 0x2302u;
    WR8(bb_get_hl(c), c->a);
    /* 2303  2B           dec hl */
    c->pc = 0x2303u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2304  79           ld a,c */
    c->pc = 0x2304u;
    c->a = c->c;
    /* 2305  A7           and a,a */
    c->pc = 0x2305u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2306  20 EC        jr nz,22F4 */
    c->pc = 0x2306u;
    if (!(c->f & BB_F_Z)) goto L22F4;
    /* 2308  C9           ret */
    c->pc = 0x2308u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_2309(bb_cpu *c)
{
    /* 2309  97           sub a,a */
    c->pc = 0x2309u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 230A  DD BE 12     cp a,(ix+12) */
    c->pc = 0x230Au;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 18)));
    /* 230D  C8           ret z */
    c->pc = 0x230Du;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 230E  DD 4E 12     ld c,(ix+12) */
    c->pc = 0x230Eu;
    c->c = RD8(bb_index16(c->ix, 18));
    /* 2311  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x2311u;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 2315  06 0B        ld b,0B */
    c->pc = 0x2315u;
    c->b = 0x0Bu;
    /* 2317  CD 28 23     call 2328 */
    c->pc = 0x2317u;
    bb_push16(c, 0x231Au);
    bb_call(c, 0x2328u);
    /* 231A  CB 39        srl c */
    c->pc = 0x231Au;
    c->c = bb_srl(c, c->c);
    /* 231C  D0           ret nc */
    c->pc = 0x231Cu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 231D  70           ld (hl),b */
    c->pc = 0x231Du;
    WR8(bb_get_hl(c), c->b);
    /* 231E  00           nop */
    c->pc = 0x231Eu;
    (void)0;
    /* 231F  00           nop */
    c->pc = 0x231Fu;
    (void)0;
    /* 2320  00           nop */
    c->pc = 0x2320u;
    (void)0;
    /* 2321  00           nop */
    c->pc = 0x2321u;
    (void)0;
    /* 2322  00           nop */
    c->pc = 0x2322u;
    (void)0;
    /* 2323  1A           ld a,(de) */
    c->pc = 0x2323u;
    c->a = RD8(bb_get_de(c));
    /* 2324  23           inc hl */
    c->pc = 0x2324u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2325  77           ld (hl),a */
    c->pc = 0x2325u;
    WR8(bb_get_hl(c), c->a);
    /* 2326  2B           dec hl */
    c->pc = 0x2326u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2327  C9           ret */
    c->pc = 0x2327u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_2328(bb_cpu *c)
{
    /* 2328  CB 39        srl c */
    c->pc = 0x2328u;
    c->c = bb_srl(c, c->c);
    /* 232A  30 19        jr nc,2345 */
    c->pc = 0x232Au;
    if (!(c->f & BB_F_C)) goto L2345;
    /* 232C  70           ld (hl),b */
    c->pc = 0x232Cu;
    WR8(bb_get_hl(c), c->b);
    /* 232D  00           nop */
    c->pc = 0x232Du;
    (void)0;
    /* 232E  00           nop */
    c->pc = 0x232Eu;
    (void)0;
    /* 232F  00           nop */
    c->pc = 0x232Fu;
    (void)0;
    /* 2330  00           nop */
    c->pc = 0x2330u;
    (void)0;
    /* 2331  00           nop */
    c->pc = 0x2331u;
    (void)0;
    /* 2332  1A           ld a,(de) */
    c->pc = 0x2332u;
    c->a = RD8(bb_get_de(c));
    /* 2333  23           inc hl */
    c->pc = 0x2333u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2334  77           ld (hl),a */
    c->pc = 0x2334u;
    WR8(bb_get_hl(c), c->a);
    /* 2335  2B           dec hl */
    c->pc = 0x2335u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2336  04           inc b */
    c->pc = 0x2336u;
    c->b = bb_inc8(c, c->b);
    /* 2337  13           inc de */
    c->pc = 0x2337u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2338  70           ld (hl),b */
    c->pc = 0x2338u;
    WR8(bb_get_hl(c), c->b);
    /* 2339  00           nop */
    c->pc = 0x2339u;
    (void)0;
    /* 233A  00           nop */
    c->pc = 0x233Au;
    (void)0;
    /* 233B  00           nop */
    c->pc = 0x233Bu;
    (void)0;
    /* 233C  00           nop */
    c->pc = 0x233Cu;
    (void)0;
    /* 233D  00           nop */
    c->pc = 0x233Du;
    (void)0;
    /* 233E  1A           ld a,(de) */
    c->pc = 0x233Eu;
    c->a = RD8(bb_get_de(c));
    /* 233F  23           inc hl */
    c->pc = 0x233Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2340  77           ld (hl),a */
    c->pc = 0x2340u;
    WR8(bb_get_hl(c), c->a);
    /* 2341  2B           dec hl */
    c->pc = 0x2341u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 2342  04           inc b */
    c->pc = 0x2342u;
    c->b = bb_inc8(c, c->b);
    /* 2343  13           inc de */
    c->pc = 0x2343u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2344  C9           ret */
    c->pc = 0x2344u;
    c->pc = bb_pop16(c);
    return;
L2345:
    /* 2345  04           inc b */
    c->pc = 0x2345u;
    c->b = bb_inc8(c, c->b);
    /* 2346  04           inc b */
    c->pc = 0x2346u;
    c->b = bb_inc8(c, c->b);
    /* 2347  13           inc de */
    c->pc = 0x2347u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2348  13           inc de */
    c->pc = 0x2348u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2349  C9           ret */
    c->pc = 0x2349u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_234A(bb_cpu *c)
{
    /* 234A  36 02        ld (hl),02 */
    c->pc = 0x234Au;
    WR8(bb_get_hl(c), 0x02u);
    /* 234C  23           inc hl */
    c->pc = 0x234Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 234D  5E           ld e,(hl) */
    c->pc = 0x234Du;
    c->e = RD8(bb_get_hl(c));
    /* 234E  23           inc hl */
    c->pc = 0x234Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 234F  56           ld d,(hl) */
    c->pc = 0x234Fu;
    c->d = RD8(bb_get_hl(c));
    /* 2350  1A           ld a,(de) */
    c->pc = 0x2350u;
    c->a = RD8(bb_get_de(c));
    /* 2351  23           inc hl */
    c->pc = 0x2351u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2352  23           inc hl */
    c->pc = 0x2352u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2353  77           ld (hl),a */
    c->pc = 0x2353u;
    WR8(bb_get_hl(c), c->a);
    /* 2354  13           inc de */
    c->pc = 0x2354u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2355  1A           ld a,(de) */
    c->pc = 0x2355u;
    c->a = RD8(bb_get_de(c));
    /* 2356  E6 0F        and a,0F */
    c->pc = 0x2356u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 2358  20 02        jr nz,235C */
    c->pc = 0x2358u;
    if (!(c->f & BB_F_Z)) goto L235C;
    /* 235A  3E 10        ld a,10 */
    c->pc = 0x235Au;
    c->a = 0x10u;
L235C:
    /* 235C  23           inc hl */
    c->pc = 0x235Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 235D  23           inc hl */
    c->pc = 0x235Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 235E  77           ld (hl),a */
    c->pc = 0x235Eu;
    WR8(bb_get_hl(c), c->a);
    /* 235F  13           inc de */
    c->pc = 0x235Fu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2360  1A           ld a,(de) */
    c->pc = 0x2360u;
    c->a = RD8(bb_get_de(c));
    /* 2361  23           inc hl */
    c->pc = 0x2361u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2362  77           ld (hl),a */
    c->pc = 0x2362u;
    WR8(bb_get_hl(c), c->a);
    /* 2363  13           inc de */
    c->pc = 0x2363u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2364  1A           ld a,(de) */
    c->pc = 0x2364u;
    c->a = RD8(bb_get_de(c));
    /* 2365  23           inc hl */
    c->pc = 0x2365u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2366  77           ld (hl),a */
    c->pc = 0x2366u;
    WR8(bb_get_hl(c), c->a);
    /* 2367  13           inc de */
    c->pc = 0x2367u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2368  DD 73 0D     ld (ix+0D),e */
    c->pc = 0x2368u;
    WR8(bb_index16(c->ix, 13), c->e);
    /* 236B  DD 72 0E     ld (ix+0E),d */
    c->pc = 0x236Bu;
    WR8(bb_index16(c->ix, 14), c->d);
    /* 236E  CD 78 23     call 2378 */
    c->pc = 0x236Eu;
    bb_push16(c, 0x2371u);
    bb_call(c, 0x2378u);
    /* 2371  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x2371u;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 2374  CD 8F 23     call 238F */
    c->pc = 0x2374u;
    bb_push16(c, 0x2377u);
    bb_call(c, 0x238Fu);
    /* 2377  C9           ret */
    c->pc = 0x2377u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_2378(bb_cpu *c)
{
    /* 2378  1A           ld a,(de) */
    c->pc = 0x2378u;
    c->a = RD8(bb_get_de(c));
    /* 2379  E6 F0        and a,F0 */
    c->pc = 0x2379u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 237B  DD 77 05     ld (ix+05),a */
    c->pc = 0x237Bu;
    WR8(bb_index16(c->ix, 5), c->a);
    /* 237E  1A           ld a,(de) */
    c->pc = 0x237Eu;
    c->a = RD8(bb_get_de(c));
    /* 237F  E6 0F        and a,0F */
    c->pc = 0x237Fu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 2381  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x2381u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 2384  13           inc de */
    c->pc = 0x2384u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2385  1A           ld a,(de) */
    c->pc = 0x2385u;
    c->a = RD8(bb_get_de(c));
    /* 2386  DD 77 0B     ld (ix+0B),a */
    c->pc = 0x2386u;
    WR8(bb_index16(c->ix, 11), c->a);
    /* 2389  13           inc de */
    c->pc = 0x2389u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 238A  1A           ld a,(de) */
    c->pc = 0x238Au;
    c->a = RD8(bb_get_de(c));
    /* 238B  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x238Bu;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 238E  C9           ret */
    c->pc = 0x238Eu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_238F(bb_cpu *c)
{
    /* 238F  11 10 00     ld de,0010 */
    c->pc = 0x238Fu;
    bb_set_de(c, 0x0010u);
    /* 2392  19           add hl,de */
    c->pc = 0x2392u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 2393  97           sub a,a */
    c->pc = 0x2393u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 2394  77           ld (hl),a */
    c->pc = 0x2394u;
    WR8(bb_get_hl(c), c->a);
    /* 2395  23           inc hl */
    c->pc = 0x2395u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2396  36 FF        ld (hl),FF */
    c->pc = 0x2396u;
    WR8(bb_get_hl(c), 0xFFu);
    /* 2398  23           inc hl */
    c->pc = 0x2398u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2399  36 03        ld (hl),03 */
    c->pc = 0x2399u;
    WR8(bb_get_hl(c), 0x03u);
    /* 239B  23           inc hl */
    c->pc = 0x239Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 239C  36 01        ld (hl),01 */
    c->pc = 0x239Cu;
    WR8(bb_get_hl(c), 0x01u);
    /* 239E  23           inc hl */
    c->pc = 0x239Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 239F  06 0E        ld b,0E */
    c->pc = 0x239Fu;
    c->b = 0x0Eu;
L23A1:
    /* 23A1  77           ld (hl),a */
    c->pc = 0x23A1u;
    WR8(bb_get_hl(c), c->a);
    /* 23A2  23           inc hl */
    c->pc = 0x23A2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 23A3  10 FC        djnz 23A1 */
    c->pc = 0x23A3u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L23A1;
    /* 23A5  3E 3F        ld a,3F */
    c->pc = 0x23A5u;
    c->a = 0x3Fu;
    /* 23A7  DD 77 1B     ld (ix+1B),a */
    c->pc = 0x23A7u;
    WR8(bb_index16(c->ix, 27), c->a);
    /* 23AA  11 0B 00     ld de,000B */
    c->pc = 0x23AAu;
    bb_set_de(c, 0x000Bu);
    /* 23AD  06 07        ld b,07 */
    c->pc = 0x23ADu;
    c->b = 0x07u;
    /* 23AF  97           sub a,a */
    c->pc = 0x23AFu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L23B0:
    /* 23B0  77           ld (hl),a */
    c->pc = 0x23B0u;
    WR8(bb_get_hl(c), c->a);
    /* 23B1  19           add hl,de */
    c->pc = 0x23B1u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 23B2  10 FC        djnz 23B0 */
    c->pc = 0x23B2u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L23B0;
    /* 23B4  C9           ret */
    c->pc = 0x23B4u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_23B5(bb_cpu *c)
{
    /* 23B5  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x23B5u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 23B8  A7           and a,a */
    c->pc = 0x23B8u;
    c->a = bb_and8(c, c->a, c->a);
    /* 23B9  28 06        jr z,23C1 */
    c->pc = 0x23B9u;
    if ((c->f & BB_F_Z)) goto L23C1;
    /* 23BB  3D           dec a */
    c->pc = 0x23BBu;
    c->a = bb_dec8(c, c->a);
    /* 23BC  28 18        jr z,23D6 */
    c->pc = 0x23BCu;
    if ((c->f & BB_F_Z)) goto L23D6;
    /* 23BE  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x23BEu;
    WR8(bb_index16(c->ix, 10), c->a);
L23C1:
    /* 23C1  DD 5E 0D     ld e,(ix+0D) */
    c->pc = 0x23C1u;
    c->e = RD8(bb_index16(c->ix, 13));
    /* 23C4  DD 56 0E     ld d,(ix+0E) */
    c->pc = 0x23C4u;
    c->d = RD8(bb_index16(c->ix, 14));
    /* 23C7  13           inc de */
    c->pc = 0x23C7u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 23C8  1A           ld a,(de) */
    c->pc = 0x23C8u;
    c->a = RD8(bb_get_de(c));
    /* 23C9  DD 77 0B     ld (ix+0B),a */
    c->pc = 0x23C9u;
    WR8(bb_index16(c->ix, 11), c->a);
    /* 23CC  13           inc de */
    c->pc = 0x23CCu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 23CD  1A           ld a,(de) */
    c->pc = 0x23CDu;
    c->a = RD8(bb_get_de(c));
    /* 23CE  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x23CEu;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 23D1  DD 36 13 01  ld (ix+13),01 */
    c->pc = 0x23D1u;
    WR8(bb_index16(c->ix, 19), 0x01u);
    /* 23D5  C9           ret */
    c->pc = 0x23D5u;
    c->pc = bb_pop16(c);
    return;
L23D6:
    /* 23D6  DD 35 07     dec (ix+07) */
    c->pc = 0x23D6u;
    WR8(bb_index16(c->ix, 7), bb_dec8(c, RD8(bb_index16(c->ix, 7))));
    /* 23D9  28 17        jr z,23F2 */
    c->pc = 0x23D9u;
    if ((c->f & BB_F_Z)) goto L23F2;
    /* 23DB  DD 5E 0D     ld e,(ix+0D) */
    c->pc = 0x23DBu;
    c->e = RD8(bb_index16(c->ix, 13));
    /* 23DE  DD 56 0E     ld d,(ix+0E) */
    c->pc = 0x23DEu;
    c->d = RD8(bb_index16(c->ix, 14));
    /* 23E1  13           inc de */
    c->pc = 0x23E1u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 23E2  13           inc de */
    c->pc = 0x23E2u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 23E3  13           inc de */
    c->pc = 0x23E3u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 23E4  DD 73 0D     ld (ix+0D),e */
    c->pc = 0x23E4u;
    WR8(bb_index16(c->ix, 13), c->e);
    /* 23E7  DD 72 0E     ld (ix+0E),d */
    c->pc = 0x23E7u;
    WR8(bb_index16(c->ix, 14), c->d);
    /* 23EA  CD 78 23     call 2378 */
    c->pc = 0x23EAu;
    bb_push16(c, 0x23EDu);
    bb_call(c, 0x2378u);
    /* 23ED  DD 36 13 01  ld (ix+13),01 */
    c->pc = 0x23EDu;
    WR8(bb_index16(c->ix, 19), 0x01u);
    /* 23F1  C9           ret */
    c->pc = 0x23F1u;
    c->pc = bb_pop16(c);
    return;
L23F2:
    /* 23F2  DD 35 06     dec (ix+06) */
    c->pc = 0x23F2u;
    WR8(bb_index16(c->ix, 6), bb_dec8(c, RD8(bb_index16(c->ix, 6))));
    /* 23F5  20 09        jr nz,2400 */
    c->pc = 0x23F5u;
    if (!(c->f & BB_F_Z)) goto L2400;
    /* 23F7  CB 8E        res 1,(hl) */
    c->pc = 0x23F7u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 1)));
    /* 23F9  CD 8F 23     call 238F */
    c->pc = 0x23F9u;
    bb_push16(c, 0x23FCu);
    bb_call(c, 0x238Fu);
    /* 23FC  CD 9F 04     call 049F */
    c->pc = 0x23FCu;
    bb_push16(c, 0x23FFu);
    bb_call(c, 0x049Fu);
    /* 23FF  C9           ret */
    c->pc = 0x23FFu;
    c->pc = bb_pop16(c);
    return;
L2400:
    /* 2400  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x2400u;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 2403  DD 56 02     ld d,(ix+02) */
    c->pc = 0x2403u;
    c->d = RD8(bb_index16(c->ix, 2));
    /* 2406  13           inc de */
    c->pc = 0x2406u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2407  13           inc de */
    c->pc = 0x2407u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 2408  1A           ld a,(de) */
    c->pc = 0x2408u;
    c->a = RD8(bb_get_de(c));
    /* 2409  DD 77 07     ld (ix+07),a */
    c->pc = 0x2409u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 240C  13           inc de */
    c->pc = 0x240Cu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 240D  13           inc de */
    c->pc = 0x240Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 240E  DD 73 0D     ld (ix+0D),e */
    c->pc = 0x240Eu;
    WR8(bb_index16(c->ix, 13), c->e);
    /* 2411  DD 72 0E     ld (ix+0E),d */
    c->pc = 0x2411u;
    WR8(bb_index16(c->ix, 14), c->d);
    /* 2414  CD 78 23     call 2378 */
    c->pc = 0x2414u;
    bb_push16(c, 0x2417u);
    bb_call(c, 0x2378u);
    /* 2417  CD 8F 23     call 238F */
    c->pc = 0x2417u;
    bb_push16(c, 0x241Au);
    bb_call(c, 0x238Fu);
    /* 241A  C9           ret */
    c->pc = 0x241Au;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_241B(bb_cpu *c)
{
    /* 241B  DD 4E 0B     ld c,(ix+0B) */
    c->pc = 0x241Bu;
    c->c = RD8(bb_index16(c->ix, 11));
    /* 241E  DD 46 0C     ld b,(ix+0C) */
    c->pc = 0x241Eu;
    c->b = RD8(bb_index16(c->ix, 12));
    /* 2421  0A           ld a,(bc) */
    c->pc = 0x2421u;
    c->a = RD8(bb_get_bc(c));
    /* 2422  FE F0        cp a,F0 */
    c->pc = 0x2422u;
    bb_cp8(c, c->a, 0xF0u);
    /* 2424  20 02        jr nz,2428 */
    c->pc = 0x2424u;
    if (!(c->f & BB_F_Z)) goto L2428;
    /* 2426  03           inc bc */
    c->pc = 0x2426u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 2427  0A           ld a,(bc) */
    c->pc = 0x2427u;
    c->a = RD8(bb_get_bc(c));
L2428:
    /* 2428  A7           and a,a */
    c->pc = 0x2428u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2429  20 04        jr nz,242F */
    c->pc = 0x2429u;
    if (!(c->f & BB_F_Z)) goto L242F;
    /* 242B  CD B5 23     call 23B5 */
    c->pc = 0x242Bu;
    bb_push16(c, 0x242Eu);
    bb_call(c, 0x23B5u);
    /* 242E  C9           ret */
    c->pc = 0x242Eu;
    c->pc = bb_pop16(c);
    return;
L242F:
    /* 242F  DD 77 13     ld (ix+13),a */
    c->pc = 0x242Fu;
    WR8(bb_index16(c->ix, 19), c->a);
    /* 2432  CD 3C 24     call 243C */
    c->pc = 0x2432u;
    bb_push16(c, 0x2435u);
    bb_call(c, 0x243Cu);
    /* 2435  DD 71 0B     ld (ix+0B),c */
    c->pc = 0x2435u;
    WR8(bb_index16(c->ix, 11), c->c);
    /* 2438  DD 70 0C     ld (ix+0C),b */
    c->pc = 0x2438u;
    WR8(bb_index16(c->ix, 12), c->b);
    /* 243B  C9           ret */
    c->pc = 0x243Bu;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   sound:fixed:0x243C
 * PROBLEM:  indirect jump at 0x2457 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 2 block(s), 21 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   243C  03           inc bc
 *   243D  0A           ld a,(bc)
 *   243E  E6 C0        and a,C0
 *   2440  C8           ret z
 *   2441  0A           ld a,(bc)
 *   2442  E6 F0        and a,F0
 *   2444  D6 40        sub a,40
 *   2446  0F           rrca
 *   2447  0F           rrca
 *   2448  0F           rrca
 *   2449  5F           ld e,a
 *   244A  16 00        ld d,00
 *   244C  21 F1 24     ld hl,24F1
 *   244F  19           add hl,de
 *   2450  5E           ld e,(hl)
 *   2451  23           inc hl
 *   2452  56           ld d,(hl)
 *   2453  EB           ex de,hl
 *   2454  0A           ld a,(bc)
 *   2455  E6 0F        and a,0F
 *   2457  E9           jp (hl)
 */
void snd_sub_243C(bb_cpu *c)
{
    /* 243C  03           inc bc */
    c->pc = 0x243Cu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 243D  0A           ld a,(bc) */
    c->pc = 0x243Du;
    c->a = RD8(bb_get_bc(c));
    /* 243E  E6 C0        and a,C0 */
    c->pc = 0x243Eu;
    c->a = bb_and8(c, c->a, 0xC0u);
    /* 2440  C8           ret z */
    c->pc = 0x2440u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2441  0A           ld a,(bc) */
    c->pc = 0x2441u;
    c->a = RD8(bb_get_bc(c));
    /* 2442  E6 F0        and a,F0 */
    c->pc = 0x2442u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 2444  D6 40        sub a,40 */
    c->pc = 0x2444u;
    c->a = bb_sub8(c, c->a, 0x40u, 0u);
    /* 2446  0F           rrca */
    c->pc = 0x2446u;
    bb_rrca(c);
    /* 2447  0F           rrca */
    c->pc = 0x2447u;
    bb_rrca(c);
    /* 2448  0F           rrca */
    c->pc = 0x2448u;
    bb_rrca(c);
    /* 2449  5F           ld e,a */
    c->pc = 0x2449u;
    c->e = c->a;
    /* 244A  16 00        ld d,00 */
    c->pc = 0x244Au;
    c->d = 0x00u;
    /* 244C  21 F1 24     ld hl,24F1 */
    c->pc = 0x244Cu;
    bb_set_hl(c, 0x24F1u);
    /* 244F  19           add hl,de */
    c->pc = 0x244Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 2450  5E           ld e,(hl) */
    c->pc = 0x2450u;
    c->e = RD8(bb_get_hl(c));
    /* 2451  23           inc hl */
    c->pc = 0x2451u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2452  56           ld d,(hl) */
    c->pc = 0x2452u;
    c->d = RD8(bb_get_hl(c));
    /* 2453  EB           ex de,hl */
    c->pc = 0x2453u;
    bb_ex_de_hl(c);
    /* 2454  0A           ld a,(bc) */
    c->pc = 0x2454u;
    c->a = RD8(bb_get_bc(c));
    /* 2455  E6 0F        and a,0F */
    c->pc = 0x2455u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 2457  E9           jp (hl) */
    c->pc = 0x2457u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}


void snd_sub_2458(bb_cpu *c)
{
    /* 2458  DD 77 15     ld (ix+15),a */
    c->pc = 0x2458u;
    WR8(bb_index16(c->ix, 21), c->a);
    /* 245B  03           inc bc */
    c->pc = 0x245Bu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 245C  0A           ld a,(bc) */
    c->pc = 0x245Cu;
    c->a = RD8(bb_get_bc(c));
    /* 245D  DD 77 14     ld (ix+14),a */
    c->pc = 0x245Du;
    WR8(bb_index16(c->ix, 20), c->a);
    /* 2460  11 01 00     ld de,0001 */
    c->pc = 0x2460u;
    bb_set_de(c, 0x0001u);
    /* 2463  C3 E0 24     jp 24E0 */
    c->pc = 0x2463u;
    goto L24E0;
L24E0:
    /* 24E0  DD 7E 11     ld a,(ix+11) */
    c->pc = 0x24E0u;
    c->a = RD8(bb_index16(c->ix, 17));
    /* 24E3  B3           or a,e */
    c->pc = 0x24E3u;
    c->a = bb_or8(c, c->a, c->e);
    /* 24E4  DD 77 11     ld (ix+11),a */
    c->pc = 0x24E4u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 24E7  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x24E7u;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 24EA  B2           or a,d */
    c->pc = 0x24EAu;
    c->a = bb_or8(c, c->a, c->d);
    /* 24EB  DD 77 12     ld (ix+12),a */
    c->pc = 0x24EBu;
    WR8(bb_index16(c->ix, 18), c->a);
    /* 24EE  C3 3C 24     jp 243C */
    c->pc = 0x24EEu;
    bb_call(c, 0x243Cu);
    return;
}


void snd_sub_2466(bb_cpu *c)
{
    /* 2466  DD 77 17     ld (ix+17),a */
    c->pc = 0x2466u;
    WR8(bb_index16(c->ix, 23), c->a);
    /* 2469  03           inc bc */
    c->pc = 0x2469u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 246A  0A           ld a,(bc) */
    c->pc = 0x246Au;
    c->a = RD8(bb_get_bc(c));
    /* 246B  DD 77 16     ld (ix+16),a */
    c->pc = 0x246Bu;
    WR8(bb_index16(c->ix, 22), c->a);
    /* 246E  11 02 00     ld de,0002 */
    c->pc = 0x246Eu;
    bb_set_de(c, 0x0002u);
    /* 2471  18 6D        jr 24E0 */
    c->pc = 0x2471u;
    bb_call(c, 0x24E0u);
    return;
}


void snd_sub_2473(bb_cpu *c)
{
    /* 2473  DD 77 19     ld (ix+19),a */
    c->pc = 0x2473u;
    WR8(bb_index16(c->ix, 25), c->a);
    /* 2476  03           inc bc */
    c->pc = 0x2476u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 2477  0A           ld a,(bc) */
    c->pc = 0x2477u;
    c->a = RD8(bb_get_bc(c));
    /* 2478  DD 77 18     ld (ix+18),a */
    c->pc = 0x2478u;
    WR8(bb_index16(c->ix, 24), c->a);
    /* 247B  11 04 00     ld de,0004 */
    c->pc = 0x247Bu;
    bb_set_de(c, 0x0004u);
    /* 247E  18 60        jr 24E0 */
    c->pc = 0x247Eu;
    bb_call(c, 0x24E0u);
    return;
}


void snd_sub_2480(bb_cpu *c)
{
    /* 2480  07           rlca */
    c->pc = 0x2480u;
    bb_rlca(c);
    /* 2481  07           rlca */
    c->pc = 0x2481u;
    bb_rlca(c);
    /* 2482  07           rlca */
    c->pc = 0x2482u;
    bb_rlca(c);
    /* 2483  07           rlca */
    c->pc = 0x2483u;
    bb_rlca(c);
    /* 2484  DD 77 1F     ld (ix+1F),a */
    c->pc = 0x2484u;
    WR8(bb_index16(c->ix, 31), c->a);
    /* 2487  03           inc bc */
    c->pc = 0x2487u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 2488  0A           ld a,(bc) */
    c->pc = 0x2488u;
    c->a = RD8(bb_get_bc(c));
    /* 2489  DD 77 20     ld (ix+20),a */
    c->pc = 0x2489u;
    WR8(bb_index16(c->ix, 32), c->a);
    /* 248C  11 00 03     ld de,0300 */
    c->pc = 0x248Cu;
    bb_set_de(c, 0x0300u);
    /* 248F  18 4F        jr 24E0 */
    c->pc = 0x248Fu;
    bb_call(c, 0x24E0u);
    return;
}


void snd_sub_2491(bb_cpu *c)
{
    /* 2491  DD 77 1C     ld (ix+1C),a */
    c->pc = 0x2491u;
    WR8(bb_index16(c->ix, 28), c->a);
    /* 2494  11 20 00     ld de,0020 */
    c->pc = 0x2494u;
    bb_set_de(c, 0x0020u);
    /* 2497  7B           ld a,e */
    c->pc = 0x2497u;
    c->a = c->e;
    /* 2498  2F           cpl */
    c->pc = 0x2498u;
    bb_cpl(c);
    /* 2499  DD A6 10     and a,(ix+10) */
    c->pc = 0x2499u;
    c->a = bb_and8(c, c->a, RD8(bb_index16(c->ix, 16)));
    /* 249C  DD 77 10     ld (ix+10),a */
    c->pc = 0x249Cu;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 249F  18 3F        jr 24E0 */
    c->pc = 0x249Fu;
    bb_call(c, 0x24E0u);
    return;
}


void snd_sub_24A1(bb_cpu *c)
{
    /* 24A1  DD 77 1D     ld (ix+1D),a */
    c->pc = 0x24A1u;
    WR8(bb_index16(c->ix, 29), c->a);
    /* 24A4  11 40 00     ld de,0040 */
    c->pc = 0x24A4u;
    bb_set_de(c, 0x0040u);
    /* 24A7  7B           ld a,e */
    c->pc = 0x24A7u;
    c->a = c->e;
    /* 24A8  2F           cpl */
    c->pc = 0x24A8u;
    bb_cpl(c);
    /* 24A9  DD A6 10     and a,(ix+10) */
    c->pc = 0x24A9u;
    c->a = bb_and8(c, c->a, RD8(bb_index16(c->ix, 16)));
    /* 24AC  DD 77 10     ld (ix+10),a */
    c->pc = 0x24ACu;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 24AF  18 2F        jr 24E0 */
    c->pc = 0x24AFu;
    bb_call(c, 0x24E0u);
    return;
}


void snd_sub_24B1(bb_cpu *c)
{
    /* 24B1  DD 77 1E     ld (ix+1E),a */
    c->pc = 0x24B1u;
    WR8(bb_index16(c->ix, 30), c->a);
    /* 24B4  11 80 00     ld de,0080 */
    c->pc = 0x24B4u;
    bb_set_de(c, 0x0080u);
    /* 24B7  7B           ld a,e */
    c->pc = 0x24B7u;
    c->a = c->e;
    /* 24B8  2F           cpl */
    c->pc = 0x24B8u;
    bb_cpl(c);
    /* 24B9  DD A6 10     and a,(ix+10) */
    c->pc = 0x24B9u;
    c->a = bb_and8(c, c->a, RD8(bb_index16(c->ix, 16)));
    /* 24BC  DD 77 10     ld (ix+10),a */
    c->pc = 0x24BCu;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 24BF  18 1F        jr 24E0 */
    c->pc = 0x24BFu;
    bb_call(c, 0x24E0u);
    return;
}


void snd_sub_24C1(bb_cpu *c)
{
    /* 24C1  11 00 00     ld de,0000 */
    c->pc = 0x24C1u;
    bb_set_de(c, 0x0000u);
    /* 24C4  18 1A        jr 24E0 */
    c->pc = 0x24C4u;
    bb_call(c, 0x24E0u);
    return;
}


void snd_sub_24C6(bb_cpu *c)
{
    /* 24C6  11 00 00     ld de,0000 */
    c->pc = 0x24C6u;
    bb_set_de(c, 0x0000u);
    /* 24C9  18 15        jr 24E0 */
    c->pc = 0x24C9u;
    bb_call(c, 0x24E0u);
    return;
}


void snd_sub_24CB(bb_cpu *c)
{
    /* 24CB  11 00 00     ld de,0000 */
    c->pc = 0x24CBu;
    bb_set_de(c, 0x0000u);
    /* 24CE  18 10        jr 24E0 */
    c->pc = 0x24CEu;
    bb_call(c, 0x24E0u);
    return;
}


void snd_sub_24D0(bb_cpu *c)
{
    /* 24D0  11 00 00     ld de,0000 */
    c->pc = 0x24D0u;
    bb_set_de(c, 0x0000u);
    /* 24D3  18 0B        jr 24E0 */
    c->pc = 0x24D3u;
    bb_call(c, 0x24E0u);
    return;
}


void snd_sub_24D5(bb_cpu *c)
{
    /* 24D5  CD 09 25     call 2509 */
    c->pc = 0x24D5u;
    bb_push16(c, 0x24D8u);
    bb_call(c, 0x2509u);
    /* 24D8  7A           ld a,d */
    c->pc = 0x24D8u;
    c->a = c->d;
    /* 24D9  B3           or a,e */
    c->pc = 0x24D9u;
    c->a = bb_or8(c, c->a, c->e);
    /* 24DA  CA 3C 24     jp z,243C */
    c->pc = 0x24DAu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x243Cu);
        return;
    }
    /* 24DD  CB 7A        bit 7,d */
    c->pc = 0x24DDu;
    bb_bit(c, 7u, c->d, c->d);
    /* 24DF  C0           ret nz */
    c->pc = 0x24DFu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void snd_sub_2509(bb_cpu *c)
{
    /* 2509  87           add a,a */
    c->pc = 0x2509u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 250A  87           add a,a */
    c->pc = 0x250Au;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 250B  5F           ld e,a */
    c->pc = 0x250Bu;
    c->e = c->a;
    /* 250C  16 00        ld d,00 */
    c->pc = 0x250Cu;
    c->d = 0x00u;
    /* 250E  21 BC 25     ld hl,25BC */
    c->pc = 0x250Eu;
    bb_set_hl(c, 0x25BCu);
    /* 2511  19           add hl,de */
    c->pc = 0x2511u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 2512  5E           ld e,(hl) */
    c->pc = 0x2512u;
    c->e = RD8(bb_get_hl(c));
    /* 2513  23           inc hl */
    c->pc = 0x2513u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2514  56           ld d,(hl) */
    c->pc = 0x2514u;
    c->d = RD8(bb_get_hl(c));
    /* 2515  D5           push de */
    c->pc = 0x2515u;
    bb_push16(c, bb_get_de(c));
    /* 2516  23           inc hl */
    c->pc = 0x2516u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2517  5E           ld e,(hl) */
    c->pc = 0x2517u;
    c->e = RD8(bb_get_hl(c));
    /* 2518  23           inc hl */
    c->pc = 0x2518u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2519  56           ld d,(hl) */
    c->pc = 0x2519u;
    c->d = RD8(bb_get_hl(c));
    /* 251A  03           inc bc */
    c->pc = 0x251Au;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 251B  0A           ld a,(bc) */
    c->pc = 0x251Bu;
    c->a = RD8(bb_get_bc(c));
    /* 251C  C9           ret */
    c->pc = 0x251Cu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_2633(bb_cpu *c)
{
    /* 2633  E5           push hl */
    c->pc = 0x2633u;
    bb_push16(c, bb_get_hl(c));
    /* 2634  16 00        ld d,00 */
    c->pc = 0x2634u;
    c->d = 0x00u;
    /* 2636  62           ld h,d */
    c->pc = 0x2636u;
    c->h = c->d;
    /* 2637  6B           ld l,e */
    c->pc = 0x2637u;
    c->l = c->e;
    /* 2638  29           add hl,hl */
    c->pc = 0x2638u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 2639  29           add hl,hl */
    c->pc = 0x2639u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 263A  19           add hl,de */
    c->pc = 0x263Au;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 263B  D1           pop de */
    c->pc = 0x263Bu;
    bb_set_de(c, bb_pop16(c));
    /* 263C  19           add hl,de */
    c->pc = 0x263Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 263D  7E           ld a,(hl) */
    c->pc = 0x263Du;
    c->a = RD8(bb_get_hl(c));
    /* 263E  FD 77 03     ld (iy+03),a */
    c->pc = 0x263Eu;
    WR8(bb_index16(c->iy, 3), c->a);
    /* 2641  23           inc hl */
    c->pc = 0x2641u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2642  7E           ld a,(hl) */
    c->pc = 0x2642u;
    c->a = RD8(bb_get_hl(c));
    /* 2643  FD 77 07     ld (iy+07),a */
    c->pc = 0x2643u;
    WR8(bb_index16(c->iy, 7), c->a);
    /* 2646  23           inc hl */
    c->pc = 0x2646u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2647  7E           ld a,(hl) */
    c->pc = 0x2647u;
    c->a = RD8(bb_get_hl(c));
    /* 2648  FD 77 08     ld (iy+08),a */
    c->pc = 0x2648u;
    WR8(bb_index16(c->iy, 8), c->a);
    /* 264B  23           inc hl */
    c->pc = 0x264Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 264C  5E           ld e,(hl) */
    c->pc = 0x264Cu;
    c->e = RD8(bb_get_hl(c));
    /* 264D  FD 73 04     ld (iy+04),e */
    c->pc = 0x264Du;
    WR8(bb_index16(c->iy, 4), c->e);
    /* 2650  23           inc hl */
    c->pc = 0x2650u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2651  56           ld d,(hl) */
    c->pc = 0x2651u;
    c->d = RD8(bb_get_hl(c));
    /* 2652  FD 72 05     ld (iy+05),d */
    c->pc = 0x2652u;
    WR8(bb_index16(c->iy, 5), c->d);
    /* 2655  FD 36 06 00  ld (iy+06),00 */
    c->pc = 0x2655u;
    WR8(bb_index16(c->iy, 6), 0x00u);
    /* 2659  C9           ret */
    c->pc = 0x2659u;
    c->pc = bb_pop16(c);
    return;
}

