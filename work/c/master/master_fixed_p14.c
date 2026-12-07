/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  14
 * FUNCTIONS: 3 (direct 3, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_2931(bb_cpu *c)
{
    /* 2931  3A DB E5     ld a,(E5DB) */
    c->pc = 0x2931u;
    c->a = RD8(0xE5DBu);
    /* 2934  A7           and a,a */
    c->pc = 0x2934u;
    c->a = bb_and8(c, c->a, c->a);
    /* 2935  C8           ret z */
    c->pc = 0x2935u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 2936  3A 85 FC     ld a,(FC85) */
    c->pc = 0x2936u;
    c->a = RD8(0xFC85u);
    /* 2939  D6 37        sub a,37 */
    c->pc = 0x2939u;
    c->a = bb_sub8(c, c->a, 0x37u, 0u);
    /* 293B  28 02        jr z,293F */
    c->pc = 0x293Bu;
    if ((c->f & BB_F_Z)) goto L293F;
    /* 293D  E3           ex (sp),hl */
    c->pc = 0x293Du;
    bb_ex_sp_hl(c);
    /* 293E  D1           pop de */
    c->pc = 0x293Eu;
    bb_set_de(c, bb_pop16(c));
L293F:
    /* 293F  CD CB 03     call 03CB */
    c->pc = 0x293Fu;
    bb_push16(c, 0x2942u);
    bb_call(c, 0x03CBu);
    /* 2942  CD D0 03     call 03D0 */
    c->pc = 0x2942u;
    bb_push16(c, 0x2945u);
    bb_call(c, 0x03D0u);
    /* 2945  CD 1C 03     call 031C */
    c->pc = 0x2945u;
    bb_push16(c, 0x2948u);
    bb_call(c, 0x031Cu);
    /* 2948  CD 30 03     call 0330 */
    c->pc = 0x2948u;
    bb_push16(c, 0x294Bu);
    bb_call(c, 0x0330u);
    /* 294B  CD 95 33     call 3395 */
    c->pc = 0x294Bu;
    bb_push16(c, 0x294Eu);
    bb_call(c, 0x3395u);
    /* 294E  CD C8 02     call 02C8 */
    c->pc = 0x294Eu;
    bb_push16(c, 0x2951u);
    bb_call(c, 0x02C8u);
    /* 2951  21 E2 2A     ld hl,2AE2 */
    c->pc = 0x2951u;
    bb_set_hl(c, 0x2AE2u);
    /* 2954  11 12 D7     ld de,D712 */
    c->pc = 0x2954u;
    bb_set_de(c, 0xD712u);
    /* 2957  0E 00        ld c,00 */
    c->pc = 0x2957u;
    c->c = 0x00u;
    /* 2959  CD 9A 0E     call 0E9A */
    c->pc = 0x2959u;
    bb_push16(c, 0x295Cu);
    bb_call(c, 0x0E9Au);
    /* 295C  21 F3 2A     ld hl,2AF3 */
    c->pc = 0x295Cu;
    bb_set_hl(c, 0x2AF3u);
    /* 295F  11 AA D8     ld de,D8AA */
    c->pc = 0x295Fu;
    bb_set_de(c, 0xD8AAu);
    /* 2962  0E 00        ld c,00 */
    c->pc = 0x2962u;
    c->c = 0x00u;
    /* 2964  CD 9A 0E     call 0E9A */
    c->pc = 0x2964u;
    bb_push16(c, 0x2967u);
    bb_call(c, 0x0E9Au);
    /* 2967  21 5C D0     ld hl,D05C */
    c->pc = 0x2967u;
    bb_set_hl(c, 0xD05Cu);
    /* 296A  11 56 2A     ld de,2A56 */
    c->pc = 0x296Au;
    bb_set_de(c, 0x2A56u);
    /* 296D  01 06 04     ld bc,0406 */
    c->pc = 0x296Du;
    bb_set_bc(c, 0x0406u);
    /* 2970  3E 1F        ld a,1F */
    c->pc = 0x2970u;
    c->a = 0x1Fu;
    /* 2972  CD C6 0E     call 0EC6 */
    c->pc = 0x2972u;
    bb_push16(c, 0x2975u);
    bb_call(c, 0x0EC6u);
    /* 2975  21 EC D0     ld hl,D0EC */
    c->pc = 0x2975u;
    bb_set_hl(c, 0xD0ECu);
    /* 2978  11 6E 2A     ld de,2A6E */
    c->pc = 0x2978u;
    bb_set_de(c, 0x2A6Eu);
    /* 297B  01 02 02     ld bc,0202 */
    c->pc = 0x297Bu;
    bb_set_bc(c, 0x0202u);
    /* 297E  3E 1F        ld a,1F */
    c->pc = 0x297Eu;
    c->a = 0x1Fu;
    /* 2980  CD C6 0E     call 0EC6 */
    c->pc = 0x2980u;
    bb_push16(c, 0x2983u);
    bb_call(c, 0x0EC6u);
    /* 2983  CD CC 29     call 29CC */
    c->pc = 0x2983u;
    bb_push16(c, 0x2986u);
    bb_call(c, 0x29CCu);
    /* 2986  01 B0 04     ld bc,04B0 */
    c->pc = 0x2986u;
    bb_set_bc(c, 0x04B0u);
L2989:
    /* 2989  E7           rst 20h */
    c->pc = 0x2989u;
    bb_push16(c, 0x298Au);
    bb_call(c, 0x20u);
    /* 298A  C5           push bc */
    c->pc = 0x298Au;
    bb_push16(c, bb_get_bc(c));
    /* 298B  CB 59        bit 3,c */
    c->pc = 0x298Bu;
    bb_bit(c, 3u, c->c, c->c);
    /* 298D  20 0D        jr nz,299C */
    c->pc = 0x298Du;
    if (!(c->f & BB_F_Z)) goto L299C;
    /* 298F  21 F3 2A     ld hl,2AF3 */
    c->pc = 0x298Fu;
    bb_set_hl(c, 0x2AF3u);
    /* 2992  11 AA D8     ld de,D8AA */
    c->pc = 0x2992u;
    bb_set_de(c, 0xD8AAu);
    /* 2995  0E 00        ld c,00 */
    c->pc = 0x2995u;
    c->c = 0x00u;
    /* 2997  CD 9A 0E     call 0E9A */
    c->pc = 0x2997u;
    bb_push16(c, 0x299Au);
    bb_call(c, 0x0E9Au);
    /* 299A  18 0B        jr 29A7 */
    c->pc = 0x299Au;
    goto L29A7;
L299C:
    /* 299C  21 F3 2A     ld hl,2AF3 */
    c->pc = 0x299Cu;
    bb_set_hl(c, 0x2AF3u);
    /* 299F  11 AA D8     ld de,D8AA */
    c->pc = 0x299Fu;
    bb_set_de(c, 0xD8AAu);
    /* 29A2  0E 04        ld c,04 */
    c->pc = 0x29A2u;
    c->c = 0x04u;
    /* 29A4  CD 9A 0E     call 0E9A */
    c->pc = 0x29A4u;
    bb_push16(c, 0x29A7u);
    bb_call(c, 0x0E9Au);
L29A7:
    /* 29A7  3A 22 FC     ld a,(FC22) */
    c->pc = 0x29A7u;
    c->a = RD8(0xFC22u);
    /* 29AA  CB 47        bit 0,a */
    c->pc = 0x29AAu;
    bb_bit(c, 0u, c->a, c->a);
    /* 29AC  CC CC 29     call z,29CC */
    c->pc = 0x29ACu;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x29AFu);
        bb_call(c, 0x29CCu);
    }
    /* 29AF  3A 22 FC     ld a,(FC22) */
    c->pc = 0x29AFu;
    c->a = RD8(0xFC22u);
    /* 29B2  CB 4F        bit 1,a */
    c->pc = 0x29B2u;
    bb_bit(c, 1u, c->a, c->a);
    /* 29B4  CC FC 29     call z,29FC */
    c->pc = 0x29B4u;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0x29B7u);
        bb_call(c, 0x29FCu);
    }
    /* 29B7  C1           pop bc */
    c->pc = 0x29B7u;
    bb_set_bc(c, bb_pop16(c));
    /* 29B8  3A 22 FC     ld a,(FC22) */
    c->pc = 0x29B8u;
    c->a = RD8(0xFC22u);
    /* 29BB  CB 67        bit 4,a */
    c->pc = 0x29BBu;
    bb_bit(c, 4u, c->a, c->a);
    /* 29BD  C8           ret z */
    c->pc = 0x29BDu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 29BE  CB 6F        bit 5,a */
    c->pc = 0x29BEu;
    bb_bit(c, 5u, c->a, c->a);
    /* 29C0  C8           ret z */
    c->pc = 0x29C0u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 29C1  0B           dec bc */
    c->pc = 0x29C1u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 29C2  79           ld a,c */
    c->pc = 0x29C2u;
    c->a = c->c;
    /* 29C3  B0           or a,b */
    c->pc = 0x29C3u;
    c->a = bb_or8(c, c->a, c->b);
    /* 29C4  20 C3        jr nz,2989 */
    c->pc = 0x29C4u;
    if (!(c->f & BB_F_Z)) goto L2989;
    /* 29C6  21 DB E5     ld hl,E5DB */
    c->pc = 0x29C6u;
    bb_set_hl(c, 0xE5DBu);
    /* 29C9  36 00        ld (hl),00 */
    c->pc = 0x29C9u;
    WR8(bb_get_hl(c), 0x00u);
    /* 29CB  C9           ret */
    c->pc = 0x29CBu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_29CC(bb_cpu *c)
{
    /* 29CC  21 1C CE     ld hl,CE1C */
    c->pc = 0x29CCu;
    bb_set_hl(c, 0xCE1Cu);
    /* 29CF  11 8E 2A     ld de,2A8E */
    c->pc = 0x29CFu;
    bb_set_de(c, 0x2A8Eu);
    /* 29D2  01 07 04     ld bc,0407 */
    c->pc = 0x29D2u;
    bb_set_bc(c, 0x0407u);
    /* 29D5  3E 1F        ld a,1F */
    c->pc = 0x29D5u;
    c->a = 0x1Fu;
    /* 29D7  CD C6 0E     call 0EC6 */
    c->pc = 0x29D7u;
    bb_push16(c, 0x29DAu);
    bb_call(c, 0x0EC6u);
    /* 29DA  21 5C D2     ld hl,D25C */
    c->pc = 0x29DAu;
    bb_set_hl(c, 0xD25Cu);
    /* 29DD  11 AA 2A     ld de,2AAA */
    c->pc = 0x29DDu;
    bb_set_de(c, 0x2AAAu);
    /* 29E0  01 07 04     ld bc,0407 */
    c->pc = 0x29E0u;
    bb_set_bc(c, 0x0407u);
    /* 29E3  3E 1F        ld a,1F */
    c->pc = 0x29E3u;
    c->a = 0x1Fu;
    /* 29E5  CD C6 0E     call 0EC6 */
    c->pc = 0x29E5u;
    bb_push16(c, 0x29E8u);
    bb_call(c, 0x0EC6u);
    /* 29E8  21 5C D0     ld hl,D05C */
    c->pc = 0x29E8u;
    bb_set_hl(c, 0xD05Cu);
    /* 29EB  11 56 2A     ld de,2A56 */
    c->pc = 0x29EBu;
    bb_set_de(c, 0x2A56u);
    /* 29EE  01 06 04     ld bc,0406 */
    c->pc = 0x29EEu;
    bb_set_bc(c, 0x0406u);
    /* 29F1  3E 1F        ld a,1F */
    c->pc = 0x29F1u;
    c->a = 0x1Fu;
    /* 29F3  CD C6 0E     call 0EC6 */
    c->pc = 0x29F3u;
    bb_push16(c, 0x29F6u);
    bb_call(c, 0x0EC6u);
    /* 29F6  21 DB E5     ld hl,E5DB */
    c->pc = 0x29F6u;
    bb_set_hl(c, 0xE5DBu);
    /* 29F9  36 00        ld (hl),00 */
    c->pc = 0x29F9u;
    WR8(bb_get_hl(c), 0x00u);
    /* 29FB  C9           ret */
    c->pc = 0x29FBu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_29FC(bb_cpu *c)
{
    /* 29FC  21 1C CE     ld hl,CE1C */
    c->pc = 0x29FCu;
    bb_set_hl(c, 0xCE1Cu);
    /* 29FF  11 72 2A     ld de,2A72 */
    c->pc = 0x29FFu;
    bb_set_de(c, 0x2A72u);
    /* 2A02  01 07 04     ld bc,0407 */
    c->pc = 0x2A02u;
    bb_set_bc(c, 0x0407u);
    /* 2A05  3E 1F        ld a,1F */
    c->pc = 0x2A05u;
    c->a = 0x1Fu;
    /* 2A07  CD C6 0E     call 0EC6 */
    c->pc = 0x2A07u;
    bb_push16(c, 0x2A0Au);
    bb_call(c, 0x0EC6u);
    /* 2A0A  21 5C D2     ld hl,D25C */
    c->pc = 0x2A0Au;
    bb_set_hl(c, 0xD25Cu);
    /* 2A0D  11 C6 2A     ld de,2AC6 */
    c->pc = 0x2A0Du;
    bb_set_de(c, 0x2AC6u);
    /* 2A10  01 07 04     ld bc,0407 */
    c->pc = 0x2A10u;
    bb_set_bc(c, 0x0407u);
    /* 2A13  3E 1F        ld a,1F */
    c->pc = 0x2A13u;
    c->a = 0x1Fu;
    /* 2A15  CD C6 0E     call 0EC6 */
    c->pc = 0x2A15u;
    bb_push16(c, 0x2A18u);
    bb_call(c, 0x0EC6u);
    /* 2A18  21 DB E5     ld hl,E5DB */
    c->pc = 0x2A18u;
    bb_set_hl(c, 0xE5DBu);
    /* 2A1B  36 01        ld (hl),01 */
    c->pc = 0x2A1Bu;
    WR8(bb_get_hl(c), 0x01u);
    /* 2A1D  21 5E D0     ld hl,D05E */
    c->pc = 0x2A1Du;
    bb_set_hl(c, 0xD05Eu);
    /* 2A20  36 AE        ld (hl),AE */
    c->pc = 0x2A20u;
    WR8(bb_get_hl(c), 0xAEu);
    /* 2A22  23           inc hl */
    c->pc = 0x2A22u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A23  36 5F        ld (hl),5F */
    c->pc = 0x2A23u;
    WR8(bb_get_hl(c), 0x5Fu);
    /* 2A25  23           inc hl */
    c->pc = 0x2A25u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A26  36 BA        ld (hl),BA */
    c->pc = 0x2A26u;
    WR8(bb_get_hl(c), 0xBAu);
    /* 2A28  23           inc hl */
    c->pc = 0x2A28u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A29  36 5F        ld (hl),5F */
    c->pc = 0x2A29u;
    WR8(bb_get_hl(c), 0x5Fu);
    /* 2A2B  21 9E D0     ld hl,D09E */
    c->pc = 0x2A2Bu;
    bb_set_hl(c, 0xD09Eu);
    /* 2A2E  36 AD        ld (hl),AD */
    c->pc = 0x2A2Eu;
    WR8(bb_get_hl(c), 0xADu);
    /* 2A30  23           inc hl */
    c->pc = 0x2A30u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A31  36 5F        ld (hl),5F */
    c->pc = 0x2A31u;
    WR8(bb_get_hl(c), 0x5Fu);
    /* 2A33  23           inc hl */
    c->pc = 0x2A33u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A34  36 B9        ld (hl),B9 */
    c->pc = 0x2A34u;
    WR8(bb_get_hl(c), 0xB9u);
    /* 2A36  23           inc hl */
    c->pc = 0x2A36u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A37  36 5F        ld (hl),5F */
    c->pc = 0x2A37u;
    WR8(bb_get_hl(c), 0x5Fu);
    /* 2A39  21 5E D1     ld hl,D15E */
    c->pc = 0x2A39u;
    bb_set_hl(c, 0xD15Eu);
    /* 2A3C  36 AA        ld (hl),AA */
    c->pc = 0x2A3Cu;
    WR8(bb_get_hl(c), 0xAAu);
    /* 2A3E  23           inc hl */
    c->pc = 0x2A3Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A3F  36 5F        ld (hl),5F */
    c->pc = 0x2A3Fu;
    WR8(bb_get_hl(c), 0x5Fu);
    /* 2A41  23           inc hl */
    c->pc = 0x2A41u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A42  36 B6        ld (hl),B6 */
    c->pc = 0x2A42u;
    WR8(bb_get_hl(c), 0xB6u);
    /* 2A44  23           inc hl */
    c->pc = 0x2A44u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A45  36 5F        ld (hl),5F */
    c->pc = 0x2A45u;
    WR8(bb_get_hl(c), 0x5Fu);
    /* 2A47  21 9E D1     ld hl,D19E */
    c->pc = 0x2A47u;
    bb_set_hl(c, 0xD19Eu);
    /* 2A4A  36 A9        ld (hl),A9 */
    c->pc = 0x2A4Au;
    WR8(bb_get_hl(c), 0xA9u);
    /* 2A4C  23           inc hl */
    c->pc = 0x2A4Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A4D  36 5F        ld (hl),5F */
    c->pc = 0x2A4Du;
    WR8(bb_get_hl(c), 0x5Fu);
    /* 2A4F  23           inc hl */
    c->pc = 0x2A4Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A50  36 B5        ld (hl),B5 */
    c->pc = 0x2A50u;
    WR8(bb_get_hl(c), 0xB5u);
    /* 2A52  23           inc hl */
    c->pc = 0x2A52u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 2A53  36 5F        ld (hl),5F */
    c->pc = 0x2A53u;
    WR8(bb_get_hl(c), 0x5Fu);
    /* 2A55  C9           ret */
    c->pc = 0x2A55u;
    c->pc = bb_pop16(c);
    return;
}

