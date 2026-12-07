/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  20
 * FUNCTIONS: 16 (direct 14, reconstructed 1, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_B732(bb_cpu *c)
{
    /* B732  3A D7 E5     ld a,(E5D7) */
    c->pc = 0xB732u;
    c->a = RD8(0xE5D7u);
    /* B735  FE 03        cp a,03 */
    c->pc = 0xB735u;
    bb_cp8(c, c->a, 0x03u);
    /* B737  C0           ret nz */
    c->pc = 0xB737u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B738  3A 5B F3     ld a,(F35B) */
    c->pc = 0xB738u;
    c->a = RD8(0xF35Bu);
    /* B73B  CB 47        bit 0,a */
    c->pc = 0xB73Bu;
    bb_bit(c, 0u, c->a, c->a);
    /* B73D  C2 89 B7     jp nz,B789 */
    c->pc = 0xB73Du;
    if (!(c->f & BB_F_Z)) goto LB789;
    /* B740  CB 4F        bit 1,a */
    c->pc = 0xB740u;
    bb_bit(c, 1u, c->a, c->a);
    /* B742  C2 C5 B7     jp nz,B7C5 */
    c->pc = 0xB742u;
    if (!(c->f & BB_F_Z)) goto LB7C5;
    /* B745  21 59 F3     ld hl,F359 */
    c->pc = 0xB745u;
    bb_set_hl(c, 0xF359u);
    /* B748  34           inc (hl) */
    c->pc = 0xB748u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* B749  7E           ld a,(hl) */
    c->pc = 0xB749u;
    c->a = RD8(bb_get_hl(c));
    /* B74A  FE 0A        cp a,0A */
    c->pc = 0xB74Au;
    bb_cp8(c, c->a, 0x0Au);
    /* B74C  C0           ret nz */
    c->pc = 0xB74Cu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B74D  36 00        ld (hl),00 */
    c->pc = 0xB74Du;
    WR8(bb_get_hl(c), 0x00u);
    /* B74F  23           inc hl */
    c->pc = 0xB74Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B750  34           inc (hl) */
    c->pc = 0xB750u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* B751  7E           ld a,(hl) */
    c->pc = 0xB751u;
    c->a = RD8(bb_get_hl(c));
    /* B752  FE 0A        cp a,0A */
    c->pc = 0xB752u;
    bb_cp8(c, c->a, 0x0Au);
    /* B754  28 23        jr z,B779 */
    c->pc = 0xB754u;
    if ((c->f & BB_F_Z)) goto LB779;
    /* B756  87           add a,a */
    c->pc = 0xB756u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* B757  6F           ld l,a */
    c->pc = 0xB757u;
    c->l = c->a;
    /* B758  87           add a,a */
    c->pc = 0xB758u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* B759  85           add a,l */
    c->pc = 0xB759u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* B75A  21 3C B8     ld hl,B83C */
    c->pc = 0xB75Au;
    bb_set_hl(c, 0xB83Cu);
    /* B75D  CD 89 0D     call 0D89 */
    c->pc = 0xB75Du;
    bb_push16(c, 0xB760u);
    bb_call(c, 0x0D89u);
    /* B760  5E           ld e,(hl) */
    c->pc = 0xB760u;
    c->e = RD8(bb_get_hl(c));
    /* B761  23           inc hl */
    c->pc = 0xB761u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B762  56           ld d,(hl) */
    c->pc = 0xB762u;
    c->d = RD8(bb_get_hl(c));
    /* B763  23           inc hl */
    c->pc = 0xB763u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B764  ED 53 60 F9  ld (F960),de */
    c->pc = 0xB764u;
    bb_write16(c, 0xF960u, bb_get_de(c));
    /* B768  5E           ld e,(hl) */
    c->pc = 0xB768u;
    c->e = RD8(bb_get_hl(c));
    /* B769  23           inc hl */
    c->pc = 0xB769u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B76A  56           ld d,(hl) */
    c->pc = 0xB76Au;
    c->d = RD8(bb_get_hl(c));
    /* B76B  23           inc hl */
    c->pc = 0xB76Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B76C  ED 53 6E F9  ld (F96E),de */
    c->pc = 0xB76Cu;
    bb_write16(c, 0xF96Eu, bb_get_de(c));
    /* B770  5E           ld e,(hl) */
    c->pc = 0xB770u;
    c->e = RD8(bb_get_hl(c));
    /* B771  23           inc hl */
    c->pc = 0xB771u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B772  56           ld d,(hl) */
    c->pc = 0xB772u;
    c->d = RD8(bb_get_hl(c));
    /* B773  23           inc hl */
    c->pc = 0xB773u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B774  ED 53 68 F9  ld (F968),de */
    c->pc = 0xB774u;
    bb_write16(c, 0xF968u, bb_get_de(c));
    /* B778  C9           ret */
    c->pc = 0xB778u;
    c->pc = bb_pop16(c);
    return;
LB779:
    /* B779  21 59 F3     ld hl,F359 */
    c->pc = 0xB779u;
    bb_set_hl(c, 0xF359u);
    /* B77C  36 09        ld (hl),09 */
    c->pc = 0xB77Cu;
    WR8(bb_get_hl(c), 0x09u);
    /* B77E  21 5A F3     ld hl,F35A */
    c->pc = 0xB77Eu;
    bb_set_hl(c, 0xF35Au);
    /* B781  36 00        ld (hl),00 */
    c->pc = 0xB781u;
    WR8(bb_get_hl(c), 0x00u);
    /* B783  21 5B F3     ld hl,F35B */
    c->pc = 0xB783u;
    bb_set_hl(c, 0xF35Bu);
    /* B786  36 01        ld (hl),01 */
    c->pc = 0xB786u;
    WR8(bb_get_hl(c), 0x01u);
    /* B788  C9           ret */
    c->pc = 0xB788u;
    c->pc = bb_pop16(c);
    return;
LB789:
    /* B789  21 59 F3     ld hl,F359 */
    c->pc = 0xB789u;
    bb_set_hl(c, 0xF359u);
    /* B78C  34           inc (hl) */
    c->pc = 0xB78Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* B78D  7E           ld a,(hl) */
    c->pc = 0xB78Du;
    c->a = RD8(bb_get_hl(c));
    /* B78E  FE 0A        cp a,0A */
    c->pc = 0xB78Eu;
    bb_cp8(c, c->a, 0x0Au);
    /* B790  C0           ret nz */
    c->pc = 0xB790u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B791  36 00        ld (hl),00 */
    c->pc = 0xB791u;
    WR8(bb_get_hl(c), 0x00u);
    /* B793  23           inc hl */
    c->pc = 0xB793u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B794  34           inc (hl) */
    c->pc = 0xB794u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* B795  7E           ld a,(hl) */
    c->pc = 0xB795u;
    c->a = RD8(bb_get_hl(c));
    /* B796  FE 0A        cp a,0A */
    c->pc = 0xB796u;
    bb_cp8(c, c->a, 0x0Au);
    /* B798  20 02        jr nz,B79C */
    c->pc = 0xB798u;
    if (!(c->f & BB_F_Z)) goto LB79C;
    /* B79A  AF           xor a,a */
    c->pc = 0xB79Au;
    c->a = bb_xor8(c, c->a, c->a);
    /* B79B  77           ld (hl),a */
    c->pc = 0xB79Bu;
    WR8(bb_get_hl(c), c->a);
LB79C:
    /* B79C  87           add a,a */
    c->pc = 0xB79Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* B79D  6F           ld l,a */
    c->pc = 0xB79Du;
    c->l = c->a;
    /* B79E  87           add a,a */
    c->pc = 0xB79Eu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* B79F  85           add a,l */
    c->pc = 0xB79Fu;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* B7A0  21 00 B8     ld hl,B800 */
    c->pc = 0xB7A0u;
    bb_set_hl(c, 0xB800u);
    /* B7A3  CD 5D B7     call B75D */
    c->pc = 0xB7A3u;
    bb_push16(c, 0xB7A6u);
    bb_call(c, 0xB75Du);
    /* B7A6  1E A2        ld e,A2 */
    c->pc = 0xB7A6u;
    c->e = 0xA2u;
    /* B7A8  3A D8 E5     ld a,(E5D8) */
    c->pc = 0xB7A8u;
    c->a = RD8(0xE5D8u);
    /* B7AB  A7           and a,a */
    c->pc = 0xB7ABu;
    c->a = bb_and8(c, c->a, c->a);
    /* B7AC  20 02        jr nz,B7B0 */
    c->pc = 0xB7ACu;
    if (!(c->f & BB_F_Z)) goto LB7B0;
    /* B7AE  1E 31        ld e,31 */
    c->pc = 0xB7AEu;
    c->e = 0x31u;
LB7B0:
    /* B7B0  3A C4 E5     ld a,(E5C4) */
    c->pc = 0xB7B0u;
    c->a = RD8(0xE5C4u);
    /* B7B3  BB           cp a,e */
    c->pc = 0xB7B3u;
    bb_cp8(c, c->a, c->e);
    /* B7B4  D8           ret c */
    c->pc = 0xB7B4u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B7B5  21 59 F3     ld hl,F359 */
    c->pc = 0xB7B5u;
    bb_set_hl(c, 0xF359u);
    /* B7B8  36 00        ld (hl),00 */
    c->pc = 0xB7B8u;
    WR8(bb_get_hl(c), 0x00u);
    /* B7BA  21 5A F3     ld hl,F35A */
    c->pc = 0xB7BAu;
    bb_set_hl(c, 0xF35Au);
    /* B7BD  36 00        ld (hl),00 */
    c->pc = 0xB7BDu;
    WR8(bb_get_hl(c), 0x00u);
    /* B7BF  21 5B F3     ld hl,F35B */
    c->pc = 0xB7BFu;
    bb_set_hl(c, 0xF35Bu);
    /* B7C2  36 02        ld (hl),02 */
    c->pc = 0xB7C2u;
    WR8(bb_get_hl(c), 0x02u);
    /* B7C4  C9           ret */
    c->pc = 0xB7C4u;
    c->pc = bb_pop16(c);
    return;
LB7C5:
    /* B7C5  21 59 F3     ld hl,F359 */
    c->pc = 0xB7C5u;
    bb_set_hl(c, 0xF359u);
    /* B7C8  34           inc (hl) */
    c->pc = 0xB7C8u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* B7C9  7E           ld a,(hl) */
    c->pc = 0xB7C9u;
    c->a = RD8(bb_get_hl(c));
    /* B7CA  FE 14        cp a,14 */
    c->pc = 0xB7CAu;
    bb_cp8(c, c->a, 0x14u);
    /* B7CC  C0           ret nz */
    c->pc = 0xB7CCu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B7CD  36 00        ld (hl),00 */
    c->pc = 0xB7CDu;
    WR8(bb_get_hl(c), 0x00u);
    /* B7CF  21 60 F9     ld hl,F960 */
    c->pc = 0xB7CFu;
    bb_set_hl(c, 0xF960u);
    /* B7D2  CD DE B7     call B7DE */
    c->pc = 0xB7D2u;
    bb_push16(c, 0xB7D5u);
    bb_call(c, 0xB7DEu);
    /* B7D5  21 6E F9     ld hl,F96E */
    c->pc = 0xB7D5u;
    bb_set_hl(c, 0xF96Eu);
    /* B7D8  CD DE B7     call B7DE */
    c->pc = 0xB7D8u;
    bb_push16(c, 0xB7DBu);
    bb_call(c, 0xB7DEu);
    /* B7DB  21 68 F9     ld hl,F968 */
    c->pc = 0xB7DBu;
    bb_set_hl(c, 0xF968u);
    /* B7DE  7E           ld a,(hl) */
    c->pc = 0xB7DEu;
    c->a = RD8(bb_get_hl(c));
    /* B7DF  E6 0F        and a,0F */
    c->pc = 0xB7DFu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* B7E1  28 02        jr z,B7E5 */
    c->pc = 0xB7E1u;
    if ((c->f & BB_F_Z)) goto LB7E5;
    /* B7E3  3D           dec a */
    c->pc = 0xB7E3u;
    c->a = bb_dec8(c, c->a);
    /* B7E4  77           ld (hl),a */
    c->pc = 0xB7E4u;
    WR8(bb_get_hl(c), c->a);
LB7E5:
    /* B7E5  7E           ld a,(hl) */
    c->pc = 0xB7E5u;
    c->a = RD8(bb_get_hl(c));
    /* B7E6  E6 F0        and a,F0 */
    c->pc = 0xB7E6u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* B7E8  28 08        jr z,B7F2 */
    c->pc = 0xB7E8u;
    if ((c->f & BB_F_Z)) goto LB7F2;
    /* B7EA  CD 62 0D     call 0D62 */
    c->pc = 0xB7EAu;
    bb_push16(c, 0xB7EDu);
    bb_call(c, 0x0D62u);
    /* B7ED  3D           dec a */
    c->pc = 0xB7EDu;
    c->a = bb_dec8(c, c->a);
    /* B7EE  CD 6D 0D     call 0D6D */
    c->pc = 0xB7EEu;
    bb_push16(c, 0xB7F1u);
    bb_call(c, 0x0D6Du);
    /* B7F1  77           ld (hl),a */
    c->pc = 0xB7F1u;
    WR8(bb_get_hl(c), c->a);
LB7F2:
    /* B7F2  23           inc hl */
    c->pc = 0xB7F2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B7F3  7E           ld a,(hl) */
    c->pc = 0xB7F3u;
    c->a = RD8(bb_get_hl(c));
    /* B7F4  E6 F0        and a,F0 */
    c->pc = 0xB7F4u;
    c->a = bb_and8(c, c->a, 0xF0u);
    /* B7F6  C8           ret z */
    c->pc = 0xB7F6u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B7F7  CD 62 0D     call 0D62 */
    c->pc = 0xB7F7u;
    bb_push16(c, 0xB7FAu);
    bb_call(c, 0x0D62u);
    /* B7FA  3D           dec a */
    c->pc = 0xB7FAu;
    c->a = bb_dec8(c, c->a);
    /* B7FB  CD 6D 0D     call 0D6D */
    c->pc = 0xB7FBu;
    bb_push16(c, 0xB7FEu);
    bb_call(c, 0x0D6Du);
    /* B7FE  77           ld (hl),a */
    c->pc = 0xB7FEu;
    WR8(bb_get_hl(c), c->a);
    /* B7FF  C9           ret */
    c->pc = 0xB7FFu;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:bank0:0xB738
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_B738(bb_cpu *c)
{
    c->pc = 0xB738u;
    bb_unsupported(c, 0xB738u, "no instruction recovered");
    return;
}


void m_sub_B75D(bb_cpu *c)
{
    /* B75D  CD 89 0D     call 0D89 */
    c->pc = 0xB75Du;
    bb_push16(c, 0xB760u);
    bb_call(c, 0x0D89u);
    /* B760  5E           ld e,(hl) */
    c->pc = 0xB760u;
    c->e = RD8(bb_get_hl(c));
    /* B761  23           inc hl */
    c->pc = 0xB761u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B762  56           ld d,(hl) */
    c->pc = 0xB762u;
    c->d = RD8(bb_get_hl(c));
    /* B763  23           inc hl */
    c->pc = 0xB763u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B764  ED 53 60 F9  ld (F960),de */
    c->pc = 0xB764u;
    bb_write16(c, 0xF960u, bb_get_de(c));
    /* B768  5E           ld e,(hl) */
    c->pc = 0xB768u;
    c->e = RD8(bb_get_hl(c));
    /* B769  23           inc hl */
    c->pc = 0xB769u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B76A  56           ld d,(hl) */
    c->pc = 0xB76Au;
    c->d = RD8(bb_get_hl(c));
    /* B76B  23           inc hl */
    c->pc = 0xB76Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B76C  ED 53 6E F9  ld (F96E),de */
    c->pc = 0xB76Cu;
    bb_write16(c, 0xF96Eu, bb_get_de(c));
    /* B770  5E           ld e,(hl) */
    c->pc = 0xB770u;
    c->e = RD8(bb_get_hl(c));
    /* B771  23           inc hl */
    c->pc = 0xB771u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B772  56           ld d,(hl) */
    c->pc = 0xB772u;
    c->d = RD8(bb_get_hl(c));
    /* B773  23           inc hl */
    c->pc = 0xB773u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B774  ED 53 68 F9  ld (F968),de */
    c->pc = 0xB774u;
    bb_write16(c, 0xF968u, bb_get_de(c));
    /* B778  C9           ret */
    c->pc = 0xB778u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_B77A(bb_cpu *c)
{
    /* B77A  59           ld e,c */
    c->pc = 0xB77Au;
    c->e = c->c;
    /* B77B  F3           di */
    c->pc = 0xB77Bu;
    bb_di(c);
    /* B77C  36 09        ld (hl),09 */
    c->pc = 0xB77Cu;
    WR8(bb_get_hl(c), 0x09u);
    /* B77E  21 5A F3     ld hl,F35A */
    c->pc = 0xB77Eu;
    bb_set_hl(c, 0xF35Au);
    /* B781  36 00        ld (hl),00 */
    c->pc = 0xB781u;
    WR8(bb_get_hl(c), 0x00u);
    /* B783  21 5B F3     ld hl,F35B */
    c->pc = 0xB783u;
    bb_set_hl(c, 0xF35Bu);
    /* B786  36 01        ld (hl),01 */
    c->pc = 0xB786u;
    WR8(bb_get_hl(c), 0x01u);
    /* B788  C9           ret */
    c->pc = 0xB788u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_B7DE(bb_cpu *c)
{
    /* B7DE  7E           ld a,(hl) */
    c->pc = 0xB7DEu;
    c->a = RD8(bb_get_hl(c));
    /* B7DF  E6 0F        and a,0F */
    c->pc = 0xB7DFu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* B7E1  28 02        jr z,B7E5 */
    c->pc = 0xB7E1u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0xB7E5u);
        return;
    }
}


void m_sub_B878(bb_cpu *c)
{
    /* B878  21 E0 F8     ld hl,F8E0 */
    c->pc = 0xB878u;
    bb_set_hl(c, 0xF8E0u);
    /* B87B  11 20 F9     ld de,F920 */
    c->pc = 0xB87Bu;
    bb_set_de(c, 0xF920u);
    /* B87E  01 20 00     ld bc,0020 */
    c->pc = 0xB87Eu;
    bb_set_bc(c, 0x0020u);
    /* B881  ED B0        ldir */
    c->pc = 0xB881u;
    bb_ldir(c);
    /* B883  C9           ret */
    c->pc = 0xB883u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_B884(bb_cpu *c)
{
    /* B884  21 18 D8     ld hl,D818 */
    c->pc = 0xB884u;
    bb_set_hl(c, 0xD818u);
    /* B887  11 93 B8     ld de,B893 */
    c->pc = 0xB887u;
    bb_set_de(c, 0xB893u);
    /* B88A  01 08 08     ld bc,0808 */
    c->pc = 0xB88Au;
    bb_set_bc(c, 0x0808u);
    /* B88D  3E 26        ld a,26 */
    c->pc = 0xB88Du;
    c->a = 0x26u;
    /* B88F  CD C6 0E     call 0EC6 */
    c->pc = 0xB88Fu;
    bb_push16(c, 0xB892u);
    bb_call(c, 0x0EC6u);
    /* B892  C9           ret */
    c->pc = 0xB892u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_B8B4(bb_cpu *c)
{
    /* B8B4  7F           ld a,a */
    c->pc = 0xB8B4u;
    c->a = c->a;
    /* B8B5  82           add a,d */
    c->pc = 0xB8B5u;
    c->a = bb_add8(c, c->a, c->d, 0u);
    /* B8B6  83           add a,e */
    c->pc = 0xB8B6u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* B8B7  86           add a,(hl) */
    c->pc = 0xB8B7u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* B8B8  87           add a,a */
    c->pc = 0xB8B8u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* B8B9  8A           adc a,d */
    c->pc = 0xB8B9u;
    c->a = bb_adc8(c, c->a, c->d, BB_CARRY(c));
    /* B8BA  8B           adc a,e */
    c->pc = 0xB8BAu;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
    /* B8BB  80           add a,b */
    c->pc = 0xB8BBu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* B8BC  81           add a,c */
    c->pc = 0xB8BCu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* B8BD  84           add a,h */
    c->pc = 0xB8BDu;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* B8BE  85           add a,l */
    c->pc = 0xB8BEu;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* B8BF  88           adc a,b */
    c->pc = 0xB8BFu;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* B8C0  89           adc a,c */
    c->pc = 0xB8C0u;
    c->a = bb_adc8(c, c->a, c->c, BB_CARRY(c));
    /* B8C1  8C           adc a,h */
    c->pc = 0xB8C1u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* B8C2  8D           adc a,l */
    c->pc = 0xB8C2u;
    c->a = bb_adc8(c, c->a, c->l, BB_CARRY(c));
    /* B8C3  8E           adc a,(hl) */
    c->pc = 0xB8C3u;
    c->a = bb_adc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* B8C4  8F           adc a,a */
    c->pc = 0xB8C4u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* B8C5  92           sub a,d */
    c->pc = 0xB8C5u;
    c->a = bb_sub8(c, c->a, c->d, 0u);
    /* B8C6  93           sub a,e */
    c->pc = 0xB8C6u;
    c->a = bb_sub8(c, c->a, c->e, 0u);
    /* B8C7  96           sub a,(hl) */
    c->pc = 0xB8C7u;
    c->a = bb_sub8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* B8C8  97           sub a,a */
    c->pc = 0xB8C8u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* B8C9  9A           sbc a,d */
    c->pc = 0xB8C9u;
    c->a = bb_sbc8(c, c->a, c->d, BB_CARRY(c));
    /* B8CA  9B           sbc a,e */
    c->pc = 0xB8CAu;
    c->a = bb_sbc8(c, c->a, c->e, BB_CARRY(c));
    /* B8CB  90           sub a,b */
    c->pc = 0xB8CBu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* B8CC  91           sub a,c */
    c->pc = 0xB8CCu;
    c->a = bb_sub8(c, c->a, c->c, 0u);
    /* B8CD  94           sub a,h */
    c->pc = 0xB8CDu;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* B8CE  95           sub a,l */
    c->pc = 0xB8CEu;
    c->a = bb_sub8(c, c->a, c->l, 0u);
    /* B8CF  98           sbc a,b */
    c->pc = 0xB8CFu;
    c->a = bb_sbc8(c, c->a, c->b, BB_CARRY(c));
    /* B8D0  99           sbc a,c */
    c->pc = 0xB8D0u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* B8D1  9C           sbc a,h */
    c->pc = 0xB8D1u;
    c->a = bb_sbc8(c, c->a, c->h, BB_CARRY(c));
    /* B8D2  9D           sbc a,l */
    c->pc = 0xB8D2u;
    c->a = bb_sbc8(c, c->a, c->l, BB_CARRY(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xB8B4u, "control falls off the recovered function");
    return;
}


void m_sub_B8D3(bb_cpu *c)
{
    /* B8D3  21 5C F3     ld hl,F35C */
    c->pc = 0xB8D3u;
    bb_set_hl(c, 0xF35Cu);
    /* B8D6  34           inc (hl) */
    c->pc = 0xB8D6u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* B8D7  7E           ld a,(hl) */
    c->pc = 0xB8D7u;
    c->a = RD8(bb_get_hl(c));
    /* B8D8  FE 02        cp a,02 */
    c->pc = 0xB8D8u;
    bb_cp8(c, c->a, 0x02u);
    /* B8DA  C0           ret nz */
    c->pc = 0xB8DAu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B8DB  36 00        ld (hl),00 */
    c->pc = 0xB8DBu;
    WR8(bb_get_hl(c), 0x00u);
    /* B8DD  23           inc hl */
    c->pc = 0xB8DDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B8DE  34           inc (hl) */
    c->pc = 0xB8DEu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* B8DF  7E           ld a,(hl) */
    c->pc = 0xB8DFu;
    c->a = RD8(bb_get_hl(c));
    /* B8E0  FE 06        cp a,06 */
    c->pc = 0xB8E0u;
    bb_cp8(c, c->a, 0x06u);
    /* B8E2  20 02        jr nz,B8E6 */
    c->pc = 0xB8E2u;
    if (!(c->f & BB_F_Z)) goto LB8E6;
    /* B8E4  AF           xor a,a */
    c->pc = 0xB8E4u;
    c->a = bb_xor8(c, c->a, c->a);
    /* B8E5  77           ld (hl),a */
    c->pc = 0xB8E5u;
    WR8(bb_get_hl(c), c->a);
LB8E6:
    /* B8E6  21 F1 B8     ld hl,B8F1 */
    c->pc = 0xB8E6u;
    bb_set_hl(c, 0xB8F1u);
    /* B8E9  CD A7 0D     call 0DA7 */
    c->pc = 0xB8E9u;
    bb_push16(c, 0xB8ECu);
    bb_call(c, 0x0DA7u);
    /* B8EC  ED 53 3A F9  ld (F93A),de */
    c->pc = 0xB8ECu;
    bb_write16(c, 0xF93Au, bb_get_de(c));
    /* B8F0  C9           ret */
    c->pc = 0xB8F0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_B8FD(bb_cpu *c)
{
    /* B8FD  3A 62 F3     ld a,(F362) */
    c->pc = 0xB8FDu;
    c->a = RD8(0xF362u);
    /* B900  A7           and a,a */
    c->pc = 0xB900u;
    c->a = bb_and8(c, c->a, c->a);
    /* B901  20 10        jr nz,B913 */
    c->pc = 0xB901u;
    if (!(c->f & BB_F_Z)) goto LB913;
    /* B903  21 65 F3     ld hl,F365 */
    c->pc = 0xB903u;
    bb_set_hl(c, 0xF365u);
    /* B906  36 00        ld (hl),00 */
    c->pc = 0xB906u;
    WR8(bb_get_hl(c), 0x00u);
    /* B908  21 03 A1     ld hl,A103 */
    c->pc = 0xB908u;
    bb_set_hl(c, 0xA103u);
    /* B90B  22 63 F3     ld (F363),hl */
    c->pc = 0xB90Bu;
    bb_write16(c, 0xF363u, bb_get_hl(c));
    /* B90E  21 62 F3     ld hl,F362 */
    c->pc = 0xB90Eu;
    bb_set_hl(c, 0xF362u);
    /* B911  36 01        ld (hl),01 */
    c->pc = 0xB911u;
    WR8(bb_get_hl(c), 0x01u);
LB913:
    /* B913  ED 5B 63 F3  ld de,(F363) */
    c->pc = 0xB913u;
    bb_set_de(c, bb_read16(c, 0xF363u));
    /* B917  1A           ld a,(de) */
    c->pc = 0xB917u;
    c->a = RD8(bb_get_de(c));
    /* B918  21 65 F3     ld hl,F365 */
    c->pc = 0xB918u;
    bb_set_hl(c, 0xF365u);
    /* B91B  86           add a,(hl) */
    c->pc = 0xB91Bu;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* B91C  77           ld (hl),a */
    c->pc = 0xB91Cu;
    WR8(bb_get_hl(c), c->a);
    /* B91D  13           inc de */
    c->pc = 0xB91Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* B91E  21 00 C0     ld hl,C000 */
    c->pc = 0xB91Eu;
    bb_set_hl(c, 0xC000u);
    /* B921  B7           or a,a */
    c->pc = 0xB921u;
    c->a = bb_or8(c, c->a, c->a);
    /* B922  ED 52        sbc hl,de */
    c->pc = 0xB922u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* B924  28 05        jr z,B92B */
    c->pc = 0xB924u;
    if ((c->f & BB_F_Z)) goto LB92B;
    /* B926  ED 53 63 F3  ld (F363),de */
    c->pc = 0xB926u;
    bb_write16(c, 0xF363u, bb_get_de(c));
    /* B92A  C9           ret */
    c->pc = 0xB92Au;
    c->pc = bb_pop16(c);
    return;
LB92B:
    /* B92B  21 62 F3     ld hl,F362 */
    c->pc = 0xB92Bu;
    bb_set_hl(c, 0xF362u);
    /* B92E  36 00        ld (hl),00 */
    c->pc = 0xB92Eu;
    WR8(bb_get_hl(c), 0x00u);
    /* B930  3A 66 F3     ld a,(F366) */
    c->pc = 0xB930u;
    c->a = RD8(0xF366u);
    /* B933  21 65 F3     ld hl,F365 */
    c->pc = 0xB933u;
    bb_set_hl(c, 0xF365u);
    /* B936  BE           cp a,(hl) */
    c->pc = 0xB936u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* B937  C8           ret z */
    c->pc = 0xB937u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B938  D5           push de */
    c->pc = 0xB938u;
    bb_push16(c, bb_get_de(c));
    /* B939  21 67 F3     ld hl,F367 */
    c->pc = 0xB939u;
    bb_set_hl(c, 0xF367u);
    /* B93C  01 67 00     ld bc,0067 */
    c->pc = 0xB93Cu;
    bb_set_bc(c, 0x0067u);
    /* B93F  CD 50 0D     call 0D50 */
    c->pc = 0xB93Fu;
    bb_push16(c, 0xB942u);
    bb_call(c, 0x0D50u);
    /* B942  3A 4B E6     ld a,(E64B) */
    c->pc = 0xB942u;
    c->a = RD8(0xE64Bu);
    /* B945  FE 63        cp a,63 */
    c->pc = 0xB945u;
    bb_cp8(c, c->a, 0x63u);
    /* B947  C0           ret nz */
    c->pc = 0xB947u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B948  21 D5 E2     ld hl,E2D5 */
    c->pc = 0xB948u;
    bb_set_hl(c, 0xE2D5u);
    /* B94B  11 12 00     ld de,0012 */
    c->pc = 0xB94Bu;
    bb_set_de(c, 0x0012u);
    /* B94E  06 08        ld b,08 */
    c->pc = 0xB94Eu;
    c->b = 0x08u;
    /* B950  CD A5 18     call 18A5 */
    c->pc = 0xB950u;
    bb_push16(c, 0xB953u);
    bb_call(c, 0x18A5u);
    /* B953  21 D5 E2     ld hl,E2D5 */
    c->pc = 0xB953u;
    bb_set_hl(c, 0xE2D5u);
    /* B956  DD 21 67 F3  ld ix,F367 */
    c->pc = 0xB956u;
    c->ix = 0xF367u;
    /* B95A  06 08        ld b,08 */
    c->pc = 0xB95Au;
    c->b = 0x08u;
LB95C:
    /* B95C  3E 08        ld a,08 */
    c->pc = 0xB95Cu;
    c->a = 0x08u;
    /* B95E  90           sub a,b */
    c->pc = 0xB95Eu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* B95F  DD 77 09     ld (ix+09),a */
    c->pc = 0xB95Fu;
    WR8(bb_index16(c->ix, 9), c->a);
    /* B962  DD 75 03     ld (ix+03),l */
    c->pc = 0xB962u;
    WR8(bb_index16(c->ix, 3), c->l);
    /* B965  DD 74 04     ld (ix+04),h */
    c->pc = 0xB965u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* B968  23           inc hl */
    c->pc = 0xB968u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B969  7E           ld a,(hl) */
    c->pc = 0xB969u;
    c->a = RD8(bb_get_hl(c));
    /* B96A  DD 77 0A     ld (ix+0A),a */
    c->pc = 0xB96Au;
    WR8(bb_index16(c->ix, 10), c->a);
    /* B96D  23           inc hl */
    c->pc = 0xB96Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B96E  23           inc hl */
    c->pc = 0xB96Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B96F  36 17        ld (hl),17 */
    c->pc = 0xB96Fu;
    WR8(bb_get_hl(c), 0x17u);
    /* B971  23           inc hl */
    c->pc = 0xB971u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B972  11 0C 00     ld de,000C */
    c->pc = 0xB972u;
    bb_set_de(c, 0x000Cu);
    /* B975  DD 19        add ix,de */
    c->pc = 0xB975u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* B977  10 E3        djnz B95C */
    c->pc = 0xB977u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LB95C;
    /* B979  C9           ret */
    c->pc = 0xB979u;
    c->pc = bb_pop16(c);
    return;
}


/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0xB97A
 * PROBLEM:  indirect jump at 0xBA19 has no static target, dispatched through bb_call
 * EVIDENCE:
 *   - rule emission: 25 block(s), 84 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   B97A  21 4D 04     ld hl,044D
 *   B97D  ED 5B 2E 0B  ld de,(0B2E)
 *   B981  B7           or a,a
 *   B982  ED 52        sbc hl,de
 *   B984  28 02        jr z,B988
 *   B986  DD E5        push ix
 *   B988  DD 21 67 F3  ld ix,F367
 *   B98C  AF           xor a,a
 *   B98D  F5           push af
 *   B98E  DD CB 00 46  bit 0,(ix+00)
 *   B992  20 75        jr nz,BA09
 *   B994  3A C9 F3     ld a,(F3C9)
 *   B997  A7           and a,a
 *   B998  CA 98 BA     jp z,BA98
 *   B99B  DD CB 00 4E  bit 1,(ix+00)
 *   B99F  C2 98 BA     jp nz,BA98
 *   B9A2  3A 9D F2     ld a,(F29D)
 *   B9A5  CB 4F        bit 1,a
 *   B9A7  DD 36 07 00  ld (ix+07),00
 *   B9AB  28 04        jr z,B9B1
 *   B9AD  DD 36 07 02  ld (ix+07),02
 *   B9B1  3A D7 E5     ld a,(E5D7)
 *   B9B4  CB 47        bit 0,a
 *   B9B6  3A 92 E6     ld a,(E692)
 *   B9B9  20 03        jr nz,B9BE
 *   B9BB  3A C4 E6     ld a,(E6C4)
 *   B9BE  D6 80        sub a,80
 *   B9C0  38 0C        jr c,B9CE
 *   B9C2  DD CB 07 4E  bit 1,(ix+07)
 *   B9C6  28 10        jr z,B9D8
 *   B9C8  DD CB 07 C6  set 0,(ix+07)
 *   B9CC  18 0A        jr B9D8
 *   B9CE  DD CB 07 4E  bit 1,(ix+07)
 *   B9D2  20 04        jr nz,B9D8
 *   B9D4  DD CB 07 C6  set 0,(ix+07)
 *   B9D8  11 97 F2     ld de,F297
 *   B9DB  1A           ld a,(de)
 *   B9DC  D6 10        sub a,10
 *   B9DE  13           inc de
 *   B9DF  DD 6E 03     ld l,(ix+03)
 *   B9E2  DD 66 04     ld h,(ix+04)
 *   B9E5  77           ld (hl),a
 *   B9E6  23           inc hl
 *   B9E7  23           inc hl
 *   B9E8  3A 9D F2     ld a,(F29D)
 *   B9EB  CB 4F        bit 1,a
 *   B9ED  1A           ld a,(de)
 *   B9EE  28 04        jr z,B9F4
 *   B9F0  D6 20        sub a,20
 *   B9F2  18 02        jr B9F6
 *   B9F4  C6 10        add a,10
 *   B9F6  77           ld (hl),a
 *   B9F7  DD CB 00 C6  set 0,(ix+00)
 *   B9FB  DD 36 05 00  ld (ix+05),00
 *   B9FF  DD 36 06 00  ld (ix+06),00
 *   BA03  CD C5 BA     call BAC5
 *   BA06  C3 98 BA     jp BA98
 *   BA09  CD 37 15     call 1537
 *   BA0C  CD C5 BA     call BAC5
 *   BA0F  DD 7E 07     ld a,(ix+07)
 *   BA12  21 A7 BB     ld hl,BBA7
 *   BA15  CD A7 0D     call 0DA7
 *   BA18  EB           ex de,hl
 *   BA19  E9           jp (hl)
 *   BA98  11 0C 00     ld de,000C
 *   BA9B  DD 19        add ix,de
 *   BA9D  F1           pop af
 *   BA9E  3C           inc a
 *   BA9F  FE 08        cp a,08
 *   BAA1  C2 8D B9     jp nz,B98D
 *   BAA4  3A C7 F3     ld a,(F3C7)
 *   BAA7  A7           and a,a
 *   BAA8  C0           ret nz
 *   BAA9  DD 21 67 F3  ld ix,F367
 *   BAAD  06 08        ld b,08
 *   BAAF  DD 36 00 00  ld (ix+00),00
 *   BAB3  11 0C 00     ld de,000C
 *   BAB6  DD 19        add ix,de
 *   BAB8  10 F5        djnz BAAF
 *   BABA  21 C7 F3     ld hl,F3C7
 *   BABD  36 08        ld (hl),08
 *   BABF  21 C9 F3     ld hl,F3C9
 *   BAC2  36 00        ld (hl),00
 *   BAC4  C9           ret
 */
void m_sub_B97A(bb_cpu *c)
{
    /* B97A  21 4D 04     ld hl,044D */
    c->pc = 0xB97Au;
    bb_set_hl(c, 0x044Du);
    /* B97D  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0xB97Du;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* B981  B7           or a,a */
    c->pc = 0xB981u;
    c->a = bb_or8(c, c->a, c->a);
    /* B982  ED 52        sbc hl,de */
    c->pc = 0xB982u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* B984  28 02        jr z,B988 */
    c->pc = 0xB984u;
    if ((c->f & BB_F_Z)) goto LB988;
    /* B986  DD E5        push ix */
    c->pc = 0xB986u;
    bb_push16(c, c->ix);
LB988:
    /* B988  DD 21 67 F3  ld ix,F367 */
    c->pc = 0xB988u;
    c->ix = 0xF367u;
    /* B98C  AF           xor a,a */
    c->pc = 0xB98Cu;
    c->a = bb_xor8(c, c->a, c->a);
LB98D:
    /* B98D  F5           push af */
    c->pc = 0xB98Du;
    bb_push16(c, bb_get_af(c));
    /* B98E  DD CB 00 46  bit 0,(ix+00) */
    c->pc = 0xB98Eu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* B992  20 75        jr nz,BA09 */
    c->pc = 0xB992u;
    if (!(c->f & BB_F_Z)) goto LBA09;
    /* B994  3A C9 F3     ld a,(F3C9) */
    c->pc = 0xB994u;
    c->a = RD8(0xF3C9u);
    /* B997  A7           and a,a */
    c->pc = 0xB997u;
    c->a = bb_and8(c, c->a, c->a);
    /* B998  CA 98 BA     jp z,BA98 */
    c->pc = 0xB998u;
    if ((c->f & BB_F_Z)) goto LBA98;
    /* B99B  DD CB 00 4E  bit 1,(ix+00) */
    c->pc = 0xB99Bu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* B99F  C2 98 BA     jp nz,BA98 */
    c->pc = 0xB99Fu;
    if (!(c->f & BB_F_Z)) goto LBA98;
    /* B9A2  3A 9D F2     ld a,(F29D) */
    c->pc = 0xB9A2u;
    c->a = RD8(0xF29Du);
    /* B9A5  CB 4F        bit 1,a */
    c->pc = 0xB9A5u;
    bb_bit(c, 1u, c->a, c->a);
    /* B9A7  DD 36 07 00  ld (ix+07),00 */
    c->pc = 0xB9A7u;
    WR8(bb_index16(c->ix, 7), 0x00u);
    /* B9AB  28 04        jr z,B9B1 */
    c->pc = 0xB9ABu;
    if ((c->f & BB_F_Z)) goto LB9B1;
    /* B9AD  DD 36 07 02  ld (ix+07),02 */
    c->pc = 0xB9ADu;
    WR8(bb_index16(c->ix, 7), 0x02u);
LB9B1:
    /* B9B1  3A D7 E5     ld a,(E5D7) */
    c->pc = 0xB9B1u;
    c->a = RD8(0xE5D7u);
    /* B9B4  CB 47        bit 0,a */
    c->pc = 0xB9B4u;
    bb_bit(c, 0u, c->a, c->a);
    /* B9B6  3A 92 E6     ld a,(E692) */
    c->pc = 0xB9B6u;
    c->a = RD8(0xE692u);
    /* B9B9  20 03        jr nz,B9BE */
    c->pc = 0xB9B9u;
    if (!(c->f & BB_F_Z)) goto LB9BE;
    /* B9BB  3A C4 E6     ld a,(E6C4) */
    c->pc = 0xB9BBu;
    c->a = RD8(0xE6C4u);
LB9BE:
    /* B9BE  D6 80        sub a,80 */
    c->pc = 0xB9BEu;
    c->a = bb_sub8(c, c->a, 0x80u, 0u);
    /* B9C0  38 0C        jr c,B9CE */
    c->pc = 0xB9C0u;
    if ((c->f & BB_F_C)) goto LB9CE;
    /* B9C2  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0xB9C2u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* B9C6  28 10        jr z,B9D8 */
    c->pc = 0xB9C6u;
    if ((c->f & BB_F_Z)) goto LB9D8;
    /* B9C8  DD CB 07 C6  set 0,(ix+07) */
    c->pc = 0xB9C8u;
    WR8(bb_index16(c->ix, 7), (uint8_t)(RD8(bb_index16(c->ix, 7)) | (uint8_t)(1u << 0)));
    /* B9CC  18 0A        jr B9D8 */
    c->pc = 0xB9CCu;
    goto LB9D8;
LB9CE:
    /* B9CE  DD CB 07 4E  bit 1,(ix+07) */
    c->pc = 0xB9CEu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 7)), (uint8_t)(bb_index16(c->ix, 7) >> 8));
    /* B9D2  20 04        jr nz,B9D8 */
    c->pc = 0xB9D2u;
    if (!(c->f & BB_F_Z)) goto LB9D8;
    /* B9D4  DD CB 07 C6  set 0,(ix+07) */
    c->pc = 0xB9D4u;
    WR8(bb_index16(c->ix, 7), (uint8_t)(RD8(bb_index16(c->ix, 7)) | (uint8_t)(1u << 0)));
LB9D8:
    /* B9D8  11 97 F2     ld de,F297 */
    c->pc = 0xB9D8u;
    bb_set_de(c, 0xF297u);
    /* B9DB  1A           ld a,(de) */
    c->pc = 0xB9DBu;
    c->a = RD8(bb_get_de(c));
    /* B9DC  D6 10        sub a,10 */
    c->pc = 0xB9DCu;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
    /* B9DE  13           inc de */
    c->pc = 0xB9DEu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* B9DF  DD 6E 03     ld l,(ix+03) */
    c->pc = 0xB9DFu;
    c->l = RD8(bb_index16(c->ix, 3));
    /* B9E2  DD 66 04     ld h,(ix+04) */
    c->pc = 0xB9E2u;
    c->h = RD8(bb_index16(c->ix, 4));
    /* B9E5  77           ld (hl),a */
    c->pc = 0xB9E5u;
    WR8(bb_get_hl(c), c->a);
    /* B9E6  23           inc hl */
    c->pc = 0xB9E6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B9E7  23           inc hl */
    c->pc = 0xB9E7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B9E8  3A 9D F2     ld a,(F29D) */
    c->pc = 0xB9E8u;
    c->a = RD8(0xF29Du);
    /* B9EB  CB 4F        bit 1,a */
    c->pc = 0xB9EBu;
    bb_bit(c, 1u, c->a, c->a);
    /* B9ED  1A           ld a,(de) */
    c->pc = 0xB9EDu;
    c->a = RD8(bb_get_de(c));
    /* B9EE  28 04        jr z,B9F4 */
    c->pc = 0xB9EEu;
    if ((c->f & BB_F_Z)) goto LB9F4;
    /* B9F0  D6 20        sub a,20 */
    c->pc = 0xB9F0u;
    c->a = bb_sub8(c, c->a, 0x20u, 0u);
    /* B9F2  18 02        jr B9F6 */
    c->pc = 0xB9F2u;
    goto LB9F6;
LB9F4:
    /* B9F4  C6 10        add a,10 */
    c->pc = 0xB9F4u;
    c->a = bb_add8(c, c->a, 0x10u, 0u);
LB9F6:
    /* B9F6  77           ld (hl),a */
    c->pc = 0xB9F6u;
    WR8(bb_get_hl(c), c->a);
    /* B9F7  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0xB9F7u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* B9FB  DD 36 05 00  ld (ix+05),00 */
    c->pc = 0xB9FBu;
    WR8(bb_index16(c->ix, 5), 0x00u);
    /* B9FF  DD 36 06 00  ld (ix+06),00 */
    c->pc = 0xB9FFu;
    WR8(bb_index16(c->ix, 6), 0x00u);
    /* BA03  CD C5 BA     call BAC5 */
    c->pc = 0xBA03u;
    bb_push16(c, 0xBA06u);
    bb_call(c, 0xBAC5u);
    /* BA06  C3 98 BA     jp BA98 */
    c->pc = 0xBA06u;
    goto LBA98;
LBA09:
    /* BA09  CD 37 15     call 1537 */
    c->pc = 0xBA09u;
    bb_push16(c, 0xBA0Cu);
    bb_call(c, 0x1537u);
    /* BA0C  CD C5 BA     call BAC5 */
    c->pc = 0xBA0Cu;
    bb_push16(c, 0xBA0Fu);
    bb_call(c, 0xBAC5u);
    /* BA0F  DD 7E 07     ld a,(ix+07) */
    c->pc = 0xBA0Fu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* BA12  21 A7 BB     ld hl,BBA7 */
    c->pc = 0xBA12u;
    bb_set_hl(c, 0xBBA7u);
    /* BA15  CD A7 0D     call 0DA7 */
    c->pc = 0xBA15u;
    bb_push16(c, 0xBA18u);
    bb_call(c, 0x0DA7u);
    /* BA18  EB           ex de,hl */
    c->pc = 0xBA18u;
    bb_ex_de_hl(c);
    /* BA19  E9           jp (hl) */
    c->pc = 0xBA19u;
    bb_jump_indirect(c, bb_get_hl(c));
    return;
LBA98:
    /* BA98  11 0C 00     ld de,000C */
    c->pc = 0xBA98u;
    bb_set_de(c, 0x000Cu);
    /* BA9B  DD 19        add ix,de */
    c->pc = 0xBA9Bu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* BA9D  F1           pop af */
    c->pc = 0xBA9Du;
    bb_set_af(c, bb_pop16(c));
    /* BA9E  3C           inc a */
    c->pc = 0xBA9Eu;
    c->a = bb_inc8(c, c->a);
    /* BA9F  FE 08        cp a,08 */
    c->pc = 0xBA9Fu;
    bb_cp8(c, c->a, 0x08u);
    /* BAA1  C2 8D B9     jp nz,B98D */
    c->pc = 0xBAA1u;
    if (!(c->f & BB_F_Z)) goto LB98D;
    /* BAA4  3A C7 F3     ld a,(F3C7) */
    c->pc = 0xBAA4u;
    c->a = RD8(0xF3C7u);
    /* BAA7  A7           and a,a */
    c->pc = 0xBAA7u;
    c->a = bb_and8(c, c->a, c->a);
    /* BAA8  C0           ret nz */
    c->pc = 0xBAA8u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* BAA9  DD 21 67 F3  ld ix,F367 */
    c->pc = 0xBAA9u;
    c->ix = 0xF367u;
    /* BAAD  06 08        ld b,08 */
    c->pc = 0xBAADu;
    c->b = 0x08u;
LBAAF:
    /* BAAF  DD 36 00 00  ld (ix+00),00 */
    c->pc = 0xBAAFu;
    WR8(bb_index16(c->ix, 0), 0x00u);
    /* BAB3  11 0C 00     ld de,000C */
    c->pc = 0xBAB3u;
    bb_set_de(c, 0x000Cu);
    /* BAB6  DD 19        add ix,de */
    c->pc = 0xBAB6u;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* BAB8  10 F5        djnz BAAF */
    c->pc = 0xBAB8u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LBAAF;
    /* BABA  21 C7 F3     ld hl,F3C7 */
    c->pc = 0xBABAu;
    bb_set_hl(c, 0xF3C7u);
    /* BABD  36 08        ld (hl),08 */
    c->pc = 0xBABDu;
    WR8(bb_get_hl(c), 0x08u);
    /* BABF  21 C9 F3     ld hl,F3C9 */
    c->pc = 0xBABFu;
    bb_set_hl(c, 0xF3C9u);
    /* BAC2  36 00        ld (hl),00 */
    c->pc = 0xBAC2u;
    WR8(bb_get_hl(c), 0x00u);
    /* BAC4  C9           ret */
    c->pc = 0xBAC4u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_B9B8(bb_cpu *c)
{
    /* B9B8  E6 20        and a,20 */
    c->pc = 0xB9B8u;
    c->a = bb_and8(c, c->a, 0x20u);
    /* B9BA  03           inc bc */
    c->pc = 0xB9BAu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xB9B8u, "control falls off the recovered function");
    return;
}


void m_sub_BA1A(bb_cpu *c)
{
    /* BA1A  CD 0E BB     call BB0E */
    c->pc = 0xBA1Au;
    bb_push16(c, 0xBA1Du);
    bb_call(c, 0xBB0Eu);
    /* BA1D  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA1Du;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA20  CD 2C BB     call BB2C */
    c->pc = 0xBA20u;
    bb_push16(c, 0xBA23u);
    bb_call(c, 0xBB2Cu);
    /* BA23  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA23u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA26  CD F4 BA     call BAF4 */
    c->pc = 0xBA26u;
    bb_push16(c, 0xBA29u);
    bb_call(c, 0xBAF4u);
    /* BA29  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA29u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA2C  DD 7E 09     ld a,(ix+09) */
    c->pc = 0xBA2Cu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* BA2F  21 AF BB     ld hl,BBAF */
    c->pc = 0xBA2Fu;
    bb_set_hl(c, 0xBBAFu);
    /* BA32  CD 89 0D     call 0D89 */
    c->pc = 0xBA32u;
    bb_push16(c, 0xBA35u);
    bb_call(c, 0x0D89u);
    /* BA35  CD 4A BB     call BB4A */
    c->pc = 0xBA35u;
    bb_push16(c, 0xBA38u);
    bb_call(c, 0xBB4Au);
    /* BA38  18 5E        jr BA98 */
    c->pc = 0xBA38u;
    bb_call(c, 0xBA98u);
    return;
}


void m_sub_BA3A(bb_cpu *c)
{
    /* BA3A  CD 0E BB     call BB0E */
    c->pc = 0xBA3Au;
    bb_push16(c, 0xBA3Du);
    bb_call(c, 0xBB0Eu);
    /* BA3D  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA3Du;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA40  CD D9 BA     call BAD9 */
    c->pc = 0xBA40u;
    bb_push16(c, 0xBA43u);
    bb_call(c, 0xBAD9u);
    /* BA43  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA43u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA46  CD F4 BA     call BAF4 */
    c->pc = 0xBA46u;
    bb_push16(c, 0xBA49u);
    bb_call(c, 0xBAF4u);
    /* BA49  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA49u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA4C  DD 7E 09     ld a,(ix+09) */
    c->pc = 0xBA4Cu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* BA4F  21 B7 BB     ld hl,BBB7 */
    c->pc = 0xBA4Fu;
    bb_set_hl(c, 0xBBB7u);
    /* BA52  CD 89 0D     call 0D89 */
    c->pc = 0xBA52u;
    bb_push16(c, 0xBA55u);
    bb_call(c, 0x0D89u);
    /* BA55  CD 4A BB     call BB4A */
    c->pc = 0xBA55u;
    bb_push16(c, 0xBA58u);
    bb_call(c, 0xBB4Au);
    /* BA58  18 3E        jr BA98 */
    c->pc = 0xBA58u;
    bb_call(c, 0xBA98u);
    return;
}


void m_sub_BA5A(bb_cpu *c)
{
    /* BA5A  CD D9 BA     call BAD9 */
    c->pc = 0xBA5Au;
    bb_push16(c, 0xBA5Du);
    bb_call(c, 0xBAD9u);
    /* BA5D  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA5Du;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA60  CD 2C BB     call BB2C */
    c->pc = 0xBA60u;
    bb_push16(c, 0xBA63u);
    bb_call(c, 0xBB2Cu);
    /* BA63  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA63u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA66  CD F4 BA     call BAF4 */
    c->pc = 0xBA66u;
    bb_push16(c, 0xBA69u);
    bb_call(c, 0xBAF4u);
    /* BA69  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA69u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA6C  DD 7E 09     ld a,(ix+09) */
    c->pc = 0xBA6Cu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* BA6F  21 BF BB     ld hl,BBBF */
    c->pc = 0xBA6Fu;
    bb_set_hl(c, 0xBBBFu);
    /* BA72  CD 89 0D     call 0D89 */
    c->pc = 0xBA72u;
    bb_push16(c, 0xBA75u);
    bb_call(c, 0x0D89u);
    /* BA75  CD 4A BB     call BB4A */
    c->pc = 0xBA75u;
    bb_push16(c, 0xBA78u);
    bb_call(c, 0xBB4Au);
    /* BA78  18 1E        jr BA98 */
    c->pc = 0xBA78u;
    bb_call(c, 0xBA98u);
    return;
}


void m_sub_BA7A(bb_cpu *c)
{
    /* BA7A  CD 0E BB     call BB0E */
    c->pc = 0xBA7Au;
    bb_push16(c, 0xBA7Du);
    bb_call(c, 0xBB0Eu);
    /* BA7D  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA7Du;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA80  CD D9 BA     call BAD9 */
    c->pc = 0xBA80u;
    bb_push16(c, 0xBA83u);
    bb_call(c, 0xBAD9u);
    /* BA83  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA83u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA86  CD 2C BB     call BB2C */
    c->pc = 0xBA86u;
    bb_push16(c, 0xBA89u);
    bb_call(c, 0xBB2Cu);
    /* BA89  DA 98 BA     jp c,BA98 */
    c->pc = 0xBA89u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xBA98u);
        return;
    }
    /* BA8C  DD 7E 09     ld a,(ix+09) */
    c->pc = 0xBA8Cu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* BA8F  21 C7 BB     ld hl,BBC7 */
    c->pc = 0xBA8Fu;
    bb_set_hl(c, 0xBBC7u);
    /* BA92  CD 89 0D     call 0D89 */
    c->pc = 0xBA92u;
    bb_push16(c, 0xBA95u);
    bb_call(c, 0x0D89u);
    /* BA95  CD 4A BB     call BB4A */
    c->pc = 0xBA95u;
    bb_push16(c, 0xBA98u);
    bb_call(c, 0xBB4Au);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0xBA7Au, "control falls off the recovered function");
    return;
}

