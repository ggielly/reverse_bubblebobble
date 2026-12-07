/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  10
 * FUNCTIONS: 12 (direct 12, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_9C0E(bb_cpu *c)
{
    /* 9C0E  DD CB 18 46  bit 0,(ix+18) */
    c->pc = 0x9C0Eu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 9C12  20 13        jr nz,9C27 */
    c->pc = 0x9C12u;
    if (!(c->f & BB_F_Z)) goto L9C27;
    /* 9C14  DD CB 18 4E  bit 1,(ix+18) */
    c->pc = 0x9C14u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 9C18  20 13        jr nz,9C2D */
    c->pc = 0x9C18u;
    if (!(c->f & BB_F_Z)) goto L9C2D;
    /* 9C1A  DD CB 18 56  bit 2,(ix+18) */
    c->pc = 0x9C1Au;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 9C1E  20 13        jr nz,9C33 */
    c->pc = 0x9C1Eu;
    if (!(c->f & BB_F_Z)) goto L9C33;
    /* 9C20  DD CB 18 5E  bit 3,(ix+18) */
    c->pc = 0x9C20u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 24)), (uint8_t)(bb_index16(c->ix, 24) >> 8));
    /* 9C24  20 13        jr nz,9C39 */
    c->pc = 0x9C24u;
    if (!(c->f & BB_F_Z)) goto L9C39;
    /* 9C26  C9           ret */
    c->pc = 0x9C26u;
    c->pc = bb_pop16(c);
    return;
L9C27:
    /* 9C27  CD AC 87     call 87AC */
    c->pc = 0x9C27u;
    bb_push16(c, 0x9C2Au);
    bb_call(c, 0x87ACu);
    /* 9C2A  28 13        jr z,9C3F */
    c->pc = 0x9C2Au;
    if ((c->f & BB_F_Z)) goto L9C3F;
    /* 9C2C  C9           ret */
    c->pc = 0x9C2Cu;
    c->pc = bb_pop16(c);
    return;
L9C2D:
    /* 9C2D  CD 9A 87     call 879A */
    c->pc = 0x9C2Du;
    bb_push16(c, 0x9C30u);
    bb_call(c, 0x879Au);
    /* 9C30  28 0D        jr z,9C3F */
    c->pc = 0x9C30u;
    if ((c->f & BB_F_Z)) goto L9C3F;
    /* 9C32  C9           ret */
    c->pc = 0x9C32u;
    c->pc = bb_pop16(c);
    return;
L9C33:
    /* 9C33  CD 4C 9C     call 9C4C */
    c->pc = 0x9C33u;
    bb_push16(c, 0x9C36u);
    bb_call(c, 0x9C4Cu);
    /* 9C36  28 07        jr z,9C3F */
    c->pc = 0x9C36u;
    if ((c->f & BB_F_Z)) goto L9C3F;
    /* 9C38  C9           ret */
    c->pc = 0x9C38u;
    c->pc = bb_pop16(c);
    return;
L9C39:
    /* 9C39  CD 61 87     call 8761 */
    c->pc = 0x9C39u;
    bb_push16(c, 0x9C3Cu);
    bb_call(c, 0x8761u);
    /* 9C3C  28 01        jr z,9C3F */
    c->pc = 0x9C3Cu;
    if ((c->f & BB_F_Z)) goto L9C3F;
    /* 9C3E  C9           ret */
    c->pc = 0x9C3Eu;
    c->pc = bb_pop16(c);
    return;
L9C3F:
    /* 9C3F  DD 7E 07     ld a,(ix+07) */
    c->pc = 0x9C3Fu;
    c->a = RD8(bb_index16(c->ix, 7));
    /* 9C42  EE 02        xor a,02 */
    c->pc = 0x9C42u;
    c->a = bb_xor8(c, c->a, 0x02u);
    /* 9C44  DD 77 07     ld (ix+07),a */
    c->pc = 0x9C44u;
    WR8(bb_index16(c->ix, 7), c->a);
    /* 9C47  DD 36 18 00  ld (ix+18),00 */
    c->pc = 0x9C47u;
    WR8(bb_index16(c->ix, 24), 0x00u);
    /* 9C4B  C9           ret */
    c->pc = 0x9C4Bu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9C4C(bb_cpu *c)
{
    /* 9C4C  CD 30 15     call 1530 */
    c->pc = 0x9C4Cu;
    bb_push16(c, 0x9C4Fu);
    bb_call(c, 0x1530u);
    /* 9C4F  7D           ld a,l */
    c->pc = 0x9C4Fu;
    c->a = c->l;
    /* 9C50  C6 08        add a,08 */
    c->pc = 0x9C50u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9C52  6F           ld l,a */
    c->pc = 0x9C52u;
    c->l = c->a;
    /* 9C53  CD 4B 17     call 174B */
    c->pc = 0x9C53u;
    bb_push16(c, 0x9C56u);
    bb_call(c, 0x174Bu);
    /* 9C56  C9           ret */
    c->pc = 0x9C56u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9C57(bb_cpu *c)
{
    /* 9C57  CD 30 15     call 1530 */
    c->pc = 0x9C57u;
    bb_push16(c, 0x9C5Au);
    bb_call(c, 0x1530u);
    /* 9C5A  7D           ld a,l */
    c->pc = 0x9C5Au;
    c->a = c->l;
    /* 9C5B  C6 0C        add a,0C */
    c->pc = 0x9C5Bu;
    c->a = bb_add8(c, c->a, 0x0Cu, 0u);
    /* 9C5D  6F           ld l,a */
    c->pc = 0x9C5Du;
    c->l = c->a;
    /* 9C5E  7C           ld a,h */
    c->pc = 0x9C5Eu;
    c->a = c->h;
    /* 9C5F  D6 08        sub a,08 */
    c->pc = 0x9C5Fu;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 9C61  67           ld h,a */
    c->pc = 0x9C61u;
    c->h = c->a;
    /* 9C62  CD 4B 17     call 174B */
    c->pc = 0x9C62u;
    bb_push16(c, 0x9C65u);
    bb_call(c, 0x174Bu);
    /* 9C65  C9           ret */
    c->pc = 0x9C65u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9C66(bb_cpu *c)
{
    /* 9C66  CD 30 15     call 1530 */
    c->pc = 0x9C66u;
    bb_push16(c, 0x9C69u);
    bb_call(c, 0x1530u);
    /* 9C69  7D           ld a,l */
    c->pc = 0x9C69u;
    c->a = c->l;
    /* 9C6A  D6 0C        sub a,0C */
    c->pc = 0x9C6Au;
    c->a = bb_sub8(c, c->a, 0x0Cu, 0u);
    /* 9C6C  6F           ld l,a */
    c->pc = 0x9C6Cu;
    c->l = c->a;
    /* 9C6D  7C           ld a,h */
    c->pc = 0x9C6Du;
    c->a = c->h;
    /* 9C6E  D6 08        sub a,08 */
    c->pc = 0x9C6Eu;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 9C70  67           ld h,a */
    c->pc = 0x9C70u;
    c->h = c->a;
    /* 9C71  CD 4B 17     call 174B */
    c->pc = 0x9C71u;
    bb_push16(c, 0x9C74u);
    bb_call(c, 0x174Bu);
    /* 9C74  C9           ret */
    c->pc = 0x9C74u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9C75(bb_cpu *c)
{
    /* 9C75  CD 30 15     call 1530 */
    c->pc = 0x9C75u;
    bb_push16(c, 0x9C78u);
    bb_call(c, 0x1530u);
    /* 9C78  7D           ld a,l */
    c->pc = 0x9C78u;
    c->a = c->l;
    /* 9C79  C6 0C        add a,0C */
    c->pc = 0x9C79u;
    c->a = bb_add8(c, c->a, 0x0Cu, 0u);
    /* 9C7B  6F           ld l,a */
    c->pc = 0x9C7Bu;
    c->l = c->a;
    /* 9C7C  7C           ld a,h */
    c->pc = 0x9C7Cu;
    c->a = c->h;
    /* 9C7D  C6 08        add a,08 */
    c->pc = 0x9C7Du;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9C7F  67           ld h,a */
    c->pc = 0x9C7Fu;
    c->h = c->a;
    /* 9C80  CD 4B 17     call 174B */
    c->pc = 0x9C80u;
    bb_push16(c, 0x9C83u);
    bb_call(c, 0x174Bu);
    /* 9C83  C9           ret */
    c->pc = 0x9C83u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9C7D(bb_cpu *c)
{
    /* 9C7D  C6 08        add a,08 */
    c->pc = 0x9C7Du;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9C7F  67           ld h,a */
    c->pc = 0x9C7Fu;
    c->h = c->a;
    /* 9C80  CD 4B 17     call 174B */
    c->pc = 0x9C80u;
    bb_push16(c, 0x9C83u);
    bb_call(c, 0x174Bu);
    /* 9C83  C9           ret */
    c->pc = 0x9C83u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9C84(bb_cpu *c)
{
    /* 9C84  CD 30 15     call 1530 */
    c->pc = 0x9C84u;
    bb_push16(c, 0x9C87u);
    bb_call(c, 0x1530u);
    /* 9C87  7D           ld a,l */
    c->pc = 0x9C87u;
    c->a = c->l;
    /* 9C88  D6 0C        sub a,0C */
    c->pc = 0x9C88u;
    c->a = bb_sub8(c, c->a, 0x0Cu, 0u);
    /* 9C8A  6F           ld l,a */
    c->pc = 0x9C8Au;
    c->l = c->a;
    /* 9C8B  7C           ld a,h */
    c->pc = 0x9C8Bu;
    c->a = c->h;
    /* 9C8C  C6 08        add a,08 */
    c->pc = 0x9C8Cu;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9C8E  67           ld h,a */
    c->pc = 0x9C8Eu;
    c->h = c->a;
    /* 9C8F  CD 4B 17     call 174B */
    c->pc = 0x9C8Fu;
    bb_push16(c, 0x9C92u);
    bb_call(c, 0x174Bu);
    /* 9C92  C9           ret */
    c->pc = 0x9C92u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9C93(bb_cpu *c)
{
    /* 9C93  CD 30 15     call 1530 */
    c->pc = 0x9C93u;
    bb_push16(c, 0x9C96u);
    bb_call(c, 0x1530u);
    /* 9C96  7D           ld a,l */
    c->pc = 0x9C96u;
    c->a = c->l;
    /* 9C97  C6 08        add a,08 */
    c->pc = 0x9C97u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9C99  6F           ld l,a */
    c->pc = 0x9C99u;
    c->l = c->a;
    /* 9C9A  7C           ld a,h */
    c->pc = 0x9C9Au;
    c->a = c->h;
    /* 9C9B  C6 0C        add a,0C */
    c->pc = 0x9C9Bu;
    c->a = bb_add8(c, c->a, 0x0Cu, 0u);
    /* 9C9D  67           ld h,a */
    c->pc = 0x9C9Du;
    c->h = c->a;
    /* 9C9E  CD 4B 17     call 174B */
    c->pc = 0x9C9Eu;
    bb_push16(c, 0x9CA1u);
    bb_call(c, 0x174Bu);
    /* 9CA1  C9           ret */
    c->pc = 0x9CA1u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9C98(bb_cpu *c)
{
    /* 9C98  08           ex af,af' */
    c->pc = 0x9C98u;
    bb_ex_af(c);
    /* 9C99  6F           ld l,a */
    c->pc = 0x9C99u;
    c->l = c->a;
    /* 9C9A  7C           ld a,h */
    c->pc = 0x9C9Au;
    c->a = c->h;
    /* 9C9B  C6 0C        add a,0C */
    c->pc = 0x9C9Bu;
    c->a = bb_add8(c, c->a, 0x0Cu, 0u);
    /* 9C9D  67           ld h,a */
    c->pc = 0x9C9Du;
    c->h = c->a;
    /* 9C9E  CD 4B 17     call 174B */
    c->pc = 0x9C9Eu;
    bb_push16(c, 0x9CA1u);
    bb_call(c, 0x174Bu);
    /* 9CA1  C9           ret */
    c->pc = 0x9CA1u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9CA2(bb_cpu *c)
{
    /* 9CA2  CD 30 15     call 1530 */
    c->pc = 0x9CA2u;
    bb_push16(c, 0x9CA5u);
    bb_call(c, 0x1530u);
    /* 9CA5  7D           ld a,l */
    c->pc = 0x9CA5u;
    c->a = c->l;
    /* 9CA6  D6 08        sub a,08 */
    c->pc = 0x9CA6u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 9CA8  6F           ld l,a */
    c->pc = 0x9CA8u;
    c->l = c->a;
    /* 9CA9  7C           ld a,h */
    c->pc = 0x9CA9u;
    c->a = c->h;
    /* 9CAA  C6 0C        add a,0C */
    c->pc = 0x9CAAu;
    c->a = bb_add8(c, c->a, 0x0Cu, 0u);
    /* 9CAC  67           ld h,a */
    c->pc = 0x9CACu;
    c->h = c->a;
    /* 9CAD  CD 4B 17     call 174B */
    c->pc = 0x9CADu;
    bb_push16(c, 0x9CB0u);
    bb_call(c, 0x174Bu);
    /* 9CB0  C9           ret */
    c->pc = 0x9CB0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9CB1(bb_cpu *c)
{
    /* 9CB1  CD 30 15     call 1530 */
    c->pc = 0x9CB1u;
    bb_push16(c, 0x9CB4u);
    bb_call(c, 0x1530u);
    /* 9CB4  7D           ld a,l */
    c->pc = 0x9CB4u;
    c->a = c->l;
    /* 9CB5  C6 08        add a,08 */
    c->pc = 0x9CB5u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 9CB7  6F           ld l,a */
    c->pc = 0x9CB7u;
    c->l = c->a;
    /* 9CB8  7C           ld a,h */
    c->pc = 0x9CB8u;
    c->a = c->h;
    /* 9CB9  D6 0C        sub a,0C */
    c->pc = 0x9CB9u;
    c->a = bb_sub8(c, c->a, 0x0Cu, 0u);
    /* 9CBB  67           ld h,a */
    c->pc = 0x9CBBu;
    c->h = c->a;
    /* 9CBC  CD 4B 17     call 174B */
    c->pc = 0x9CBCu;
    bb_push16(c, 0x9CBFu);
    bb_call(c, 0x174Bu);
    /* 9CBF  C9           ret */
    c->pc = 0x9CBFu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_9CC0(bb_cpu *c)
{
    /* 9CC0  CD 30 15     call 1530 */
    c->pc = 0x9CC0u;
    bb_push16(c, 0x9CC3u);
    bb_call(c, 0x1530u);
    /* 9CC3  7D           ld a,l */
    c->pc = 0x9CC3u;
    c->a = c->l;
    /* 9CC4  D6 08        sub a,08 */
    c->pc = 0x9CC4u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 9CC6  6F           ld l,a */
    c->pc = 0x9CC6u;
    c->l = c->a;
    /* 9CC7  7C           ld a,h */
    c->pc = 0x9CC7u;
    c->a = c->h;
    /* 9CC8  D6 0C        sub a,0C */
    c->pc = 0x9CC8u;
    c->a = bb_sub8(c, c->a, 0x0Cu, 0u);
    /* 9CCA  67           ld h,a */
    c->pc = 0x9CCAu;
    c->h = c->a;
    /* 9CCB  CD 4B 17     call 174B */
    c->pc = 0x9CCBu;
    bb_push16(c, 0x9CCEu);
    bb_call(c, 0x174Bu);
    /* 9CCE  C9           ret */
    c->pc = 0x9CCEu;
    c->pc = bb_pop16(c);
    return;
}

