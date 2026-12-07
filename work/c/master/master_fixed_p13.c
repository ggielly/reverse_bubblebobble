/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  13
 * FUNCTIONS: 9 (direct 8, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_24ED(bb_cpu *c)
{
    /* 24ED  3A 80 93     ld a,(9380) */
    c->pc = 0x24EDu;
    c->a = RD8(0x9380u);
    /* 24F0  32 5D E3     ld (E35D),a */
    c->pc = 0x24F0u;
    WR8(0xE35Du, c->a);
    /* 24F3  3A 81 93     ld a,(9381) */
    c->pc = 0x24F3u;
    c->a = RD8(0x9381u);
    /* 24F6  32 7E E3     ld (E37E),a */
    c->pc = 0x24F6u;
    WR8(0xE37Eu, c->a);
    /* 24F9  3A 82 93     ld a,(9382) */
    c->pc = 0x24F9u;
    c->a = RD8(0x9382u);
    /* 24FC  32 96 E3     ld (E396),a */
    c->pc = 0x24FCu;
    WR8(0xE396u, c->a);
    /* 24FF  3A 83 93     ld a,(9383) */
    c->pc = 0x24FFu;
    c->a = RD8(0x9383u);
    /* 2502  32 18 E6     ld (E618),a */
    c->pc = 0x2502u;
    WR8(0xE618u, c->a);
    /* 2505  3A 84 93     ld a,(9384) */
    c->pc = 0x2505u;
    c->a = RD8(0x9384u);
    /* 2508  32 53 E6     ld (E653),a */
    c->pc = 0x2508u;
    WR8(0xE653u, c->a);
    /* 250B  3A 85 93     ld a,(9385) */
    c->pc = 0x250Bu;
    c->a = RD8(0x9385u);
    /* 250E  32 F9 E6     ld (E6F9),a */
    c->pc = 0x250Eu;
    WR8(0xE6F9u, c->a);
    /* 2511  3A 86 93     ld a,(9386) */
    c->pc = 0x2511u;
    c->a = RD8(0x9386u);
    /* 2514  32 FE E6     ld (E6FE),a */
    c->pc = 0x2514u;
    WR8(0xE6FEu, c->a);
    /* 2517  3A 87 93     ld a,(9387) */
    c->pc = 0x2517u;
    c->a = RD8(0x9387u);
    /* 251A  32 1F E7     ld (E71F),a */
    c->pc = 0x251Au;
    WR8(0xE71Fu, c->a);
    /* 251D  3A 88 93     ld a,(9388) */
    c->pc = 0x251Du;
    c->a = RD8(0x9388u);
    /* 2520  32 30 EB     ld (EB30),a */
    c->pc = 0x2520u;
    WR8(0xEB30u, c->a);
    /* 2523  3A 89 93     ld a,(9389) */
    c->pc = 0x2523u;
    c->a = RD8(0x9389u);
    /* 2526  32 35 EB     ld (EB35),a */
    c->pc = 0x2526u;
    WR8(0xEB35u, c->a);
    /* 2529  3A 8A 93     ld a,(938A) */
    c->pc = 0x2529u;
    c->a = RD8(0x938Au);
    /* 252C  32 5D F4     ld (F45D),a */
    c->pc = 0x252Cu;
    WR8(0xF45Du, c->a);
    /* 252F  3A 8B 93     ld a,(938B) */
    c->pc = 0x252Fu;
    c->a = RD8(0x938Bu);
    /* 2532  32 6A F4     ld (F46A),a */
    c->pc = 0x2532u;
    WR8(0xF46Au, c->a);
    /* 2535  3A 8C 93     ld a,(938C) */
    c->pc = 0x2535u;
    c->a = RD8(0x938Cu);
    /* 2538  32 7A F4     ld (F47A),a */
    c->pc = 0x2538u;
    WR8(0xF47Au, c->a);
    /* 253B  3A 8D 93     ld a,(938D) */
    c->pc = 0x253Bu;
    c->a = RD8(0x938Du);
    /* 253E  32 CA F4     ld (F4CA),a */
    c->pc = 0x253Eu;
    WR8(0xF4CAu, c->a);
    /* 2541  3A 8E 93     ld a,(938E) */
    c->pc = 0x2541u;
    c->a = RD8(0x938Eu);
    /* 2544  32 12 F5     ld (F512),a */
    c->pc = 0x2544u;
    WR8(0xF512u, c->a);
    /* 2547  3A 8F 93     ld a,(938F) */
    c->pc = 0x2547u;
    c->a = RD8(0x938Fu);
    /* 254A  32 20 F5     ld (F520),a */
    c->pc = 0x254Au;
    WR8(0xF520u, c->a);
    /* 254D  3A 90 93     ld a,(9390) */
    c->pc = 0x254Du;
    c->a = RD8(0x9390u);
    /* 2550  32 2A F5     ld (F52A),a */
    c->pc = 0x2550u;
    WR8(0xF52Au, c->a);
    /* 2553  3A 91 93     ld a,(9391) */
    c->pc = 0x2553u;
    c->a = RD8(0x9391u);
    /* 2556  32 8F F5     ld (F58F),a */
    c->pc = 0x2556u;
    WR8(0xF58Fu, c->a);
    /* 2559  3A 92 93     ld a,(9392) */
    c->pc = 0x2559u;
    c->a = RD8(0x9392u);
    /* 255C  32 AB F5     ld (F5AB),a */
    c->pc = 0x255Cu;
    WR8(0xF5ABu, c->a);
    /* 255F  3A 93 93     ld a,(9393) */
    c->pc = 0x255Fu;
    c->a = RD8(0x9393u);
    /* 2562  32 23 F6     ld (F623),a */
    c->pc = 0x2562u;
    WR8(0xF623u, c->a);
    /* 2565  3A 94 93     ld a,(9394) */
    c->pc = 0x2565u;
    c->a = RD8(0x9394u);
    /* 2568  32 AB EE     ld (EEAB),a */
    c->pc = 0x2568u;
    WR8(0xEEABu, c->a);
    /* 256B  3A 95 93     ld a,(9395) */
    c->pc = 0x256Bu;
    c->a = RD8(0x9395u);
    /* 256E  32 12 F1     ld (F112),a */
    c->pc = 0x256Eu;
    WR8(0xF112u, c->a);
    /* 2571  3A 96 93     ld a,(9396) */
    c->pc = 0x2571u;
    c->a = RD8(0x9396u);
    /* 2574  32 66 F3     ld (F366),a */
    c->pc = 0x2574u;
    WR8(0xF366u, c->a);
    /* 2577  C9           ret */
    c->pc = 0x2577u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_2578(bb_cpu *c)
{
    /* 2578  CD 91 B3     call B391 */
    c->pc = 0x2578u;
    bb_push16(c, 0x257Bu);
    bb_call(c, 0xB391u);
    /* 257B  CD B4 03     call 03B4 */
    c->pc = 0x257Bu;
    bb_push16(c, 0x257Eu);
    bb_call(c, 0x03B4u);
    /* 257E  CD 1C 03     call 031C */
    c->pc = 0x257Eu;
    bb_push16(c, 0x2581u);
    bb_call(c, 0x031Cu);
    /* 2581  CD 72 03     call 0372 */
    c->pc = 0x2581u;
    bb_push16(c, 0x2584u);
    bb_call(c, 0x0372u);
    /* 2584  CD B5 B3     call B3B5 */
    c->pc = 0x2584u;
    bb_push16(c, 0x2587u);
    bb_call(c, 0xB3B5u);
    /* 2587  21 04 CD     ld hl,CD04 */
    c->pc = 0x2587u;
    bb_set_hl(c, 0xCD04u);
    /* 258A  11 F2 B3     ld de,B3F2 */
    c->pc = 0x258Au;
    bb_set_de(c, 0xB3F2u);
    /* 258D  01 0C 02     ld bc,020C */
    c->pc = 0x258Du;
    bb_set_bc(c, 0x020Cu);
    /* 2590  3E 2D        ld a,2D */
    c->pc = 0x2590u;
    c->a = 0x2Du;
    /* 2592  CD C6 0E     call 0EC6 */
    c->pc = 0x2592u;
    bb_push16(c, 0x2595u);
    bb_call(c, 0x0EC6u);
    /* 2595  21 04 D0     ld hl,D004 */
    c->pc = 0x2595u;
    bb_set_hl(c, 0xD004u);
    /* 2598  11 2A B5     ld de,B52A */
    c->pc = 0x2598u;
    bb_set_de(c, 0xB52Au);
    /* 259B  01 0C 02     ld bc,020C */
    c->pc = 0x259Bu;
    bb_set_bc(c, 0x020Cu);
    /* 259E  3E 2D        ld a,2D */
    c->pc = 0x259Eu;
    c->a = 0x2Du;
    /* 25A0  CD C6 0E     call 0EC6 */
    c->pc = 0x25A0u;
    bb_push16(c, 0x25A3u);
    bb_call(c, 0x0EC6u);
    /* 25A3  21 04 D3     ld hl,D304 */
    c->pc = 0x25A3u;
    bb_set_hl(c, 0xD304u);
    /* 25A6  11 62 B6     ld de,B662 */
    c->pc = 0x25A6u;
    bb_set_de(c, 0xB662u);
    /* 25A9  01 08 02     ld bc,0208 */
    c->pc = 0x25A9u;
    bb_set_bc(c, 0x0208u);
    /* 25AC  3E 2E        ld a,2E */
    c->pc = 0x25ACu;
    c->a = 0x2Eu;
    /* 25AE  CD C6 0E     call 0EC6 */
    c->pc = 0x25AEu;
    bb_push16(c, 0x25B1u);
    bb_call(c, 0x0EC6u);
    /* 25B1  21 6C E7     ld hl,E76C */
    c->pc = 0x25B1u;
    bb_set_hl(c, 0xE76Cu);
    /* 25B4  01 80 01     ld bc,0180 */
    c->pc = 0x25B4u;
    bb_set_bc(c, 0x0180u);
    /* 25B7  CD 50 0D     call 0D50 */
    c->pc = 0x25B7u;
    bb_push16(c, 0x25BAu);
    bb_call(c, 0x0D50u);
    /* 25BA  21 19 E6     ld hl,E619 */
    c->pc = 0x25BAu;
    bb_set_hl(c, 0xE619u);
    /* 25BD  01 1B 00     ld bc,001B */
    c->pc = 0x25BDu;
    bb_set_bc(c, 0x001Bu);
    /* 25C0  CD 50 0D     call 0D50 */
    c->pc = 0x25C0u;
    bb_push16(c, 0x25C3u);
    bb_call(c, 0x0D50u);
    /* 25C3  21 00 00     ld hl,0000 */
    c->pc = 0x25C3u;
    bb_set_hl(c, 0x0000u);
    /* 25C6  22 22 F8     ld (F822),hl */
    c->pc = 0x25C6u;
    bb_write16(c, 0xF822u, bb_get_hl(c));
    /* 25C9  21 B5 28     ld hl,28B5 */
    c->pc = 0x25C9u;
    bb_set_hl(c, 0x28B5u);
    /* 25CC  11 08 D6     ld de,D608 */
    c->pc = 0x25CCu;
    bb_set_de(c, 0xD608u);
    /* 25CF  0E 04        ld c,04 */
    c->pc = 0x25CFu;
    c->c = 0x04u;
    /* 25D1  CD 9A 0E     call 0E9A */
    c->pc = 0x25D1u;
    bb_push16(c, 0x25D4u);
    bb_call(c, 0x0E9Au);
    /* 25D4  21 CE 28     ld hl,28CE */
    c->pc = 0x25D4u;
    bb_set_hl(c, 0x28CEu);
    /* 25D7  11 4C D5     ld de,D54C */
    c->pc = 0x25D7u;
    bb_set_de(c, 0xD54Cu);
    /* 25DA  0E 04        ld c,04 */
    c->pc = 0x25DAu;
    c->c = 0x04u;
    /* 25DC  CD 9A 0E     call 0E9A */
    c->pc = 0x25DCu;
    bb_push16(c, 0x25DFu);
    bb_call(c, 0x0E9Au);
    /* 25DF  21 ED 28     ld hl,28ED */
    c->pc = 0x25DFu;
    bb_set_hl(c, 0x28EDu);
    /* 25E2  11 10 D5     ld de,D510 */
    c->pc = 0x25E2u;
    bb_set_de(c, 0xD510u);
    /* 25E5  0E 04        ld c,04 */
    c->pc = 0x25E5u;
    c->c = 0x04u;
    /* 25E7  CD 9A 0E     call 0E9A */
    c->pc = 0x25E7u;
    bb_push16(c, 0x25EAu);
    bb_call(c, 0x0E9Au);
    /* 25EA  21 0E 29     ld hl,290E */
    c->pc = 0x25EAu;
    bb_set_hl(c, 0x290Eu);
    /* 25ED  11 D4 D7     ld de,D7D4 */
    c->pc = 0x25EDu;
    bb_set_de(c, 0xD7D4u);
    /* 25F0  0E 04        ld c,04 */
    c->pc = 0x25F0u;
    c->c = 0x04u;
    /* 25F2  CD 9A 0E     call 0E9A */
    c->pc = 0x25F2u;
    bb_push16(c, 0x25F5u);
    bb_call(c, 0x0E9Au);
    /* 25F5  21 E0 01     ld hl,01E0 */
    c->pc = 0x25F5u;
    bb_set_hl(c, 0x01E0u);
    /* 25F8  22 1A E6     ld (E61A),hl */
    c->pc = 0x25F8u;
    bb_write16(c, 0xE61Au, bb_get_hl(c));
    /* 25FB  CD 4B 26     call 264B */
    c->pc = 0x25FBu;
    bb_push16(c, 0x25FEu);
    bb_call(c, 0x264Bu);
    /* 25FE  CD 76 27     call 2776 */
    c->pc = 0x25FEu;
    bb_push16(c, 0x2601u);
    bb_call(c, 0x2776u);
    /* 2601  0E 07        ld c,07 */
    c->pc = 0x2601u;
    c->c = 0x07u;
    /* 2603  CD 50 13     call 1350 */
    c->pc = 0x2603u;
    bb_push16(c, 0x2606u);
    bb_call(c, 0x1350u);
L2606:
    /* 2606  E7           rst 20h */
    c->pc = 0x2606u;
    bb_push16(c, 0x2607u);
    bb_call(c, 0x20u);
    /* 2607  CD 38 B7     call B738 */
    c->pc = 0x2607u;
    bb_push16(c, 0x260Au);
    bb_call(c, 0xB738u);
    /* 260A  CD 73 28     call 2873 */
    c->pc = 0x260Au;
    bb_push16(c, 0x260Du);
    bb_call(c, 0x2873u);
    /* 260D  21 19 E6     ld hl,E619 */
    c->pc = 0x260Du;
    bb_set_hl(c, 0xE619u);
    /* 2610  36 00        ld (hl),00 */
    c->pc = 0x2610u;
    WR8(bb_get_hl(c), 0x00u);
    /* 2612  CD 9E 26     call 269E */
    c->pc = 0x2612u;
    bb_push16(c, 0x2615u);
    bb_call(c, 0x269Eu);
    /* 2615  CD BB 27     call 27BB */
    c->pc = 0x2615u;
    bb_push16(c, 0x2618u);
    bb_call(c, 0x27BBu);
    /* 2618  CD 2C 48     call 482C */
    c->pc = 0x2618u;
    bb_push16(c, 0x261Bu);
    bb_call(c, 0x482Cu);
    /* 261B  2A 1A E6     ld hl,(E61A) */
    c->pc = 0x261Bu;
    bb_set_hl(c, bb_read16(c, 0xE61Au));
    /* 261E  11 10 01     ld de,0110 */
    c->pc = 0x261Eu;
    bb_set_de(c, 0x0110u);
    /* 2621  B7           or a,a */
    c->pc = 0x2621u;
    c->a = bb_or8(c, c->a, c->a);
    /* 2622  ED 52        sbc hl,de */
    c->pc = 0x2622u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 2624  20 05        jr nz,262B */
    c->pc = 0x2624u;
    if (!(c->f & BB_F_Z)) goto L262B;
    /* 2626  21 5B F3     ld hl,F35B */
    c->pc = 0x2626u;
    bb_set_hl(c, 0xF35Bu);
    /* 2629  36 02        ld (hl),02 */
    c->pc = 0x2629u;
    WR8(bb_get_hl(c), 0x02u);
L262B:
    /* 262B  2A 1A E6     ld hl,(E61A) */
    c->pc = 0x262Bu;
    bb_set_hl(c, bb_read16(c, 0xE61Au));
    /* 262E  2B           dec hl */
    c->pc = 0x262Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 262F  22 1A E6     ld (E61A),hl */
    c->pc = 0x262Fu;
    bb_write16(c, 0xE61Au, bb_get_hl(c));
    /* 2632  7D           ld a,l */
    c->pc = 0x2632u;
    c->a = c->l;
    /* 2633  B4           or a,h */
    c->pc = 0x2633u;
    c->a = bb_or8(c, c->a, c->h);
    /* 2634  20 D0        jr nz,2606 */
    c->pc = 0x2634u;
    if (!(c->f & BB_F_Z)) goto L2606;
    /* 2636  CD 31 04     call 0431 */
    c->pc = 0x2636u;
    bb_push16(c, 0x2639u);
    bb_call(c, 0x0431u);
    /* 2639  CD 0C 04     call 040C */
    c->pc = 0x2639u;
    bb_push16(c, 0x263Cu);
    bb_call(c, 0x040Cu);
    /* 263C  CD CB 03     call 03CB */
    c->pc = 0x263Cu;
    bb_push16(c, 0x263Fu);
    bb_call(c, 0x03CBu);
    /* 263F  CD D0 03     call 03D0 */
    c->pc = 0x263Fu;
    bb_push16(c, 0x2642u);
    bb_call(c, 0x03D0u);
    /* 2642  CD 30 03     call 0330 */
    c->pc = 0x2642u;
    bb_push16(c, 0x2645u);
    bb_call(c, 0x0330u);
    /* 2645  CD 30 0B     call 0B30 */
    c->pc = 0x2645u;
    bb_push16(c, 0x2648u);
    bb_call(c, 0x0B30u);
    /* 2648  C3 27 04     jp 0427 */
    c->pc = 0x2648u;
    bb_call(c, 0x0427u);
    return;
}


void m_sub_264B(bb_cpu *c)
{
    /* 264B  DD 21 6C E7  ld ix,E76C */
    c->pc = 0x264Bu;
    c->ix = 0xE76Cu;
    /* 264F  AF           xor a,a */
    c->pc = 0x264Fu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 2650  47           ld b,a */
    c->pc = 0x2650u;
    c->b = c->a;
    /* 2651  11 00 00     ld de,0000 */
    c->pc = 0x2651u;
    bb_set_de(c, 0x0000u);
L2654:
    /* 2654  F5           push af */
    c->pc = 0x2654u;
    bb_push16(c, bb_get_af(c));
    /* 2655  DD 77 09     ld (ix+09),a */
    c->pc = 0x2655u;
    WR8(bb_index16(c->ix, 9), c->a);
    /* 2658  87           add a,a */
    c->pc = 0x2658u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 2659  87           add a,a */
    c->pc = 0x2659u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 265A  21 0D E2     ld hl,E20D */
    c->pc = 0x265Au;
    bb_set_hl(c, 0xE20Du);
    /* 265D  CD 89 0D     call 0D89 */
    c->pc = 0x265Du;
    bb_push16(c, 0x2660u);
    bb_call(c, 0x0D89u);
    /* 2660  DD 75 03     ld (ix+03),l */
    c->pc = 0x2660u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 2663  DD 74 04     ld (ix+04),h */
    c->pc = 0x2663u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 2666  23           inc hl */
    c->pc = 0x2666u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2667  7A           ld a,d */
    c->pc = 0x2667u;
    c->a = c->d;
    /* 2668  CD 6C 0D     call 0D6C */
    c->pc = 0x2668u;
    bb_push16(c, 0x266Bu);
    bb_call(c, 0x0D6Cu);
    /* 266B  B3           or a,e */
    c->pc = 0x266Bu;
    c->a = bb_or8(c, c->a, c->e);
    /* 266C  77           ld (hl),a */
    c->pc = 0x266Cu;
    WR8(bb_get_hl(c), c->a);
    /* 266D  DD 77 07     ld (ix+07),a */
    c->pc = 0x266Du;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 2670  14           inc d */
    c->pc = 0x2670u;
    c->d = bb_inc8(c, c->d);
    /* 2671  7A           ld a,d */
    c->pc = 0x2671u;
    c->a = c->d;
    /* 2672  FE 04        cp a,04 */
    c->pc = 0x2672u;
    bb_cp8(c, c->a, 0x04u);
    /* 2674  20 03        jr nz,2679 */
    c->pc = 0x2674u;
    if (!(c->f & BB_F_Z)) goto L2679;
    /* 2676  16 00        ld d,00 */
    c->pc = 0x2676u;
    c->d = 0x00u;
    /* 2678  1C           inc e */
    c->pc = 0x2678u;
    c->e = bb_inc8(c, c->e);
L2679:
    /* 2679  23           inc hl */
    c->pc = 0x2679u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 267A  23           inc hl */
    c->pc = 0x267Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 267B  36 12        ld (hl),12 */
    c->pc = 0x267Bu;
    WR8(bb_get_hl(c), 0x12u);
    /* 267D  3A DB E5     ld a,(E5DB) */
    c->pc = 0x267Du;
    c->a = RD8(0xE5DBu);
    /* 2680  A7           and a,a */
    c->pc = 0x2680u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2681  28 09        jr z,268C */
    c->pc = 0x2681u;
    if ((c->f & BB_F_Z)) goto L268C;
    /* 2683  78           ld a,b */
    c->pc = 0x2683u;
    c->a = c->b;
    /* 2684  C6 08        add a,08 */
    c->pc = 0x2684u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 2686  47           ld b,a */
    c->pc = 0x2686u;
    c->b = c->a;
    /* 2687  DD 77 08     ld (ix+08),a */
    c->pc = 0x2687u;
    WR8(bb_index16(c->ix, 8), c->a);
    /* 268A  18 05        jr 2691 */
    c->pc = 0x268Au;
    goto L2691;
L268C:
    /* 268C  ED 5F        ld a,r */
    c->pc = 0x268Cu;
    bb_ld_ar(c);
    /* 268E  DD 77 08     ld (ix+08),a */
    c->pc = 0x268Eu;
    WR8(bb_index16(c->ix, 8), c->a);
L2691:
    /* 2691  EB           ex de,hl */
    c->pc = 0x2691u;
    bb_ex_de_hl(c);
    /* 2692  11 0C 00     ld de,000C */
    c->pc = 0x2692u;
    bb_set_de(c, 0x000Cu);
    /* 2695  DD 19        add ix,de */
    c->pc = 0x2695u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 2697  EB           ex de,hl */
    c->pc = 0x2697u;
    bb_ex_de_hl(c);
    /* 2698  F1           pop af */
    c->pc = 0x2698u;
    bb_set_af(c, bb_pop16(c));
    /* 2699  3C           inc a */
    c->pc = 0x2699u;
    c->a = bb_inc8(c, c->a);
    /* 269A  FE 20        cp a,20 */
    c->pc = 0x269Au;
    bb_cp8(c, c->a, 0x20u);
    /* 269C  20 B6        jr nz,2654 */
    c->pc = 0x269Cu;
    if (!(c->f & BB_F_Z)) goto L2654;
    /* 269E  DD 21 6C E7  ld ix,E76C */
    c->pc = 0x269Eu;
    c->ix = 0xE76Cu;
    /* 26A2  06 20        ld b,20 */
    c->pc = 0x26A2u;
    c->b = 0x20u;
L26A4:
    /* 26A4  C5           push bc */
    c->pc = 0x26A4u;
    bb_push16(c, bb_get_bc(c));
    /* 26A5  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x26A5u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 26A9  C2 D8 26     jp nz,26D8 */
    c->pc = 0x26A9u;
    if (!(c->f & BB_F_Z)) goto L26D8;
    /* 26AC  2A 1A E6     ld hl,(E61A) */
    c->pc = 0x26ACu;
    bb_set_hl(c, bb_read16(c, 0xE61Au));
    /* 26AF  11 96 00     ld de,0096 */
    c->pc = 0x26AFu;
    bb_set_de(c, 0x0096u);
    /* 26B2  B7           or a,a */
    c->pc = 0x26B2u;
    c->a = bb_or8(c, c->a, c->a);
    /* 26B3  ED 52        sbc hl,de */
    c->pc = 0x26B3u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 26B5  DA 6B 27     jp c,276B */
    c->pc = 0x26B5u;
    if ((c->f & BB_F_C)) goto L276B;
    /* 26B8  DD 35 08     dec (ix+08) */
    c->pc = 0x26B8u;
    WR8(bb_index16(c->ix, 8), bb_dec8(c, RD8(bb_index16(c->ix, 8))));
    /* 26BB  C2 6B 27     jp nz,276B */
    c->pc = 0x26BBu;
    if (!(c->f & BB_F_Z)) goto L276B;
    /* 26BE  21 19 E6     ld hl,E619 */
    c->pc = 0x26BEu;
    bb_set_hl(c, 0xE619u);
    /* 26C1  CB 46        bit 0,(hl) */
    c->pc = 0x26C1u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 26C3  C2 6B 27     jp nz,276B */
    c->pc = 0x26C3u;
    if (!(c->f & BB_F_Z)) goto L276B;
    /* 26C6  CB C6        set 0,(hl) */
    c->pc = 0x26C6u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
    /* 26C8  CD 29 15     call 1529 */
    c->pc = 0x26C8u;
    bb_push16(c, 0x26CBu);
    bb_call(c, 0x1529u);
    /* 26CB  36 78        ld (hl),78 */
    c->pc = 0x26CBu;
    WR8(bb_get_hl(c), 0x78u);
    /* 26CD  23           inc hl */
    c->pc = 0x26CDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 26CE  23           inc hl */
    c->pc = 0x26CEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 26CF  36 78        ld (hl),78 */
    c->pc = 0x26CFu;
    WR8(bb_get_hl(c), 0x78u);
    /* 26D1  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x26D1u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 26D5  C3 6B 27     jp 276B */
    c->pc = 0x26D5u;
    goto L276B;
L26D8:
    /* 26D8  DD 34 0B     inc (ix+0B) */
    c->pc = 0x26D8u;
    WR8(bb_index16(c->ix, 11), bb_inc8(c, RD8(bb_index16(c->ix, 11))));
    /* 26DB  DD 7E 0B     ld a,(ix+0B) */
    c->pc = 0x26DBu;
    c->a = RD8(bb_index16(c->ix, 11));
    /* 26DE  FE 40        cp a,40 */
    c->pc = 0x26DEu;
    bb_cp8(c, c->a, 0x40u);
    /* 26E0  28 6C        jr z,274E */
    c->pc = 0x26E0u;
    if ((c->f & BB_F_Z)) goto L274E;
    /* 26E2  DD CB 01 46  bit 0,(ix+01) */
    c->pc = 0x26E2u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 1)), (uint8_t)(bb_index16(c->ix, 1) >> 8));
    /* 26E6  20 1B        jr nz,2703 */
    c->pc = 0x26E6u;
    if (!(c->f & BB_F_Z)) goto L2703;
    /* 26E8  11 06 0A     ld de,0A06 */
    c->pc = 0x26E8u;
    bb_set_de(c, 0x0A06u);
    /* 26EB  CD CA 15     call 15CA */
    c->pc = 0x26EBu;
    bb_push16(c, 0x26EEu);
    bb_call(c, 0x15CAu);
    /* 26EE  20 06        jr nz,26F6 */
    c->pc = 0x26EEu;
    if (!(c->f & BB_F_Z)) goto L26F6;
    /* 26F0  DD CB 01 C6  set 0,(ix+01) */
    c->pc = 0x26F0u;
    WR8(bb_index16(c->ix, 1), (uint8_t)(RD8(bb_index16(c->ix, 1)) | (uint8_t)(1u << 0)));
    /* 26F4  18 0D        jr 2703 */
    c->pc = 0x26F4u;
    goto L2703;
L26F6:
    /* 26F6  87           add a,a */
    c->pc = 0x26F6u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 26F7  87           add a,a */
    c->pc = 0x26F7u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 26F8  C6 D4        add a,D4 */
    c->pc = 0x26F8u;
    c->a = bb_add8(c, c->a, 0xD4u, 0u);
    /* 26FA  47           ld b,a */
    c->pc = 0x26FAu;
    c->b = c->a;
    /* 26FB  0E 1C        ld c,1C */
    c->pc = 0x26FBu;
    c->c = 0x1Cu;
    /* 26FD  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x26FDu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 2700  CD 7D 14     call 147D */
    c->pc = 0x2700u;
    bb_push16(c, 0x2703u);
    bb_call(c, 0x147Du);
L2703:
    /* 2703  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x2703u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 2706  CD 9C 10     call 109C */
    c->pc = 0x2706u;
    bb_push16(c, 0x2709u);
    bb_call(c, 0x109Cu);
    /* 2709  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x2709u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 270C  CD 84 0D     call 0D84 */
    c->pc = 0x270Cu;
    bb_push16(c, 0x270Fu);
    bb_call(c, 0x0D84u);
    /* 270F  1A           ld a,(de) */
    c->pc = 0x270Fu;
    c->a = RD8(bb_get_de(c));
    /* 2710  FE 88        cp a,88 */
    c->pc = 0x2710u;
    bb_cp8(c, c->a, 0x88u);
    /* 2712  20 06        jr nz,271A */
    c->pc = 0x2712u;
    if (!(c->f & BB_F_Z)) goto L271A;
    /* 2714  DD 36 0A 00  ld (ix+0A),00 */
    c->pc = 0x2714u;
    WR8(bb_index16(c->ix, 10), 0x00u);
    /* 2718  18 E9        jr 2703 */
    c->pc = 0x2718u;
    goto L2703;
L271A:
    /* 271A  CD 29 15     call 1529 */
    c->pc = 0x271Au;
    bb_push16(c, 0x271Du);
    bb_call(c, 0x1529u);
    /* 271D  CB 5F        bit 3,a */
    c->pc = 0x271Du;
    bb_bit(c, 3u, c->a, c->a);
    /* 271F  28 04        jr z,2725 */
    c->pc = 0x271Fu;
    if ((c->f & BB_F_Z)) goto L2725;
    /* 2721  35           dec (hl) */
    c->pc = 0x2721u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2722  35           dec (hl) */
    c->pc = 0x2722u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2723  18 06        jr 272B */
    c->pc = 0x2723u;
    goto L272B;
L2725:
    /* 2725  CB 47        bit 0,a */
    c->pc = 0x2725u;
    bb_bit(c, 0u, c->a, c->a);
    /* 2727  28 02        jr z,272B */
    c->pc = 0x2727u;
    if ((c->f & BB_F_Z)) goto L272B;
    /* 2729  34           inc (hl) */
    c->pc = 0x2729u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 272A  34           inc (hl) */
    c->pc = 0x272Au;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L272B:
    /* 272B  23           inc hl */
    c->pc = 0x272Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 272C  23           inc hl */
    c->pc = 0x272Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 272D  CB 7F        bit 7,a */
    c->pc = 0x272Du;
    bb_bit(c, 7u, c->a, c->a);
    /* 272F  28 04        jr z,2735 */
    c->pc = 0x272Fu;
    if ((c->f & BB_F_Z)) goto L2735;
    /* 2731  35           dec (hl) */
    c->pc = 0x2731u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2732  35           dec (hl) */
    c->pc = 0x2732u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2733  18 06        jr 273B */
    c->pc = 0x2733u;
    goto L273B;
L2735:
    /* 2735  CB 67        bit 4,a */
    c->pc = 0x2735u;
    bb_bit(c, 4u, c->a, c->a);
    /* 2737  28 02        jr z,273B */
    c->pc = 0x2737u;
    if ((c->f & BB_F_Z)) goto L273B;
    /* 2739  34           inc (hl) */
    c->pc = 0x2739u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 273A  34           inc (hl) */
    c->pc = 0x273Au;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L273B:
    /* 273B  DD 34 0A     inc (ix+0A) */
    c->pc = 0x273Bu;
    WR8(bb_index16(c->ix, 10), bb_inc8(c, RD8(bb_index16(c->ix, 10))));
    /* 273E  DD CB 09 66  bit 4,(ix+09) */
    c->pc = 0x273Eu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 9)), (uint8_t)(bb_index16(c->ix, 9) >> 8));
    /* 2742  28 27        jr z,276B */
    c->pc = 0x2742u;
    if ((c->f & BB_F_Z)) goto L276B;
    /* 2744  7E           ld a,(hl) */
    c->pc = 0x2744u;
    c->a = RD8(bb_get_hl(c));
    /* 2745  CB 7E        bit 7,(hl) */
    c->pc = 0x2745u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 2747  28 22        jr z,276B */
    c->pc = 0x2747u;
    if ((c->f & BB_F_Z)) goto L276B;
    /* 2749  23           inc hl */
    c->pc = 0x2749u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 274A  CB F6        set 6,(hl) */
    c->pc = 0x274Au;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 6)));
    /* 274C  18 1D        jr 276B */
    c->pc = 0x274Cu;
    goto L276B;
L274E:
    /* 274E  CD 29 15     call 1529 */
    c->pc = 0x274Eu;
    bb_push16(c, 0x2751u);
    bb_call(c, 0x1529u);
    /* 2751  36 00        ld (hl),00 */
    c->pc = 0x2751u;
    WR8(bb_get_hl(c), 0x00u);
    /* 2753  23           inc hl */
    c->pc = 0x2753u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2754  23           inc hl */
    c->pc = 0x2754u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2755  36 00        ld (hl),00 */
    c->pc = 0x2755u;
    WR8(bb_get_hl(c), 0x00u);
    /* 2757  23           inc hl */
    c->pc = 0x2757u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2758  CB B6        res 6,(hl) */
    c->pc = 0x2758u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 6)));
    /* 275A  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x275Au;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 275E  AF           xor a,a */
    c->pc = 0x275Eu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 275F  DD 77 0B     ld (ix+0B),a */
    c->pc = 0x275Fu;
    WR8(bb_index16(c->ix, 11), c->a);
    /* 2762  DD 77 01     ld (ix+01),a */
    c->pc = 0x2762u;
    WR8(bb_index16(c->ix, 1), c->a);
    /* 2765  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x2765u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 2768  DD 77 00     ld (ix+00),a */
    c->pc = 0x2768u;
    WR8(bb_index16(c->ix, 0), c->a);
L276B:
    /* 276B  11 0C 00     ld de,000C */
    c->pc = 0x276Bu;
    bb_set_de(c, 0x000Cu);
    /* 276E  DD 19        add ix,de */
    c->pc = 0x276Eu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 2770  C1           pop bc */
    c->pc = 0x2770u;
    bb_set_bc(c, bb_pop16(c));
    /* 2771  05           dec b */
    c->pc = 0x2771u;
    c->b = bb_dec8(c, c->b);
    /* 2772  C2 A4 26     jp nz,26A4 */
    c->pc = 0x2772u;
    if (!(c->f & BB_F_Z)) goto L26A4;
    /* 2775  C9           ret */
    c->pc = 0x2775u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x269E
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_269E(bb_cpu *c)
{
    c->pc = 0x269Eu;
    bb_unsupported(c, 0x269Eu, "no instruction recovered");
    return;
}


void m_sub_2776(bb_cpu *c)
{
    /* 2776  DD 21 1E E6  ld ix,E61E */
    c->pc = 0x2776u;
    c->ix = 0xE61Eu;
    /* 277A  DD 36 08 00  ld (ix+08),00 */
    c->pc = 0x277Au;
    WR8(bb_index16(c->ix, 8), 0x00u);
    /* 277E  21 8D E2     ld hl,E28D */
    c->pc = 0x277Eu;
    bb_set_hl(c, 0xE28Du);
    /* 2781  DD 75 03     ld (ix+03),l */
    c->pc = 0x2781u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 2784  DD 74 04     ld (ix+04),h */
    c->pc = 0x2784u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 2787  DD 36 1C 0F  ld (ix+1C),0F */
    c->pc = 0x2787u;
    WR8(bb_index16(c->ix, 28), 0x0Fu);
    /* 278B  DD 36 07 08  ld (ix+07),08 */
    c->pc = 0x278Bu;
    WR8(bb_index16(c->ix, 7), 0x08u);
    /* 278F  DD 36 0A 1F  ld (ix+0A),1F */
    c->pc = 0x278Fu;
    WR8(bb_index16(c->ix, 10), 0x1Fu);
    /* 2793  DD 21 29 E6  ld ix,E629 */
    c->pc = 0x2793u;
    c->ix = 0xE629u;
    /* 2797  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x2797u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 279B  21 9D E2     ld hl,E29D */
    c->pc = 0x279Bu;
    bb_set_hl(c, 0xE29Du);
    /* 279E  DD 75 03     ld (ix+03),l */
    c->pc = 0x279Eu;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 27A1  DD 74 04     ld (ix+04),h */
    c->pc = 0x27A1u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 27A4  DD 36 1C 1B  ld (ix+1C),1B */
    c->pc = 0x27A4u;
    WR8(bb_index16(c->ix, 28), 0x1Bu);
    /* 27A8  DD 36 07 09  ld (ix+07),09 */
    c->pc = 0x27A8u;
    WR8(bb_index16(c->ix, 7), 0x09u);
    /* 27AC  DD 36 0A 23  ld (ix+0A),23 */
    c->pc = 0x27ACu;
    WR8(bb_index16(c->ix, 10), 0x23u);
    /* 27B0  21 8D E2     ld hl,E28D */
    c->pc = 0x27B0u;
    bb_set_hl(c, 0xE28Du);
    /* 27B3  11 08 00     ld de,0008 */
    c->pc = 0x27B3u;
    bb_set_de(c, 0x0008u);
    /* 27B6  06 08        ld b,08 */
    c->pc = 0x27B6u;
    c->b = 0x08u;
    /* 27B8  C3 A5 18     jp 18A5 */
    c->pc = 0x27B8u;
    bb_call(c, 0x18A5u);
    return;
}


void m_sub_27BB(bb_cpu *c)
{
    /* 27BB  DD 21 1E E6  ld ix,E61E */
    c->pc = 0x27BBu;
    c->ix = 0xE61Eu;
    /* 27BF  06 02        ld b,02 */
    c->pc = 0x27BFu;
    c->b = 0x02u;
L27C1:
    /* 27C1  C5           push bc */
    c->pc = 0x27C1u;
    bb_push16(c, bb_get_bc(c));
    /* 27C2  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0x27C2u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 27C6  20 26        jr nz,27EE */
    c->pc = 0x27C6u;
    if (!(c->f & BB_F_Z)) goto L27EE;
    /* 27C8  11 19 29     ld de,2919 */
    c->pc = 0x27C8u;
    bb_set_de(c, 0x2919u);
    /* 27CB  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x27CBu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 27CF  28 03        jr z,27D4 */
    c->pc = 0x27CFu;
    if ((c->f & BB_F_Z)) goto L27D4;
    /* 27D1  11 21 29     ld de,2921 */
    c->pc = 0x27D1u;
    bb_set_de(c, 0x2921u);
L27D4:
    /* 27D4  CD 29 15     call 1529 */
    c->pc = 0x27D4u;
    bb_push16(c, 0x27D7u);
    bb_call(c, 0x1529u);
    /* 27D7  06 04        ld b,04 */
    c->pc = 0x27D7u;
    c->b = 0x04u;
L27D9:
    /* 27D9  1A           ld a,(de) */
    c->pc = 0x27D9u;
    c->a = RD8(bb_get_de(c));
    /* 27DA  77           ld (hl),a */
    c->pc = 0x27DAu;
    WR8(bb_get_hl(c), c->a);
    /* 27DB  23           inc hl */
    c->pc = 0x27DBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 27DC  23           inc hl */
    c->pc = 0x27DCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 27DD  13           inc de */
    c->pc = 0x27DDu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 27DE  1A           ld a,(de) */
    c->pc = 0x27DEu;
    c->a = RD8(bb_get_de(c));
    /* 27DF  77           ld (hl),a */
    c->pc = 0x27DFu;
    WR8(bb_get_hl(c), c->a);
    /* 27E0  23           inc hl */
    c->pc = 0x27E0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 27E1  36 14        ld (hl),14 */
    c->pc = 0x27E1u;
    WR8(bb_get_hl(c), 0x14u);
    /* 27E3  23           inc hl */
    c->pc = 0x27E3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 27E4  13           inc de */
    c->pc = 0x27E4u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 27E5  10 F2        djnz 27D9 */
    c->pc = 0x27E5u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L27D9;
    /* 27E7  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x27E7u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 27EB  C3 68 28     jp 2868 */
    c->pc = 0x27EBu;
    goto L2868;
L27EE:
    /* 27EE  11 02 0A     ld de,0A02 */
    c->pc = 0x27EEu;
    bb_set_de(c, 0x0A02u);
    /* 27F1  CD CA 15     call 15CA */
    c->pc = 0x27F1u;
    bb_push16(c, 0x27F4u);
    bb_call(c, 0x15CAu);
    /* 27F4  87           add a,a */
    c->pc = 0x27F4u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 27F5  87           add a,a */
    c->pc = 0x27F5u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 27F6  21 29 29     ld hl,2929 */
    c->pc = 0x27F6u;
    bb_set_hl(c, 0x2929u);
    /* 27F9  CD 89 0D     call 0D89 */
    c->pc = 0x27F9u;
    bb_push16(c, 0x27FCu);
    bb_call(c, 0x0D89u);
    /* 27FC  DD 4E 0A     ld c,(ix+0A) */
    c->pc = 0x27FCu;
    c->c = RD8(bb_index16(c->ix, 10));
    /* 27FF  06 04        ld b,04 */
    c->pc = 0x27FFu;
    c->b = 0x04u;
    /* 2801  CD BD 14     call 14BD */
    c->pc = 0x2801u;
    bb_push16(c, 0x2804u);
    bb_call(c, 0x14BDu);
    /* 2804  11 1D 6D     ld de,6D1D */
    c->pc = 0x2804u;
    bb_set_de(c, 0x6D1Du);
    /* 2807  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x2807u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 280B  28 03        jr z,2810 */
    c->pc = 0x280Bu;
    if ((c->f & BB_F_Z)) goto L2810;
    /* 280D  11 AF 6C     ld de,6CAF */
    c->pc = 0x280Du;
    bb_set_de(c, 0x6CAFu);
L2810:
    /* 2810  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x2810u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 2813  DD 34 09     inc (ix+09) */
    c->pc = 0x2813u;
    WR8(bb_index16(c->ix, 9), bb_inc8(c, RD8(bb_index16(c->ix, 9))));
    /* 2816  CD 84 0D     call 0D84 */
    c->pc = 0x2816u;
    bb_push16(c, 0x2819u);
    bb_call(c, 0x0D84u);
    /* 2819  CD 29 15     call 1529 */
    c->pc = 0x2819u;
    bb_push16(c, 0x281Cu);
    bb_call(c, 0x1529u);
    /* 281C  1A           ld a,(de) */
    c->pc = 0x281Cu;
    c->a = RD8(bb_get_de(c));
    /* 281D  FE 88        cp a,88 */
    c->pc = 0x281Du;
    bb_cp8(c, c->a, 0x88u);
    /* 281F  20 06        jr nz,2827 */
    c->pc = 0x281Fu;
    if (!(c->f & BB_F_Z)) goto L2827;
    /* 2821  DD 36 09 00  ld (ix+09),00 */
    c->pc = 0x2821u;
    WR8(bb_index16(c->ix, 9), 0x00u);
    /* 2825  18 C7        jr 27EE */
    c->pc = 0x2825u;
    goto L27EE;
L2827:
    /* 2827  E6 F0        and a,F0 */
    c->pc = 0x2827u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 2829  B7           or a,a */
    c->pc = 0x2829u;
    c->a = bb_or8(c, c->a, c->a);
    /* 282A  28 1C        jr z,2848 */
    c->pc = 0x282Au;
    if ((c->f & BB_F_Z)) goto L2848;
    /* 282C  CB 7F        bit 7,a */
    c->pc = 0x282Cu;
    bb_bit(c, 7u, c->a, c->a);
    /* 282E  20 0D        jr nz,283D */
    c->pc = 0x282Eu;
    if (!(c->f & BB_F_Z)) goto L283D;
    /* 2830  E5           push hl */
    c->pc = 0x2830u;
    bb_push16(c, bb_get_hl(c));
    /* 2831  06 04        ld b,04 */
    c->pc = 0x2831u;
    c->b = 0x04u;
L2833:
    /* 2833  34           inc (hl) */
    c->pc = 0x2833u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2834  23           inc hl */
    c->pc = 0x2834u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2835  23           inc hl */
    c->pc = 0x2835u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2836  23           inc hl */
    c->pc = 0x2836u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2837  23           inc hl */
    c->pc = 0x2837u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2838  10 F9        djnz 2833 */
    c->pc = 0x2838u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2833;
    /* 283A  E1           pop hl */
    c->pc = 0x283Au;
    bb_set_hl(c, bb_pop16(c));
    /* 283B  18 0B        jr 2848 */
    c->pc = 0x283Bu;
    goto L2848;
L283D:
    /* 283D  E5           push hl */
    c->pc = 0x283Du;
    bb_push16(c, bb_get_hl(c));
    /* 283E  06 04        ld b,04 */
    c->pc = 0x283Eu;
    c->b = 0x04u;
L2840:
    /* 2840  35           dec (hl) */
    c->pc = 0x2840u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2841  23           inc hl */
    c->pc = 0x2841u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2842  23           inc hl */
    c->pc = 0x2842u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2843  23           inc hl */
    c->pc = 0x2843u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2844  23           inc hl */
    c->pc = 0x2844u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2845  10 F9        djnz 2840 */
    c->pc = 0x2845u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2840;
    /* 2847  E1           pop hl */
    c->pc = 0x2847u;
    bb_set_hl(c, bb_pop16(c));
L2848:
    /* 2848  1A           ld a,(de) */
    c->pc = 0x2848u;
    c->a = RD8(bb_get_de(c));
    /* 2849  E6 0F        and a,0F */
    c->pc = 0x2849u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 284B  B7           or a,a */
    c->pc = 0x284Bu;
    c->a = bb_or8(c, c->a, c->a);
    /* 284C  CA 68 28     jp z,2868 */
    c->pc = 0x284Cu;
    if ((c->f & BB_F_Z)) goto L2868;
    /* 284F  CB 5F        bit 3,a */
    c->pc = 0x284Fu;
    bb_bit(c, 3u, c->a, c->a);
    /* 2851  20 0C        jr nz,285F */
    c->pc = 0x2851u;
    if (!(c->f & BB_F_Z)) goto L285F;
    /* 2853  06 04        ld b,04 */
    c->pc = 0x2853u;
    c->b = 0x04u;
L2855:
    /* 2855  23           inc hl */
    c->pc = 0x2855u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2856  23           inc hl */
    c->pc = 0x2856u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2857  34           inc (hl) */
    c->pc = 0x2857u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2858  23           inc hl */
    c->pc = 0x2858u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2859  23           inc hl */
    c->pc = 0x2859u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 285A  10 F9        djnz 2855 */
    c->pc = 0x285Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2855;
    /* 285C  C3 68 28     jp 2868 */
    c->pc = 0x285Cu;
    goto L2868;
L285F:
    /* 285F  06 04        ld b,04 */
    c->pc = 0x285Fu;
    c->b = 0x04u;
L2861:
    /* 2861  23           inc hl */
    c->pc = 0x2861u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2862  23           inc hl */
    c->pc = 0x2862u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2863  35           dec (hl) */
    c->pc = 0x2863u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 2864  23           inc hl */
    c->pc = 0x2864u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2865  23           inc hl */
    c->pc = 0x2865u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2866  10 F9        djnz 2861 */
    c->pc = 0x2866u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L2861;
L2868:
    /* 2868  11 0B 00     ld de,000B */
    c->pc = 0x2868u;
    bb_set_de(c, 0x000Bu);
    /* 286B  DD 19        add ix,de */
    c->pc = 0x286Bu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* 286D  C1           pop bc */
    c->pc = 0x286Du;
    bb_set_bc(c, bb_pop16(c));
    /* 286E  05           dec b */
    c->pc = 0x286Eu;
    c->b = bb_dec8(c, c->b);
    /* 286F  C2 C1 27     jp nz,27C1 */
    c->pc = 0x286Fu;
    if (!(c->f & BB_F_Z)) goto L27C1;
    /* 2872  C9           ret */
    c->pc = 0x2872u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_27CD(bb_cpu *c)
{
    /* 27CD  08           ex af,af' */
    c->pc = 0x27CDu;
    bb_ex_af(c);
    /* 27CE  46           ld b,(hl) */
    c->pc = 0x27CEu;
    c->b = RD8(bb_get_hl(c));
    /* 27CF  28 03        jr z,27D4 */
    c->pc = 0x27CFu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x27D4u);
        return;
    }
}


void m_sub_2800(bb_cpu *c)
{
    /* 2800  04           inc b */
    c->pc = 0x2800u;
    c->b = bb_inc8(c, c->b);
    /* 2801  CD BD 14     call 14BD */
    c->pc = 0x2801u;
    bb_push16(c, 0x2804u);
    bb_call(c, 0x14BDu);
    /* 2804  11 1D 6D     ld de,6D1D */
    c->pc = 0x2804u;
    bb_set_de(c, 0x6D1Du);
    /* 2807  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x2807u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 280B  28 03        jr z,2810 */
    c->pc = 0x280Bu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x2810u);
        return;
    }
}


void m_sub_2873(bb_cpu *c)
{
    /* 2873  3A 1D E6     ld a,(E61D) */
    c->pc = 0x2873u;
    c->a = RD8(0xE61Du);
    /* 2876  FE 0F        cp a,0F */
    c->pc = 0x2876u;
    bb_cp8(c, c->a, 0x0Fu);
    /* 2878  C8           ret z */
    c->pc = 0x2878u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2879  21 1C E6     ld hl,E61C */
    c->pc = 0x2879u;
    bb_set_hl(c, 0xE61Cu);
    /* 287C  34           inc (hl) */
    c->pc = 0x287Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 287D  7E           ld a,(hl) */
    c->pc = 0x287Du;
    c->a = RD8(bb_get_hl(c));
    /* 287E  FE 05        cp a,05 */
    c->pc = 0x287Eu;
    bb_cp8(c, c->a, 0x05u);
    /* 2880  C0           ret nz */
    c->pc = 0x2880u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2881  36 00        ld (hl),00 */
    c->pc = 0x2881u;
    WR8(bb_get_hl(c), 0x00u);
    /* 2883  23           inc hl */
    c->pc = 0x2883u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2884  34           inc (hl) */
    c->pc = 0x2884u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 2885  7E           ld a,(hl) */
    c->pc = 0x2885u;
    c->a = RD8(bb_get_hl(c));
    /* 2886  87           add a,a */
    c->pc = 0x2886u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 2887  21 95 28     ld hl,2895 */
    c->pc = 0x2887u;
    bb_set_hl(c, 0x2895u);
    /* 288A  CD 89 0D     call 0D89 */
    c->pc = 0x288Au;
    bb_push16(c, 0x288Du);
    bb_call(c, 0x0D89u);
    /* 288D  5E           ld e,(hl) */
    c->pc = 0x288Du;
    c->e = RD8(bb_get_hl(c));
    /* 288E  23           inc hl */
    c->pc = 0x288Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 288F  56           ld d,(hl) */
    c->pc = 0x288Fu;
    c->d = RD8(bb_get_hl(c));
    /* 2890  ED 53 22 F8  ld (F822),de */
    c->pc = 0x2890u;
    bb_write16(c, 0xF822u, bb_get_de(c));
    /* 2894  C9           ret */
    c->pc = 0x2894u;
    c->pc = bb_pop16(c);
    return;
}

