/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  31
 * FUNCTIONS: 10 (direct 10, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_6B80(bb_cpu *c)
{
    /* 6B80  CD 29 15     call 1529 */
    c->pc = 0x6B80u;
    bb_push16(c, 0x6B83u);
    bb_call(c, 0x1529u);
    /* 6B83  3E 08        ld a,08 */
    c->pc = 0x6B83u;
    c->a = 0x08u;
    /* 6B85  CD 89 0D     call 0D89 */
    c->pc = 0x6B85u;
    bb_push16(c, 0x6B88u);
    bb_call(c, 0x0D89u);
    /* 6B88  36 30        ld (hl),30 */
    c->pc = 0x6B88u;
    WR8(bb_get_hl(c), 0x30u);
    /* 6B8A  23           inc hl */
    c->pc = 0x6B8Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6B8B  7E           ld a,(hl) */
    c->pc = 0x6B8Bu;
    c->a = RD8(bb_get_hl(c));
    /* 6B8C  23           inc hl */
    c->pc = 0x6B8Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 6B8D  36 38        ld (hl),38 */
    c->pc = 0x6B8Du;
    WR8(bb_get_hl(c), 0x38u);
    /* 6B8F  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x6B8Fu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 6B93  28 02        jr z,6B97 */
    c->pc = 0x6B93u;
    if ((c->f & BB_F_Z)) goto L6B97;
    /* 6B95  36 B8        ld (hl),B8 */
    c->pc = 0x6B95u;
    WR8(bb_get_hl(c), 0xB8u);
L6B97:
    /* 6B97  06 44        ld b,44 */
    c->pc = 0x6B97u;
    c->b = 0x44u;
    /* 6B99  0E 26        ld c,26 */
    c->pc = 0x6B99u;
    c->c = 0x26u;
    /* 6B9B  CD 7D 14     call 147D */
    c->pc = 0x6B9Bu;
    bb_push16(c, 0x6B9Eu);
    bb_call(c, 0x147Du);
    /* 6B9E  C9           ret */
    c->pc = 0x6B9Eu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_6B9F(bb_cpu *c)
{
    /* 6B9F  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x6B9Fu;
    c->a = RD8(0xE5D7u);
    /* 6BA2  FE 03        cp a,03 */
    c->pc = 0x6BA2u;
    bb_cp8(c, c->a, 0x03u);
    /* 6BA4  C0           ret nz */
    c->pc = 0x6BA4u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6BA5  21 60 D5     ld hl,D560 */
    c->pc = 0x6BA5u;
    bb_set_hl(c, 0xD560u);
    /* 6BA8  11 5F 6C     ld de,6C5F */
    c->pc = 0x6BA8u;
    bb_set_de(c, 0x6C5Fu);
    /* 6BAB  01 0A 04     ld bc,040A */
    c->pc = 0x6BABu;
    bb_set_bc(c, 0x040Au);
    /* 6BAE  3E 1C        ld a,1C */
    c->pc = 0x6BAEu;
    c->a = 0x1Cu;
    /* 6BB0  CD C6 0E     call 0EC6 */
    c->pc = 0x6BB0u;
    bb_push16(c, 0x6BB3u);
    bb_call(c, 0x0EC6u);
    /* 6BB3  21 20 DA     ld hl,DA20 */
    c->pc = 0x6BB3u;
    bb_set_hl(c, 0xDA20u);
    /* 6BB6  11 5F 6C     ld de,6C5F */
    c->pc = 0x6BB6u;
    bb_set_de(c, 0x6C5Fu);
    /* 6BB9  01 0A 04     ld bc,040A */
    c->pc = 0x6BB9u;
    bb_set_bc(c, 0x040Au);
    /* 6BBC  3E 1C        ld a,1C */
    c->pc = 0x6BBCu;
    c->a = 0x1Cu;
    /* 6BBE  CD C6 0E     call 0EC6 */
    c->pc = 0x6BBEu;
    bb_push16(c, 0x6BC1u);
    bb_call(c, 0x0EC6u);
    /* 6BC1  C9           ret */
    c->pc = 0x6BC1u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_6BC2(bb_cpu *c)
{
    /* 6BC2  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x6BC2u;
    c->a = RD8(0xE5D7u);
    /* 6BC5  FE 03        cp a,03 */
    c->pc = 0x6BC5u;
    bb_cp8(c, c->a, 0x03u);
    /* 6BC7  C0           ret nz */
    c->pc = 0x6BC7u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6BC8  3A A3 F2     ld a,(F2A3) */
    c->pc = 0x6BC8u;
    c->a = RD8(0xF2A3u);
    /* 6BCB  A7           and a,a */
    c->pc = 0x6BCBu;
    c->a = bb_and8(c, c->a, c->a);
    /* 6BCC  20 0F        jr nz,6BDD */
    c->pc = 0x6BCCu;
    if (!(c->f & BB_F_Z)) goto L6BDD;
    /* 6BCE  21 90 D6     ld hl,D690 */
    c->pc = 0x6BCEu;
    bb_set_hl(c, 0xD690u);
    /* 6BD1  11 87 6C     ld de,6C87 */
    c->pc = 0x6BD1u;
    bb_set_de(c, 0x6C87u);
    /* 6BD4  01 14 02     ld bc,0214 */
    c->pc = 0x6BD4u;
    bb_set_bc(c, 0x0214u);
    /* 6BD7  3E 1C        ld a,1C */
    c->pc = 0x6BD7u;
    c->a = 0x1Cu;
    /* 6BD9  CD C6 0E     call 0EC6 */
    c->pc = 0x6BD9u;
    bb_push16(c, 0x6BDCu);
    bb_call(c, 0x0EC6u);
    /* 6BDC  C9           ret */
    c->pc = 0x6BDCu;
    c->pc = bb_pop16(c);
    return;
L6BDD:
    /* 6BDD  21 90 D6     ld hl,D690 */
    c->pc = 0x6BDDu;
    bb_set_hl(c, 0xD690u);
    /* 6BE0  11 87 6C     ld de,6C87 */
    c->pc = 0x6BE0u;
    bb_set_de(c, 0x6C87u);
    /* 6BE3  01 14 02     ld bc,0214 */
    c->pc = 0x6BE3u;
    bb_set_bc(c, 0x0214u);
    /* 6BE6  3E 20        ld a,20 */
    c->pc = 0x6BE6u;
    c->a = 0x20u;
    /* 6BE8  CD C6 0E     call 0EC6 */
    c->pc = 0x6BE8u;
    bb_push16(c, 0x6BEBu);
    bb_call(c, 0x0EC6u);
    /* 6BEB  C9           ret */
    c->pc = 0x6BEBu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_6CCD(bb_cpu *c)
{
    /* 6CCD  00           nop */
    c->pc = 0x6CCDu;
    (void)0;
    /* 6CCE  F1           pop af */
    c->pc = 0x6CCEu;
    bb_set_af(c, bb_pop16(c));
    /* 6CCF  00           nop */
    c->pc = 0x6CCFu;
    (void)0;
    /* 6CD0  01 00 01     ld bc,0100 */
    c->pc = 0x6CD0u;
    bb_set_bc(c, 0x0100u);
    /* 6CD3  00           nop */
    c->pc = 0x6CD3u;
    (void)0;
    /* 6CD4  F1           pop af */
    c->pc = 0x6CD4u;
    bb_set_af(c, bb_pop16(c));
    /* 6CD5  00           nop */
    c->pc = 0x6CD5u;
    (void)0;
    /* 6CD6  F1           pop af */
    c->pc = 0x6CD6u;
    bb_set_af(c, bb_pop16(c));
    /* 6CD7  00           nop */
    c->pc = 0x6CD7u;
    (void)0;
    /* 6CD8  F1           pop af */
    c->pc = 0x6CD8u;
    bb_set_af(c, bb_pop16(c));
    /* 6CD9  00           nop */
    c->pc = 0x6CD9u;
    (void)0;
    /* 6CDA  F1           pop af */
    c->pc = 0x6CDAu;
    bb_set_af(c, bb_pop16(c));
    /* 6CDB  00           nop */
    c->pc = 0x6CDBu;
    (void)0;
    /* 6CDC  F0           ret p */
    c->pc = 0x6CDCu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6CDD  00           nop */
    c->pc = 0x6CDDu;
    (void)0;
    /* 6CDE  F0           ret p */
    c->pc = 0x6CDEu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6CDF  00           nop */
    c->pc = 0x6CDFu;
    (void)0;
    /* 6CE0  F1           pop af */
    c->pc = 0x6CE0u;
    bb_set_af(c, bb_pop16(c));
    /* 6CE1  00           nop */
    c->pc = 0x6CE1u;
    (void)0;
    /* 6CE2  F0           ret p */
    c->pc = 0x6CE2u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6CE3  00           nop */
    c->pc = 0x6CE3u;
    (void)0;
    /* 6CE4  F0           ret p */
    c->pc = 0x6CE4u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6CE5  F0           ret p */
    c->pc = 0x6CE5u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6CE6  00           nop */
    c->pc = 0x6CE6u;
    (void)0;
    /* 6CE7  F0           ret p */
    c->pc = 0x6CE7u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6CE8  00           nop */
    c->pc = 0x6CE8u;
    (void)0;
    /* 6CE9  FF           rst 38h */
    c->pc = 0x6CE9u;
    bb_push16(c, 0x6CEAu);
    bb_call(c, 0x38u);
    /* 6CEA  00           nop */
    c->pc = 0x6CEAu;
    (void)0;
    /* 6CEB  F0           ret p */
    c->pc = 0x6CEBu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6CEC  00           nop */
    c->pc = 0x6CECu;
    (void)0;
    /* 6CED  F0           ret p */
    c->pc = 0x6CEDu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6CEE  00           nop */
    c->pc = 0x6CEEu;
    (void)0;
    /* 6CEF  FF           rst 38h */
    c->pc = 0x6CEFu;
    bb_push16(c, 0x6CF0u);
    bb_call(c, 0x38u);
    /* 6CF0  00           nop */
    c->pc = 0x6CF0u;
    (void)0;
    /* 6CF1  FF           rst 38h */
    c->pc = 0x6CF1u;
    bb_push16(c, 0x6CF2u);
    bb_call(c, 0x38u);
    /* 6CF2  00           nop */
    c->pc = 0x6CF2u;
    (void)0;
    /* 6CF3  FF           rst 38h */
    c->pc = 0x6CF3u;
    bb_push16(c, 0x6CF4u);
    bb_call(c, 0x38u);
    /* 6CF4  00           nop */
    c->pc = 0x6CF4u;
    (void)0;
    /* 6CF5  FF           rst 38h */
    c->pc = 0x6CF5u;
    bb_push16(c, 0x6CF6u);
    bb_call(c, 0x38u);
    /* 6CF6  00           nop */
    c->pc = 0x6CF6u;
    (void)0;
    /* 6CF7  0F           rrca */
    c->pc = 0x6CF7u;
    bb_rrca(c);
    /* 6CF8  00           nop */
    c->pc = 0x6CF8u;
    (void)0;
    /* 6CF9  0F           rrca */
    c->pc = 0x6CF9u;
    bb_rrca(c);
    /* 6CFA  00           nop */
    c->pc = 0x6CFAu;
    (void)0;
    /* 6CFB  FF           rst 38h */
    c->pc = 0x6CFBu;
    bb_push16(c, 0x6CFCu);
    bb_call(c, 0x38u);
    /* 6CFC  00           nop */
    c->pc = 0x6CFCu;
    (void)0;
    /* 6CFD  0F           rrca */
    c->pc = 0x6CFDu;
    bb_rrca(c);
    /* 6CFE  00           nop */
    c->pc = 0x6CFEu;
    (void)0;
    /* 6CFF  0F           rrca */
    c->pc = 0x6CFFu;
    bb_rrca(c);
    /* 6D00  0F           rrca */
    c->pc = 0x6D00u;
    bb_rrca(c);
    /* 6D01  00           nop */
    c->pc = 0x6D01u;
    (void)0;
    /* 6D02  0F           rrca */
    c->pc = 0x6D02u;
    bb_rrca(c);
    /* 6D03  00           nop */
    c->pc = 0x6D03u;
    (void)0;
    /* 6D04  1F           rra */
    c->pc = 0x6D04u;
    bb_rra(c);
    /* 6D05  00           nop */
    c->pc = 0x6D05u;
    (void)0;
    /* 6D06  0F           rrca */
    c->pc = 0x6D06u;
    bb_rrca(c);
    /* 6D07  00           nop */
    c->pc = 0x6D07u;
    (void)0;
    /* 6D08  0F           rrca */
    c->pc = 0x6D08u;
    bb_rrca(c);
    /* 6D09  00           nop */
    c->pc = 0x6D09u;
    (void)0;
    /* 6D0A  1F           rra */
    c->pc = 0x6D0Au;
    bb_rra(c);
    /* 6D0B  00           nop */
    c->pc = 0x6D0Bu;
    (void)0;
    /* 6D0C  1F           rra */
    c->pc = 0x6D0Cu;
    bb_rra(c);
    /* 6D0D  00           nop */
    c->pc = 0x6D0Du;
    (void)0;
    /* 6D0E  1F           rra */
    c->pc = 0x6D0Eu;
    bb_rra(c);
    /* 6D0F  00           nop */
    c->pc = 0x6D0Fu;
    (void)0;
    /* 6D10  1F           rra */
    c->pc = 0x6D10u;
    bb_rra(c);
    /* 6D11  00           nop */
    c->pc = 0x6D11u;
    (void)0;
    /* 6D12  10 00        djnz 6D14 */
    c->pc = 0x6D12u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6D14;
L6D14:
    /* 6D14  10 00        djnz 6D16 */
    c->pc = 0x6D14u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6D16;
L6D16:
    /* 6D16  1F           rra */
    c->pc = 0x6D16u;
    bb_rra(c);
    /* 6D17  00           nop */
    c->pc = 0x6D17u;
    (void)0;
    /* 6D18  10 00        djnz 6D1A */
    c->pc = 0x6D18u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6D1A;
L6D1A:
    /* 6D1A  10 00        djnz 6D1C */
    c->pc = 0x6D1Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6D1C;
L6D1C:
    /* 6D1C  88           adc a,b */
    c->pc = 0x6D1Cu;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 6D1D  10 00        djnz 6D1F */
    c->pc = 0x6D1Du;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6D1F;
L6D1F:
    /* 6D1F  10 00        djnz 6D21 */
    c->pc = 0x6D1Fu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6D21;
L6D21:
    /* 6D21  1F           rra */
    c->pc = 0x6D21u;
    bb_rra(c);
    /* 6D22  00           nop */
    c->pc = 0x6D22u;
    (void)0;
    /* 6D23  10 00        djnz 6D25 */
    c->pc = 0x6D23u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6D25;
L6D25:
    /* 6D25  10 00        djnz 6D27 */
    c->pc = 0x6D25u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6D27;
L6D27:
    /* 6D27  1F           rra */
    c->pc = 0x6D27u;
    bb_rra(c);
    /* 6D28  00           nop */
    c->pc = 0x6D28u;
    (void)0;
    /* 6D29  1F           rra */
    c->pc = 0x6D29u;
    bb_rra(c);
    /* 6D2A  00           nop */
    c->pc = 0x6D2Au;
    (void)0;
    /* 6D2B  1F           rra */
    c->pc = 0x6D2Bu;
    bb_rra(c);
    /* 6D2C  00           nop */
    c->pc = 0x6D2Cu;
    (void)0;
    /* 6D2D  1F           rra */
    c->pc = 0x6D2Du;
    bb_rra(c);
    /* 6D2E  00           nop */
    c->pc = 0x6D2Eu;
    (void)0;
    /* 6D2F  0F           rrca */
    c->pc = 0x6D2Fu;
    bb_rrca(c);
    /* 6D30  00           nop */
    c->pc = 0x6D30u;
    (void)0;
    /* 6D31  0F           rrca */
    c->pc = 0x6D31u;
    bb_rrca(c);
    /* 6D32  00           nop */
    c->pc = 0x6D32u;
    (void)0;
    /* 6D33  1F           rra */
    c->pc = 0x6D33u;
    bb_rra(c);
    /* 6D34  00           nop */
    c->pc = 0x6D34u;
    (void)0;
    /* 6D35  0F           rrca */
    c->pc = 0x6D35u;
    bb_rrca(c);
    /* 6D36  00           nop */
    c->pc = 0x6D36u;
    (void)0;
    /* 6D37  0F           rrca */
    c->pc = 0x6D37u;
    bb_rrca(c);
    /* 6D38  0F           rrca */
    c->pc = 0x6D38u;
    bb_rrca(c);
    /* 6D39  00           nop */
    c->pc = 0x6D39u;
    (void)0;
    /* 6D3A  0F           rrca */
    c->pc = 0x6D3Au;
    bb_rrca(c);
    /* 6D3B  00           nop */
    c->pc = 0x6D3Bu;
    (void)0;
    /* 6D3C  FF           rst 38h */
    c->pc = 0x6D3Cu;
    bb_push16(c, 0x6D3Du);
    bb_call(c, 0x38u);
    /* 6D3D  00           nop */
    c->pc = 0x6D3Du;
    (void)0;
    /* 6D3E  0F           rrca */
    c->pc = 0x6D3Eu;
    bb_rrca(c);
    /* 6D3F  00           nop */
    c->pc = 0x6D3Fu;
    (void)0;
    /* 6D40  0F           rrca */
    c->pc = 0x6D40u;
    bb_rrca(c);
    /* 6D41  00           nop */
    c->pc = 0x6D41u;
    (void)0;
    /* 6D42  FF           rst 38h */
    c->pc = 0x6D42u;
    bb_push16(c, 0x6D43u);
    bb_call(c, 0x38u);
    /* 6D43  00           nop */
    c->pc = 0x6D43u;
    (void)0;
    /* 6D44  FF           rst 38h */
    c->pc = 0x6D44u;
    bb_push16(c, 0x6D45u);
    bb_call(c, 0x38u);
    /* 6D45  00           nop */
    c->pc = 0x6D45u;
    (void)0;
    /* 6D46  FF           rst 38h */
    c->pc = 0x6D46u;
    bb_push16(c, 0x6D47u);
    bb_call(c, 0x38u);
    /* 6D47  00           nop */
    c->pc = 0x6D47u;
    (void)0;
    /* 6D48  FF           rst 38h */
    c->pc = 0x6D48u;
    bb_push16(c, 0x6D49u);
    bb_call(c, 0x38u);
    /* 6D49  00           nop */
    c->pc = 0x6D49u;
    (void)0;
    /* 6D4A  F0           ret p */
    c->pc = 0x6D4Au;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6D4B  00           nop */
    c->pc = 0x6D4Bu;
    (void)0;
    /* 6D4C  F0           ret p */
    c->pc = 0x6D4Cu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6D4D  00           nop */
    c->pc = 0x6D4Du;
    (void)0;
    /* 6D4E  FF           rst 38h */
    c->pc = 0x6D4Eu;
    bb_push16(c, 0x6D4Fu);
    bb_call(c, 0x38u);
    /* 6D4F  00           nop */
    c->pc = 0x6D4Fu;
    (void)0;
    /* 6D50  F0           ret p */
    c->pc = 0x6D50u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6D51  00           nop */
    c->pc = 0x6D51u;
    (void)0;
    /* 6D52  F0           ret p */
    c->pc = 0x6D52u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6D53  F0           ret p */
    c->pc = 0x6D53u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6D54  00           nop */
    c->pc = 0x6D54u;
    (void)0;
    /* 6D55  F0           ret p */
    c->pc = 0x6D55u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6D56  00           nop */
    c->pc = 0x6D56u;
    (void)0;
    /* 6D57  F1           pop af */
    c->pc = 0x6D57u;
    bb_set_af(c, bb_pop16(c));
    /* 6D58  00           nop */
    c->pc = 0x6D58u;
    (void)0;
    /* 6D59  F0           ret p */
    c->pc = 0x6D59u;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6D5A  00           nop */
    c->pc = 0x6D5Au;
    (void)0;
    /* 6D5B  F0           ret p */
    c->pc = 0x6D5Bu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 6D5C  00           nop */
    c->pc = 0x6D5Cu;
    (void)0;
    /* 6D5D  F1           pop af */
    c->pc = 0x6D5Du;
    bb_set_af(c, bb_pop16(c));
    /* 6D5E  00           nop */
    c->pc = 0x6D5Eu;
    (void)0;
    /* 6D5F  F1           pop af */
    c->pc = 0x6D5Fu;
    bb_set_af(c, bb_pop16(c));
    /* 6D60  00           nop */
    c->pc = 0x6D60u;
    (void)0;
    /* 6D61  F1           pop af */
    c->pc = 0x6D61u;
    bb_set_af(c, bb_pop16(c));
    /* 6D62  00           nop */
    c->pc = 0x6D62u;
    (void)0;
    /* 6D63  F1           pop af */
    c->pc = 0x6D63u;
    bb_set_af(c, bb_pop16(c));
    /* 6D64  00           nop */
    c->pc = 0x6D64u;
    (void)0;
    /* 6D65  01 00 01     ld bc,0100 */
    c->pc = 0x6D65u;
    bb_set_bc(c, 0x0100u);
    /* 6D68  00           nop */
    c->pc = 0x6D68u;
    (void)0;
    /* 6D69  F1           pop af */
    c->pc = 0x6D69u;
    bb_set_af(c, bb_pop16(c));
    /* 6D6A  00           nop */
    c->pc = 0x6D6Au;
    (void)0;
    /* 6D6B  01 00 01     ld bc,0100 */
    c->pc = 0x6D6Bu;
    bb_set_bc(c, 0x0100u);
    /* 6D6E  01 00 01     ld bc,0100 */
    c->pc = 0x6D6Eu;
    bb_set_bc(c, 0x0100u);
    /* 6D71  00           nop */
    c->pc = 0x6D71u;
    (void)0;
    /* 6D72  11 00 01     ld de,0100 */
    c->pc = 0x6D72u;
    bb_set_de(c, 0x0100u);
    /* 6D75  00           nop */
    c->pc = 0x6D75u;
    (void)0;
    /* 6D76  01 00 11     ld bc,1100 */
    c->pc = 0x6D76u;
    bb_set_bc(c, 0x1100u);
    /* 6D79  00           nop */
    c->pc = 0x6D79u;
    (void)0;
    /* 6D7A  11 00 11     ld de,1100 */
    c->pc = 0x6D7Au;
    bb_set_de(c, 0x1100u);
    /* 6D7D  00           nop */
    c->pc = 0x6D7Du;
    (void)0;
    /* 6D7E  11 00 10     ld de,1000 */
    c->pc = 0x6D7Eu;
    bb_set_de(c, 0x1000u);
    /* 6D81  00           nop */
    c->pc = 0x6D81u;
    (void)0;
    /* 6D82  10 00        djnz 6D84 */
    c->pc = 0x6D82u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6D84;
L6D84:
    /* 6D84  11 00 10     ld de,1000 */
    c->pc = 0x6D84u;
    bb_set_de(c, 0x1000u);
    /* 6D87  00           nop */
    c->pc = 0x6D87u;
    (void)0;
    /* 6D88  10 00        djnz 6D8A */
    c->pc = 0x6D88u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L6D8A;
L6D8A:
    /* 6D8A  88           adc a,b */
    c->pc = 0x6D8Au;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x6CCDu, "control falls off the recovered function");
    return;
}


void m_sub_6E5A(bb_cpu *c)
{
    /* 6E5A  DD 36 00 01  ld (ix+00),01 */
    c->pc = 0x6E5Au;
    WR8(bb_index16(c->ix, 0), 0x01u);
    /* 6E5E  C3 2A 60     jp 602A */
    c->pc = 0x6E5Eu;
    bb_call(c, 0x602Au);
    return;
}


void m_sub_6E61(bb_cpu *c)
{
    /* 6E61  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x6E61u;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 6E64  01 04 C4     ld bc,C404 */
    c->pc = 0x6E64u;
    bb_set_bc(c, 0xC404u);
    /* 6E67  CD 7D 14     call 147D */
    c->pc = 0x6E67u;
    bb_push16(c, 0x6E6Au);
    bb_call(c, 0x147Du);
    /* 6E6A  DD CB 21 E6  set 4,(ix+21) */
    c->pc = 0x6E6Au;
    WR8(bb_index16(c->ix, 33), (uint8_t)(RD8(bb_index16(c->ix, 33)) | (uint8_t)(1u << 4)));
    /* 6E6E  C3 2A 60     jp 602A */
    c->pc = 0x6E6Eu;
    bb_call(c, 0x602Au);
    return;
}


void m_sub_6EBB(bb_cpu *c)
{
    /* 6EBB  ED 57        ld a,i */
    c->pc = 0x6EBBu;
    bb_ld_ai(c);
    /* 6EBD  57           ld d,a */
    c->pc = 0x6EBDu;
    c->d = c->a;
    /* 6EBE  3A 00 FC     ld a,(FC00) */
    c->pc = 0x6EBEu;
    c->a = RD8(0xFC00u);
    /* 6EC1  5F           ld e,a */
    c->pc = 0x6EC1u;
    c->e = c->a;
    /* 6EC2  21 2E 0B     ld hl,0B2E */
    c->pc = 0x6EC2u;
    bb_set_hl(c, 0x0B2Eu);
    /* 6EC5  B7           or a,a */
    c->pc = 0x6EC5u;
    c->a = bb_or8(c, c->a, c->a);
    /* 6EC6  ED 52        sbc hl,de */
    c->pc = 0x6EC6u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 6EC8  28 03        jr z,6ECD */
    c->pc = 0x6EC8u;
    if ((c->f & BB_F_Z)) goto L6ECD;
    /* 6ECA  F5           push af */
    c->pc = 0x6ECAu;
    bb_push16(c, bb_get_af(c));
    /* 6ECB  DD E3        ex (sp),ix */
    c->pc = 0x6ECBu;
    bb_ex_sp_ix(c);
L6ECD:
    /* 6ECD  DD 36 18 01  ld (ix+18),01 */
    c->pc = 0x6ECDu;
    WR8(bb_index16(c->ix, 24), 0x01u);
    /* 6ED1  18 0A        jr 6EDD */
    c->pc = 0x6ED1u;
    bb_call(c, 0x6EDDu);
    return;
}


void m_sub_6ED3(bb_cpu *c)
{
    /* 6ED3  DD 36 18 02  ld (ix+18),02 */
    c->pc = 0x6ED3u;
    WR8(bb_index16(c->ix, 24), 0x02u);
    /* 6ED7  18 04        jr 6EDD */
    c->pc = 0x6ED7u;
    goto L6EDD;
L6EDD:
    /* 6EDD  DD 36 05 00  ld (ix+05),00 */
    c->pc = 0x6EDDu;
    WR8(bb_index16(c->ix, 5), 0x00u);
    /* 6EE1  CD 8B 15     call 158B */
    c->pc = 0x6EE1u;
    bb_push16(c, 0x6EE4u);
    bb_call(c, 0x158Bu);
    /* 6EE4  DD 36 0D 7F  ld (ix+0D),7F */
    c->pc = 0x6EE4u;
    WR8(bb_index16(c->ix, 13), 0x7Fu);
    /* 6EE8  DD 36 00 10  ld (ix+00),10 */
    c->pc = 0x6EE8u;
    WR8(bb_index16(c->ix, 0), 0x10u);
    /* 6EEC  C3 2A 60     jp 602A */
    c->pc = 0x6EECu;
    bb_call(c, 0x602Au);
    return;
}


void m_sub_6ED9(bb_cpu *c)
{
    /* 6ED9  DD 36 18 03  ld (ix+18),03 */
    c->pc = 0x6ED9u;
    WR8(bb_index16(c->ix, 24), 0x03u);
    /* 6EDD  DD 36 05 00  ld (ix+05),00 */
    c->pc = 0x6EDDu;
    WR8(bb_index16(c->ix, 5), 0x00u);
    /* 6EE1  CD 8B 15     call 158B */
    c->pc = 0x6EE1u;
    bb_push16(c, 0x6EE4u);
    bb_call(c, 0x158Bu);
    /* 6EE4  DD 36 0D 7F  ld (ix+0D),7F */
    c->pc = 0x6EE4u;
    WR8(bb_index16(c->ix, 13), 0x7Fu);
    /* 6EE8  DD 36 00 10  ld (ix+00),10 */
    c->pc = 0x6EE8u;
    WR8(bb_index16(c->ix, 0), 0x10u);
    /* 6EEC  C3 2A 60     jp 602A */
    c->pc = 0x6EECu;
    bb_call(c, 0x602Au);
    return;
}


void m_sub_6EEF(bb_cpu *c)
{
    /* 6EEF  21 56 EB     ld hl,EB56 */
    c->pc = 0x6EEFu;
    bb_set_hl(c, 0xEB56u);
    /* 6EF2  01 43 00     ld bc,0043 */
    c->pc = 0x6EF2u;
    bb_set_bc(c, 0x0043u);
    /* 6EF5  C3 50 0D     jp 0D50 */
    c->pc = 0x6EF5u;
    bb_call(c, 0x0D50u);
    return;
}

