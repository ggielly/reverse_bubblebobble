/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  6
 * FUNCTIONS: 12 (direct 10, reconstructed 0, unknown 2)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void snd_sub_1147(bb_cpu *c)
{
    /* 1147  CB 3D        srl l */
    c->pc = 0x1147u;
    c->l = bb_srl(c, c->l);
    /* 1149  30 3B        jr nc,1186 */
    c->pc = 0x1149u;
    if (!(c->f & BB_F_C)) goto L1186;
    /* 114B  E5           push hl */
    c->pc = 0x114Bu;
    bb_push16(c, bb_get_hl(c));
    /* 114C  CD E2 11     call 11E2 */
    c->pc = 0x114Cu;
    bb_push16(c, 0x114Fu);
    bb_call(c, 0x11E2u);
    /* 114F  6C           ld l,h */
    c->pc = 0x114Fu;
    c->l = c->h;
    /* 1150  97           sub a,a */
    c->pc = 0x1150u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 1151  CB 7D        bit 7,l */
    c->pc = 0x1151u;
    bb_bit(c, 7u, c->l, c->l);
    /* 1153  28 01        jr z,1156 */
    c->pc = 0x1153u;
    if ((c->f & BB_F_Z)) goto L1156;
    /* 1155  3D           dec a */
    c->pc = 0x1155u;
    c->a = bb_dec8(c, c->a);
L1156:
    /* 1156  67           ld h,a */
    c->pc = 0x1156u;
    c->h = c->a;
    /* 1157  FD 4E 08     ld c,(iy+08) */
    c->pc = 0x1157u;
    c->c = RD8(bb_index16(c->iy, 8));
    /* 115A  FD 46 09     ld b,(iy+09) */
    c->pc = 0x115Au;
    c->b = RD8(bb_index16(c->iy, 9));
    /* 115D  09           add hl,bc */
    c->pc = 0x115Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 115E  DD 4E 1A     ld c,(ix+1A) */
    c->pc = 0x115Eu;
    c->c = RD8(bb_index16(c->ix, 26));
    /* 1161  DD 46 1C     ld b,(ix+1C) */
    c->pc = 0x1161u;
    c->b = RD8(bb_index16(c->ix, 28));
    /* 1164  09           add hl,bc */
    c->pc = 0x1164u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 1165  DD 7E 1D     ld a,(ix+1D) */
    c->pc = 0x1165u;
    c->a = RD8(bb_index16(c->ix, 29));
    /* 1168  E6 1C        and a,1C */
    c->pc = 0x1168u;
    c->a = bb_and8(c, c->a, 0x1Cu);
    /* 116A  B4           or a,h */
    c->pc = 0x116Au;
    c->a = bb_or8(c, c->a, c->h);
    /* 116B  67           ld h,a */
    c->pc = 0x116Bu;
    c->h = c->a;
    /* 116C  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0x116Cu;
    c->a = RD8(bb_index16(c->ix, 30));
    /* 116F  BC           cp a,h */
    c->pc = 0x116Fu;
    bb_cp8(c, c->a, c->h);
    /* 1170  28 06        jr z,1178 */
    c->pc = 0x1170u;
    if ((c->f & BB_F_Z)) goto L1178;
    /* 1172  2E FF        ld l,FF */
    c->pc = 0x1172u;
    c->l = 0xFFu;
    /* 1174  38 02        jr c,1178 */
    c->pc = 0x1174u;
    if ((c->f & BB_F_C)) goto L1178;
    /* 1176  2E 00        ld l,00 */
    c->pc = 0x1176u;
    c->l = 0x00u;
L1178:
    /* 1178  DD 7E 1B     ld a,(ix+1B) */
    c->pc = 0x1178u;
    c->a = RD8(bb_index16(c->ix, 27));
    /* 117B  BD           cp a,l */
    c->pc = 0x117Bu;
    bb_cp8(c, c->a, c->l);
    /* 117C  20 02        jr nz,1180 */
    c->pc = 0x117Cu;
    if (!(c->f & BB_F_Z)) goto L1180;
    /* 117E  E1           pop hl */
    c->pc = 0x117Eu;
    bb_set_hl(c, bb_pop16(c));
    /* 117F  C9           ret */
    c->pc = 0x117Fu;
    c->pc = bb_pop16(c);
    return;
L1180:
    /* 1180  DD 75 1B     ld (ix+1B),l */
    c->pc = 0x1180u;
    WR8(bb_index16(c->ix, 27), c->l);
    /* 1183  E1           pop hl */
    c->pc = 0x1183u;
    bb_set_hl(c, bb_pop16(c));
    /* 1184  37           scf */
    c->pc = 0x1184u;
    bb_scf(c);
    /* 1185  C9           ret */
    c->pc = 0x1185u;
    c->pc = bb_pop16(c);
    return;
L1186:
    /* 1186  FD 5E 08     ld e,(iy+08) */
    c->pc = 0x1186u;
    c->e = RD8(bb_index16(c->iy, 8));
    /* 1189  FD 56 09     ld d,(iy+09) */
    c->pc = 0x1189u;
    c->d = RD8(bb_index16(c->iy, 9));
    /* 118C  7B           ld a,e */
    c->pc = 0x118Cu;
    c->a = c->e;
    /* 118D  B2           or a,d */
    c->pc = 0x118Du;
    c->a = bb_or8(c, c->a, c->d);
    /* 118E  C8           ret z */
    c->pc = 0x118Eu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 118F  EB           ex de,hl */
    c->pc = 0x118Fu;
    bb_ex_de_hl(c);
    /* 1190  DD 4E 1A     ld c,(ix+1A) */
    c->pc = 0x1190u;
    c->c = RD8(bb_index16(c->ix, 26));
    /* 1193  DD 46 1C     ld b,(ix+1C) */
    c->pc = 0x1193u;
    c->b = RD8(bb_index16(c->ix, 28));
    /* 1196  09           add hl,bc */
    c->pc = 0x1196u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 1197  DD 7E 1D     ld a,(ix+1D) */
    c->pc = 0x1197u;
    c->a = RD8(bb_index16(c->ix, 29));
    /* 119A  E6 1C        and a,1C */
    c->pc = 0x119Au;
    c->a = bb_and8(c, c->a, 0x1Cu);
    /* 119C  B4           or a,h */
    c->pc = 0x119Cu;
    c->a = bb_or8(c, c->a, c->h);
    /* 119D  DD 75 1B     ld (ix+1B),l */
    c->pc = 0x119Du;
    WR8(bb_index16(c->ix, 27), c->l);
    /* 11A0  DD 77 1E     ld (ix+1E),a */
    c->pc = 0x11A0u;
    WR8(bb_index16(c->ix, 30), c->a);
    /* 11A3  EB           ex de,hl */
    c->pc = 0x11A3u;
    bb_ex_de_hl(c);
    /* 11A4  37           scf */
    c->pc = 0x11A4u;
    bb_scf(c);
    /* 11A5  C9           ret */
    c->pc = 0x11A5u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_11A6(bb_cpu *c)
{
    /* 11A6  CB 3D        srl l */
    c->pc = 0x11A6u;
    c->l = bb_srl(c, c->l);
    /* 11A8  30 10        jr nc,11BA */
    c->pc = 0x11A8u;
    if (!(c->f & BB_F_C)) goto L11BA;
    /* 11AA  E5           push hl */
    c->pc = 0x11AAu;
    bb_push16(c, bb_get_hl(c));
    /* 11AB  0A           ld a,(bc) */
    c->pc = 0x11ABu;
    c->a = RD8(bb_get_bc(c));
    /* 11AC  CD FA 11     call 11FA */
    c->pc = 0x11ACu;
    bb_push16(c, 0x11AFu);
    bb_call(c, 0x11FAu);
    /* 11AF  03           inc bc */
    c->pc = 0x11AFu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11B0  0A           ld a,(bc) */
    c->pc = 0x11B0u;
    c->a = RD8(bb_get_bc(c));
    /* 11B1  85           add a,l */
    c->pc = 0x11B1u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 11B2  02           ld (bc),a */
    c->pc = 0x11B2u;
    WR8(bb_get_bc(c), c->a);
    /* 11B3  03           inc bc */
    c->pc = 0x11B3u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11B4  0A           ld a,(bc) */
    c->pc = 0x11B4u;
    c->a = RD8(bb_get_bc(c));
    /* 11B5  8C           adc a,h */
    c->pc = 0x11B5u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 11B6  02           ld (bc),a */
    c->pc = 0x11B6u;
    WR8(bb_get_bc(c), c->a);
    /* 11B7  03           inc bc */
    c->pc = 0x11B7u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11B8  E1           pop hl */
    c->pc = 0x11B8u;
    bb_set_hl(c, bb_pop16(c));
    /* 11B9  C9           ret */
    c->pc = 0x11B9u;
    c->pc = bb_pop16(c);
    return;
L11BA:
    /* 11BA  03           inc bc */
    c->pc = 0x11BAu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11BB  03           inc bc */
    c->pc = 0x11BBu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11BC  03           inc bc */
    c->pc = 0x11BCu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11BD  C9           ret */
    c->pc = 0x11BDu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_11BE(bb_cpu *c)
{
    /* 11BE  CB 3D        srl l */
    c->pc = 0x11BEu;
    c->l = bb_srl(c, c->l);
    /* 11C0  30 1F        jr nc,11E1 */
    c->pc = 0x11C0u;
    if (!(c->f & BB_F_C)) goto L11E1;
    /* 11C2  E5           push hl */
    c->pc = 0x11C2u;
    bb_push16(c, bb_get_hl(c));
    /* 11C3  0A           ld a,(bc) */
    c->pc = 0x11C3u;
    c->a = RD8(bb_get_bc(c));
    /* 11C4  CD FA 11     call 11FA */
    c->pc = 0x11C4u;
    bb_push16(c, 0x11C7u);
    bb_call(c, 0x11FAu);
    /* 11C7  03           inc bc */
    c->pc = 0x11C7u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11C8  0A           ld a,(bc) */
    c->pc = 0x11C8u;
    c->a = RD8(bb_get_bc(c));
    /* 11C9  85           add a,l */
    c->pc = 0x11C9u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 11CA  02           ld (bc),a */
    c->pc = 0x11CAu;
    WR8(bb_get_bc(c), c->a);
    /* 11CB  03           inc bc */
    c->pc = 0x11CBu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11CC  0A           ld a,(bc) */
    c->pc = 0x11CCu;
    c->a = RD8(bb_get_bc(c));
    /* 11CD  8C           adc a,h */
    c->pc = 0x11CDu;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* 11CE  02           ld (bc),a */
    c->pc = 0x11CEu;
    WR8(bb_get_bc(c), c->a);
    /* 11CF  03           inc bc */
    c->pc = 0x11CFu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11D0  0A           ld a,(bc) */
    c->pc = 0x11D0u;
    c->a = RD8(bb_get_bc(c));
    /* 11D1  CB 7C        bit 7,h */
    c->pc = 0x11D1u;
    bb_bit(c, 7u, c->h, c->h);
    /* 11D3  20 06        jr nz,11DB */
    c->pc = 0x11D3u;
    if (!(c->f & BB_F_Z)) goto L11DB;
    /* 11D5  CE 00        adc a,00 */
    c->pc = 0x11D5u;
    c->a = bb_adc8(c, c->a, 0x00u, BB_CARRY(c));
    /* 11D7  02           ld (bc),a */
    c->pc = 0x11D7u;
    WR8(bb_get_bc(c), c->a);
    /* 11D8  03           inc bc */
    c->pc = 0x11D8u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11D9  E1           pop hl */
    c->pc = 0x11D9u;
    bb_set_hl(c, bb_pop16(c));
    /* 11DA  C9           ret */
    c->pc = 0x11DAu;
    c->pc = bb_pop16(c);
    return;
L11DB:
    /* 11DB  CE FF        adc a,FF */
    c->pc = 0x11DBu;
    c->a = bb_adc8(c, c->a, 0xFFu, BB_CARRY(c));
    /* 11DD  02           ld (bc),a */
    c->pc = 0x11DDu;
    WR8(bb_get_bc(c), c->a);
    /* 11DE  03           inc bc */
    c->pc = 0x11DEu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 11DF  E1           pop hl */
    c->pc = 0x11DFu;
    bb_set_hl(c, bb_pop16(c));
    /* 11E0  C9           ret */
    c->pc = 0x11E0u;
    c->pc = bb_pop16(c);
    return;
L11E1:
    /* 11E1  C9           ret */
    c->pc = 0x11E1u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_11E2(bb_cpu *c)
{
    /* 11E2  2E 00        ld l,00 */
    c->pc = 0x11E2u;
    c->l = 0x00u;
    /* 11E4  A7           and a,a */
    c->pc = 0x11E4u;
    c->a = bb_and8(c, c->a, c->a);
    /* 11E5  C8           ret z */
    c->pc = 0x11E5u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 11E6  55           ld d,l */
    c->pc = 0x11E6u;
    c->d = c->l;
    /* 11E7  5F           ld e,a */
    c->pc = 0x11E7u;
    c->e = c->a;
    /* 11E8  7C           ld a,h */
    c->pc = 0x11E8u;
    c->a = c->h;
    /* 11E9  CB 7F        bit 7,a */
    c->pc = 0x11E9u;
    bb_bit(c, 7u, c->a, c->a);
    /* 11EB  28 38        jr z,1225 */
    c->pc = 0x11EBu;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x1225u);
        return;
    }
    /* 11ED  ED 44        neg */
    c->pc = 0x11EDu;
    bb_neg(c);
    /* 11EF  CD 25 12     call 1225 */
    c->pc = 0x11EFu;
    bb_push16(c, 0x11F2u);
    bb_call(c, 0x1225u);
    /* 11F2  7C           ld a,h */
    c->pc = 0x11F2u;
    c->a = c->h;
    /* 11F3  2F           cpl */
    c->pc = 0x11F3u;
    bb_cpl(c);
    /* 11F4  67           ld h,a */
    c->pc = 0x11F4u;
    c->h = c->a;
    /* 11F5  7D           ld a,l */
    c->pc = 0x11F5u;
    c->a = c->l;
    /* 11F6  2F           cpl */
    c->pc = 0x11F6u;
    bb_cpl(c);
    /* 11F7  6F           ld l,a */
    c->pc = 0x11F7u;
    c->l = c->a;
    /* 11F8  23           inc hl */
    c->pc = 0x11F8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 11F9  C9           ret */
    c->pc = 0x11F9u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_11FA(bb_cpu *c)
{
    /* 11FA  2E 00        ld l,00 */
    c->pc = 0x11FAu;
    c->l = 0x00u;
    /* 11FC  A7           and a,a */
    c->pc = 0x11FCu;
    c->a = bb_and8(c, c->a, c->a);
    /* 11FD  C8           ret z */
    c->pc = 0x11FDu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 11FE  5F           ld e,a */
    c->pc = 0x11FEu;
    c->e = c->a;
    /* 11FF  55           ld d,l */
    c->pc = 0x11FFu;
    c->d = c->l;
    /* 1200  7C           ld a,h */
    c->pc = 0x1200u;
    c->a = c->h;
    /* 1201  CB 7F        bit 7,a */
    c->pc = 0x1201u;
    bb_bit(c, 7u, c->a, c->a);
    /* 1203  28 1C        jr z,1221 */
    c->pc = 0x1203u;
    if ((c->f & BB_F_Z)) goto L1221;
    /* 1205  ED 44        neg */
    c->pc = 0x1205u;
    bb_neg(c);
    /* 1207  FE 10        cp a,10 */
    c->pc = 0x1207u;
    bb_cp8(c, c->a, 0x10u);
    /* 1209  38 0B        jr c,1216 */
    c->pc = 0x1209u;
    if ((c->f & BB_F_C)) goto L1216;
    /* 120B  CD 25 12     call 1225 */
    c->pc = 0x120Bu;
    bb_push16(c, 0x120Eu);
    bb_call(c, 0x1225u);
    /* 120E  7C           ld a,h */
    c->pc = 0x120Eu;
    c->a = c->h;
    /* 120F  2F           cpl */
    c->pc = 0x120Fu;
    bb_cpl(c);
    /* 1210  67           ld h,a */
    c->pc = 0x1210u;
    c->h = c->a;
    /* 1211  7D           ld a,l */
    c->pc = 0x1211u;
    c->a = c->l;
    /* 1212  2F           cpl */
    c->pc = 0x1212u;
    bb_cpl(c);
    /* 1213  6F           ld l,a */
    c->pc = 0x1213u;
    c->l = c->a;
    /* 1214  23           inc hl */
    c->pc = 0x1214u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1215  C9           ret */
    c->pc = 0x1215u;
    c->pc = bb_pop16(c);
    return;
L1216:
    /* 1216  CD 49 12     call 1249 */
    c->pc = 0x1216u;
    bb_push16(c, 0x1219u);
    bb_call(c, 0x1249u);
    /* 1219  7C           ld a,h */
    c->pc = 0x1219u;
    c->a = c->h;
    /* 121A  2F           cpl */
    c->pc = 0x121Au;
    bb_cpl(c);
    /* 121B  67           ld h,a */
    c->pc = 0x121Bu;
    c->h = c->a;
    /* 121C  7D           ld a,l */
    c->pc = 0x121Cu;
    c->a = c->l;
    /* 121D  2F           cpl */
    c->pc = 0x121Du;
    bb_cpl(c);
    /* 121E  6F           ld l,a */
    c->pc = 0x121Eu;
    c->l = c->a;
    /* 121F  23           inc hl */
    c->pc = 0x121Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 1220  C9           ret */
    c->pc = 0x1220u;
    c->pc = bb_pop16(c);
    return;
L1221:
    /* 1221  FE 10        cp a,10 */
    c->pc = 0x1221u;
    bb_cp8(c, c->a, 0x10u);
    /* 1223  38 24        jr c,1249 */
    c->pc = 0x1223u;
    if ((c->f & BB_F_C)) goto L1249;
    /* 1225  87           add a,a */
    c->pc = 0x1225u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 1226  38 1D        jr c,1245 */
    c->pc = 0x1226u;
    if ((c->f & BB_F_C)) goto L1245;
    /* 1228  67           ld h,a */
    c->pc = 0x1228u;
    c->h = c->a;
    /* 1229  29           add hl,hl */
    c->pc = 0x1229u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 122A  30 01        jr nc,122D */
    c->pc = 0x122Au;
    if (!(c->f & BB_F_C)) goto L122D;
    /* 122C  6B           ld l,e */
    c->pc = 0x122Cu;
    c->l = c->e;
L122D:
    /* 122D  29           add hl,hl */
    c->pc = 0x122Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 122E  30 01        jr nc,1231 */
    c->pc = 0x122Eu;
    if (!(c->f & BB_F_C)) goto L1231;
    /* 1230  19           add hl,de */
    c->pc = 0x1230u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1231:
    /* 1231  29           add hl,hl */
    c->pc = 0x1231u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1232  30 01        jr nc,1235 */
    c->pc = 0x1232u;
    if (!(c->f & BB_F_C)) goto L1235;
    /* 1234  19           add hl,de */
    c->pc = 0x1234u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1235:
    /* 1235  29           add hl,hl */
    c->pc = 0x1235u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1236  30 01        jr nc,1239 */
    c->pc = 0x1236u;
    if (!(c->f & BB_F_C)) goto L1239;
    /* 1238  19           add hl,de */
    c->pc = 0x1238u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1239:
    /* 1239  29           add hl,hl */
    c->pc = 0x1239u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 123A  30 01        jr nc,123D */
    c->pc = 0x123Au;
    if (!(c->f & BB_F_C)) goto L123D;
    /* 123C  19           add hl,de */
    c->pc = 0x123Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L123D:
    /* 123D  29           add hl,hl */
    c->pc = 0x123Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 123E  30 01        jr nc,1241 */
    c->pc = 0x123Eu;
    if (!(c->f & BB_F_C)) goto L1241;
    /* 1240  19           add hl,de */
    c->pc = 0x1240u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1241:
    /* 1241  29           add hl,hl */
    c->pc = 0x1241u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1242  D0           ret nc */
    c->pc = 0x1242u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 1243  19           add hl,de */
    c->pc = 0x1243u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 1244  C9           ret */
    c->pc = 0x1244u;
    c->pc = bb_pop16(c);
    return;
L1245:
    /* 1245  CB 3B        srl e */
    c->pc = 0x1245u;
    c->e = bb_srl(c, c->e);
    /* 1247  63           ld h,e */
    c->pc = 0x1247u;
    c->h = c->e;
    /* 1248  C9           ret */
    c->pc = 0x1248u;
    c->pc = bb_pop16(c);
    return;
L1249:
    /* 1249  87           add a,a */
    c->pc = 0x1249u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 124A  87           add a,a */
    c->pc = 0x124Au;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 124B  87           add a,a */
    c->pc = 0x124Bu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 124C  87           add a,a */
    c->pc = 0x124Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 124D  67           ld h,a */
    c->pc = 0x124Du;
    c->h = c->a;
    /* 124E  29           add hl,hl */
    c->pc = 0x124Eu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 124F  30 01        jr nc,1252 */
    c->pc = 0x124Fu;
    if (!(c->f & BB_F_C)) goto L1252;
    /* 1251  6B           ld l,e */
    c->pc = 0x1251u;
    c->l = c->e;
L1252:
    /* 1252  29           add hl,hl */
    c->pc = 0x1252u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1253  30 01        jr nc,1256 */
    c->pc = 0x1253u;
    if (!(c->f & BB_F_C)) goto L1256;
    /* 1255  19           add hl,de */
    c->pc = 0x1255u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L1256:
    /* 1256  29           add hl,hl */
    c->pc = 0x1256u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 1257  30 01        jr nc,125A */
    c->pc = 0x1257u;
    if (!(c->f & BB_F_C)) goto L125A;
    /* 1259  19           add hl,de */
    c->pc = 0x1259u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L125A:
    /* 125A  29           add hl,hl */
    c->pc = 0x125Au;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 125B  D0           ret nc */
    c->pc = 0x125Bu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 125C  19           add hl,de */
    c->pc = 0x125Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 125D  C9           ret */
    c->pc = 0x125Du;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   sound:fixed:0x1225
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void snd_sub_1225(bb_cpu *c)
{
    c->pc = 0x1225u;
    bb_unsupported(c, 0x1225u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   sound:fixed:0x1249
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void snd_sub_1249(bb_cpu *c)
{
    c->pc = 0x1249u;
    bb_unsupported(c, 0x1249u, "no instruction recovered");
    return;
}


void snd_sub_125E(bb_cpu *c)
{
    /* 125E  21 00 90     ld hl,9000 */
    c->pc = 0x125Eu;
    bb_set_hl(c, 0x9000u);
    /* 1261  22 9A 8F     ld (8F9A),hl */
    c->pc = 0x1261u;
    bb_write16(c, 0x8F9Au, bb_get_hl(c));
    /* 1264  DD 21 E0 80  ld ix,80E0 */
    c->pc = 0x1264u;
    c->ix = 0x80E0u;
    /* 1268  FD 21 FA 80  ld iy,80FA */
    c->pc = 0x1268u;
    c->iy = 0x80FAu;
    /* 126C  1E 00        ld e,00 */
    c->pc = 0x126Cu;
    c->e = 0x00u;
    /* 126E  CD 10 1B     call 1B10 */
    c->pc = 0x126Eu;
    bb_push16(c, 0x1271u);
    bb_call(c, 0x1B10u);
    /* 1271  D4 AE 1B     call nc,1BAE */
    c->pc = 0x1271u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x1274u);
        bb_call(c, 0x1BAEu);
    }
    /* 1274  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x1274u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1278  28 0A        jr z,1284 */
    c->pc = 0x1278u;
    if ((c->f & BB_F_Z)) goto L1284;
    /* 127A  3A 9C 8F     ld a,(8F9C) */
    c->pc = 0x127Au;
    c->a = RD8(0x8F9Cu);
    /* 127D  CB C7        set 0,a */
    c->pc = 0x127Du;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 0));
    /* 127F  32 9C 8F     ld (8F9C),a */
    c->pc = 0x127Fu;
    WR8(0x8F9Cu, c->a);
    /* 1282  18 36        jr 12BA */
    c->pc = 0x1282u;
    goto L12BA;
L1284:
    /* 1284  DD 21 70 81  ld ix,8170 */
    c->pc = 0x1284u;
    c->ix = 0x8170u;
    /* 1288  FD 21 8A 81  ld iy,818A */
    c->pc = 0x1288u;
    c->iy = 0x818Au;
    /* 128C  3A 9C 8F     ld a,(8F9C) */
    c->pc = 0x128Cu;
    c->a = RD8(0x8F9Cu);
    /* 128F  CB 47        bit 0,a */
    c->pc = 0x128Fu;
    bb_bit(c, 0u, c->a, c->a);
    /* 1291  28 21        jr z,12B4 */
    c->pc = 0x1291u;
    if ((c->f & BB_F_Z)) goto L12B4;
    /* 1293  CB 87        res 0,a */
    c->pc = 0x1293u;
    c->a = (uint8_t)(c->a & (uint8_t)~(1u << 0));
    /* 1295  32 9C 8F     ld (8F9C),a */
    c->pc = 0x1295u;
    WR8(0x8F9Cu, c->a);
    /* 1298  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x1298u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 129C  28 16        jr z,12B4 */
    c->pc = 0x129Cu;
    if ((c->f & BB_F_Z)) goto L12B4;
    /* 129E  DD CB 0F D6  set 2,(ix+0F) */
    c->pc = 0x129Eu;
    WR8(bb_index16(c->ix, 15), (uint8_t)(RD8(bb_index16(c->ix, 15)) | (uint8_t)(1u << 2)));
    /* 12A2  3E F0        ld a,F0 */
    c->pc = 0x12A2u;
    c->a = 0xF0u;
    /* 12A4  DD 77 10     ld (ix+10),a */
    c->pc = 0x12A4u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 12A7  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x12A7u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 12AB  3E 80        ld a,80 */
    c->pc = 0x12ABu;
    c->a = 0x80u;
    /* 12AD  28 02        jr z,12B1 */
    c->pc = 0x12ADu;
    if ((c->f & BB_F_Z)) goto L12B1;
    /* 12AF  3E C0        ld a,C0 */
    c->pc = 0x12AFu;
    c->a = 0xC0u;
L12B1:
    /* 12B1  DD 77 12     ld (ix+12),a */
    c->pc = 0x12B1u;
    WR8(bb_index16(c->ix, 18), c->a);
L12B4:
    /* 12B4  CD 10 1B     call 1B10 */
    c->pc = 0x12B4u;
    bb_push16(c, 0x12B7u);
    bb_call(c, 0x1B10u);
    /* 12B7  D4 AE 1B     call nc,1BAE */
    c->pc = 0x12B7u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x12BAu);
        bb_call(c, 0x1BAEu);
    }
L12BA:
    /* 12BA  DD 21 00 82  ld ix,8200 */
    c->pc = 0x12BAu;
    c->ix = 0x8200u;
    /* 12BE  FD 21 1A 82  ld iy,821A */
    c->pc = 0x12BEu;
    c->iy = 0x821Au;
    /* 12C2  1E 01        ld e,01 */
    c->pc = 0x12C2u;
    c->e = 0x01u;
    /* 12C4  CD 10 1B     call 1B10 */
    c->pc = 0x12C4u;
    bb_push16(c, 0x12C7u);
    bb_call(c, 0x1B10u);
    /* 12C7  D4 AE 1B     call nc,1BAE */
    c->pc = 0x12C7u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x12CAu);
        bb_call(c, 0x1BAEu);
    }
    /* 12CA  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x12CAu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 12CE  28 0A        jr z,12DA */
    c->pc = 0x12CEu;
    if ((c->f & BB_F_Z)) goto L12DA;
    /* 12D0  3A 9C 8F     ld a,(8F9C) */
    c->pc = 0x12D0u;
    c->a = RD8(0x8F9Cu);
    /* 12D3  CB CF        set 1,a */
    c->pc = 0x12D3u;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 1));
    /* 12D5  32 9C 8F     ld (8F9C),a */
    c->pc = 0x12D5u;
    WR8(0x8F9Cu, c->a);
    /* 12D8  18 36        jr 1310 */
    c->pc = 0x12D8u;
    goto L1310;
L12DA:
    /* 12DA  DD 21 90 82  ld ix,8290 */
    c->pc = 0x12DAu;
    c->ix = 0x8290u;
    /* 12DE  FD 21 AA 82  ld iy,82AA */
    c->pc = 0x12DEu;
    c->iy = 0x82AAu;
    /* 12E2  3A 9C 8F     ld a,(8F9C) */
    c->pc = 0x12E2u;
    c->a = RD8(0x8F9Cu);
    /* 12E5  CB 4F        bit 1,a */
    c->pc = 0x12E5u;
    bb_bit(c, 1u, c->a, c->a);
    /* 12E7  28 21        jr z,130A */
    c->pc = 0x12E7u;
    if ((c->f & BB_F_Z)) goto L130A;
    /* 12E9  CB 8F        res 1,a */
    c->pc = 0x12E9u;
    c->a = (uint8_t)(c->a & (uint8_t)~(1u << 1));
    /* 12EB  32 9C 8F     ld (8F9C),a */
    c->pc = 0x12EBu;
    WR8(0x8F9Cu, c->a);
    /* 12EE  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x12EEu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 12F2  28 16        jr z,130A */
    c->pc = 0x12F2u;
    if ((c->f & BB_F_Z)) goto L130A;
    /* 12F4  DD CB 0F D6  set 2,(ix+0F) */
    c->pc = 0x12F4u;
    WR8(bb_index16(c->ix, 15), (uint8_t)(RD8(bb_index16(c->ix, 15)) | (uint8_t)(1u << 2)));
    /* 12F8  3E F0        ld a,F0 */
    c->pc = 0x12F8u;
    c->a = 0xF0u;
    /* 12FA  DD 77 10     ld (ix+10),a */
    c->pc = 0x12FAu;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 12FD  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x12FDu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1301  3E 80        ld a,80 */
    c->pc = 0x1301u;
    c->a = 0x80u;
    /* 1303  28 02        jr z,1307 */
    c->pc = 0x1303u;
    if ((c->f & BB_F_Z)) goto L1307;
    /* 1305  3E C0        ld a,C0 */
    c->pc = 0x1305u;
    c->a = 0xC0u;
L1307:
    /* 1307  DD 77 12     ld (ix+12),a */
    c->pc = 0x1307u;
    WR8(bb_index16(c->ix, 18), c->a);
L130A:
    /* 130A  CD 10 1B     call 1B10 */
    c->pc = 0x130Au;
    bb_push16(c, 0x130Du);
    bb_call(c, 0x1B10u);
    /* 130D  D4 AE 1B     call nc,1BAE */
    c->pc = 0x130Du;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x1310u);
        bb_call(c, 0x1BAEu);
    }
L1310:
    /* 1310  DD 21 20 83  ld ix,8320 */
    c->pc = 0x1310u;
    c->ix = 0x8320u;
    /* 1314  FD 21 3A 83  ld iy,833A */
    c->pc = 0x1314u;
    c->iy = 0x833Au;
    /* 1318  1E 02        ld e,02 */
    c->pc = 0x1318u;
    c->e = 0x02u;
    /* 131A  CD 10 1B     call 1B10 */
    c->pc = 0x131Au;
    bb_push16(c, 0x131Du);
    bb_call(c, 0x1B10u);
    /* 131D  D4 AE 1B     call nc,1BAE */
    c->pc = 0x131Du;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x1320u);
        bb_call(c, 0x1BAEu);
    }
    /* 1320  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x1320u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1324  28 0A        jr z,1330 */
    c->pc = 0x1324u;
    if ((c->f & BB_F_Z)) goto L1330;
    /* 1326  3A 9C 8F     ld a,(8F9C) */
    c->pc = 0x1326u;
    c->a = RD8(0x8F9Cu);
    /* 1329  CB D7        set 2,a */
    c->pc = 0x1329u;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 2));
    /* 132B  32 9C 8F     ld (8F9C),a */
    c->pc = 0x132Bu;
    WR8(0x8F9Cu, c->a);
    /* 132E  18 36        jr 1366 */
    c->pc = 0x132Eu;
    goto L1366;
L1330:
    /* 1330  DD 21 B0 83  ld ix,83B0 */
    c->pc = 0x1330u;
    c->ix = 0x83B0u;
    /* 1334  FD 21 CA 83  ld iy,83CA */
    c->pc = 0x1334u;
    c->iy = 0x83CAu;
    /* 1338  3A 9C 8F     ld a,(8F9C) */
    c->pc = 0x1338u;
    c->a = RD8(0x8F9Cu);
    /* 133B  CB 57        bit 2,a */
    c->pc = 0x133Bu;
    bb_bit(c, 2u, c->a, c->a);
    /* 133D  28 21        jr z,1360 */
    c->pc = 0x133Du;
    if ((c->f & BB_F_Z)) goto L1360;
    /* 133F  CB 97        res 2,a */
    c->pc = 0x133Fu;
    c->a = (uint8_t)(c->a & (uint8_t)~(1u << 2));
    /* 1341  32 9C 8F     ld (8F9C),a */
    c->pc = 0x1341u;
    WR8(0x8F9Cu, c->a);
    /* 1344  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x1344u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1348  28 16        jr z,1360 */
    c->pc = 0x1348u;
    if ((c->f & BB_F_Z)) goto L1360;
    /* 134A  DD CB 0F D6  set 2,(ix+0F) */
    c->pc = 0x134Au;
    WR8(bb_index16(c->ix, 15), (uint8_t)(RD8(bb_index16(c->ix, 15)) | (uint8_t)(1u << 2)));
    /* 134E  3E F0        ld a,F0 */
    c->pc = 0x134Eu;
    c->a = 0xF0u;
    /* 1350  DD 77 10     ld (ix+10),a */
    c->pc = 0x1350u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 1353  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x1353u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1357  3E 80        ld a,80 */
    c->pc = 0x1357u;
    c->a = 0x80u;
    /* 1359  28 02        jr z,135D */
    c->pc = 0x1359u;
    if ((c->f & BB_F_Z)) goto L135D;
    /* 135B  3E C0        ld a,C0 */
    c->pc = 0x135Bu;
    c->a = 0xC0u;
L135D:
    /* 135D  DD 77 12     ld (ix+12),a */
    c->pc = 0x135Du;
    WR8(bb_index16(c->ix, 18), c->a);
L1360:
    /* 1360  CD 10 1B     call 1B10 */
    c->pc = 0x1360u;
    bb_push16(c, 0x1363u);
    bb_call(c, 0x1B10u);
    /* 1363  D4 AE 1B     call nc,1BAE */
    c->pc = 0x1363u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x1366u);
        bb_call(c, 0x1BAEu);
    }
L1366:
    /* 1366  3E 00        ld a,00 */
    c->pc = 0x1366u;
    c->a = 0x00u;
    /* 1368  32 9D 8F     ld (8F9D),a */
    c->pc = 0x1368u;
    WR8(0x8F9Du, c->a);
    /* 136B  DD 21 E0 80  ld ix,80E0 */
    c->pc = 0x136Bu;
    c->ix = 0x80E0u;
    /* 136F  21 E0 80     ld hl,80E0 */
    c->pc = 0x136Fu;
    bb_set_hl(c, 0x80E0u);
    /* 1372  CD 85 13     call 1385 */
    c->pc = 0x1372u;
    bb_push16(c, 0x1375u);
    bb_call(c, 0x1385u);
    /* 1375  3E 01        ld a,01 */
    c->pc = 0x1375u;
    c->a = 0x01u;
    /* 1377  32 9D 8F     ld (8F9D),a */
    c->pc = 0x1377u;
    WR8(0x8F9Du, c->a);
    /* 137A  DD 21 70 81  ld ix,8170 */
    c->pc = 0x137Au;
    c->ix = 0x8170u;
    /* 137E  21 70 81     ld hl,8170 */
    c->pc = 0x137Eu;
    bb_set_hl(c, 0x8170u);
    /* 1381  CD 85 13     call 1385 */
    c->pc = 0x1381u;
    bb_push16(c, 0x1384u);
    bb_call(c, 0x1385u);
    /* 1384  C9           ret */
    c->pc = 0x1384u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_1385(bb_cpu *c)
{
    /* 1385  DD 36 09 00  ld (ix+09),00 */
    c->pc = 0x1385u;
    WR8(bb_index16(c->ix, 9), 0x00u);
    /* 1389  3E 03        ld a,03 */
    c->pc = 0x1389u;
    c->a = 0x03u;
L138B:
    /* 138B  F5           push af */
    c->pc = 0x138Bu;
    bb_push16(c, bb_get_af(c));
    /* 138C  22 92 8F     ld (8F92),hl */
    c->pc = 0x138Cu;
    bb_write16(c, 0x8F92u, bb_get_hl(c));
    /* 138F  CB 46        bit 0,(hl) */
    c->pc = 0x138Fu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 1391  C4 CC 13     call nz,13CC */
    c->pc = 0x1391u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x1394u);
        bb_call(c, 0x13CCu);
    }
    /* 1394  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x1394u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 1398  28 1D        jr z,13B7 */
    c->pc = 0x1398u;
    if ((c->f & BB_F_Z)) goto L13B7;
    /* 139A  DD 7E 15     ld a,(ix+15) */
    c->pc = 0x139Au;
    c->a = RD8(bb_index16(c->ix, 21));
    /* 139D  A7           and a,a */
    c->pc = 0x139Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 139E  28 0E        jr z,13AE */
    c->pc = 0x139Eu;
    if ((c->f & BB_F_Z)) goto L13AE;
    /* 13A0  3D           dec a */
    c->pc = 0x13A0u;
    c->a = bb_dec8(c, c->a);
    /* 13A1  DD 77 15     ld (ix+15),a */
    c->pc = 0x13A1u;
    WR8(bb_index16(c->ix, 21), c->a);
    /* 13A4  20 08        jr nz,13AE */
    c->pc = 0x13A4u;
    if (!(c->f & BB_F_Z)) goto L13AE;
    /* 13A6  DD CB 12 FE  set 7,(ix+12) */
    c->pc = 0x13A6u;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) | (uint8_t)(1u << 7)));
    /* 13AA  DD CB 12 B6  res 6,(ix+12) */
    c->pc = 0x13AAu;
    WR8(bb_index16(c->ix, 18), (uint8_t)(RD8(bb_index16(c->ix, 18)) & (uint8_t)~(1u << 6)));
L13AE:
    /* 13AE  DD 35 13     dec (ix+13) */
    c->pc = 0x13AEu;
    WR8(bb_index16(c->ix, 19), bb_dec8(c, RD8(bb_index16(c->ix, 19))));
    /* 13B1  CC B2 14     call z,14B2 */
    c->pc = 0x13B1u;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x13B4u);
        bb_call(c, 0x14B2u);
    }
    /* 13B4  CD E3 1D     call 1DE3 */
    c->pc = 0x13B4u;
    bb_push16(c, 0x13B7u);
    bb_call(c, 0x1DE3u);
L13B7:
    /* 13B7  F1           pop af */
    c->pc = 0x13B7u;
    bb_set_af(c, bb_pop16(c));
    /* 13B8  3D           dec a */
    c->pc = 0x13B8u;
    c->a = bb_dec8(c, c->a);
    /* 13B9  C8           ret z */
    c->pc = 0x13B9u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 13BA  DD 56 09     ld d,(ix+09) */
    c->pc = 0x13BAu;
    c->d = RD8(bb_index16(c->ix, 9));
    /* 13BD  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x13BDu;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 13C0  01 20 01     ld bc,0120 */
    c->pc = 0x13C0u;
    bb_set_bc(c, 0x0120u);
    /* 13C3  09           add hl,bc */
    c->pc = 0x13C3u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 13C4  DD 09        add ix,bc */
    c->pc = 0x13C4u;
    c->ix = bb_add16(c, c->ix, bb_get_bc(c));
    /* 13C6  14           inc d */
    c->pc = 0x13C6u;
    c->d = bb_inc8(c, c->d);
    /* 13C7  DD 72 09     ld (ix+09),d */
    c->pc = 0x13C7u;
    WR8(bb_index16(c->ix, 9), c->d);
    /* 13CA  18 BF        jr 138B */
    c->pc = 0x13CAu;
    goto L138B;
}


void snd_sub_13CC(bb_cpu *c)
{
    /* 13CC  36 06        ld (hl),06 */
    c->pc = 0x13CCu;
    WR8(bb_get_hl(c), 0x06u);
    /* 13CE  23           inc hl */
    c->pc = 0x13CEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13CF  5E           ld e,(hl) */
    c->pc = 0x13CFu;
    c->e = RD8(bb_get_hl(c));
    /* 13D0  23           inc hl */
    c->pc = 0x13D0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13D1  56           ld d,(hl) */
    c->pc = 0x13D1u;
    c->d = RD8(bb_get_hl(c));
    /* 13D2  1A           ld a,(de) */
    c->pc = 0x13D2u;
    c->a = RD8(bb_get_de(c));
    /* 13D3  23           inc hl */
    c->pc = 0x13D3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13D4  23           inc hl */
    c->pc = 0x13D4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13D5  77           ld (hl),a */
    c->pc = 0x13D5u;
    WR8(bb_get_hl(c), c->a);
    /* 13D6  13           inc de */
    c->pc = 0x13D6u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 13D7  1A           ld a,(de) */
    c->pc = 0x13D7u;
    c->a = RD8(bb_get_de(c));
    /* 13D8  E6 0F        and a,0F */
    c->pc = 0x13D8u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 13DA  20 02        jr nz,13DE */
    c->pc = 0x13DAu;
    if (!(c->f & BB_F_Z)) goto L13DE;
    /* 13DC  3E 10        ld a,10 */
    c->pc = 0x13DCu;
    c->a = 0x10u;
L13DE:
    /* 13DE  23           inc hl */
    c->pc = 0x13DEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13DF  23           inc hl */
    c->pc = 0x13DFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13E0  77           ld (hl),a */
    c->pc = 0x13E0u;
    WR8(bb_get_hl(c), c->a);
    /* 13E1  13           inc de */
    c->pc = 0x13E1u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 13E2  1A           ld a,(de) */
    c->pc = 0x13E2u;
    c->a = RD8(bb_get_de(c));
    /* 13E3  23           inc hl */
    c->pc = 0x13E3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13E4  77           ld (hl),a */
    c->pc = 0x13E4u;
    WR8(bb_get_hl(c), c->a);
    /* 13E5  13           inc de */
    c->pc = 0x13E5u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 13E6  1A           ld a,(de) */
    c->pc = 0x13E6u;
    c->a = RD8(bb_get_de(c));
    /* 13E7  23           inc hl */
    c->pc = 0x13E7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 13E8  77           ld (hl),a */
    c->pc = 0x13E8u;
    WR8(bb_get_hl(c), c->a);
    /* 13E9  13           inc de */
    c->pc = 0x13E9u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 13EA  DD 73 0D     ld (ix+0D),e */
    c->pc = 0x13EAu;
    WR8(bb_index16(c->ix, 13), c->e);
    /* 13ED  DD 72 0E     ld (ix+0E),d */
    c->pc = 0x13EDu;
    WR8(bb_index16(c->ix, 14), c->d);
    /* 13F0  CD F7 13     call 13F7 */
    c->pc = 0x13F0u;
    bb_push16(c, 0x13F3u);
    bb_call(c, 0x13F7u);
    /* 13F3  CD 0E 14     call 140E */
    c->pc = 0x13F3u;
    bb_push16(c, 0x13F6u);
    bb_call(c, 0x140Eu);
    /* 13F6  C9           ret */
    c->pc = 0x13F6u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_13F7(bb_cpu *c)
{
    /* 13F7  1A           ld a,(de) */
    c->pc = 0x13F7u;
    c->a = RD8(bb_get_de(c));
    /* 13F8  E6 F0        and a,F0 */
    c->pc = 0x13F8u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 13FA  DD 77 05     ld (ix+05),a */
    c->pc = 0x13FAu;
    WR8(bb_index16(c->ix, 5), c->a);
    /* 13FD  1A           ld a,(de) */
    c->pc = 0x13FDu;
    c->a = RD8(bb_get_de(c));
    /* 13FE  E6 0F        and a,0F */
    c->pc = 0x13FEu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 1400  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x1400u;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 1403  13           inc de */
    c->pc = 0x1403u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1404  1A           ld a,(de) */
    c->pc = 0x1404u;
    c->a = RD8(bb_get_de(c));
    /* 1405  DD 77 0B     ld (ix+0B),a */
    c->pc = 0x1405u;
    WR8(bb_index16(c->ix, 11), c->a);
    /* 1408  13           inc de */
    c->pc = 0x1408u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 1409  1A           ld a,(de) */
    c->pc = 0x1409u;
    c->a = RD8(bb_get_de(c));
    /* 140A  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x140Au;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 140D  C9           ret */
    c->pc = 0x140Du;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_140E(bb_cpu *c)
{
    /* 140E  3E 00        ld a,00 */
    c->pc = 0x140Eu;
    c->a = 0x00u;
    /* 1410  DD 77 20     ld (ix+20),a */
    c->pc = 0x1410u;
    WR8(bb_index16(c->ix, 32), c->a);
    /* 1413  DD 77 2D     ld (ix+2D),a */
    c->pc = 0x1413u;
    WR8(bb_index16(c->ix, 45), c->a);
    /* 1416  DD 77 3A     ld (ix+3A),a */
    c->pc = 0x1416u;
    WR8(bb_index16(c->ix, 58), c->a);
    /* 1419  DD 77 47     ld (ix+47),a */
    c->pc = 0x1419u;
    WR8(bb_index16(c->ix, 71), c->a);
    /* 141C  DD 36 10 0F  ld (ix+10),0F */
    c->pc = 0x141Cu;
    WR8(bb_index16(c->ix, 16), 0x0Fu);
    /* 1420  DD 36 13 01  ld (ix+13),01 */
    c->pc = 0x1420u;
    WR8(bb_index16(c->ix, 19), 0x01u);
    /* 1424  DD 36 17 FF  ld (ix+17),FF */
    c->pc = 0x1424u;
    WR8(bb_index16(c->ix, 23), 0xFFu);
    /* 1428  97           sub a,a */
    c->pc = 0x1428u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 1429  DD 77 14     ld (ix+14),a */
    c->pc = 0x1429u;
    WR8(bb_index16(c->ix, 20), c->a);
    /* 142C  DD 77 16     ld (ix+16),a */
    c->pc = 0x142Cu;
    WR8(bb_index16(c->ix, 22), c->a);
    /* 142F  DD 77 18     ld (ix+18),a */
    c->pc = 0x142Fu;
    WR8(bb_index16(c->ix, 24), c->a);
    /* 1432  DD 36 12 A0  ld (ix+12),A0 */
    c->pc = 0x1432u;
    WR8(bb_index16(c->ix, 18), 0xA0u);
    /* 1436  DD 77 52     ld (ix+52),a */
    c->pc = 0x1436u;
    WR8(bb_index16(c->ix, 82), c->a);
    /* 1439  DD 77 64     ld (ix+64),a */
    c->pc = 0x1439u;
    WR8(bb_index16(c->ix, 100), c->a);
    /* 143C  DD 77 71     ld (ix+71),a */
    c->pc = 0x143Cu;
    WR8(bb_index16(c->ix, 113), c->a);
    /* 143F  DD 77 70     ld (ix+70),a */
    c->pc = 0x143Fu;
    WR8(bb_index16(c->ix, 112), c->a);
    /* 1442  DD 77 5B     ld (ix+5B),a */
    c->pc = 0x1442u;
    WR8(bb_index16(c->ix, 91), c->a);
    /* 1445  DD 77 57     ld (ix+57),a */
    c->pc = 0x1445u;
    WR8(bb_index16(c->ix, 87), c->a);
    /* 1448  DD 77 58     ld (ix+58),a */
    c->pc = 0x1448u;
    WR8(bb_index16(c->ix, 88), c->a);
    /* 144B  C9           ret */
    c->pc = 0x144Bu;
    c->pc = bb_pop16(c);
    return;
}

