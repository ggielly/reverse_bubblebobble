/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  2
 * FUNCTIONS: 49 (direct 44, reconstructed 2, unknown 3)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_01F0(bb_cpu *c)
{
    /* 01F0  FE F7        cp a,F7 */
    c->pc = 0x01F0u;
    bb_cp8(c, c->a, 0xF7u);
    /* 01F2  3A 20 FC     ld a,(FC20) */
    c->pc = 0x01F2u;
    c->a = RD8(0xFC20u);
    /* 01F5  FE 05        cp a,05 */
    c->pc = 0x01F5u;
    bb_cp8(c, c->a, 0x05u);
    /* 01F7  20 08        jr nz,0201 */
    c->pc = 0x01F7u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0201u);
        return;
    }
}


void m_sub_0200(bb_cpu *c)
{
    /* 0200  FE 21        cp a,21 */
    c->pc = 0x0200u;
    bb_cp8(c, c->a, 0x21u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0200u, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x0201
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_0201(bb_cpu *c)
{
    c->pc = 0x0201u;
    bb_unsupported(c, 0x0201u, "no instruction recovered");
    return;
}


void m_sub_0202(bb_cpu *c)
{
    /* 0202  34           inc (hl) */
    c->pc = 0x0202u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0203  02           ld (bc),a */
    c->pc = 0x0203u;
    WR8(bb_get_bc(c), c->a);
    /* 0204  11 60 D7     ld de,D760 */
    c->pc = 0x0204u;
    bb_set_de(c, 0xD760u);
    /* 0207  0E 00        ld c,00 */
    c->pc = 0x0207u;
    c->c = 0x00u;
    /* 0209  CD 9A 0E     call 0E9A */
    c->pc = 0x0209u;
    bb_push16(c, 0x020Cu);
    bb_call(c, 0x0E9Au);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0202u, "control falls off the recovered function");
    return;
}


void m_sub_0203(bb_cpu *c)
{
    /* 0203  02           ld (bc),a */
    c->pc = 0x0203u;
    WR8(bb_get_bc(c), c->a);
    /* 0204  11 60 D7     ld de,D760 */
    c->pc = 0x0204u;
    bb_set_de(c, 0xD760u);
    /* 0207  0E 00        ld c,00 */
    c->pc = 0x0207u;
    c->c = 0x00u;
    /* 0209  CD 9A 0E     call 0E9A */
    c->pc = 0x0209u;
    bb_push16(c, 0x020Cu);
    bb_call(c, 0x0E9Au);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0203u, "control falls off the recovered function");
    return;
}


void m_sub_0204(bb_cpu *c)
{
    /* 0204  11 60 D7     ld de,D760 */
    c->pc = 0x0204u;
    bb_set_de(c, 0xD760u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0204u, "control falls off the recovered function");
    return;
}


void m_sub_0205(bb_cpu *c)
{
    /* 0205  60           ld h,b */
    c->pc = 0x0205u;
    c->h = c->b;
    /* 0206  D7           rst 10h */
    c->pc = 0x0206u;
    bb_push16(c, 0x0207u);
    bb_call(c, 0x10u);
    /* 0207  0E 00        ld c,00 */
    c->pc = 0x0207u;
    c->c = 0x00u;
    /* 0209  CD 9A 0E     call 0E9A */
    c->pc = 0x0209u;
    bb_push16(c, 0x020Cu);
    bb_call(c, 0x0E9Au);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0205u, "control falls off the recovered function");
    return;
}


void m_sub_0206(bb_cpu *c)
{
    /* 0206  D7           rst 10h */
    c->pc = 0x0206u;
    bb_push16(c, 0x0207u);
    bb_call(c, 0x10u);
}


void m_sub_0207(bb_cpu *c)
{
    /* 0207  0E 00        ld c,00 */
    c->pc = 0x0207u;
    c->c = 0x00u;
    /* 0209  CD 9A 0E     call 0E9A */
    c->pc = 0x0209u;
    bb_push16(c, 0x020Cu);
    bb_call(c, 0x0E9Au);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0207u, "control falls off the recovered function");
    return;
}


void m_sub_0209(bb_cpu *c)
{
    /* 0209  CD 9A 0E     call 0E9A */
    c->pc = 0x0209u;
    bb_push16(c, 0x020Cu);
    bb_call(c, 0x0E9Au);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0209u, "control falls off the recovered function");
    return;
}


void m_sub_020B(bb_cpu *c)
{
    /* 020B  0E 3E        ld c,3E */
    c->pc = 0x020Bu;
    c->c = 0x3Eu;
    /* 020D  40           ld b,b */
    c->pc = 0x020Du;
    c->b = c->b;
    /* 020E  32 40 FB     ld (FB40),a */
    c->pc = 0x020Eu;
    WR8(0xFB40u, c->a);
    /* 0211  21 98 FF     ld hl,FF98 */
    c->pc = 0x0211u;
    bb_set_hl(c, 0xFF98u);
    /* 0214  36 00        ld (hl),00 */
    c->pc = 0x0214u;
    WR8(bb_get_hl(c), 0x00u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x020Bu, "control falls off the recovered function");
    return;
}


void m_sub_020D(bb_cpu *c)
{
    /* 020D  40           ld b,b */
    c->pc = 0x020Du;
    c->b = c->b;
    /* 020E  32 40 FB     ld (FB40),a */
    c->pc = 0x020Eu;
    WR8(0xFB40u, c->a);
    /* 0211  21 98 FF     ld hl,FF98 */
    c->pc = 0x0211u;
    bb_set_hl(c, 0xFF98u);
    /* 0214  36 00        ld (hl),00 */
    c->pc = 0x0214u;
    WR8(bb_get_hl(c), 0x00u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x020Du, "control falls off the recovered function");
    return;
}


void m_sub_0245(bb_cpu *c)
{
    /* 0245  4F           ld c,a */
    c->pc = 0x0245u;
    c->c = c->a;
    /* 0246  4D           ld c,l */
    c->pc = 0x0246u;
    c->c = c->l;
    /* 0247  4D           ld c,l */
    c->pc = 0x0247u;
    c->c = c->l;
    /* 0248  4F           ld c,a */
    c->pc = 0x0248u;
    c->c = c->a;
    /* 0249  4E           ld c,(hl) */
    c->pc = 0x0249u;
    c->c = RD8(bb_get_hl(c));
    /* 024A  20 52        jr nz,029E */
    c->pc = 0x024Au;
    if (!(c->f & BB_F_Z)) goto L029E;
    /* 024C  41           ld b,c */
    c->pc = 0x024Cu;
    c->b = c->c;
    /* 024D  4D           ld c,l */
    c->pc = 0x024Du;
    c->c = c->l;
    /* 024E  20 45        jr nz,0295 */
    c->pc = 0x024Eu;
    if (!(c->f & BB_F_Z)) goto L0295;
    /* 0250  52           ld d,d */
    c->pc = 0x0250u;
    c->d = c->d;
    /* 0251  52           ld d,d */
    c->pc = 0x0251u;
    c->d = c->d;
    /* 0252  4F           ld c,a */
    c->pc = 0x0252u;
    c->c = c->a;
    /* 0253  52           ld d,d */
    c->pc = 0x0253u;
    c->d = c->d;
    /* 0254  0D           dec c */
    c->pc = 0x0254u;
    c->c = bb_dec8(c, c->c);
    /* 0255  50           ld d,b */
    c->pc = 0x0255u;
    c->d = c->b;
    /* 0256  53           ld d,e */
    c->pc = 0x0256u;
    c->d = c->e;
    /* 0257  34           inc (hl) */
    c->pc = 0x0257u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0258  20 53        jr nz,02AD */
    c->pc = 0x0258u;
    if (!(c->f & BB_F_Z)) goto L02AD;
    /* 025A  55           ld d,l */
    c->pc = 0x025Au;
    c->d = c->l;
    /* 025B  4D           ld c,l */
    c->pc = 0x025Bu;
    c->c = c->l;
    /* 025C  20 45        jr nz,02A3 */
    c->pc = 0x025Cu;
    if (!(c->f & BB_F_Z)) goto L02A3;
    /* 025E  52           ld d,d */
    c->pc = 0x025Eu;
    c->d = c->d;
    /* 025F  52           ld d,d */
    c->pc = 0x025Fu;
    c->d = c->d;
    /* 0260  4F           ld c,a */
    c->pc = 0x0260u;
    c->c = c->a;
    /* 0261  52           ld d,d */
    c->pc = 0x0261u;
    c->d = c->d;
    /* 0262  09           add hl,bc */
    c->pc = 0x0262u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0263  49           ld c,c */
    c->pc = 0x0263u;
    c->c = c->c;
    /* 0264  2F           cpl */
    c->pc = 0x0264u;
    bb_cpl(c);
    /* 0265  4F           ld c,a */
    c->pc = 0x0265u;
    c->c = c->a;
    /* 0266  20 45        jr nz,02AD */
    c->pc = 0x0266u;
    if (!(c->f & BB_F_Z)) goto L02AD;
    /* 0268  52           ld d,d */
    c->pc = 0x0268u;
    c->d = c->d;
    /* 0269  52           ld d,d */
    c->pc = 0x0269u;
    c->d = c->d;
    /* 026A  4F           ld c,a */
    c->pc = 0x026Au;
    c->c = c->a;
    /* 026B  52           ld d,d */
    c->pc = 0x026Bu;
    c->d = c->d;
    /* 026C  11 93 02     ld de,0293 */
    c->pc = 0x026Cu;
    bb_set_de(c, 0x0293u);
    /* 026F  21 21 FC     ld hl,FC21 */
    c->pc = 0x026Fu;
    bb_set_hl(c, 0xFC21u);
    /* 0272  CB 7E        bit 7,(hl) */
    c->pc = 0x0272u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0274  20 03        jr nz,0279 */
    c->pc = 0x0274u;
    if (!(c->f & BB_F_Z)) goto L0279;
    /* 0276  11 97 02     ld de,0297 */
    c->pc = 0x0276u;
    bb_set_de(c, 0x0297u);
L0279:
    /* 0279  CD 84 0D     call 0D84 */
    c->pc = 0x0279u;
    bb_push16(c, 0x027Cu);
    bb_call(c, 0x0D84u);
    /* 027C  1A           ld a,(de) */
    c->pc = 0x027Cu;
    c->a = RD8(bb_get_de(c));
    /* 027D  4F           ld c,a */
    c->pc = 0x027Du;
    c->c = c->a;
    /* 027E  3A CB E1     ld a,(E1CB) */
    c->pc = 0x027Eu;
    c->a = RD8(0xE1CBu);
    /* 0281  E6 07        and a,07 */
    c->pc = 0x0281u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 0283  32 CC E1     ld (E1CC),a */
    c->pc = 0x0283u;
    WR8(0xE1CCu, c->a);
    /* 0286  3A CB E1     ld a,(E1CB) */
    c->pc = 0x0286u;
    c->a = RD8(0xE1CBu);
    /* 0289  E6 F8        and a,F8 */
    c->pc = 0x0289u;
    c->a = bb_and8(c, c->a, 0xF8u);
    /* 028B  B1           or a,c */
    c->pc = 0x028Bu;
    c->a = bb_or8(c, c->a, c->c);
    /* 028C  32 CB E1     ld (E1CB),a */
    c->pc = 0x028Cu;
    WR8(0xE1CBu, c->a);
    /* 028F  32 40 FB     ld (FB40),a */
    c->pc = 0x028Fu;
    WR8(0xFB40u, c->a);
    /* 0292  C9           ret */
    c->pc = 0x0292u;
    c->pc = bb_pop16(c);
    return;
L0295:
    /* 0295  06 07        ld b,07 */
    c->pc = 0x0295u;
    c->b = 0x07u;
    /* 0297  04           inc b */
    c->pc = 0x0297u;
    c->b = bb_inc8(c, c->b);
    /* 0298  05           dec b */
    c->pc = 0x0298u;
    c->b = bb_dec8(c, c->b);
    /* 0299  00           nop */
    c->pc = 0x0299u;
    (void)0;
    /* 029A  01 3A CC     ld bc,CC3A */
    c->pc = 0x029Au;
    bb_set_bc(c, 0xCC3Au);
    /* 029D  E1           pop hl */
    c->pc = 0x029Du;
    bb_set_hl(c, bb_pop16(c));
L029E:
    /* 029E  4F           ld c,a */
    c->pc = 0x029Eu;
    c->c = c->a;
    /* 029F  3A CB E1     ld a,(E1CB) */
    c->pc = 0x029Fu;
    c->a = RD8(0xE1CBu);
    /* 02A2  E6 F8        and a,F8 */
    c->pc = 0x02A2u;
    c->a = bb_and8(c, c->a, 0xF8u);
    /* gap after 0x02A2: the previous block had no terminator */
    bb_unsupported(c, 0x02A4u, "control left the recovered block");
    return;
L02A3:
    /* 02A3  F8           ret m */
    c->pc = 0x02A3u;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 02A4  B1           or a,c */
    c->pc = 0x02A4u;
    c->a = bb_or8(c, c->a, c->c);
    /* 02A5  32 CB E1     ld (E1CB),a */
    c->pc = 0x02A5u;
    WR8(0xE1CBu, c->a);
    /* 02A8  32 40 FB     ld (FB40),a */
    c->pc = 0x02A8u;
    WR8(0xFB40u, c->a);
    /* 02AB  C9           ret */
    c->pc = 0x02ABu;
    c->pc = bb_pop16(c);
    return;
L02AD:
    /* 02AD  D0           ret nc */
    c->pc = 0x02ADu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 02AE  E1           pop hl */
    c->pc = 0x02AEu;
    bb_set_hl(c, bb_pop16(c));
    /* 02AF  06 10        ld b,10 */
    c->pc = 0x02AFu;
    c->b = 0x10u;
L02B1:
    /* 02B1  36 10        ld (hl),10 */
    c->pc = 0x02B1u;
    WR8(bb_get_hl(c), 0x10u);
    /* 02B3  23           inc hl */
    c->pc = 0x02B3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02B4  23           inc hl */
    c->pc = 0x02B4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02B5  23           inc hl */
    c->pc = 0x02B5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02B6  23           inc hl */
    c->pc = 0x02B6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02B7  10 F8        djnz 02B1 */
    c->pc = 0x02B7u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L02B1;
    /* 02B9  C9           ret */
    c->pc = 0x02B9u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_026C(bb_cpu *c)
{
    /* 026C  11 93 02     ld de,0293 */
    c->pc = 0x026Cu;
    bb_set_de(c, 0x0293u);
    /* 026F  21 21 FC     ld hl,FC21 */
    c->pc = 0x026Fu;
    bb_set_hl(c, 0xFC21u);
    /* 0272  CB 7E        bit 7,(hl) */
    c->pc = 0x0272u;
    bb_bit(c, 7u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0274  20 03        jr nz,0279 */
    c->pc = 0x0274u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0279u);
        return;
    }
}


void m_sub_029B(bb_cpu *c)
{
    /* 029B  3A CC E1     ld a,(E1CC) */
    c->pc = 0x029Bu;
    c->a = RD8(0xE1CCu);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x029Bu, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x02A4
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_02A4(bb_cpu *c)
{
    c->pc = 0x02A4u;
    bb_unsupported(c, 0x02A4u, "no instruction recovered");
    return;
}


void m_sub_02AC(bb_cpu *c)
{
    /* 02AC  21 D0 E1     ld hl,E1D0 */
    c->pc = 0x02ACu;
    bb_set_hl(c, 0xE1D0u);
    /* 02AF  06 10        ld b,10 */
    c->pc = 0x02AFu;
    c->b = 0x10u;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x02ACu, "control falls off the recovered function");
    return;
}


void m_sub_02BA(bb_cpu *c)
{
    /* 02BA  21 D0 E1     ld hl,E1D0 */
    c->pc = 0x02BAu;
    bb_set_hl(c, 0xE1D0u);
    /* 02BD  06 10        ld b,10 */
    c->pc = 0x02BDu;
    c->b = 0x10u;
L02BF:
    /* 02BF  36 11        ld (hl),11 */
    c->pc = 0x02BFu;
    WR8(bb_get_hl(c), 0x11u);
    /* 02C1  23           inc hl */
    c->pc = 0x02C1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02C2  23           inc hl */
    c->pc = 0x02C2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02C3  23           inc hl */
    c->pc = 0x02C3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02C4  23           inc hl */
    c->pc = 0x02C4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02C5  10 F8        djnz 02BF */
    c->pc = 0x02C5u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L02BF;
    /* 02C7  C9           ret */
    c->pc = 0x02C7u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_02C8(bb_cpu *c)
{
    /* 02C8  21 D0 E1     ld hl,E1D0 */
    c->pc = 0x02C8u;
    bb_set_hl(c, 0xE1D0u);
    /* 02CB  06 10        ld b,10 */
    c->pc = 0x02CBu;
    c->b = 0x10u;
L02CD:
    /* 02CD  36 19        ld (hl),19 */
    c->pc = 0x02CDu;
    WR8(bb_get_hl(c), 0x19u);
    /* 02CF  23           inc hl */
    c->pc = 0x02CFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02D0  23           inc hl */
    c->pc = 0x02D0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02D1  23           inc hl */
    c->pc = 0x02D1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02D2  23           inc hl */
    c->pc = 0x02D2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02D3  10 F8        djnz 02CD */
    c->pc = 0x02D3u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L02CD;
    /* 02D5  C9           ret */
    c->pc = 0x02D5u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_02D6(bb_cpu *c)
{
    /* 02D6  21 D0 E1     ld hl,E1D0 */
    c->pc = 0x02D6u;
    bb_set_hl(c, 0xE1D0u);
    /* 02D9  06 10        ld b,10 */
    c->pc = 0x02D9u;
    c->b = 0x10u;
L02DB:
    /* 02DB  36 1A        ld (hl),1A */
    c->pc = 0x02DBu;
    WR8(bb_get_hl(c), 0x1Au);
    /* 02DD  23           inc hl */
    c->pc = 0x02DDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02DE  23           inc hl */
    c->pc = 0x02DEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02DF  23           inc hl */
    c->pc = 0x02DFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02E0  23           inc hl */
    c->pc = 0x02E0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02E1  10 F8        djnz 02DB */
    c->pc = 0x02E1u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L02DB;
    /* 02E3  C9           ret */
    c->pc = 0x02E3u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_02E4(bb_cpu *c)
{
    /* 02E4  21 F8 E2     ld hl,E2F8 */
    c->pc = 0x02E4u;
    bb_set_hl(c, 0xE2F8u);
    /* 02E7  06 10        ld b,10 */
    c->pc = 0x02E7u;
    c->b = 0x10u;
L02E9:
    /* 02E9  36 10        ld (hl),10 */
    c->pc = 0x02E9u;
    WR8(bb_get_hl(c), 0x10u);
    /* 02EB  23           inc hl */
    c->pc = 0x02EBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02EC  23           inc hl */
    c->pc = 0x02ECu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02ED  23           inc hl */
    c->pc = 0x02EDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02EE  23           inc hl */
    c->pc = 0x02EEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02EF  10 F8        djnz 02E9 */
    c->pc = 0x02EFu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L02E9;
    /* 02F1  C9           ret */
    c->pc = 0x02F1u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_02F2(bb_cpu *c)
{
    /* 02F2  21 D8 E2     ld hl,E2D8 */
    c->pc = 0x02F2u;
    bb_set_hl(c, 0xE2D8u);
    /* 02F5  06 10        ld b,10 */
    c->pc = 0x02F5u;
    c->b = 0x10u;
L02F7:
    /* 02F7  36 11        ld (hl),11 */
    c->pc = 0x02F7u;
    WR8(bb_get_hl(c), 0x11u);
    /* 02F9  23           inc hl */
    c->pc = 0x02F9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02FA  23           inc hl */
    c->pc = 0x02FAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02FB  23           inc hl */
    c->pc = 0x02FBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02FC  23           inc hl */
    c->pc = 0x02FCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02FD  10 F8        djnz 02F7 */
    c->pc = 0x02FDu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L02F7;
    /* 02FF  C9           ret */
    c->pc = 0x02FFu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0300(bb_cpu *c)
{
    /* 0300  21 F8 E2     ld hl,E2F8 */
    c->pc = 0x0300u;
    bb_set_hl(c, 0xE2F8u);
    /* 0303  06 10        ld b,10 */
    c->pc = 0x0303u;
    c->b = 0x10u;
L0305:
    /* 0305  36 1A        ld (hl),1A */
    c->pc = 0x0305u;
    WR8(bb_get_hl(c), 0x1Au);
    /* 0307  23           inc hl */
    c->pc = 0x0307u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0308  23           inc hl */
    c->pc = 0x0308u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0309  23           inc hl */
    c->pc = 0x0309u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 030A  23           inc hl */
    c->pc = 0x030Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 030B  10 F8        djnz 0305 */
    c->pc = 0x030Bu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0305;
    /* 030D  C9           ret */
    c->pc = 0x030Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0301(bb_cpu *c)
{
    /* 0301  F8           ret m */
    c->pc = 0x0301u;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0302  E2 06 10     jp po,1006 */
    c->pc = 0x0302u;
    if (!(c->f & BB_F_PV)) goto L1006;
L1006:
    /* 1006  37           scf */
    c->pc = 0x1006u;
    bb_scf(c);
    /* 1007  C9           ret */
    c->pc = 0x1007u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x0302
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_0302(bb_cpu *c)
{
    c->pc = 0x0302u;
    bb_unsupported(c, 0x0302u, "no instruction recovered");
    return;
}


void m_sub_030E(bb_cpu *c)
{
    /* 030E  21 F8 E2     ld hl,E2F8 */
    c->pc = 0x030Eu;
    bb_set_hl(c, 0xE2F8u);
    /* 0311  06 10        ld b,10 */
    c->pc = 0x0311u;
    c->b = 0x10u;
L0313:
    /* 0313  36 1B        ld (hl),1B */
    c->pc = 0x0313u;
    WR8(bb_get_hl(c), 0x1Bu);
    /* 0315  23           inc hl */
    c->pc = 0x0315u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0316  23           inc hl */
    c->pc = 0x0316u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0317  23           inc hl */
    c->pc = 0x0317u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0318  23           inc hl */
    c->pc = 0x0318u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0319  10 F8        djnz 0313 */
    c->pc = 0x0319u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0313;
    /* 031B  C9           ret */
    c->pc = 0x031Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_031C(bb_cpu *c)
{
    /* 031C  21 CE E1     ld hl,E1CE */
    c->pc = 0x031Cu;
    bb_set_hl(c, 0xE1CEu);
    /* 031F  36 9A        ld (hl),9A */
    c->pc = 0x031Fu;
    WR8(bb_get_hl(c), 0x9Au);
    /* 0321  01 DB 0F     ld bc,0FDB */
    c->pc = 0x0321u;
    bb_set_bc(c, 0x0FDBu);
    /* 0324  21 D2 E1     ld hl,E1D2 */
    c->pc = 0x0324u;
    bb_set_hl(c, 0xE1D2u);
L0327:
    /* 0327  71           ld (hl),c */
    c->pc = 0x0327u;
    WR8(bb_get_hl(c), c->c);
    /* 0328  23           inc hl */
    c->pc = 0x0328u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0329  23           inc hl */
    c->pc = 0x0329u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 032A  23           inc hl */
    c->pc = 0x032Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 032B  23           inc hl */
    c->pc = 0x032Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 032C  0C           inc c */
    c->pc = 0x032Cu;
    c->c = bb_inc8(c, c->c);
    /* 032D  10 F8        djnz 0327 */
    c->pc = 0x032Du;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0327;
    /* 032F  C9           ret */
    c->pc = 0x032Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0330(bb_cpu *c)
{
    /* 0330  21 D5 E2     ld hl,E2D5 */
    c->pc = 0x0330u;
    bb_set_hl(c, 0xE2D5u);
    /* 0333  01 40 00     ld bc,0040 */
    c->pc = 0x0333u;
    bb_set_bc(c, 0x0040u);
    /* 0336  CD 50 0D     call 0D50 */
    c->pc = 0x0336u;
    bb_push16(c, 0x0339u);
    bb_call(c, 0x0D50u);
    /* 0339  21 F5 E2     ld hl,E2F5 */
    c->pc = 0x0339u;
    bb_set_hl(c, 0xE2F5u);
    /* 033C  11 52 03     ld de,0352 */
    c->pc = 0x033Cu;
    bb_set_de(c, 0x0352u);
    /* 033F  06 10        ld b,10 */
    c->pc = 0x033Fu;
    c->b = 0x10u;
L0341:
    /* 0341  36 00        ld (hl),00 */
    c->pc = 0x0341u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0343  23           inc hl */
    c->pc = 0x0343u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0344  1A           ld a,(de) */
    c->pc = 0x0344u;
    c->a = RD8(bb_get_de(c));
    /* 0345  77           ld (hl),a */
    c->pc = 0x0345u;
    WR8(bb_get_hl(c), c->a);
    /* 0346  23           inc hl */
    c->pc = 0x0346u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0347  13           inc de */
    c->pc = 0x0347u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0348  1A           ld a,(de) */
    c->pc = 0x0348u;
    c->a = RD8(bb_get_de(c));
    /* 0349  77           ld (hl),a */
    c->pc = 0x0349u;
    WR8(bb_get_hl(c), c->a);
    /* 034A  23           inc hl */
    c->pc = 0x034Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 034B  13           inc de */
    c->pc = 0x034Bu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 034C  36 00        ld (hl),00 */
    c->pc = 0x034Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 034E  23           inc hl */
    c->pc = 0x034Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 034F  10 F0        djnz 0341 */
    c->pc = 0x034Fu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0341;
    /* 0351  C9           ret */
    c->pc = 0x0351u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0339(bb_cpu *c)
{
    /* 0339  21 F5 E2     ld hl,E2F5 */
    c->pc = 0x0339u;
    bb_set_hl(c, 0xE2F5u);
    /* 033C  11 52 03     ld de,0352 */
    c->pc = 0x033Cu;
    bb_set_de(c, 0x0352u);
    /* 033F  06 10        ld b,10 */
    c->pc = 0x033Fu;
    c->b = 0x10u;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0339u, "control falls off the recovered function");
    return;
}


void m_sub_033E(bb_cpu *c)
{
    /* 033E  03           inc bc */
    c->pc = 0x033Eu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 033F  06 10        ld b,10 */
    c->pc = 0x033Fu;
    c->b = 0x10u;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x033Eu, "control falls off the recovered function");
    return;
}


void m_sub_0372(bb_cpu *c)
{
    /* 0372  21 F5 E2     ld hl,E2F5 */
    c->pc = 0x0372u;
    bb_set_hl(c, 0xE2F5u);
    /* 0375  01 40 00     ld bc,0040 */
    c->pc = 0x0375u;
    bb_set_bc(c, 0x0040u);
    /* 0378  CD 50 0D     call 0D50 */
    c->pc = 0x0378u;
    bb_push16(c, 0x037Bu);
    bb_call(c, 0x0D50u);
    /* 037B  21 D5 E2     ld hl,E2D5 */
    c->pc = 0x037Bu;
    bb_set_hl(c, 0xE2D5u);
    /* 037E  11 94 03     ld de,0394 */
    c->pc = 0x037Eu;
    bb_set_de(c, 0x0394u);
    /* 0381  06 10        ld b,10 */
    c->pc = 0x0381u;
    c->b = 0x10u;
L0383:
    /* 0383  36 00        ld (hl),00 */
    c->pc = 0x0383u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0385  23           inc hl */
    c->pc = 0x0385u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0386  1A           ld a,(de) */
    c->pc = 0x0386u;
    c->a = RD8(bb_get_de(c));
    /* 0387  77           ld (hl),a */
    c->pc = 0x0387u;
    WR8(bb_get_hl(c), c->a);
    /* 0388  23           inc hl */
    c->pc = 0x0388u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0389  13           inc de */
    c->pc = 0x0389u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 038A  1A           ld a,(de) */
    c->pc = 0x038Au;
    c->a = RD8(bb_get_de(c));
    /* 038B  77           ld (hl),a */
    c->pc = 0x038Bu;
    WR8(bb_get_hl(c), c->a);
    /* 038C  23           inc hl */
    c->pc = 0x038Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 038D  13           inc de */
    c->pc = 0x038Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 038E  36 00        ld (hl),00 */
    c->pc = 0x038Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* 0390  23           inc hl */
    c->pc = 0x0390u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0391  10 F0        djnz 0383 */
    c->pc = 0x0391u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0383;
    /* 0393  C9           ret */
    c->pc = 0x0393u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_03B4(bb_cpu *c)
{
    /* 03B4  21 00 C0     ld hl,C000 */
    c->pc = 0x03B4u;
    bb_set_hl(c, 0xC000u);
    /* 03B7  11 01 C0     ld de,C001 */
    c->pc = 0x03B7u;
    bb_set_de(c, 0xC001u);
    /* 03BA  01 FE 1C     ld bc,1CFE */
    c->pc = 0x03BAu;
    bb_set_bc(c, 0x1CFEu);
    /* 03BD  36 00        ld (hl),00 */
    c->pc = 0x03BDu;
    WR8(bb_get_hl(c), 0x00u);
    /* 03BF  ED B0        ldir */
    c->pc = 0x03BFu;
    bb_ldir(c);
    /* 03C1  C9           ret */
    c->pc = 0x03C1u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_03C2(bb_cpu *c)
{
    /* 03C2  21 00 C0     ld hl,C000 */
    c->pc = 0x03C2u;
    bb_set_hl(c, 0xC000u);
    /* 03C5  01 00 0C     ld bc,0C00 */
    c->pc = 0x03C5u;
    bb_set_bc(c, 0x0C00u);
    /* 03C8  C3 50 0D     jp 0D50 */
    c->pc = 0x03C8u;
    goto L0D50;
L0D50:
    /* 0D50  36 00        ld (hl),00 */
    c->pc = 0x0D50u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0D52  23           inc hl */
    c->pc = 0x0D52u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0D53  0B           dec bc */
    c->pc = 0x0D53u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 0D54  79           ld a,c */
    c->pc = 0x0D54u;
    c->a = c->c;
    /* 0D55  B0           or a,b */
    c->pc = 0x0D55u;
    c->a = bb_or8(c, c->a, c->b);
    /* 0D56  20 F8        jr nz,0D50 */
    c->pc = 0x0D56u;
    if (!(c->f & BB_F_Z)) goto L0D50;
    /* 0D58  C9           ret */
    c->pc = 0x0D58u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_03CB(bb_cpu *c)
{
    /* 03CB  21 08 CD     ld hl,CD08 */
    c->pc = 0x03CBu;
    bb_set_hl(c, 0xCD08u);
    /* 03CE  18 03        jr 03D3 */
    c->pc = 0x03CEu;
    goto L03D3;
L03D3:
    /* 03D3  06 1C        ld b,1C */
    c->pc = 0x03D3u;
    c->b = 0x1Cu;
L03D5:
    /* 03D5  C5           push bc */
    c->pc = 0x03D5u;
    bb_push16(c, bb_get_bc(c));
    /* 03D6  E5           push hl */
    c->pc = 0x03D6u;
    bb_push16(c, bb_get_hl(c));
    /* 03D7  CD FD 03     call 03FD */
    c->pc = 0x03D7u;
    bb_push16(c, 0x03DAu);
    bb_call(c, 0x03FDu);
    /* 03DA  E1           pop hl */
    c->pc = 0x03DAu;
    bb_set_hl(c, bb_pop16(c));
    /* 03DB  C1           pop bc */
    c->pc = 0x03DBu;
    bb_set_bc(c, bb_pop16(c));
    /* 03DC  23           inc hl */
    c->pc = 0x03DCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 03DD  23           inc hl */
    c->pc = 0x03DDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 03DE  10 F5        djnz 03D5 */
    c->pc = 0x03DEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L03D5;
    /* 03E0  C9           ret */
    c->pc = 0x03E0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_03D0(bb_cpu *c)
{
    /* 03D0  21 08 D5     ld hl,D508 */
    c->pc = 0x03D0u;
    bb_set_hl(c, 0xD508u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x03D0u, "control falls off the recovered function");
    return;
}


void m_sub_03E1(bb_cpu *c)
{
    /* 03E1  21 88 D5     ld hl,D588 */
    c->pc = 0x03E1u;
    bb_set_hl(c, 0xD588u);
    /* 03E4  06 19        ld b,19 */
    c->pc = 0x03E4u;
    c->b = 0x19u;
L03E6:
    /* 03E6  C5           push bc */
    c->pc = 0x03E6u;
    bb_push16(c, bb_get_bc(c));
    /* 03E7  E5           push hl */
    c->pc = 0x03E7u;
    bb_push16(c, bb_get_hl(c));
    /* 03E8  06 1C        ld b,1C */
    c->pc = 0x03E8u;
    c->b = 0x1Cu;
L03EA:
    /* 03EA  36 00        ld (hl),00 */
    c->pc = 0x03EAu;
    WR8(bb_get_hl(c), 0x00u);
    /* 03EC  23           inc hl */
    c->pc = 0x03ECu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 03ED  36 00        ld (hl),00 */
    c->pc = 0x03EDu;
    WR8(bb_get_hl(c), 0x00u);
    /* 03EF  3E 3F        ld a,3F */
    c->pc = 0x03EFu;
    c->a = 0x3Fu;
    /* 03F1  CD 89 0D     call 0D89 */
    c->pc = 0x03F1u;
    bb_push16(c, 0x03F4u);
    bb_call(c, 0x0D89u);
    /* 03F4  10 F4        djnz 03EA */
    c->pc = 0x03F4u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L03EA;
    /* 03F6  E1           pop hl */
    c->pc = 0x03F6u;
    bb_set_hl(c, bb_pop16(c));
    /* 03F7  C1           pop bc */
    c->pc = 0x03F7u;
    bb_set_bc(c, bb_pop16(c));
    /* 03F8  23           inc hl */
    c->pc = 0x03F8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 03F9  23           inc hl */
    c->pc = 0x03F9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 03FA  10 EA        djnz 03E6 */
    c->pc = 0x03FAu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L03E6;
    /* 03FC  C9           ret */
    c->pc = 0x03FCu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_03FD(bb_cpu *c)
{
    /* 03FD  06 20        ld b,20 */
    c->pc = 0x03FDu;
    c->b = 0x20u;
L03FF:
    /* 03FF  36 00        ld (hl),00 */
    c->pc = 0x03FFu;
    WR8(bb_get_hl(c), 0x00u);
    /* 0401  23           inc hl */
    c->pc = 0x0401u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0402  36 00        ld (hl),00 */
    c->pc = 0x0402u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0404  3E 3F        ld a,3F */
    c->pc = 0x0404u;
    c->a = 0x3Fu;
    /* 0406  CD 89 0D     call 0D89 */
    c->pc = 0x0406u;
    bb_push16(c, 0x0409u);
    bb_call(c, 0x0D89u);
    /* 0409  10 F4        djnz 03FF */
    c->pc = 0x0409u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L03FF;
    /* 040B  C9           ret */
    c->pc = 0x040Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0403(bb_cpu *c)
{
    /* 0403  00           nop */
    c->pc = 0x0403u;
    (void)0;
    /* 0404  3E 3F        ld a,3F */
    c->pc = 0x0404u;
    c->a = 0x3Fu;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0403u, "control falls off the recovered function");
    return;
}


void m_sub_0404(bb_cpu *c)
{
    /* 0404  3E 3F        ld a,3F */
    c->pc = 0x0404u;
    c->a = 0x3Fu;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0404u, "control falls off the recovered function");
    return;
}


void m_sub_0406(bb_cpu *c)
{
    /* 0406  CD 89 0D     call 0D89 */
    c->pc = 0x0406u;
    bb_push16(c, 0x0409u);
    bb_call(c, 0x0D89u);
    /* 0409  10 F4        djnz 03FF */
    c->pc = 0x0409u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) {
        bb_call(c, 0x03FFu);
        return;
    }
}


void m_sub_0408(bb_cpu *c)
{
    /* 0408  0D           dec c */
    c->pc = 0x0408u;
    c->c = bb_dec8(c, c->c);
    /* 0409  10 F4        djnz 03FF */
    c->pc = 0x0409u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) {
        bb_call(c, 0x03FFu);
        return;
    }
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x040A
 * PROBLEM:  unresolved edge at 0xE801: branch target is not executable memory
 * EVIDENCE:
 *   - rule emission: 2 block(s), 5 instruction(s), 1 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   040A  F4 C9 21     call p,21C9
 *   040D  0D           dec c
 *   040E  E2 01 E8     jp po,E801
 *   0411  00           nop
 *   0412  C3 50 0D     jp 0D50
 */
void m_sub_040A(bb_cpu *c)
{
    /* 040A  F4 C9 21     call p,21C9 */
    c->pc = 0x040Au;
    if (!(c->f & BB_F_S)) {
        bb_push16(c, 0x040Du);
        bb_call(c, 0x21C9u);
    }
    /* 040D  0D           dec c */
    c->pc = 0x040Du;
    c->c = bb_dec8(c, c->c);
    /* 040E  E2 01 E8     jp po,E801 */
    c->pc = 0x040Eu;
    if (!(c->f & BB_F_PV)) {
        bb_unsupported(c, 0xE801u, "jump target was not recovered");
        return;
    }
    /* 0411  00           nop */
    c->pc = 0x0411u;
    (void)0;
    /* 0412  C3 50 0D     jp 0D50 */
    c->pc = 0x0412u;
    bb_call(c, 0x0D50u);
    return;
}


void m_sub_040C(bb_cpu *c)
{
    /* 040C  21 0D E2     ld hl,E20D */
    c->pc = 0x040Cu;
    bb_set_hl(c, 0xE20Du);
    /* 040F  01 E8 00     ld bc,00E8 */
    c->pc = 0x040Fu;
    bb_set_bc(c, 0x00E8u);
    /* 0412  C3 50 0D     jp 0D50 */
    c->pc = 0x0412u;
    bb_call(c, 0x0D50u);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:fixed:0x040D
 * PROBLEM:  unresolved edge at 0xE801: branch target is not executable memory
 * EVIDENCE:
 *   - rule emission: 1 block(s), 2 instruction(s), 1 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   040D  0D           dec c
 *   040E  E2 01 E8     jp po,E801
 */
void m_sub_040D(bb_cpu *c)
{
    /* 040D  0D           dec c */
    c->pc = 0x040Du;
    c->c = bb_dec8(c, c->c);
    /* 040E  E2 01 E8     jp po,E801 */
    c->pc = 0x040Eu;
    if (!(c->f & BB_F_PV)) {
        bb_unsupported(c, 0xE801u, "jump target was not recovered");
        return;
    }
}


void m_sub_0415(bb_cpu *c)
{
    /* 0415  21 00 C0     ld hl,C000 */
    c->pc = 0x0415u;
    bb_set_hl(c, 0xC000u);
    /* 0418  01 00 0D     ld bc,0D00 */
    c->pc = 0x0418u;
    bb_set_bc(c, 0x0D00u);
    /* 041B  C3 50 0D     jp 0D50 */
    c->pc = 0x041Bu;
    bb_call(c, 0x0D50u);
    return;
}


void m_sub_041E(bb_cpu *c)
{
    /* 041E  21 CD E1     ld hl,E1CD */
    c->pc = 0x041Eu;
    bb_set_hl(c, 0xE1CDu);
    /* 0421  01 68 01     ld bc,0168 */
    c->pc = 0x0421u;
    bb_set_bc(c, 0x0168u);
    /* 0424  C3 50 0D     jp 0D50 */
    c->pc = 0x0424u;
    bb_call(c, 0x0D50u);
    return;
}


void m_sub_0427(bb_cpu *c)
{
    /* 0427  21 CB E1     ld hl,E1CB */
    c->pc = 0x0427u;
    bb_set_hl(c, 0xE1CBu);
    /* 042A  CB F6        set 6,(hl) */
    c->pc = 0x042Au;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 6)));
    /* 042C  7E           ld a,(hl) */
    c->pc = 0x042Cu;
    c->a = RD8(bb_get_hl(c));
    /* 042D  32 40 FB     ld (FB40),a */
    c->pc = 0x042Du;
    WR8(0xFB40u, c->a);
    /* 0430  C9           ret */
    c->pc = 0x0430u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0431(bb_cpu *c)
{
L042C:
    /* 042C  7E           ld a,(hl) */
    c->pc = 0x042Cu;
    c->a = RD8(bb_get_hl(c));
    /* 042D  32 40 FB     ld (FB40),a */
    c->pc = 0x042Du;
    WR8(0xFB40u, c->a);
    /* 0430  C9           ret */
    c->pc = 0x0430u;
    c->pc = bb_pop16(c);
    return;
    /* 0431  21 CB E1     ld hl,E1CB */
    c->pc = 0x0431u;
    bb_set_hl(c, 0xE1CBu);
    /* 0434  CB B6        res 6,(hl) */
    c->pc = 0x0434u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 6)));
    /* 0436  18 F4        jr 042C */
    c->pc = 0x0436u;
    goto L042C;
}


void m_sub_0438(bb_cpu *c)
{
    /* 0438  3A 20 FC     ld a,(FC20) */
    c->pc = 0x0438u;
    c->a = RD8(0xFC20u);
    /* 043B  CB 4F        bit 1,a */
    c->pc = 0x043Bu;
    bb_bit(c, 1u, c->a, c->a);
    /* 043D  28 07        jr z,0446 */
    c->pc = 0x043Du;
    if ((c->f & BB_F_Z)) goto L0446;
    /* 043F  21 CB E1     ld hl,E1CB */
    c->pc = 0x043Fu;
    bb_set_hl(c, 0xE1CBu);
    /* 0442  CB BE        res 7,(hl) */
    c->pc = 0x0442u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 7)));
    /* 0444  18 E6        jr 042C */
    c->pc = 0x0444u;
    bb_call(c, 0x042Cu);
    return;
L0446:
    /* 0446  21 CB E1     ld hl,E1CB */
    c->pc = 0x0446u;
    bb_set_hl(c, 0xE1CBu);
    /* 0449  CB FE        set 7,(hl) */
    c->pc = 0x0449u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 7)));
    /* 044B  18 DF        jr 042C */
    c->pc = 0x044Bu;
    bb_call(c, 0x042Cu);
    return;
}

