/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  17
 * FUNCTIONS: 15 (direct 10, reconstructed 0, unknown 5)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_3262(bb_cpu *c)
{
    /* 3262  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x3262u;
    c->a = RD8(0xE5D6u);
    /* 3265  A7           and a,a */
    c->pc = 0x3265u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3266  20 2B        jr nz,3293 */
    c->pc = 0x3266u;
    if (!(c->f & BB_F_Z)) goto L3293;
    /* 3268  3A 3F E6     ld a,(E63F) */
    c->pc = 0x3268u;
    c->a = RD8(0xE63Fu);
    /* 326B  FE 08        cp a,08 */
    c->pc = 0x326Bu;
    bb_cp8(c, c->a, 0x08u);
    /* 326D  C8           ret z */
    c->pc = 0x326Du;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 326E  21 3B E6     ld hl,E63B */
    c->pc = 0x326Eu;
    bb_set_hl(c, 0xE63Bu);
    /* 3271  11 43 E6     ld de,E643 */
    c->pc = 0x3271u;
    bb_set_de(c, 0xE643u);
    /* 3274  CD 85 0E     call 0E85 */
    c->pc = 0x3274u;
    bb_push16(c, 0x3277u);
    bb_call(c, 0x0E85u);
    /* 3277  D8           ret c */
    c->pc = 0x3277u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3278  21 3F E6     ld hl,E63F */
    c->pc = 0x3278u;
    bb_set_hl(c, 0xE63Fu);
    /* 327B  34           inc (hl) */
    c->pc = 0x327Bu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 327C  CD 70 31     call 3170 */
    c->pc = 0x327Cu;
    bb_push16(c, 0x327Fu);
    bb_call(c, 0x3170u);
    /* 327F  3A 3F E6     ld a,(E63F) */
    c->pc = 0x327Fu;
    c->a = RD8(0xE63Fu);
    /* 3282  4F           ld c,a */
    c->pc = 0x3282u;
    c->c = c->a;
    /* 3283  87           add a,a */
    c->pc = 0x3283u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 3284  81           add a,c */
    c->pc = 0x3284u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 3285  CD 89 0D     call 0D89 */
    c->pc = 0x3285u;
    bb_push16(c, 0x3288u);
    bb_call(c, 0x0D89u);
    /* 3288  11 39 E6     ld de,E639 */
    c->pc = 0x3288u;
    bb_set_de(c, 0xE639u);
    /* 328B  01 03 00     ld bc,0003 */
    c->pc = 0x328Bu;
    bb_set_bc(c, 0x0003u);
    /* 328E  ED B0        ldir */
    c->pc = 0x328Eu;
    bb_ldir(c);
    /* 3290  C3 E0 32     jp 32E0 */
    c->pc = 0x3290u;
    goto L32E0;
L3293:
    /* 3293  3A 40 E6     ld a,(E640) */
    c->pc = 0x3293u;
    c->a = RD8(0xE640u);
    /* 3296  FE 08        cp a,08 */
    c->pc = 0x3296u;
    bb_cp8(c, c->a, 0x08u);
    /* 3298  C8           ret z */
    c->pc = 0x3298u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3299  21 3E E6     ld hl,E63E */
    c->pc = 0x3299u;
    bb_set_hl(c, 0xE63Eu);
    /* 329C  11 48 E6     ld de,E648 */
    c->pc = 0x329Cu;
    bb_set_de(c, 0xE648u);
    /* 329F  CD 85 0E     call 0E85 */
    c->pc = 0x329Fu;
    bb_push16(c, 0x32A2u);
    bb_call(c, 0x0E85u);
    /* 32A2  D8           ret c */
    c->pc = 0x32A2u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 32A3  21 40 E6     ld hl,E640 */
    c->pc = 0x32A3u;
    bb_set_hl(c, 0xE640u);
    /* 32A6  34           inc (hl) */
    c->pc = 0x32A6u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32A7  CD 70 31     call 3170 */
    c->pc = 0x32A7u;
    bb_push16(c, 0x32AAu);
    bb_call(c, 0x3170u);
    /* 32AA  3A 40 E6     ld a,(E640) */
    c->pc = 0x32AAu;
    c->a = RD8(0xE640u);
    /* 32AD  4F           ld c,a */
    c->pc = 0x32ADu;
    c->c = c->a;
    /* 32AE  87           add a,a */
    c->pc = 0x32AEu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 32AF  81           add a,c */
    c->pc = 0x32AFu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 32B0  CD 89 0D     call 0D89 */
    c->pc = 0x32B0u;
    bb_push16(c, 0x32B3u);
    bb_call(c, 0x0D89u);
    /* 32B3  11 3C E6     ld de,E63C */
    c->pc = 0x32B3u;
    bb_set_de(c, 0xE63Cu);
    /* 32B6  01 03 00     ld bc,0003 */
    c->pc = 0x32B6u;
    bb_set_bc(c, 0x0003u);
    /* 32B9  ED B0        ldir */
    c->pc = 0x32B9u;
    bb_ldir(c);
    /* 32BB  C3 F4 32     jp 32F4 */
    c->pc = 0x32BBu;
    goto L32F4;
L32E0:
    /* 32E0  21 45 E6     ld hl,E645 */
    c->pc = 0x32E0u;
    bb_set_hl(c, 0xE645u);
    /* 32E3  7E           ld a,(hl) */
    c->pc = 0x32E3u;
    c->a = RD8(bb_get_hl(c));
    /* 32E4  FE 64        cp a,64 */
    c->pc = 0x32E4u;
    bb_cp8(c, c->a, 0x64u);
    /* 32E6  C8           ret z */
    c->pc = 0x32E6u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 32E7  34           inc (hl) */
    c->pc = 0x32E7u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32E8  3E 2D        ld a,2D */
    c->pc = 0x32E8u;
    c->a = 0x2Du;
    /* 32EA  32 00 FA     ld (FA00),a */
    c->pc = 0x32EAu;
    WR8(0xFA00u, c->a);
    /* 32ED  0E 01        ld c,01 */
    c->pc = 0x32EDu;
    c->c = 0x01u;
    /* 32EF  CD F0 22     call 22F0 */
    c->pc = 0x32EFu;
    bb_push16(c, 0x32F2u);
    bb_call(c, 0x22F0u);
    /* 32F2  18 14        jr 3308 */
    c->pc = 0x32F2u;
    goto L3308;
L32F4:
    /* 32F4  21 4A E6     ld hl,E64A */
    c->pc = 0x32F4u;
    bb_set_hl(c, 0xE64Au);
    /* 32F7  7E           ld a,(hl) */
    c->pc = 0x32F7u;
    c->a = RD8(bb_get_hl(c));
    /* 32F8  FE 64        cp a,64 */
    c->pc = 0x32F8u;
    bb_cp8(c, c->a, 0x64u);
    /* 32FA  C8           ret z */
    c->pc = 0x32FAu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 32FB  34           inc (hl) */
    c->pc = 0x32FBu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 32FC  3E 2D        ld a,2D */
    c->pc = 0x32FCu;
    c->a = 0x2Du;
    /* 32FE  32 00 FA     ld (FA00),a */
    c->pc = 0x32FEu;
    WR8(0xFA00u, c->a);
    /* 3301  0E 01        ld c,01 */
    c->pc = 0x3301u;
    c->c = 0x01u;
    /* 3303  CD F0 22     call 22F0 */
    c->pc = 0x3303u;
    bb_push16(c, 0x3306u);
    bb_call(c, 0x22F0u);
    /* 3306  18 4B        jr 3353 */
    c->pc = 0x3306u;
    goto L3353;
L3308:
    /* 3308  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x3308u;
    c->a = RD8(0xE5D3u);
    /* 330B  A7           and a,a */
    c->pc = 0x330Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 330C  C0           ret nz */
    c->pc = 0x330Cu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 330D  3A 4B E6     ld a,(E64B) */
    c->pc = 0x330Du;
    c->a = RD8(0xE64Bu);
    /* 3310  FE 64        cp a,64 */
    c->pc = 0x3310u;
    bb_cp8(c, c->a, 0x64u);
    /* 3312  C8           ret z */
    c->pc = 0x3312u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3313  06 05        ld b,05 */
    c->pc = 0x3313u;
    c->b = 0x05u;
    /* 3315  21 3A D5     ld hl,D53A */
    c->pc = 0x3315u;
    bb_set_hl(c, 0xD53Au);
L3318:
    /* 3318  36 00        ld (hl),00 */
    c->pc = 0x3318u;
    WR8(bb_get_hl(c), 0x00u);
    /* 331A  23           inc hl */
    c->pc = 0x331Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 331B  36 00        ld (hl),00 */
    c->pc = 0x331Bu;
    WR8(bb_get_hl(c), 0x00u);
    /* 331D  3E 3F        ld a,3F */
    c->pc = 0x331Du;
    c->a = 0x3Fu;
    /* 331F  CD 89 0D     call 0D89 */
    c->pc = 0x331Fu;
    bb_push16(c, 0x3322u);
    bb_call(c, 0x0D89u);
    /* 3322  10 F4        djnz 3318 */
    c->pc = 0x3322u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3318;
    /* 3324  21 45 E6     ld hl,E645 */
    c->pc = 0x3324u;
    bb_set_hl(c, 0xE645u);
    /* 3327  7E           ld a,(hl) */
    c->pc = 0x3327u;
    c->a = RD8(bb_get_hl(c));
    /* 3328  A7           and a,a */
    c->pc = 0x3328u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3329  C8           ret z */
    c->pc = 0x3329u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 332A  F8           ret m */
    c->pc = 0x332Au;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 332B  FE 05        cp a,05 */
    c->pc = 0x332Bu;
    bb_cp8(c, c->a, 0x05u);
    /* 332D  38 02        jr c,3331 */
    c->pc = 0x332Du;
    if ((c->f & BB_F_C)) goto L3331;
    /* 332F  3E 05        ld a,05 */
    c->pc = 0x332Fu;
    c->a = 0x05u;
L3331:
    /* 3331  47           ld b,a */
    c->pc = 0x3331u;
    c->b = c->a;
    /* 3332  21 3A D5     ld hl,D53A */
    c->pc = 0x3332u;
    bb_set_hl(c, 0xD53Au);
L3335:
    /* 3335  36 90        ld (hl),90 */
    c->pc = 0x3335u;
    WR8(bb_get_hl(c), 0x90u);
    /* 3337  23           inc hl */
    c->pc = 0x3337u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3338  36 1C        ld (hl),1C */
    c->pc = 0x3338u;
    WR8(bb_get_hl(c), 0x1Cu);
    /* 333A  3E 3F        ld a,3F */
    c->pc = 0x333Au;
    c->a = 0x3Fu;
    /* 333C  CD 89 0D     call 0D89 */
    c->pc = 0x333Cu;
    bb_push16(c, 0x333Fu);
    bb_call(c, 0x0D89u);
    /* 333F  10 F4        djnz 3335 */
    c->pc = 0x333Fu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3335;
    /* 3341  2A 2E 0B     ld hl,(0B2E) */
    c->pc = 0x3341u;
    bb_set_hl(c, bb_read16(c, 0x0B2Eu));
    /* 3344  11 4D 04     ld de,044D */
    c->pc = 0x3344u;
    bb_set_de(c, 0x044Du);
    /* 3347  7D           ld a,l */
    c->pc = 0x3347u;
    c->a = c->l;
    /* 3348  93           sub a,e */
    c->pc = 0x3348u;
    c->a = bb_sub8(c, c->a, c->e, 0u);
    /* 3349  C8           ret z */
    c->pc = 0x3349u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 334A  64           ld h,h */
    c->pc = 0x334Au;
    c->h = c->h;
    /* 334B  65           ld h,l */
    c->pc = 0x334Bu;
    c->h = c->l;
    /* 334C  61           ld h,c */
    c->pc = 0x334Cu;
    c->h = c->c;
    /* 334D  64           ld h,h */
    c->pc = 0x334Du;
    c->h = c->h;
    /* 334E  20 63        jr nz,33B3 */
    c->pc = 0x334Eu;
    if (!(c->f & BB_F_Z)) goto L33B3;
    /* 3350  6F           ld l,a */
    c->pc = 0x3350u;
    c->l = c->a;
    /* 3351  70           ld (hl),b */
    c->pc = 0x3351u;
    WR8(bb_get_hl(c), c->b);
    /* 3352  79           ld a,c */
    c->pc = 0x3352u;
    c->a = c->c;
L3353:
    /* 3353  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x3353u;
    c->a = RD8(0xE5D3u);
    /* 3356  A7           and a,a */
    c->pc = 0x3356u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3357  C0           ret nz */
    c->pc = 0x3357u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3358  3A 4B E6     ld a,(E64B) */
    c->pc = 0x3358u;
    c->a = RD8(0xE64Bu);
    /* 335B  FE 64        cp a,64 */
    c->pc = 0x335Bu;
    bb_cp8(c, c->a, 0x64u);
    /* 335D  C8           ret z */
    c->pc = 0x335Du;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 335E  06 05        ld b,05 */
    c->pc = 0x335Eu;
    c->b = 0x05u;
    /* 3360  21 FA DC     ld hl,DCFA */
    c->pc = 0x3360u;
    bb_set_hl(c, 0xDCFAu);
L3363:
    /* 3363  36 00        ld (hl),00 */
    c->pc = 0x3363u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3365  23           inc hl */
    c->pc = 0x3365u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3366  36 00        ld (hl),00 */
    c->pc = 0x3366u;
    WR8(bb_get_hl(c), 0x00u);
    /* 3368  B7           or a,a */
    c->pc = 0x3368u;
    c->a = bb_or8(c, c->a, c->a);
    /* 3369  11 41 00     ld de,0041 */
    c->pc = 0x3369u;
    bb_set_de(c, 0x0041u);
    /* 336C  ED 52        sbc hl,de */
    c->pc = 0x336Cu;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 336E  10 F3        djnz 3363 */
    c->pc = 0x336Eu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3363;
    /* 3370  21 4A E6     ld hl,E64A */
    c->pc = 0x3370u;
    bb_set_hl(c, 0xE64Au);
    /* 3373  7E           ld a,(hl) */
    c->pc = 0x3373u;
    c->a = RD8(bb_get_hl(c));
    /* 3374  A7           and a,a */
    c->pc = 0x3374u;
    c->a = bb_and8(c, c->a, c->a);
    /* 3375  C8           ret z */
    c->pc = 0x3375u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3376  F8           ret m */
    c->pc = 0x3376u;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3377  FE 05        cp a,05 */
    c->pc = 0x3377u;
    bb_cp8(c, c->a, 0x05u);
    /* 3379  38 02        jr c,337D */
    c->pc = 0x3379u;
    if ((c->f & BB_F_C)) goto L337D;
    /* 337B  3E 05        ld a,05 */
    c->pc = 0x337Bu;
    c->a = 0x05u;
L337D:
    /* 337D  47           ld b,a */
    c->pc = 0x337Du;
    c->b = c->a;
    /* 337E  21 FA DC     ld hl,DCFA */
    c->pc = 0x337Eu;
    bb_set_hl(c, 0xDCFAu);
L3381:
    /* 3381  36 91        ld (hl),91 */
    c->pc = 0x3381u;
    WR8(bb_get_hl(c), 0x91u);
    /* 3383  23           inc hl */
    c->pc = 0x3383u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3384  36 1C        ld (hl),1C */
    c->pc = 0x3384u;
    WR8(bb_get_hl(c), 0x1Cu);
    /* 3386  B7           or a,a */
    c->pc = 0x3386u;
    c->a = bb_or8(c, c->a, c->a);
    /* 3387  11 41 00     ld de,0041 */
    c->pc = 0x3387u;
    bb_set_de(c, 0x0041u);
    /* 338A  ED 52        sbc hl,de */
    c->pc = 0x338Au;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 338C  10 F3        djnz 3381 */
    c->pc = 0x338Cu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3381;
    /* 338E  3A 85 FC     ld a,(FC85) */
    c->pc = 0x338Eu;
    c->a = RD8(0xFC85u);
    /* 3391  CB 4F        bit 1,a */
    c->pc = 0x3391u;
    bb_bit(c, 1u, c->a, c->a);
    /* 3393  C0           ret nz */
    c->pc = 0x3393u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 3394  D9           exx */
    c->pc = 0x3394u;
    bb_exx(c);
    /* 3395  21 D3 33     ld hl,33D3 */
    c->pc = 0x3395u;
    bb_set_hl(c, 0x33D3u);
    /* 3398  11 C4 CF     ld de,CFC4 */
    c->pc = 0x3398u;
    bb_set_de(c, 0xCFC4u);
    /* 339B  0E 04        ld c,04 */
    c->pc = 0x339Bu;
    c->c = 0x04u;
    /* 339D  CD 9A 0E     call 0E9A */
    c->pc = 0x339Du;
    bb_push16(c, 0x33A0u);
    bb_call(c, 0x0E9Au);
    /* 33A0  21 EA 33     ld hl,33EA */
    c->pc = 0x33A0u;
    bb_set_hl(c, 0x33EAu);
    /* 33A3  11 06 CD     ld de,CD06 */
    c->pc = 0x33A3u;
    bb_set_de(c, 0xCD06u);
    /* 33A6  0E 00        ld c,00 */
    c->pc = 0x33A6u;
    c->c = 0x00u;
    /* 33A8  CD 9A 0E     call 0E9A */
    c->pc = 0x33A8u;
    bb_push16(c, 0x33ABu);
    bb_call(c, 0x0E9Au);
    /* 33AB  CD E4 2F     call 2FE4 */
    c->pc = 0x33ABu;
    bb_push16(c, 0x33AEu);
    bb_call(c, 0x2FE4u);
    /* 33AE  CD BC 33     call 33BC */
    c->pc = 0x33AEu;
    bb_push16(c, 0x33B1u);
    bb_call(c, 0x33BCu);
    /* 33B1  21 DE 33     ld hl,33DE */
    c->pc = 0x33B1u;
    bb_set_hl(c, 0x33DEu);
    /* gap after 0x33B1: the previous block had no terminator */
    bb_unsupported(c, 0x33B4u, "control left the recovered block");
    return;
L33B3:
    /* 33B3  33           inc sp */
    c->pc = 0x33B3u;
    c->sp = (uint16_t)(c->sp + 1u);
    /* 33B4  11 44 D2     ld de,D244 */
    c->pc = 0x33B4u;
    bb_set_de(c, 0xD244u);
    /* 33B7  0E 14        ld c,14 */
    c->pc = 0x33B7u;
    c->c = 0x14u;
    /* 33B9  C3 9A 0E     jp 0E9A */
    c->pc = 0x33B9u;
    bb_call(c, 0x0E9Au);
    return;
}


void m_sub_32BE(bb_cpu *c)
{
    /* 32BE  CD CC 32     call 32CC */
    c->pc = 0x32BEu;
    bb_push16(c, 0x32C1u);
    bb_call(c, 0x32CCu);
    /* 32C1  32 45 E6     ld (E645),a */
    c->pc = 0x32C1u;
    WR8(0xE645u, c->a);
    /* 32C4  C9           ret */
    c->pc = 0x32C4u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_32C5(bb_cpu *c)
{
    /* 32C5  CD CC 32     call 32CC */
    c->pc = 0x32C5u;
    bb_push16(c, 0x32C8u);
    bb_call(c, 0x32CCu);
    /* 32C8  32 4A E6     ld (E64A),a */
    c->pc = 0x32C8u;
    WR8(0xE64Au, c->a);
    /* 32CB  C9           ret */
    c->pc = 0x32CBu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_32CC(bb_cpu *c)
{
    /* 32CC  3A 21 FC     ld a,(FC21) */
    c->pc = 0x32CCu;
    c->a = RD8(0xFC21u);
    /* 32CF  CD 62 0D     call 0D62 */
    c->pc = 0x32CFu;
    bb_push16(c, 0x32D2u);
    bb_call(c, 0x0D62u);
    /* 32D2  E6 03        and a,03 */
    c->pc = 0x32D2u;
    c->a = bb_and8(c, c->a, 0x03u);
    /* 32D4  21 DC 32     ld hl,32DC */
    c->pc = 0x32D4u;
    bb_set_hl(c, 0x32DCu);
    /* 32D7  CD 89 0D     call 0D89 */
    c->pc = 0x32D7u;
    bb_push16(c, 0x32DAu);
    bb_call(c, 0x0D89u);
    /* 32DA  7E           ld a,(hl) */
    c->pc = 0x32DAu;
    c->a = RD8(bb_get_hl(c));
    /* 32DB  C9           ret */
    c->pc = 0x32DBu;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x32E0
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_32E0(bb_cpu *c)
{
    c->pc = 0x32E0u;
    bb_unsupported(c, 0x32E0u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x32F4
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_32F4(bb_cpu *c)
{
    c->pc = 0x32F4u;
    bb_unsupported(c, 0x32F4u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x3308
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_3308(bb_cpu *c)
{
    c->pc = 0x3308u;
    bb_unsupported(c, 0x3308u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x3353
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_3353(bb_cpu *c)
{
    c->pc = 0x3353u;
    bb_unsupported(c, 0x3353u, "no instruction recovered");
    return;
}


void m_sub_3395(bb_cpu *c)
{
    /* 3395  21 D3 33     ld hl,33D3 */
    c->pc = 0x3395u;
    bb_set_hl(c, 0x33D3u);
    /* 3398  11 C4 CF     ld de,CFC4 */
    c->pc = 0x3398u;
    bb_set_de(c, 0xCFC4u);
    /* 339B  0E 04        ld c,04 */
    c->pc = 0x339Bu;
    c->c = 0x04u;
    /* 339D  CD 9A 0E     call 0E9A */
    c->pc = 0x339Du;
    bb_push16(c, 0x33A0u);
    bb_call(c, 0x0E9Au);
    /* 33A0  21 EA 33     ld hl,33EA */
    c->pc = 0x33A0u;
    bb_set_hl(c, 0x33EAu);
    /* 33A3  11 06 CD     ld de,CD06 */
    c->pc = 0x33A3u;
    bb_set_de(c, 0xCD06u);
    /* 33A6  0E 00        ld c,00 */
    c->pc = 0x33A6u;
    c->c = 0x00u;
    /* 33A8  CD 9A 0E     call 0E9A */
    c->pc = 0x33A8u;
    bb_push16(c, 0x33ABu);
    bb_call(c, 0x0E9Au);
    /* 33AB  CD E4 2F     call 2FE4 */
    c->pc = 0x33ABu;
    bb_push16(c, 0x33AEu);
    bb_call(c, 0x2FE4u);
    /* 33AE  CD BC 33     call 33BC */
    c->pc = 0x33AEu;
    bb_push16(c, 0x33B1u);
    bb_call(c, 0x33BCu);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x3395u, "control falls off the recovered function");
    return;
}


void m_sub_33B1(bb_cpu *c)
{
    /* 33B1  21 DE 33     ld hl,33DE */
    c->pc = 0x33B1u;
    bb_set_hl(c, 0x33DEu);
    /* 33B4  11 44 D2     ld de,D244 */
    c->pc = 0x33B4u;
    bb_set_de(c, 0xD244u);
    /* 33B7  0E 14        ld c,14 */
    c->pc = 0x33B7u;
    c->c = 0x14u;
    /* 33B9  C3 9A 0E     jp 0E9A */
    c->pc = 0x33B9u;
    bb_call(c, 0x0E9Au);
    return;
}


void m_sub_33BC(bb_cpu *c)
{
    /* 33BC  21 C7 33     ld hl,33C7 */
    c->pc = 0x33BCu;
    bb_set_hl(c, 0x33C7u);
    /* 33BF  11 04 CD     ld de,CD04 */
    c->pc = 0x33BFu;
    bb_set_de(c, 0xCD04u);
    /* 33C2  0E 08        ld c,08 */
    c->pc = 0x33C2u;
    c->c = 0x08u;
    /* 33C4  C3 9A 0E     jp 0E9A */
    c->pc = 0x33C4u;
    bb_call(c, 0x0E9Au);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x340B
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_340B(bb_cpu *c)
{
    c->pc = 0x340Bu;
    bb_unsupported(c, 0x340Bu, "no instruction recovered");
    return;
}


void m_sub_3449(bb_cpu *c)
{
    /* 3449  21 7C 34     ld hl,347C */
    c->pc = 0x3449u;
    bb_set_hl(c, 0x347Cu);
    /* 344C  11 54 E6     ld de,E654 */
    c->pc = 0x344Cu;
    bb_set_de(c, 0xE654u);
    /* 344F  01 23 00     ld bc,0023 */
    c->pc = 0x344Fu;
    bb_set_bc(c, 0x0023u);
    /* 3452  ED B0        ldir */
    c->pc = 0x3452u;
    bb_ldir(c);
    /* 3454  06 05        ld b,05 */
    c->pc = 0x3454u;
    c->b = 0x05u;
    /* 3456  11 54 E6     ld de,E654 */
    c->pc = 0x3456u;
    bb_set_de(c, 0xE654u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x3449u, "control falls off the recovered function");
    return;
}


void m_sub_349F(bb_cpu *c)
{
    /* 349F  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x349Fu;
    c->a = RD8(0xE5D3u);
    /* 34A2  A7           and a,a */
    c->pc = 0x34A2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 34A3  28 16        jr z,34BB */
    c->pc = 0x34A3u;
    if ((c->f & BB_F_Z)) goto L34BB;
    /* 34A5  06 06        ld b,06 */
    c->pc = 0x34A5u;
    c->b = 0x06u;
    /* 34A7  FD 21 74 35  ld iy,3574 */
    c->pc = 0x34A7u;
    c->iy = 0x3574u;
    /* 34AB  CD AA 0E     call 0EAA */
    c->pc = 0x34ABu;
    bb_push16(c, 0x34AEu);
    bb_call(c, 0x0EAAu);
    /* 34AE  21 97 35     ld hl,3597 */
    c->pc = 0x34AEu;
    bb_set_hl(c, 0x3597u);
    /* 34B1  11 54 D8     ld de,D854 */
    c->pc = 0x34B1u;
    bb_set_de(c, 0xD854u);
    /* 34B4  0E 04        ld c,04 */
    c->pc = 0x34B4u;
    c->c = 0x04u;
    /* 34B6  CD 9A 0E     call 0E9A */
    c->pc = 0x34B6u;
    bb_push16(c, 0x34B9u);
    bb_call(c, 0x0E9Au);
    /* 34B9  18 2A        jr 34E5 */
    c->pc = 0x34B9u;
    goto L34E5;
L34BB:
    /* 34BB  06 07        ld b,07 */
    c->pc = 0x34BBu;
    c->b = 0x07u;
    /* 34BD  FD 21 74 35  ld iy,3574 */
    c->pc = 0x34BDu;
    c->iy = 0x3574u;
    /* 34C1  CD AA 0E     call 0EAA */
    c->pc = 0x34C1u;
    bb_push16(c, 0x34C4u);
    bb_call(c, 0x0EAAu);
    /* 34C4  21 ED 35     ld hl,35ED */
    c->pc = 0x34C4u;
    bb_set_hl(c, 0x35EDu);
    /* 34C7  11 D4 D6     ld de,D6D4 */
    c->pc = 0x34C7u;
    bb_set_de(c, 0xD6D4u);
    /* 34CA  0E 10        ld c,10 */
    c->pc = 0x34CAu;
    c->c = 0x10u;
    /* 34CC  CD 9A 0E     call 0E9A */
    c->pc = 0x34CCu;
    bb_push16(c, 0x34CFu);
    bb_call(c, 0x0E9Au);
    /* 34CF  21 C3 35     ld hl,35C3 */
    c->pc = 0x34CFu;
    bb_set_hl(c, 0x35C3u);
    /* 34D2  0E 08        ld c,08 */
    c->pc = 0x34D2u;
    c->c = 0x08u;
    /* 34D4  3A D6 E5     ld a,(E5D6) */
    c->pc = 0x34D4u;
    c->a = RD8(0xE5D6u);
    /* 34D7  A7           and a,a */
    c->pc = 0x34D7u;
    c->a = bb_and8(c, c->a, c->a);
    /* 34D8  28 05        jr z,34DF */
    c->pc = 0x34D8u;
    if ((c->f & BB_F_Z)) goto L34DF;
    /* 34DA  21 D8 35     ld hl,35D8 */
    c->pc = 0x34DAu;
    bb_set_hl(c, 0x35D8u);
    /* 34DD  0E 14        ld c,14 */
    c->pc = 0x34DDu;
    c->c = 0x14u;
L34DF:
    /* 34DF  11 8E D6     ld de,D68E */
    c->pc = 0x34DFu;
    bb_set_de(c, 0xD68Eu);
    /* 34E2  CD 9A 0E     call 0E9A */
    c->pc = 0x34E2u;
    bb_push16(c, 0x34E5u);
    bb_call(c, 0x0E9Au);
L34E5:
    /* 34E5  21 62 D7     ld hl,D762 */
    c->pc = 0x34E5u;
    bb_set_hl(c, 0xD762u);
    /* 34E8  11 56 E6     ld de,E656 */
    c->pc = 0x34E8u;
    bb_set_de(c, 0xE656u);
    /* 34EB  06 05        ld b,05 */
    c->pc = 0x34EBu;
    c->b = 0x05u;
L34ED:
    /* 34ED  C5           push bc */
    c->pc = 0x34EDu;
    bb_push16(c, bb_get_bc(c));
    /* 34EE  D5           push de */
    c->pc = 0x34EEu;
    bb_push16(c, bb_get_de(c));
    /* 34EF  E5           push hl */
    c->pc = 0x34EFu;
    bb_push16(c, bb_get_hl(c));
    /* 34F0  E5           push hl */
    c->pc = 0x34F0u;
    bb_push16(c, bb_get_hl(c));
    /* 34F1  CD 02 30     call 3002 */
    c->pc = 0x34F1u;
    bb_push16(c, 0x34F4u);
    bb_call(c, 0x3002u);
    /* 34F4  E1           pop hl */
    c->pc = 0x34F4u;
    bb_set_hl(c, bb_pop16(c));
    /* 34F5  11 80 01     ld de,0180 */
    c->pc = 0x34F5u;
    bb_set_de(c, 0x0180u);
    /* 34F8  19           add hl,de */
    c->pc = 0x34F8u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 34F9  36 30        ld (hl),30 */
    c->pc = 0x34F9u;
    WR8(bb_get_hl(c), 0x30u);
    /* 34FB  23           inc hl */
    c->pc = 0x34FBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 34FC  36 00        ld (hl),00 */
    c->pc = 0x34FCu;
    WR8(bb_get_hl(c), 0x00u);
    /* 34FE  E1           pop hl */
    c->pc = 0x34FEu;
    bb_set_hl(c, bb_pop16(c));
    /* 34FF  D1           pop de */
    c->pc = 0x34FFu;
    bb_set_de(c, bb_pop16(c));
    /* 3500  23           inc hl */
    c->pc = 0x3500u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3501  23           inc hl */
    c->pc = 0x3501u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3502  23           inc hl */
    c->pc = 0x3502u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3503  23           inc hl */
    c->pc = 0x3503u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3504  3E 07        ld a,07 */
    c->pc = 0x3504u;
    c->a = 0x07u;
    /* 3506  CD 84 0D     call 0D84 */
    c->pc = 0x3506u;
    bb_push16(c, 0x3509u);
    bb_call(c, 0x0D84u);
    /* 3509  C1           pop bc */
    c->pc = 0x3509u;
    bb_set_bc(c, bb_pop16(c));
    /* 350A  10 E1        djnz 34ED */
    c->pc = 0x350Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L34ED;
    /* 350C  06 05        ld b,05 */
    c->pc = 0x350Cu;
    c->b = 0x05u;
    /* 350E  FD 21 22 DA  ld iy,DA22 */
    c->pc = 0x350Eu;
    c->iy = 0xDA22u;
    /* 3512  21 57 E6     ld hl,E657 */
    c->pc = 0x3512u;
    bb_set_hl(c, 0xE657u);
L3515:
    /* 3515  C5           push bc */
    c->pc = 0x3515u;
    bb_push16(c, bb_get_bc(c));
    /* 3516  E5           push hl */
    c->pc = 0x3516u;
    bb_push16(c, bb_get_hl(c));
    /* 3517  7E           ld a,(hl) */
    c->pc = 0x3517u;
    c->a = RD8(bb_get_hl(c));
    /* 3518  3C           inc a */
    c->pc = 0x3518u;
    c->a = bb_inc8(c, c->a);
    /* 3519  FE 65        cp a,65 */
    c->pc = 0x3519u;
    bb_cp8(c, c->a, 0x65u);
    /* 351B  20 1A        jr nz,3537 */
    c->pc = 0x351Bu;
    if (!(c->f & BB_F_Z)) goto L3537;
    /* 351D  FD 36 C0 41  ld (iy-40),41 */
    c->pc = 0x351Du;
    WR8(bb_index16(c->iy, -64), 0x41u);
    /* 3521  FD 36 C1 04  ld (iy-3F),04 */
    c->pc = 0x3521u;
    WR8(bb_index16(c->iy, -63), 0x04u);
    /* 3525  FD 36 00 4C  ld (iy+00),4C */
    c->pc = 0x3525u;
    WR8(bb_index16(c->iy, 0), 0x4Cu);
    /* 3529  FD 36 01 04  ld (iy+01),04 */
    c->pc = 0x3529u;
    WR8(bb_index16(c->iy, 1), 0x04u);
    /* 352D  FD 36 40 4C  ld (iy+40),4C */
    c->pc = 0x352Du;
    WR8(bb_index16(c->iy, 64), 0x4Cu);
    /* 3531  FD 36 41 04  ld (iy+41),04 */
    c->pc = 0x3531u;
    WR8(bb_index16(c->iy, 65), 0x04u);
    /* 3535  18 03        jr 353A */
    c->pc = 0x3535u;
    goto L353A;
L3537:
    /* 3537  CD C2 0F     call 0FC2 */
    c->pc = 0x3537u;
    bb_push16(c, 0x353Au);
    bb_call(c, 0x0FC2u);
L353A:
    /* 353A  E1           pop hl */
    c->pc = 0x353Au;
    bb_set_hl(c, bb_pop16(c));
    /* 353B  3E 07        ld a,07 */
    c->pc = 0x353Bu;
    c->a = 0x07u;
    /* 353D  CD 89 0D     call 0D89 */
    c->pc = 0x353Du;
    bb_push16(c, 0x3540u);
    bb_call(c, 0x0D89u);
    /* 3540  FD 23        inc iy */
    c->pc = 0x3540u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 3542  FD 23        inc iy */
    c->pc = 0x3542u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 3544  FD 23        inc iy */
    c->pc = 0x3544u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 3546  FD 23        inc iy */
    c->pc = 0x3546u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 3548  C1           pop bc */
    c->pc = 0x3548u;
    bb_set_bc(c, bb_pop16(c));
    /* 3549  10 CA        djnz 3515 */
    c->pc = 0x3549u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3515;
    /* 354B  06 05        ld b,05 */
    c->pc = 0x354Bu;
    c->b = 0x05u;
    /* 354D  21 58 E6     ld hl,E658 */
    c->pc = 0x354Du;
    bb_set_hl(c, 0xE658u);
    /* 3550  11 22 DB     ld de,DB22 */
    c->pc = 0x3550u;
    bb_set_de(c, 0xDB22u);
L3553:
    /* 3553  C5           push bc */
    c->pc = 0x3553u;
    bb_push16(c, bb_get_bc(c));
    /* 3554  E5           push hl */
    c->pc = 0x3554u;
    bb_push16(c, bb_get_hl(c));
    /* 3555  D5           push de */
    c->pc = 0x3555u;
    bb_push16(c, bb_get_de(c));
    /* 3556  06 03        ld b,03 */
    c->pc = 0x3556u;
    c->b = 0x03u;
L3558:
    /* 3558  7E           ld a,(hl) */
    c->pc = 0x3558u;
    c->a = RD8(bb_get_hl(c));
    /* 3559  12           ld (de),a */
    c->pc = 0x3559u;
    WR8(bb_get_de(c), c->a);
    /* 355A  13           inc de */
    c->pc = 0x355Au;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 355B  AF           xor a,a */
    c->pc = 0x355Bu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 355C  12           ld (de),a */
    c->pc = 0x355Cu;
    WR8(bb_get_de(c), c->a);
    /* 355D  3E 3F        ld a,3F */
    c->pc = 0x355Du;
    c->a = 0x3Fu;
    /* 355F  CD 84 0D     call 0D84 */
    c->pc = 0x355Fu;
    bb_push16(c, 0x3562u);
    bb_call(c, 0x0D84u);
    /* 3562  23           inc hl */
    c->pc = 0x3562u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 3563  10 F3        djnz 3558 */
    c->pc = 0x3563u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3558;
    /* 3565  D1           pop de */
    c->pc = 0x3565u;
    bb_set_de(c, bb_pop16(c));
    /* 3566  E1           pop hl */
    c->pc = 0x3566u;
    bb_set_hl(c, bb_pop16(c));
    /* 3567  C1           pop bc */
    c->pc = 0x3567u;
    bb_set_bc(c, bb_pop16(c));
    /* 3568  13           inc de */
    c->pc = 0x3568u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 3569  13           inc de */
    c->pc = 0x3569u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 356A  13           inc de */
    c->pc = 0x356Au;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 356B  13           inc de */
    c->pc = 0x356Bu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 356C  3E 07        ld a,07 */
    c->pc = 0x356Cu;
    c->a = 0x07u;
    /* 356E  CD 89 0D     call 0D89 */
    c->pc = 0x356Eu;
    bb_push16(c, 0x3571u);
    bb_call(c, 0x0D89u);
    /* 3571  10 E0        djnz 3553 */
    c->pc = 0x3571u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L3553;
    /* 3573  C9           ret */
    c->pc = 0x3573u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_361D(bb_cpu *c)
{
    /* 361D  CD AC 36     call 36AC */
    c->pc = 0x361Du;
    bb_push16(c, 0x3620u);
    bb_call(c, 0x36ACu);
    /* 3620  CD CB 03     call 03CB */
    c->pc = 0x3620u;
    bb_push16(c, 0x3623u);
    bb_call(c, 0x03CBu);
    /* 3623  CD D0 03     call 03D0 */
    c->pc = 0x3623u;
    bb_push16(c, 0x3626u);
    bb_call(c, 0x03D0u);
    /* 3626  21 D6 E5     ld hl,E5D6 */
    c->pc = 0x3626u;
    bb_set_hl(c, 0xE5D6u);
    /* 3629  36 00        ld (hl),00 */
    c->pc = 0x3629u;
    WR8(bb_get_hl(c), 0x00u);
    /* 362B  CD 3C 36     call 363C */
    c->pc = 0x362Bu;
    bb_push16(c, 0x362Eu);
    bb_call(c, 0x363Cu);
    /* 362E  CD D0 03     call 03D0 */
    c->pc = 0x362Eu;
    bb_push16(c, 0x3631u);
    bb_call(c, 0x03D0u);
    /* 3631  21 D6 E5     ld hl,E5D6 */
    c->pc = 0x3631u;
    bb_set_hl(c, 0xE5D6u);
    /* 3634  36 01        ld (hl),01 */
    c->pc = 0x3634u;
    WR8(bb_get_hl(c), 0x01u);
    /* 3636  CD 3C 36     call 363C */
    c->pc = 0x3636u;
    bb_push16(c, 0x3639u);
    bb_call(c, 0x363Cu);
    /* 3639  C3 D0 03     jp 03D0 */
    c->pc = 0x3639u;
    bb_call(c, 0x03D0u);
    return;
}

