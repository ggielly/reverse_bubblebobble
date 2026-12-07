/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  3
 * FUNCTIONS: 9 (direct 8, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void snd_sub_04D8(bb_cpu *c)
{
    /* 04D8  21 00 A0     ld hl,A000 */
    c->pc = 0x04D8u;
    bb_set_hl(c, 0xA000u);
    /* 04DB  22 9A 8F     ld (8F9A),hl */
    c->pc = 0x04DBu;
    bb_write16(c, 0x8F9Au, bb_get_hl(c));
    /* 04DE  DD 21 40 84  ld ix,8440 */
    c->pc = 0x04DEu;
    c->ix = 0x8440u;
    /* 04E2  FD 21 5F 84  ld iy,845F */
    c->pc = 0x04E2u;
    c->iy = 0x845Fu;
    /* 04E6  1E 00        ld e,00 */
    c->pc = 0x04E6u;
    c->e = 0x00u;
    /* 04E8  3E 09        ld a,09 */
    c->pc = 0x04E8u;
    c->a = 0x09u;
L04EA:
    /* 04EA  F5           push af */
    c->pc = 0x04EAu;
    bb_push16(c, bb_get_af(c));
    /* 04EB  FD E5        push iy */
    c->pc = 0x04EBu;
    bb_push16(c, c->iy);
    /* 04ED  CD ED 0C     call 0CED */
    c->pc = 0x04EDu;
    bb_push16(c, 0x04F0u);
    bb_call(c, 0x0CEDu);
    /* 04F0  D4 6B 0D     call nc,0D6B */
    c->pc = 0x04F0u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x04F3u);
        bb_call(c, 0x0D6Bu);
    }
    /* 04F3  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x04F3u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 04F7  28 1C        jr z,0515 */
    c->pc = 0x04F7u;
    if ((c->f & BB_F_Z)) goto L0515;
    /* 04F9  01 01 00     ld bc,0001 */
    c->pc = 0x04F9u;
    bb_set_bc(c, 0x0001u);
    /* 04FC  7B           ld a,e */
    c->pc = 0x04FCu;
    c->a = c->e;
L04FD:
    /* 04FD  A7           and a,a */
    c->pc = 0x04FDu;
    c->a = bb_and8(c, c->a, c->a);
    /* 04FE  28 07        jr z,0507 */
    c->pc = 0x04FEu;
    if ((c->f & BB_F_Z)) goto L0507;
    /* 0500  CB 21        sla c */
    c->pc = 0x0500u;
    c->c = bb_sla(c, c->c);
    /* 0502  CB 10        rl b */
    c->pc = 0x0502u;
    c->b = bb_rl(c, c->b);
    /* 0504  3D           dec a */
    c->pc = 0x0504u;
    c->a = bb_dec8(c, c->a);
    /* 0505  18 F6        jr 04FD */
    c->pc = 0x0505u;
    goto L04FD;
L0507:
    /* 0507  3A A1 8F     ld a,(8FA1) */
    c->pc = 0x0507u;
    c->a = RD8(0x8FA1u);
    /* 050A  B0           or a,b */
    c->pc = 0x050Au;
    c->a = bb_or8(c, c->a, c->b);
    /* 050B  32 A1 8F     ld (8FA1),a */
    c->pc = 0x050Bu;
    WR8(0x8FA1u, c->a);
    /* 050E  3A A0 8F     ld a,(8FA0) */
    c->pc = 0x050Eu;
    c->a = RD8(0x8FA0u);
    /* 0511  B1           or a,c */
    c->pc = 0x0511u;
    c->a = bb_or8(c, c->a, c->c);
    /* 0512  32 A0 8F     ld (8FA0),a */
    c->pc = 0x0512u;
    WR8(0x8FA0u, c->a);
L0515:
    /* 0515  FD E1        pop iy */
    c->pc = 0x0515u;
    c->iy = bb_pop16(c);
    /* 0517  F1           pop af */
    c->pc = 0x0517u;
    bb_set_af(c, bb_pop16(c));
    /* 0518  3D           dec a */
    c->pc = 0x0518u;
    c->a = bb_dec8(c, c->a);
    /* 0519  28 0A        jr z,0525 */
    c->pc = 0x0519u;
    if ((c->f & BB_F_Z)) goto L0525;
    /* 051B  01 A0 00     ld bc,00A0 */
    c->pc = 0x051Bu;
    bb_set_bc(c, 0x00A0u);
    /* 051E  DD 09        add ix,bc */
    c->pc = 0x051Eu;
    c->ix = bb_add16(c, c->ix, bb_get_bc(c));
    /* 0520  FD 09        add iy,bc */
    c->pc = 0x0520u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 0522  1C           inc e */
    c->pc = 0x0522u;
    c->e = bb_inc8(c, c->e);
    /* 0523  18 C5        jr 04EA */
    c->pc = 0x0523u;
    goto L04EA;
L0525:
    /* 0525  3E 00        ld a,00 */
    c->pc = 0x0525u;
    c->a = 0x00u;
    /* 0527  32 A2 8F     ld (8FA2),a */
    c->pc = 0x0527u;
    WR8(0x8FA2u, c->a);
    /* 052A  DD 21 40 84  ld ix,8440 */
    c->pc = 0x052Au;
    c->ix = 0x8440u;
    /* 052E  21 40 84     ld hl,8440 */
    c->pc = 0x052Eu;
    bb_set_hl(c, 0x8440u);
    /* 0531  CD C4 05     call 05C4 */
    c->pc = 0x0531u;
    bb_push16(c, 0x0534u);
    bb_call(c, 0x05C4u);
    /* 0534  C9           ret */
    c->pc = 0x0534u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0535(bb_cpu *c)
{
    /* 0535  21 00 A0     ld hl,A000 */
    c->pc = 0x0535u;
    bb_set_hl(c, 0xA000u);
    /* 0538  22 9A 8F     ld (8F9A),hl */
    c->pc = 0x0538u;
    bb_write16(c, 0x8F9Au, bb_get_hl(c));
    /* 053B  DD 21 90 84  ld ix,8490 */
    c->pc = 0x053Bu;
    c->ix = 0x8490u;
    /* 053F  FD 21 AF 84  ld iy,84AF */
    c->pc = 0x053Fu;
    c->iy = 0x84AFu;
    /* 0543  1E 00        ld e,00 */
    c->pc = 0x0543u;
    c->e = 0x00u;
    /* 0545  3E 09        ld a,09 */
    c->pc = 0x0545u;
    c->a = 0x09u;
L0547:
    /* 0547  F5           push af */
    c->pc = 0x0547u;
    bb_push16(c, bb_get_af(c));
    /* 0548  FD E5        push iy */
    c->pc = 0x0548u;
    bb_push16(c, c->iy);
    /* 054A  DD E5        push ix */
    c->pc = 0x054Au;
    bb_push16(c, c->ix);
    /* 054C  01 B0 FF     ld bc,FFB0 */
    c->pc = 0x054Cu;
    bb_set_bc(c, 0xFFB0u);
    /* 054F  DD 09        add ix,bc */
    c->pc = 0x054Fu;
    c->ix = bb_add16(c, c->ix, bb_get_bc(c));
    /* 0551  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x0551u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0555  DD E1        pop ix */
    c->pc = 0x0555u;
    c->ix = bb_pop16(c);
    /* 0557  20 4B        jr nz,05A4 */
    c->pc = 0x0557u;
    if (!(c->f & BB_F_Z)) goto L05A4;
    /* 0559  01 01 00     ld bc,0001 */
    c->pc = 0x0559u;
    bb_set_bc(c, 0x0001u);
    /* 055C  7B           ld a,e */
    c->pc = 0x055Cu;
    c->a = c->e;
L055D:
    /* 055D  A7           and a,a */
    c->pc = 0x055Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 055E  28 07        jr z,0567 */
    c->pc = 0x055Eu;
    if ((c->f & BB_F_Z)) goto L0567;
    /* 0560  CB 21        sla c */
    c->pc = 0x0560u;
    c->c = bb_sla(c, c->c);
    /* 0562  CB 10        rl b */
    c->pc = 0x0562u;
    c->b = bb_rl(c, c->b);
    /* 0564  3D           dec a */
    c->pc = 0x0564u;
    c->a = bb_dec8(c, c->a);
    /* 0565  18 F6        jr 055D */
    c->pc = 0x0565u;
    goto L055D;
L0567:
    /* 0567  3A A1 8F     ld a,(8FA1) */
    c->pc = 0x0567u;
    c->a = RD8(0x8FA1u);
    /* 056A  A0           and a,b */
    c->pc = 0x056Au;
    c->a = bb_and8(c, c->a, c->b);
    /* 056B  20 06        jr nz,0573 */
    c->pc = 0x056Bu;
    if (!(c->f & BB_F_Z)) goto L0573;
    /* 056D  3A A0 8F     ld a,(8FA0) */
    c->pc = 0x056Du;
    c->a = RD8(0x8FA0u);
    /* 0570  A1           and a,c */
    c->pc = 0x0570u;
    c->a = bb_and8(c, c->a, c->c);
    /* 0571  28 2B        jr z,059E */
    c->pc = 0x0571u;
    if ((c->f & BB_F_Z)) goto L059E;
L0573:
    /* 0573  78           ld a,b */
    c->pc = 0x0573u;
    c->a = c->b;
    /* 0574  2F           cpl */
    c->pc = 0x0574u;
    bb_cpl(c);
    /* 0575  47           ld b,a */
    c->pc = 0x0575u;
    c->b = c->a;
    /* 0576  3A A1 8F     ld a,(8FA1) */
    c->pc = 0x0576u;
    c->a = RD8(0x8FA1u);
    /* 0579  A0           and a,b */
    c->pc = 0x0579u;
    c->a = bb_and8(c, c->a, c->b);
    /* 057A  32 A1 8F     ld (8FA1),a */
    c->pc = 0x057Au;
    WR8(0x8FA1u, c->a);
    /* 057D  79           ld a,c */
    c->pc = 0x057Du;
    c->a = c->c;
    /* 057E  2F           cpl */
    c->pc = 0x057Eu;
    bb_cpl(c);
    /* 057F  4F           ld c,a */
    c->pc = 0x057Fu;
    c->c = c->a;
    /* 0580  3A A0 8F     ld a,(8FA0) */
    c->pc = 0x0580u;
    c->a = RD8(0x8FA0u);
    /* 0583  A1           and a,c */
    c->pc = 0x0583u;
    c->a = bb_and8(c, c->a, c->c);
    /* 0584  32 A0 8F     ld (8FA0),a */
    c->pc = 0x0584u;
    WR8(0x8FA0u, c->a);
    /* 0587  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x0587u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 058B  28 11        jr z,059E */
    c->pc = 0x058Bu;
    if ((c->f & BB_F_Z)) goto L059E;
    /* 058D  DD 36 0F 84  ld (ix+0F),84 */
    c->pc = 0x058Du;
    WR8(bb_index16(c->ix, 15), 0x84u);
    /* 0591  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x0591u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0595  3E 02        ld a,02 */
    c->pc = 0x0595u;
    c->a = 0x02u;
    /* 0597  28 02        jr z,059B */
    c->pc = 0x0597u;
    if ((c->f & BB_F_Z)) goto L059B;
    /* 0599  3E 03        ld a,03 */
    c->pc = 0x0599u;
    c->a = 0x03u;
L059B:
    /* 059B  DD 77 10     ld (ix+10),a */
    c->pc = 0x059Bu;
    WR8(bb_index16(c->ix, 16), c->a);
L059E:
    /* 059E  CD ED 0C     call 0CED */
    c->pc = 0x059Eu;
    bb_push16(c, 0x05A1u);
    bb_call(c, 0x0CEDu);
    /* 05A1  D4 6B 0D     call nc,0D6B */
    c->pc = 0x05A1u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x05A4u);
        bb_call(c, 0x0D6Bu);
    }
L05A4:
    /* 05A4  FD E1        pop iy */
    c->pc = 0x05A4u;
    c->iy = bb_pop16(c);
    /* 05A6  F1           pop af */
    c->pc = 0x05A6u;
    bb_set_af(c, bb_pop16(c));
    /* 05A7  3D           dec a */
    c->pc = 0x05A7u;
    c->a = bb_dec8(c, c->a);
    /* 05A8  28 0A        jr z,05B4 */
    c->pc = 0x05A8u;
    if ((c->f & BB_F_Z)) goto L05B4;
    /* 05AA  01 A0 00     ld bc,00A0 */
    c->pc = 0x05AAu;
    bb_set_bc(c, 0x00A0u);
    /* 05AD  DD 09        add ix,bc */
    c->pc = 0x05ADu;
    c->ix = bb_add16(c, c->ix, bb_get_bc(c));
    /* 05AF  FD 09        add iy,bc */
    c->pc = 0x05AFu;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 05B1  1C           inc e */
    c->pc = 0x05B1u;
    c->e = bb_inc8(c, c->e);
    /* 05B2  18 93        jr 0547 */
    c->pc = 0x05B2u;
    goto L0547;
L05B4:
    /* 05B4  3E 01        ld a,01 */
    c->pc = 0x05B4u;
    c->a = 0x01u;
    /* 05B6  32 A2 8F     ld (8FA2),a */
    c->pc = 0x05B6u;
    WR8(0x8FA2u, c->a);
    /* 05B9  DD 21 90 84  ld ix,8490 */
    c->pc = 0x05B9u;
    c->ix = 0x8490u;
    /* 05BD  21 90 84     ld hl,8490 */
    c->pc = 0x05BDu;
    bb_set_hl(c, 0x8490u);
    /* 05C0  CD C4 05     call 05C4 */
    c->pc = 0x05C0u;
    bb_push16(c, 0x05C3u);
    bb_call(c, 0x05C4u);
    /* 05C3  C9           ret */
    c->pc = 0x05C3u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_05C4(bb_cpu *c)
{
    /* 05C4  DD 36 09 00  ld (ix+09),00 */
    c->pc = 0x05C4u;
    WR8(bb_index16(c->ix, 9), 0x00u);
    /* 05C8  3E 09        ld a,09 */
    c->pc = 0x05C8u;
    c->a = 0x09u;
L05CA:
    /* 05CA  F5           push af */
    c->pc = 0x05CAu;
    bb_push16(c, bb_get_af(c));
    /* 05CB  22 92 8F     ld (8F92),hl */
    c->pc = 0x05CBu;
    bb_write16(c, 0x8F92u, bb_get_hl(c));
    /* 05CE  CB 46        bit 0,(hl) */
    c->pc = 0x05CEu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 05D0  C4 0B 06     call nz,060B */
    c->pc = 0x05D0u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x05D3u);
        bb_call(c, 0x060Bu);
    }
    /* 05D3  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0x05D3u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 05D7  28 1D        jr z,05F6 */
    c->pc = 0x05D7u;
    if ((c->f & BB_F_Z)) goto L05F6;
    /* 05D9  DD 7E 14     ld a,(ix+14) */
    c->pc = 0x05D9u;
    c->a = RD8(bb_index16(c->ix, 20));
    /* 05DC  A7           and a,a */
    c->pc = 0x05DCu;
    c->a = bb_and8(c, c->a, c->a);
    /* 05DD  28 0E        jr z,05ED */
    c->pc = 0x05DDu;
    if ((c->f & BB_F_Z)) goto L05ED;
    /* 05DF  3D           dec a */
    c->pc = 0x05DFu;
    c->a = bb_dec8(c, c->a);
    /* 05E0  DD 77 14     ld (ix+14),a */
    c->pc = 0x05E0u;
    WR8(bb_index16(c->ix, 20), c->a);
    /* 05E3  20 08        jr nz,05ED */
    c->pc = 0x05E3u;
    if (!(c->f & BB_F_Z)) goto L05ED;
    /* 05E5  DD CB 10 CE  set 1,(ix+10) */
    c->pc = 0x05E5u;
    WR8(bb_index16(c->ix, 16), (uint8_t)(RD8(bb_index16(c->ix, 16)) | (uint8_t)(1u << 1)));
    /* 05E9  DD CB 10 86  res 0,(ix+10) */
    c->pc = 0x05E9u;
    WR8(bb_index16(c->ix, 16), (uint8_t)(RD8(bb_index16(c->ix, 16)) & (uint8_t)~(1u << 0)));
L05ED:
    /* 05ED  DD 35 12     dec (ix+12) */
    c->pc = 0x05EDu;
    WR8(bb_index16(c->ix, 18), bb_dec8(c, RD8(bb_index16(c->ix, 18))));
    /* 05F0  CC E8 06     call z,06E8 */
    c->pc = 0x05F0u;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x05F3u);
        bb_call(c, 0x06E8u);
    }
    /* 05F3  CD E8 0E     call 0EE8 */
    c->pc = 0x05F3u;
    bb_push16(c, 0x05F6u);
    bb_call(c, 0x0EE8u);
L05F6:
    /* 05F6  F1           pop af */
    c->pc = 0x05F6u;
    bb_set_af(c, bb_pop16(c));
    /* 05F7  3D           dec a */
    c->pc = 0x05F7u;
    c->a = bb_dec8(c, c->a);
    /* 05F8  C8           ret z */
    c->pc = 0x05F8u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 05F9  DD 56 09     ld d,(ix+09) */
    c->pc = 0x05F9u;
    c->d = RD8(bb_index16(c->ix, 9));
    /* 05FC  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x05FCu;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 05FF  01 A0 00     ld bc,00A0 */
    c->pc = 0x05FFu;
    bb_set_bc(c, 0x00A0u);
    /* 0602  09           add hl,bc */
    c->pc = 0x0602u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0603  DD 09        add ix,bc */
    c->pc = 0x0603u;
    c->ix = bb_add16(c, c->ix, bb_get_bc(c));
    /* 0605  14           inc d */
    c->pc = 0x0605u;
    c->d = bb_inc8(c, c->d);
    /* 0606  DD 72 09     ld (ix+09),d */
    c->pc = 0x0606u;
    WR8(bb_index16(c->ix, 9), c->d);
    /* 0609  18 BF        jr 05CA */
    c->pc = 0x0609u;
    goto L05CA;
}


void snd_sub_060B(bb_cpu *c)
{
    /* 060B  36 06        ld (hl),06 */
    c->pc = 0x060Bu;
    WR8(bb_get_hl(c), 0x06u);
    /* 060D  23           inc hl */
    c->pc = 0x060Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 060E  5E           ld e,(hl) */
    c->pc = 0x060Eu;
    c->e = RD8(bb_get_hl(c));
    /* 060F  23           inc hl */
    c->pc = 0x060Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0610  56           ld d,(hl) */
    c->pc = 0x0610u;
    c->d = RD8(bb_get_hl(c));
    /* 0611  1A           ld a,(de) */
    c->pc = 0x0611u;
    c->a = RD8(bb_get_de(c));
    /* 0612  23           inc hl */
    c->pc = 0x0612u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0613  23           inc hl */
    c->pc = 0x0613u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0614  77           ld (hl),a */
    c->pc = 0x0614u;
    WR8(bb_get_hl(c), c->a);
    /* 0615  13           inc de */
    c->pc = 0x0615u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0616  1A           ld a,(de) */
    c->pc = 0x0616u;
    c->a = RD8(bb_get_de(c));
    /* 0617  E6 0F        and a,0F */
    c->pc = 0x0617u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 0619  20 02        jr nz,061D */
    c->pc = 0x0619u;
    if (!(c->f & BB_F_Z)) goto L061D;
    /* 061B  3E 10        ld a,10 */
    c->pc = 0x061Bu;
    c->a = 0x10u;
L061D:
    /* 061D  23           inc hl */
    c->pc = 0x061Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 061E  23           inc hl */
    c->pc = 0x061Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 061F  77           ld (hl),a */
    c->pc = 0x061Fu;
    WR8(bb_get_hl(c), c->a);
    /* 0620  13           inc de */
    c->pc = 0x0620u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0621  1A           ld a,(de) */
    c->pc = 0x0621u;
    c->a = RD8(bb_get_de(c));
    /* 0622  23           inc hl */
    c->pc = 0x0622u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0623  77           ld (hl),a */
    c->pc = 0x0623u;
    WR8(bb_get_hl(c), c->a);
    /* 0624  13           inc de */
    c->pc = 0x0624u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0625  1A           ld a,(de) */
    c->pc = 0x0625u;
    c->a = RD8(bb_get_de(c));
    /* 0626  23           inc hl */
    c->pc = 0x0626u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0627  77           ld (hl),a */
    c->pc = 0x0627u;
    WR8(bb_get_hl(c), c->a);
    /* 0628  13           inc de */
    c->pc = 0x0628u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0629  DD 73 0D     ld (ix+0D),e */
    c->pc = 0x0629u;
    WR8(bb_index16(c->ix, 13), c->e);
    /* 062C  DD 72 0E     ld (ix+0E),d */
    c->pc = 0x062Cu;
    WR8(bb_index16(c->ix, 14), c->d);
    /* 062F  CD 36 06     call 0636 */
    c->pc = 0x062Fu;
    bb_push16(c, 0x0632u);
    bb_call(c, 0x0636u);
    /* 0632  CD 4D 06     call 064D */
    c->pc = 0x0632u;
    bb_push16(c, 0x0635u);
    bb_call(c, 0x064Du);
    /* 0635  C9           ret */
    c->pc = 0x0635u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0636(bb_cpu *c)
{
    /* 0636  1A           ld a,(de) */
    c->pc = 0x0636u;
    c->a = RD8(bb_get_de(c));
    /* 0637  E6 F0        and a,F0 */
    c->pc = 0x0637u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 0639  DD 77 05     ld (ix+05),a */
    c->pc = 0x0639u;
    WR8(bb_index16(c->ix, 5), c->a);
    /* 063C  1A           ld a,(de) */
    c->pc = 0x063Cu;
    c->a = RD8(bb_get_de(c));
    /* 063D  E6 0F        and a,0F */
    c->pc = 0x063Du;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 063F  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x063Fu;
    WR8(bb_index16(c->ix, 10), c->a);
    /* 0642  13           inc de */
    c->pc = 0x0642u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0643  1A           ld a,(de) */
    c->pc = 0x0643u;
    c->a = RD8(bb_get_de(c));
    /* 0644  DD 77 0B     ld (ix+0B),a */
    c->pc = 0x0644u;
    WR8(bb_index16(c->ix, 11), c->a);
    /* 0647  13           inc de */
    c->pc = 0x0647u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0648  1A           ld a,(de) */
    c->pc = 0x0648u;
    c->a = RD8(bb_get_de(c));
    /* 0649  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x0649u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 064C  C9           ret */
    c->pc = 0x064Cu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_064D(bb_cpu *c)
{
    /* 064D  3E 00        ld a,00 */
    c->pc = 0x064Du;
    c->a = 0x00u;
    /* 064F  DD 77 20     ld (ix+20),a */
    c->pc = 0x064Fu;
    WR8(bb_index16(c->ix, 32), c->a);
    /* 0652  DD 77 25     ld (ix+25),a */
    c->pc = 0x0652u;
    WR8(bb_index16(c->ix, 37), c->a);
    /* 0655  DD 36 10 C0  ld (ix+10),C0 */
    c->pc = 0x0655u;
    WR8(bb_index16(c->ix, 16), 0xC0u);
    /* 0659  DD 36 12 01  ld (ix+12),01 */
    c->pc = 0x0659u;
    WR8(bb_index16(c->ix, 18), 0x01u);
    /* 065D  DD 36 16 FF  ld (ix+16),FF */
    c->pc = 0x065Du;
    WR8(bb_index16(c->ix, 22), 0xFFu);
    /* 0661  97           sub a,a */
    c->pc = 0x0661u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 0662  DD 77 13     ld (ix+13),a */
    c->pc = 0x0662u;
    WR8(bb_index16(c->ix, 19), c->a);
    /* 0665  DD 77 15     ld (ix+15),a */
    c->pc = 0x0665u;
    WR8(bb_index16(c->ix, 21), c->a);
    /* 0668  DD 36 10 02  ld (ix+10),02 */
    c->pc = 0x0668u;
    WR8(bb_index16(c->ix, 16), 0x02u);
    /* 066C  DD 77 29     ld (ix+29),a */
    c->pc = 0x066Cu;
    WR8(bb_index16(c->ix, 41), c->a);
    /* 066F  DD 77 36     ld (ix+36),a */
    c->pc = 0x066Fu;
    WR8(bb_index16(c->ix, 54), c->a);
    /* 0672  DD 77 43     ld (ix+43),a */
    c->pc = 0x0672u;
    WR8(bb_index16(c->ix, 67), c->a);
    /* 0675  DD 77 42     ld (ix+42),a */
    c->pc = 0x0675u;
    WR8(bb_index16(c->ix, 66), c->a);
    /* 0678  DD 77 32     ld (ix+32),a */
    c->pc = 0x0678u;
    WR8(bb_index16(c->ix, 50), c->a);
    /* 067B  DD 77 2E     ld (ix+2E),a */
    c->pc = 0x067Bu;
    WR8(bb_index16(c->ix, 46), c->a);
    /* 067E  DD 77 2F     ld (ix+2F),a */
    c->pc = 0x067Eu;
    WR8(bb_index16(c->ix, 47), c->a);
    /* 0681  C9           ret */
    c->pc = 0x0681u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0682(bb_cpu *c)
{
    /* 0682  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x0682u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 0685  A7           and a,a */
    c->pc = 0x0685u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0686  28 06        jr z,068E */
    c->pc = 0x0686u;
    if ((c->f & BB_F_Z)) goto L068E;
    /* 0688  3D           dec a */
    c->pc = 0x0688u;
    c->a = bb_dec8(c, c->a);
    /* 0689  28 18        jr z,06A3 */
    c->pc = 0x0689u;
    if ((c->f & BB_F_Z)) goto L06A3;
    /* 068B  DD 77 0A     ld (ix+0A),a */
    c->pc = 0x068Bu;
    WR8(bb_index16(c->ix, 10), c->a);
L068E:
    /* 068E  DD 5E 0D     ld e,(ix+0D) */
    c->pc = 0x068Eu;
    c->e = RD8(bb_index16(c->ix, 13));
    /* 0691  DD 56 0E     ld d,(ix+0E) */
    c->pc = 0x0691u;
    c->d = RD8(bb_index16(c->ix, 14));
    /* 0694  13           inc de */
    c->pc = 0x0694u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0695  1A           ld a,(de) */
    c->pc = 0x0695u;
    c->a = RD8(bb_get_de(c));
    /* 0696  DD 77 0B     ld (ix+0B),a */
    c->pc = 0x0696u;
    WR8(bb_index16(c->ix, 11), c->a);
    /* 0699  13           inc de */
    c->pc = 0x0699u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 069A  1A           ld a,(de) */
    c->pc = 0x069Au;
    c->a = RD8(bb_get_de(c));
    /* 069B  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x069Bu;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 069E  DD 36 12 01  ld (ix+12),01 */
    c->pc = 0x069Eu;
    WR8(bb_index16(c->ix, 18), 0x01u);
    /* 06A2  C9           ret */
    c->pc = 0x06A2u;
    c->pc = bb_pop16(c);
    return;
L06A3:
    /* 06A3  DD 35 07     dec (ix+07) */
    c->pc = 0x06A3u;
    WR8(bb_index16(c->ix, 7), bb_dec8(c, RD8(bb_index16(c->ix, 7))));
    /* 06A6  28 17        jr z,06BF */
    c->pc = 0x06A6u;
    if ((c->f & BB_F_Z)) goto L06BF;
    /* 06A8  DD 5E 0D     ld e,(ix+0D) */
    c->pc = 0x06A8u;
    c->e = RD8(bb_index16(c->ix, 13));
    /* 06AB  DD 56 0E     ld d,(ix+0E) */
    c->pc = 0x06ABu;
    c->d = RD8(bb_index16(c->ix, 14));
    /* 06AE  13           inc de */
    c->pc = 0x06AEu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 06AF  13           inc de */
    c->pc = 0x06AFu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 06B0  13           inc de */
    c->pc = 0x06B0u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 06B1  DD 73 0D     ld (ix+0D),e */
    c->pc = 0x06B1u;
    WR8(bb_index16(c->ix, 13), c->e);
    /* 06B4  DD 72 0E     ld (ix+0E),d */
    c->pc = 0x06B4u;
    WR8(bb_index16(c->ix, 14), c->d);
    /* 06B7  CD 36 06     call 0636 */
    c->pc = 0x06B7u;
    bb_push16(c, 0x06BAu);
    bb_call(c, 0x0636u);
    /* 06BA  DD 36 12 01  ld (ix+12),01 */
    c->pc = 0x06BAu;
    WR8(bb_index16(c->ix, 18), 0x01u);
    /* 06BE  C9           ret */
    c->pc = 0x06BEu;
    c->pc = bb_pop16(c);
    return;
L06BF:
    /* 06BF  DD 35 06     dec (ix+06) */
    c->pc = 0x06BFu;
    WR8(bb_index16(c->ix, 6), bb_dec8(c, RD8(bb_index16(c->ix, 6))));
    /* 06C2  20 09        jr nz,06CD */
    c->pc = 0x06C2u;
    if (!(c->f & BB_F_Z)) goto L06CD;
    /* 06C4  36 00        ld (hl),00 */
    c->pc = 0x06C4u;
    WR8(bb_get_hl(c), 0x00u);
    /* 06C6  CD 4D 06     call 064D */
    c->pc = 0x06C6u;
    bb_push16(c, 0x06C9u);
    bb_call(c, 0x064Du);
    /* 06C9  CD 9F 04     call 049F */
    c->pc = 0x06C9u;
    bb_push16(c, 0x06CCu);
    bb_call(c, 0x049Fu);
    /* 06CC  C9           ret */
    c->pc = 0x06CCu;
    c->pc = bb_pop16(c);
    return;
L06CD:
    /* 06CD  DD 5E 01     ld e,(ix+01) */
    c->pc = 0x06CDu;
    c->e = RD8(bb_index16(c->ix, 1));
    /* 06D0  DD 56 02     ld d,(ix+02) */
    c->pc = 0x06D0u;
    c->d = RD8(bb_index16(c->ix, 2));
    /* 06D3  13           inc de */
    c->pc = 0x06D3u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 06D4  13           inc de */
    c->pc = 0x06D4u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 06D5  1A           ld a,(de) */
    c->pc = 0x06D5u;
    c->a = RD8(bb_get_de(c));
    /* 06D6  DD 77 07     ld (ix+07),a */
    c->pc = 0x06D6u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 06D9  13           inc de */
    c->pc = 0x06D9u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 06DA  13           inc de */
    c->pc = 0x06DAu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 06DB  DD 73 0D     ld (ix+0D),e */
    c->pc = 0x06DBu;
    WR8(bb_index16(c->ix, 13), c->e);
    /* 06DE  DD 72 0E     ld (ix+0E),d */
    c->pc = 0x06DEu;
    WR8(bb_index16(c->ix, 14), c->d);
    /* 06E1  CD 36 06     call 0636 */
    c->pc = 0x06E1u;
    bb_push16(c, 0x06E4u);
    bb_call(c, 0x0636u);
    /* 06E4  CD 4D 06     call 064D */
    c->pc = 0x06E4u;
    bb_push16(c, 0x06E7u);
    bb_call(c, 0x064Du);
    /* 06E7  C9           ret */
    c->pc = 0x06E7u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_06E8(bb_cpu *c)
{
    /* 06E8  DD 4E 0B     ld c,(ix+0B) */
    c->pc = 0x06E8u;
    c->c = RD8(bb_index16(c->ix, 11));
    /* 06EB  DD 46 0C     ld b,(ix+0C) */
    c->pc = 0x06EBu;
    c->b = RD8(bb_index16(c->ix, 12));
    /* 06EE  0A           ld a,(bc) */
    c->pc = 0x06EEu;
    c->a = RD8(bb_get_bc(c));
    /* 06EF  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x06EFu;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 06F3  28 08        jr z,06FD */
    c->pc = 0x06F3u;
    if ((c->f & BB_F_Z)) goto L06FD;
    /* 06F5  DD CB 00 AE  res 5,(ix+00) */
    c->pc = 0x06F5u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 5)));
    /* 06F9  0B           dec bc */
    c->pc = 0x06F9u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 06FA  DD 7E 13     ld a,(ix+13) */
    c->pc = 0x06FAu;
    c->a = RD8(bb_index16(c->ix, 19));
L06FD:
    /* 06FD  A7           and a,a */
    c->pc = 0x06FDu;
    c->a = bb_and8(c, c->a, c->a);
    /* 06FE  20 04        jr nz,0704 */
    c->pc = 0x06FEu;
    if (!(c->f & BB_F_Z)) goto L0704;
    /* 0700  CD 82 06     call 0682 */
    c->pc = 0x0700u;
    bb_push16(c, 0x0703u);
    bb_call(c, 0x0682u);
    /* 0703  C9           ret */
    c->pc = 0x0703u;
    c->pc = bb_pop16(c);
    return;
L0704:
    /* 0704  DD 77 12     ld (ix+12),a */
    c->pc = 0x0704u;
    WR8(bb_index16(c->ix, 18), c->a);
    /* 0707  5F           ld e,a */
    c->pc = 0x0707u;
    c->e = c->a;
    /* 0708  DD 66 15     ld h,(ix+15) */
    c->pc = 0x0708u;
    c->h = RD8(bb_index16(c->ix, 21));
    /* 070B  CD 72 0C     call 0C72 */
    c->pc = 0x070Bu;
    bb_push16(c, 0x070Eu);
    bb_call(c, 0x0C72u);
    /* 070E  11 80 00     ld de,0080 */
    c->pc = 0x070Eu;
    bb_set_de(c, 0x0080u);
    /* 0711  19           add hl,de */
    c->pc = 0x0711u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0712  DD 74 14     ld (ix+14),h */
    c->pc = 0x0712u;
    WR8(bb_index16(c->ix, 20), c->h);
    /* 0715  CD 7D 07     call 077D */
    c->pc = 0x0715u;
    bb_push16(c, 0x0718u);
    bb_call(c, 0x077Du);
    /* 0718  DD CB 00 9E  res 3,(ix+00) */
    c->pc = 0x0718u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 3)));
    /* 071C  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x071Cu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0720  28 54        jr z,0776 */
    c->pc = 0x0720u;
    if ((c->f & BB_F_Z)) goto L0776;
    /* 0722  DD 71 0B     ld (ix+0B),c */
    c->pc = 0x0722u;
    WR8(bb_index16(c->ix, 11), c->c);
    /* 0725  DD 70 0C     ld (ix+0C),b */
    c->pc = 0x0725u;
    WR8(bb_index16(c->ix, 12), c->b);
    /* 0728  DD CB 10 CE  set 1,(ix+10) */
    c->pc = 0x0728u;
    WR8(bb_index16(c->ix, 16), (uint8_t)(RD8(bb_index16(c->ix, 16)) | (uint8_t)(1u << 1)));
    /* 072C  DD CB 10 C6  set 0,(ix+10) */
    c->pc = 0x072Cu;
    WR8(bb_index16(c->ix, 16), (uint8_t)(RD8(bb_index16(c->ix, 16)) | (uint8_t)(1u << 0)));
    /* 0730  3A A2 8F     ld a,(8FA2) */
    c->pc = 0x0730u;
    c->a = RD8(0x8FA2u);
    /* 0733  A7           and a,a */
    c->pc = 0x0733u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0734  28 0A        jr z,0740 */
    c->pc = 0x0734u;
    if ((c->f & BB_F_Z)) goto L0740;
    /* 0736  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x0736u;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 0739  01 B0 FF     ld bc,FFB0 */
    c->pc = 0x0739u;
    bb_set_bc(c, 0xFFB0u);
    /* 073C  09           add hl,bc */
    c->pc = 0x073Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 073D  CB 4E        bit 1,(hl) */
    c->pc = 0x073Du;
    bb_bit(c, 1u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 073F  C0           ret nz */
    c->pc = 0x073Fu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L0740:
    /* 0740  2A 9A 8F     ld hl,(8F9A) */
    c->pc = 0x0740u;
    bb_set_hl(c, bb_read16(c, 0x8F9Au));
    /* 0743  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x0743u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 0746  FE 03        cp a,03 */
    c->pc = 0x0746u;
    bb_cp8(c, c->a, 0x03u);
    /* 0748  1E 00        ld e,00 */
    c->pc = 0x0748u;
    c->e = 0x00u;
    /* 074A  38 08        jr c,0754 */
    c->pc = 0x074Au;
    if ((c->f & BB_F_C)) goto L0754;
    /* 074C  FE 06        cp a,06 */
    c->pc = 0x074Cu;
    bb_cp8(c, c->a, 0x06u);
    /* 074E  1E 05        ld e,05 */
    c->pc = 0x074Eu;
    c->e = 0x05u;
    /* 0750  38 02        jr c,0754 */
    c->pc = 0x0750u;
    if ((c->f & BB_F_C)) goto L0754;
    /* 0752  1E 0A        ld e,0A */
    c->pc = 0x0752u;
    c->e = 0x0Au;
L0754:
    /* 0754  83           add a,e */
    c->pc = 0x0754u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 0755  C6 80        add a,80 */
    c->pc = 0x0755u;
    c->a = bb_add8(c, c->a, 0x80u, 0u);
    /* 0757  5F           ld e,a */
    c->pc = 0x0757u;
    c->e = c->a;
    /* 0758  47           ld b,a */
    c->pc = 0x0758u;
    c->b = c->a;
    /* 0759  DD 7E 23     ld a,(ix+23) */
    c->pc = 0x0759u;
    c->a = RD8(bb_index16(c->ix, 35));
    /* 075C  F6 0F        or a,0F */
    c->pc = 0x075Cu;
    c->a = bb_or8(c, c->a, 0x0Fu);
    /* 075E  CD CB 0E     call 0ECB */
    c->pc = 0x075Eu;
    bb_push16(c, 0x0761u);
    bb_call(c, 0x0ECBu);
    /* 0761  3E 03        ld a,03 */
    c->pc = 0x0761u;
    c->a = 0x03u;
    /* 0763  83           add a,e */
    c->pc = 0x0763u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 0764  47           ld b,a */
    c->pc = 0x0764u;
    c->b = c->a;
    /* 0765  DD 7E 28     ld a,(ix+28) */
    c->pc = 0x0765u;
    c->a = RD8(bb_index16(c->ix, 40));
    /* 0768  F6 0F        or a,0F */
    c->pc = 0x0768u;
    c->a = bb_or8(c, c->a, 0x0Fu);
    /* 076A  CD CB 0E     call 0ECB */
    c->pc = 0x076Au;
    bb_push16(c, 0x076Du);
    bb_call(c, 0x0ECBu);
    /* 076D  3E 03        ld a,03 */
    c->pc = 0x076Du;
    c->a = 0x03u;
    /* 076F  DD B6 11     or a,(ix+11) */
    c->pc = 0x076Fu;
    c->a = bb_or8(c, c->a, RD8(bb_index16(c->ix, 17)));
    /* 0772  DD 77 11     ld (ix+11),a */
    c->pc = 0x0772u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 0775  C9           ret */
    c->pc = 0x0775u;
    c->pc = bb_pop16(c);
    return;
L0776:
    /* 0776  DD 71 0B     ld (ix+0B),c */
    c->pc = 0x0776u;
    WR8(bb_index16(c->ix, 11), c->c);
    /* 0779  DD 70 0C     ld (ix+0C),b */
    c->pc = 0x0779u;
    WR8(bb_index16(c->ix, 12), c->b);
    /* 077C  C9           ret */
    c->pc = 0x077Cu;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   sound:fixed:0x077D
 * PROBLEM:  unresolved edge at 0x07E7: indirect jump without a static table; indirect jump at 0x07E7 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 8 block(s), 56 instruction(s), 1 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   077D  03           inc bc
 *   077E  0A           ld a,(bc)
 *   077F  CB 7F        bit 7,a
 *   0781  C8           ret z
 *   0782  E6 0F        and a,0F
 *   0784  FE 0C        cp a,0C
 *   0786  30 44        jr nc,07CC
 *   0788  DD CB 00 5E  bit 3,(ix+00)
 *   078C  28 05        jr z,0793
 *   078E  DD CB 00 EE  set 5,(ix+00)
 *   0792  C9           ret
 *   0793  DD CB 00 DE  set 3,(ix+00)
 *   0797  DD CB 00 56  bit 2,(ix+00)
 *   079B  28 08        jr z,07A5
 *   079D  DD CB 00 E6  set 4,(ix+00)
 *   07A1  DD CB 00 FE  set 7,(ix+00)
 *   07A5  CB 27        sla a
 *   07A7  5F           ld e,a
 *   07A8  16 00        ld d,00
 *   07AA  21 40 08     ld hl,0840
 *   07AD  19           add hl,de
 *   07AE  5E           ld e,(hl)
 *   07AF  23           inc hl
 *   07B0  56           ld d,(hl)
 *   07B1  DD 73 1A     ld (ix+1A),e
 *   07B4  DD 72 1C     ld (ix+1C),d
 *   07B7  0A           ld a,(bc)
 *   07B8  E6 70        and a,70
 *   07BA  0F           rrca
 *   07BB  0F           rrca
 *   07BC  DD 77 1D     ld (ix+1D),a
 *   07BF  B2           or a,d
 *   07C0  DD 73 1B     ld (ix+1B),e
 *   07C3  DD 77 1E     ld (ix+1E),a
 *   07C6  DD CB 0F D6  set 2,(ix+0F)
 *   07CA  18 B1        jr 077D
 *   07CC  D6 0C        sub a,0C
 *   07CE  CB 27        sla a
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
 */
void snd_sub_077D(bb_cpu *c)
{
L077D:
    /* 077D  03           inc bc */
    c->pc = 0x077Du;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 077E  0A           ld a,(bc) */
    c->pc = 0x077Eu;
    c->a = RD8(bb_get_bc(c));
    /* 077F  CB 7F        bit 7,a */
    c->pc = 0x077Fu;
    bb_bit(c, 7u, c->a, c->a);
    /* 0781  C8           ret z */
    c->pc = 0x0781u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0782  E6 0F        and a,0F */
    c->pc = 0x0782u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 0784  FE 0C        cp a,0C */
    c->pc = 0x0784u;
    bb_cp8(c, c->a, 0x0Cu);
    /* 0786  30 44        jr nc,07CC */
    c->pc = 0x0786u;
    if (!(c->f & BB_F_C)) goto L07CC;
    /* 0788  DD CB 00 5E  bit 3,(ix+00) */
    c->pc = 0x0788u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 078C  28 05        jr z,0793 */
    c->pc = 0x078Cu;
    if ((c->f & BB_F_Z)) goto L0793;
    /* 078E  DD CB 00 EE  set 5,(ix+00) */
    c->pc = 0x078Eu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 5)));
    /* 0792  C9           ret */
    c->pc = 0x0792u;
    c->pc = bb_pop16(c);
    return;
L0793:
    /* 0793  DD CB 00 DE  set 3,(ix+00) */
    c->pc = 0x0793u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 3)));
    /* 0797  DD CB 00 56  bit 2,(ix+00) */
    c->pc = 0x0797u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 079B  28 08        jr z,07A5 */
    c->pc = 0x079Bu;
    if ((c->f & BB_F_Z)) goto L07A5;
    /* 079D  DD CB 00 E6  set 4,(ix+00) */
    c->pc = 0x079Du;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 4)));
    /* 07A1  DD CB 00 FE  set 7,(ix+00) */
    c->pc = 0x07A1u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 7)));
L07A5:
    /* 07A5  CB 27        sla a */
    c->pc = 0x07A5u;
    c->a = bb_sla(c, c->a);
    /* 07A7  5F           ld e,a */
    c->pc = 0x07A7u;
    c->e = c->a;
    /* 07A8  16 00        ld d,00 */
    c->pc = 0x07A8u;
    c->d = 0x00u;
    /* 07AA  21 40 08     ld hl,0840 */
    c->pc = 0x07AAu;
    bb_set_hl(c, 0x0840u);
    /* 07AD  19           add hl,de */
    c->pc = 0x07ADu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 07AE  5E           ld e,(hl) */
    c->pc = 0x07AEu;
    c->e = RD8(bb_get_hl(c));
    /* 07AF  23           inc hl */
    c->pc = 0x07AFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 07B0  56           ld d,(hl) */
    c->pc = 0x07B0u;
    c->d = RD8(bb_get_hl(c));
    /* 07B1  DD 73 1A     ld (ix+1A),e */
    c->pc = 0x07B1u;
    WR8(bb_index16(c->ix, 26), c->e);
    /* 07B4  DD 72 1C     ld (ix+1C),d */
    c->pc = 0x07B4u;
    WR8(bb_index16(c->ix, 28), c->d);
    /* 07B7  0A           ld a,(bc) */
    c->pc = 0x07B7u;
    c->a = RD8(bb_get_bc(c));
    /* 07B8  E6 70        and a,70 */
    c->pc = 0x07B8u;
    c->a = bb_and8(c, c->a, 0x70u);
    /* 07BA  0F           rrca */
    c->pc = 0x07BAu;
    bb_rrca(c);
    /* 07BB  0F           rrca */
    c->pc = 0x07BBu;
    bb_rrca(c);
    /* 07BC  DD 77 1D     ld (ix+1D),a */
    c->pc = 0x07BCu;
    WR8(bb_index16(c->ix, 29), c->a);
    /* 07BF  B2           or a,d */
    c->pc = 0x07BFu;
    c->a = bb_or8(c, c->a, c->d);
    /* 07C0  DD 73 1B     ld (ix+1B),e */
    c->pc = 0x07C0u;
    WR8(bb_index16(c->ix, 27), c->e);
    /* 07C3  DD 77 1E     ld (ix+1E),a */
    c->pc = 0x07C3u;
    WR8(bb_index16(c->ix, 30), c->a);
    /* 07C6  DD CB 0F D6  set 2,(ix+0F) */
    c->pc = 0x07C6u;
    WR8(bb_index16(c->ix, 15), (uint8_t)(RD8(bb_index16(c->ix, 15)) | (uint8_t)(1u << 2)));
    /* 07CA  18 B1        jr 077D */
    c->pc = 0x07CAu;
    goto L077D;
L07CC:
    /* 07CC  D6 0C        sub a,0C */
    c->pc = 0x07CCu;
    c->a = bb_sub8(c, c->a, 0x0Cu, 0u);
    /* 07CE  CB 27        sla a */
    c->pc = 0x07CEu;
    c->a = bb_sla(c, c->a);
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
}

