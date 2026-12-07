/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  36
 * FUNCTIONS: 5 (direct 5, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_7BFD(bb_cpu *c)
{
    /* 7BFD  21 4D 04     ld hl,044D */
    c->pc = 0x7BFDu;
    bb_set_hl(c, 0x044Du);
    /* 7C00  ED 5B 2E 0B  ld de,(0B2E) */
    c->pc = 0x7C00u;
    bb_set_de(c, bb_read16(c, 0x0B2Eu));
    /* 7C04  B7           or a,a */
    c->pc = 0x7C04u;
    c->a = bb_or8(c, c->a, c->a);
    /* 7C05  ED 52        sbc hl,de */
    c->pc = 0x7C05u;
    bb_set_hl(c, bb_sbc16(c, bb_get_hl(c), bb_get_de(c), BB_CARRY(c)));
    /* 7C07  28 02        jr z,7C0B */
    c->pc = 0x7C07u;
    if ((c->f & BB_F_Z)) goto L7C0B;
    /* 7C09  DD E5        push ix */
    c->pc = 0x7C09u;
    bb_push16(c, c->ix);
L7C0B:
    /* 7C0B  DD CB 0E 46  bit 0,(ix+0E) */
    c->pc = 0x7C0Bu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7C0F  C2 EE 7C     jp nz,7CEE */
    c->pc = 0x7C0Fu;
    if (!(c->f & BB_F_Z)) goto L7CEE;
    /* 7C12  DD CB 0E 56  bit 2,(ix+0E) */
    c->pc = 0x7C12u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7C16  28 5A        jr z,7C72 */
    c->pc = 0x7C16u;
    if ((c->f & BB_F_Z)) goto L7C72;
    /* 7C18  CD BD 86     call 86BD */
    c->pc = 0x7C18u;
    bb_push16(c, 0x7C1Bu);
    bb_call(c, 0x86BDu);
    /* 7C1B  23           inc hl */
    c->pc = 0x7C1Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C1C  7E           ld a,(hl) */
    c->pc = 0x7C1Cu;
    c->a = RD8(bb_get_hl(c));
    /* 7C1D  47           ld b,a */
    c->pc = 0x7C1Du;
    c->b = c->a;
    /* 7C1E  D6 0A        sub a,0A */
    c->pc = 0x7C1Eu;
    c->a = bb_sub8(c, c->a, 0x0Au, 0u);
    /* 7C20  30 3E        jr nc,7C60 */
    c->pc = 0x7C20u;
    if (!(c->f & BB_F_C)) goto L7C60;
    /* 7C22  2B           dec hl */
    c->pc = 0x7C22u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 7C23  CB F6        set 6,(hl) */
    c->pc = 0x7C23u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 6)));
    /* 7C25  21 3D ED     ld hl,ED3D */
    c->pc = 0x7C25u;
    bb_set_hl(c, 0xED3Du);
    /* 7C28  35           dec (hl) */
    c->pc = 0x7C28u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7C29  21 EE E5     ld hl,E5EE */
    c->pc = 0x7C29u;
    bb_set_hl(c, 0xE5EEu);
    /* 7C2C  34           inc (hl) */
    c->pc = 0x7C2Cu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 7C2D  DD CB 0E D6  set 2,(ix+0E) */
    c->pc = 0x7C2Du;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 2)));
    /* 7C31  DD CB 0E C6  set 0,(ix+0E) */
    c->pc = 0x7C31u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 0)));
    /* 7C35  CD 29 15     call 1529 */
    c->pc = 0x7C35u;
    bb_push16(c, 0x7C38u);
    bb_call(c, 0x1529u);
    /* 7C38  36 E0        ld (hl),E0 */
    c->pc = 0x7C38u;
    WR8(bb_get_hl(c), 0xE0u);
    /* 7C3A  23           inc hl */
    c->pc = 0x7C3Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C3B  23           inc hl */
    c->pc = 0x7C3Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C3C  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x7C3Cu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 7C3F  CD 6D 0D     call 0D6D */
    c->pc = 0x7C3Fu;
    bb_push16(c, 0x7C42u);
    bb_call(c, 0x0D6Du);
    /* 7C42  47           ld b,a */
    c->pc = 0x7C42u;
    c->b = c->a;
    /* 7C43  7E           ld a,(hl) */
    c->pc = 0x7C43u;
    c->a = RD8(bb_get_hl(c));
    /* 7C44  FE 90        cp a,90 */
    c->pc = 0x7C44u;
    bb_cp8(c, c->a, 0x90u);
    /* 7C46  78           ld a,b */
    c->pc = 0x7C46u;
    c->a = c->b;
    /* 7C47  30 05        jr nc,7C4E */
    c->pc = 0x7C47u;
    if (!(c->f & BB_F_C)) goto L7C4E;
    /* 7C49  C6 50        add a,50 */
    c->pc = 0x7C49u;
    c->a = bb_add8(c, c->a, 0x50u, 0u);
    /* 7C4B  77           ld (hl),a */
    c->pc = 0x7C4Bu;
    WR8(bb_get_hl(c), c->a);
    /* 7C4C  18 03        jr 7C51 */
    c->pc = 0x7C4Cu;
    goto L7C51;
L7C4E:
    /* 7C4E  C6 80        add a,80 */
    c->pc = 0x7C4Eu;
    c->a = bb_add8(c, c->a, 0x80u, 0u);
    /* 7C50  77           ld (hl),a */
    c->pc = 0x7C50u;
    WR8(bb_get_hl(c), c->a);
L7C51:
    /* 7C51  CD BD 86     call 86BD */
    c->pc = 0x7C51u;
    bb_push16(c, 0x7C54u);
    bb_call(c, 0x86BDu);
    /* 7C54  36 08        ld (hl),08 */
    c->pc = 0x7C54u;
    WR8(bb_get_hl(c), 0x08u);
    /* 7C56  23           inc hl */
    c->pc = 0x7C56u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C57  23           inc hl */
    c->pc = 0x7C57u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C58  23           inc hl */
    c->pc = 0x7C58u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C59  7E           ld a,(hl) */
    c->pc = 0x7C59u;
    c->a = RD8(bb_get_hl(c));
    /* 7C5A  DD 77 15     ld (ix+15),a */
    c->pc = 0x7C5Au;
    WR8(bb_index16(c->ix, 21), c->a);
    /* 7C5D  36 00        ld (hl),00 */
    c->pc = 0x7C5Du;
    WR8(bb_get_hl(c), 0x00u);
    /* 7C5F  C9           ret */
    c->pc = 0x7C5Fu;
    c->pc = bb_pop16(c);
    return;
L7C60:
    /* 7C60  23           inc hl */
    c->pc = 0x7C60u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C61  7E           ld a,(hl) */
    c->pc = 0x7C61u;
    c->a = RD8(bb_get_hl(c));
    /* 7C62  23           inc hl */
    c->pc = 0x7C62u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C63  36 00        ld (hl),00 */
    c->pc = 0x7C63u;
    WR8(bb_get_hl(c), 0x00u);
    /* 7C65  CD 29 15     call 1529 */
    c->pc = 0x7C65u;
    bb_push16(c, 0x7C68u);
    bb_call(c, 0x1529u);
    /* 7C68  70           ld (hl),b */
    c->pc = 0x7C68u;
    WR8(bb_get_hl(c), c->b);
    /* 7C69  23           inc hl */
    c->pc = 0x7C69u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C6A  23           inc hl */
    c->pc = 0x7C6Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C6B  77           ld (hl),a */
    c->pc = 0x7C6Bu;
    WR8(bb_get_hl(c), c->a);
    /* 7C6C  CD 37 15     call 1537 */
    c->pc = 0x7C6Cu;
    bb_push16(c, 0x7C6Fu);
    bb_call(c, 0x1537u);
    /* 7C6F  C3 8C 7E     jp 7E8C */
    c->pc = 0x7C6Fu;
    goto L7E8C;
L7C72:
    /* 7C72  DD 36 0E 00  ld (ix+0E),00 */
    c->pc = 0x7C72u;
    WR8(bb_index16(c->ix, 14), 0x00u);
    /* 7C76  CD 29 15     call 1529 */
    c->pc = 0x7C76u;
    bb_push16(c, 0x7C79u);
    bb_call(c, 0x1529u);
    /* 7C79  23           inc hl */
    c->pc = 0x7C79u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C7A  23           inc hl */
    c->pc = 0x7C7Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C7B  7E           ld a,(hl) */
    c->pc = 0x7C7Bu;
    c->a = RD8(bb_get_hl(c));
    /* 7C7C  FE 18        cp a,18 */
    c->pc = 0x7C7Cu;
    bb_cp8(c, c->a, 0x18u);
    /* 7C7E  30 06        jr nc,7C86 */
    c->pc = 0x7C7Eu;
    if (!(c->f & BB_F_C)) goto L7C86;
    /* 7C80  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x7C80u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 7C84  18 08        jr 7C8E */
    c->pc = 0x7C84u;
    goto L7C8E;
L7C86:
    /* 7C86  FE E8        cp a,E8 */
    c->pc = 0x7C86u;
    bb_cp8(c, c->a, 0xE8u);
    /* 7C88  38 04        jr c,7C8E */
    c->pc = 0x7C88u;
    if ((c->f & BB_F_C)) goto L7C8E;
    /* 7C8A  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x7C8Au;
    WR8(bb_index16(c->ix, 8), 0x03u);
L7C8E:
    /* 7C8E  23           inc hl */
    c->pc = 0x7C8Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C8F  36 13        ld (hl),13 */
    c->pc = 0x7C8Fu;
    WR8(bb_get_hl(c), 0x13u);
    /* 7C91  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x7C91u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 7C94  21 C9 80     ld hl,80C9 */
    c->pc = 0x7C94u;
    bb_set_hl(c, 0x80C9u);
    /* 7C97  CD A7 0D     call 0DA7 */
    c->pc = 0x7C97u;
    bb_push16(c, 0x7C9Au);
    bb_call(c, 0x0DA7u);
    /* 7C9A  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x7C9Au;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 7C9E  28 05        jr z,7CA5 */
    c->pc = 0x7C9Eu;
    if ((c->f & BB_F_Z)) goto L7CA5;
    /* 7CA0  11 8D 80     ld de,808D */
    c->pc = 0x7CA0u;
    bb_set_de(c, 0x808Du);
    /* 7CA3  18 0B        jr 7CB0 */
    c->pc = 0x7CA3u;
    goto L7CB0;
L7CA5:
    /* 7CA5  DD CB 00 76  bit 6,(ix+00) */
    c->pc = 0x7CA5u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 7CA9  28 05        jr z,7CB0 */
    c->pc = 0x7CA9u;
    if ((c->f & BB_F_Z)) goto L7CB0;
    /* 7CAB  11 B6 80     ld de,80B6 */
    c->pc = 0x7CABu;
    bb_set_de(c, 0x80B6u);
    /* 7CAE  18 00        jr 7CB0 */
    c->pc = 0x7CAEu;
    goto L7CB0;
L7CB0:
    /* 7CB0  3A 18 F5     ld a,(F518) */
    c->pc = 0x7CB0u;
    c->a = RD8(0xF518u);
    /* 7CB3  A7           and a,a */
    c->pc = 0x7CB3u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7CB4  28 03        jr z,7CB9 */
    c->pc = 0x7CB4u;
    if ((c->f & BB_F_Z)) goto L7CB9;
    /* 7CB6  11 64 80     ld de,8064 */
    c->pc = 0x7CB6u;
    bb_set_de(c, 0x8064u);
L7CB9:
    /* 7CB9  DD 73 10     ld (ix+10),e */
    c->pc = 0x7CB9u;
    WR8(bb_index16(c->ix, 16), c->e);
    /* 7CBC  DD 72 11     ld (ix+11),d */
    c->pc = 0x7CBCu;
    WR8(bb_index16(c->ix, 17), c->d);
    /* 7CBF  13           inc de */
    c->pc = 0x7CBFu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 7CC0  1A           ld a,(de) */
    c->pc = 0x7CC0u;
    c->a = RD8(bb_get_de(c));
    /* 7CC1  DD 77 13     ld (ix+13),a */
    c->pc = 0x7CC1u;
    WR8(bb_index16(c->ix, 19), c->a);
    /* 7CC4  06 00        ld b,00 */
    c->pc = 0x7CC4u;
    c->b = 0x00u;
    /* 7CC6  0E 24        ld c,24 */
    c->pc = 0x7CC6u;
    c->c = 0x24u;
    /* 7CC8  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x7CC8u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 7CCB  CD 7D 14     call 147D */
    c->pc = 0x7CCBu;
    bb_push16(c, 0x7CCEu);
    bb_call(c, 0x147Du);
    /* 7CCE  CD 56 15     call 1556 */
    c->pc = 0x7CCEu;
    bb_push16(c, 0x7CD1u);
    bb_call(c, 0x1556u);
    /* 7CD1  DD 77 12     ld (ix+12),a */
    c->pc = 0x7CD1u;
    WR8(bb_index16(c->ix, 18), c->a);
    /* 7CD4  DD 77 0D     ld (ix+0D),a */
    c->pc = 0x7CD4u;
    WR8(bb_index16(c->ix, 13), c->a);
    /* 7CD7  DD 77 0B     ld (ix+0B),a */
    c->pc = 0x7CD7u;
    WR8(bb_index16(c->ix, 11), c->a);
    /* 7CDA  DD 77 14     ld (ix+14),a */
    c->pc = 0x7CDAu;
    WR8(bb_index16(c->ix, 20), c->a);
    /* 7CDD  DD CB 0E C6  set 0,(ix+0E) */
    c->pc = 0x7CDDu;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 0)));
    /* 7CE1  CD BD 86     call 86BD */
    c->pc = 0x7CE1u;
    bb_push16(c, 0x7CE4u);
    bb_call(c, 0x86BDu);
    /* 7CE4  23           inc hl */
    c->pc = 0x7CE4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7CE5  23           inc hl */
    c->pc = 0x7CE5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7CE6  23           inc hl */
    c->pc = 0x7CE6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7CE7  7E           ld a,(hl) */
    c->pc = 0x7CE7u;
    c->a = RD8(bb_get_hl(c));
    /* 7CE8  DD 77 15     ld (ix+15),a */
    c->pc = 0x7CE8u;
    WR8(bb_index16(c->ix, 21), c->a);
    /* 7CEB  36 00        ld (hl),00 */
    c->pc = 0x7CEBu;
    WR8(bb_get_hl(c), 0x00u);
    /* 7CED  C9           ret */
    c->pc = 0x7CEDu;
    c->pc = bb_pop16(c);
    return;
L7CEE:
    /* 7CEE  CD 37 15     call 1537 */
    c->pc = 0x7CEEu;
    bb_push16(c, 0x7CF1u);
    bb_call(c, 0x1537u);
    /* 7CF1  CD A8 86     call 86A8 */
    c->pc = 0x7CF1u;
    bb_push16(c, 0x7CF4u);
    bb_call(c, 0x86A8u);
    /* 7CF4  DD CB 0E 4E  bit 1,(ix+0E) */
    c->pc = 0x7CF4u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7CF8  C2 4B 7F     jp nz,7F4B */
    c->pc = 0x7CF8u;
    if (!(c->f & BB_F_Z)) goto L7F4B;
    /* 7CFB  DD CB 0E 6E  bit 5,(ix+0E) */
    c->pc = 0x7CFBu;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7CFF  28 0E        jr z,7D0F */
    c->pc = 0x7CFFu;
    if ((c->f & BB_F_Z)) goto L7D0F;
    /* 7D01  DD 34 14     inc (ix+14) */
    c->pc = 0x7D01u;
    WR8(bb_index16(c->ix, 20), bb_inc8(c, RD8(bb_index16(c->ix, 20))));
    /* 7D04  DD 7E 14     ld a,(ix+14) */
    c->pc = 0x7D04u;
    c->a = RD8(bb_index16(c->ix, 20));
    /* 7D07  D6 3C        sub a,3C */
    c->pc = 0x7D07u;
    c->a = bb_sub8(c, c->a, 0x3Cu, 0u);
    /* 7D09  DA 30 7F     jp c,7F30 */
    c->pc = 0x7D09u;
    if ((c->f & BB_F_C)) goto L7F30;
    /* 7D0C  D2 53 7F     jp nc,7F53 */
    c->pc = 0x7D0Cu;
    if (!(c->f & BB_F_C)) goto L7F53;
L7D0F:
    /* 7D0F  DD CB 0E 66  bit 4,(ix+0E) */
    c->pc = 0x7D0Fu;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7D13  C2 04 7F     jp nz,7F04 */
    c->pc = 0x7D13u;
    if (!(c->f & BB_F_Z)) goto L7F04;
    /* 7D16  DD CB 0E 5E  bit 3,(ix+0E) */
    c->pc = 0x7D16u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7D1A  28 21        jr z,7D3D */
    c->pc = 0x7D1Au;
    if ((c->f & BB_F_Z)) goto L7D3D;
    /* 7D1C  DD 35 16     dec (ix+16) */
    c->pc = 0x7D1Cu;
    WR8(bb_index16(c->ix, 22), bb_dec8(c, RD8(bb_index16(c->ix, 22))));
    /* 7D1F  C2 8C 7E     jp nz,7E8C */
    c->pc = 0x7D1Fu;
    if (!(c->f & BB_F_Z)) goto L7E8C;
    /* 7D22  DD 34 14     inc (ix+14) */
    c->pc = 0x7D22u;
    WR8(bb_index16(c->ix, 20), bb_inc8(c, RD8(bb_index16(c->ix, 20))));
    /* 7D25  DD 7E 14     ld a,(ix+14) */
    c->pc = 0x7D25u;
    c->a = RD8(bb_index16(c->ix, 20));
    /* 7D28  FE 08        cp a,08 */
    c->pc = 0x7D28u;
    bb_cp8(c, c->a, 0x08u);
    /* 7D2A  30 07        jr nc,7D33 */
    c->pc = 0x7D2Au;
    if (!(c->f & BB_F_C)) goto L7D33;
    /* 7D2C  DD 36 16 3C  ld (ix+16),3C */
    c->pc = 0x7D2Cu;
    WR8(bb_index16(c->ix, 22), 0x3Cu);
    /* 7D30  C3 8C 7E     jp 7E8C */
    c->pc = 0x7D30u;
    goto L7E8C;
L7D33:
    /* 7D33  DD CB 0E CE  set 1,(ix+0E) */
    c->pc = 0x7D33u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 1)));
    /* 7D37  CD 56 15     call 1556 */
    c->pc = 0x7D37u;
    bb_push16(c, 0x7D3Au);
    bb_call(c, 0x1556u);
    /* 7D3A  C3 8C 7E     jp 7E8C */
    c->pc = 0x7D3Au;
    goto L7E8C;
L7D3D:
    /* 7D3D  DD CB 0E 56  bit 2,(ix+0E) */
    c->pc = 0x7D3Du;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7D41  C2 45 7E     jp nz,7E45 */
    c->pc = 0x7D41u;
    if (!(c->f & BB_F_Z)) goto L7E45;
    /* 7D44  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0x7D44u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 7D48  CA D1 7D     jp z,7DD1 */
    c->pc = 0x7D48u;
    if ((c->f & BB_F_Z)) goto L7DD1;
    /* 7D4B  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7D4Bu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7D4E  D6 18        sub a,18 */
    c->pc = 0x7D4Eu;
    c->a = bb_sub8(c, c->a, 0x18u, 0u);
    /* 7D50  30 1F        jr nc,7D71 */
    c->pc = 0x7D50u;
    if (!(c->f & BB_F_C)) goto L7D71;
    /* 7D52  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x7D52u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 7D56  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x7D56u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 7D59  21 60 81     ld hl,8160 */
    c->pc = 0x7D59u;
    bb_set_hl(c, 0x8160u);
    /* 7D5C  CD A7 0D     call 0DA7 */
    c->pc = 0x7D5Cu;
    bb_push16(c, 0x7D5Fu);
    bb_call(c, 0x0DA7u);
    /* 7D5F  DD 73 10     ld (ix+10),e */
    c->pc = 0x7D5Fu;
    WR8(bb_index16(c->ix, 16), c->e);
    /* 7D62  DD 72 11     ld (ix+11),d */
    c->pc = 0x7D62u;
    WR8(bb_index16(c->ix, 17), c->d);
    /* 7D65  13           inc de */
    c->pc = 0x7D65u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 7D66  1A           ld a,(de) */
    c->pc = 0x7D66u;
    c->a = RD8(bb_get_de(c));
    /* 7D67  DD 77 13     ld (ix+13),a */
    c->pc = 0x7D67u;
    WR8(bb_index16(c->ix, 19), c->a);
    /* 7D6A  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x7D6Au;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 7D6E  C3 8C 7E     jp 7E8C */
    c->pc = 0x7D6Eu;
    goto L7E8C;
L7D71:
    /* 7D71  DD CB 0E 76  bit 6,(ix+0E) */
    c->pc = 0x7D71u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7D75  28 4D        jr z,7DC4 */
    c->pc = 0x7D75u;
    if ((c->f & BB_F_Z)) goto L7DC4;
    /* 7D77  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7D77u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7D7A  E6 07        and a,07 */
    c->pc = 0x7D7Au;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 7D7C  20 2C        jr nz,7DAA */
    c->pc = 0x7D7Cu;
    if (!(c->f & BB_F_Z)) goto L7DAA;
    /* 7D7E  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7D7Eu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7D81  DD 66 02     ld h,(ix+02) */
    c->pc = 0x7D81u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 7D84  CD 4C 17     call 174C */
    c->pc = 0x7D84u;
    bb_push16(c, 0x7D87u);
    bb_call(c, 0x174Cu);
    /* 7D87  28 21        jr z,7DAA */
    c->pc = 0x7D87u;
    if ((c->f & BB_F_Z)) goto L7DAA;
    /* 7D89  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7D89u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7D8C  D6 07        sub a,07 */
    c->pc = 0x7D8Cu;
    c->a = bb_sub8(c, c->a, 0x07u, 0u);
    /* 7D8E  67           ld h,a */
    c->pc = 0x7D8Eu;
    c->h = c->a;
    /* 7D8F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7D8Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7D92  CD 4C 17     call 174C */
    c->pc = 0x7D92u;
    bb_push16(c, 0x7D95u);
    bb_call(c, 0x174Cu);
    /* 7D95  28 13        jr z,7DAA */
    c->pc = 0x7D95u;
    if ((c->f & BB_F_Z)) goto L7DAA;
    /* 7D97  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7D97u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7D9A  C6 07        add a,07 */
    c->pc = 0x7D9Au;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* 7D9C  67           ld h,a */
    c->pc = 0x7D9Cu;
    c->h = c->a;
    /* 7D9D  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7D9Du;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7DA0  CD 4C 17     call 174C */
    c->pc = 0x7DA0u;
    bb_push16(c, 0x7DA3u);
    bb_call(c, 0x174Cu);
    /* 7DA3  28 05        jr z,7DAA */
    c->pc = 0x7DA3u;
    if ((c->f & BB_F_Z)) goto L7DAA;
    /* 7DA5  CD 76 16     call 1676 */
    c->pc = 0x7DA5u;
    bb_push16(c, 0x7DA8u);
    bb_call(c, 0x1676u);
    /* 7DA8  28 07        jr z,7DB1 */
    c->pc = 0x7DA8u;
    if ((c->f & BB_F_Z)) goto L7DB1;
L7DAA:
    /* 7DAA  CD 29 15     call 1529 */
    c->pc = 0x7DAAu;
    bb_push16(c, 0x7DADu);
    bb_call(c, 0x1529u);
    /* 7DAD  35           dec (hl) */
    c->pc = 0x7DADu;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7DAE  C3 8C 7E     jp 7E8C */
    c->pc = 0x7DAEu;
    goto L7E8C;
L7DB1:
    /* 7DB1  CD BD 86     call 86BD */
    c->pc = 0x7DB1u;
    bb_push16(c, 0x7DB4u);
    bb_call(c, 0x86BDu);
    /* 7DB4  36 08        ld (hl),08 */
    c->pc = 0x7DB4u;
    WR8(bb_get_hl(c), 0x08u);
    /* 7DB6  DD CB 0E DE  set 3,(ix+0E) */
    c->pc = 0x7DB6u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 3)));
    /* 7DBA  CD 56 15     call 1556 */
    c->pc = 0x7DBAu;
    bb_push16(c, 0x7DBDu);
    bb_call(c, 0x1556u);
    /* 7DBD  DD 36 16 3C  ld (ix+16),3C */
    c->pc = 0x7DBDu;
    WR8(bb_index16(c->ix, 22), 0x3Cu);
    /* 7DC1  C3 8C 7E     jp 7E8C */
    c->pc = 0x7DC1u;
    goto L7E8C;
L7DC4:
    /* 7DC4  CD 79 7F     call 7F79 */
    c->pc = 0x7DC4u;
    bb_push16(c, 0x7DC7u);
    bb_call(c, 0x7F79u);
    /* 7DC7  C2 8C 7E     jp nz,7E8C */
    c->pc = 0x7DC7u;
    if (!(c->f & BB_F_Z)) goto L7E8C;
    /* 7DCA  DD CB 0E F6  set 6,(ix+0E) */
    c->pc = 0x7DCAu;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 6)));
    /* 7DCE  C3 8C 7E     jp 7E8C */
    c->pc = 0x7DCEu;
    goto L7E8C;
L7DD1:
    /* 7DD1  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7DD1u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7DD4  D6 E8        sub a,E8 */
    c->pc = 0x7DD4u;
    c->a = bb_sub8(c, c->a, 0xE8u, 0u);
    /* 7DD6  38 1F        jr c,7DF7 */
    c->pc = 0x7DD6u;
    if ((c->f & BB_F_C)) goto L7DF7;
    /* 7DD8  DD 36 08 03  ld (ix+08),03 */
    c->pc = 0x7DD8u;
    WR8(bb_index16(c->ix, 8), 0x03u);
    /* 7DDC  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x7DDCu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 7DDF  21 60 81     ld hl,8160 */
    c->pc = 0x7DDFu;
    bb_set_hl(c, 0x8160u);
    /* 7DE2  CD A7 0D     call 0DA7 */
    c->pc = 0x7DE2u;
    bb_push16(c, 0x7DE5u);
    bb_call(c, 0x0DA7u);
    /* 7DE5  DD 73 10     ld (ix+10),e */
    c->pc = 0x7DE5u;
    WR8(bb_index16(c->ix, 16), c->e);
    /* 7DE8  DD 72 11     ld (ix+11),d */
    c->pc = 0x7DE8u;
    WR8(bb_index16(c->ix, 17), c->d);
    /* 7DEB  13           inc de */
    c->pc = 0x7DEBu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 7DEC  1A           ld a,(de) */
    c->pc = 0x7DECu;
    c->a = RD8(bb_get_de(c));
    /* 7DED  DD 77 13     ld (ix+13),a */
    c->pc = 0x7DEDu;
    WR8(bb_index16(c->ix, 19), c->a);
    /* 7DF0  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x7DF0u;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 7DF4  C3 8C 7E     jp 7E8C */
    c->pc = 0x7DF4u;
    goto L7E8C;
L7DF7:
    /* 7DF7  DD CB 0E 76  bit 6,(ix+0E) */
    c->pc = 0x7DF7u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7DFB  28 3B        jr z,7E38 */
    c->pc = 0x7DFBu;
    if ((c->f & BB_F_Z)) goto L7E38;
    /* 7DFD  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7DFDu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7E00  E6 07        and a,07 */
    c->pc = 0x7E00u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 7E02  20 2D        jr nz,7E31 */
    c->pc = 0x7E02u;
    if (!(c->f & BB_F_Z)) goto L7E31;
    /* 7E04  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7E04u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7E07  DD 66 02     ld h,(ix+02) */
    c->pc = 0x7E07u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 7E0A  CD 4C 17     call 174C */
    c->pc = 0x7E0Au;
    bb_push16(c, 0x7E0Du);
    bb_call(c, 0x174Cu);
    /* 7E0D  28 22        jr z,7E31 */
    c->pc = 0x7E0Du;
    if ((c->f & BB_F_Z)) goto L7E31;
    /* 7E0F  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7E0Fu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7E12  D6 07        sub a,07 */
    c->pc = 0x7E12u;
    c->a = bb_sub8(c, c->a, 0x07u, 0u);
    /* 7E14  67           ld h,a */
    c->pc = 0x7E14u;
    c->h = c->a;
    /* 7E15  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7E15u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7E18  CD 4C 17     call 174C */
    c->pc = 0x7E18u;
    bb_push16(c, 0x7E1Bu);
    bb_call(c, 0x174Cu);
    /* 7E1B  28 14        jr z,7E31 */
    c->pc = 0x7E1Bu;
    if ((c->f & BB_F_Z)) goto L7E31;
    /* 7E1D  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7E1Du;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7E20  C6 07        add a,07 */
    c->pc = 0x7E20u;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* 7E22  67           ld h,a */
    c->pc = 0x7E22u;
    c->h = c->a;
    /* 7E23  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7E23u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7E26  CD 4C 17     call 174C */
    c->pc = 0x7E26u;
    bb_push16(c, 0x7E29u);
    bb_call(c, 0x174Cu);
    /* 7E29  28 06        jr z,7E31 */
    c->pc = 0x7E29u;
    if ((c->f & BB_F_Z)) goto L7E31;
    /* 7E2B  CD 76 16     call 1676 */
    c->pc = 0x7E2Bu;
    bb_push16(c, 0x7E2Eu);
    bb_call(c, 0x1676u);
    /* 7E2E  CA B1 7D     jp z,7DB1 */
    c->pc = 0x7E2Eu;
    if ((c->f & BB_F_Z)) goto L7DB1;
L7E31:
    /* 7E31  CD 29 15     call 1529 */
    c->pc = 0x7E31u;
    bb_push16(c, 0x7E34u);
    bb_call(c, 0x1529u);
    /* 7E34  35           dec (hl) */
    c->pc = 0x7E34u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7E35  C3 8C 7E     jp 7E8C */
    c->pc = 0x7E35u;
    goto L7E8C;
L7E38:
    /* 7E38  CD 79 7F     call 7F79 */
    c->pc = 0x7E38u;
    bb_push16(c, 0x7E3Bu);
    bb_call(c, 0x7F79u);
    /* 7E3B  C2 8C 7E     jp nz,7E8C */
    c->pc = 0x7E3Bu;
    if (!(c->f & BB_F_Z)) goto L7E8C;
    /* 7E3E  DD CB 0E F6  set 6,(ix+0E) */
    c->pc = 0x7E3Eu;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 6)));
    /* 7E42  C3 8C 7E     jp 7E8C */
    c->pc = 0x7E42u;
    goto L7E8C;
L7E45:
    /* 7E45  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7E45u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7E48  FE D0        cp a,D0 */
    c->pc = 0x7E48u;
    bb_cp8(c, c->a, 0xD0u);
    /* 7E4A  E6 07        and a,07 */
    c->pc = 0x7E4Au;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 7E4C  20 2C        jr nz,7E7A */
    c->pc = 0x7E4Cu;
    if (!(c->f & BB_F_Z)) goto L7E7A;
    /* 7E4E  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7E4Eu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7E51  DD 66 02     ld h,(ix+02) */
    c->pc = 0x7E51u;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 7E54  CD 4C 17     call 174C */
    c->pc = 0x7E54u;
    bb_push16(c, 0x7E57u);
    bb_call(c, 0x174Cu);
    /* 7E57  28 21        jr z,7E7A */
    c->pc = 0x7E57u;
    if ((c->f & BB_F_Z)) goto L7E7A;
    /* 7E59  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7E59u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7E5C  D6 07        sub a,07 */
    c->pc = 0x7E5Cu;
    c->a = bb_sub8(c, c->a, 0x07u, 0u);
    /* 7E5E  67           ld h,a */
    c->pc = 0x7E5Eu;
    c->h = c->a;
    /* 7E5F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7E5Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7E62  CD 4C 17     call 174C */
    c->pc = 0x7E62u;
    bb_push16(c, 0x7E65u);
    bb_call(c, 0x174Cu);
    /* 7E65  28 13        jr z,7E7A */
    c->pc = 0x7E65u;
    if ((c->f & BB_F_Z)) goto L7E7A;
    /* 7E67  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x7E67u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 7E6A  C6 07        add a,07 */
    c->pc = 0x7E6Au;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* 7E6C  67           ld h,a */
    c->pc = 0x7E6Cu;
    c->h = c->a;
    /* 7E6D  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x7E6Du;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 7E70  CD 4C 17     call 174C */
    c->pc = 0x7E70u;
    bb_push16(c, 0x7E73u);
    bb_call(c, 0x174Cu);
    /* 7E73  28 05        jr z,7E7A */
    c->pc = 0x7E73u;
    if ((c->f & BB_F_Z)) goto L7E7A;
    /* 7E75  CD 76 16     call 1676 */
    c->pc = 0x7E75u;
    bb_push16(c, 0x7E78u);
    bb_call(c, 0x1676u);
    /* 7E78  28 06        jr z,7E80 */
    c->pc = 0x7E78u;
    if ((c->f & BB_F_Z)) goto L7E80;
L7E7A:
    /* 7E7A  CD 29 15     call 1529 */
    c->pc = 0x7E7Au;
    bb_push16(c, 0x7E7Du);
    bb_call(c, 0x1529u);
    /* 7E7D  35           dec (hl) */
    c->pc = 0x7E7Du;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7E7E  18 2B        jr 7EAB */
    c->pc = 0x7E7Eu;
    goto L7EAB;
L7E80:
    /* 7E80  CD BD 86     call 86BD */
    c->pc = 0x7E80u;
    bb_push16(c, 0x7E83u);
    bb_call(c, 0x86BDu);
    /* 7E83  36 08        ld (hl),08 */
    c->pc = 0x7E83u;
    WR8(bb_get_hl(c), 0x08u);
    /* 7E85  DD CB 0E DE  set 3,(ix+0E) */
    c->pc = 0x7E85u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 3)));
    /* 7E89  CD 56 15     call 1556 */
    c->pc = 0x7E89u;
    bb_push16(c, 0x7E8Cu);
    bb_call(c, 0x1556u);
L7E8C:
    /* 7E8C  DD CB 0E 5E  bit 3,(ix+0E) */
    c->pc = 0x7E8Cu;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7E90  20 19        jr nz,7EAB */
    c->pc = 0x7E90u;
    if (!(c->f & BB_F_Z)) goto L7EAB;
    /* 7E92  11 04 05     ld de,0504 */
    c->pc = 0x7E92u;
    bb_set_de(c, 0x0504u);
    /* 7E95  CD CA 15     call 15CA */
    c->pc = 0x7E95u;
    bb_push16(c, 0x7E98u);
    bb_call(c, 0x15CAu);
    /* 7E98  87           add a,a */
    c->pc = 0x7E98u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7E99  87           add a,a */
    c->pc = 0x7E99u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7E9A  47           ld b,a */
    c->pc = 0x7E9Au;
    c->b = c->a;
    /* 7E9B  DD 7E 17     ld a,(ix+17) */
    c->pc = 0x7E9Bu;
    c->a = RD8(bb_index16(c->ix, 23));
    /* 7E9E  21 1F 80     ld hl,801F */
    c->pc = 0x7E9Eu;
    bb_set_hl(c, 0x801Fu);
    /* 7EA1  CD 89 0D     call 0D89 */
    c->pc = 0x7EA1u;
    bb_push16(c, 0x7EA4u);
    bb_call(c, 0x0D89u);
    /* 7EA4  7E           ld a,(hl) */
    c->pc = 0x7EA4u;
    c->a = RD8(bb_get_hl(c));
    /* 7EA5  80           add a,b */
    c->pc = 0x7EA5u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 7EA6  47           ld b,a */
    c->pc = 0x7EA6u;
    c->b = c->a;
    /* 7EA7  0E 1C        ld c,1C */
    c->pc = 0x7EA7u;
    c->c = 0x1Cu;
    /* 7EA9  18 0B        jr 7EB6 */
    c->pc = 0x7EA9u;
    goto L7EB6;
L7EAB:
    /* 7EAB  DD 7E 15     ld a,(ix+15) */
    c->pc = 0x7EABu;
    c->a = RD8(bb_index16(c->ix, 21));
    /* 7EAE  21 09 80     ld hl,8009 */
    c->pc = 0x7EAEu;
    bb_set_hl(c, 0x8009u);
    /* 7EB1  CD A7 0D     call 0DA7 */
    c->pc = 0x7EB1u;
    bb_push16(c, 0x7EB4u);
    bb_call(c, 0x0DA7u);
    /* 7EB4  43           ld b,e */
    c->pc = 0x7EB4u;
    c->b = c->e;
    /* 7EB5  4A           ld c,d */
    c->pc = 0x7EB5u;
    c->c = c->d;
L7EB6:
    /* 7EB6  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x7EB6u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 7EB9  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0x7EB9u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 7EBD  28 05        jr z,7EC4 */
    c->pc = 0x7EBDu;
    if ((c->f & BB_F_Z)) goto L7EC4;
    /* 7EBF  CD 7D 14     call 147D */
    c->pc = 0x7EBFu;
    bb_push16(c, 0x7EC2u);
    bb_call(c, 0x147Du);
    /* 7EC2  18 03        jr 7EC7 */
    c->pc = 0x7EC2u;
    goto L7EC7;
L7EC4:
    /* 7EC4  CD 9C 14     call 149C */
    c->pc = 0x7EC4u;
    bb_push16(c, 0x7EC7u);
    bb_call(c, 0x149Cu);
L7EC7:
    /* 7EC7  DD CB 0E 46  bit 0,(ix+0E) */
    c->pc = 0x7EC7u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 14)), (uint8_t)(bb_index16(c->ix, 14) >> 8));
    /* 7ECB  C8           ret z */
    c->pc = 0x7ECBu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7ECC  CD BD 86     call 86BD */
    c->pc = 0x7ECCu;
    bb_push16(c, 0x7ECFu);
    bb_call(c, 0x86BDu);
    /* 7ECF  23           inc hl */
    c->pc = 0x7ECFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7ED0  23           inc hl */
    c->pc = 0x7ED0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7ED1  23           inc hl */
    c->pc = 0x7ED1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7ED2  7E           ld a,(hl) */
    c->pc = 0x7ED2u;
    c->a = RD8(bb_get_hl(c));
    /* 7ED3  A7           and a,a */
    c->pc = 0x7ED3u;
    c->a = bb_and8(c, c->a, c->a);
    /* 7ED4  C8           ret z */
    c->pc = 0x7ED4u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7ED5  FA DF 7E     jp m,7EDF */
    c->pc = 0x7ED5u;
    if ((c->f & BB_F_S)) goto L7EDF;
    /* 7ED8  06 00        ld b,00 */
    c->pc = 0x7ED8u;
    c->b = 0x00u;
    /* 7EDA  DD 70 0F     ld (ix+0F),b */
    c->pc = 0x7EDAu;
    WR8(bb_index16(c->ix, 15), c->b);
    /* 7EDD  18 05        jr 7EE4 */
    c->pc = 0x7EDDu;
    goto L7EE4;
L7EDF:
    /* 7EDF  06 01        ld b,01 */
    c->pc = 0x7EDFu;
    c->b = 0x01u;
    /* 7EE1  DD 70 0F     ld (ix+0F),b */
    c->pc = 0x7EE1u;
    WR8(bb_index16(c->ix, 15), c->b);
L7EE4:
    /* 7EE4  2B           dec hl */
    c->pc = 0x7EE4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 7EE5  2B           dec hl */
    c->pc = 0x7EE5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 7EE6  2B           dec hl */
    c->pc = 0x7EE6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 7EE7  21 E8 E5     ld hl,E5E8 */
    c->pc = 0x7EE7u;
    bb_set_hl(c, 0xE5E8u);
    /* 7EEA  34           inc (hl) */
    c->pc = 0x7EEAu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 7EEB  78           ld a,b */
    c->pc = 0x7EEBu;
    c->a = c->b;
    /* 7EEC  32 D6 E5     ld (E5D6),a */
    c->pc = 0x7EECu;
    WR8(0xE5D6u, c->a);
    /* 7EEF  DD 7E 15     ld a,(ix+15) */
    c->pc = 0x7EEFu;
    c->a = RD8(bb_index16(c->ix, 21));
    /* 7EF2  21 32 80     ld hl,8032 */
    c->pc = 0x7EF2u;
    bb_set_hl(c, 0x8032u);
    /* 7EF5  CD A7 0D     call 0DA7 */
    c->pc = 0x7EF5u;
    bb_push16(c, 0x7EF8u);
    bb_call(c, 0x0DA7u);
    /* 7EF8  CD B3 2F     call 2FB3 */
    c->pc = 0x7EF8u;
    bb_push16(c, 0x7EFBu);
    bb_call(c, 0x2FB3u);
    /* 7EFB  0E 11        ld c,11 */
    c->pc = 0x7EFBu;
    c->c = 0x11u;
    /* 7EFD  CD 50 13     call 1350 */
    c->pc = 0x7EFDu;
    bb_push16(c, 0x7F00u);
    bb_call(c, 0x1350u);
    /* 7F00  DD CB 0E E6  set 4,(ix+0E) */
    c->pc = 0x7F00u;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 4)));
L7F04:
    /* 7F04  DD 34 0B     inc (ix+0B) */
    c->pc = 0x7F04u;
    WR8(bb_index16(c->ix, 11), bb_inc8(c, RD8(bb_index16(c->ix, 11))));
    /* 7F07  06 04        ld b,04 */
    c->pc = 0x7F07u;
    c->b = 0x04u;
    /* 7F09  DD 7E 0B     ld a,(ix+0B) */
    c->pc = 0x7F09u;
    c->a = RD8(bb_index16(c->ix, 11));
    /* 7F0C  B8           cp a,b */
    c->pc = 0x7F0Cu;
    bb_cp8(c, c->a, c->b);
    /* 7F0D  DA 30 7F     jp c,7F30 */
    c->pc = 0x7F0Du;
    if ((c->f & BB_F_C)) goto L7F30;
    /* 7F10  DD 34 0D     inc (ix+0D) */
    c->pc = 0x7F10u;
    WR8(bb_index16(c->ix, 13), bb_inc8(c, RD8(bb_index16(c->ix, 13))));
    /* 7F13  DD 7E 0D     ld a,(ix+0D) */
    c->pc = 0x7F13u;
    c->a = RD8(bb_index16(c->ix, 13));
    /* 7F16  D6 1E        sub a,1E */
    c->pc = 0x7F16u;
    c->a = bb_sub8(c, c->a, 0x1Eu, 0u);
    /* 7F18  38 0E        jr c,7F28 */
    c->pc = 0x7F18u;
    if ((c->f & BB_F_C)) goto L7F28;
    /* 7F1A  DD CB 0E EE  set 5,(ix+0E) */
    c->pc = 0x7F1Au;
    WR8(bb_index16(c->ix, 14), (uint8_t)(RD8(bb_index16(c->ix, 14)) | (uint8_t)(1u << 5)));
    /* 7F1E  DD 36 14 00  ld (ix+14),00 */
    c->pc = 0x7F1Eu;
    WR8(bb_index16(c->ix, 20), 0x00u);
    /* 7F22  21 47 ED     ld hl,ED47 */
    c->pc = 0x7F22u;
    bb_set_hl(c, 0xED47u);
    /* 7F25  35           dec (hl) */
    c->pc = 0x7F25u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 7F26  18 08        jr 7F30 */
    c->pc = 0x7F26u;
    goto L7F30;
L7F28:
    /* 7F28  DD 36 0B 00  ld (ix+0B),00 */
    c->pc = 0x7F28u;
    WR8(bb_index16(c->ix, 11), 0x00u);
    /* 7F2C  CD 29 15     call 1529 */
    c->pc = 0x7F2Cu;
    bb_push16(c, 0x7F2Fu);
    bb_call(c, 0x1529u);
    /* 7F2F  34           inc (hl) */
    c->pc = 0x7F2Fu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L7F30:
    /* 7F30  DD 7E 15     ld a,(ix+15) */
    c->pc = 0x7F30u;
    c->a = RD8(bb_index16(c->ix, 21));
    /* 7F33  21 27 80     ld hl,8027 */
    c->pc = 0x7F33u;
    bb_set_hl(c, 0x8027u);
    /* 7F36  CD 89 0D     call 0D89 */
    c->pc = 0x7F36u;
    bb_push16(c, 0x7F39u);
    bb_call(c, 0x0D89u);
    /* 7F39  46           ld b,(hl) */
    c->pc = 0x7F39u;
    c->b = RD8(bb_get_hl(c));
    /* 7F3A  0E 1E        ld c,1E */
    c->pc = 0x7F3Au;
    c->c = 0x1Eu;
    /* 7F3C  DD CB 0F 46  bit 0,(ix+0F) */
    c->pc = 0x7F3Cu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 7F40  28 02        jr z,7F44 */
    c->pc = 0x7F40u;
    if ((c->f & BB_F_Z)) goto L7F44;
    /* 7F42  0E 22        ld c,22 */
    c->pc = 0x7F42u;
    c->c = 0x22u;
L7F44:
    /* 7F44  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x7F44u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 7F47  CD 7D 14     call 147D */
    c->pc = 0x7F47u;
    bb_push16(c, 0x7F4Au);
    bb_call(c, 0x147Du);
    /* 7F4A  C9           ret */
    c->pc = 0x7F4Au;
    c->pc = bb_pop16(c);
    return;
L7F4B:
    /* 7F4B  11 03 14     ld de,1403 */
    c->pc = 0x7F4Bu;
    bb_set_de(c, 0x1403u);
    /* 7F4E  CD CA 15     call 15CA */
    c->pc = 0x7F4Eu;
    bb_push16(c, 0x7F51u);
    bb_call(c, 0x15CAu);
    /* 7F51  20 15        jr nz,7F68 */
    c->pc = 0x7F51u;
    if (!(c->f & BB_F_Z)) goto L7F68;
L7F53:
    /* 7F53  CD BD 86     call 86BD */
    c->pc = 0x7F53u;
    bb_push16(c, 0x7F56u);
    bb_call(c, 0x86BDu);
    /* 7F56  36 00        ld (hl),00 */
    c->pc = 0x7F56u;
    WR8(bb_get_hl(c), 0x00u);
    /* 7F58  DD 36 0E 00  ld (ix+0E),00 */
    c->pc = 0x7F58u;
    WR8(bb_index16(c->ix, 14), 0x00u);
    /* 7F5C  DD 36 00 00  ld (ix+00),00 */
    c->pc = 0x7F5Cu;
    WR8(bb_index16(c->ix, 0), 0x00u);
    /* 7F60  DD CB 00 DE  set 3,(ix+00) */
    c->pc = 0x7F60u;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 3)));
    /* 7F64  CD 4C 15     call 154C */
    c->pc = 0x7F64u;
    bb_push16(c, 0x7F67u);
    bb_call(c, 0x154Cu);
    /* 7F67  C9           ret */
    c->pc = 0x7F67u;
    c->pc = bb_pop16(c);
    return;
L7F68:
    /* 7F68  87           add a,a */
    c->pc = 0x7F68u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7F69  87           add a,a */
    c->pc = 0x7F69u;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 7F6A  CD 70 15     call 1570 */
    c->pc = 0x7F6Au;
    bb_push16(c, 0x7F6Du);
    bb_call(c, 0x1570u);
    /* 7F6D  C6 BC        add a,BC */
    c->pc = 0x7F6Du;
    c->a = bb_add8(c, c->a, 0xBCu, 0u);
    /* 7F6F  47           ld b,a */
    c->pc = 0x7F6Fu;
    c->b = c->a;
    /* 7F70  0E 22        ld c,22 */
    c->pc = 0x7F70u;
    c->c = 0x22u;
    /* 7F72  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x7F72u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 7F75  CD 7D 14     call 147D */
    c->pc = 0x7F75u;
    bb_push16(c, 0x7F78u);
    bb_call(c, 0x147Du);
    /* 7F78  C9           ret */
    c->pc = 0x7F78u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_7C34(bb_cpu *c)
{
    /* 7C34  C6 CD        add a,CD */
    c->pc = 0x7C34u;
    c->a = bb_add8(c, c->a, 0xCDu, 0u);
    /* 7C36  29           add hl,hl */
    c->pc = 0x7C36u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 7C37  15           dec d */
    c->pc = 0x7C37u;
    c->d = bb_dec8(c, c->d);
    /* 7C38  36 E0        ld (hl),E0 */
    c->pc = 0x7C38u;
    WR8(bb_get_hl(c), 0xE0u);
    /* 7C3A  23           inc hl */
    c->pc = 0x7C3Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C3B  23           inc hl */
    c->pc = 0x7C3Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C3C  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x7C3Cu;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 7C3F  CD 6D 0D     call 0D6D */
    c->pc = 0x7C3Fu;
    bb_push16(c, 0x7C42u);
    bb_call(c, 0x0D6Du);
    /* 7C42  47           ld b,a */
    c->pc = 0x7C42u;
    c->b = c->a;
    /* 7C43  7E           ld a,(hl) */
    c->pc = 0x7C43u;
    c->a = RD8(bb_get_hl(c));
    /* 7C44  FE 90        cp a,90 */
    c->pc = 0x7C44u;
    bb_cp8(c, c->a, 0x90u);
    /* 7C46  78           ld a,b */
    c->pc = 0x7C46u;
    c->a = c->b;
    /* 7C47  30 05        jr nc,7C4E */
    c->pc = 0x7C47u;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0x7C4Eu);
        return;
    }
}


void m_sub_7C64(bb_cpu *c)
{
    /* 7C64  00           nop */
    c->pc = 0x7C64u;
    (void)0;
    /* 7C65  CD 29 15     call 1529 */
    c->pc = 0x7C65u;
    bb_push16(c, 0x7C68u);
    bb_call(c, 0x1529u);
    /* 7C68  70           ld (hl),b */
    c->pc = 0x7C68u;
    WR8(bb_get_hl(c), c->b);
    /* 7C69  23           inc hl */
    c->pc = 0x7C69u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C6A  23           inc hl */
    c->pc = 0x7C6Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7C6B  77           ld (hl),a */
    c->pc = 0x7C6Bu;
    WR8(bb_get_hl(c), c->a);
    /* 7C6C  CD 37 15     call 1537 */
    c->pc = 0x7C6Cu;
    bb_push16(c, 0x7C6Fu);
    bb_call(c, 0x1537u);
    /* 7C6F  C3 8C 7E     jp 7E8C */
    c->pc = 0x7C6Fu;
    bb_call(c, 0x7E8Cu);
    return;
}


void m_sub_7EDD(bb_cpu *c)
{
    /* 7EDD  18 05        jr 7EE4 */
    c->pc = 0x7EDDu;
    bb_call(c, 0x7EE4u);
    return;
}


void m_sub_7F79(bb_cpu *c)
{
    /* 7F79  DD 6E 10     ld l,(ix+10) */
    c->pc = 0x7F79u;
    c->l = RD8(bb_index16(c->ix, 16));
    /* 7F7C  DD 66 11     ld h,(ix+11) */
    c->pc = 0x7F7Cu;
    c->h = RD8(bb_index16(c->ix, 17));
    /* 7F7F  7E           ld a,(hl) */
    c->pc = 0x7F7Fu;
    c->a = RD8(bb_get_hl(c));
    /* 7F80  FE 99        cp a,99 */
    c->pc = 0x7F80u;
    bb_cp8(c, c->a, 0x99u);
    /* 7F82  C8           ret z */
    c->pc = 0x7F82u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7F83  B7           or a,a */
    c->pc = 0x7F83u;
    c->a = bb_or8(c, c->a, c->a);
    /* 7F84  28 0A        jr z,7F90 */
    c->pc = 0x7F84u;
    if ((c->f & BB_F_Z)) goto L7F90;
    /* 7F86  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0x7F86u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 7F8A  28 04        jr z,7F90 */
    c->pc = 0x7F8Au;
    if ((c->f & BB_F_Z)) goto L7F90;
    /* 7F8C  47           ld b,a */
    c->pc = 0x7F8Cu;
    c->b = c->a;
    /* 7F8D  3E 20        ld a,20 */
    c->pc = 0x7F8Du;
    c->a = 0x20u;
    /* 7F8F  90           sub a,b */
    c->pc = 0x7F8Fu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
L7F90:
    /* 7F90  CD 9C 10     call 109C */
    c->pc = 0x7F90u;
    bb_push16(c, 0x7F93u);
    bb_call(c, 0x109Cu);
    /* 7F93  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x7F93u;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 7F96  CD 84 0D     call 0D84 */
    c->pc = 0x7F96u;
    bb_push16(c, 0x7F99u);
    bb_call(c, 0x0D84u);
    /* 7F99  1A           ld a,(de) */
    c->pc = 0x7F99u;
    c->a = RD8(bb_get_de(c));
    /* 7F9A  47           ld b,a */
    c->pc = 0x7F9Au;
    c->b = c->a;
    /* 7F9B  CD 29 15     call 1529 */
    c->pc = 0x7F9Bu;
    bb_push16(c, 0x7F9Eu);
    bb_call(c, 0x1529u);
    /* 7F9E  CB 40        bit 0,b */
    c->pc = 0x7F9Eu;
    bb_bit(c, 0u, c->b, c->b);
    /* 7FA0  28 0C        jr z,7FAE */
    c->pc = 0x7FA0u;
    if ((c->f & BB_F_Z)) goto L7FAE;
    /* 7FA2  CB 58        bit 3,b */
    c->pc = 0x7FA2u;
    bb_bit(c, 3u, c->b, c->b);
    /* 7FA4  20 05        jr nz,7FAB */
    c->pc = 0x7FA4u;
    if (!(c->f & BB_F_Z)) goto L7FAB;
    /* 7FA6  CD E7 7F     call 7FE7 */
    c->pc = 0x7FA6u;
    bb_push16(c, 0x7FA9u);
    bb_call(c, 0x7FE7u);
    /* 7FA9  18 03        jr 7FAE */
    c->pc = 0x7FA9u;
    goto L7FAE;
L7FAB:
    /* 7FAB  CD F8 7F     call 7FF8 */
    c->pc = 0x7FABu;
    bb_push16(c, 0x7FAEu);
    bb_call(c, 0x7FF8u);
L7FAE:
    /* 7FAE  CB 60        bit 4,b */
    c->pc = 0x7FAEu;
    bb_bit(c, 4u, c->b, c->b);
    /* 7FB0  28 0E        jr z,7FC0 */
    c->pc = 0x7FB0u;
    if ((c->f & BB_F_Z)) goto L7FC0;
    /* 7FB2  23           inc hl */
    c->pc = 0x7FB2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7FB3  23           inc hl */
    c->pc = 0x7FB3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7FB4  CB 78        bit 7,b */
    c->pc = 0x7FB4u;
    bb_bit(c, 7u, c->b, c->b);
    /* 7FB6  20 05        jr nz,7FBD */
    c->pc = 0x7FB6u;
    if (!(c->f & BB_F_Z)) goto L7FBD;
    /* 7FB8  CD E7 7F     call 7FE7 */
    c->pc = 0x7FB8u;
    bb_push16(c, 0x7FBBu);
    bb_call(c, 0x7FE7u);
    /* 7FBB  18 03        jr 7FC0 */
    c->pc = 0x7FBBu;
    goto L7FC0;
L7FBD:
    /* 7FBD  CD F8 7F     call 7FF8 */
    c->pc = 0x7FBDu;
    bb_push16(c, 0x7FC0u);
    bb_call(c, 0x7FF8u);
L7FC0:
    /* 7FC0  DD 34 12     inc (ix+12) */
    c->pc = 0x7FC0u;
    WR8(bb_index16(c->ix, 18), bb_inc8(c, RD8(bb_index16(c->ix, 18))));
    /* 7FC3  13           inc de */
    c->pc = 0x7FC3u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 7FC4  1A           ld a,(de) */
    c->pc = 0x7FC4u;
    c->a = RD8(bb_get_de(c));
    /* 7FC5  FE 88        cp a,88 */
    c->pc = 0x7FC5u;
    bb_cp8(c, c->a, 0x88u);
    /* 7FC7  28 01        jr z,7FCA */
    c->pc = 0x7FC7u;
    if ((c->f & BB_F_Z)) goto L7FCA;
    /* 7FC9  C9           ret */
    c->pc = 0x7FC9u;
    c->pc = bb_pop16(c);
    return;
L7FCA:
    /* 7FCA  DD 36 12 00  ld (ix+12),00 */
    c->pc = 0x7FCAu;
    WR8(bb_index16(c->ix, 18), 0x00u);
    /* 7FCE  DD 35 13     dec (ix+13) */
    c->pc = 0x7FCEu;
    WR8(bb_index16(c->ix, 19), bb_dec8(c, RD8(bb_index16(c->ix, 19))));
    /* 7FD1  C0           ret nz */
    c->pc = 0x7FD1u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 7FD2  DD 6E 10     ld l,(ix+10) */
    c->pc = 0x7FD2u;
    c->l = RD8(bb_index16(c->ix, 16));
    /* 7FD5  DD 66 11     ld h,(ix+11) */
    c->pc = 0x7FD5u;
    c->h = RD8(bb_index16(c->ix, 17));
    /* 7FD8  23           inc hl */
    c->pc = 0x7FD8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7FD9  23           inc hl */
    c->pc = 0x7FD9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7FDA  DD 75 10     ld (ix+10),l */
    c->pc = 0x7FDAu;
    WR8(bb_index16(c->ix, 16), c->l);
    /* 7FDD  DD 74 11     ld (ix+11),h */
    c->pc = 0x7FDDu;
    WR8(bb_index16(c->ix, 17), c->h);
    /* 7FE0  23           inc hl */
    c->pc = 0x7FE0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 7FE1  7E           ld a,(hl) */
    c->pc = 0x7FE1u;
    c->a = RD8(bb_get_hl(c));
    /* 7FE2  DD 77 13     ld (ix+13),a */
    c->pc = 0x7FE2u;
    WR8(bb_index16(c->ix, 19), c->a);
    /* 7FE5  3C           inc a */
    c->pc = 0x7FE5u;
    c->a = bb_inc8(c, c->a);
    /* 7FE6  C9           ret */
    c->pc = 0x7FE6u;
    c->pc = bb_pop16(c);
    return;
}

