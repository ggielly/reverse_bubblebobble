/*
 * bbtool generated file - do not edit by hand.
 * CPU:   slave
 * SPACE: fixed
 * PART:  2
 * FUNCTIONS: 7 (direct 7, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void s_sub_020C(bb_cpu *c)
{
    /* 020C  3A 90 E6     ld a,(E690) */
    c->pc = 0x020Cu;
    c->a = RD8(0xE690u);
    /* 020F  A7           and a,a */
    c->pc = 0x020Fu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0210  C2 37 02     jp nz,0237 */
    c->pc = 0x0210u;
    if (!(c->f & BB_F_Z)) goto L0237;
    /* 0213  3A B6 E6     ld a,(E6B6) */
    c->pc = 0x0213u;
    c->a = RD8(0xE6B6u);
    /* 0216  A7           and a,a */
    c->pc = 0x0216u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0217  C2 37 02     jp nz,0237 */
    c->pc = 0x0217u;
    if (!(c->f & BB_F_Z)) goto L0237;
    /* 021A  3A A4 E6     ld a,(E6A4) */
    c->pc = 0x021Au;
    c->a = RD8(0xE6A4u);
    /* 021D  A7           and a,a */
    c->pc = 0x021Du;
    c->a = bb_and8(c, c->a, c->a);
    /* 021E  C2 37 02     jp nz,0237 */
    c->pc = 0x021Eu;
    if (!(c->f & BB_F_Z)) goto L0237;
    /* 0221  3A 92 E6     ld a,(E692) */
    c->pc = 0x0221u;
    c->a = RD8(0xE692u);
    /* 0224  FE 08        cp a,08 */
    c->pc = 0x0224u;
    bb_cp8(c, c->a, 0x08u);
    /* 0226  DA 37 02     jp c,0237 */
    c->pc = 0x0226u;
    if ((c->f & BB_F_C)) goto L0237;
    /* 0229  FE F8        cp a,F8 */
    c->pc = 0x0229u;
    bb_cp8(c, c->a, 0xF8u);
    /* 022B  D2 37 02     jp nc,0237 */
    c->pc = 0x022Bu;
    if (!(c->f & BB_F_C)) goto L0237;
    /* 022E  E5           push hl */
    c->pc = 0x022Eu;
    bb_push16(c, bb_get_hl(c));
    /* 022F  21 91 E6     ld hl,E691 */
    c->pc = 0x022Fu;
    bb_set_hl(c, 0xE691u);
    /* 0232  36 10        ld (hl),10 */
    c->pc = 0x0232u;
    WR8(bb_get_hl(c), 0x10u);
    /* 0234  E1           pop hl */
    c->pc = 0x0234u;
    bb_set_hl(c, bb_pop16(c));
    /* 0235  37           scf */
    c->pc = 0x0235u;
    bb_scf(c);
    /* 0236  C9           ret */
    c->pc = 0x0236u;
    c->pc = bb_pop16(c);
    return;
L0237:
    /* 0237  AF           xor a,a */
    c->pc = 0x0237u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0238  C9           ret */
    c->pc = 0x0238u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0239(bb_cpu *c)
{
    /* 0239  3A 90 E6     ld a,(E690) */
    c->pc = 0x0239u;
    c->a = RD8(0xE690u);
    /* 023C  A7           and a,a */
    c->pc = 0x023Cu;
    c->a = bb_and8(c, c->a, c->a);
    /* 023D  C2 64 02     jp nz,0264 */
    c->pc = 0x023Du;
    if (!(c->f & BB_F_Z)) goto L0264;
    /* 0240  3A E8 E6     ld a,(E6E8) */
    c->pc = 0x0240u;
    c->a = RD8(0xE6E8u);
    /* 0243  A7           and a,a */
    c->pc = 0x0243u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0244  C2 64 02     jp nz,0264 */
    c->pc = 0x0244u;
    if (!(c->f & BB_F_Z)) goto L0264;
    /* 0247  3A D6 E6     ld a,(E6D6) */
    c->pc = 0x0247u;
    c->a = RD8(0xE6D6u);
    /* 024A  A7           and a,a */
    c->pc = 0x024Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 024B  C2 64 02     jp nz,0264 */
    c->pc = 0x024Bu;
    if (!(c->f & BB_F_Z)) goto L0264;
    /* 024E  3A C4 E6     ld a,(E6C4) */
    c->pc = 0x024Eu;
    c->a = RD8(0xE6C4u);
    /* 0251  FE 08        cp a,08 */
    c->pc = 0x0251u;
    bb_cp8(c, c->a, 0x08u);
    /* 0253  DA 64 02     jp c,0264 */
    c->pc = 0x0253u;
    if ((c->f & BB_F_C)) goto L0264;
    /* 0256  FE F8        cp a,F8 */
    c->pc = 0x0256u;
    bb_cp8(c, c->a, 0xF8u);
    /* 0258  D2 64 02     jp nc,0264 */
    c->pc = 0x0258u;
    if (!(c->f & BB_F_C)) goto L0264;
    /* 025B  E5           push hl */
    c->pc = 0x025Bu;
    bb_push16(c, bb_get_hl(c));
    /* 025C  21 C3 E6     ld hl,E6C3 */
    c->pc = 0x025Cu;
    bb_set_hl(c, 0xE6C3u);
    /* 025F  36 10        ld (hl),10 */
    c->pc = 0x025Fu;
    WR8(bb_get_hl(c), 0x10u);
    /* 0261  E1           pop hl */
    c->pc = 0x0261u;
    bb_set_hl(c, bb_pop16(c));
    /* 0262  37           scf */
    c->pc = 0x0262u;
    bb_scf(c);
    /* 0263  C9           ret */
    c->pc = 0x0263u;
    c->pc = bb_pop16(c);
    return;
L0264:
    /* 0264  AF           xor a,a */
    c->pc = 0x0264u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0265  C9           ret */
    c->pc = 0x0265u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0266(bb_cpu *c)
{
    /* 0266  3A 37 E7     ld a,(E737) */
    c->pc = 0x0266u;
    c->a = RD8(0xE737u);
    /* 0269  A7           and a,a */
    c->pc = 0x0269u;
    c->a = bb_and8(c, c->a, c->a);
    /* 026A  C0           ret nz */
    c->pc = 0x026Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 026B  21 91 E6     ld hl,E691 */
    c->pc = 0x026Bu;
    bb_set_hl(c, 0xE691u);
    /* 026E  CB 46        bit 0,(hl) */
    c->pc = 0x026Eu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0270  28 05        jr z,0277 */
    c->pc = 0x0270u;
    if ((c->f & BB_F_Z)) goto L0277;
    /* 0272  0E 01        ld c,01 */
    c->pc = 0x0272u;
    c->c = 0x01u;
    /* 0274  CD 7F 02     call 027F */
    c->pc = 0x0274u;
    bb_push16(c, 0x0277u);
    bb_call(c, 0x027Fu);
L0277:
    /* 0277  21 C3 E6     ld hl,E6C3 */
    c->pc = 0x0277u;
    bb_set_hl(c, 0xE6C3u);
    /* 027A  CB 46        bit 0,(hl) */
    c->pc = 0x027Au;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 027C  C8           ret z */
    c->pc = 0x027Cu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 027D  0E FF        ld c,FF */
    c->pc = 0x027Du;
    c->c = 0xFFu;
    /* 027F  23           inc hl */
    c->pc = 0x027Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0280  5E           ld e,(hl) */
    c->pc = 0x0280u;
    c->e = RD8(bb_get_hl(c));
    /* 0281  23           inc hl */
    c->pc = 0x0281u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0282  56           ld d,(hl) */
    c->pc = 0x0282u;
    c->d = RD8(bb_get_hl(c));
    /* 0283  06 00        ld b,00 */
    c->pc = 0x0283u;
    c->b = 0x00u;
    /* 0285  21 21 ED     ld hl,ED21 */
    c->pc = 0x0285u;
    bb_set_hl(c, 0xED21u);
L0288:
    /* 0288  CB 5E        bit 3,(hl) */
    c->pc = 0x0288u;
    bb_bit(c, 3u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 028A  28 1D        jr z,02A9 */
    c->pc = 0x028Au;
    if ((c->f & BB_F_Z)) goto L02A9;
    /* 028C  E5           push hl */
    c->pc = 0x028Cu;
    bb_push16(c, bb_get_hl(c));
    /* 028D  23           inc hl */
    c->pc = 0x028Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 028E  7E           ld a,(hl) */
    c->pc = 0x028Eu;
    c->a = RD8(bb_get_hl(c));
    /* 028F  93           sub a,e */
    c->pc = 0x028Fu;
    c->a = bb_sub8(c, c->a, c->e, 0u);
    /* 0290  F2 95 02     jp p,0295 */
    c->pc = 0x0290u;
    if (!(c->f & BB_F_S)) goto L0295;
    /* 0293  ED 44        neg */
    c->pc = 0x0293u;
    bb_neg(c);
L0295:
    /* 0295  FE 10        cp a,10 */
    c->pc = 0x0295u;
    bb_cp8(c, c->a, 0x10u);
    /* 0297  30 0F        jr nc,02A8 */
    c->pc = 0x0297u;
    if (!(c->f & BB_F_C)) goto L02A8;
    /* 0299  23           inc hl */
    c->pc = 0x0299u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 029A  7E           ld a,(hl) */
    c->pc = 0x029Au;
    c->a = RD8(bb_get_hl(c));
    /* 029B  92           sub a,d */
    c->pc = 0x029Bu;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 029C  F2 A1 02     jp p,02A1 */
    c->pc = 0x029Cu;
    if (!(c->f & BB_F_S)) goto L02A1;
    /* 029F  ED 44        neg */
    c->pc = 0x029Fu;
    bb_neg(c);
L02A1:
    /* 02A1  FE 10        cp a,10 */
    c->pc = 0x02A1u;
    bb_cp8(c, c->a, 0x10u);
    /* 02A3  D2 A8 02     jp nc,02A8 */
    c->pc = 0x02A3u;
    if (!(c->f & BB_F_C)) goto L02A8;
    /* 02A6  23           inc hl */
    c->pc = 0x02A6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02A7  71           ld (hl),c */
    c->pc = 0x02A7u;
    WR8(bb_get_hl(c), c->c);
L02A8:
    /* 02A8  E1           pop hl */
    c->pc = 0x02A8u;
    bb_set_hl(c, bb_pop16(c));
L02A9:
    /* 02A9  23           inc hl */
    c->pc = 0x02A9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02AA  23           inc hl */
    c->pc = 0x02AAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02AB  23           inc hl */
    c->pc = 0x02ABu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02AC  23           inc hl */
    c->pc = 0x02ACu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02AD  04           inc b */
    c->pc = 0x02ADu;
    c->b = bb_inc8(c, c->b);
    /* 02AE  78           ld a,b */
    c->pc = 0x02AEu;
    c->a = c->b;
    /* 02AF  FE 07        cp a,07 */
    c->pc = 0x02AFu;
    bb_cp8(c, c->a, 0x07u);
    /* 02B1  20 D5        jr nz,0288 */
    c->pc = 0x02B1u;
    if (!(c->f & BB_F_Z)) goto L0288;
    /* 02B3  C9           ret */
    c->pc = 0x02B3u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_027F(bb_cpu *c)
{
    /* 027F  23           inc hl */
    c->pc = 0x027Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0280  5E           ld e,(hl) */
    c->pc = 0x0280u;
    c->e = RD8(bb_get_hl(c));
    /* 0281  23           inc hl */
    c->pc = 0x0281u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0282  56           ld d,(hl) */
    c->pc = 0x0282u;
    c->d = RD8(bb_get_hl(c));
    /* 0283  06 00        ld b,00 */
    c->pc = 0x0283u;
    c->b = 0x00u;
    /* 0285  21 21 ED     ld hl,ED21 */
    c->pc = 0x0285u;
    bb_set_hl(c, 0xED21u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x027Fu, "control falls off the recovered function");
    return;
}


void s_sub_02B4(bb_cpu *c)
{
    /* 02B4  06 00        ld b,00 */
    c->pc = 0x02B4u;
    c->b = 0x00u;
    /* 02B6  21 21 ED     ld hl,ED21 */
    c->pc = 0x02B6u;
    bb_set_hl(c, 0xED21u);
L02B9:
    /* 02B9  CB 46        bit 0,(hl) */
    c->pc = 0x02B9u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 02BB  28 17        jr z,02D4 */
    c->pc = 0x02BBu;
    if ((c->f & BB_F_Z)) goto L02D4;
    /* 02BD  E5           push hl */
    c->pc = 0x02BDu;
    bb_push16(c, bb_get_hl(c));
    /* 02BE  23           inc hl */
    c->pc = 0x02BEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02BF  7E           ld a,(hl) */
    c->pc = 0x02BFu;
    c->a = RD8(bb_get_hl(c));
    /* 02C0  93           sub a,e */
    c->pc = 0x02C0u;
    c->a = bb_sub8(c, c->a, c->e, 0u);
    /* 02C1  F2 C6 02     jp p,02C6 */
    c->pc = 0x02C1u;
    if (!(c->f & BB_F_S)) goto L02C6;
    /* 02C4  ED 44        neg */
    c->pc = 0x02C4u;
    bb_neg(c);
L02C6:
    /* 02C6  B9           cp a,c */
    c->pc = 0x02C6u;
    bb_cp8(c, c->a, c->c);
    /* 02C7  30 09        jr nc,02D2 */
    c->pc = 0x02C7u;
    if (!(c->f & BB_F_C)) goto L02D2;
    /* 02C9  23           inc hl */
    c->pc = 0x02C9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02CA  7E           ld a,(hl) */
    c->pc = 0x02CAu;
    c->a = RD8(bb_get_hl(c));
    /* 02CB  92           sub a,d */
    c->pc = 0x02CBu;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* 02CC  F2 D1 02     jp p,02D1 */
    c->pc = 0x02CCu;
    if (!(c->f & BB_F_S)) goto L02D1;
    /* 02CF  ED 44        neg */
    c->pc = 0x02CFu;
    bb_neg(c);
L02D1:
    /* 02D1  B9           cp a,c */
    c->pc = 0x02D1u;
    bb_cp8(c, c->a, c->c);
L02D2:
    /* 02D2  E1           pop hl */
    c->pc = 0x02D2u;
    bb_set_hl(c, bb_pop16(c));
    /* 02D3  D8           ret c */
    c->pc = 0x02D3u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
L02D4:
    /* 02D4  23           inc hl */
    c->pc = 0x02D4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02D5  23           inc hl */
    c->pc = 0x02D5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02D6  23           inc hl */
    c->pc = 0x02D6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02D7  23           inc hl */
    c->pc = 0x02D7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02D8  04           inc b */
    c->pc = 0x02D8u;
    c->b = bb_inc8(c, c->b);
    /* 02D9  78           ld a,b */
    c->pc = 0x02D9u;
    c->a = c->b;
    /* 02DA  FE 07        cp a,07 */
    c->pc = 0x02DAu;
    bb_cp8(c, c->a, 0x07u);
    /* 02DC  20 DB        jr nz,02B9 */
    c->pc = 0x02DCu;
    if (!(c->f & BB_F_Z)) goto L02B9;
    /* 02DE  AF           xor a,a */
    c->pc = 0x02DEu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 02DF  C9           ret */
    c->pc = 0x02DFu;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_02E0(bb_cpu *c)
{
    /* 02E0  3A 23 E7     ld a,(E723) */
    c->pc = 0x02E0u;
    c->a = RD8(0xE723u);
    /* 02E3  FE 29        cp a,29 */
    c->pc = 0x02E3u;
    bb_cp8(c, c->a, 0x29u);
    /* 02E5  28 06        jr z,02ED */
    c->pc = 0x02E5u;
    if ((c->f & BB_F_Z)) goto L02ED;
    /* 02E7  3A 6B F6     ld a,(F66B) */
    c->pc = 0x02E7u;
    c->a = RD8(0xF66Bu);
    /* 02EA  FE 49        cp a,49 */
    c->pc = 0x02EAu;
    bb_cp8(c, c->a, 0x49u);
    /* 02EC  C0           ret nz */
    c->pc = 0x02ECu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L02ED:
    /* 02ED  DD 21 C2 F1  ld ix,F1C2 */
    c->pc = 0x02EDu;
    c->ix = 0xF1C2u;
    /* 02F1  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x02F1u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 02F5  28 36        jr z,032D */
    c->pc = 0x02F5u;
    if ((c->f & BB_F_Z)) goto L032D;
    /* 02F7  1E 0A        ld e,0A */
    c->pc = 0x02F7u;
    c->e = 0x0Au;
    /* 02F9  CD 6B 03     call 036B */
    c->pc = 0x02F9u;
    bb_push16(c, 0x02FCu);
    bb_call(c, 0x036Bu);
    /* 02FC  30 2F        jr nc,032D */
    c->pc = 0x02FCu;
    if (!(c->f & BB_F_C)) goto L032D;
    /* 02FE  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x02FEu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 0302  A7           and a,a */
    c->pc = 0x0302u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0303  20 14        jr nz,0319 */
    c->pc = 0x0303u;
    if (!(c->f & BB_F_Z)) goto L0319;
    /* 0305  DD CB 00 8E  res 1,(ix+00) */
    c->pc = 0x0305u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 1)));
    /* 0309  3A 23 E7     ld a,(E723) */
    c->pc = 0x0309u;
    c->a = RD8(0xE723u);
    /* 030C  FE 29        cp a,29 */
    c->pc = 0x030Cu;
    bb_cp8(c, c->a, 0x29u);
    /* 030E  C2 0C 02     jp nz,020C */
    c->pc = 0x030Eu;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x020Cu);
        return;
    }
    /* 0311  21 30 E7     ld hl,E730 */
    c->pc = 0x0311u;
    bb_set_hl(c, 0xE730u);
    /* 0314  36 01        ld (hl),01 */
    c->pc = 0x0314u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0316  C3 0C 02     jp 020C */
    c->pc = 0x0316u;
    bb_call(c, 0x020Cu);
    return;
L0319:
    /* 0319  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0x0319u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
    /* 031D  3A 23 E7     ld a,(E723) */
    c->pc = 0x031Du;
    c->a = RD8(0xE723u);
    /* 0320  FE 29        cp a,29 */
    c->pc = 0x0320u;
    bb_cp8(c, c->a, 0x29u);
    /* 0322  C2 39 02     jp nz,0239 */
    c->pc = 0x0322u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0239u);
        return;
    }
    /* 0325  21 30 E7     ld hl,E730 */
    c->pc = 0x0325u;
    bb_set_hl(c, 0xE730u);
    /* 0328  36 01        ld (hl),01 */
    c->pc = 0x0328u;
    WR8(bb_get_hl(c), 0x01u);
    /* 032A  C3 39 02     jp 0239 */
    c->pc = 0x032Au;
    bb_call(c, 0x0239u);
    return;
L032D:
    /* 032D  DD 21 D4 F1  ld ix,F1D4 */
    c->pc = 0x032Du;
    c->ix = 0xF1D4u;
    /* 0331  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x0331u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 0335  C8           ret z */
    c->pc = 0x0335u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0336  1E 0A        ld e,0A */
    c->pc = 0x0336u;
    c->e = 0x0Au;
    /* 0338  CD 6B 03     call 036B */
    c->pc = 0x0338u;
    bb_push16(c, 0x033Bu);
    bb_call(c, 0x036Bu);
    /* 033B  D0           ret nc */
    c->pc = 0x033Bu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 033C  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x033Cu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 0340  A7           and a,a */
    c->pc = 0x0340u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0341  20 14        jr nz,0357 */
    c->pc = 0x0341u;
    if (!(c->f & BB_F_Z)) goto L0357;
    /* 0343  DD CB 00 8E  res 1,(ix+00) */
    c->pc = 0x0343u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 1)));
    /* 0347  3A 23 E7     ld a,(E723) */
    c->pc = 0x0347u;
    c->a = RD8(0xE723u);
    /* 034A  FE 29        cp a,29 */
    c->pc = 0x034Au;
    bb_cp8(c, c->a, 0x29u);
    /* 034C  C2 0C 02     jp nz,020C */
    c->pc = 0x034Cu;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x020Cu);
        return;
    }
    /* 034F  21 30 E7     ld hl,E730 */
    c->pc = 0x034Fu;
    bb_set_hl(c, 0xE730u);
    /* 0352  36 01        ld (hl),01 */
    c->pc = 0x0352u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0354  C3 0C 02     jp 020C */
    c->pc = 0x0354u;
    bb_call(c, 0x020Cu);
    return;
L0357:
    /* 0357  DD CB 00 CE  set 1,(ix+00) */
    c->pc = 0x0357u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 1)));
    /* 035B  3A 23 E7     ld a,(E723) */
    c->pc = 0x035Bu;
    c->a = RD8(0xE723u);
    /* 035E  FE 29        cp a,29 */
    c->pc = 0x035Eu;
    bb_cp8(c, c->a, 0x29u);
    /* 0360  C2 39 02     jp nz,0239 */
    c->pc = 0x0360u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0239u);
        return;
    }
    /* 0363  21 30 E7     ld hl,E730 */
    c->pc = 0x0363u;
    bb_set_hl(c, 0xE730u);
    /* 0366  36 01        ld (hl),01 */
    c->pc = 0x0366u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0368  C3 39 02     jp 0239 */
    c->pc = 0x0368u;
    bb_call(c, 0x0239u);
    return;
}


void s_sub_036B(bb_cpu *c)
{
    /* 036B  21 91 E6     ld hl,E691 */
    c->pc = 0x036Bu;
    bb_set_hl(c, 0xE691u);
    /* 036E  CB 46        bit 0,(hl) */
    c->pc = 0x036Eu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0370  28 21        jr z,0393 */
    c->pc = 0x0370u;
    if ((c->f & BB_F_Z)) goto L0393;
    /* 0372  23           inc hl */
    c->pc = 0x0372u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0373  7E           ld a,(hl) */
    c->pc = 0x0373u;
    c->a = RD8(bb_get_hl(c));
    /* 0374  DD 96 01     sub a,(ix+01) */
    c->pc = 0x0374u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 0377  F2 7C 03     jp p,037C */
    c->pc = 0x0377u;
    if (!(c->f & BB_F_S)) goto L037C;
    /* 037A  ED 44        neg */
    c->pc = 0x037Au;
    bb_neg(c);
L037C:
    /* 037C  BB           cp a,e */
    c->pc = 0x037Cu;
    bb_cp8(c, c->a, c->e);
    /* 037D  30 14        jr nc,0393 */
    c->pc = 0x037Du;
    if (!(c->f & BB_F_C)) goto L0393;
    /* 037F  23           inc hl */
    c->pc = 0x037Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0380  7E           ld a,(hl) */
    c->pc = 0x0380u;
    c->a = RD8(bb_get_hl(c));
    /* 0381  DD 96 02     sub a,(ix+02) */
    c->pc = 0x0381u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 0384  F2 89 03     jp p,0389 */
    c->pc = 0x0384u;
    if (!(c->f & BB_F_S)) goto L0389;
    /* 0387  ED 44        neg */
    c->pc = 0x0387u;
    bb_neg(c);
L0389:
    /* 0389  BB           cp a,e */
    c->pc = 0x0389u;
    bb_cp8(c, c->a, c->e);
    /* 038A  30 07        jr nc,0393 */
    c->pc = 0x038Au;
    if (!(c->f & BB_F_C)) goto L0393;
    /* 038C  3A 99 E6     ld a,(E699) */
    c->pc = 0x038Cu;
    c->a = RD8(0xE699u);
    /* 038F  4F           ld c,a */
    c->pc = 0x038Fu;
    c->c = c->a;
    /* 0390  3E 00        ld a,00 */
    c->pc = 0x0390u;
    c->a = 0x00u;
    /* 0392  C9           ret */
    c->pc = 0x0392u;
    c->pc = bb_pop16(c);
    return;
L0393:
    /* 0393  21 C3 E6     ld hl,E6C3 */
    c->pc = 0x0393u;
    bb_set_hl(c, 0xE6C3u);
    /* 0396  CB 46        bit 0,(hl) */
    c->pc = 0x0396u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0398  28 1F        jr z,03B9 */
    c->pc = 0x0398u;
    if ((c->f & BB_F_Z)) goto L03B9;
    /* 039A  23           inc hl */
    c->pc = 0x039Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 039B  7E           ld a,(hl) */
    c->pc = 0x039Bu;
    c->a = RD8(bb_get_hl(c));
    /* 039C  DD 96 01     sub a,(ix+01) */
    c->pc = 0x039Cu;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 039F  F2 A4 03     jp p,03A4 */
    c->pc = 0x039Fu;
    if (!(c->f & BB_F_S)) goto L03A4;
    /* 03A2  ED 44        neg */
    c->pc = 0x03A2u;
    bb_neg(c);
L03A4:
    /* 03A4  BB           cp a,e */
    c->pc = 0x03A4u;
    bb_cp8(c, c->a, c->e);
    /* 03A5  D0           ret nc */
    c->pc = 0x03A5u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 03A6  23           inc hl */
    c->pc = 0x03A6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 03A7  7E           ld a,(hl) */
    c->pc = 0x03A7u;
    c->a = RD8(bb_get_hl(c));
    /* 03A8  DD 96 02     sub a,(ix+02) */
    c->pc = 0x03A8u;
    c->a = bb_sub8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 03AB  F2 B0 03     jp p,03B0 */
    c->pc = 0x03ABu;
    if (!(c->f & BB_F_S)) goto L03B0;
    /* 03AE  ED 44        neg */
    c->pc = 0x03AEu;
    bb_neg(c);
L03B0:
    /* 03B0  BB           cp a,e */
    c->pc = 0x03B0u;
    bb_cp8(c, c->a, c->e);
    /* 03B1  D0           ret nc */
    c->pc = 0x03B1u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 03B2  3A CB E6     ld a,(E6CB) */
    c->pc = 0x03B2u;
    c->a = RD8(0xE6CBu);
    /* 03B5  4F           ld c,a */
    c->pc = 0x03B5u;
    c->c = c->a;
    /* 03B6  3E 01        ld a,01 */
    c->pc = 0x03B6u;
    c->a = 0x01u;
    /* 03B8  C9           ret */
    c->pc = 0x03B8u;
    c->pc = bb_pop16(c);
    return;
L03B9:
    /* 03B9  AF           xor a,a */
    c->pc = 0x03B9u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 03BA  C9           ret */
    c->pc = 0x03BAu;
    c->pc = bb_pop16(c);
    return;
}

