/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  4
 * FUNCTIONS: 10 (direct 7, reconstructed 0, unknown 3)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_0742(bb_cpu *c)
{
    /* 0742  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x0742u;
    c->a = RD8(0xE5D3u);
    /* 0745  A7           and a,a */
    c->pc = 0x0745u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0746  C0           ret nz */
    c->pc = 0x0746u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0747  3A 4B E6     ld a,(E64B) */
    c->pc = 0x0747u;
    c->a = RD8(0xE64Bu);
    /* 074A  FE 63        cp a,63 */
    c->pc = 0x074Au;
    bb_cp8(c, c->a, 0x63u);
    /* 074C  C8           ret z */
    c->pc = 0x074Cu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 074D  3A 37 E7     ld a,(E737) */
    c->pc = 0x074Du;
    c->a = RD8(0xE737u);
    /* 0750  A7           and a,a */
    c->pc = 0x0750u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0751  C0           ret nz */
    c->pc = 0x0751u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0752  3A 4B E3     ld a,(E34B) */
    c->pc = 0x0752u;
    c->a = RD8(0xE34Bu);
    /* 0755  A7           and a,a */
    c->pc = 0x0755u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0756  FA A7 07     jp m,07A7 */
    c->pc = 0x0756u;
    if ((c->f & BB_F_S)) goto L07A7;
    /* 0759  C0           ret nz */
    c->pc = 0x0759u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 075A  21 48 F4     ld hl,F448 */
    c->pc = 0x075Au;
    bb_set_hl(c, 0xF448u);
    /* 075D  CB 76        bit 6,(hl) */
    c->pc = 0x075Du;
    bb_bit(c, 6u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 075F  28 04        jr z,0765 */
    c->pc = 0x075Fu;
    if ((c->f & BB_F_Z)) goto L0765;
    /* 0761  CB B6        res 6,(hl) */
    c->pc = 0x0761u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) & (uint8_t)~(1u << 6)));
    /* 0763  18 1C        jr 0781 */
    c->pc = 0x0763u;
    goto L0781;
L0765:
    /* 0765  3A 46 E3     ld a,(E346) */
    c->pc = 0x0765u;
    c->a = RD8(0xE346u);
    /* 0768  A7           and a,a */
    c->pc = 0x0768u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0769  C0           ret nz */
    c->pc = 0x0769u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 076A  3A 45 E3     ld a,(E345) */
    c->pc = 0x076Au;
    c->a = RD8(0xE345u);
    /* 076D  21 A5 E5     ld hl,E5A5 */
    c->pc = 0x076Du;
    bb_set_hl(c, 0xE5A5u);
    /* 0770  BE           cp a,(hl) */
    c->pc = 0x0770u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0771  28 0E        jr z,0781 */
    c->pc = 0x0771u;
    if ((c->f & BB_F_Z)) goto L0781;
    /* 0773  7E           ld a,(hl) */
    c->pc = 0x0773u;
    c->a = RD8(bb_get_hl(c));
    /* 0774  D6 03        sub a,03 */
    c->pc = 0x0774u;
    c->a = bb_sub8(c, c->a, 0x03u, 0u);
    /* 0776  21 45 E3     ld hl,E345 */
    c->pc = 0x0776u;
    bb_set_hl(c, 0xE345u);
    /* 0779  BE           cp a,(hl) */
    c->pc = 0x0779u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 077A  C0           ret nz */
    c->pc = 0x077Au;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 077B  21 4A E3     ld hl,E34A */
    c->pc = 0x077Bu;
    bb_set_hl(c, 0xE34Au);
    /* 077E  36 01        ld (hl),01 */
    c->pc = 0x077Eu;
    WR8(bb_get_hl(c), 0x01u);
    /* 0780  C9           ret */
    c->pc = 0x0780u;
    c->pc = bb_pop16(c);
    return;
L0781:
    /* 0781  3E 03        ld a,03 */
    c->pc = 0x0781u;
    c->a = 0x03u;
    /* 0783  CF           rst 08h */
    c->pc = 0x0783u;
    bb_push16(c, 0x0784u);
    bb_call(c, 0x08u);
    /* 0784  3E 05        ld a,05 */
    c->pc = 0x0784u;
    c->a = 0x05u;
    /* 0786  CF           rst 08h */
    c->pc = 0x0786u;
    bb_push16(c, 0x0787u);
    bb_call(c, 0x08u);
    /* 0787  3E 04        ld a,04 */
    c->pc = 0x0787u;
    c->a = 0x04u;
    /* 0789  CF           rst 08h */
    c->pc = 0x0789u;
    bb_push16(c, 0x078Au);
    bb_call(c, 0x08u);
    /* 078A  21 6B F6     ld hl,F66B */
    c->pc = 0x078Au;
    bb_set_hl(c, 0xF66Bu);
    /* 078D  36 00        ld (hl),00 */
    c->pc = 0x078Du;
    WR8(bb_get_hl(c), 0x00u);
    /* 078F  CD B1 24     call 24B1 */
    c->pc = 0x078Fu;
    bb_push16(c, 0x0792u);
    bb_call(c, 0x24B1u);
    /* 0792  3E 00        ld a,00 */
    c->pc = 0x0792u;
    c->a = 0x00u;
    /* 0794  32 00 FA     ld (FA00),a */
    c->pc = 0x0794u;
    WR8(0xFA00u, c->a);
    /* 0797  21 47 08     ld hl,0847 */
    c->pc = 0x0797u;
    bb_set_hl(c, 0x0847u);
    /* 079A  11 D5 E2     ld de,E2D5 */
    c->pc = 0x079Au;
    bb_set_de(c, 0xE2D5u);
    /* 079D  01 10 00     ld bc,0010 */
    c->pc = 0x079Du;
    bb_set_bc(c, 0x0010u);
    /* 07A0  ED B0        ldir */
    c->pc = 0x07A0u;
    bb_ldir(c);
    /* 07A2  21 4B E3     ld hl,E34B */
    c->pc = 0x07A2u;
    bb_set_hl(c, 0xE34Bu);
    /* 07A5  36 FF        ld (hl),FF */
    c->pc = 0x07A5u;
    WR8(bb_get_hl(c), 0xFFu);
L07A7:
    /* 07A7  21 4C E3     ld hl,E34C */
    c->pc = 0x07A7u;
    bb_set_hl(c, 0xE34Cu);
    /* 07AA  34           inc (hl) */
    c->pc = 0x07AAu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 07AB  7E           ld a,(hl) */
    c->pc = 0x07ABu;
    c->a = RD8(bb_get_hl(c));
    /* 07AC  FE 05        cp a,05 */
    c->pc = 0x07ACu;
    bb_cp8(c, c->a, 0x05u);
    /* 07AE  20 04        jr nz,07B4 */
    c->pc = 0x07AEu;
    if (!(c->f & BB_F_Z)) goto L07B4;
    /* 07B0  36 00        ld (hl),00 */
    c->pc = 0x07B0u;
    WR8(bb_get_hl(c), 0x00u);
    /* 07B2  23           inc hl */
    c->pc = 0x07B2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 07B3  34           inc (hl) */
    c->pc = 0x07B3u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L07B4:
    /* 07B4  21 57 08     ld hl,0857 */
    c->pc = 0x07B4u;
    bb_set_hl(c, 0x0857u);
    /* 07B7  3A 4D E3     ld a,(E34D) */
    c->pc = 0x07B7u;
    c->a = RD8(0xE34Du);
    /* 07BA  CB 4F        bit 1,a */
    c->pc = 0x07BAu;
    bb_bit(c, 1u, c->a, c->a);
    /* 07BC  20 03        jr nz,07C1 */
    c->pc = 0x07BCu;
    if (!(c->f & BB_F_Z)) goto L07C1;
    /* 07BE  21 5B 08     ld hl,085B */
    c->pc = 0x07BEu;
    bb_set_hl(c, 0x085Bu);
L07C1:
    /* 07C1  1E 0B        ld e,0B */
    c->pc = 0x07C1u;
    c->e = 0x0Bu;
    /* 07C3  01 1C 04     ld bc,041C */
    c->pc = 0x07C3u;
    bb_set_bc(c, 0x041Cu);
    /* 07C6  CD C0 14     call 14C0 */
    c->pc = 0x07C6u;
    bb_push16(c, 0x07C9u);
    bb_call(c, 0x14C0u);
    /* 07C9  3A 4B E3     ld a,(E34B) */
    c->pc = 0x07C9u;
    c->a = RD8(0xE34Bu);
    /* 07CC  FE FE        cp a,FE */
    c->pc = 0x07CCu;
    bb_cp8(c, c->a, 0xFEu);
    /* 07CE  28 29        jr z,07F9 */
    c->pc = 0x07CEu;
    if ((c->f & BB_F_Z)) goto L07F9;
    /* 07D0  FE FD        cp a,FD */
    c->pc = 0x07D0u;
    bb_cp8(c, c->a, 0xFDu);
    /* 07D2  28 41        jr z,0815 */
    c->pc = 0x07D2u;
    if ((c->f & BB_F_Z)) goto L0815;
    /* 07D4  21 D5 E2     ld hl,E2D5 */
    c->pc = 0x07D4u;
    bb_set_hl(c, 0xE2D5u);
    /* 07D7  06 04        ld b,04 */
    c->pc = 0x07D7u;
    c->b = 0x04u;
L07D9:
    /* 07D9  7E           ld a,(hl) */
    c->pc = 0x07D9u;
    c->a = RD8(bb_get_hl(c));
    /* 07DA  C6 04        add a,04 */
    c->pc = 0x07DAu;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* 07DC  77           ld (hl),a */
    c->pc = 0x07DCu;
    WR8(bb_get_hl(c), c->a);
    /* 07DD  23           inc hl */
    c->pc = 0x07DDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 07DE  23           inc hl */
    c->pc = 0x07DEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 07DF  23           inc hl */
    c->pc = 0x07DFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 07E0  23           inc hl */
    c->pc = 0x07E0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 07E1  10 F6        djnz 07D9 */
    c->pc = 0x07E1u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L07D9;
    /* 07E3  3A D5 E2     ld a,(E2D5) */
    c->pc = 0x07E3u;
    c->a = RD8(0xE2D5u);
    /* 07E6  FE 78        cp a,78 */
    c->pc = 0x07E6u;
    bb_cp8(c, c->a, 0x78u);
    /* 07E8  D8           ret c */
    c->pc = 0x07E8u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 07E9  21 4B E3     ld hl,E34B */
    c->pc = 0x07E9u;
    bb_set_hl(c, 0xE34Bu);
    /* 07EC  36 FE        ld (hl),FE */
    c->pc = 0x07ECu;
    WR8(bb_get_hl(c), 0xFEu);
    /* 07EE  21 58 E3     ld hl,E358 */
    c->pc = 0x07EEu;
    bb_set_hl(c, 0xE358u);
    /* 07F1  36 01        ld (hl),01 */
    c->pc = 0x07F1u;
    WR8(bb_get_hl(c), 0x01u);
    /* 07F3  0E 18        ld c,18 */
    c->pc = 0x07F3u;
    c->c = 0x18u;
    /* 07F5  CD 50 13     call 1350 */
    c->pc = 0x07F5u;
    bb_push16(c, 0x07F8u);
    bb_call(c, 0x1350u);
    /* 07F8  C9           ret */
    c->pc = 0x07F8u;
    c->pc = bb_pop16(c);
    return;
L07F9:
    /* 07F9  21 4E E3     ld hl,E34E */
    c->pc = 0x07F9u;
    bb_set_hl(c, 0xE34Eu);
    /* 07FC  34           inc (hl) */
    c->pc = 0x07FCu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 07FD  7E           ld a,(hl) */
    c->pc = 0x07FDu;
    c->a = RD8(bb_get_hl(c));
    /* 07FE  FE 3C        cp a,3C */
    c->pc = 0x07FEu;
    bb_cp8(c, c->a, 0x3Cu);
    /* 0800  D8           ret c */
    c->pc = 0x0800u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0801  3E 03        ld a,03 */
    c->pc = 0x0801u;
    c->a = 0x03u;
    /* 0803  D7           rst 10h */
    c->pc = 0x0803u;
    bb_push16(c, 0x0804u);
    bb_call(c, 0x10u);
    /* 0804  3E 05        ld a,05 */
    c->pc = 0x0804u;
    c->a = 0x05u;
    /* 0806  D7           rst 10h */
    c->pc = 0x0806u;
    bb_push16(c, 0x0807u);
    bb_call(c, 0x10u);
    /* 0807  3E 04        ld a,04 */
    c->pc = 0x0807u;
    c->a = 0x04u;
    /* 0809  D7           rst 10h */
    c->pc = 0x0809u;
    bb_push16(c, 0x080Au);
    bb_call(c, 0x10u);
    /* 080A  21 6B F6     ld hl,F66B */
    c->pc = 0x080Au;
    bb_set_hl(c, 0xF66Bu);
    /* 080D  36 49        ld (hl),49 */
    c->pc = 0x080Du;
    WR8(bb_get_hl(c), 0x49u);
    /* 080F  21 4B E3     ld hl,E34B */
    c->pc = 0x080Fu;
    bb_set_hl(c, 0xE34Bu);
    /* 0812  36 FD        ld (hl),FD */
    c->pc = 0x0812u;
    WR8(bb_get_hl(c), 0xFDu);
    /* 0814  C9           ret */
    c->pc = 0x0814u;
    c->pc = bb_pop16(c);
    return;
L0815:
    /* 0815  21 D5 E2     ld hl,E2D5 */
    c->pc = 0x0815u;
    bb_set_hl(c, 0xE2D5u);
    /* 0818  06 04        ld b,04 */
    c->pc = 0x0818u;
    c->b = 0x04u;
L081A:
    /* 081A  7E           ld a,(hl) */
    c->pc = 0x081Au;
    c->a = RD8(bb_get_hl(c));
    /* 081B  C6 08        add a,08 */
    c->pc = 0x081Bu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 081D  77           ld (hl),a */
    c->pc = 0x081Du;
    WR8(bb_get_hl(c), c->a);
    /* 081E  23           inc hl */
    c->pc = 0x081Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 081F  23           inc hl */
    c->pc = 0x081Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0820  23           inc hl */
    c->pc = 0x0820u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0821  23           inc hl */
    c->pc = 0x0821u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0822  10 F6        djnz 081A */
    c->pc = 0x0822u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L081A;
    /* 0824  3A D5 E2     ld a,(E2D5) */
    c->pc = 0x0824u;
    c->a = RD8(0xE2D5u);
    /* 0827  FE F0        cp a,F0 */
    c->pc = 0x0827u;
    bb_cp8(c, c->a, 0xF0u);
    /* 0829  D8           ret c */
    c->pc = 0x0829u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 082A  21 4B E3     ld hl,E34B */
    c->pc = 0x082Au;
    bb_set_hl(c, 0xE34Bu);
    /* 082D  36 01        ld (hl),01 */
    c->pc = 0x082Du;
    WR8(bb_get_hl(c), 0x01u);
    /* 082F  21 49 E3     ld hl,E349 */
    c->pc = 0x082Fu;
    bb_set_hl(c, 0xE349u);
    /* 0832  36 01        ld (hl),01 */
    c->pc = 0x0832u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0834  21 53 F4     ld hl,F453 */
    c->pc = 0x0834u;
    bb_set_hl(c, 0xF453u);
    /* 0837  36 01        ld (hl),01 */
    c->pc = 0x0837u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0839  21 FE E5     ld hl,E5FE */
    c->pc = 0x0839u;
    bb_set_hl(c, 0xE5FEu);
    /* 083C  34           inc (hl) */
    c->pc = 0x083Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 083D  2A 04 00     ld hl,(0004) */
    c->pc = 0x083Du;
    bb_set_hl(c, bb_read16(c, 0x0004u));
    /* 0840  11 B9 00     ld de,00B9 */
    c->pc = 0x0840u;
    bb_set_de(c, 0x00B9u);
    /* 0843  B7           or a,a */
    c->pc = 0x0843u;
    c->a = bb_or8(c, c->a, c->a);
    /* 0844  ED 52        sbc hl,de */
    c->pc = 0x0844u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 0846  C8           ret z */
    c->pc = 0x0846u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0847  00           nop */
    c->pc = 0x0847u;
    (void)0;
    /* 0848  0B           dec bc */
    c->pc = 0x0848u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 0849  60           ld h,b */
    c->pc = 0x0849u;
    c->h = c->b;
    /* 084A  15           dec d */
    c->pc = 0x084Au;
    c->d = bb_dec8(c, c->d);
    /* 084B  00           nop */
    c->pc = 0x084Bu;
    (void)0;
    /* 084C  2B           dec hl */
    c->pc = 0x084Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 084D  70           ld (hl),b */
    c->pc = 0x084Du;
    WR8(bb_get_hl(c), c->b);
    /* 084E  15           dec d */
    c->pc = 0x084Eu;
    c->d = bb_dec8(c, c->d);
    /* 084F  00           nop */
    c->pc = 0x084Fu;
    (void)0;
    /* 0850  4B           ld c,e */
    c->pc = 0x0850u;
    c->c = c->e;
    /* 0851  80           add a,b */
    c->pc = 0x0851u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 0852  15           dec d */
    c->pc = 0x0852u;
    c->d = bb_dec8(c, c->d);
    /* 0853  00           nop */
    c->pc = 0x0853u;
    (void)0;
    /* 0854  6B           ld l,e */
    c->pc = 0x0854u;
    c->l = c->e;
    /* 0855  90           sub a,b */
    c->pc = 0x0855u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* 0856  15           dec d */
    c->pc = 0x0856u;
    c->d = bb_dec8(c, c->d);
    /* 0857  AC           xor a,h */
    c->pc = 0x0857u;
    c->a = bb_xor8(c, c->a, c->h);
    /* 0858  B0           or a,b */
    c->pc = 0x0858u;
    c->a = bb_or8(c, c->a, c->b);
    /* 0859  B4           or a,h */
    c->pc = 0x0859u;
    c->a = bb_or8(c, c->a, c->h);
    /* 085A  B8           cp a,b */
    c->pc = 0x085Au;
    bb_cp8(c, c->a, c->b);
    /* 085B  BC           cp a,h */
    c->pc = 0x085Bu;
    bb_cp8(c, c->a, c->h);
    /* 085C  C0           ret nz */
    c->pc = 0x085Cu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 085D  C4 C8 3A     call nz,3AC8 */
    c->pc = 0x085Du;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x0860u);
        bb_call(c, 0x3AC8u);
    }
    /* 0860  49           ld c,c */
    c->pc = 0x0860u;
    c->c = c->c;
    /* 0861  E3           ex (sp),hl */
    c->pc = 0x0861u;
    bb_ex_sp_hl(c);
    /* 0862  FE 01        cp a,01 */
    c->pc = 0x0862u;
    bb_cp8(c, c->a, 0x01u);
    /* 0864  C0           ret nz */
    c->pc = 0x0864u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0865  3A 43 E3     ld a,(E343) */
    c->pc = 0x0865u;
    c->a = RD8(0xE343u);
    /* 0868  A7           and a,a */
    c->pc = 0x0868u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0869  C0           ret nz */
    c->pc = 0x0869u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 086A  21 47 E3     ld hl,E347 */
    c->pc = 0x086Au;
    bb_set_hl(c, 0xE347u);
    /* 086D  34           inc (hl) */
    c->pc = 0x086Du;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 086E  7E           ld a,(hl) */
    c->pc = 0x086Eu;
    c->a = RD8(bb_get_hl(c));
    /* 086F  FE 3C        cp a,3C */
    c->pc = 0x086Fu;
    bb_cp8(c, c->a, 0x3Cu);
    /* 0871  D8           ret c */
    c->pc = 0x0871u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0872  36 00        ld (hl),00 */
    c->pc = 0x0872u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0874  23           inc hl */
    c->pc = 0x0874u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0875  34           inc (hl) */
    c->pc = 0x0875u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0876  3A A7 E5     ld a,(E5A7) */
    c->pc = 0x0876u;
    c->a = RD8(0xE5A7u);
    /* 0879  BE           cp a,(hl) */
    c->pc = 0x0879u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 087A  D0           ret nc */
    c->pc = 0x087Au;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 087B  21 43 E3     ld hl,E343 */
    c->pc = 0x087Bu;
    bb_set_hl(c, 0xE343u);
    /* 087E  36 FF        ld (hl),FF */
    c->pc = 0x087Eu;
    WR8(bb_get_hl(c), 0xFFu);
    /* 0880  21 54 F4     ld hl,F454 */
    c->pc = 0x0880u;
    bb_set_hl(c, 0xF454u);
    /* 0883  36 01        ld (hl),01 */
    c->pc = 0x0883u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0885  21 11 E6     ld hl,E611 */
    c->pc = 0x0885u;
    bb_set_hl(c, 0xE611u);
    /* 0888  34           inc (hl) */
    c->pc = 0x0888u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 0889  3A 85 FC     ld a,(FC85) */
    c->pc = 0x0889u;
    c->a = RD8(0xFC85u);
    /* 088C  CB 47        bit 0,a */
    c->pc = 0x088Cu;
    bb_bit(c, 0u, c->a, c->a);
    /* 088E  C0           ret nz */
    c->pc = 0x088Eu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 088F  D9           exx */
    c->pc = 0x088Fu;
    bb_exx(c);
    /* 0890  C5           push bc */
    c->pc = 0x0890u;
    bb_push16(c, bb_get_bc(c));
    /* 0891  3A 41 E3     ld a,(E341) */
    c->pc = 0x0891u;
    c->a = RD8(0xE341u);
    /* 0894  A7           and a,a */
    c->pc = 0x0894u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0895  C0           ret nz */
    c->pc = 0x0895u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0896  21 55 F4     ld hl,F455 */
    c->pc = 0x0896u;
    bb_set_hl(c, 0xF455u);
    /* 0899  34           inc (hl) */
    c->pc = 0x0899u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 089A  7E           ld a,(hl) */
    c->pc = 0x089Au;
    c->a = RD8(bb_get_hl(c));
    /* 089B  FE 3C        cp a,3C */
    c->pc = 0x089Bu;
    bb_cp8(c, c->a, 0x3Cu);
    /* 089D  20 04        jr nz,08A3 */
    c->pc = 0x089Du;
    if (!(c->f & BB_F_Z)) goto L08A3;
    /* 089F  36 00        ld (hl),00 */
    c->pc = 0x089Fu;
    WR8(bb_get_hl(c), 0x00u);
    /* 08A1  23           inc hl */
    c->pc = 0x08A1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 08A2  34           inc (hl) */
    c->pc = 0x08A2u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L08A3:
    /* 08A3  06 03        ld b,03 */
    c->pc = 0x08A3u;
    c->b = 0x03u;
    /* 08A5  21 44 E3     ld hl,E344 */
    c->pc = 0x08A5u;
    bb_set_hl(c, 0xE344u);
L08A8:
    /* 08A8  34           inc (hl) */
    c->pc = 0x08A8u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 08A9  7E           ld a,(hl) */
    c->pc = 0x08A9u;
    c->a = RD8(bb_get_hl(c));
    /* 08AA  FE 3C        cp a,3C */
    c->pc = 0x08AAu;
    bb_cp8(c, c->a, 0x3Cu);
    /* 08AC  C0           ret nz */
    c->pc = 0x08ACu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 08AD  36 00        ld (hl),00 */
    c->pc = 0x08ADu;
    WR8(bb_get_hl(c), 0x00u);
    /* 08AF  23           inc hl */
    c->pc = 0x08AFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 08B0  10 F6        djnz 08A8 */
    c->pc = 0x08B0u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L08A8;
    /* 08B2  C9           ret */
    c->pc = 0x08B2u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0800(bb_cpu *c)
{
    /* 0800  D8           ret c */
    c->pc = 0x0800u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x0801
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_0801(bb_cpu *c)
{
    c->pc = 0x0801u;
    bb_unsupported(c, 0x0801u, "no instruction recovered");
    return;
}


void m_sub_0891(bb_cpu *c)
{
    /* 0891  3A 41 E3     ld a,(E341) */
    c->pc = 0x0891u;
    c->a = RD8(0xE341u);
    /* 0894  A7           and a,a */
    c->pc = 0x0894u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0895  C0           ret nz */
    c->pc = 0x0895u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void m_sub_08B3(bb_cpu *c)
{
    /* 08B3  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x08B3u;
    c->a = RD8(0xE5D3u);
    /* 08B6  A7           and a,a */
    c->pc = 0x08B6u;
    c->a = bb_and8(c, c->a, c->a);
    /* 08B7  20 07        jr nz,08C0 */
    c->pc = 0x08B7u;
    if (!(c->f & BB_F_Z)) goto L08C0;
    /* 08B9  2A 22 FC     ld hl,(FC22) */
    c->pc = 0x08B9u;
    bb_set_hl(c, bb_read16(c, 0xFC22u));
    /* 08BC  22 3F E3     ld (E33F),hl */
    c->pc = 0x08BCu;
    bb_write16(c, 0xE33Fu, bb_get_hl(c));
    /* 08BF  C9           ret */
    c->pc = 0x08BFu;
    c->pc = bb_pop16(c);
    return;
L08C0:
    /* 08C0  3E 00        ld a,00 */
    c->pc = 0x08C0u;
    c->a = 0x00u;
    /* 08C2  A7           and a,a */
    c->pc = 0x08C2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 08C3  20 44        jr nz,0909 */
    c->pc = 0x08C3u;
    if (!(c->f & BB_F_Z)) goto L0909;
    /* 08C5  3E 01        ld a,01 */
    c->pc = 0x08C5u;
    c->a = 0x01u;
    /* 08C7  CD 6C 02     call 026C */
    c->pc = 0x08C7u;
    bb_push16(c, 0x08CAu);
    bb_call(c, 0x026Cu);
    /* 08CA  FD 2A 53 E3  ld iy,(E353) */
    c->pc = 0x08CAu;
    c->iy = bb_read16(c, 0xE353u);
    /* 08CE  21 3D E3     ld hl,E33D */
    c->pc = 0x08CEu;
    bb_set_hl(c, 0xE33Du);
    /* 08D1  7E           ld a,(hl) */
    c->pc = 0x08D1u;
    c->a = RD8(bb_get_hl(c));
    /* 08D2  A7           and a,a */
    c->pc = 0x08D2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 08D3  20 0C        jr nz,08E1 */
    c->pc = 0x08D3u;
    if (!(c->f & BB_F_Z)) goto L08E1;
    /* 08D5  FD 7E 00     ld a,(iy+00) */
    c->pc = 0x08D5u;
    c->a = RD8(bb_index16(c->iy, 0));
    /* 08D8  77           ld (hl),a */
    c->pc = 0x08D8u;
    WR8(bb_get_hl(c), c->a);
    /* 08D9  FD 23        inc iy */
    c->pc = 0x08D9u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 08DB  FD 23        inc iy */
    c->pc = 0x08DBu;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 08DD  FD 22 53 E3  ld (E353),iy */
    c->pc = 0x08DDu;
    bb_write16(c, 0xE353u, c->iy);
L08E1:
    /* 08E1  35           dec (hl) */
    c->pc = 0x08E1u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 08E2  FD 7E FF     ld a,(iy-01) */
    c->pc = 0x08E2u;
    c->a = RD8(bb_index16(c->iy, -1));
    /* 08E5  32 3F E3     ld (E33F),a */
    c->pc = 0x08E5u;
    WR8(0xE33Fu, c->a);
    /* 08E8  FD 2A 55 E3  ld iy,(E355) */
    c->pc = 0x08E8u;
    c->iy = bb_read16(c, 0xE355u);
    /* 08EC  21 3E E3     ld hl,E33E */
    c->pc = 0x08ECu;
    bb_set_hl(c, 0xE33Eu);
    /* 08EF  7E           ld a,(hl) */
    c->pc = 0x08EFu;
    c->a = RD8(bb_get_hl(c));
    /* 08F0  A7           and a,a */
    c->pc = 0x08F0u;
    c->a = bb_and8(c, c->a, c->a);
    /* 08F1  20 0C        jr nz,08FF */
    c->pc = 0x08F1u;
    if (!(c->f & BB_F_Z)) goto L08FF;
    /* 08F3  FD 7E 00     ld a,(iy+00) */
    c->pc = 0x08F3u;
    c->a = RD8(bb_index16(c->iy, 0));
    /* 08F6  77           ld (hl),a */
    c->pc = 0x08F6u;
    WR8(bb_get_hl(c), c->a);
    /* 08F7  FD 23        inc iy */
    c->pc = 0x08F7u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 08F9  FD 23        inc iy */
    c->pc = 0x08F9u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 08FB  FD 22 55 E3  ld (E355),iy */
    c->pc = 0x08FBu;
    bb_write16(c, 0xE355u, c->iy);
L08FF:
    /* 08FF  35           dec (hl) */
    c->pc = 0x08FFu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0900  FD 7E FF     ld a,(iy-01) */
    c->pc = 0x0900u;
    c->a = RD8(bb_index16(c->iy, -1));
    /* 0903  32 40 E3     ld (E340),a */
    c->pc = 0x0903u;
    WR8(0xE340u, c->a);
    /* 0906  C3 9B 02     jp 029B */
    c->pc = 0x0906u;
    bb_call(c, 0x029Bu);
    return;
L0909:
    /* 0909  3E 01        ld a,01 */
    c->pc = 0x0909u;
    c->a = 0x01u;
    /* 090B  CD 6C 02     call 026C */
    c->pc = 0x090Bu;
    bb_push16(c, 0x090Eu);
    bb_call(c, 0x026Cu);
    /* 090E  FD 2A 53 E3  ld iy,(E353) */
    c->pc = 0x090Eu;
    c->iy = bb_read16(c, 0xE353u);
    /* 0912  21 3D E3     ld hl,E33D */
    c->pc = 0x0912u;
    bb_set_hl(c, 0xE33Du);
    /* 0915  7E           ld a,(hl) */
    c->pc = 0x0915u;
    c->a = RD8(bb_get_hl(c));
    /* 0916  A7           and a,a */
    c->pc = 0x0916u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0917  28 0E        jr z,0927 */
    c->pc = 0x0917u;
    if ((c->f & BB_F_Z)) goto L0927;
    /* 0919  3A 22 FC     ld a,(FC22) */
    c->pc = 0x0919u;
    c->a = RD8(0xFC22u);
    /* 091C  FD BE 01     cp a,(iy+01) */
    c->pc = 0x091Cu;
    bb_cp8(c, c->a, RD8(bb_index16(c->iy, 1)));
    /* 091F  7E           ld a,(hl) */
    c->pc = 0x091Fu;
    c->a = RD8(bb_get_hl(c));
    /* 0920  28 05        jr z,0927 */
    c->pc = 0x0920u;
    if ((c->f & BB_F_Z)) goto L0927;
    /* 0922  FD 23        inc iy */
    c->pc = 0x0922u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 0924  FD 23        inc iy */
    c->pc = 0x0924u;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 0926  AF           xor a,a */
    c->pc = 0x0926u;
    c->a = bb_xor8(c, c->a, c->a);
L0927:
    /* 0927  3C           inc a */
    c->pc = 0x0927u;
    c->a = bb_inc8(c, c->a);
    /* 0928  77           ld (hl),a */
    c->pc = 0x0928u;
    WR8(bb_get_hl(c), c->a);
    /* 0929  FD 77 00     ld (iy+00),a */
    c->pc = 0x0929u;
    WR8(bb_index16(c->iy, 0), c->a);
    /* 092C  3A 22 FC     ld a,(FC22) */
    c->pc = 0x092Cu;
    c->a = RD8(0xFC22u);
    /* 092F  FD 77 01     ld (iy+01),a */
    c->pc = 0x092Fu;
    WR8(bb_index16(c->iy, 1), c->a);
    /* 0932  32 3F E3     ld (E33F),a */
    c->pc = 0x0932u;
    WR8(0xE33Fu, c->a);
    /* 0935  FD 22 53 E3  ld (E353),iy */
    c->pc = 0x0935u;
    bb_write16(c, 0xE353u, c->iy);
    /* 0939  FD 2A 55 E3  ld iy,(E355) */
    c->pc = 0x0939u;
    c->iy = bb_read16(c, 0xE355u);
    /* 093D  21 3E E3     ld hl,E33E */
    c->pc = 0x093Du;
    bb_set_hl(c, 0xE33Eu);
    /* 0940  7E           ld a,(hl) */
    c->pc = 0x0940u;
    c->a = RD8(bb_get_hl(c));
    /* 0941  A7           and a,a */
    c->pc = 0x0941u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0942  28 0E        jr z,0952 */
    c->pc = 0x0942u;
    if ((c->f & BB_F_Z)) goto L0952;
    /* 0944  3A 23 FC     ld a,(FC23) */
    c->pc = 0x0944u;
    c->a = RD8(0xFC23u);
    /* 0947  FD BE 01     cp a,(iy+01) */
    c->pc = 0x0947u;
    bb_cp8(c, c->a, RD8(bb_index16(c->iy, 1)));
    /* 094A  7E           ld a,(hl) */
    c->pc = 0x094Au;
    c->a = RD8(bb_get_hl(c));
    /* 094B  28 05        jr z,0952 */
    c->pc = 0x094Bu;
    if ((c->f & BB_F_Z)) goto L0952;
    /* 094D  FD 23        inc iy */
    c->pc = 0x094Du;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 094F  FD 23        inc iy */
    c->pc = 0x094Fu;
    c->iy = (uint16_t)(c->iy + 1u);
    /* 0951  AF           xor a,a */
    c->pc = 0x0951u;
    c->a = bb_xor8(c, c->a, c->a);
L0952:
    /* 0952  3C           inc a */
    c->pc = 0x0952u;
    c->a = bb_inc8(c, c->a);
    /* 0953  77           ld (hl),a */
    c->pc = 0x0953u;
    WR8(bb_get_hl(c), c->a);
    /* 0954  FD 77 00     ld (iy+00),a */
    c->pc = 0x0954u;
    WR8(bb_index16(c->iy, 0), c->a);
    /* 0957  3A 23 FC     ld a,(FC23) */
    c->pc = 0x0957u;
    c->a = RD8(0xFC23u);
    /* 095A  FD 77 01     ld (iy+01),a */
    c->pc = 0x095Au;
    WR8(bb_index16(c->iy, 1), c->a);
    /* 095D  32 40 E3     ld (E340),a */
    c->pc = 0x095Du;
    WR8(0xE340u, c->a);
    /* 0960  FD 22 55 E3  ld (E355),iy */
    c->pc = 0x0960u;
    bb_write16(c, 0xE355u, c->iy);
    /* 0964  C3 9B 02     jp 029B */
    c->pc = 0x0964u;
    bb_call(c, 0x029Bu);
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x08B9
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_08B9(bb_cpu *c)
{
    c->pc = 0x08B9u;
    bb_unsupported(c, 0x08B9u, "no instruction recovered");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x08C0
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_08C0(bb_cpu *c)
{
    c->pc = 0x08C0u;
    bb_unsupported(c, 0x08C0u, "no instruction recovered");
    return;
}


void m_sub_0901(bb_cpu *c)
{
    /* 0901  7E           ld a,(hl) */
    c->pc = 0x0901u;
    c->a = RD8(bb_get_hl(c));
    /* 0902  FF           rst 38h */
    c->pc = 0x0902u;
    bb_push16(c, 0x0903u);
    bb_call(c, 0x38u);
    /* 0903  32 40 E3     ld (E340),a */
    c->pc = 0x0903u;
    WR8(0xE340u, c->a);
    /* 0906  C3 9B 02     jp 029B */
    c->pc = 0x0906u;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_0905(bb_cpu *c)
{
    /* 0905  E3           ex (sp),hl */
    c->pc = 0x0905u;
    bb_ex_sp_hl(c);
    /* 0906  C3 9B 02     jp 029B */
    c->pc = 0x0906u;
    bb_call(c, 0x029Bu);
    return;
}


void m_sub_0967(bb_cpu *c)
{
    /* 0967  3A 3B E3     ld a,(E33B) */
    c->pc = 0x0967u;
    c->a = RD8(0xE33Bu);
    /* 096A  A7           and a,a */
    c->pc = 0x096Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 096B  CA 72 09     jp z,0972 */
    c->pc = 0x096Bu;
    if ((c->f & BB_F_Z)) goto L0972;
    /* 096E  FA A7 09     jp m,09A7 */
    c->pc = 0x096Eu;
    if ((c->f & BB_F_S)) goto L09A7;
    /* 0971  C9           ret */
    c->pc = 0x0971u;
    c->pc = bb_pop16(c);
    return;
L0972:
    /* 0972  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x0972u;
    c->a = RD8(0xE5D3u);
    /* 0975  A7           and a,a */
    c->pc = 0x0975u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0976  C0           ret nz */
    c->pc = 0x0976u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0977  3A 4F E3     ld a,(E34F) */
    c->pc = 0x0977u;
    c->a = RD8(0xE34Fu);
    /* 097A  A7           and a,a */
    c->pc = 0x097Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 097B  C0           ret nz */
    c->pc = 0x097Bu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 097C  21 3B E3     ld hl,E33B */
    c->pc = 0x097Cu;
    bb_set_hl(c, 0xE33Bu);
    /* 097F  36 FF        ld (hl),FF */
    c->pc = 0x097Fu;
    WR8(bb_get_hl(c), 0xFFu);
    /* 0981  21 3C E3     ld hl,E33C */
    c->pc = 0x0981u;
    bb_set_hl(c, 0xE33Cu);
    /* 0984  36 78        ld (hl),78 */
    c->pc = 0x0984u;
    WR8(bb_get_hl(c), 0x78u);
    /* 0986  3A 4B E6     ld a,(E64B) */
    c->pc = 0x0986u;
    c->a = RD8(0xE64Bu);
    /* 0989  3C           inc a */
    c->pc = 0x0989u;
    c->a = bb_inc8(c, c->a);
    /* 098A  FD 21 9E D9  ld iy,D99E */
    c->pc = 0x098Au;
    c->iy = 0xD99Eu;
    /* 098E  CD C2 0F     call 0FC2 */
    c->pc = 0x098Eu;
    bb_push16(c, 0x0991u);
    bb_call(c, 0x0FC2u);
    /* 0991  21 D2 09     ld hl,09D2 */
    c->pc = 0x0991u;
    bb_set_hl(c, 0x09D2u);
    /* 0994  11 1E D8     ld de,D81E */
    c->pc = 0x0994u;
    bb_set_de(c, 0xD81Eu);
    /* 0997  0E 00        ld c,00 */
    c->pc = 0x0997u;
    c->c = 0x00u;
    /* 0999  CD 9A 0E     call 0E9A */
    c->pc = 0x0999u;
    bb_push16(c, 0x099Cu);
    bb_call(c, 0x0E9Au);
    /* 099C  21 D8 09     ld hl,09D8 */
    c->pc = 0x099Cu;
    bb_set_hl(c, 0x09D8u);
    /* 099F  11 22 D8     ld de,D822 */
    c->pc = 0x099Fu;
    bb_set_de(c, 0xD822u);
    /* 09A2  0E 00        ld c,00 */
    c->pc = 0x09A2u;
    c->c = 0x00u;
    /* 09A4  C3 9A 0E     jp 0E9A */
    c->pc = 0x09A4u;
    goto L0E9A;
L09A7:
    /* 09A7  21 3C E3     ld hl,E33C */
    c->pc = 0x09A7u;
    bb_set_hl(c, 0xE33Cu);
    /* 09AA  35           dec (hl) */
    c->pc = 0x09AAu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 09AB  C0           ret nz */
    c->pc = 0x09ABu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 09AC  21 3B E3     ld hl,E33B */
    c->pc = 0x09ACu;
    bb_set_hl(c, 0xE33Bu);
    /* 09AF  36 01        ld (hl),01 */
    c->pc = 0x09AFu;
    WR8(bb_get_hl(c), 0x01u);
    /* 09B1  21 E0 09     ld hl,09E0 */
    c->pc = 0x09B1u;
    bb_set_hl(c, 0x09E0u);
    /* 09B4  11 9E D7     ld de,D79E */
    c->pc = 0x09B4u;
    bb_set_de(c, 0xD79Eu);
    /* 09B7  0E 00        ld c,00 */
    c->pc = 0x09B7u;
    c->c = 0x00u;
    /* 09B9  CD 9A 0E     call 0E9A */
    c->pc = 0x09B9u;
    bb_push16(c, 0x09BCu);
    bb_call(c, 0x0E9Au);
    /* 09BC  21 E0 09     ld hl,09E0 */
    c->pc = 0x09BCu;
    bb_set_hl(c, 0x09E0u);
    /* 09BF  11 A0 D7     ld de,D7A0 */
    c->pc = 0x09BFu;
    bb_set_de(c, 0xD7A0u);
    /* 09C2  0E 00        ld c,00 */
    c->pc = 0x09C2u;
    c->c = 0x00u;
    /* 09C4  CD 9A 0E     call 0E9A */
    c->pc = 0x09C4u;
    bb_push16(c, 0x09C7u);
    bb_call(c, 0x0E9Au);
    /* 09C7  21 E0 09     ld hl,09E0 */
    c->pc = 0x09C7u;
    bb_set_hl(c, 0x09E0u);
    /* 09CA  11 A2 D7     ld de,D7A2 */
    c->pc = 0x09CAu;
    bb_set_de(c, 0xD7A2u);
    /* 09CD  0E 00        ld c,00 */
    c->pc = 0x09CDu;
    c->c = 0x00u;
    /* 09CF  C3 9A 0E     jp 0E9A */
    c->pc = 0x09CFu;
    goto L0E9A;
L0E9A:
    /* 0E9A  46           ld b,(hl) */
    c->pc = 0x0E9Au;
    c->b = RD8(bb_get_hl(c));
    /* 0E9B  23           inc hl */
    c->pc = 0x0E9Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
L0E9C:
    /* 0E9C  7E           ld a,(hl) */
    c->pc = 0x0E9Cu;
    c->a = RD8(bb_get_hl(c));
    /* 0E9D  12           ld (de),a */
    c->pc = 0x0E9Du;
    WR8(bb_get_de(c), c->a);
    /* 0E9E  23           inc hl */
    c->pc = 0x0E9Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0E9F  13           inc de */
    c->pc = 0x0E9Fu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0EA0  79           ld a,c */
    c->pc = 0x0EA0u;
    c->a = c->c;
    /* 0EA1  12           ld (de),a */
    c->pc = 0x0EA1u;
    WR8(bb_get_de(c), c->a);
    /* 0EA2  3E 3F        ld a,3F */
    c->pc = 0x0EA2u;
    c->a = 0x3Fu;
    /* 0EA4  CD 84 0D     call 0D84 */
    c->pc = 0x0EA4u;
    bb_push16(c, 0x0EA7u);
    bb_call(c, 0x0D84u);
    /* 0EA7  10 F3        djnz 0E9C */
    c->pc = 0x0EA7u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0E9C;
    /* 0EA9  C9           ret */
    c->pc = 0x0EA9u;
    c->pc = bb_pop16(c);
    return;
}

