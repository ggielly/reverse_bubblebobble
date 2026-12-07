/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  6
 * FUNCTIONS: 30 (direct 25, reconstructed 0, unknown 5)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_0CAC(bb_cpu *c)
{
    /* 0CAC  3A 1F FC     ld a,(FC1F) */
    c->pc = 0x0CACu;
    c->a = RD8(0xFC1Fu);
    /* 0CAF  CB 47        bit 0,a */
    c->pc = 0x0CAFu;
    bb_bit(c, 0u, c->a, c->a);
    /* 0CB1  C0           ret nz */
    c->pc = 0x0CB1u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0CB2  F3           di */
    c->pc = 0x0CB2u;
    bb_di(c);
    /* 0CB3  21 94 FF     ld hl,FF94 */
    c->pc = 0x0CB3u;
    bb_set_hl(c, 0xFF94u);
    /* 0CB6  36 01        ld (hl),01 */
    c->pc = 0x0CB6u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0CB8  CD B4 03     call 03B4 */
    c->pc = 0x0CB8u;
    bb_push16(c, 0x0CBBu);
    bb_call(c, 0x03B4u);
    /* 0CBB  CD 1E 04     call 041E */
    c->pc = 0x0CBBu;
    bb_push16(c, 0x0CBEu);
    bb_call(c, 0x041Eu);
    /* 0CBE  CD 1C 03     call 031C */
    c->pc = 0x0CBEu;
    bb_push16(c, 0x0CC1u);
    bb_call(c, 0x031Cu);
    /* 0CC1  CD 72 03     call 0372 */
    c->pc = 0x0CC1u;
    bb_push16(c, 0x0CC4u);
    bb_call(c, 0x0372u);
    /* 0CC4  CD 15 04     call 0415 */
    c->pc = 0x0CC4u;
    bb_push16(c, 0x0CC7u);
    bb_call(c, 0x0415u);
    /* 0CC7  CD 30 0B     call 0B30 */
    c->pc = 0x0CC7u;
    bb_push16(c, 0x0CCAu);
    bb_call(c, 0x0B30u);
    /* 0CCA  21 03 DD     ld hl,DD03 */
    c->pc = 0x0CCAu;
    bb_set_hl(c, 0xDD03u);
    /* 0CCD  06 10        ld b,10 */
    c->pc = 0x0CCDu;
    c->b = 0x10u;
L0CCF:
    /* 0CCF  36 10        ld (hl),10 */
    c->pc = 0x0CCFu;
    WR8(bb_get_hl(c), 0x10u);
    /* 0CD1  23           inc hl */
    c->pc = 0x0CD1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0CD2  23           inc hl */
    c->pc = 0x0CD2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0CD3  23           inc hl */
    c->pc = 0x0CD3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0CD4  23           inc hl */
    c->pc = 0x0CD4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0CD5  10 F8        djnz 0CCF */
    c->pc = 0x0CD5u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0CCF;
    /* 0CD7  21 2B DE     ld hl,DE2B */
    c->pc = 0x0CD7u;
    bb_set_hl(c, 0xDE2Bu);
    /* 0CDA  06 10        ld b,10 */
    c->pc = 0x0CDAu;
    c->b = 0x10u;
L0CDC:
    /* 0CDC  36 10        ld (hl),10 */
    c->pc = 0x0CDCu;
    WR8(bb_get_hl(c), 0x10u);
    /* 0CDE  23           inc hl */
    c->pc = 0x0CDEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0CDF  23           inc hl */
    c->pc = 0x0CDFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0CE0  23           inc hl */
    c->pc = 0x0CE0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0CE1  23           inc hl */
    c->pc = 0x0CE1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0CE2  10 F8        djnz 0CDC */
    c->pc = 0x0CE2u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0CDC;
    /* 0CE4  21 FF F7     ld hl,F7FF */
    c->pc = 0x0CE4u;
    bb_set_hl(c, 0xF7FFu);
    /* 0CE7  36 F8        ld (hl),F8 */
    c->pc = 0x0CE7u;
    WR8(bb_get_hl(c), 0xF8u);
    /* 0CE9  21 0F 0D     ld hl,0D0F */
    c->pc = 0x0CE9u;
    bb_set_hl(c, 0x0D0Fu);
    /* 0CEC  11 9C D8     ld de,D89C */
    c->pc = 0x0CECu;
    bb_set_de(c, 0xD89Cu);
    /* 0CEF  0E 00        ld c,00 */
    c->pc = 0x0CEFu;
    c->c = 0x00u;
    /* 0CF1  CD 9A 0E     call 0E9A */
    c->pc = 0x0CF1u;
    bb_push16(c, 0x0CF4u);
    bb_call(c, 0x0E9Au);
    /* 0CF4  3E 00        ld a,00 */
    c->pc = 0x0CF4u;
    c->a = 0x00u;
    /* 0CF6  32 00 FA     ld (FA00),a */
    c->pc = 0x0CF6u;
    WR8(0xFA00u, c->a);
    /* 0CF9  16 06        ld d,06 */
    c->pc = 0x0CF9u;
    c->d = 0x06u;
    /* 0CFB  01 00 00     ld bc,0000 */
    c->pc = 0x0CFBu;
    bb_set_bc(c, 0x0000u);
L0CFE:
    /* 0CFE  21 38 E3     ld hl,E338 */
    c->pc = 0x0CFEu;
    bb_set_hl(c, 0xE338u);
    /* 0D01  34           inc (hl) */
    c->pc = 0x0D01u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0D02  0B           dec bc */
    c->pc = 0x0D02u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 0D03  78           ld a,b */
    c->pc = 0x0D03u;
    c->a = c->b;
    /* 0D04  B1           or a,c */
    c->pc = 0x0D04u;
    c->a = bb_or8(c, c->a, c->c);
    /* 0D05  20 F7        jr nz,0CFE */
    c->pc = 0x0D05u;
    if (!(c->f & BB_F_Z)) goto L0CFE;
    /* 0D07  15           dec d */
    c->pc = 0x0D07u;
    c->d = bb_dec8(c, c->d);
    /* 0D08  20 F4        jr nz,0CFE */
    c->pc = 0x0D08u;
    if (!(c->f & BB_F_Z)) goto L0CFE;
    /* 0D0A  AF           xor a,a */
    c->pc = 0x0D0Au;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0D0B  32 40 FB     ld (FB40),a */
    c->pc = 0x0D0Bu;
    WR8(0xFB40u, c->a);
    /* 0D0E  C7           rst 00h */
    c->pc = 0x0D0Eu;
    bb_push16(c, 0x0D0Fu);
    bb_call(c, 0x00u);
    /* 0D0F  04           inc b */
    c->pc = 0x0D0Fu;
    c->b = bb_inc8(c, c->b);
    /* 0D10  54           ld d,h */
    c->pc = 0x0D10u;
    c->d = c->h;
    /* 0D11  49           ld c,c */
    c->pc = 0x0D11u;
    c->c = c->c;
    /* 0D12  4C           ld c,h */
    c->pc = 0x0D12u;
    c->c = c->h;
    /* 0D13  54           ld d,h */
    c->pc = 0x0D13u;
    c->d = c->h;
    /* 0D14  3A 7A E3     ld a,(E37A) */
    c->pc = 0x0D14u;
    c->a = RD8(0xE37Au);
    /* 0D17  A7           and a,a */
    c->pc = 0x0D17u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0D18  20 10        jr nz,0D2A */
    c->pc = 0x0D18u;
    if (!(c->f & BB_F_Z)) goto L0D2A;
    /* 0D1A  21 7D E3     ld hl,E37D */
    c->pc = 0x0D1Au;
    bb_set_hl(c, 0xE37Du);
    /* 0D1D  36 00        ld (hl),00 */
    c->pc = 0x0D1Du;
    WR8(bb_get_hl(c), 0x00u);
    /* 0D1F  21 30 00     ld hl,0030 */
    c->pc = 0x0D1Fu;
    bb_set_hl(c, 0x0030u);
    /* 0D22  22 7B E3     ld (E37B),hl */
    c->pc = 0x0D22u;
    bb_write16(c, 0xE37Bu, bb_get_hl(c));
    /* 0D25  21 7A E3     ld hl,E37A */
    c->pc = 0x0D25u;
    bb_set_hl(c, 0xE37Au);
    /* 0D28  36 01        ld (hl),01 */
    c->pc = 0x0D28u;
    WR8(bb_get_hl(c), 0x01u);
L0D2A:
    /* 0D2A  ED 5B 7B E3  ld de,(E37B) */
    c->pc = 0x0D2Au;
    bb_set_de(c, bb_read16(c, 0xE37Bu));
    /* 0D2E  1A           ld a,(de) */
    c->pc = 0x0D2Eu;
    c->a = RD8(bb_get_de(c));
    /* 0D2F  21 7D E3     ld hl,E37D */
    c->pc = 0x0D2Fu;
    bb_set_hl(c, 0xE37Du);
    /* 0D32  86           add a,(hl) */
    c->pc = 0x0D32u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 0D33  77           ld (hl),a */
    c->pc = 0x0D33u;
    WR8(bb_get_hl(c), c->a);
    /* 0D34  13           inc de */
    c->pc = 0x0D34u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0D35  21 4F 31     ld hl,314F */
    c->pc = 0x0D35u;
    bb_set_hl(c, 0x314Fu);
    /* 0D38  B7           or a,a */
    c->pc = 0x0D38u;
    c->a = bb_or8(c, c->a, c->a);
    /* 0D39  ED 52        sbc hl,de */
    c->pc = 0x0D39u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 0D3B  28 05        jr z,0D42 */
    c->pc = 0x0D3Bu;
    if ((c->f & BB_F_Z)) goto L0D42;
    /* 0D3D  ED 53 7B E3  ld (E37B),de */
    c->pc = 0x0D3Du;
    bb_write16(c, 0xE37Bu, bb_get_de(c));
    /* 0D41  C9           ret */
    c->pc = 0x0D41u;
    c->pc = bb_pop16(c);
    return;
L0D42:
    /* 0D42  21 7A E3     ld hl,E37A */
    c->pc = 0x0D42u;
    bb_set_hl(c, 0xE37Au);
    /* 0D45  36 00        ld (hl),00 */
    c->pc = 0x0D45u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0D47  3A 7E E3     ld a,(E37E) */
    c->pc = 0x0D47u;
    c->a = RD8(0xE37Eu);
    /* 0D4A  21 7D E3     ld hl,E37D */
    c->pc = 0x0D4Au;
    bb_set_hl(c, 0xE37Du);
    /* 0D4D  BE           cp a,(hl) */
    c->pc = 0x0D4Du;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0D4E  C8           ret z */
    c->pc = 0x0D4Eu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0D4F  C5           push bc */
    c->pc = 0x0D4Fu;
    bb_push16(c, bb_get_bc(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0CACu, "control falls off the recovered function");
    return;
}


void m_sub_0D01(bb_cpu *c)
{
    /* 0D01  34           inc (hl) */
    c->pc = 0x0D01u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0D01u, "control falls off the recovered function");
    return;
}


void m_sub_0D02(bb_cpu *c)
{
    /* 0D02  0B           dec bc */
    c->pc = 0x0D02u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 0D03  78           ld a,b */
    c->pc = 0x0D03u;
    c->a = c->b;
    /* 0D04  B1           or a,c */
    c->pc = 0x0D04u;
    c->a = bb_or8(c, c->a, c->c);
    /* 0D05  20 F7        jr nz,0CFE */
    c->pc = 0x0D05u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0CFEu);
        return;
    }
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x0D14
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_0D14(bb_cpu *c)
{
    c->pc = 0x0D14u;
    bb_unsupported(c, 0x0D14u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x0D50
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_0D50(bb_cpu *c)
{
    c->pc = 0x0D50u;
    bb_unsupported(c, 0x0D50u, "no instruction recovered");
    return;
}


void m_sub_0D62(bb_cpu *c)
{
    /* 0D62  CB 3F        srl a */
    c->pc = 0x0D62u;
    c->a = bb_srl(c, c->a);
    /* 0D64  CB 3F        srl a */
    c->pc = 0x0D64u;
    c->a = bb_srl(c, c->a);
    /* 0D66  CB 3F        srl a */
    c->pc = 0x0D66u;
    c->a = bb_srl(c, c->a);
    /* 0D68  CB 3F        srl a */
    c->pc = 0x0D68u;
    c->a = bb_srl(c, c->a);
    /* 0D6A  C9           ret */
    c->pc = 0x0D6Au;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0D64(bb_cpu *c)
{
    /* 0D64  CB 3F        srl a */
    c->pc = 0x0D64u;
    c->a = bb_srl(c, c->a);
    /* 0D66  CB 3F        srl a */
    c->pc = 0x0D66u;
    c->a = bb_srl(c, c->a);
    /* 0D68  CB 3F        srl a */
    c->pc = 0x0D68u;
    c->a = bb_srl(c, c->a);
    /* 0D6A  C9           ret */
    c->pc = 0x0D6Au;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0D6C(bb_cpu *c)
{
    /* 0D6C  87           add a,a */
    c->pc = 0x0D6Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0D6D  87           add a,a */
    c->pc = 0x0D6Du;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0D6E  87           add a,a */
    c->pc = 0x0D6Eu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0D6F  87           add a,a */
    c->pc = 0x0D6Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0D70  87           add a,a */
    c->pc = 0x0D70u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0D71  C9           ret */
    c->pc = 0x0D71u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0D6D(bb_cpu *c)
{
    /* 0D6D  87           add a,a */
    c->pc = 0x0D6Du;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0D6E  87           add a,a */
    c->pc = 0x0D6Eu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0D6F  87           add a,a */
    c->pc = 0x0D6Fu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0D70  87           add a,a */
    c->pc = 0x0D70u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0D71  C9           ret */
    c->pc = 0x0D71u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0D7F(bb_cpu *c)
{
    /* 0D7F  81           add a,c */
    c->pc = 0x0D7Fu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 0D80  4F           ld c,a */
    c->pc = 0x0D80u;
    c->c = c->a;
    /* 0D81  D0           ret nc */
    c->pc = 0x0D81u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0D82  04           inc b */
    c->pc = 0x0D82u;
    c->b = bb_inc8(c, c->b);
    /* 0D83  C9           ret */
    c->pc = 0x0D83u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0D84(bb_cpu *c)
{
    /* 0D84  83           add a,e */
    c->pc = 0x0D84u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 0D85  5F           ld e,a */
    c->pc = 0x0D85u;
    c->e = c->a;
    /* 0D86  D0           ret nc */
    c->pc = 0x0D86u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0D87  14           inc d */
    c->pc = 0x0D87u;
    c->d = bb_inc8(c, c->d);
    /* 0D88  C9           ret */
    c->pc = 0x0D88u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0D89(bb_cpu *c)
{
    /* 0D89  85           add a,l */
    c->pc = 0x0D89u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 0D8A  6F           ld l,a */
    c->pc = 0x0D8Au;
    c->l = c->a;
    /* 0D8B  D0           ret nc */
    c->pc = 0x0D8Bu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0D8C  24           inc h */
    c->pc = 0x0D8Cu;
    c->h = bb_inc8(c, c->h);
    /* 0D8D  C9           ret */
    c->pc = 0x0D8Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0D8E(bb_cpu *c)
{
    /* 0D8E  6F           ld l,a */
    c->pc = 0x0D8Eu;
    c->l = c->a;
    /* 0D8F  26 00        ld h,00 */
    c->pc = 0x0D8Fu;
    c->h = 0x00u;
    /* 0D91  29           add hl,hl */
    c->pc = 0x0D91u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0D92  29           add hl,hl */
    c->pc = 0x0D92u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0D93  29           add hl,hl */
    c->pc = 0x0D93u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0D94  29           add hl,hl */
    c->pc = 0x0D94u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0D95  29           add hl,hl */
    c->pc = 0x0D95u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0D96  29           add hl,hl */
    c->pc = 0x0D96u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0D97  EB           ex de,hl */
    c->pc = 0x0D97u;
    bb_ex_de_hl(c);
    /* 0D98  C9           ret */
    c->pc = 0x0D98u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0D99(bb_cpu *c)
{
    /* 0D99  1E 00        ld e,00 */
    c->pc = 0x0D99u;
    c->e = 0x00u;
    /* 0D9B  CB 3F        srl a */
    c->pc = 0x0D9Bu;
    c->a = bb_srl(c, c->a);
    /* 0D9D  CB 1B        rr e */
    c->pc = 0x0D9Du;
    c->e = bb_rr(c, c->e);
    /* 0D9F  1F           rra */
    c->pc = 0x0D9Fu;
    bb_rra(c);
    /* 0DA0  CB 1B        rr e */
    c->pc = 0x0DA0u;
    c->e = bb_rr(c, c->e);
    /* 0DA2  1F           rra */
    c->pc = 0x0DA2u;
    bb_rra(c);
    /* 0DA3  CB 1B        rr e */
    c->pc = 0x0DA3u;
    c->e = bb_rr(c, c->e);
    /* 0DA5  57           ld d,a */
    c->pc = 0x0DA5u;
    c->d = c->a;
    /* 0DA6  C9           ret */
    c->pc = 0x0DA6u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0DA7(bb_cpu *c)
{
    /* 0DA7  87           add a,a */
    c->pc = 0x0DA7u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0DA8  85           add a,l */
    c->pc = 0x0DA8u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 0DA9  6F           ld l,a */
    c->pc = 0x0DA9u;
    c->l = c->a;
    /* 0DAA  30 01        jr nc,0DAD */
    c->pc = 0x0DAAu;
    if (!(c->f & BB_F_C)) goto L0DAD;
    /* 0DAC  24           inc h */
    c->pc = 0x0DACu;
    c->h = bb_inc8(c, c->h);
L0DAD:
    /* 0DAD  5E           ld e,(hl) */
    c->pc = 0x0DADu;
    c->e = RD8(bb_get_hl(c));
    /* 0DAE  23           inc hl */
    c->pc = 0x0DAEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0DAF  56           ld d,(hl) */
    c->pc = 0x0DAFu;
    c->d = RD8(bb_get_hl(c));
    /* 0DB0  C9           ret */
    c->pc = 0x0DB0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0DB1(bb_cpu *c)
{
    /* 0DB1  2E 00        ld l,00 */
    c->pc = 0x0DB1u;
    c->l = 0x00u;
    /* 0DB3  67           ld h,a */
    c->pc = 0x0DB3u;
    c->h = c->a;
    /* 0DB4  48           ld c,b */
    c->pc = 0x0DB4u;
    c->c = c->b;
    /* 0DB5  06 00        ld b,00 */
    c->pc = 0x0DB5u;
    c->b = 0x00u;
    /* 0DB7  3E 08        ld a,08 */
    c->pc = 0x0DB7u;
    c->a = 0x08u;
L0DB9:
    /* 0DB9  29           add hl,hl */
    c->pc = 0x0DB9u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0DBA  30 01        jr nc,0DBD */
    c->pc = 0x0DBAu;
    if (!(c->f & BB_F_C)) goto L0DBD;
    /* 0DBC  09           add hl,bc */
    c->pc = 0x0DBCu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
L0DBD:
    /* 0DBD  3D           dec a */
    c->pc = 0x0DBDu;
    c->a = bb_dec8(c, c->a);
    /* 0DBE  20 F9        jr nz,0DB9 */
    c->pc = 0x0DBEu;
    if (!(c->f & BB_F_Z)) goto L0DB9;
    /* 0DC0  C9           ret */
    c->pc = 0x0DC0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0DD9(bb_cpu *c)
{
    /* 0DD9  1E 00        ld e,00 */
    c->pc = 0x0DD9u;
    c->e = 0x00u;
    /* 0DDB  63           ld h,e */
    c->pc = 0x0DDBu;
    c->h = c->e;
    /* 0DDC  6B           ld l,e */
    c->pc = 0x0DDCu;
    c->l = c->e;
    /* 0DDD  87           add a,a */
    c->pc = 0x0DDDu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0DDE  30 02        jr nc,0DE2 */
    c->pc = 0x0DDEu;
    if (!(c->f & BB_F_C)) goto L0DE2;
    /* 0DE0  09           add hl,bc */
    c->pc = 0x0DE0u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0DE1  8B           adc a,e */
    c->pc = 0x0DE1u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0DE2:
    /* 0DE2  29           add hl,hl */
    c->pc = 0x0DE2u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0DE3  8F           adc a,a */
    c->pc = 0x0DE3u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0DE4  30 02        jr nc,0DE8 */
    c->pc = 0x0DE4u;
    if (!(c->f & BB_F_C)) goto L0DE8;
    /* 0DE6  09           add hl,bc */
    c->pc = 0x0DE6u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0DE7  8B           adc a,e */
    c->pc = 0x0DE7u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0DE8:
    /* 0DE8  29           add hl,hl */
    c->pc = 0x0DE8u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0DE9  8F           adc a,a */
    c->pc = 0x0DE9u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0DEA  30 02        jr nc,0DEE */
    c->pc = 0x0DEAu;
    if (!(c->f & BB_F_C)) goto L0DEE;
    /* 0DEC  09           add hl,bc */
    c->pc = 0x0DECu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0DED  8B           adc a,e */
    c->pc = 0x0DEDu;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0DEE:
    /* 0DEE  29           add hl,hl */
    c->pc = 0x0DEEu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0DEF  8F           adc a,a */
    c->pc = 0x0DEFu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0DF0  30 02        jr nc,0DF4 */
    c->pc = 0x0DF0u;
    if (!(c->f & BB_F_C)) goto L0DF4;
    /* 0DF2  09           add hl,bc */
    c->pc = 0x0DF2u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0DF3  8B           adc a,e */
    c->pc = 0x0DF3u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0DF4:
    /* 0DF4  29           add hl,hl */
    c->pc = 0x0DF4u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0DF5  8F           adc a,a */
    c->pc = 0x0DF5u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0DF6  30 02        jr nc,0DFA */
    c->pc = 0x0DF6u;
    if (!(c->f & BB_F_C)) goto L0DFA;
    /* 0DF8  09           add hl,bc */
    c->pc = 0x0DF8u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0DF9  8B           adc a,e */
    c->pc = 0x0DF9u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0DFA:
    /* 0DFA  29           add hl,hl */
    c->pc = 0x0DFAu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0DFB  8F           adc a,a */
    c->pc = 0x0DFBu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0DFC  30 02        jr nc,0E00 */
    c->pc = 0x0DFCu;
    if (!(c->f & BB_F_C)) goto L0E00;
    /* 0DFE  09           add hl,bc */
    c->pc = 0x0DFEu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0DFF  8B           adc a,e */
    c->pc = 0x0DFFu;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0E00:
    /* 0E00  29           add hl,hl */
    c->pc = 0x0E00u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0E01  8F           adc a,a */
    c->pc = 0x0E01u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0E02  30 02        jr nc,0E06 */
    c->pc = 0x0E02u;
    if (!(c->f & BB_F_C)) goto L0E06;
    /* 0E04  09           add hl,bc */
    c->pc = 0x0E04u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0E05  8B           adc a,e */
    c->pc = 0x0E05u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0E06:
    /* 0E06  29           add hl,hl */
    c->pc = 0x0E06u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0E07  8F           adc a,a */
    c->pc = 0x0E07u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0E08  D0           ret nc */
    c->pc = 0x0E08u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0E09  09           add hl,bc */
    c->pc = 0x0E09u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0E0A  8B           adc a,e */
    c->pc = 0x0E0Au;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
    /* 0E0B  C9           ret */
    c->pc = 0x0E0Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0DDB(bb_cpu *c)
{
    /* 0DDB  63           ld h,e */
    c->pc = 0x0DDBu;
    c->h = c->e;
    /* 0DDC  6B           ld l,e */
    c->pc = 0x0DDCu;
    c->l = c->e;
    /* 0DDD  87           add a,a */
    c->pc = 0x0DDDu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 0DDE  30 02        jr nc,0DE2 */
    c->pc = 0x0DDEu;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0x0DE2u);
        return;
    }
}


void m_sub_0E0C(bb_cpu *c)
{
    /* 0E0C  0E 00        ld c,00 */
    c->pc = 0x0E0Cu;
    c->c = 0x00u;
    /* 0E0E  16 08        ld d,08 */
    c->pc = 0x0E0Eu;
    c->d = 0x08u;
L0E10:
    /* 0E10  29           add hl,hl */
    c->pc = 0x0E10u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0E11  AF           xor a,a */
    c->pc = 0x0E11u;
    c->a = bb_xor8(c, c->a, c->a);
    /* 0E12  ED 42        sbc hl,bc */
    c->pc = 0x0E12u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_bc(c), BB_CARRY(c)));
    /* 0E14  23           inc hl */
    c->pc = 0x0E14u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0E15  F2 1B 0E     jp p,0E1B */
    c->pc = 0x0E15u;
    if (!(c->f & BB_F_S)) goto L0E1B;
    /* 0E18  09           add hl,bc */
    c->pc = 0x0E18u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0E19  CB 85        res 0,l */
    c->pc = 0x0E19u;
    c->l = (uint8_t)(c->l & (uint8_t)~(1u << 0));
L0E1B:
    /* 0E1B  15           dec d */
    c->pc = 0x0E1Bu;
    c->d = bb_dec8(c, c->d);
    /* 0E1C  20 F2        jr nz,0E10 */
    c->pc = 0x0E1Cu;
    if (!(c->f & BB_F_Z)) goto L0E10;
    /* 0E1E  C9           ret */
    c->pc = 0x0E1Eu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0E22(bb_cpu *c)
{
    /* 0E22  21 30 0E     ld hl,0E30 */
    c->pc = 0x0E22u;
    bb_set_hl(c, 0x0E30u);
    /* 0E25  CD 89 0D     call 0D89 */
    c->pc = 0x0E25u;
    bb_push16(c, 0x0E28u);
    bb_call(c, 0x0D89u);
    /* 0E28  11 80 E3     ld de,E380 */
    c->pc = 0x0E28u;
    bb_set_de(c, 0xE380u);
    /* 0E2B  06 02        ld b,02 */
    c->pc = 0x0E2Bu;
    c->b = 0x02u;
    /* 0E2D  C3 91 0E     jp 0E91 */
    c->pc = 0x0E2Du;
    goto L0E91;
L0E91:
    /* 0E91  1A           ld a,(de) */
    c->pc = 0x0E91u;
    c->a = RD8(bb_get_de(c));
    /* 0E92  BE           cp a,(hl) */
    c->pc = 0x0E92u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0E93  C0           ret nz */
    c->pc = 0x0E93u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0E94  1B           dec de */
    c->pc = 0x0E94u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 0E95  2B           dec hl */
    c->pc = 0x0E95u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 0E96  10 F9        djnz 0E91 */
    c->pc = 0x0E96u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0E91;
    /* 0E98  C9           ret */
    c->pc = 0x0E98u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0E79(bb_cpu *c)
{
    /* 0E79  21 7F E3     ld hl,E37F */
    c->pc = 0x0E79u;
    bb_set_hl(c, 0xE37Fu);
    /* 0E7C  34           inc (hl) */
    c->pc = 0x0E7Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0E7D  C9           ret */
    c->pc = 0x0E7Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0E7E(bb_cpu *c)
{
L0E5E:
    /* 0E5E  2A 7F E3     ld hl,(E37F) */
    c->pc = 0x0E5Eu;
    bb_set_hl(c, bb_read16(c, 0xE37Fu));
    /* 0E61  29           add hl,hl */
    c->pc = 0x0E61u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0E62  3F           ccf */
    c->pc = 0x0E62u;
    bb_ccf(c);
    /* 0E63  17           rla */
    c->pc = 0x0E63u;
    bb_rla(c);
    /* 0E64  E6 01        and a,01 */
    c->pc = 0x0E64u;
    c->a = bb_and8(c, c->a, 0x01u);
    /* 0E66  4F           ld c,a */
    c->pc = 0x0E66u;
    c->c = c->a;
    /* 0E67  7D           ld a,l */
    c->pc = 0x0E67u;
    c->a = c->l;
    /* 0E68  0F           rrca */
    c->pc = 0x0E68u;
    bb_rrca(c);
    /* 0E69  0F           rrca */
    c->pc = 0x0E69u;
    bb_rrca(c);
    /* 0E6A  0F           rrca */
    c->pc = 0x0E6Au;
    bb_rrca(c);
    /* 0E6B  0F           rrca */
    c->pc = 0x0E6Bu;
    bb_rrca(c);
    /* 0E6C  E6 01        and a,01 */
    c->pc = 0x0E6Cu;
    c->a = bb_and8(c, c->a, 0x01u);
    /* 0E6E  A9           xor a,c */
    c->pc = 0x0E6Eu;
    c->a = bb_xor8(c, c->a, c->c);
    /* 0E6F  4F           ld c,a */
    c->pc = 0x0E6Fu;
    c->c = c->a;
    /* 0E70  7D           ld a,l */
    c->pc = 0x0E70u;
    c->a = c->l;
    /* 0E71  E6 FE        and a,FE */
    c->pc = 0x0E71u;
    c->a = bb_and8(c, c->a, 0xFEu);
    /* 0E73  B1           or a,c */
    c->pc = 0x0E73u;
    c->a = bb_or8(c, c->a, c->c);
    /* 0E74  6F           ld l,a */
    c->pc = 0x0E74u;
    c->l = c->a;
    /* 0E75  22 7F E3     ld (E37F),hl */
    c->pc = 0x0E75u;
    bb_write16(c, 0xE37Fu, bb_get_hl(c));
    /* 0E78  C9           ret */
    c->pc = 0x0E78u;
    c->pc = bb_pop16(c);
    return;
    /* 0E7E  21 80 E3     ld hl,E380 */
    c->pc = 0x0E7Eu;
    bb_set_hl(c, 0xE380u);
    /* 0E81  35           dec (hl) */
    c->pc = 0x0E81u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0E82  C3 5E 0E     jp 0E5E */
    c->pc = 0x0E82u;
    goto L0E5E;
}


void m_sub_0E85(bb_cpu *c)
{
    /* 0E85  C5           push bc */
    c->pc = 0x0E85u;
    bb_push16(c, bb_get_bc(c));
    /* 0E86  D5           push de */
    c->pc = 0x0E86u;
    bb_push16(c, bb_get_de(c));
    /* 0E87  E5           push hl */
    c->pc = 0x0E87u;
    bb_push16(c, bb_get_hl(c));
    /* 0E88  06 03        ld b,03 */
    c->pc = 0x0E88u;
    c->b = 0x03u;
    /* 0E8A  CD 91 0E     call 0E91 */
    c->pc = 0x0E8Au;
    bb_push16(c, 0x0E8Du);
    bb_call(c, 0x0E91u);
    /* 0E8D  E1           pop hl */
    c->pc = 0x0E8Du;
    bb_set_hl(c, bb_pop16(c));
    /* 0E8E  D1           pop de */
    c->pc = 0x0E8Eu;
    bb_set_de(c, bb_pop16(c));
    /* 0E8F  C1           pop bc */
    c->pc = 0x0E8Fu;
    bb_set_bc(c, bb_pop16(c));
    /* 0E90  C9           ret */
    c->pc = 0x0E90u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x0E91
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_0E91(bb_cpu *c)
{
    c->pc = 0x0E91u;
    bb_unsupported(c, 0x0E91u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x0E9A
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_0E9A(bb_cpu *c)
{
    c->pc = 0x0E9Au;
    bb_unsupported(c, 0x0E9Au, "no instruction recovered");
    return;
}


void m_sub_0EAA(bb_cpu *c)
{
L0EAA:
    /* 0EAA  C5           push bc */
    c->pc = 0x0EAAu;
    bb_push16(c, bb_get_bc(c));
    /* 0EAB  FD 5E 00     ld e,(iy+00) */
    c->pc = 0x0EABu;
    c->e = RD8(bb_index16(c->iy, 0));
    /* 0EAE  FD 56 01     ld d,(iy+01) */
    c->pc = 0x0EAEu;
    c->d = RD8(bb_index16(c->iy, 1));
    /* 0EB1  FD 6E 02     ld l,(iy+02) */
    c->pc = 0x0EB1u;
    c->l = RD8(bb_index16(c->iy, 2));
    /* 0EB4  FD 66 03     ld h,(iy+03) */
    c->pc = 0x0EB4u;
    c->h = RD8(bb_index16(c->iy, 3));
    /* 0EB7  FD 4E 04     ld c,(iy+04) */
    c->pc = 0x0EB7u;
    c->c = RD8(bb_index16(c->iy, 4));
    /* 0EBA  CD 9A 0E     call 0E9A */
    c->pc = 0x0EBAu;
    bb_push16(c, 0x0EBDu);
    bb_call(c, 0x0E9Au);
    /* 0EBD  C1           pop bc */
    c->pc = 0x0EBDu;
    bb_set_bc(c, bb_pop16(c));
    /* 0EBE  11 05 00     ld de,0005 */
    c->pc = 0x0EBEu;
    bb_set_de(c, 0x0005u);
    /* 0EC1  FD 19        add iy,de */
    c->pc = 0x0EC1u;
    c->iy = bb_add16(c, c->iy, bb_get_de(c));
    /* 0EC3  10 E5        djnz 0EAA */
    c->pc = 0x0EC3u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0EAA;
    /* 0EC5  C9           ret */
    c->pc = 0x0EC5u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0EC6(bb_cpu *c)
{
L0EC6:
    /* 0EC6  C5           push bc */
    c->pc = 0x0EC6u;
    bb_push16(c, bb_get_bc(c));
    /* 0EC7  E5           push hl */
    c->pc = 0x0EC7u;
    bb_push16(c, bb_get_hl(c));
    /* 0EC8  41           ld b,c */
    c->pc = 0x0EC8u;
    c->b = c->c;
L0EC9:
    /* 0EC9  08           ex af,af' */
    c->pc = 0x0EC9u;
    bb_ex_af(c);
    /* 0ECA  1A           ld a,(de) */
    c->pc = 0x0ECAu;
    c->a = RD8(bb_get_de(c));
    /* 0ECB  77           ld (hl),a */
    c->pc = 0x0ECBu;
    WR8(bb_get_hl(c), c->a);
    /* 0ECC  08           ex af,af' */
    c->pc = 0x0ECCu;
    bb_ex_af(c);
    /* 0ECD  23           inc hl */
    c->pc = 0x0ECDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0ECE  77           ld (hl),a */
    c->pc = 0x0ECEu;
    WR8(bb_get_hl(c), c->a);
    /* 0ECF  13           inc de */
    c->pc = 0x0ECFu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0ED0  08           ex af,af' */
    c->pc = 0x0ED0u;
    bb_ex_af(c);
    /* 0ED1  3E 3F        ld a,3F */
    c->pc = 0x0ED1u;
    c->a = 0x3Fu;
    /* 0ED3  CD 89 0D     call 0D89 */
    c->pc = 0x0ED3u;
    bb_push16(c, 0x0ED6u);
    bb_call(c, 0x0D89u);
    /* 0ED6  08           ex af,af' */
    c->pc = 0x0ED6u;
    bb_ex_af(c);
    /* 0ED7  10 F0        djnz 0EC9 */
    c->pc = 0x0ED7u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0EC9;
    /* 0ED9  E1           pop hl */
    c->pc = 0x0ED9u;
    bb_set_hl(c, bb_pop16(c));
    /* 0EDA  C1           pop bc */
    c->pc = 0x0EDAu;
    bb_set_bc(c, bb_pop16(c));
    /* 0EDB  23           inc hl */
    c->pc = 0x0EDBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0EDC  23           inc hl */
    c->pc = 0x0EDCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0EDD  10 E7        djnz 0EC6 */
    c->pc = 0x0EDDu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0EC6;
    /* 0EDF  C9           ret */
    c->pc = 0x0EDFu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0EE0(bb_cpu *c)
{
    /* 0EE0  21 21 FC     ld hl,FC21 */
    c->pc = 0x0EE0u;
    bb_set_hl(c, 0xFC21u);
    /* 0EE3  CB 76        bit 6,(hl) */
    c->pc = 0x0EE3u;
    bb_bit(c, 6u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0EE5  C0           ret nz */
    c->pc = 0x0EE5u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0EE6  32 FE F7     ld (F7FE),a */
    c->pc = 0x0EE6u;
    WR8(0xF7FEu, c->a);
    /* 0EE9  06 00        ld b,00 */
    c->pc = 0x0EE9u;
    c->b = 0x00u;
    /* 0EEB  CB 47        bit 0,a */
    c->pc = 0x0EEBu;
    bb_bit(c, 0u, c->a, c->a);
    /* 0EED  28 02        jr z,0EF1 */
    c->pc = 0x0EEDu;
    if ((c->f & BB_F_Z)) goto L0EF1;
    /* 0EEF  CB F8        set 7,b */
    c->pc = 0x0EEFu;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 7));
L0EF1:
    /* 0EF1  CB 4F        bit 1,a */
    c->pc = 0x0EF1u;
    bb_bit(c, 1u, c->a, c->a);
    /* 0EF3  28 02        jr z,0EF7 */
    c->pc = 0x0EF3u;
    if ((c->f & BB_F_Z)) goto L0EF7;
    /* 0EF5  CB F0        set 6,b */
    c->pc = 0x0EF5u;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 6));
L0EF7:
    /* 0EF7  CB 57        bit 2,a */
    c->pc = 0x0EF7u;
    bb_bit(c, 2u, c->a, c->a);
    /* 0EF9  28 02        jr z,0EFD */
    c->pc = 0x0EF9u;
    if ((c->f & BB_F_Z)) goto L0EFD;
    /* 0EFB  CB E8        set 5,b */
    c->pc = 0x0EFBu;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 5));
L0EFD:
    /* 0EFD  CB 5F        bit 3,a */
    c->pc = 0x0EFDu;
    bb_bit(c, 3u, c->a, c->a);
    /* 0EFF  28 02        jr z,0F03 */
    c->pc = 0x0EFFu;
    if ((c->f & BB_F_Z)) goto L0F03;
    /* 0F01  CB E0        set 4,b */
    c->pc = 0x0F01u;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 4));
L0F03:
    /* 0F03  CB 67        bit 4,a */
    c->pc = 0x0F03u;
    bb_bit(c, 4u, c->a, c->a);
    /* 0F05  28 02        jr z,0F09 */
    c->pc = 0x0F05u;
    if ((c->f & BB_F_Z)) goto L0F09;
    /* 0F07  CB D8        set 3,b */
    c->pc = 0x0F07u;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 3));
L0F09:
    /* 0F09  CB 6F        bit 5,a */
    c->pc = 0x0F09u;
    bb_bit(c, 5u, c->a, c->a);
    /* 0F0B  28 02        jr z,0F0F */
    c->pc = 0x0F0Bu;
    if ((c->f & BB_F_Z)) goto L0F0F;
    /* 0F0D  CB D0        set 2,b */
    c->pc = 0x0F0Du;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 2));
L0F0F:
    /* 0F0F  CB 77        bit 6,a */
    c->pc = 0x0F0Fu;
    bb_bit(c, 6u, c->a, c->a);
    /* 0F11  28 02        jr z,0F15 */
    c->pc = 0x0F11u;
    if ((c->f & BB_F_Z)) goto L0F15;
    /* 0F13  CB C8        set 1,b */
    c->pc = 0x0F13u;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 1));
L0F15:
    /* 0F15  CB 7F        bit 7,a */
    c->pc = 0x0F15u;
    bb_bit(c, 7u, c->a, c->a);
    /* 0F17  28 02        jr z,0F1B */
    c->pc = 0x0F17u;
    if ((c->f & BB_F_Z)) goto L0F1B;
    /* 0F19  CB C0        set 0,b */
    c->pc = 0x0F19u;
    c->b = (uint8_t)(c->b | (uint8_t)(1u << 0));
L0F1B:
    /* 0F1B  78           ld a,b */
    c->pc = 0x0F1Bu;
    c->a = c->b;
    /* 0F1C  21 FF F7     ld hl,F7FF */
    c->pc = 0x0F1Cu;
    bb_set_hl(c, 0xF7FFu);
    /* 0F1F  46           ld b,(hl) */
    c->pc = 0x0F1Fu;
    c->b = RD8(bb_get_hl(c));
    /* 0F20  77           ld (hl),a */
    c->pc = 0x0F20u;
    WR8(bb_get_hl(c), c->a);
    /* 0F21  78           ld a,b */
    c->pc = 0x0F21u;
    c->a = c->b;
L0F22:
    /* 0F22  BE           cp a,(hl) */
    c->pc = 0x0F22u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0F23  28 FD        jr z,0F22 */
    c->pc = 0x0F23u;
    if ((c->f & BB_F_Z)) goto L0F22;
    /* 0F25  C9           ret */
    c->pc = 0x0F25u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x0F01
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_0F01(bb_cpu *c)
{
    c->pc = 0x0F01u;
    bb_unsupported(c, 0x0F01u, "no instruction recovered");
    return;
}


void m_sub_0F26(bb_cpu *c)
{
    /* 0F26  3A 21 FC     ld a,(FC21) */
    c->pc = 0x0F26u;
    c->a = RD8(0xFC21u);
    /* 0F29  CB 77        bit 6,a */
    c->pc = 0x0F29u;
    bb_bit(c, 6u, c->a, c->a);
    /* 0F2B  C0           ret nz */
    c->pc = 0x0F2Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0F2C  3E 0E        ld a,0E */
    c->pc = 0x0F2Cu;
    c->a = 0x0Eu;
    /* 0F2E  CD E0 0E     call 0EE0 */
    c->pc = 0x0F2Eu;
    bb_push16(c, 0x0F31u);
    bb_call(c, 0x0EE0u);
    /* 0F31  3A 43 E6     ld a,(E643) */
    c->pc = 0x0F31u;
    c->a = RD8(0xE643u);
    /* 0F34  CD 62 0D     call 0D62 */
    c->pc = 0x0F34u;
    bb_push16(c, 0x0F37u);
    bb_call(c, 0x0D62u);
    /* 0F37  E6 0F        and a,0F */
    c->pc = 0x0F37u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 0F39  CD E0 0E     call 0EE0 */
    c->pc = 0x0F39u;
    bb_push16(c, 0x0F3Cu);
    bb_call(c, 0x0EE0u);
    /* 0F3C  3A 43 E6     ld a,(E643) */
    c->pc = 0x0F3Cu;
    c->a = RD8(0xE643u);
    /* 0F3F  CD 6D 0D     call 0D6D */
    c->pc = 0x0F3Fu;
    bb_push16(c, 0x0F42u);
    bb_call(c, 0x0D6Du);
    /* 0F42  E6 F0        and a,F0 */
    c->pc = 0x0F42u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 0F44  5F           ld e,a */
    c->pc = 0x0F44u;
    c->e = c->a;
    /* 0F45  3A 42 E6     ld a,(E642) */
    c->pc = 0x0F45u;
    c->a = RD8(0xE642u);
    /* 0F48  CD 62 0D     call 0D62 */
    c->pc = 0x0F48u;
    bb_push16(c, 0x0F4Bu);
    bb_call(c, 0x0D62u);
    /* 0F4B  B3           or a,e */
    c->pc = 0x0F4Bu;
    c->a = bb_or8(c, c->a, c->e);
    /* 0F4C  CD E0 0E     call 0EE0 */
    c->pc = 0x0F4Cu;
    bb_push16(c, 0x0F4Fu);
    bb_call(c, 0x0EE0u);
    /* 0F4F  3A 42 E6     ld a,(E642) */
    c->pc = 0x0F4Fu;
    c->a = RD8(0xE642u);
    /* 0F52  CD 6D 0D     call 0D6D */
    c->pc = 0x0F52u;
    bb_push16(c, 0x0F55u);
    bb_call(c, 0x0D6Du);
    /* 0F55  E6 F0        and a,F0 */
    c->pc = 0x0F55u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* 0F57  5F           ld e,a */
    c->pc = 0x0F57u;
    c->e = c->a;
    /* 0F58  3A 41 E6     ld a,(E641) */
    c->pc = 0x0F58u;
    c->a = RD8(0xE641u);
    /* 0F5B  CD 62 0D     call 0D62 */
    c->pc = 0x0F5Bu;
    bb_push16(c, 0x0F5Eu);
    bb_call(c, 0x0D62u);
    /* 0F5E  B3           or a,e */
    c->pc = 0x0F5Eu;
    c->a = bb_or8(c, c->a, c->e);
    /* 0F5F  CD E0 0E     call 0EE0 */
    c->pc = 0x0F5Fu;
    bb_push16(c, 0x0F62u);
    bb_call(c, 0x0EE0u);
    /* 0F62  3A 41 E6     ld a,(E641) */
    c->pc = 0x0F62u;
    c->a = RD8(0xE641u);
    /* 0F65  CD 6D 0D     call 0D6D */
    c->pc = 0x0F65u;
    bb_push16(c, 0x0F68u);
    bb_call(c, 0x0D6Du);
    /* 0F68  CD E0 0E     call 0EE0 */
    c->pc = 0x0F68u;
    bb_push16(c, 0x0F6Bu);
    bb_call(c, 0x0EE0u);
    /* 0F6B  3A 4B E6     ld a,(E64B) */
    c->pc = 0x0F6Bu;
    c->a = RD8(0xE64Bu);
    /* 0F6E  3C           inc a */
    c->pc = 0x0F6Eu;
    c->a = bb_inc8(c, c->a);
    /* 0F6F  B7           or a,a */
    c->pc = 0x0F6Fu;
    c->a = bb_or8(c, c->a, c->a);
    /* 0F70  27           daa */
    c->pc = 0x0F70u;
    bb_daa(c);
    /* 0F71  C3 E0 0E     jp 0EE0 */
    c->pc = 0x0F71u;
    bb_call(c, 0x0EE0u);
    return;
}

