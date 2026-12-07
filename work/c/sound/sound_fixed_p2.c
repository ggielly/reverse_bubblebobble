/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  2
 * FUNCTIONS: 21 (direct 19, reconstructed 1, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void snd_sub_0140(bb_cpu *c)
{
    /* 0140  0F           rrca */
    c->pc = 0x0140u;
    bb_rrca(c);
    /* 0141  32 9E 8F     ld (8F9E),a */
    c->pc = 0x0141u;
    WR8(0x8F9Eu, c->a);
    /* 0144  CD 7A 01     call 017A */
    c->pc = 0x0144u;
    bb_push16(c, 0x0147u);
    bb_call(c, 0x017Au);
    /* 0147  21 00 A0     ld hl,A000 */
    c->pc = 0x0147u;
    bb_set_hl(c, 0xA000u);
    /* 014A  06 02        ld b,02 */
    c->pc = 0x014Au;
    c->b = 0x02u;
    /* 014C  3E 54        ld a,54 */
    c->pc = 0x014Cu;
    c->a = 0x54u;
    /* 014E  CD CB 0E     call 0ECB */
    c->pc = 0x014Eu;
    bb_push16(c, 0x0151u);
    bb_call(c, 0x0ECBu);
    /* 0151  06 03        ld b,03 */
    c->pc = 0x0151u;
    c->b = 0x03u;
    /* 0153  3E D5        ld a,D5 */
    c->pc = 0x0153u;
    c->a = 0xD5u;
    /* 0155  CD CB 0E     call 0ECB */
    c->pc = 0x0155u;
    bb_push16(c, 0x0158u);
    bb_call(c, 0x0ECBu);
    /* 0158  06 04        ld b,04 */
    c->pc = 0x0158u;
    c->b = 0x04u;
    /* 015A  3E 80        ld a,80 */
    c->pc = 0x015Au;
    c->a = 0x80u;
    /* 015C  CD CB 0E     call 0ECB */
    c->pc = 0x015Cu;
    bb_push16(c, 0x015Fu);
    bb_call(c, 0x0ECBu);
    /* 015F  3E 01        ld a,01 */
    c->pc = 0x015Fu;
    c->a = 0x01u;
    /* 0161  CD CB 0E     call 0ECB */
    c->pc = 0x0161u;
    bb_push16(c, 0x0164u);
    bb_call(c, 0x0ECBu);
    /* 0164  3E E0        ld a,E0 */
    c->pc = 0x0164u;
    c->a = 0xE0u;
    /* 0166  32 00 B0     ld (B000),a */
    c->pc = 0x0166u;
    WR8(0xB000u, c->a);
    /* 0169  32 01 B0     ld (B001),a */
    c->pc = 0x0169u;
    WR8(0xB001u, c->a);
    /* 016C  FB           ei */
    c->pc = 0x016Cu;
    bb_ei(c);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0140u, "control falls off the recovered function");
    return;
}


void snd_sub_017A(bb_cpu *c)
{
    /* 017A  3E 07        ld a,07 */
    c->pc = 0x017Au;
    c->a = 0x07u;
    /* 017C  77           ld (hl),a */
    c->pc = 0x017Cu;
    WR8(bb_get_hl(c), c->a);
    /* 017D  00           nop */
    c->pc = 0x017Du;
    (void)0;
    /* 017E  00           nop */
    c->pc = 0x017Eu;
    (void)0;
    /* 017F  00           nop */
    c->pc = 0x017Fu;
    (void)0;
    /* 0180  00           nop */
    c->pc = 0x0180u;
    (void)0;
    /* 0181  00           nop */
    c->pc = 0x0181u;
    (void)0;
    /* 0182  23           inc hl */
    c->pc = 0x0182u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0183  3E 3F        ld a,3F */
    c->pc = 0x0183u;
    c->a = 0x3Fu;
    /* 0185  77           ld (hl),a */
    c->pc = 0x0185u;
    WR8(bb_get_hl(c), c->a);
    /* 0186  2B           dec hl */
    c->pc = 0x0186u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 0187  3E 07        ld a,07 */
    c->pc = 0x0187u;
    c->a = 0x07u;
    /* 0189  77           ld (hl),a */
    c->pc = 0x0189u;
    WR8(bb_get_hl(c), c->a);
    /* 018A  00           nop */
    c->pc = 0x018Au;
    (void)0;
    /* 018B  00           nop */
    c->pc = 0x018Bu;
    (void)0;
    /* 018C  00           nop */
    c->pc = 0x018Cu;
    (void)0;
    /* 018D  00           nop */
    c->pc = 0x018Du;
    (void)0;
    /* 018E  00           nop */
    c->pc = 0x018Eu;
    (void)0;
    /* 018F  23           inc hl */
    c->pc = 0x018Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0190  7E           ld a,(hl) */
    c->pc = 0x0190u;
    c->a = RD8(bb_get_hl(c));
    /* 0191  FE 3F        cp a,3F */
    c->pc = 0x0191u;
    bb_cp8(c, c->a, 0x3Fu);
    /* 0193  C8           ret z */
    c->pc = 0x0193u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0194  C7           rst 00h */
    c->pc = 0x0194u;
    bb_push16(c, 0x0195u);
    bb_call(c, 0x00u);
}


void snd_sub_0180(bb_cpu *c)
{
    /* 0180  00           nop */
    c->pc = 0x0180u;
    (void)0;
    /* 0181  00           nop */
    c->pc = 0x0181u;
    (void)0;
    /* 0182  23           inc hl */
    c->pc = 0x0182u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0183  3E 3F        ld a,3F */
    c->pc = 0x0183u;
    c->a = 0x3Fu;
    /* 0185  77           ld (hl),a */
    c->pc = 0x0185u;
    WR8(bb_get_hl(c), c->a);
    /* 0186  2B           dec hl */
    c->pc = 0x0186u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 0187  3E 07        ld a,07 */
    c->pc = 0x0187u;
    c->a = 0x07u;
    /* 0189  77           ld (hl),a */
    c->pc = 0x0189u;
    WR8(bb_get_hl(c), c->a);
    /* 018A  00           nop */
    c->pc = 0x018Au;
    (void)0;
    /* 018B  00           nop */
    c->pc = 0x018Bu;
    (void)0;
    /* 018C  00           nop */
    c->pc = 0x018Cu;
    (void)0;
    /* 018D  00           nop */
    c->pc = 0x018Du;
    (void)0;
    /* 018E  00           nop */
    c->pc = 0x018Eu;
    (void)0;
    /* 018F  23           inc hl */
    c->pc = 0x018Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0190  7E           ld a,(hl) */
    c->pc = 0x0190u;
    c->a = RD8(bb_get_hl(c));
    /* 0191  FE 3F        cp a,3F */
    c->pc = 0x0191u;
    bb_cp8(c, c->a, 0x3Fu);
    /* 0193  C8           ret z */
    c->pc = 0x0193u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void snd_sub_01C0(bb_cpu *c)
{
    /* 01C0  D8           ret c */
    c->pc = 0x01C0u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 01C1  04           inc b */
    c->pc = 0x01C1u;
    c->b = bb_inc8(c, c->b);
    /* 01C2  CD 35 05     call 0535 */
    c->pc = 0x01C2u;
    bb_push16(c, 0x01C5u);
    bb_call(c, 0x0535u);
    /* 01C5  F1           pop af */
    c->pc = 0x01C5u;
    bb_set_af(c, bb_pop16(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x01C0u, "control falls off the recovered function");
    return;
}


void snd_sub_022B(bb_cpu *c)
{
    /* 022B  3A AB 8F     ld a,(8FAB) */
    c->pc = 0x022Bu;
    c->a = RD8(0x8FABu);
    /* 022E  CB 7F        bit 7,a */
    c->pc = 0x022Eu;
    bb_bit(c, 7u, c->a, c->a);
    /* 0230  C0           ret nz */
    c->pc = 0x0230u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L0231:
    /* 0231  3A 00 A0     ld a,(A000) */
    c->pc = 0x0231u;
    c->a = RD8(0xA000u);
    /* 0234  CB 7F        bit 7,a */
    c->pc = 0x0234u;
    bb_bit(c, 7u, c->a, c->a);
    /* 0236  28 F9        jr z,0231 */
    c->pc = 0x0236u;
    if ((c->f & BB_F_Z)) goto L0231;
    /* 0238  3A AB 8F     ld a,(8FAB) */
    c->pc = 0x0238u;
    c->a = RD8(0x8FABu);
    /* 023B  CB FF        set 7,a */
    c->pc = 0x023Bu;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 7));
    /* 023D  32 AB 8F     ld (8FAB),a */
    c->pc = 0x023Du;
    WR8(0x8FABu, c->a);
    /* 0240  06 04        ld b,04 */
    c->pc = 0x0240u;
    c->b = 0x04u;
    /* 0242  3E 80        ld a,80 */
    c->pc = 0x0242u;
    c->a = 0x80u;
    /* 0244  CD CB 0E     call 0ECB */
    c->pc = 0x0244u;
    bb_push16(c, 0x0247u);
    bb_call(c, 0x0ECBu);
    /* 0247  3E 00        ld a,00 */
    c->pc = 0x0247u;
    c->a = 0x00u;
    /* 0249  CD CB 0E     call 0ECB */
    c->pc = 0x0249u;
    bb_push16(c, 0x024Cu);
    bb_call(c, 0x0ECBu);
    /* 024C  C9           ret */
    c->pc = 0x024Cu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0232(bb_cpu *c)
{
    /* 0232  00           nop */
    c->pc = 0x0232u;
    (void)0;
    /* 0233  A0           and a,b */
    c->pc = 0x0233u;
    c->a = bb_and8(c, c->a, c->b);
    /* 0234  CB 7F        bit 7,a */
    c->pc = 0x0234u;
    bb_bit(c, 7u, c->a, c->a);
    /* 0236  28 F9        jr z,0231 */
    c->pc = 0x0236u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x0231u);
        return;
    }
}


void snd_sub_0241(bb_cpu *c)
{
    /* 0241  04           inc b */
    c->pc = 0x0241u;
    c->b = bb_inc8(c, c->b);
    /* 0242  3E 80        ld a,80 */
    c->pc = 0x0242u;
    c->a = 0x80u;
    /* 0244  CD CB 0E     call 0ECB */
    c->pc = 0x0244u;
    bb_push16(c, 0x0247u);
    bb_call(c, 0x0ECBu);
    /* 0247  3E 00        ld a,00 */
    c->pc = 0x0247u;
    c->a = 0x00u;
    /* 0249  CD CB 0E     call 0ECB */
    c->pc = 0x0249u;
    bb_push16(c, 0x024Cu);
    bb_call(c, 0x0ECBu);
    /* 024C  C9           ret */
    c->pc = 0x024Cu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_024D(bb_cpu *c)
{
    /* 024D  3A AB 8F     ld a,(8FAB) */
    c->pc = 0x024Du;
    c->a = RD8(0x8FABu);
    /* 0250  CB 47        bit 0,a */
    c->pc = 0x0250u;
    bb_bit(c, 0u, c->a, c->a);
    /* 0252  28 07        jr z,025B */
    c->pc = 0x0252u;
    if ((c->f & BB_F_Z)) goto L025B;
    /* 0254  3A AC 8F     ld a,(8FAC) */
    c->pc = 0x0254u;
    c->a = RD8(0x8FACu);
    /* 0257  32 00 B0     ld (B000),a */
    c->pc = 0x0257u;
    WR8(0xB000u, c->a);
    /* 025A  C9           ret */
    c->pc = 0x025Au;
    c->pc = bb_pop16(c);
    return;
L025B:
    /* 025B  3A 01 B0     ld a,(B001) */
    c->pc = 0x025Bu;
    c->a = RD8(0xB001u);
    /* 025E  CB 47        bit 0,a */
    c->pc = 0x025Eu;
    bb_bit(c, 0u, c->a, c->a);
    /* 0260  20 05        jr nz,0267 */
    c->pc = 0x0260u;
    if (!(c->f & BB_F_Z)) goto L0267;
    /* 0262  3E E0        ld a,E0 */
    c->pc = 0x0262u;
    c->a = 0xE0u;
    /* 0264  32 00 B0     ld (B000),a */
    c->pc = 0x0264u;
    WR8(0xB000u, c->a);
L0267:
    /* 0267  C9           ret */
    c->pc = 0x0267u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0268(bb_cpu *c)
{
    /* 0268  3A 00 E0     ld a,(E000) */
    c->pc = 0x0268u;
    c->a = RD8(0xE000u);
    /* 026B  FE C3        cp a,C3 */
    c->pc = 0x026Bu;
    bb_cp8(c, c->a, 0xC3u);
    /* 026D  C0           ret nz */
    c->pc = 0x026Du;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 026E  CD 0F E0     call E00F */
    c->pc = 0x026Eu;
    bb_push16(c, 0x0271u);
    bb_call(c, 0xE00Fu);
    /* 0271  C8           ret z */
    c->pc = 0x0271u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0272  CD 09 E0     call E009 */
    c->pc = 0x0272u;
    bb_push16(c, 0x0275u);
    bb_call(c, 0xE009u);
    /* 0275  FE 53        cp a,53 */
    c->pc = 0x0275u;
    bb_cp8(c, c->a, 0x53u);
    /* 0277  C0           ret nz */
    c->pc = 0x0277u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0278  C7           rst 00h */
    c->pc = 0x0278u;
    bb_push16(c, 0x0279u);
    bb_call(c, 0x00u);
}


void snd_sub_0279(bb_cpu *c)
{
    /* 0279  3A 44 01     ld a,(0144) */
    c->pc = 0x0279u;
    c->a = RD8(0x0144u);
    /* 027C  FE CD        cp a,CD */
    c->pc = 0x027Cu;
    bb_cp8(c, c->a, 0xCDu);
    /* 027E  20 22        jr nz,02A2 */
    c->pc = 0x027Eu;
    if (!(c->f & BB_F_Z)) goto L02A2;
    /* 0280  3A 7A 01     ld a,(017A) */
    c->pc = 0x0280u;
    c->a = RD8(0x017Au);
    /* 0283  FE 3E        cp a,3E */
    c->pc = 0x0283u;
    bb_cp8(c, c->a, 0x3Eu);
    /* 0285  20 1B        jr nz,02A2 */
    c->pc = 0x0285u;
    if (!(c->f & BB_F_Z)) goto L02A2;
    /* 0287  3A 91 01     ld a,(0191) */
    c->pc = 0x0287u;
    c->a = RD8(0x0191u);
    /* 028A  FE FE        cp a,FE */
    c->pc = 0x028Au;
    bb_cp8(c, c->a, 0xFEu);
    /* 028C  20 14        jr nz,02A2 */
    c->pc = 0x028Cu;
    if (!(c->f & BB_F_Z)) goto L02A2;
    /* 028E  3A 9D 01     ld a,(019D) */
    c->pc = 0x028Eu;
    c->a = RD8(0x019Du);
    /* 0291  FE CD        cp a,CD */
    c->pc = 0x0291u;
    bb_cp8(c, c->a, 0xCDu);
    /* 0293  20 0D        jr nz,02A2 */
    c->pc = 0x0293u;
    if (!(c->f & BB_F_Z)) goto L02A2;
    /* 0295  3A 1F 02     ld a,(021F) */
    c->pc = 0x0295u;
    c->a = RD8(0x021Fu);
    /* 0298  FE CD        cp a,CD */
    c->pc = 0x0298u;
    bb_cp8(c, c->a, 0xCDu);
    /* 029A  20 06        jr nz,02A2 */
    c->pc = 0x029Au;
    if (!(c->f & BB_F_Z)) goto L02A2;
    /* 029C  3A 2B 02     ld a,(022B) */
    c->pc = 0x029Cu;
    c->a = RD8(0x022Bu);
    /* 029F  FE 3A        cp a,3A */
    c->pc = 0x029Fu;
    bb_cp8(c, c->a, 0x3Au);
    /* 02A1  C8           ret z */
    c->pc = 0x02A1u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L02A2:
    /* 02A2  C7           rst 00h */
    c->pc = 0x02A2u;
    bb_push16(c, 0x02A3u);
    bb_call(c, 0x00u);
L02A3:
    /* 02A3  32 02 B0     ld (B002),a */
    c->pc = 0x02A3u;
    WR8(0xB002u, c->a);
    /* 02A6  3A 80 8F     ld a,(8F80) */
    c->pc = 0x02A6u;
    c->a = RD8(0x8F80u);
    /* 02A9  47           ld b,a */
    c->pc = 0x02A9u;
    c->b = c->a;
    /* 02AA  3A 81 8F     ld a,(8F81) */
    c->pc = 0x02AAu;
    c->a = RD8(0x8F81u);
    /* 02AD  B8           cp a,b */
    c->pc = 0x02ADu;
    bb_cp8(c, c->a, c->b);
    /* 02AE  20 04        jr nz,02B4 */
    c->pc = 0x02AEu;
    if (!(c->f & BB_F_Z)) goto L02B4;
    /* 02B0  32 01 B0     ld (B001),a */
    c->pc = 0x02B0u;
    WR8(0xB001u, c->a);
    /* 02B3  C9           ret */
    c->pc = 0x02B3u;
    c->pc = bb_pop16(c);
    return;
L02B4:
    /* 02B4  3C           inc a */
    c->pc = 0x02B4u;
    c->a = bb_inc8(c, c->a);
    /* 02B5  E6 0F        and a,0F */
    c->pc = 0x02B5u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 02B7  32 81 8F     ld (8F81),a */
    c->pc = 0x02B7u;
    WR8(0x8F81u, c->a);
    /* 02BA  4F           ld c,a */
    c->pc = 0x02BAu;
    c->c = c->a;
    /* 02BB  06 00        ld b,00 */
    c->pc = 0x02BBu;
    c->b = 0x00u;
    /* 02BD  21 82 8F     ld hl,8F82 */
    c->pc = 0x02BDu;
    bb_set_hl(c, 0x8F82u);
    /* 02C0  09           add hl,bc */
    c->pc = 0x02C0u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 02C1  7E           ld a,(hl) */
    c->pc = 0x02C1u;
    c->a = RD8(bb_get_hl(c));
    /* 02C2  FE E0        cp a,E0 */
    c->pc = 0x02C2u;
    bb_cp8(c, c->a, 0xE0u);
    /* 02C4  30 17        jr nc,02DD */
    c->pc = 0x02C4u;
    if (!(c->f & BB_F_C)) goto L02DD;
    /* 02C6  47           ld b,a */
    c->pc = 0x02C6u;
    c->b = c->a;
    /* 02C7  3A AB 8F     ld a,(8FAB) */
    c->pc = 0x02C7u;
    c->a = RD8(0x8FABu);
    /* 02CA  CB 47        bit 0,a */
    c->pc = 0x02CAu;
    bb_bit(c, 0u, c->a, c->a);
    /* 02CC  78           ld a,b */
    c->pc = 0x02CCu;
    c->a = c->b;
    /* 02CD  28 05        jr z,02D4 */
    c->pc = 0x02CDu;
    if ((c->f & BB_F_Z)) goto L02D4;
    /* 02CF  32 AC 8F     ld (8FAC),a */
    c->pc = 0x02CFu;
    WR8(0x8FACu, c->a);
    /* 02D2  18 CF        jr 02A3 */
    c->pc = 0x02D2u;
    goto L02A3;
L02D4:
    /* 02D4  FE 35        cp a,35 */
    c->pc = 0x02D4u;
    bb_cp8(c, c->a, 0x35u);
    /* 02D6  30 CB        jr nc,02A3 */
    c->pc = 0x02D6u;
    if (!(c->f & BB_F_C)) goto L02A3;
    /* 02D8  CD EF 02     call 02EF */
    c->pc = 0x02D8u;
    bb_push16(c, 0x02DBu);
    bb_call(c, 0x02EFu);
    /* 02DB  18 C6        jr 02A3 */
    c->pc = 0x02DBu;
    goto L02A3;
L02DD:
    /* 02DD  FE F0        cp a,F0 */
    c->pc = 0x02DDu;
    bb_cp8(c, c->a, 0xF0u);
    /* 02DF  30 05        jr nc,02E6 */
    c->pc = 0x02DFu;
    if (!(c->f & BB_F_C)) goto L02E6;
    /* 02E1  CD B0 03     call 03B0 */
    c->pc = 0x02E1u;
    bb_push16(c, 0x02E4u);
    bb_call(c, 0x03B0u);
    /* 02E4  18 BD        jr 02A3 */
    c->pc = 0x02E4u;
    goto L02A3;
L02E6:
    /* 02E6  FE FF        cp a,FF */
    c->pc = 0x02E6u;
    bb_cp8(c, c->a, 0xFFu);
    /* 02E8  30 B9        jr nc,02A3 */
    c->pc = 0x02E8u;
    if (!(c->f & BB_F_C)) goto L02A3;
    /* 02EA  CD 4B 04     call 044B */
    c->pc = 0x02EAu;
    bb_push16(c, 0x02EDu);
    bb_call(c, 0x044Bu);
    /* 02ED  18 B4        jr 02A3 */
    c->pc = 0x02EDu;
    goto L02A3;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   sound:fixed:0x02A3
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void snd_sub_02A3(bb_cpu *c)
{
    c->pc = 0x02A3u;
    bb_unsupported(c, 0x02A3u, "no instruction recovered");
    return;
}


void snd_sub_02EF(bb_cpu *c)
{
    /* 02EF  32 01 B0     ld (B001),a */
    c->pc = 0x02EFu;
    WR8(0xB001u, c->a);
    /* 02F2  6F           ld l,a */
    c->pc = 0x02F2u;
    c->l = c->a;
    /* 02F3  26 00        ld h,00 */
    c->pc = 0x02F3u;
    c->h = 0x00u;
    /* 02F5  29           add hl,hl */
    c->pc = 0x02F5u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 02F6  11 9C 32     ld de,329C */
    c->pc = 0x02F6u;
    bb_set_de(c, 0x329Cu);
    /* 02F9  19           add hl,de */
    c->pc = 0x02F9u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 02FA  4E           ld c,(hl) */
    c->pc = 0x02FAu;
    c->c = RD8(bb_get_hl(c));
    /* 02FB  23           inc hl */
    c->pc = 0x02FBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 02FC  46           ld b,(hl) */
    c->pc = 0x02FCu;
    c->b = RD8(bb_get_hl(c));
    /* 02FD  57           ld d,a */
    c->pc = 0x02FDu;
    c->d = c->a;
    /* 02FE  0A           ld a,(bc) */
    c->pc = 0x02FEu;
    c->a = RD8(bb_get_bc(c));
    /* 02FF  A7           and a,a */
    c->pc = 0x02FFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0300  C8           ret z */
    c->pc = 0x0300u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0301  FE 1B        cp a,1B */
    c->pc = 0x0301u;
    bb_cp8(c, c->a, 0x1Bu);
    /* 0303  38 04        jr c,0309 */
    c->pc = 0x0303u;
    if ((c->f & BB_F_C)) goto L0309;
    /* 0305  CD 32 03     call 0332 */
    c->pc = 0x0305u;
    bb_push16(c, 0x0308u);
    bb_call(c, 0x0332u);
    /* 0308  C9           ret */
    c->pc = 0x0308u;
    c->pc = bb_pop16(c);
    return;
L0309:
    /* 0309  5F           ld e,a */
    c->pc = 0x0309u;
    c->e = c->a;
    /* 030A  60           ld h,b */
    c->pc = 0x030Au;
    c->h = c->b;
    /* 030B  69           ld l,c */
    c->pc = 0x030Bu;
    c->l = c->c;
L030C:
    /* 030C  23           inc hl */
    c->pc = 0x030Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 030D  4E           ld c,(hl) */
    c->pc = 0x030Du;
    c->c = RD8(bb_get_hl(c));
    /* 030E  23           inc hl */
    c->pc = 0x030Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 030F  7E           ld a,(hl) */
    c->pc = 0x030Fu;
    c->a = RD8(bb_get_hl(c));
    /* 0310  A7           and a,a */
    c->pc = 0x0310u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0311  20 0E        jr nz,0321 */
    c->pc = 0x0311u;
    if (!(c->f & BB_F_Z)) goto L0321;
    /* 0313  79           ld a,c */
    c->pc = 0x0313u;
    c->a = c->c;
    /* 0314  E5           push hl */
    c->pc = 0x0314u;
    bb_push16(c, bb_get_hl(c));
    /* 0315  32 02 B0     ld (B002),a */
    c->pc = 0x0315u;
    WR8(0xB002u, c->a);
    /* 0318  CD B3 00     call 00B3 */
    c->pc = 0x0318u;
    bb_push16(c, 0x031Bu);
    bb_call(c, 0x00B3u);
    /* 031B  32 01 B0     ld (B001),a */
    c->pc = 0x031Bu;
    WR8(0xB001u, c->a);
    /* 031E  E1           pop hl */
    c->pc = 0x031Eu;
    bb_set_hl(c, bb_pop16(c));
    /* 031F  18 0D        jr 032E */
    c->pc = 0x031Fu;
    goto L032E;
L0321:
    /* 0321  47           ld b,a */
    c->pc = 0x0321u;
    c->b = c->a;
    /* 0322  0A           ld a,(bc) */
    c->pc = 0x0322u;
    c->a = RD8(bb_get_bc(c));
    /* 0323  FE 1B        cp a,1B */
    c->pc = 0x0323u;
    bb_cp8(c, c->a, 0x1Bu);
    /* 0325  38 07        jr c,032E */
    c->pc = 0x0325u;
    if ((c->f & BB_F_C)) goto L032E;
    /* 0327  D5           push de */
    c->pc = 0x0327u;
    bb_push16(c, bb_get_de(c));
    /* 0328  E5           push hl */
    c->pc = 0x0328u;
    bb_push16(c, bb_get_hl(c));
    /* 0329  CD 32 03     call 0332 */
    c->pc = 0x0329u;
    bb_push16(c, 0x032Cu);
    bb_call(c, 0x0332u);
    /* 032C  E1           pop hl */
    c->pc = 0x032Cu;
    bb_set_hl(c, bb_pop16(c));
    /* 032D  D1           pop de */
    c->pc = 0x032Du;
    bb_set_de(c, bb_pop16(c));
L032E:
    /* 032E  1D           dec e */
    c->pc = 0x032Eu;
    c->e = bb_dec8(c, c->e);
    /* 032F  20 DB        jr nz,030C */
    c->pc = 0x032Fu;
    if (!(c->f & BB_F_Z)) goto L030C;
    /* 0331  C9           ret */
    c->pc = 0x0331u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_02FE(bb_cpu *c)
{
    /* 02FE  0A           ld a,(bc) */
    c->pc = 0x02FEu;
    c->a = RD8(bb_get_bc(c));
    /* 02FF  A7           and a,a */
    c->pc = 0x02FFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 0300  C8           ret z */
    c->pc = 0x0300u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void snd_sub_0332(bb_cpu *c)
{
    /* 0332  6F           ld l,a */
    c->pc = 0x0332u;
    c->l = c->a;
    /* 0333  3A AA 8F     ld a,(8FAA) */
    c->pc = 0x0333u;
    c->a = RD8(0x8FAAu);
    /* 0336  A7           and a,a */
    c->pc = 0x0336u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0337  C8           ret z */
    c->pc = 0x0337u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0338  7D           ld a,l */
    c->pc = 0x0338u;
    c->a = c->l;
    /* 0339  E6 FE        and a,FE */
    c->pc = 0x0339u;
    c->a = bb_and8(c, c->a, 0xFEu);
    /* 033B  FE F0        cp a,F0 */
    c->pc = 0x033Bu;
    bb_cp8(c, c->a, 0xF0u);
    /* 033D  38 04        jr c,0343 */
    c->pc = 0x033Du;
    if ((c->f & BB_F_C)) goto L0343;
    /* 033F  CD C5 03     call 03C5 */
    c->pc = 0x033Fu;
    bb_push16(c, 0x0342u);
    bb_call(c, 0x03C5u);
    /* 0342  C9           ret */
    c->pc = 0x0342u;
    c->pc = bb_pop16(c);
    return;
L0343:
    /* 0343  D6 84        sub a,84 */
    c->pc = 0x0343u;
    c->a = bb_sub8(c, c->a, 0x84u, 0u);
    /* 0345  FE 38        cp a,38 */
    c->pc = 0x0345u;
    bb_cp8(c, c->a, 0x38u);
    /* 0347  D0           ret nc */
    c->pc = 0x0347u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0348  D5           push de */
    c->pc = 0x0348u;
    bb_push16(c, bb_get_de(c));
    /* 0349  16 00        ld d,00 */
    c->pc = 0x0349u;
    c->d = 0x00u;
    /* 034B  5F           ld e,a */
    c->pc = 0x034Bu;
    c->e = c->a;
    /* 034C  21 78 03     ld hl,0378 */
    c->pc = 0x034Cu;
    bb_set_hl(c, 0x0378u);
    /* 034F  19           add hl,de */
    c->pc = 0x034Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0350  5E           ld e,(hl) */
    c->pc = 0x0350u;
    c->e = RD8(bb_get_hl(c));
    /* 0351  23           inc hl */
    c->pc = 0x0351u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0352  56           ld d,(hl) */
    c->pc = 0x0352u;
    c->d = RD8(bb_get_hl(c));
    /* 0353  7B           ld a,e */
    c->pc = 0x0353u;
    c->a = c->e;
    /* 0354  B2           or a,d */
    c->pc = 0x0354u;
    c->a = bb_or8(c, c->a, c->d);
    /* 0355  28 1F        jr z,0376 */
    c->pc = 0x0355u;
    if ((c->f & BB_F_Z)) goto L0376;
    /* 0357  1A           ld a,(de) */
    c->pc = 0x0357u;
    c->a = RD8(bb_get_de(c));
    /* 0358  CB 4F        bit 1,a */
    c->pc = 0x0358u;
    bb_bit(c, 1u, c->a, c->a);
    /* 035A  28 0F        jr z,036B */
    c->pc = 0x035Au;
    if ((c->f & BB_F_Z)) goto L036B;
    /* 035C  21 05 00     ld hl,0005 */
    c->pc = 0x035Cu;
    bb_set_hl(c, 0x0005u);
    /* 035F  19           add hl,de */
    c->pc = 0x035Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0360  6E           ld l,(hl) */
    c->pc = 0x0360u;
    c->l = RD8(bb_get_hl(c));
    /* 0361  03           inc bc */
    c->pc = 0x0361u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 0362  0A           ld a,(bc) */
    c->pc = 0x0362u;
    c->a = RD8(bb_get_bc(c));
    /* 0363  0B           dec bc */
    c->pc = 0x0363u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 0364  E6 F0        and a,F0 */
    c->pc = 0x0364u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 0366  67           ld h,a */
    c->pc = 0x0366u;
    c->h = c->a;
    /* 0367  7D           ld a,l */
    c->pc = 0x0367u;
    c->a = c->l;
    /* 0368  BC           cp a,h */
    c->pc = 0x0368u;
    bb_cp8(c, c->a, c->h);
    /* 0369  38 0B        jr c,0376 */
    c->pc = 0x0369u;
    if ((c->f & BB_F_C)) goto L0376;
L036B:
    /* 036B  EB           ex de,hl */
    c->pc = 0x036Bu;
    bb_ex_de_hl(c);
    /* 036C  36 01        ld (hl),01 */
    c->pc = 0x036Cu;
    WR8(bb_get_hl(c), 0x01u);
    /* 036E  23           inc hl */
    c->pc = 0x036Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 036F  71           ld (hl),c */
    c->pc = 0x036Fu;
    WR8(bb_get_hl(c), c->c);
    /* 0370  23           inc hl */
    c->pc = 0x0370u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0371  70           ld (hl),b */
    c->pc = 0x0371u;
    WR8(bb_get_hl(c), c->b);
    /* 0372  23           inc hl */
    c->pc = 0x0372u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0373  D1           pop de */
    c->pc = 0x0373u;
    bb_set_de(c, bb_pop16(c));
    /* 0374  72           ld (hl),d */
    c->pc = 0x0374u;
    WR8(bb_get_hl(c), c->d);
    /* 0375  C9           ret */
    c->pc = 0x0375u;
    c->pc = bb_pop16(c);
    return;
L0376:
    /* 0376  D1           pop de */
    c->pc = 0x0376u;
    bb_set_de(c, bb_pop16(c));
    /* 0377  C9           ret */
    c->pc = 0x0377u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_03B0(bb_cpu *c)
{
    /* 03B0  32 01 B0     ld (B001),a */
    c->pc = 0x03B0u;
    WR8(0xB001u, c->a);
    /* 03B3  FE EE        cp a,EE */
    c->pc = 0x03B3u;
    bb_cp8(c, c->a, 0xEEu);
    /* 03B5  20 05        jr nz,03BC */
    c->pc = 0x03B5u;
    if (!(c->f & BB_F_Z)) goto L03BC;
    /* 03B7  97           sub a,a */
    c->pc = 0x03B7u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 03B8  32 AA 8F     ld (8FAA),a */
    c->pc = 0x03B8u;
    WR8(0x8FAAu, c->a);
    /* 03BB  C9           ret */
    c->pc = 0x03BBu;
    c->pc = bb_pop16(c);
    return;
L03BC:
    /* 03BC  FE EF        cp a,EF */
    c->pc = 0x03BCu;
    bb_cp8(c, c->a, 0xEFu);
    /* 03BE  C0           ret nz */
    c->pc = 0x03BEu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 03BF  3E 01        ld a,01 */
    c->pc = 0x03BFu;
    c->a = 0x01u;
    /* 03C1  32 AA 8F     ld (8FAA),a */
    c->pc = 0x03C1u;
    WR8(0x8FAAu, c->a);
    /* 03C4  C9           ret */
    c->pc = 0x03C4u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_03C5(bb_cpu *c)
{
    /* 03C5  03           inc bc */
    c->pc = 0x03C5u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 03C6  0A           ld a,(bc) */
    c->pc = 0x03C6u;
    c->a = RD8(bb_get_bc(c));
    /* 03C7  D6 84        sub a,84 */
    c->pc = 0x03C7u;
    c->a = bb_sub8(c, c->a, 0x84u, 0u);
    /* 03C9  FE 38        cp a,38 */
    c->pc = 0x03C9u;
    bb_cp8(c, c->a, 0x38u);
    /* 03CB  D0           ret nc */
    c->pc = 0x03CBu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 03CC  16 00        ld d,00 */
    c->pc = 0x03CCu;
    c->d = 0x00u;
    /* 03CE  5F           ld e,a */
    c->pc = 0x03CEu;
    c->e = c->a;
    /* 03CF  21 78 03     ld hl,0378 */
    c->pc = 0x03CFu;
    bb_set_hl(c, 0x0378u);
    /* 03D2  19           add hl,de */
    c->pc = 0x03D2u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 03D3  5E           ld e,(hl) */
    c->pc = 0x03D3u;
    c->e = RD8(bb_get_hl(c));
    /* 03D4  23           inc hl */
    c->pc = 0x03D4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 03D5  56           ld d,(hl) */
    c->pc = 0x03D5u;
    c->d = RD8(bb_get_hl(c));
    /* 03D6  7B           ld a,e */
    c->pc = 0x03D6u;
    c->a = c->e;
    /* 03D7  B2           or a,d */
    c->pc = 0x03D7u;
    c->a = bb_or8(c, c->a, c->d);
    /* 03D8  C8           ret z */
    c->pc = 0x03D8u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 03D9  ED 53 92 8F  ld (8F92),de */
    c->pc = 0x03D9u;
    bb_write16(c, 0x8F92u, bb_get_de(c));
    /* 03DD  D5           push de */
    c->pc = 0x03DDu;
    bb_push16(c, bb_get_de(c));
    /* 03DE  DD E1        pop ix */
    c->pc = 0x03DEu;
    c->ix = bb_pop16(c);
    /* 03E0  0A           ld a,(bc) */
    c->pc = 0x03E0u;
    c->a = RD8(bb_get_bc(c));
    /* 03E1  D6 84        sub a,84 */
    c->pc = 0x03E1u;
    c->a = bb_sub8(c, c->a, 0x84u, 0u);
    /* 03E3  FE 08        cp a,08 */
    c->pc = 0x03E3u;
    bb_cp8(c, c->a, 0x08u);
    /* 03E5  30 04        jr nc,03EB */
    c->pc = 0x03E5u;
    if (!(c->f & BB_F_C)) goto L03EB;
    /* 03E7  CD 3C 24     call 243C */
    c->pc = 0x03E7u;
    bb_push16(c, 0x03EAu);
    bb_call(c, 0x243Cu);
    /* 03EA  C9           ret */
    c->pc = 0x03EAu;
    c->pc = bb_pop16(c);
    return;
L03EB:
    /* 03EB  FE 14        cp a,14 */
    c->pc = 0x03EBu;
    bb_cp8(c, c->a, 0x14u);
    /* 03ED  30 2E        jr nc,041D */
    c->pc = 0x03EDu;
    if (!(c->f & BB_F_C)) goto L041D;
    /* 03EF  0F           rrca */
    c->pc = 0x03EFu;
    bb_rrca(c);
    /* 03F0  E6 01        and a,01 */
    c->pc = 0x03F0u;
    c->a = bb_and8(c, c->a, 0x01u);
    /* 03F2  32 9D 8F     ld (8F9D),a */
    c->pc = 0x03F2u;
    WR8(0x8F9Du, c->a);
    /* 03F5  21 00 90     ld hl,9000 */
    c->pc = 0x03F5u;
    bb_set_hl(c, 0x9000u);
    /* 03F8  22 9A 8F     ld (8F9A),hl */
    c->pc = 0x03F8u;
    bb_write16(c, 0x8F9Au, bb_get_hl(c));
    /* 03FB  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x03FBu;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 03FF  28 0C        jr z,040D */
    c->pc = 0x03FFu;
    if ((c->f & BB_F_Z)) goto L040D;
    /* 0401  CD 57 15     call 1557 */
    c->pc = 0x0401u;
    bb_push16(c, 0x0404u);
    bb_call(c, 0x1557u);
    /* 0404  DD CB 00 9E  res 3,(ix+00) */
    c->pc = 0x0404u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 3)));
    /* 0408  DD CB 00 A6  res 4,(ix+00) */
    c->pc = 0x0408u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 4)));
    /* 040C  C9           ret */
    c->pc = 0x040Cu;
    c->pc = bb_pop16(c);
    return;
L040D:
    /* 040D  CD 57 15     call 1557 */
    c->pc = 0x040Du;
    bb_push16(c, 0x0410u);
    bb_call(c, 0x1557u);
    /* 0410  DD CB 00 9E  res 3,(ix+00) */
    c->pc = 0x0410u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 3)));
    /* 0414  DD CB 00 A6  res 4,(ix+00) */
    c->pc = 0x0414u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 4)));
    /* 0418  DD CB 00 AE  res 5,(ix+00) */
    c->pc = 0x0418u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 5)));
    /* 041C  C9           ret */
    c->pc = 0x041Cu;
    c->pc = bb_pop16(c);
    return;
L041D:
    /* 041D  0F           rrca */
    c->pc = 0x041Du;
    bb_rrca(c);
    /* 041E  E6 01        and a,01 */
    c->pc = 0x041Eu;
    c->a = bb_and8(c, c->a, 0x01u);
    /* 0420  32 A2 8F     ld (8FA2),a */
    c->pc = 0x0420u;
    WR8(0x8FA2u, c->a);
    /* 0423  21 00 A0     ld hl,A000 */
    c->pc = 0x0423u;
    bb_set_hl(c, 0xA000u);
    /* 0426  22 9A 8F     ld (8F9A),hl */
    c->pc = 0x0426u;
    bb_write16(c, 0x8F9Au, bb_get_hl(c));
    /* 0429  DD CB 00 6E  bit 5,(ix+00) */
    c->pc = 0x0429u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 042D  28 0C        jr z,043B */
    c->pc = 0x042Du;
    if ((c->f & BB_F_Z)) goto L043B;
    /* 042F  CD 7D 07     call 077D */
    c->pc = 0x042Fu;
    bb_push16(c, 0x0432u);
    bb_call(c, 0x077Du);
    /* 0432  DD CB 00 9E  res 3,(ix+00) */
    c->pc = 0x0432u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 3)));
    /* 0436  DD CB 00 A6  res 4,(ix+00) */
    c->pc = 0x0436u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 4)));
    /* 043A  C9           ret */
    c->pc = 0x043Au;
    c->pc = bb_pop16(c);
    return;
L043B:
    /* 043B  CD 7D 07     call 077D */
    c->pc = 0x043Bu;
    bb_push16(c, 0x043Eu);
    bb_call(c, 0x077Du);
    /* 043E  DD CB 00 9E  res 3,(ix+00) */
    c->pc = 0x043Eu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 3)));
    /* 0442  DD CB 00 A6  res 4,(ix+00) */
    c->pc = 0x0442u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 4)));
    /* 0446  DD CB 00 AE  res 5,(ix+00) */
    c->pc = 0x0446u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) & (uint8_t)~(1u << 5)));
    /* 044A  C9           ret */
    c->pc = 0x044Au;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   sound:fixed:0x044B
 * PROBLEM:  indirect jump at 0x045C has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 1 block(s), 14 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   044B  D5           push de
 *   044C  4F           ld c,a
 *   044D  D6 F0        sub a,F0
 *   044F  87           add a,a
 *   0450  5F           ld e,a
 *   0451  16 00        ld d,00
 *   0453  21 81 04     ld hl,0481
 *   0456  19           add hl,de
 *   0457  5E           ld e,(hl)
 *   0458  23           inc hl
 *   0459  56           ld d,(hl)
 *   045A  EB           ex de,hl
 *   045B  D1           pop de
 *   045C  E9           jp (hl)
 */
void snd_sub_044B(bb_cpu *c)
{
    /* 044B  D5           push de */
    c->pc = 0x044Bu;
    bb_push16(c, bb_get_de(c));
    /* 044C  4F           ld c,a */
    c->pc = 0x044Cu;
    c->c = c->a;
    /* 044D  D6 F0        sub a,F0 */
    c->pc = 0x044Du;
    c->a = bb_sub8(c, c->a, 0xF0u, 0u);
    /* 044F  87           add a,a */
    c->pc = 0x044Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0450  5F           ld e,a */
    c->pc = 0x0450u;
    c->e = c->a;
    /* 0451  16 00        ld d,00 */
    c->pc = 0x0451u;
    c->d = 0x00u;
    /* 0453  21 81 04     ld hl,0481 */
    c->pc = 0x0453u;
    bb_set_hl(c, 0x0481u);
    /* 0456  19           add hl,de */
    c->pc = 0x0456u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0457  5E           ld e,(hl) */
    c->pc = 0x0457u;
    c->e = RD8(bb_get_hl(c));
    /* 0458  23           inc hl */
    c->pc = 0x0458u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0459  56           ld d,(hl) */
    c->pc = 0x0459u;
    c->d = RD8(bb_get_hl(c));
    /* 045A  EB           ex de,hl */
    c->pc = 0x045Au;
    bb_ex_de_hl(c);
    /* 045B  D1           pop de */
    c->pc = 0x045Bu;
    bb_set_de(c, bb_pop16(c));
    /* 045C  E9           jp (hl) */
    c->pc = 0x045Cu;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
}


void snd_sub_045D(bb_cpu *c)
{
    /* 045D  3A AB 8F     ld a,(8FAB) */
    c->pc = 0x045Du;
    c->a = RD8(0x8FABu);
    /* 0460  2F           cpl */
    c->pc = 0x0460u;
    bb_cpl(c);
    /* 0461  E6 01        and a,01 */
    c->pc = 0x0461u;
    c->a = bb_and8(c, c->a, 0x01u);
    /* 0463  6F           ld l,a */
    c->pc = 0x0463u;
    c->l = c->a;
    /* 0464  3A AB 8F     ld a,(8FAB) */
    c->pc = 0x0464u;
    c->a = RD8(0x8FABu);
    /* 0467  E6 FE        and a,FE */
    c->pc = 0x0467u;
    c->a = bb_and8(c, c->a, 0xFEu);
    /* 0469  B5           or a,l */
    c->pc = 0x0469u;
    c->a = bb_or8(c, c->a, c->l);
    /* 046A  32 AB 8F     ld (8FAB),a */
    c->pc = 0x046Au;
    WR8(0x8FABu, c->a);
    /* 046D  C9           ret */
    c->pc = 0x046Du;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_046E(bb_cpu *c)
{
    /* 046E  D6 04        sub a,04 */
    c->pc = 0x046Eu;
    c->a = bb_sub8(c, c->a, 0x04u, 0u);
    /* 0470  6F           ld l,a */
    c->pc = 0x0470u;
    c->l = c->a;
    /* 0471  26 00        ld h,00 */
    c->pc = 0x0471u;
    c->h = 0x00u;
    /* 0473  79           ld a,c */
    c->pc = 0x0473u;
    c->a = c->c;
    /* 0474  01 06 33     ld bc,3306 */
    c->pc = 0x0474u;
    bb_set_bc(c, 0x3306u);
    /* 0477  09           add hl,bc */
    c->pc = 0x0477u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0478  4E           ld c,(hl) */
    c->pc = 0x0478u;
    c->c = RD8(bb_get_hl(c));
    /* 0479  23           inc hl */
    c->pc = 0x0479u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 047A  46           ld b,(hl) */
    c->pc = 0x047Au;
    c->b = RD8(bb_get_hl(c));
    /* 047B  57           ld d,a */
    c->pc = 0x047Bu;
    c->d = c->a;
    /* 047C  CD FE 02     call 02FE */
    c->pc = 0x047Cu;
    bb_push16(c, 0x047Fu);
    bb_call(c, 0x02FEu);
    /* 047F  C9           ret */
    c->pc = 0x047Fu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0480(bb_cpu *c)
{
    /* 0480  C9           ret */
    c->pc = 0x0480u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_049F(bb_cpu *c)
{
    /* 049F  32 02 B0     ld (B002),a */
    c->pc = 0x049Fu;
    WR8(0xB002u, c->a);
    /* 04A2  DD CB 04 46  bit 0,(ix+04) */
    c->pc = 0x04A2u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 4)), (uint8_t)(bb_index16(c->ix, 4) >> 8));
    /* 04A6  28 0D        jr z,04B5 */
    c->pc = 0x04A6u;
    if ((c->f & BB_F_Z)) goto L04B5;
    /* 04A8  DD 7E 03     ld a,(ix+03) */
    c->pc = 0x04A8u;
    c->a = RD8(bb_index16(c->ix, 3));
    /* 04AB  32 00 B0     ld (B000),a */
    c->pc = 0x04ABu;
    WR8(0xB000u, c->a);
L04AE:
    /* 04AE  3A 01 B0     ld a,(B001) */
    c->pc = 0x04AEu;
    c->a = RD8(0xB001u);
    /* 04B1  CB 47        bit 0,a */
    c->pc = 0x04B1u;
    bb_bit(c, 0u, c->a, c->a);
    /* 04B3  20 F9        jr nz,04AE */
    c->pc = 0x04B3u;
    if (!(c->f & BB_F_Z)) goto L04AE;
L04B5:
    /* 04B5  DD 7E 08     ld a,(ix+08) */
    c->pc = 0x04B5u;
    c->a = RD8(bb_index16(c->ix, 8));
    /* 04B8  CD B3 00     call 00B3 */
    c->pc = 0x04B8u;
    bb_push16(c, 0x04BBu);
    bb_call(c, 0x00B3u);
    /* 04BB  38 17        jr c,04D4 */
    c->pc = 0x04BBu;
    if ((c->f & BB_F_C)) goto L04D4;
    /* 04BD  3A 00 E0     ld a,(E000) */
    c->pc = 0x04BDu;
    c->a = RD8(0xE000u);
    /* 04C0  FE C3        cp a,C3 */
    c->pc = 0x04C0u;
    bb_cp8(c, c->a, 0xC3u);
    /* 04C2  20 10        jr nz,04D4 */
    c->pc = 0x04C2u;
    if (!(c->f & BB_F_Z)) goto L04D4;
    /* 04C4  0E 49        ld c,49 */
    c->pc = 0x04C4u;
    c->c = 0x49u;
    /* 04C6  CD 0C E0     call E00C */
    c->pc = 0x04C6u;
    bb_push16(c, 0x04C9u);
    bb_call(c, 0xE00Cu);
    /* 04C9  DD 7E 08     ld a,(ix+08) */
    c->pc = 0x04C9u;
    c->a = RD8(bb_index16(c->ix, 8));
    /* 04CC  CD 2D E0     call E02D */
    c->pc = 0x04CCu;
    bb_push16(c, 0x04CFu);
    bb_call(c, 0xE02Du);
    /* 04CF  0E 20        ld c,20 */
    c->pc = 0x04CFu;
    c->c = 0x20u;
    /* 04D1  CD 0C E0     call E00C */
    c->pc = 0x04D1u;
    bb_push16(c, 0x04D4u);
    bb_call(c, 0xE00Cu);
L04D4:
    /* 04D4  32 01 B0     ld (B001),a */
    c->pc = 0x04D4u;
    WR8(0xB001u, c->a);
    /* 04D7  C9           ret */
    c->pc = 0x04D7u;
    c->pc = bb_pop16(c);
    return;
}

