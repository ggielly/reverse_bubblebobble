/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  23
 * FUNCTIONS: 6 (direct 6, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_4926(bb_cpu *c)
{
    /* 4926  CD 37 15     call 1537 */
    c->pc = 0x4926u;
    bb_push16(c, 0x4929u);
    bb_call(c, 0x1537u);
    /* 4929  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0x4929u;
    c->a = RD8(bb_index16(c->ix, 15));
    /* 492C  A7           and a,a */
    c->pc = 0x492Cu;
    c->a = bb_and8(c, c->a, c->a);
    /* 492D  F2 36 49     jp p,4936 */
    c->pc = 0x492Du;
    if (!(c->f & BB_F_S)) goto L4936;
    /* 4930  DD 36 23 03  ld (ix+23),03 */
    c->pc = 0x4930u;
    WR8(bb_index16(c->ix, 35), 0x03u);
    /* 4934  18 04        jr 493A */
    c->pc = 0x4934u;
    goto L493A;
L4936:
    /* 4936  DD 36 23 01  ld (ix+23),01 */
    c->pc = 0x4936u;
    WR8(bb_index16(c->ix, 35), 0x01u);
L493A:
    /* 493A  DD 7E 0C     ld a,(ix+0C) */
    c->pc = 0x493Au;
    c->a = RD8(bb_index16(c->ix, 12));
    /* 493D  CB 6F        bit 5,a */
    c->pc = 0x493Du;
    bb_bit(c, 5u, c->a, c->a);
    /* 493F  C2 3F 4A     jp nz,4A3F */
    c->pc = 0x493Fu;
    if (!(c->f & BB_F_Z)) goto L4A3F;
    /* 4942  CB 67        bit 4,a */
    c->pc = 0x4942u;
    bb_bit(c, 4u, c->a, c->a);
    /* 4944  C2 C4 49     jp nz,49C4 */
    c->pc = 0x4944u;
    if (!(c->f & BB_F_Z)) goto L49C4;
    /* 4947  DD CB 0F 7E  bit 7,(ix+0F) */
    c->pc = 0x4947u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 494B  CA 7F 49     jp z,497F */
    c->pc = 0x494Bu;
    if ((c->f & BB_F_Z)) goto L497F;
    /* 494E  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x494Eu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4951  C6 09        add a,09 */
    c->pc = 0x4951u;
    c->a = bb_add8(c, c->a, 0x09u, 0u);
    /* 4953  67           ld h,a */
    c->pc = 0x4953u;
    c->h = c->a;
    /* 4954  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4954u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4957  CD 4C 17     call 174C */
    c->pc = 0x4957u;
    bb_push16(c, 0x495Au);
    bb_call(c, 0x174Cu);
    /* 495A  28 51        jr z,49AD */
    c->pc = 0x495Au;
    if ((c->f & BB_F_Z)) goto L49AD;
    /* 495C  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x495Cu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 495F  C6 09        add a,09 */
    c->pc = 0x495Fu;
    c->a = bb_add8(c, c->a, 0x09u, 0u);
    /* 4961  67           ld h,a */
    c->pc = 0x4961u;
    c->h = c->a;
    /* 4962  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4962u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4965  C6 08        add a,08 */
    c->pc = 0x4965u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 4967  CD 4C 17     call 174C */
    c->pc = 0x4967u;
    bb_push16(c, 0x496Au);
    bb_call(c, 0x174Cu);
    /* 496A  28 41        jr z,49AD */
    c->pc = 0x496Au;
    if ((c->f & BB_F_Z)) goto L49AD;
    /* 496C  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x496Cu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 496F  C6 09        add a,09 */
    c->pc = 0x496Fu;
    c->a = bb_add8(c, c->a, 0x09u, 0u);
    /* 4971  67           ld h,a */
    c->pc = 0x4971u;
    c->h = c->a;
    /* 4972  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4972u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4975  D6 08        sub a,08 */
    c->pc = 0x4975u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 4977  CD 4C 17     call 174C */
    c->pc = 0x4977u;
    bb_push16(c, 0x497Au);
    bb_call(c, 0x174Cu);
    /* 497A  28 31        jr z,49AD */
    c->pc = 0x497Au;
    if ((c->f & BB_F_Z)) goto L49AD;
    /* 497C  C3 3F 4A     jp 4A3F */
    c->pc = 0x497Cu;
    goto L4A3F;
L497F:
    /* 497F  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x497Fu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4982  C6 09        add a,09 */
    c->pc = 0x4982u;
    c->a = bb_add8(c, c->a, 0x09u, 0u);
    /* 4984  67           ld h,a */
    c->pc = 0x4984u;
    c->h = c->a;
    /* 4985  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4985u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4988  CD 4C 17     call 174C */
    c->pc = 0x4988u;
    bb_push16(c, 0x498Bu);
    bb_call(c, 0x174Cu);
    /* 498B  20 2B        jr nz,49B8 */
    c->pc = 0x498Bu;
    if (!(c->f & BB_F_Z)) goto L49B8;
    /* 498D  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x498Du;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4990  C6 09        add a,09 */
    c->pc = 0x4990u;
    c->a = bb_add8(c, c->a, 0x09u, 0u);
    /* 4992  67           ld h,a */
    c->pc = 0x4992u;
    c->h = c->a;
    /* 4993  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4993u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4996  C6 08        add a,08 */
    c->pc = 0x4996u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 4998  CD 4C 17     call 174C */
    c->pc = 0x4998u;
    bb_push16(c, 0x499Bu);
    bb_call(c, 0x174Cu);
    /* 499B  28 10        jr z,49AD */
    c->pc = 0x499Bu;
    if ((c->f & BB_F_Z)) goto L49AD;
    /* 499D  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x499Du;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 49A0  C6 09        add a,09 */
    c->pc = 0x49A0u;
    c->a = bb_add8(c, c->a, 0x09u, 0u);
    /* 49A2  67           ld h,a */
    c->pc = 0x49A2u;
    c->h = c->a;
    /* 49A3  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x49A3u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 49A6  D6 08        sub a,08 */
    c->pc = 0x49A6u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 49A8  CD 4C 17     call 174C */
    c->pc = 0x49A8u;
    bb_push16(c, 0x49ABu);
    bb_call(c, 0x174Cu);
    /* 49AB  20 0B        jr nz,49B8 */
    c->pc = 0x49ABu;
    if (!(c->f & BB_F_Z)) goto L49B8;
L49AD:
    /* 49AD  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x49ADu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 49B0  FE 20        cp a,20 */
    c->pc = 0x49B0u;
    bb_cp8(c, c->a, 0x20u);
    /* 49B2  38 04        jr c,49B8 */
    c->pc = 0x49B2u;
    if ((c->f & BB_F_C)) goto L49B8;
    /* 49B4  FE D0        cp a,D0 */
    c->pc = 0x49B4u;
    bb_cp8(c, c->a, 0xD0u);
    /* 49B6  38 08        jr c,49C0 */
    c->pc = 0x49B6u;
    if ((c->f & BB_F_C)) goto L49C0;
L49B8:
    /* 49B8  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x49B8u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 49BB  FE E7        cp a,E7 */
    c->pc = 0x49BBu;
    bb_cp8(c, c->a, 0xE7u);
    /* 49BD  DA 3F 4A     jp c,4A3F */
    c->pc = 0x49BDu;
    if ((c->f & BB_F_C)) goto L4A3F;
L49C0:
    /* 49C0  DD CB 0C F6  set 6,(ix+0C) */
    c->pc = 0x49C0u;
    WR8(bb_index16(c->ix, 12), (uint8_t)(RD8(bb_index16(c->ix, 12)) | (uint8_t)(1u << 6)));
L49C4:
    /* 49C4  DD CB 0F 7E  bit 7,(ix+0F) */
    c->pc = 0x49C4u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 49C8  CA FB 49     jp z,49FB */
    c->pc = 0x49C8u;
    if ((c->f & BB_F_Z)) goto L49FB;
    /* 49CB  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x49CBu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 49CE  D6 09        sub a,09 */
    c->pc = 0x49CEu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 49D0  67           ld h,a */
    c->pc = 0x49D0u;
    c->h = c->a;
    /* 49D1  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x49D1u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 49D4  CD 4C 17     call 174C */
    c->pc = 0x49D4u;
    bb_push16(c, 0x49D7u);
    bb_call(c, 0x174Cu);
    /* 49D7  28 50        jr z,4A29 */
    c->pc = 0x49D7u;
    if ((c->f & BB_F_Z)) goto L4A29;
    /* 49D9  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x49D9u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 49DC  D6 09        sub a,09 */
    c->pc = 0x49DCu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 49DE  67           ld h,a */
    c->pc = 0x49DEu;
    c->h = c->a;
    /* 49DF  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x49DFu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 49E2  C6 08        add a,08 */
    c->pc = 0x49E2u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 49E4  CD 4C 17     call 174C */
    c->pc = 0x49E4u;
    bb_push16(c, 0x49E7u);
    bb_call(c, 0x174Cu);
    /* 49E7  28 40        jr z,4A29 */
    c->pc = 0x49E7u;
    if ((c->f & BB_F_Z)) goto L4A29;
    /* 49E9  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x49E9u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 49EC  D6 09        sub a,09 */
    c->pc = 0x49ECu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 49EE  67           ld h,a */
    c->pc = 0x49EEu;
    c->h = c->a;
    /* 49EF  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x49EFu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 49F2  D6 08        sub a,08 */
    c->pc = 0x49F2u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 49F4  CD 4C 17     call 174C */
    c->pc = 0x49F4u;
    bb_push16(c, 0x49F7u);
    bb_call(c, 0x174Cu);
    /* 49F7  28 30        jr z,4A29 */
    c->pc = 0x49F7u;
    if ((c->f & BB_F_Z)) goto L4A29;
    /* 49F9  18 44        jr 4A3F */
    c->pc = 0x49F9u;
    goto L4A3F;
L49FB:
    /* 49FB  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x49FBu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 49FE  D6 09        sub a,09 */
    c->pc = 0x49FEu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 4A00  67           ld h,a */
    c->pc = 0x4A00u;
    c->h = c->a;
    /* 4A01  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4A01u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4A04  CD 4C 17     call 174C */
    c->pc = 0x4A04u;
    bb_push16(c, 0x4A07u);
    bb_call(c, 0x174Cu);
    /* 4A07  20 2B        jr nz,4A34 */
    c->pc = 0x4A07u;
    if (!(c->f & BB_F_Z)) goto L4A34;
    /* 4A09  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4A09u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4A0C  D6 09        sub a,09 */
    c->pc = 0x4A0Cu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 4A0E  67           ld h,a */
    c->pc = 0x4A0Eu;
    c->h = c->a;
    /* 4A0F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4A0Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4A12  C6 08        add a,08 */
    c->pc = 0x4A12u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 4A14  CD 4C 17     call 174C */
    c->pc = 0x4A14u;
    bb_push16(c, 0x4A17u);
    bb_call(c, 0x174Cu);
    /* 4A17  28 10        jr z,4A29 */
    c->pc = 0x4A17u;
    if ((c->f & BB_F_Z)) goto L4A29;
    /* 4A19  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4A19u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4A1C  D6 09        sub a,09 */
    c->pc = 0x4A1Cu;
    c->a = bb_sub8(c, c->a, 0x09u, 0u);
    /* 4A1E  67           ld h,a */
    c->pc = 0x4A1Eu;
    c->h = c->a;
    /* 4A1F  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4A1Fu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4A22  D6 08        sub a,08 */
    c->pc = 0x4A22u;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 4A24  CD 4C 17     call 174C */
    c->pc = 0x4A24u;
    bb_push16(c, 0x4A27u);
    bb_call(c, 0x174Cu);
    /* 4A27  20 0B        jr nz,4A34 */
    c->pc = 0x4A27u;
    if (!(c->f & BB_F_Z)) goto L4A34;
L4A29:
    /* 4A29  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4A29u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4A2C  FE 20        cp a,20 */
    c->pc = 0x4A2Cu;
    bb_cp8(c, c->a, 0x20u);
    /* 4A2E  38 04        jr c,4A34 */
    c->pc = 0x4A2Eu;
    if ((c->f & BB_F_C)) goto L4A34;
    /* 4A30  FE D0        cp a,D0 */
    c->pc = 0x4A30u;
    bb_cp8(c, c->a, 0xD0u);
    /* 4A32  38 07        jr c,4A3B */
    c->pc = 0x4A32u;
    if ((c->f & BB_F_C)) goto L4A3B;
L4A34:
    /* 4A34  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4A34u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4A37  FE 18        cp a,18 */
    c->pc = 0x4A37u;
    bb_cp8(c, c->a, 0x18u);
    /* 4A39  30 04        jr nc,4A3F */
    c->pc = 0x4A39u;
    if (!(c->f & BB_F_C)) goto L4A3F;
L4A3B:
    /* 4A3B  DD CB 0C F6  set 6,(ix+0C) */
    c->pc = 0x4A3Bu;
    WR8(bb_index16(c->ix, 12), (uint8_t)(RD8(bb_index16(c->ix, 12)) | (uint8_t)(1u << 6)));
L4A3F:
    /* 4A3F  DD CB 0F 7E  bit 7,(ix+0F) */
    c->pc = 0x4A3Fu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 4A43  CA 7E 4A     jp z,4A7E */
    c->pc = 0x4A43u;
    if ((c->f & BB_F_Z)) goto L4A7E;
    /* 4A46  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4A46u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4A49  E6 07        and a,07 */
    c->pc = 0x4A49u;
    c->a = bb_and8(c, c->a, 0x07u);
    /* 4A4B  20 31        jr nz,4A7E */
    c->pc = 0x4A4Bu;
    if (!(c->f & BB_F_Z)) goto L4A7E;
    /* 4A4D  DD 66 02     ld h,(ix+02) */
    c->pc = 0x4A4Du;
    c->h = RD8(bb_index16(c->ix, 2));
    /* 4A50  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4A50u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4A53  CD 4C 17     call 174C */
    c->pc = 0x4A53u;
    bb_push16(c, 0x4A56u);
    bb_call(c, 0x174Cu);
    /* 4A56  28 26        jr z,4A7E */
    c->pc = 0x4A56u;
    if ((c->f & BB_F_Z)) goto L4A7E;
    /* 4A58  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4A58u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4A5B  D6 07        sub a,07 */
    c->pc = 0x4A5Bu;
    c->a = bb_sub8(c, c->a, 0x07u, 0u);
    /* 4A5D  67           ld h,a */
    c->pc = 0x4A5Du;
    c->h = c->a;
    /* 4A5E  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4A5Eu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4A61  CD 4C 17     call 174C */
    c->pc = 0x4A61u;
    bb_push16(c, 0x4A64u);
    bb_call(c, 0x174Cu);
    /* 4A64  28 18        jr z,4A7E */
    c->pc = 0x4A64u;
    if ((c->f & BB_F_Z)) goto L4A7E;
    /* 4A66  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4A66u;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4A69  C6 07        add a,07 */
    c->pc = 0x4A69u;
    c->a = bb_add8(c, c->a, 0x07u, 0u);
    /* 4A6B  67           ld h,a */
    c->pc = 0x4A6Bu;
    c->h = c->a;
    /* 4A6C  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4A6Cu;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4A6F  CD 4C 17     call 174C */
    c->pc = 0x4A6Fu;
    bb_push16(c, 0x4A72u);
    bb_call(c, 0x174Cu);
    /* 4A72  28 0A        jr z,4A7E */
    c->pc = 0x4A72u;
    if ((c->f & BB_F_Z)) goto L4A7E;
    /* 4A74  CD 76 16     call 1676 */
    c->pc = 0x4A74u;
    bb_push16(c, 0x4A77u);
    bb_call(c, 0x1676u);
    /* 4A77  20 05        jr nz,4A7E */
    c->pc = 0x4A77u;
    if (!(c->f & BB_F_Z)) goto L4A7E;
    /* 4A79  DD CB 0B C6  set 0,(ix+0B) */
    c->pc = 0x4A79u;
    WR8(bb_index16(c->ix, 11), (uint8_t)(RD8(bb_index16(c->ix, 11)) | (uint8_t)(1u << 0)));
    /* 4A7D  C9           ret */
    c->pc = 0x4A7Du;
    c->pc = bb_pop16(c);
    return;
L4A7E:
    /* 4A7E  CD 29 15     call 1529 */
    c->pc = 0x4A7Eu;
    bb_push16(c, 0x4A81u);
    bb_call(c, 0x1529u);
    /* 4A81  DD 7E 0F     ld a,(ix+0F) */
    c->pc = 0x4A81u;
    c->a = RD8(bb_index16(c->ix, 15));
    /* 4A84  86           add a,(hl) */
    c->pc = 0x4A84u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 4A85  77           ld (hl),a */
    c->pc = 0x4A85u;
    WR8(bb_get_hl(c), c->a);
    /* 4A86  DD CB 0C 6E  bit 5,(ix+0C) */
    c->pc = 0x4A86u;
    bb_bit(c, 5u, RD8(bb_index16(c->ix, 12)), (uint8_t)(bb_index16(c->ix, 12) >> 8));
    /* 4A8A  20 1F        jr nz,4AAB */
    c->pc = 0x4A8Au;
    if (!(c->f & BB_F_Z)) goto L4AAB;
    /* 4A8C  DD CB 0C 76  bit 6,(ix+0C) */
    c->pc = 0x4A8Cu;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 12)), (uint8_t)(bb_index16(c->ix, 12) >> 8));
    /* 4A90  20 19        jr nz,4AAB */
    c->pc = 0x4A90u;
    if (!(c->f & BB_F_Z)) goto L4AAB;
    /* 4A92  23           inc hl */
    c->pc = 0x4A92u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4A93  23           inc hl */
    c->pc = 0x4A93u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4A94  DD 7E 11     ld a,(ix+11) */
    c->pc = 0x4A94u;
    c->a = RD8(bb_index16(c->ix, 17));
    /* 4A97  11 10 4B     ld de,4B10 */
    c->pc = 0x4A97u;
    bb_set_de(c, 0x4B10u);
    /* 4A9A  CD 84 0D     call 0D84 */
    c->pc = 0x4A9Au;
    bb_push16(c, 0x4A9Du);
    bb_call(c, 0x0D84u);
    /* 4A9D  1A           ld a,(de) */
    c->pc = 0x4A9Du;
    c->a = RD8(bb_get_de(c));
    /* 4A9E  B7           or a,a */
    c->pc = 0x4A9Eu;
    c->a = bb_or8(c, c->a, c->a);
    /* 4A9F  28 0A        jr z,4AAB */
    c->pc = 0x4A9Fu;
    if ((c->f & BB_F_Z)) goto L4AAB;
    /* 4AA1  DD CB 0C 5E  bit 3,(ix+0C) */
    c->pc = 0x4AA1u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 12)), (uint8_t)(bb_index16(c->ix, 12) >> 8));
    /* 4AA5  20 03        jr nz,4AAA */
    c->pc = 0x4AA5u;
    if (!(c->f & BB_F_Z)) goto L4AAA;
    /* 4AA7  35           dec (hl) */
    c->pc = 0x4AA7u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 4AA8  18 01        jr 4AAB */
    c->pc = 0x4AA8u;
    goto L4AAB;
L4AAA:
    /* 4AAA  34           inc (hl) */
    c->pc = 0x4AAAu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
L4AAB:
    /* 4AAB  DD 34 11     inc (ix+11) */
    c->pc = 0x4AABu;
    WR8(bb_index16(c->ix, 17), bb_inc8(c, RD8(bb_index16(c->ix, 17))));
    /* 4AAE  DD 35 10     dec (ix+10) */
    c->pc = 0x4AAEu;
    WR8(bb_index16(c->ix, 16), bb_dec8(c, RD8(bb_index16(c->ix, 16))));
    /* 4AB1  20 21        jr nz,4AD4 */
    c->pc = 0x4AB1u;
    if (!(c->f & BB_F_Z)) goto L4AD4;
    /* 4AB3  DD 6E 0D     ld l,(ix+0D) */
    c->pc = 0x4AB3u;
    c->l = RD8(bb_index16(c->ix, 13));
    /* 4AB6  DD 66 0E     ld h,(ix+0E) */
    c->pc = 0x4AB6u;
    c->h = RD8(bb_index16(c->ix, 14));
    /* 4AB9  23           inc hl */
    c->pc = 0x4AB9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4ABA  23           inc hl */
    c->pc = 0x4ABAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4ABB  23           inc hl */
    c->pc = 0x4ABBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4ABC  DD 75 0D     ld (ix+0D),l */
    c->pc = 0x4ABCu;
    WR8(bb_index16(c->ix, 13), c->l);
    /* 4ABF  DD 74 0E     ld (ix+0E),h */
    c->pc = 0x4ABFu;
    WR8(bb_index16(c->ix, 14), c->h);
    /* 4AC2  7E           ld a,(hl) */
    c->pc = 0x4AC2u;
    c->a = RD8(bb_get_hl(c));
    /* 4AC3  FE 80        cp a,80 */
    c->pc = 0x4AC3u;
    bb_cp8(c, c->a, 0x80u);
    /* 4AC5  28 19        jr z,4AE0 */
    c->pc = 0x4AC5u;
    if ((c->f & BB_F_Z)) goto L4AE0;
    /* 4AC7  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x4AC7u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 4ACA  23           inc hl */
    c->pc = 0x4ACAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4ACB  7E           ld a,(hl) */
    c->pc = 0x4ACBu;
    c->a = RD8(bb_get_hl(c));
    /* 4ACC  DD 77 10     ld (ix+10),a */
    c->pc = 0x4ACCu;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 4ACF  23           inc hl */
    c->pc = 0x4ACFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4AD0  7E           ld a,(hl) */
    c->pc = 0x4AD0u;
    c->a = RD8(bb_get_hl(c));
    /* 4AD1  C3 FE 44     jp 44FE */
    c->pc = 0x4AD1u;
    bb_call(c, 0x44FEu);
    return;
L4AD4:
    /* 4AD4  DD 6E 0D     ld l,(ix+0D) */
    c->pc = 0x4AD4u;
    c->l = RD8(bb_index16(c->ix, 13));
    /* 4AD7  DD 66 0E     ld h,(ix+0E) */
    c->pc = 0x4AD7u;
    c->h = RD8(bb_index16(c->ix, 14));
    /* 4ADA  23           inc hl */
    c->pc = 0x4ADAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4ADB  23           inc hl */
    c->pc = 0x4ADBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4ADC  7E           ld a,(hl) */
    c->pc = 0x4ADCu;
    c->a = RD8(bb_get_hl(c));
    /* 4ADD  C3 FE 44     jp 44FE */
    c->pc = 0x4ADDu;
    bb_call(c, 0x44FEu);
    return;
L4AE0:
    /* 4AE0  DD CB 0B C6  set 0,(ix+0B) */
    c->pc = 0x4AE0u;
    WR8(bb_index16(c->ix, 11), (uint8_t)(RD8(bb_index16(c->ix, 11)) | (uint8_t)(1u << 0)));
    /* 4AE4  DD 7E 0C     ld a,(ix+0C) */
    c->pc = 0x4AE4u;
    c->a = RD8(bb_index16(c->ix, 12));
    /* 4AE7  E6 02        and a,02 */
    c->pc = 0x4AE7u;
    c->a = bb_and8(c, c->a, 0x02u);
    /* 4AE9  DD 77 0C     ld (ix+0C),a */
    c->pc = 0x4AE9u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* 4AEC  C9           ret */
    c->pc = 0x4AECu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_4B62(bb_cpu *c)
{
    /* 4B62  DD CB 1B 46  bit 0,(ix+1B) */
    c->pc = 0x4B62u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 27)), (uint8_t)(bb_index16(c->ix, 27) >> 8));
    /* 4B66  C8           ret z */
    c->pc = 0x4B66u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4B67  DD 35 1C     dec (ix+1C) */
    c->pc = 0x4B67u;
    WR8(bb_index16(c->ix, 28), bb_dec8(c, RD8(bb_index16(c->ix, 28))));
    /* 4B6A  28 05        jr z,4B71 */
    c->pc = 0x4B6Au;
    if ((c->f & BB_F_Z)) goto L4B71;
    /* 4B6C  3E 38        ld a,38 */
    c->pc = 0x4B6Cu;
    c->a = 0x38u;
    /* 4B6E  C3 FE 44     jp 44FE */
    c->pc = 0x4B6Eu;
    bb_call(c, 0x44FEu);
    return;
L4B71:
    /* 4B71  DD CB 1B 86  res 0,(ix+1B) */
    c->pc = 0x4B71u;
    WR8(bb_index16(c->ix, 27), (uint8_t)(RD8(bb_index16(c->ix, 27)) & (uint8_t)~(1u << 0)));
    /* 4B75  C9           ret */
    c->pc = 0x4B75u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_4B76(bb_cpu *c)
{
    /* 4B76  DD CB 0A 46  bit 0,(ix+0A) */
    c->pc = 0x4B76u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 10)), (uint8_t)(bb_index16(c->ix, 10) >> 8));
    /* 4B7A  C2 03 4C     jp nz,4C03 */
    c->pc = 0x4B7Au;
    if (!(c->f & BB_F_Z)) goto L4C03;
    /* 4B7D  CD B5 43     call 43B5 */
    c->pc = 0x4B7Du;
    bb_push16(c, 0x4B80u);
    bb_call(c, 0x43B5u);
    /* 4B80  CB 6F        bit 5,a */
    c->pc = 0x4B80u;
    bb_bit(c, 5u, c->a, c->a);
    /* 4B82  28 05        jr z,4B89 */
    c->pc = 0x4B82u;
    if ((c->f & BB_F_Z)) goto L4B89;
    /* 4B84  DD CB 0A 8E  res 1,(ix+0A) */
    c->pc = 0x4B84u;
    WR8(bb_index16(c->ix, 10), (uint8_t)(RD8(bb_index16(c->ix, 10)) & (uint8_t)~(1u << 1)));
    /* 4B88  C9           ret */
    c->pc = 0x4B88u;
    c->pc = bb_pop16(c);
    return;
L4B89:
    /* 4B89  DD CB 0A 4E  bit 1,(ix+0A) */
    c->pc = 0x4B89u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 10)), (uint8_t)(bb_index16(c->ix, 10) >> 8));
    /* 4B8D  C0           ret nz */
    c->pc = 0x4B8Du;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4B8E  3A 85 FC     ld a,(FC85) */
    c->pc = 0x4B8Eu;
    c->a = RD8(0xFC85u);
    /* 4B91  E6 25        and a,25 */
    c->pc = 0x4B91u;
    c->a = bb_and8(c, c->a, 0x25u);
    /* 4B93  20 01        jr nz,4B96 */
    c->pc = 0x4B93u;
    if (!(c->f & BB_F_Z)) goto L4B96;
    /* 4B95  C5           push bc */
    c->pc = 0x4B95u;
    bb_push16(c, bb_get_bc(c));
L4B96:
    /* 4B96  21 5E E7     ld hl,E75E */
    c->pc = 0x4B96u;
    bb_set_hl(c, 0xE75Eu);
    /* 4B99  DD 7E 09     ld a,(ix+09) */
    c->pc = 0x4B99u;
    c->a = RD8(bb_index16(c->ix, 9));
    /* 4B9C  A7           and a,a */
    c->pc = 0x4B9Cu;
    c->a = bb_and8(c, c->a, c->a);
    /* 4B9D  28 03        jr z,4BA2 */
    c->pc = 0x4B9Du;
    if ((c->f & BB_F_Z)) goto L4BA2;
    /* 4B9F  21 64 E7     ld hl,E764 */
    c->pc = 0x4B9Fu;
    bb_set_hl(c, 0xE764u);
L4BA2:
    /* 4BA2  3E 01        ld a,01 */
    c->pc = 0x4BA2u;
    c->a = 0x01u;
    /* 4BA4  DD CB 2D 76  bit 6,(ix+2D) */
    c->pc = 0x4BA4u;
    bb_bit(c, 6u, RD8(bb_index16(c->ix, 45)), (uint8_t)(bb_index16(c->ix, 45) >> 8));
    /* 4BA8  28 0A        jr z,4BB4 */
    c->pc = 0x4BA8u;
    if ((c->f & BB_F_Z)) goto L4BB4;
    /* 4BAA  DD 35 28     dec (ix+28) */
    c->pc = 0x4BAAu;
    WR8(bb_index16(c->ix, 40), bb_dec8(c, RD8(bb_index16(c->ix, 40))));
    /* 4BAD  20 04        jr nz,4BB3 */
    c->pc = 0x4BADu;
    if (!(c->f & BB_F_Z)) goto L4BB3;
    /* 4BAF  DD CB 2D B6  res 6,(ix+2D) */
    c->pc = 0x4BAFu;
    WR8(bb_index16(c->ix, 45), (uint8_t)(RD8(bb_index16(c->ix, 45)) & (uint8_t)~(1u << 6)));
L4BB3:
    /* 4BB3  3C           inc a */
    c->pc = 0x4BB3u;
    c->a = bb_inc8(c, c->a);
L4BB4:
    /* 4BB4  77           ld (hl),a */
    c->pc = 0x4BB4u;
    WR8(bb_get_hl(c), c->a);
    /* 4BB5  23           inc hl */
    c->pc = 0x4BB5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4BB6  DD 7E 01     ld a,(ix+01) */
    c->pc = 0x4BB6u;
    c->a = RD8(bb_index16(c->ix, 1));
    /* 4BB9  77           ld (hl),a */
    c->pc = 0x4BB9u;
    WR8(bb_get_hl(c), c->a);
    /* 4BBA  23           inc hl */
    c->pc = 0x4BBAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4BBB  DD 7E 02     ld a,(ix+02) */
    c->pc = 0x4BBBu;
    c->a = RD8(bb_index16(c->ix, 2));
    /* 4BBE  77           ld (hl),a */
    c->pc = 0x4BBEu;
    WR8(bb_get_hl(c), c->a);
    /* 4BBF  23           inc hl */
    c->pc = 0x4BBFu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4BC0  DD 7E 08     ld a,(ix+08) */
    c->pc = 0x4BC0u;
    c->a = RD8(bb_index16(c->ix, 8));
    /* 4BC3  77           ld (hl),a */
    c->pc = 0x4BC3u;
    WR8(bb_get_hl(c), c->a);
    /* 4BC4  23           inc hl */
    c->pc = 0x4BC4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4BC5  DD 7E 31     ld a,(ix+31) */
    c->pc = 0x4BC5u;
    c->a = RD8(bb_index16(c->ix, 49));
    /* 4BC8  77           ld (hl),a */
    c->pc = 0x4BC8u;
    WR8(bb_get_hl(c), c->a);
    /* 4BC9  23           inc hl */
    c->pc = 0x4BC9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4BCA  DD 7E 2F     ld a,(ix+2F) */
    c->pc = 0x4BCAu;
    c->a = RD8(bb_index16(c->ix, 47));
    /* 4BCD  77           ld (hl),a */
    c->pc = 0x4BCDu;
    WR8(bb_get_hl(c), c->a);
    /* 4BCE  06 0D        ld b,0D */
    c->pc = 0x4BCEu;
    c->b = 0x0Du;
    /* 4BD0  21 1B 4C     ld hl,4C1B */
    c->pc = 0x4BD0u;
    bb_set_hl(c, 0x4C1Bu);
    /* 4BD3  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x4BD3u;
    c->a = RD8(bb_index16(c->ix, 18));
L4BD6:
    /* 4BD6  BE           cp a,(hl) */
    c->pc = 0x4BD6u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 4BD7  28 04        jr z,4BDD */
    c->pc = 0x4BD7u;
    if ((c->f & BB_F_Z)) goto L4BDD;
    /* 4BD9  23           inc hl */
    c->pc = 0x4BD9u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4BDA  23           inc hl */
    c->pc = 0x4BDAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4BDB  10 F9        djnz 4BD6 */
    c->pc = 0x4BDBu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L4BD6;
L4BDD:
    /* 4BDD  23           inc hl */
    c->pc = 0x4BDDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4BDE  7E           ld a,(hl) */
    c->pc = 0x4BDEu;
    c->a = RD8(bb_get_hl(c));
    /* 4BDF  CD FE 44     call 44FE */
    c->pc = 0x4BDFu;
    bb_push16(c, 0x4BE2u);
    bb_call(c, 0x44FEu);
    /* 4BE2  21 DF E5     ld hl,E5DF */
    c->pc = 0x4BE2u;
    bb_set_hl(c, 0xE5DFu);
    /* 4BE5  34           inc (hl) */
    c->pc = 0x4BE5u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 4BE6  DD CB 2D 56  bit 2,(ix+2D) */
    c->pc = 0x4BE6u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 45)), (uint8_t)(bb_index16(c->ix, 45) >> 8));
    /* 4BEA  11 10 00     ld de,0010 */
    c->pc = 0x4BEAu;
    bb_set_de(c, 0x0010u);
    /* 4BED  C4 EC 41     call nz,41EC */
    c->pc = 0x4BEDu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x4BF0u);
        bb_call(c, 0x41ECu);
    }
    /* 4BF0  DD 7E 2E     ld a,(ix+2E) */
    c->pc = 0x4BF0u;
    c->a = RD8(bb_index16(c->ix, 46));
    /* 4BF3  DD 77 26     ld (ix+26),a */
    c->pc = 0x4BF3u;
    WR8(bb_index16(c->ix, 38), c->a);
    /* 4BF6  DD CB 0A CE  set 1,(ix+0A) */
    c->pc = 0x4BF6u;
    WR8(bb_index16(c->ix, 10), (uint8_t)(RD8(bb_index16(c->ix, 10)) | (uint8_t)(1u << 1)));
    /* 4BFA  DD CB 0A C6  set 0,(ix+0A) */
    c->pc = 0x4BFAu;
    WR8(bb_index16(c->ix, 10), (uint8_t)(RD8(bb_index16(c->ix, 10)) | (uint8_t)(1u << 0)));
    /* 4BFE  DD CB 0A D6  set 2,(ix+0A) */
    c->pc = 0x4BFEu;
    WR8(bb_index16(c->ix, 10), (uint8_t)(RD8(bb_index16(c->ix, 10)) | (uint8_t)(1u << 2)));
    /* 4C02  C9           ret */
    c->pc = 0x4C02u;
    c->pc = bb_pop16(c);
    return;
L4C03:
    /* 4C03  DD 7E 12     ld a,(ix+12) */
    c->pc = 0x4C03u;
    c->a = RD8(bb_index16(c->ix, 18));
    /* 4C06  FE FF        cp a,FF */
    c->pc = 0x4C06u;
    bb_cp8(c, c->a, 0xFFu);
    /* 4C08  20 04        jr nz,4C0E */
    c->pc = 0x4C08u;
    if (!(c->f & BB_F_Z)) goto L4C0E;
    /* 4C0A  DD CB 0A 96  res 2,(ix+0A) */
    c->pc = 0x4C0Au;
    WR8(bb_index16(c->ix, 10), (uint8_t)(RD8(bb_index16(c->ix, 10)) & (uint8_t)~(1u << 2)));
L4C0E:
    /* 4C0E  DD 35 26     dec (ix+26) */
    c->pc = 0x4C0Eu;
    WR8(bb_index16(c->ix, 38), bb_dec8(c, RD8(bb_index16(c->ix, 38))));
    /* 4C11  C0           ret nz */
    c->pc = 0x4C11u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4C12  DD CB 0A 86  res 0,(ix+0A) */
    c->pc = 0x4C12u;
    WR8(bb_index16(c->ix, 10), (uint8_t)(RD8(bb_index16(c->ix, 10)) & (uint8_t)~(1u << 0)));
    /* 4C16  DD CB 0A 96  res 2,(ix+0A) */
    c->pc = 0x4C16u;
    WR8(bb_index16(c->ix, 10), (uint8_t)(RD8(bb_index16(c->ix, 10)) & (uint8_t)~(1u << 2)));
    /* 4C1A  C9           ret */
    c->pc = 0x4C1Au;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_4C35(bb_cpu *c)
{
    /* 4C35  21 FF E6     ld hl,E6FF */
    c->pc = 0x4C35u;
    bb_set_hl(c, 0xE6FFu);
    /* 4C38  01 1C 00     ld bc,001C */
    c->pc = 0x4C38u;
    bb_set_bc(c, 0x001Cu);
    /* 4C3B  CD 50 0D     call 0D50 */
    c->pc = 0x4C3Bu;
    bb_push16(c, 0x4C3Eu);
    bb_call(c, 0x0D50u);
    /* 4C3E  3E 02        ld a,02 */
    c->pc = 0x4C3Eu;
    c->a = 0x02u;
    /* 4C40  CD 6C 02     call 026C */
    c->pc = 0x4C40u;
    bb_push16(c, 0x4C43u);
    bb_call(c, 0x026Cu);
    /* 4C43  CD 7D 9C     call 9C7D */
    c->pc = 0x4C43u;
    bb_push16(c, 0x4C46u);
    bb_call(c, 0x9C7Du);
    /* 4C46  CD 9B 02     call 029B */
    c->pc = 0x4C46u;
    bb_push16(c, 0x4C49u);
    bb_call(c, 0x029Bu);
    /* 4C49  3A D7 E5     ld a,(E5D7) */
    c->pc = 0x4C49u;
    c->a = RD8(0xE5D7u);
    /* 4C4C  32 1A E7     ld (E71A),a */
    c->pc = 0x4C4Cu;
    WR8(0xE71Au, c->a);
    /* 4C4F  3A 1A E7     ld a,(E71A) */
    c->pc = 0x4C4Fu;
    c->a = RD8(0xE71Au);
    /* 4C52  CB 47        bit 0,a */
    c->pc = 0x4C52u;
    bb_bit(c, 0u, c->a, c->a);
    /* 4C54  28 5B        jr z,4CB1 */
    c->pc = 0x4C54u;
    if ((c->f & BB_F_Z)) goto L4CB1;
    /* 4C56  DD 21 00 E7  ld ix,E700 */
    c->pc = 0x4C56u;
    c->ix = 0xE700u;
    /* 4C5A  ED 5B 92 E6  ld de,(E692) */
    c->pc = 0x4C5Au;
    bb_set_de(c, bb_read16(c, 0xE692u));
    /* 4C5E  3A 4B E6     ld a,(E64B) */
    c->pc = 0x4C5Eu;
    c->a = RD8(0xE64Bu);
    /* 4C61  A7           and a,a */
    c->pc = 0x4C61u;
    c->a = bb_and8(c, c->a, c->a);
    /* 4C62  28 06        jr z,4C6A */
    c->pc = 0x4C62u;
    if ((c->f & BB_F_Z)) goto L4C6A;
    /* 4C64  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x4C64u;
    c->a = RD8(0xE5D3u);
    /* 4C67  A7           and a,a */
    c->pc = 0x4C67u;
    c->a = bb_and8(c, c->a, c->a);
    /* 4C68  28 07        jr z,4C71 */
    c->pc = 0x4C68u;
    if ((c->f & BB_F_Z)) goto L4C71;
L4C6A:
    /* 4C6A  11 50 48     ld de,4850 */
    c->pc = 0x4C6Au;
    bb_set_de(c, 0x4850u);
    /* 4C6D  ED 53 92 E6  ld (E692),de */
    c->pc = 0x4C6Du;
    bb_write16(c, 0xE692u, bb_get_de(c));
L4C71:
    /* 4C71  DD 73 01     ld (ix+01),e */
    c->pc = 0x4C71u;
    WR8(bb_index16(c->ix, 1), c->e);
    /* 4C74  CB 82        res 0,d */
    c->pc = 0x4C74u;
    c->d = (uint8_t)(c->d & (uint8_t)~(1u << 0));
    /* 4C76  DD 72 02     ld (ix+02),d */
    c->pc = 0x4C76u;
    WR8(bb_index16(c->ix, 2), c->d);
    /* 4C79  21 C5 E2     ld hl,E2C5 */
    c->pc = 0x4C79u;
    bb_set_hl(c, 0xE2C5u);
    /* 4C7C  DD 75 03     ld (ix+03),l */
    c->pc = 0x4C7Cu;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 4C7F  DD 74 04     ld (ix+04),h */
    c->pc = 0x4C7Fu;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 4C82  E5           push hl */
    c->pc = 0x4C82u;
    bb_push16(c, bb_get_hl(c));
    /* 4C83  CD C1 4E     call 4EC1 */
    c->pc = 0x4C83u;
    bb_push16(c, 0x4C86u);
    bb_call(c, 0x4EC1u);
    /* 4C86  E1           pop hl */
    c->pc = 0x4C86u;
    bb_set_hl(c, bb_pop16(c));
    /* 4C87  11 18 00     ld de,0018 */
    c->pc = 0x4C87u;
    bb_set_de(c, 0x0018u);
    /* 4C8A  06 04        ld b,04 */
    c->pc = 0x4C8Au;
    c->b = 0x04u;
    /* 4C8C  CD A5 18     call 18A5 */
    c->pc = 0x4C8Cu;
    bb_push16(c, 0x4C8Fu);
    bb_call(c, 0x18A5u);
    /* 4C8F  DD 36 07 18  ld (ix+07),18 */
    c->pc = 0x4C8Fu;
    WR8(bb_index16(c->ix, 7), 0x18u);
    /* 4C93  DD 36 08 00  ld (ix+08),00 */
    c->pc = 0x4C93u;
    WR8(bb_index16(c->ix, 8), 0x00u);
    /* 4C97  1E 00        ld e,00 */
    c->pc = 0x4C97u;
    c->e = 0x00u;
    /* 4C99  3A 93 E6     ld a,(E693) */
    c->pc = 0x4C99u;
    c->a = RD8(0xE693u);
    /* 4C9C  FE 20        cp a,20 */
    c->pc = 0x4C9Cu;
    bb_cp8(c, c->a, 0x20u);
    /* 4C9E  38 01        jr c,4CA1 */
    c->pc = 0x4C9Eu;
    if ((c->f & BB_F_C)) goto L4CA1;
    /* 4CA0  1C           inc e */
    c->pc = 0x4CA0u;
    c->e = bb_inc8(c, c->e);
L4CA1:
    /* 4CA1  3A 92 E6     ld a,(E692) */
    c->pc = 0x4CA1u;
    c->a = RD8(0xE692u);
    /* 4CA4  FE 28        cp a,28 */
    c->pc = 0x4CA4u;
    bb_cp8(c, c->a, 0x28u);
    /* 4CA6  30 02        jr nc,4CAA */
    c->pc = 0x4CA6u;
    if (!(c->f & BB_F_C)) goto L4CAA;
    /* 4CA8  CB CB        set 1,e */
    c->pc = 0x4CA8u;
    c->e = (uint8_t)(c->e | (uint8_t)(1u << 1));
L4CAA:
    /* 4CAA  DD 73 0A     ld (ix+0A),e */
    c->pc = 0x4CAAu;
    WR8(bb_index16(c->ix, 10), c->e);
    /* 4CAD  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x4CADu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
L4CB1:
    /* 4CB1  3A 1A E7     ld a,(E71A) */
    c->pc = 0x4CB1u;
    c->a = RD8(0xE71Au);
    /* 4CB4  CB 4F        bit 1,a */
    c->pc = 0x4CB4u;
    bb_bit(c, 1u, c->a, c->a);
    /* 4CB6  C8           ret z */
    c->pc = 0x4CB6u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4CB7  DD 21 0C E7  ld ix,E70C */
    c->pc = 0x4CB7u;
    c->ix = 0xE70Cu;
    /* 4CBB  ED 5B C4 E6  ld de,(E6C4) */
    c->pc = 0x4CBBu;
    bb_set_de(c, bb_read16(c, 0xE6C4u));
    /* 4CBF  3A 4B E6     ld a,(E64B) */
    c->pc = 0x4CBFu;
    c->a = RD8(0xE64Bu);
    /* 4CC2  A7           and a,a */
    c->pc = 0x4CC2u;
    c->a = bb_and8(c, c->a, c->a);
    /* 4CC3  28 06        jr z,4CCB */
    c->pc = 0x4CC3u;
    if ((c->f & BB_F_Z)) goto L4CCB;
    /* 4CC5  3A D3 E5     ld a,(E5D3) */
    c->pc = 0x4CC5u;
    c->a = RD8(0xE5D3u);
    /* 4CC8  A7           and a,a */
    c->pc = 0x4CC8u;
    c->a = bb_and8(c, c->a, c->a);
    /* 4CC9  28 07        jr z,4CD2 */
    c->pc = 0x4CC9u;
    if ((c->f & BB_F_Z)) goto L4CD2;
L4CCB:
    /* 4CCB  11 50 B0     ld de,B050 */
    c->pc = 0x4CCBu;
    bb_set_de(c, 0xB050u);
    /* 4CCE  ED 53 C4 E6  ld (E6C4),de */
    c->pc = 0x4CCEu;
    bb_write16(c, 0xE6C4u, bb_get_de(c));
L4CD2:
    /* 4CD2  DD 73 01     ld (ix+01),e */
    c->pc = 0x4CD2u;
    WR8(bb_index16(c->ix, 1), c->e);
    /* 4CD5  CB 82        res 0,d */
    c->pc = 0x4CD5u;
    c->d = (uint8_t)(c->d & (uint8_t)~(1u << 0));
    /* 4CD7  DD 72 02     ld (ix+02),d */
    c->pc = 0x4CD7u;
    WR8(bb_index16(c->ix, 2), c->d);
    /* 4CDA  21 B5 E2     ld hl,E2B5 */
    c->pc = 0x4CDAu;
    bb_set_hl(c, 0xE2B5u);
    /* 4CDD  DD 75 03     ld (ix+03),l */
    c->pc = 0x4CDDu;
    WR8(bb_index16(c->ix, 3), c->l);
    /* 4CE0  DD 74 04     ld (ix+04),h */
    c->pc = 0x4CE0u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* 4CE3  E5           push hl */
    c->pc = 0x4CE3u;
    bb_push16(c, bb_get_hl(c));
    /* 4CE4  CD C1 4E     call 4EC1 */
    c->pc = 0x4CE4u;
    bb_push16(c, 0x4CE7u);
    bb_call(c, 0x4EC1u);
    /* 4CE7  E1           pop hl */
    c->pc = 0x4CE7u;
    bb_set_hl(c, bb_pop16(c));
    /* 4CE8  11 19 00     ld de,0019 */
    c->pc = 0x4CE8u;
    bb_set_de(c, 0x0019u);
    /* 4CEB  06 04        ld b,04 */
    c->pc = 0x4CEBu;
    c->b = 0x04u;
    /* 4CED  CD A5 18     call 18A5 */
    c->pc = 0x4CEDu;
    bb_push16(c, 0x4CF0u);
    bb_call(c, 0x18A5u);
    /* 4CF0  DD 36 08 01  ld (ix+08),01 */
    c->pc = 0x4CF0u;
    WR8(bb_index16(c->ix, 8), 0x01u);
    /* 4CF4  DD 36 07 19  ld (ix+07),19 */
    c->pc = 0x4CF4u;
    WR8(bb_index16(c->ix, 7), 0x19u);
    /* 4CF8  1E 00        ld e,00 */
    c->pc = 0x4CF8u;
    c->e = 0x00u;
    /* 4CFA  3A C5 E6     ld a,(E6C5) */
    c->pc = 0x4CFAu;
    c->a = RD8(0xE6C5u);
    /* 4CFD  FE E0        cp a,E0 */
    c->pc = 0x4CFDu;
    bb_cp8(c, c->a, 0xE0u);
    /* 4CFF  38 01        jr c,4D02 */
    c->pc = 0x4CFFu;
    if ((c->f & BB_F_C)) goto L4D02;
    /* 4D01  1C           inc e */
    c->pc = 0x4D01u;
    c->e = bb_inc8(c, c->e);
L4D02:
    /* 4D02  3A C4 E6     ld a,(E6C4) */
    c->pc = 0x4D02u;
    c->a = RD8(0xE6C4u);
    /* 4D05  FE 28        cp a,28 */
    c->pc = 0x4D05u;
    bb_cp8(c, c->a, 0x28u);
    /* 4D07  30 02        jr nc,4D0B */
    c->pc = 0x4D07u;
    if (!(c->f & BB_F_C)) goto L4D0B;
    /* 4D09  CB CB        set 1,e */
    c->pc = 0x4D09u;
    c->e = (uint8_t)(c->e | (uint8_t)(1u << 1));
L4D0B:
    /* 4D0B  DD 73 0A     ld (ix+0A),e */
    c->pc = 0x4D0Bu;
    WR8(bb_index16(c->ix, 10), c->e);
    /* 4D0E  DD CB 00 C6  set 0,(ix+00) */
    c->pc = 0x4D0Eu;
    WR8(bb_index16(c->ix, 0), (uint8_t)(RD8(bb_index16(c->ix, 0)) | (uint8_t)(1u << 0)));
    /* 4D12  C9           ret */
    c->pc = 0x4D12u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_4E4A(bb_cpu *c)
{
    /* 4E4A  3A 85 FC     ld a,(FC85) */
    c->pc = 0x4E4Au;
    c->a = RD8(0xFC85u);
    /* 4E4D  CB 6F        bit 5,a */
    c->pc = 0x4E4Du;
    bb_bit(c, 5u, c->a, c->a);
    /* 4E4F  C8           ret z */
    c->pc = 0x4E4Fu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4E50  DD 34 0B     inc (ix+0B) */
    c->pc = 0x4E50u;
    WR8(bb_index16(c->ix, 11), bb_inc8(c, RD8(bb_index16(c->ix, 11))));
    /* 4E53  DD 7E 0B     ld a,(ix+0B) */
    c->pc = 0x4E53u;
    c->a = RD8(bb_index16(c->ix, 11));
    /* 4E56  FE 02        cp a,02 */
    c->pc = 0x4E56u;
    bb_cp8(c, c->a, 0x02u);
    /* 4E58  C0           ret nz */
    c->pc = 0x4E58u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 4E59  DD 36 0B 00  ld (ix+0B),00 */
    c->pc = 0x4E59u;
    WR8(bb_index16(c->ix, 11), 0x00u);
    /* 4E5D  CD 29 15     call 1529 */
    c->pc = 0x4E5Du;
    bb_push16(c, 0x4E60u);
    bb_call(c, 0x1529u);
    /* 4E60  06 04        ld b,04 */
    c->pc = 0x4E60u;
    c->b = 0x04u;
    /* 4E62  7E           ld a,(hl) */
    c->pc = 0x4E62u;
    c->a = RD8(bb_get_hl(c));
    /* 4E63  FE 28        cp a,28 */
    c->pc = 0x4E63u;
    bb_cp8(c, c->a, 0x28u);
    /* 4E65  28 04        jr z,4E6B */
    c->pc = 0x4E65u;
    if ((c->f & BB_F_Z)) goto L4E6B;
    /* 4E67  FE 29        cp a,29 */
    c->pc = 0x4E67u;
    bb_cp8(c, c->a, 0x29u);
    /* 4E69  20 06        jr nz,4E71 */
    c->pc = 0x4E69u;
    if (!(c->f & BB_F_Z)) goto L4E71;
L4E6B:
    /* 4E6B  DD CB 09 C6  set 0,(ix+09) */
    c->pc = 0x4E6Bu;
    WR8(bb_index16(c->ix, 9), (uint8_t)(RD8(bb_index16(c->ix, 9)) | (uint8_t)(1u << 0)));
    /* 4E6F  18 18        jr 4E89 */
    c->pc = 0x4E6Fu;
    goto L4E89;
L4E71:
    /* 4E71  DD CB 0A 4E  bit 1,(ix+0A) */
    c->pc = 0x4E71u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 10)), (uint8_t)(bb_index16(c->ix, 10) >> 8));
    /* 4E75  20 0A        jr nz,4E81 */
    c->pc = 0x4E75u;
    if (!(c->f & BB_F_Z)) goto L4E81;
L4E77:
    /* 4E77  35           dec (hl) */
    c->pc = 0x4E77u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 4E78  35           dec (hl) */
    c->pc = 0x4E78u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 4E79  23           inc hl */
    c->pc = 0x4E79u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4E7A  23           inc hl */
    c->pc = 0x4E7Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4E7B  23           inc hl */
    c->pc = 0x4E7Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4E7C  23           inc hl */
    c->pc = 0x4E7Cu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4E7D  10 F8        djnz 4E77 */
    c->pc = 0x4E7Du;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L4E77;
    /* 4E7F  18 08        jr 4E89 */
    c->pc = 0x4E7Fu;
    goto L4E89;
L4E81:
    /* 4E81  34           inc (hl) */
    c->pc = 0x4E81u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 4E82  34           inc (hl) */
    c->pc = 0x4E82u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 4E83  23           inc hl */
    c->pc = 0x4E83u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4E84  23           inc hl */
    c->pc = 0x4E84u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4E85  23           inc hl */
    c->pc = 0x4E85u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4E86  23           inc hl */
    c->pc = 0x4E86u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4E87  10 F8        djnz 4E81 */
    c->pc = 0x4E87u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L4E81;
L4E89:
    /* 4E89  CD 29 15     call 1529 */
    c->pc = 0x4E89u;
    bb_push16(c, 0x4E8Cu);
    bb_call(c, 0x1529u);
    /* 4E8C  06 04        ld b,04 */
    c->pc = 0x4E8Cu;
    c->b = 0x04u;
    /* 4E8E  23           inc hl */
    c->pc = 0x4E8Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4E8F  23           inc hl */
    c->pc = 0x4E8Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4E90  7E           ld a,(hl) */
    c->pc = 0x4E90u;
    c->a = RD8(bb_get_hl(c));
    /* 4E91  DD CB 08 46  bit 0,(ix+08) */
    c->pc = 0x4E91u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 4E95  20 09        jr nz,4EA0 */
    c->pc = 0x4E95u;
    if (!(c->f & BB_F_Z)) goto L4EA0;
    /* 4E97  FE 10        cp a,10 */
    c->pc = 0x4E97u;
    bb_cp8(c, c->a, 0x10u);
    /* 4E99  20 0E        jr nz,4EA9 */
    c->pc = 0x4E99u;
    if (!(c->f & BB_F_Z)) goto L4EA9;
    /* 4E9B  DD CB 09 CE  set 1,(ix+09) */
    c->pc = 0x4E9Bu;
    WR8(bb_index16(c->ix, 9), (uint8_t)(RD8(bb_index16(c->ix, 9)) | (uint8_t)(1u << 1)));
    /* 4E9F  C9           ret */
    c->pc = 0x4E9Fu;
    c->pc = bb_pop16(c);
    return;
L4EA0:
    /* 4EA0  FE D0        cp a,D0 */
    c->pc = 0x4EA0u;
    bb_cp8(c, c->a, 0xD0u);
    /* 4EA2  20 05        jr nz,4EA9 */
    c->pc = 0x4EA2u;
    if (!(c->f & BB_F_Z)) goto L4EA9;
    /* 4EA4  DD CB 09 CE  set 1,(ix+09) */
    c->pc = 0x4EA4u;
    WR8(bb_index16(c->ix, 9), (uint8_t)(RD8(bb_index16(c->ix, 9)) | (uint8_t)(1u << 1)));
    /* 4EA8  C9           ret */
    c->pc = 0x4EA8u;
    c->pc = bb_pop16(c);
    return;
L4EA9:
    /* 4EA9  DD CB 0A 46  bit 0,(ix+0A) */
    c->pc = 0x4EA9u;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 10)), (uint8_t)(bb_index16(c->ix, 10) >> 8));
    /* 4EAD  20 09        jr nz,4EB8 */
    c->pc = 0x4EADu;
    if (!(c->f & BB_F_Z)) goto L4EB8;
L4EAF:
    /* 4EAF  34           inc (hl) */
    c->pc = 0x4EAFu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 4EB0  34           inc (hl) */
    c->pc = 0x4EB0u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 4EB1  23           inc hl */
    c->pc = 0x4EB1u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4EB2  23           inc hl */
    c->pc = 0x4EB2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4EB3  23           inc hl */
    c->pc = 0x4EB3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4EB4  23           inc hl */
    c->pc = 0x4EB4u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4EB5  10 F8        djnz 4EAF */
    c->pc = 0x4EB5u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L4EAF;
    /* 4EB7  C9           ret */
    c->pc = 0x4EB7u;
    c->pc = bb_pop16(c);
    return;
L4EB8:
    /* 4EB8  35           dec (hl) */
    c->pc = 0x4EB8u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 4EB9  35           dec (hl) */
    c->pc = 0x4EB9u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 4EBA  23           inc hl */
    c->pc = 0x4EBAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4EBB  23           inc hl */
    c->pc = 0x4EBBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4EBC  23           inc hl */
    c->pc = 0x4EBCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4EBD  23           inc hl */
    c->pc = 0x4EBDu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4EBE  10 F8        djnz 4EB8 */
    c->pc = 0x4EBEu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L4EB8;
    /* 4EC0  C9           ret */
    c->pc = 0x4EC0u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_4EC1(bb_cpu *c)
{
    /* 4EC1  06 04        ld b,04 */
    c->pc = 0x4EC1u;
    c->b = 0x04u;
    /* 4EC3  11 DB 4E     ld de,4EDB */
    c->pc = 0x4EC3u;
    bb_set_de(c, 0x4EDBu);
L4EC6:
    /* 4EC6  1A           ld a,(de) */
    c->pc = 0x4EC6u;
    c->a = RD8(bb_get_de(c));
    /* 4EC7  DD 86 01     add a,(ix+01) */
    c->pc = 0x4EC7u;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 1)), 0u);
    /* 4ECA  77           ld (hl),a */
    c->pc = 0x4ECAu;
    WR8(bb_get_hl(c), c->a);
    /* 4ECB  23           inc hl */
    c->pc = 0x4ECBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4ECC  23           inc hl */
    c->pc = 0x4ECCu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4ECD  13           inc de */
    c->pc = 0x4ECDu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 4ECE  1A           ld a,(de) */
    c->pc = 0x4ECEu;
    c->a = RD8(bb_get_de(c));
    /* 4ECF  DD 86 02     add a,(ix+02) */
    c->pc = 0x4ECFu;
    c->a = bb_add8(c, c->a, RD8(bb_index16(c->ix, 2)), 0u);
    /* 4ED2  77           ld (hl),a */
    c->pc = 0x4ED2u;
    WR8(bb_get_hl(c), c->a);
    /* 4ED3  23           inc hl */
    c->pc = 0x4ED3u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4ED4  36 14        ld (hl),14 */
    c->pc = 0x4ED4u;
    WR8(bb_get_hl(c), 0x14u);
    /* 4ED6  23           inc hl */
    c->pc = 0x4ED6u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 4ED7  13           inc de */
    c->pc = 0x4ED7u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 4ED8  10 EC        djnz 4EC6 */
    c->pc = 0x4ED8u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L4EC6;
    /* 4EDA  C9           ret */
    c->pc = 0x4EDAu;
    c->pc = bb_pop16(c);
    return;
}

