/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  33
 * FUNCTIONS: 9 (direct 9, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_71E7(bb_cpu *c)
{
    /* 71E7  21 6E EB     ld hl,EB6E */
    c->pc = 0x71E7u;
    bb_set_hl(c, 0xEB6Eu);
    /* 71EA  36 01        ld (hl),01 */
    c->pc = 0x71EAu;
    WR8(bb_get_hl(c), 0x01u);
    /* 71EC  21 6D EB     ld hl,EB6D */
    c->pc = 0x71ECu;
    bb_set_hl(c, 0xEB6Du);
    /* 71EF  36 01        ld (hl),01 */
    c->pc = 0x71EFu;
    WR8(bb_get_hl(c), 0x01u);
    /* 71F1  ED 53 65 EB  ld (EB65),de */
    c->pc = 0x71F1u;
    bb_write16(c, 0xEB65u, bb_get_de(c));
    /* 71F5  13           inc de */
    c->pc = 0x71F5u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 71F6  1A           ld a,(de) */
    c->pc = 0x71F6u;
    c->a = RD8(bb_get_de(c));
    /* 71F7  32 68 EB     ld (EB68),a */
    c->pc = 0x71F7u;
    WR8(0xEB68u, c->a);
    /* 71FA  21 67 EB     ld hl,EB67 */
    c->pc = 0x71FAu;
    bb_set_hl(c, 0xEB67u);
    /* 71FD  36 00        ld (hl),00 */
    c->pc = 0x71FDu;
    WR8(bb_get_hl(c), 0x00u);
    /* 71FF  0E 2C        ld c,2C */
    c->pc = 0x71FFu;
    c->c = 0x2Cu;
    /* 7201  CD 50 13     call 1350 */
    c->pc = 0x7201u;
    bb_push16(c, 0x7204u);
    bb_call(c, 0x1350u);
    /* 7204  C9           ret */
    c->pc = 0x7204u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7205(bb_cpu *c)
{
    /* 7205  3A 56 EB     ld a,(EB56) */
    c->pc = 0x7205u;
    c->a = RD8(0xEB56u);
    /* 7208  A7           and a,a */
    c->pc = 0x7208u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7209  C8           ret z */
    c->pc = 0x7209u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 720A  3A 72 EB     ld a,(EB72) */
    c->pc = 0x720Au;
    c->a = RD8(0xEB72u);
    /* 720D  A7           and a,a */
    c->pc = 0x720Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 720E  28 06        jr z,7216 */
    c->pc = 0x720Eu;
    if ((c->f & BB_F_Z)) goto L7216;
    /* 7210  CD C4 71     call 71C4 */
    c->pc = 0x7210u;
    bb_push16(c, 0x7213u);
    bb_call(c, 0x71C4u);
    /* 7213  C3 65 72     jp 7265 */
    c->pc = 0x7213u;
    goto L7265;
L7216:
    /* 7216  21 70 EB     ld hl,EB70 */
    c->pc = 0x7216u;
    bb_set_hl(c, 0xEB70u);
    /* 7219  7E           ld a,(hl) */
    c->pc = 0x7219u;
    c->a = RD8(bb_get_hl(c));
    /* 721A  FE 01        cp a,01 */
    c->pc = 0x721Au;
    bb_cp8(c, c->a, 0x01u);
    /* 721C  2A 69 EB     ld hl,(EB69) */
    c->pc = 0x721Cu;
    bb_set_hl(c, bb_read16(c, 0xEB69u));
    /* 721F  28 1B        jr z,723C */
    c->pc = 0x721Fu;
    if ((c->f & BB_F_Z)) goto L723C;
    /* 7221  3A 6D EB     ld a,(EB6D) */
    c->pc = 0x7221u;
    c->a = RD8(0xEB6Du);
    /* 7224  A7           and a,a */
    c->pc = 0x7224u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7225  20 33        jr nz,725A */
    c->pc = 0x7225u;
    if (!(c->f & BB_F_Z)) goto L725A;
L7227:
    /* 7227  2A 69 EB     ld hl,(EB69) */
    c->pc = 0x7227u;
    bb_set_hl(c, bb_read16(c, 0xEB69u));
    /* 722A  7E           ld a,(hl) */
    c->pc = 0x722Au;
    c->a = RD8(bb_get_hl(c));
    /* 722B  FE 90        cp a,90 */
    c->pc = 0x722Bu;
    bb_cp8(c, c->a, 0x90u);
    /* 722D  30 0D        jr nc,723C */
    c->pc = 0x722Du;
    if (!(c->f & BB_F_C)) goto L723C;
    /* 722F  21 70 EB     ld hl,EB70 */
    c->pc = 0x722Fu;
    bb_set_hl(c, 0xEB70u);
    /* 7232  35           dec (hl) */
    c->pc = 0x7232u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7233  11 C6 79     ld de,79C6 */
    c->pc = 0x7233u;
    bb_set_de(c, 0x79C6u);
    /* 7236  CD E7 71     call 71E7 */
    c->pc = 0x7236u;
    bb_push16(c, 0x7239u);
    bb_call(c, 0x71E7u);
    /* 7239  C3 65 72     jp 7265 */
    c->pc = 0x7239u;
    goto L7265;
L723C:
    /* 723C  7E           ld a,(hl) */
    c->pc = 0x723Cu;
    c->a = RD8(bb_get_hl(c));
    /* 723D  FE 19        cp a,19 */
    c->pc = 0x723Du;
    bb_cp8(c, c->a, 0x19u);
    /* 723F  30 15        jr nc,7256 */
    c->pc = 0x723Fu;
    if (!(c->f & BB_F_C)) goto L7256;
    /* 7241  21 72 EB     ld hl,EB72 */
    c->pc = 0x7241u;
    bb_set_hl(c, 0xEB72u);
    /* 7244  36 01        ld (hl),01 */
    c->pc = 0x7244u;
    WR8(bb_get_hl(c), 0x01u);
    /* 7246  21 97 EB     ld hl,EB97 */
    c->pc = 0x7246u;
    bb_set_hl(c, 0xEB97u);
    /* 7249  36 3C        ld (hl),3C */
    c->pc = 0x7249u;
    WR8(bb_get_hl(c), 0x3Cu);
    /* 724B  21 6E EB     ld hl,EB6E */
    c->pc = 0x724Bu;
    bb_set_hl(c, 0xEB6Eu);
    /* 724E  36 00        ld (hl),00 */
    c->pc = 0x724Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 7250  CD 0B 78     call 780B */
    c->pc = 0x7250u;
    bb_push16(c, 0x7253u);
    bb_call(c, 0x780Bu);
    /* 7253  C3 65 72     jp 7265 */
    c->pc = 0x7253u;
    goto L7265;
L7256:
    /* 7256  35           dec (hl) */
    c->pc = 0x7256u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7257  C3 65 72     jp 7265 */
    c->pc = 0x7257u;
    goto L7265;
L725A:
    /* 725A  06 02        ld b,02 */
    c->pc = 0x725Au;
    c->b = 0x02u;
L725C:
    /* 725C  C5           push bc */
    c->pc = 0x725Cu;
    bb_push16(c, bb_get_bc(c));
    /* 725D  CD 8E 78     call 788E */
    c->pc = 0x725Du;
    bb_push16(c, 0x7260u);
    bb_call(c, 0x788Eu);
    /* 7260  C1           pop bc */
    c->pc = 0x7260u;
    bb_set_bc(c, bb_pop16(c));
    /* 7261  28 C4        jr z,7227 */
    c->pc = 0x7261u;
    if ((c->f & BB_F_Z)) goto L7227;
    /* 7263  10 F7        djnz 725C */
    c->pc = 0x7263u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L725C;
L7265:
    /* 7265  21 6B EB     ld hl,EB6B */
    c->pc = 0x7265u;
    bb_set_hl(c, 0xEB6Bu);
    /* 7268  01 6C EB     ld bc,EB6C */
    c->pc = 0x7268u;
    bb_set_bc(c, 0xEB6Cu);
    /* 726B  11 02 0A     ld de,0A02 */
    c->pc = 0x726Bu;
    bb_set_de(c, 0x0A02u);
    /* 726E  CD 00 79     call 7900 */
    c->pc = 0x726Eu;
    bb_push16(c, 0x7271u);
    bb_call(c, 0x7900u);
    /* 7271  87           add a,a */
    c->pc = 0x7271u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7272  87           add a,a */
    c->pc = 0x7272u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7273  21 6E EB     ld hl,EB6E */
    c->pc = 0x7273u;
    bb_set_hl(c, 0xEB6Eu);
    /* 7276  CB 46        bit 0,(hl) */
    c->pc = 0x7276u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 7278  06 6C        ld b,6C */
    c->pc = 0x7278u;
    c->b = 0x6Cu;
    /* 727A  28 02        jr z,727E */
    c->pc = 0x727Au;
    if ((c->f & BB_F_Z)) goto L727E;
    /* 727C  06 74        ld b,74 */
    c->pc = 0x727Cu;
    c->b = 0x74u;
L727E:
    /* 727E  80           add a,b */
    c->pc = 0x727Eu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 727F  47           ld b,a */
    c->pc = 0x727Fu;
    c->b = c->a;
    /* 7280  3A 72 EB     ld a,(EB72) */
    c->pc = 0x7280u;
    c->a = RD8(0xEB72u);
    /* 7283  A7           and a,a */
    c->pc = 0x7283u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7284  3A 6F EB     ld a,(EB6F) */
    c->pc = 0x7284u;
    c->a = RD8(0xEB6Fu);
    /* 7287  0E 22        ld c,22 */
    c->pc = 0x7287u;
    c->c = 0x22u;
    /* 7289  28 04        jr z,728F */
    c->pc = 0x7289u;
    if ((c->f & BB_F_Z)) goto L728F;
    /* 728B  CD 7D 14     call 147D */
    c->pc = 0x728Bu;
    bb_push16(c, 0x728Eu);
    bb_call(c, 0x147Du);
    /* 728E  C9           ret */
    c->pc = 0x728Eu;
    c->pc = bb_pop16(c);
    return;
L728F:
    /* 728F  CD 9C 14     call 149C */
    c->pc = 0x728Fu;
    bb_push16(c, 0x7292u);
    bb_call(c, 0x149Cu);
    /* 7292  C9           ret */
    c->pc = 0x7292u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7293(bb_cpu *c)
{
    /* 7293  3A 72 EB     ld a,(EB72) */
    c->pc = 0x7293u;
    c->a = RD8(0xEB72u);
    /* 7296  A7           and a,a */
    c->pc = 0x7296u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7297  C0           ret nz */
    c->pc = 0x7297u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7298  3A 70 EB     ld a,(EB70) */
    c->pc = 0x7298u;
    c->a = RD8(0xEB70u);
    /* 729B  FE 06        cp a,06 */
    c->pc = 0x729Bu;
    bb_cp8(c, c->a, 0x06u);
    /* 729D  20 08        jr nz,72A7 */
    c->pc = 0x729Du;
    if (!(c->f & BB_F_Z)) goto L72A7;
    /* 729F  3A 71 EB     ld a,(EB71) */
    c->pc = 0x729Fu;
    c->a = RD8(0xEB71u);
    /* 72A2  CB C7        set 0,a */
    c->pc = 0x72A2u;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 0));
    /* 72A4  32 71 EB     ld (EB71),a */
    c->pc = 0x72A4u;
    WR8(0xEB71u, c->a);
L72A7:
    /* 72A7  3A 71 EB     ld a,(EB71) */
    c->pc = 0x72A7u;
    c->a = RD8(0xEB71u);
    /* 72AA  CB 47        bit 0,a */
    c->pc = 0x72AAu;
    bb_bit(c, 0u, c->a, c->a);
    /* 72AC  C2 F3 72     jp nz,72F3 */
    c->pc = 0x72ACu;
    if (!(c->f & BB_F_Z)) goto L72F3;
    /* 72AF  21 63 EB     ld hl,EB63 */
    c->pc = 0x72AFu;
    bb_set_hl(c, 0xEB63u);
    /* 72B2  01 64 EB     ld bc,EB64 */
    c->pc = 0x72B2u;
    bb_set_bc(c, 0xEB64u);
    /* 72B5  11 04 0F     ld de,0F04 */
    c->pc = 0x72B5u;
    bb_set_de(c, 0x0F04u);
    /* 72B8  CD 00 79     call 7900 */
    c->pc = 0x72B8u;
    bb_push16(c, 0x72BBu);
    bb_call(c, 0x7900u);
    /* 72BB  B7           or a,a */
    c->pc = 0x72BBu;
    c->a = bb_or8(c, c->a, c->a);
    /* 72BC  28 17        jr z,72D5 */
    c->pc = 0x72BCu;
    if ((c->f & BB_F_Z)) goto L72D5;
    /* 72BE  FE 01        cp a,01 */
    c->pc = 0x72BEu;
    bb_cp8(c, c->a, 0x01u);
    /* 72C0  28 04        jr z,72C6 */
    c->pc = 0x72C0u;
    if ((c->f & BB_F_Z)) goto L72C6;
    /* 72C2  FE 02        cp a,02 */
    c->pc = 0x72C2u;
    bb_cp8(c, c->a, 0x02u);
    /* 72C4  28 1E        jr z,72E4 */
    c->pc = 0x72C4u;
    if ((c->f & BB_F_Z)) goto L72E4;
L72C6:
    /* 72C6  21 5A D5     ld hl,D55A */
    c->pc = 0x72C6u;
    bb_set_hl(c, 0xD55Au);
    /* 72C9  11 B0 88     ld de,88B0 */
    c->pc = 0x72C9u;
    bb_set_de(c, 0x88B0u);
    /* 72CC  01 05 07     ld bc,0705 */
    c->pc = 0x72CCu;
    bb_set_bc(c, 0x0705u);
    /* 72CF  3E 35        ld a,35 */
    c->pc = 0x72CFu;
    c->a = 0x35u;
    /* 72D1  CD C6 0E     call 0EC6 */
    c->pc = 0x72D1u;
    bb_push16(c, 0x72D4u);
    bb_call(c, 0x0EC6u);
    /* 72D4  C9           ret */
    c->pc = 0x72D4u;
    c->pc = bb_pop16(c);
    return;
L72D5:
    /* 72D5  21 5A D5     ld hl,D55A */
    c->pc = 0x72D5u;
    bb_set_hl(c, 0xD55Au);
    /* 72D8  11 DE 87     ld de,87DE */
    c->pc = 0x72D8u;
    bb_set_de(c, 0x87DEu);
    /* 72DB  01 05 07     ld bc,0705 */
    c->pc = 0x72DBu;
    bb_set_bc(c, 0x0705u);
    /* 72DE  3E 34        ld a,34 */
    c->pc = 0x72DEu;
    c->a = 0x34u;
    /* 72E0  CD C6 0E     call 0EC6 */
    c->pc = 0x72E0u;
    bb_push16(c, 0x72E3u);
    bb_call(c, 0x0EC6u);
    /* 72E3  C9           ret */
    c->pc = 0x72E3u;
    c->pc = bb_pop16(c);
    return;
L72E4:
    /* 72E4  21 5A D5     ld hl,D55A */
    c->pc = 0x72E4u;
    bb_set_hl(c, 0xD55Au);
    /* 72E7  11 82 89     ld de,8982 */
    c->pc = 0x72E7u;
    bb_set_de(c, 0x8982u);
    /* 72EA  01 05 07     ld bc,0705 */
    c->pc = 0x72EAu;
    bb_set_bc(c, 0x0705u);
    /* 72ED  3E 36        ld a,36 */
    c->pc = 0x72EDu;
    c->a = 0x36u;
    /* 72EF  CD C6 0E     call 0EC6 */
    c->pc = 0x72EFu;
    bb_push16(c, 0x72F2u);
    bb_call(c, 0x0EC6u);
    /* 72F2  C9           ret */
    c->pc = 0x72F2u;
    c->pc = bb_pop16(c);
    return;
L72F3:
    /* 72F3  21 61 EB     ld hl,EB61 */
    c->pc = 0x72F3u;
    bb_set_hl(c, 0xEB61u);
    /* 72F6  01 62 EB     ld bc,EB62 */
    c->pc = 0x72F6u;
    bb_set_bc(c, 0xEB62u);
    /* 72F9  11 02 0A     ld de,0A02 */
    c->pc = 0x72F9u;
    bb_set_de(c, 0x0A02u);
    /* 72FC  CD 00 79     call 7900 */
    c->pc = 0x72FCu;
    bb_push16(c, 0x72FFu);
    bb_call(c, 0x7900u);
    /* 72FF  FE 01        cp a,01 */
    c->pc = 0x72FFu;
    bb_cp8(c, c->a, 0x01u);
    /* 7301  28 0F        jr z,7312 */
    c->pc = 0x7301u;
    if ((c->f & BB_F_Z)) goto L7312;
    /* 7303  21 5A D5     ld hl,D55A */
    c->pc = 0x7303u;
    bb_set_hl(c, 0xD55Au);
    /* 7306  11 26 8B     ld de,8B26 */
    c->pc = 0x7306u;
    bb_set_de(c, 0x8B26u);
    /* 7309  01 05 07     ld bc,0705 */
    c->pc = 0x7309u;
    bb_set_bc(c, 0x0705u);
    /* 730C  3E 37        ld a,37 */
    c->pc = 0x730Cu;
    c->a = 0x37u;
    /* 730E  CD C6 0E     call 0EC6 */
    c->pc = 0x730Eu;
    bb_push16(c, 0x7311u);
    bb_call(c, 0x0EC6u);
    /* 7311  C9           ret */
    c->pc = 0x7311u;
    c->pc = bb_pop16(c);
    return;
L7312:
    /* 7312  21 5A D5     ld hl,D55A */
    c->pc = 0x7312u;
    bb_set_hl(c, 0xD55Au);
    /* 7315  11 F8 8B     ld de,8BF8 */
    c->pc = 0x7315u;
    bb_set_de(c, 0x8BF8u);
    /* 7318  01 05 07     ld bc,0705 */
    c->pc = 0x7318u;
    bb_set_bc(c, 0x0705u);
    /* 731B  3E 37        ld a,37 */
    c->pc = 0x731Bu;
    c->a = 0x37u;
    /* 731D  CD C6 0E     call 0EC6 */
    c->pc = 0x731Du;
    bb_push16(c, 0x7320u);
    bb_call(c, 0x0EC6u);
    /* 7320  C9           ret */
    c->pc = 0x7320u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7321(bb_cpu *c)
{
    /* 7321  3A 72 EB     ld a,(EB72) */
    c->pc = 0x7321u;
    c->a = RD8(0xEB72u);
    /* 7324  A7           and a,a */
    c->pc = 0x7324u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7325  C0           ret nz */
    c->pc = 0x7325u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7326  3A 70 EB     ld a,(EB70) */
    c->pc = 0x7326u;
    c->a = RD8(0xEB70u);
    /* 7329  FE 05        cp a,05 */
    c->pc = 0x7329u;
    bb_cp8(c, c->a, 0x05u);
    /* 732B  20 08        jr nz,7335 */
    c->pc = 0x732Bu;
    if (!(c->f & BB_F_Z)) goto L7335;
    /* 732D  3A 71 EB     ld a,(EB71) */
    c->pc = 0x732Du;
    c->a = RD8(0xEB71u);
    /* 7330  CB CF        set 1,a */
    c->pc = 0x7330u;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 1));
    /* 7332  32 71 EB     ld (EB71),a */
    c->pc = 0x7332u;
    WR8(0xEB71u, c->a);
L7335:
    /* 7335  3A 71 EB     ld a,(EB71) */
    c->pc = 0x7335u;
    c->a = RD8(0xEB71u);
    /* 7338  CB 4F        bit 1,a */
    c->pc = 0x7338u;
    bb_bit(c, 1u, c->a, c->a);
    /* 733A  C2 78 73     jp nz,7378 */
    c->pc = 0x733Au;
    if (!(c->f & BB_F_Z)) goto L7378;
    /* 733D  3A 64 EB     ld a,(EB64) */
    c->pc = 0x733Du;
    c->a = RD8(0xEB64u);
    /* 7340  B7           or a,a */
    c->pc = 0x7340u;
    c->a = bb_or8(c, c->a, c->a);
    /* 7341  28 17        jr z,735A */
    c->pc = 0x7341u;
    if ((c->f & BB_F_Z)) goto L735A;
    /* 7343  FE 01        cp a,01 */
    c->pc = 0x7343u;
    bb_cp8(c, c->a, 0x01u);
    /* 7345  28 04        jr z,734B */
    c->pc = 0x7345u;
    if ((c->f & BB_F_Z)) goto L734B;
    /* 7347  FE 02        cp a,02 */
    c->pc = 0x7347u;
    bb_cp8(c, c->a, 0x02u);
    /* 7349  28 1E        jr z,7369 */
    c->pc = 0x7349u;
    if ((c->f & BB_F_Z)) goto L7369;
L734B:
    /* 734B  21 9A D6     ld hl,D69A */
    c->pc = 0x734Bu;
    bb_set_hl(c, 0xD69Au);
    /* 734E  11 D3 88     ld de,88D3 */
    c->pc = 0x734Eu;
    bb_set_de(c, 0x88D3u);
    /* 7351  01 05 07     ld bc,0705 */
    c->pc = 0x7351u;
    bb_set_bc(c, 0x0705u);
    /* 7354  3E 35        ld a,35 */
    c->pc = 0x7354u;
    c->a = 0x35u;
    /* 7356  CD C6 0E     call 0EC6 */
    c->pc = 0x7356u;
    bb_push16(c, 0x7359u);
    bb_call(c, 0x0EC6u);
    /* 7359  C9           ret */
    c->pc = 0x7359u;
    c->pc = bb_pop16(c);
    return;
L735A:
    /* 735A  21 9A D6     ld hl,D69A */
    c->pc = 0x735Au;
    bb_set_hl(c, 0xD69Au);
    /* 735D  11 01 88     ld de,8801 */
    c->pc = 0x735Du;
    bb_set_de(c, 0x8801u);
    /* 7360  01 05 07     ld bc,0705 */
    c->pc = 0x7360u;
    bb_set_bc(c, 0x0705u);
    /* 7363  3E 34        ld a,34 */
    c->pc = 0x7363u;
    c->a = 0x34u;
    /* 7365  CD C6 0E     call 0EC6 */
    c->pc = 0x7365u;
    bb_push16(c, 0x7368u);
    bb_call(c, 0x0EC6u);
    /* 7368  C9           ret */
    c->pc = 0x7368u;
    c->pc = bb_pop16(c);
    return;
L7369:
    /* 7369  21 9A D6     ld hl,D69A */
    c->pc = 0x7369u;
    bb_set_hl(c, 0xD69Au);
    /* 736C  11 A5 89     ld de,89A5 */
    c->pc = 0x736Cu;
    bb_set_de(c, 0x89A5u);
    /* 736F  01 05 07     ld bc,0705 */
    c->pc = 0x736Fu;
    bb_set_bc(c, 0x0705u);
    /* 7372  3E 36        ld a,36 */
    c->pc = 0x7372u;
    c->a = 0x36u;
    /* 7374  CD C6 0E     call 0EC6 */
    c->pc = 0x7374u;
    bb_push16(c, 0x7377u);
    bb_call(c, 0x0EC6u);
    /* 7377  C9           ret */
    c->pc = 0x7377u;
    c->pc = bb_pop16(c);
    return;
L7378:
    /* 7378  3A 62 EB     ld a,(EB62) */
    c->pc = 0x7378u;
    c->a = RD8(0xEB62u);
    /* 737B  FE 01        cp a,01 */
    c->pc = 0x737Bu;
    bb_cp8(c, c->a, 0x01u);
    /* 737D  28 0F        jr z,738E */
    c->pc = 0x737Du;
    if ((c->f & BB_F_Z)) goto L738E;
    /* 737F  21 9A D6     ld hl,D69A */
    c->pc = 0x737Fu;
    bb_set_hl(c, 0xD69Au);
    /* 7382  11 49 8B     ld de,8B49 */
    c->pc = 0x7382u;
    bb_set_de(c, 0x8B49u);
    /* 7385  01 05 07     ld bc,0705 */
    c->pc = 0x7385u;
    bb_set_bc(c, 0x0705u);
    /* 7388  3E 37        ld a,37 */
    c->pc = 0x7388u;
    c->a = 0x37u;
    /* 738A  CD C6 0E     call 0EC6 */
    c->pc = 0x738Au;
    bb_push16(c, 0x738Du);
    bb_call(c, 0x0EC6u);
    /* 738D  C9           ret */
    c->pc = 0x738Du;
    c->pc = bb_pop16(c);
    return;
L738E:
    /* 738E  21 9A D6     ld hl,D69A */
    c->pc = 0x738Eu;
    bb_set_hl(c, 0xD69Au);
    /* 7391  11 1B 8C     ld de,8C1B */
    c->pc = 0x7391u;
    bb_set_de(c, 0x8C1Bu);
    /* 7394  01 05 07     ld bc,0705 */
    c->pc = 0x7394u;
    bb_set_bc(c, 0x0705u);
    /* 7397  3E 37        ld a,37 */
    c->pc = 0x7397u;
    c->a = 0x37u;
    /* 7399  CD C6 0E     call 0EC6 */
    c->pc = 0x7399u;
    bb_push16(c, 0x739Cu);
    bb_call(c, 0x0EC6u);
    /* 739C  C9           ret */
    c->pc = 0x739Cu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_739D(bb_cpu *c)
{
    /* 739D  3A 72 EB     ld a,(EB72) */
    c->pc = 0x739Du;
    c->a = RD8(0xEB72u);
    /* 73A0  A7           and a,a */
    c->pc = 0x73A0u;
    c->a = bb_and8(c, c->a, c->a);
    /* 73A1  C0           ret nz */
    c->pc = 0x73A1u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 73A2  3A 70 EB     ld a,(EB70) */
    c->pc = 0x73A2u;
    c->a = RD8(0xEB70u);
    /* 73A5  FE 04        cp a,04 */
    c->pc = 0x73A5u;
    bb_cp8(c, c->a, 0x04u);
    /* 73A7  20 08        jr nz,73B1 */
    c->pc = 0x73A7u;
    if (!(c->f & BB_F_Z)) goto L73B1;
    /* 73A9  3A 71 EB     ld a,(EB71) */
    c->pc = 0x73A9u;
    c->a = RD8(0xEB71u);
    /* 73AC  CB D7        set 2,a */
    c->pc = 0x73ACu;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 2));
    /* 73AE  32 71 EB     ld (EB71),a */
    c->pc = 0x73AEu;
    WR8(0xEB71u, c->a);
L73B1:
    /* 73B1  3A 71 EB     ld a,(EB71) */
    c->pc = 0x73B1u;
    c->a = RD8(0xEB71u);
    /* 73B4  CB 57        bit 2,a */
    c->pc = 0x73B4u;
    bb_bit(c, 2u, c->a, c->a);
    /* 73B6  C2 F4 73     jp nz,73F4 */
    c->pc = 0x73B6u;
    if (!(c->f & BB_F_Z)) goto L73F4;
    /* 73B9  3A 64 EB     ld a,(EB64) */
    c->pc = 0x73B9u;
    c->a = RD8(0xEB64u);
    /* 73BC  B7           or a,a */
    c->pc = 0x73BCu;
    c->a = bb_or8(c, c->a, c->a);
    /* 73BD  28 17        jr z,73D6 */
    c->pc = 0x73BDu;
    if ((c->f & BB_F_Z)) goto L73D6;
    /* 73BF  FE 01        cp a,01 */
    c->pc = 0x73BFu;
    bb_cp8(c, c->a, 0x01u);
    /* 73C1  28 04        jr z,73C7 */
    c->pc = 0x73C1u;
    if ((c->f & BB_F_Z)) goto L73C7;
    /* 73C3  FE 02        cp a,02 */
    c->pc = 0x73C3u;
    bb_cp8(c, c->a, 0x02u);
    /* 73C5  28 1E        jr z,73E5 */
    c->pc = 0x73C5u;
    if ((c->f & BB_F_Z)) goto L73E5;
L73C7:
    /* 73C7  21 DA D7     ld hl,D7DA */
    c->pc = 0x73C7u;
    bb_set_hl(c, 0xD7DAu);
    /* 73CA  11 F6 88     ld de,88F6 */
    c->pc = 0x73CAu;
    bb_set_de(c, 0x88F6u);
    /* 73CD  01 05 07     ld bc,0705 */
    c->pc = 0x73CDu;
    bb_set_bc(c, 0x0705u);
    /* 73D0  3E 35        ld a,35 */
    c->pc = 0x73D0u;
    c->a = 0x35u;
    /* 73D2  CD C6 0E     call 0EC6 */
    c->pc = 0x73D2u;
    bb_push16(c, 0x73D5u);
    bb_call(c, 0x0EC6u);
    /* 73D5  C9           ret */
    c->pc = 0x73D5u;
    c->pc = bb_pop16(c);
    return;
L73D6:
    /* 73D6  21 DA D7     ld hl,D7DA */
    c->pc = 0x73D6u;
    bb_set_hl(c, 0xD7DAu);
    /* 73D9  11 24 88     ld de,8824 */
    c->pc = 0x73D9u;
    bb_set_de(c, 0x8824u);
    /* 73DC  01 05 07     ld bc,0705 */
    c->pc = 0x73DCu;
    bb_set_bc(c, 0x0705u);
    /* 73DF  3E 34        ld a,34 */
    c->pc = 0x73DFu;
    c->a = 0x34u;
    /* 73E1  CD C6 0E     call 0EC6 */
    c->pc = 0x73E1u;
    bb_push16(c, 0x73E4u);
    bb_call(c, 0x0EC6u);
    /* 73E4  C9           ret */
    c->pc = 0x73E4u;
    c->pc = bb_pop16(c);
    return;
L73E5:
    /* 73E5  21 DA D7     ld hl,D7DA */
    c->pc = 0x73E5u;
    bb_set_hl(c, 0xD7DAu);
    /* 73E8  11 C8 89     ld de,89C8 */
    c->pc = 0x73E8u;
    bb_set_de(c, 0x89C8u);
    /* 73EB  01 05 07     ld bc,0705 */
    c->pc = 0x73EBu;
    bb_set_bc(c, 0x0705u);
    /* 73EE  3E 36        ld a,36 */
    c->pc = 0x73EEu;
    c->a = 0x36u;
    /* 73F0  CD C6 0E     call 0EC6 */
    c->pc = 0x73F0u;
    bb_push16(c, 0x73F3u);
    bb_call(c, 0x0EC6u);
    /* 73F3  C9           ret */
    c->pc = 0x73F3u;
    c->pc = bb_pop16(c);
    return;
L73F4:
    /* 73F4  3A 62 EB     ld a,(EB62) */
    c->pc = 0x73F4u;
    c->a = RD8(0xEB62u);
    /* 73F7  FE 01        cp a,01 */
    c->pc = 0x73F7u;
    bb_cp8(c, c->a, 0x01u);
    /* 73F9  28 0F        jr z,740A */
    c->pc = 0x73F9u;
    if ((c->f & BB_F_Z)) goto L740A;
    /* 73FB  21 DA D7     ld hl,D7DA */
    c->pc = 0x73FBu;
    bb_set_hl(c, 0xD7DAu);
    /* 73FE  11 6C 8B     ld de,8B6C */
    c->pc = 0x73FEu;
    bb_set_de(c, 0x8B6Cu);
    /* 7401  01 05 07     ld bc,0705 */
    c->pc = 0x7401u;
    bb_set_bc(c, 0x0705u);
    /* 7404  3E 37        ld a,37 */
    c->pc = 0x7404u;
    c->a = 0x37u;
    /* 7406  CD C6 0E     call 0EC6 */
    c->pc = 0x7406u;
    bb_push16(c, 0x7409u);
    bb_call(c, 0x0EC6u);
    /* 7409  C9           ret */
    c->pc = 0x7409u;
    c->pc = bb_pop16(c);
    return;
L740A:
    /* 740A  21 DA D7     ld hl,D7DA */
    c->pc = 0x740Au;
    bb_set_hl(c, 0xD7DAu);
    /* 740D  11 3E 8C     ld de,8C3E */
    c->pc = 0x740Du;
    bb_set_de(c, 0x8C3Eu);
    /* 7410  01 05 07     ld bc,0705 */
    c->pc = 0x7410u;
    bb_set_bc(c, 0x0705u);
    /* 7413  3E 37        ld a,37 */
    c->pc = 0x7413u;
    c->a = 0x37u;
    /* 7415  CD C6 0E     call 0EC6 */
    c->pc = 0x7415u;
    bb_push16(c, 0x7418u);
    bb_call(c, 0x0EC6u);
    /* 7418  C9           ret */
    c->pc = 0x7418u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7419(bb_cpu *c)
{
    /* 7419  3A 72 EB     ld a,(EB72) */
    c->pc = 0x7419u;
    c->a = RD8(0xEB72u);
    /* 741C  A7           and a,a */
    c->pc = 0x741Cu;
    c->a = bb_and8(c, c->a, c->a);
    /* 741D  C0           ret nz */
    c->pc = 0x741Du;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 741E  3A 70 EB     ld a,(EB70) */
    c->pc = 0x741Eu;
    c->a = RD8(0xEB70u);
    /* 7421  FE 03        cp a,03 */
    c->pc = 0x7421u;
    bb_cp8(c, c->a, 0x03u);
    /* 7423  20 08        jr nz,742D */
    c->pc = 0x7423u;
    if (!(c->f & BB_F_Z)) goto L742D;
    /* 7425  3A 71 EB     ld a,(EB71) */
    c->pc = 0x7425u;
    c->a = RD8(0xEB71u);
    /* 7428  CB DF        set 3,a */
    c->pc = 0x7428u;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 3));
    /* 742A  32 71 EB     ld (EB71),a */
    c->pc = 0x742Au;
    WR8(0xEB71u, c->a);
L742D:
    /* 742D  3A 71 EB     ld a,(EB71) */
    c->pc = 0x742Du;
    c->a = RD8(0xEB71u);
    /* 7430  CB 5F        bit 3,a */
    c->pc = 0x7430u;
    bb_bit(c, 3u, c->a, c->a);
    /* 7432  C2 70 74     jp nz,7470 */
    c->pc = 0x7432u;
    if (!(c->f & BB_F_Z)) goto L7470;
    /* 7435  3A 64 EB     ld a,(EB64) */
    c->pc = 0x7435u;
    c->a = RD8(0xEB64u);
    /* 7438  B7           or a,a */
    c->pc = 0x7438u;
    c->a = bb_or8(c, c->a, c->a);
    /* 7439  28 17        jr z,7452 */
    c->pc = 0x7439u;
    if ((c->f & BB_F_Z)) goto L7452;
    /* 743B  FE 01        cp a,01 */
    c->pc = 0x743Bu;
    bb_cp8(c, c->a, 0x01u);
    /* 743D  28 04        jr z,7443 */
    c->pc = 0x743Du;
    if ((c->f & BB_F_Z)) goto L7443;
    /* 743F  FE 02        cp a,02 */
    c->pc = 0x743Fu;
    bb_cp8(c, c->a, 0x02u);
    /* 7441  28 1E        jr z,7461 */
    c->pc = 0x7441u;
    if ((c->f & BB_F_Z)) goto L7461;
L7443:
    /* 7443  21 1A D9     ld hl,D91A */
    c->pc = 0x7443u;
    bb_set_hl(c, 0xD91Au);
    /* 7446  11 19 89     ld de,8919 */
    c->pc = 0x7446u;
    bb_set_de(c, 0x8919u);
    /* 7449  01 05 07     ld bc,0705 */
    c->pc = 0x7449u;
    bb_set_bc(c, 0x0705u);
    /* 744C  3E 35        ld a,35 */
    c->pc = 0x744Cu;
    c->a = 0x35u;
    /* 744E  CD C6 0E     call 0EC6 */
    c->pc = 0x744Eu;
    bb_push16(c, 0x7451u);
    bb_call(c, 0x0EC6u);
    /* 7451  C9           ret */
    c->pc = 0x7451u;
    c->pc = bb_pop16(c);
    return;
L7452:
    /* 7452  21 1A D9     ld hl,D91A */
    c->pc = 0x7452u;
    bb_set_hl(c, 0xD91Au);
    /* 7455  11 47 88     ld de,8847 */
    c->pc = 0x7455u;
    bb_set_de(c, 0x8847u);
    /* 7458  01 05 07     ld bc,0705 */
    c->pc = 0x7458u;
    bb_set_bc(c, 0x0705u);
    /* 745B  3E 34        ld a,34 */
    c->pc = 0x745Bu;
    c->a = 0x34u;
    /* 745D  CD C6 0E     call 0EC6 */
    c->pc = 0x745Du;
    bb_push16(c, 0x7460u);
    bb_call(c, 0x0EC6u);
    /* 7460  C9           ret */
    c->pc = 0x7460u;
    c->pc = bb_pop16(c);
    return;
L7461:
    /* 7461  21 1A D9     ld hl,D91A */
    c->pc = 0x7461u;
    bb_set_hl(c, 0xD91Au);
    /* 7464  11 EB 89     ld de,89EB */
    c->pc = 0x7464u;
    bb_set_de(c, 0x89EBu);
    /* 7467  01 05 07     ld bc,0705 */
    c->pc = 0x7467u;
    bb_set_bc(c, 0x0705u);
    /* 746A  3E 36        ld a,36 */
    c->pc = 0x746Au;
    c->a = 0x36u;
    /* 746C  CD C6 0E     call 0EC6 */
    c->pc = 0x746Cu;
    bb_push16(c, 0x746Fu);
    bb_call(c, 0x0EC6u);
    /* 746F  C9           ret */
    c->pc = 0x746Fu;
    c->pc = bb_pop16(c);
    return;
L7470:
    /* 7470  3A 62 EB     ld a,(EB62) */
    c->pc = 0x7470u;
    c->a = RD8(0xEB62u);
    /* 7473  FE 01        cp a,01 */
    c->pc = 0x7473u;
    bb_cp8(c, c->a, 0x01u);
    /* 7475  28 0F        jr z,7486 */
    c->pc = 0x7475u;
    if ((c->f & BB_F_Z)) goto L7486;
    /* 7477  21 1A D9     ld hl,D91A */
    c->pc = 0x7477u;
    bb_set_hl(c, 0xD91Au);
    /* 747A  11 8F 8B     ld de,8B8F */
    c->pc = 0x747Au;
    bb_set_de(c, 0x8B8Fu);
    /* 747D  01 05 07     ld bc,0705 */
    c->pc = 0x747Du;
    bb_set_bc(c, 0x0705u);
    /* 7480  3E 37        ld a,37 */
    c->pc = 0x7480u;
    c->a = 0x37u;
    /* 7482  CD C6 0E     call 0EC6 */
    c->pc = 0x7482u;
    bb_push16(c, 0x7485u);
    bb_call(c, 0x0EC6u);
    /* 7485  C9           ret */
    c->pc = 0x7485u;
    c->pc = bb_pop16(c);
    return;
L7486:
    /* 7486  21 1A D9     ld hl,D91A */
    c->pc = 0x7486u;
    bb_set_hl(c, 0xD91Au);
    /* 7489  11 61 8C     ld de,8C61 */
    c->pc = 0x7489u;
    bb_set_de(c, 0x8C61u);
    /* 748C  01 05 07     ld bc,0705 */
    c->pc = 0x748Cu;
    bb_set_bc(c, 0x0705u);
    /* 748F  3E 37        ld a,37 */
    c->pc = 0x748Fu;
    c->a = 0x37u;
    /* 7491  CD C6 0E     call 0EC6 */
    c->pc = 0x7491u;
    bb_push16(c, 0x7494u);
    bb_call(c, 0x0EC6u);
    /* 7494  C9           ret */
    c->pc = 0x7494u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7434(bb_cpu *c)
{
    /* 7434  74           ld (hl),h */
    c->pc = 0x7434u;
    WR8(bb_get_hl(c), c->h);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x7434u, "control falls off the recovered function");
    return;
}


void m_sub_7495(bb_cpu *c)
{
    /* 7495  3A 72 EB     ld a,(EB72) */
    c->pc = 0x7495u;
    c->a = RD8(0xEB72u);
    /* 7498  A7           and a,a */
    c->pc = 0x7498u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7499  C0           ret nz */
    c->pc = 0x7499u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 749A  3A 70 EB     ld a,(EB70) */
    c->pc = 0x749Au;
    c->a = RD8(0xEB70u);
    /* 749D  FE 02        cp a,02 */
    c->pc = 0x749Du;
    bb_cp8(c, c->a, 0x02u);
    /* 749F  20 08        jr nz,74A9 */
    c->pc = 0x749Fu;
    if (!(c->f & BB_F_Z)) goto L74A9;
    /* 74A1  3A 71 EB     ld a,(EB71) */
    c->pc = 0x74A1u;
    c->a = RD8(0xEB71u);
    /* 74A4  CB E7        set 4,a */
    c->pc = 0x74A4u;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 4));
    /* 74A6  32 71 EB     ld (EB71),a */
    c->pc = 0x74A6u;
    WR8(0xEB71u, c->a);
L74A9:
    /* 74A9  3A 71 EB     ld a,(EB71) */
    c->pc = 0x74A9u;
    c->a = RD8(0xEB71u);
    /* 74AC  CB 67        bit 4,a */
    c->pc = 0x74ACu;
    bb_bit(c, 4u, c->a, c->a);
    /* 74AE  C2 EC 74     jp nz,74EC */
    c->pc = 0x74AEu;
    if (!(c->f & BB_F_Z)) goto L74EC;
    /* 74B1  3A 64 EB     ld a,(EB64) */
    c->pc = 0x74B1u;
    c->a = RD8(0xEB64u);
    /* 74B4  B7           or a,a */
    c->pc = 0x74B4u;
    c->a = bb_or8(c, c->a, c->a);
    /* 74B5  28 17        jr z,74CE */
    c->pc = 0x74B5u;
    if ((c->f & BB_F_Z)) goto L74CE;
    /* 74B7  FE 01        cp a,01 */
    c->pc = 0x74B7u;
    bb_cp8(c, c->a, 0x01u);
    /* 74B9  28 04        jr z,74BF */
    c->pc = 0x74B9u;
    if ((c->f & BB_F_Z)) goto L74BF;
    /* 74BB  FE 02        cp a,02 */
    c->pc = 0x74BBu;
    bb_cp8(c, c->a, 0x02u);
    /* 74BD  28 1E        jr z,74DD */
    c->pc = 0x74BDu;
    if ((c->f & BB_F_Z)) goto L74DD;
L74BF:
    /* 74BF  21 5A DA     ld hl,DA5A */
    c->pc = 0x74BFu;
    bb_set_hl(c, 0xDA5Au);
    /* 74C2  11 3C 89     ld de,893C */
    c->pc = 0x74C2u;
    bb_set_de(c, 0x893Cu);
    /* 74C5  01 05 07     ld bc,0705 */
    c->pc = 0x74C5u;
    bb_set_bc(c, 0x0705u);
    /* 74C8  3E 35        ld a,35 */
    c->pc = 0x74C8u;
    c->a = 0x35u;
    /* 74CA  CD C6 0E     call 0EC6 */
    c->pc = 0x74CAu;
    bb_push16(c, 0x74CDu);
    bb_call(c, 0x0EC6u);
    /* 74CD  C9           ret */
    c->pc = 0x74CDu;
    c->pc = bb_pop16(c);
    return;
L74CE:
    /* 74CE  21 5A DA     ld hl,DA5A */
    c->pc = 0x74CEu;
    bb_set_hl(c, 0xDA5Au);
    /* 74D1  11 6A 88     ld de,886A */
    c->pc = 0x74D1u;
    bb_set_de(c, 0x886Au);
    /* 74D4  01 05 07     ld bc,0705 */
    c->pc = 0x74D4u;
    bb_set_bc(c, 0x0705u);
    /* 74D7  3E 34        ld a,34 */
    c->pc = 0x74D7u;
    c->a = 0x34u;
    /* 74D9  CD C6 0E     call 0EC6 */
    c->pc = 0x74D9u;
    bb_push16(c, 0x74DCu);
    bb_call(c, 0x0EC6u);
    /* 74DC  C9           ret */
    c->pc = 0x74DCu;
    c->pc = bb_pop16(c);
    return;
L74DD:
    /* 74DD  21 5A DA     ld hl,DA5A */
    c->pc = 0x74DDu;
    bb_set_hl(c, 0xDA5Au);
    /* 74E0  11 0E 8A     ld de,8A0E */
    c->pc = 0x74E0u;
    bb_set_de(c, 0x8A0Eu);
    /* 74E3  01 05 07     ld bc,0705 */
    c->pc = 0x74E3u;
    bb_set_bc(c, 0x0705u);
    /* 74E6  3E 36        ld a,36 */
    c->pc = 0x74E6u;
    c->a = 0x36u;
    /* 74E8  CD C6 0E     call 0EC6 */
    c->pc = 0x74E8u;
    bb_push16(c, 0x74EBu);
    bb_call(c, 0x0EC6u);
    /* 74EB  C9           ret */
    c->pc = 0x74EBu;
    c->pc = bb_pop16(c);
    return;
L74EC:
    /* 74EC  3A 62 EB     ld a,(EB62) */
    c->pc = 0x74ECu;
    c->a = RD8(0xEB62u);
    /* 74EF  FE 01        cp a,01 */
    c->pc = 0x74EFu;
    bb_cp8(c, c->a, 0x01u);
    /* 74F1  28 0F        jr z,7502 */
    c->pc = 0x74F1u;
    if ((c->f & BB_F_Z)) goto L7502;
    /* 74F3  21 5A DA     ld hl,DA5A */
    c->pc = 0x74F3u;
    bb_set_hl(c, 0xDA5Au);
    /* 74F6  11 B2 8B     ld de,8BB2 */
    c->pc = 0x74F6u;
    bb_set_de(c, 0x8BB2u);
    /* 74F9  01 05 07     ld bc,0705 */
    c->pc = 0x74F9u;
    bb_set_bc(c, 0x0705u);
    /* 74FC  3E 37        ld a,37 */
    c->pc = 0x74FCu;
    c->a = 0x37u;
    /* 74FE  CD C6 0E     call 0EC6 */
    c->pc = 0x74FEu;
    bb_push16(c, 0x7501u);
    bb_call(c, 0x0EC6u);
    /* 7501  C9           ret */
    c->pc = 0x7501u;
    c->pc = bb_pop16(c);
    return;
L7502:
    /* 7502  21 5A DA     ld hl,DA5A */
    c->pc = 0x7502u;
    bb_set_hl(c, 0xDA5Au);
    /* 7505  11 84 8C     ld de,8C84 */
    c->pc = 0x7505u;
    bb_set_de(c, 0x8C84u);
    /* 7508  01 05 07     ld bc,0705 */
    c->pc = 0x7508u;
    bb_set_bc(c, 0x0705u);
    /* 750B  3E 37        ld a,37 */
    c->pc = 0x750Bu;
    c->a = 0x37u;
    /* 750D  CD C6 0E     call 0EC6 */
    c->pc = 0x750Du;
    bb_push16(c, 0x7510u);
    bb_call(c, 0x0EC6u);
    /* 7510  C9           ret */
    c->pc = 0x7510u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7511(bb_cpu *c)
{
    /* 7511  3A 72 EB     ld a,(EB72) */
    c->pc = 0x7511u;
    c->a = RD8(0xEB72u);
    /* 7514  A7           and a,a */
    c->pc = 0x7514u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7515  C0           ret nz */
    c->pc = 0x7515u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7516  3A 70 EB     ld a,(EB70) */
    c->pc = 0x7516u;
    c->a = RD8(0xEB70u);
    /* 7519  FE 01        cp a,01 */
    c->pc = 0x7519u;
    bb_cp8(c, c->a, 0x01u);
    /* 751B  20 08        jr nz,7525 */
    c->pc = 0x751Bu;
    if (!(c->f & BB_F_Z)) goto L7525;
    /* 751D  3A 71 EB     ld a,(EB71) */
    c->pc = 0x751Du;
    c->a = RD8(0xEB71u);
    /* 7520  CB EF        set 5,a */
    c->pc = 0x7520u;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 5));
    /* 7522  32 71 EB     ld (EB71),a */
    c->pc = 0x7522u;
    WR8(0xEB71u, c->a);
L7525:
    /* 7525  3A 71 EB     ld a,(EB71) */
    c->pc = 0x7525u;
    c->a = RD8(0xEB71u);
    /* 7528  CB 6F        bit 5,a */
    c->pc = 0x7528u;
    bb_bit(c, 5u, c->a, c->a);
    /* 752A  C2 71 75     jp nz,7571 */
    c->pc = 0x752Au;
    if (!(c->f & BB_F_Z)) goto L7571;
    /* 752D  21 63 EB     ld hl,EB63 */
    c->pc = 0x752Du;
    bb_set_hl(c, 0xEB63u);
    /* 7530  01 64 EB     ld bc,EB64 */
    c->pc = 0x7530u;
    bb_set_bc(c, 0xEB64u);
    /* 7533  11 04 0F     ld de,0F04 */
    c->pc = 0x7533u;
    bb_set_de(c, 0x0F04u);
    /* 7536  CD 00 79     call 7900 */
    c->pc = 0x7536u;
    bb_push16(c, 0x7539u);
    bb_call(c, 0x7900u);
    /* 7539  B7           or a,a */
    c->pc = 0x7539u;
    c->a = bb_or8(c, c->a, c->a);
    /* 753A  28 17        jr z,7553 */
    c->pc = 0x753Au;
    if ((c->f & BB_F_Z)) goto L7553;
    /* 753C  FE 01        cp a,01 */
    c->pc = 0x753Cu;
    bb_cp8(c, c->a, 0x01u);
    /* 753E  28 04        jr z,7544 */
    c->pc = 0x753Eu;
    if ((c->f & BB_F_Z)) goto L7544;
    /* 7540  FE 02        cp a,02 */
    c->pc = 0x7540u;
    bb_cp8(c, c->a, 0x02u);
    /* 7542  28 1E        jr z,7562 */
    c->pc = 0x7542u;
    if ((c->f & BB_F_Z)) goto L7562;
L7544:
    /* 7544  21 9A DB     ld hl,DB9A */
    c->pc = 0x7544u;
    bb_set_hl(c, 0xDB9Au);
    /* 7547  11 5F 89     ld de,895F */
    c->pc = 0x7547u;
    bb_set_de(c, 0x895Fu);
    /* 754A  01 05 07     ld bc,0705 */
    c->pc = 0x754Au;
    bb_set_bc(c, 0x0705u);
    /* 754D  3E 35        ld a,35 */
    c->pc = 0x754Du;
    c->a = 0x35u;
    /* 754F  CD C6 0E     call 0EC6 */
    c->pc = 0x754Fu;
    bb_push16(c, 0x7552u);
    bb_call(c, 0x0EC6u);
    /* 7552  C9           ret */
    c->pc = 0x7552u;
    c->pc = bb_pop16(c);
    return;
L7553:
    /* 7553  21 9A DB     ld hl,DB9A */
    c->pc = 0x7553u;
    bb_set_hl(c, 0xDB9Au);
    /* 7556  11 8D 88     ld de,888D */
    c->pc = 0x7556u;
    bb_set_de(c, 0x888Du);
    /* 7559  01 05 07     ld bc,0705 */
    c->pc = 0x7559u;
    bb_set_bc(c, 0x0705u);
    /* 755C  3E 34        ld a,34 */
    c->pc = 0x755Cu;
    c->a = 0x34u;
    /* 755E  CD C6 0E     call 0EC6 */
    c->pc = 0x755Eu;
    bb_push16(c, 0x7561u);
    bb_call(c, 0x0EC6u);
    /* 7561  C9           ret */
    c->pc = 0x7561u;
    c->pc = bb_pop16(c);
    return;
L7562:
    /* 7562  21 9A DB     ld hl,DB9A */
    c->pc = 0x7562u;
    bb_set_hl(c, 0xDB9Au);
    /* 7565  11 31 8A     ld de,8A31 */
    c->pc = 0x7565u;
    bb_set_de(c, 0x8A31u);
    /* 7568  01 05 07     ld bc,0705 */
    c->pc = 0x7568u;
    bb_set_bc(c, 0x0705u);
    /* 756B  3E 36        ld a,36 */
    c->pc = 0x756Bu;
    c->a = 0x36u;
    /* 756D  CD C6 0E     call 0EC6 */
    c->pc = 0x756Du;
    bb_push16(c, 0x7570u);
    bb_call(c, 0x0EC6u);
    /* 7570  C9           ret */
    c->pc = 0x7570u;
    c->pc = bb_pop16(c);
    return;
L7571:
    /* 7571  21 61 EB     ld hl,EB61 */
    c->pc = 0x7571u;
    bb_set_hl(c, 0xEB61u);
    /* 7574  01 62 EB     ld bc,EB62 */
    c->pc = 0x7574u;
    bb_set_bc(c, 0xEB62u);
    /* 7577  11 02 0A     ld de,0A02 */
    c->pc = 0x7577u;
    bb_set_de(c, 0x0A02u);
    /* 757A  CD 00 79     call 7900 */
    c->pc = 0x757Au;
    bb_push16(c, 0x757Du);
    bb_call(c, 0x7900u);
    /* 757D  FE 01        cp a,01 */
    c->pc = 0x757Du;
    bb_cp8(c, c->a, 0x01u);
    /* 757F  28 0F        jr z,7590 */
    c->pc = 0x757Fu;
    if ((c->f & BB_F_Z)) goto L7590;
    /* 7581  21 9A DB     ld hl,DB9A */
    c->pc = 0x7581u;
    bb_set_hl(c, 0xDB9Au);
    /* 7584  11 D5 8B     ld de,8BD5 */
    c->pc = 0x7584u;
    bb_set_de(c, 0x8BD5u);
    /* 7587  01 05 07     ld bc,0705 */
    c->pc = 0x7587u;
    bb_set_bc(c, 0x0705u);
    /* 758A  3E 37        ld a,37 */
    c->pc = 0x758Au;
    c->a = 0x37u;
    /* 758C  CD C6 0E     call 0EC6 */
    c->pc = 0x758Cu;
    bb_push16(c, 0x758Fu);
    bb_call(c, 0x0EC6u);
    /* 758F  C9           ret */
    c->pc = 0x758Fu;
    c->pc = bb_pop16(c);
    return;
L7590:
    /* 7590  21 9A DB     ld hl,DB9A */
    c->pc = 0x7590u;
    bb_set_hl(c, 0xDB9Au);
    /* 7593  11 A7 8C     ld de,8CA7 */
    c->pc = 0x7593u;
    bb_set_de(c, 0x8CA7u);
    /* 7596  01 05 07     ld bc,0705 */
    c->pc = 0x7596u;
    bb_set_bc(c, 0x0705u);
    /* 7599  3E 37        ld a,37 */
    c->pc = 0x7599u;
    c->a = 0x37u;
    /* 759B  CD C6 0E     call 0EC6 */
    c->pc = 0x759Bu;
    bb_push16(c, 0x759Eu);
    bb_call(c, 0x0EC6u);
    /* 759E  C9           ret */
    c->pc = 0x759Eu;
    c->pc = bb_pop16(c);
    return;
}

