/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  4
 * FUNCTIONS: 12 (direct 11, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   sound:fixed:0x0804
 * PROBLEM:  call at 0x580D targets 0xD430, which is not a recovered function; call at 0x581A targets 0xD50C, which is not a recovered function; call at 0x57EA targets 0xD50C, which is not a recovered function
 * EVIDENCE:
 *   - rule emission: 15 block(s), 92 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   0804  EA 0C 58     jp pe,580C
 *   0807  08           ex af,af'
 *   0808  C6 08        add a,08
 *   080A  D6 08        sub a,08
 *   080C  E6 08        and a,08
 *   080E  F9           ld sp,hl
 *   080F  08           ex af,af'
 *   0810  0C           inc c
 *   0811  09           add hl,bc
 *   0812  1F           rra
 *   0813  09           add hl,bc
 *   0814  32 09 54     ld (5409),a
 *   0817  09           add hl,bc
 *   0818  76           halt
 *   57B4  E0           ret po
 *   57B5  60           ld h,b
 *   57B6  E0           ret po
 *   57B7  60           ld h,b
 *   57B8  E0           ret po
 *   57B9  60           ld h,b
 *   57BA  E0           ret po
 *   57BB  60           ld h,b
 *   57BC  E0           ret po
 *   57BD  00           nop
 *   57BE  60           ld h,b
 *   57BF  60           ld h,b
 *   57C0  60           ld h,b
 *   57C1  60           ld h,b
 *   57C2  60           ld h,b
 *   57C3  E7           rst 20h
 *   57C4  CF           rst 08h
 *   57C5  0D           dec c
 *   57C6  DC 1C 00     call c,001C
 *   57C9  00           nop
 *   57CA  DD 04        inc b
 *   57CC  1C           inc e
 *   57CD  60           ld h,b
 *   57CE  E7           rst 20h
 *   57CF  60           ld h,b
 *   57D0  E7           rst 20h
 *   57D1  60           ld h,b
 *   57D2  E7           rst 20h
 *   57D3  60           ld h,b
 *   57D4  E7           rst 20h
 *   57D5  60           ld h,b
 *   57D6  E7           rst 20h
 *   57D7  60           ld h,b
 *   57D8  E7           rst 20h
 *   57D9  60           ld h,b
 *   57DA  E7           rst 20h
 *   57DB  5A           ld e,d
 *   57DC  06 EE        ld b,EE
 *   57DE  30 D4        jr nc,57B4
 *   57E0  CF           rst 08h
 *   57E1  0B           dec bc
 *   57E2  DC 1C 00     call c,001C
 *   57E5  00           nop
 *   57E6  DD 04        inc b
 *   57E8  1C           inc e
 *   57E9  0C           inc c
 *   57EA  D4 0C D5     call nc,D50C
 *   57ED  0C           inc c
 *   57EE  D7           rst 10h
 *   57EF  24           inc h
 *   57F0  E0           ret po
 *   57F1  18 D7        jr 57CA
 *   57FA  D5           push de
 *   57FB  CF           rst 08h
 *   57FC  00           nop
 *   57FD  DC 1C 00     call c,001C
 *   5800  00           nop
 *   5801  DD 04        inc b
 *   5803  1C           inc e
 *   5804  0C           inc c
 *   5805  EE 0C        xor a,0C
 *   5807  D5           push de
 *   5808  18 D4        jr 57DE
 *   580C  24           inc h
 *   580D  D4 30 D4     call nc,D430
 *   5810  CF           rst 08h
 *   5811  0B           dec bc
 *   5812  DC 1C 00     call c,001C
 *   5815  00           nop
 *   5816  DD 04        inc b
 *   5818  1C           inc e
 *   5819  0C           inc c
 *   581A  D4 0C D5     call nc,D50C
 *   581D  0C           inc c
 *   581E  D7           rst 10h
 *   581F  24           inc h
 *   5820  E0           ret po
 *   5821  18 D7        jr 57FA
 */
void snd_sub_0804(bb_cpu *c)
{
    /* 0804  EA 0C 58     jp pe,580C */
    c->pc = 0x0804u;
    if ((c->f & BB_F_PV)) goto L580C;
    /* 0807  08           ex af,af' */
    c->pc = 0x0807u;
    bb_ex_af(c);
    /* 0808  C6 08        add a,08 */
    c->pc = 0x0808u;
    c->a = bb_add8(c, c->a, 0x08u, 0u);
    /* 080A  D6 08        sub a,08 */
    c->pc = 0x080Au;
    c->a = bb_sub8(c, c->a, 0x08u, 0u);
    /* 080C  E6 08        and a,08 */
    c->pc = 0x080Cu;
    c->a = bb_and8(c, c->a, 0x08u);
    /* 080E  F9           ld sp,hl */
    c->pc = 0x080Eu;
    c->sp = bb_get_hl(c);
    /* 080F  08           ex af,af' */
    c->pc = 0x080Fu;
    bb_ex_af(c);
    /* 0810  0C           inc c */
    c->pc = 0x0810u;
    c->c = bb_inc8(c, c->c);
    /* 0811  09           add hl,bc */
    c->pc = 0x0811u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0812  1F           rra */
    c->pc = 0x0812u;
    bb_rra(c);
    /* 0813  09           add hl,bc */
    c->pc = 0x0813u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0814  32 09 54     ld (5409),a */
    c->pc = 0x0814u;
    WR8(0x5409u, c->a);
    /* 0817  09           add hl,bc */
    c->pc = 0x0817u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0818  76           halt */
    c->pc = 0x0818u;
    c->halted = 1u;
    return; /* halt: execution stops at 0x0818 */
L57B4:
    /* 57B4  E0           ret po */
    c->pc = 0x57B4u;
    if (!(c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 57B5  60           ld h,b */
    c->pc = 0x57B5u;
    c->h = c->b;
    /* 57B6  E0           ret po */
    c->pc = 0x57B6u;
    if (!(c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 57B7  60           ld h,b */
    c->pc = 0x57B7u;
    c->h = c->b;
    /* 57B8  E0           ret po */
    c->pc = 0x57B8u;
    if (!(c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 57B9  60           ld h,b */
    c->pc = 0x57B9u;
    c->h = c->b;
    /* 57BA  E0           ret po */
    c->pc = 0x57BAu;
    if (!(c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 57BB  60           ld h,b */
    c->pc = 0x57BBu;
    c->h = c->b;
    /* 57BC  E0           ret po */
    c->pc = 0x57BCu;
    if (!(c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 57BD  00           nop */
    c->pc = 0x57BDu;
    (void)0;
    /* 57BE  60           ld h,b */
    c->pc = 0x57BEu;
    c->h = c->b;
    /* 57BF  60           ld h,b */
    c->pc = 0x57BFu;
    c->h = c->b;
    /* 57C0  60           ld h,b */
    c->pc = 0x57C0u;
    c->h = c->b;
    /* 57C1  60           ld h,b */
    c->pc = 0x57C1u;
    c->h = c->b;
    /* 57C2  60           ld h,b */
    c->pc = 0x57C2u;
    c->h = c->b;
    /* 57C3  E7           rst 20h */
    c->pc = 0x57C3u;
    bb_push16(c, 0x57C4u);
    bb_call(c, 0x20u);
    /* 57C4  CF           rst 08h */
    c->pc = 0x57C4u;
    bb_push16(c, 0x57C5u);
    bb_call(c, 0x08u);
    /* 57C5  0D           dec c */
    c->pc = 0x57C5u;
    c->c = bb_dec8(c, c->c);
    /* 57C6  DC 1C 00     call c,001C */
    c->pc = 0x57C6u;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0x57C9u);
        bb_call(c, 0x001Cu);
    }
    /* 57C9  00           nop */
    c->pc = 0x57C9u;
    (void)0;
L57CA:
    /* 57CA  DD 04        inc b */
    c->pc = 0x57CAu;
    c->b = bb_inc8(c, c->b);
    /* 57CC  1C           inc e */
    c->pc = 0x57CCu;
    c->e = bb_inc8(c, c->e);
    /* 57CD  60           ld h,b */
    c->pc = 0x57CDu;
    c->h = c->b;
    /* 57CE  E7           rst 20h */
    c->pc = 0x57CEu;
    bb_push16(c, 0x57CFu);
    bb_call(c, 0x20u);
    /* 57CF  60           ld h,b */
    c->pc = 0x57CFu;
    c->h = c->b;
    /* 57D0  E7           rst 20h */
    c->pc = 0x57D0u;
    bb_push16(c, 0x57D1u);
    bb_call(c, 0x20u);
    /* 57D1  60           ld h,b */
    c->pc = 0x57D1u;
    c->h = c->b;
    /* 57D2  E7           rst 20h */
    c->pc = 0x57D2u;
    bb_push16(c, 0x57D3u);
    bb_call(c, 0x20u);
    /* 57D3  60           ld h,b */
    c->pc = 0x57D3u;
    c->h = c->b;
    /* 57D4  E7           rst 20h */
    c->pc = 0x57D4u;
    bb_push16(c, 0x57D5u);
    bb_call(c, 0x20u);
    /* 57D5  60           ld h,b */
    c->pc = 0x57D5u;
    c->h = c->b;
    /* 57D6  E7           rst 20h */
    c->pc = 0x57D6u;
    bb_push16(c, 0x57D7u);
    bb_call(c, 0x20u);
    /* 57D7  60           ld h,b */
    c->pc = 0x57D7u;
    c->h = c->b;
    /* 57D8  E7           rst 20h */
    c->pc = 0x57D8u;
    bb_push16(c, 0x57D9u);
    bb_call(c, 0x20u);
    /* 57D9  60           ld h,b */
    c->pc = 0x57D9u;
    c->h = c->b;
    /* 57DA  E7           rst 20h */
    c->pc = 0x57DAu;
    bb_push16(c, 0x57DBu);
    bb_call(c, 0x20u);
    /* 57DB  5A           ld e,d */
    c->pc = 0x57DBu;
    c->e = c->d;
    /* 57DC  06 EE        ld b,EE */
    c->pc = 0x57DCu;
    c->b = 0xEEu;
L57DE:
    /* 57DE  30 D4        jr nc,57B4 */
    c->pc = 0x57DEu;
    if (!(c->f & BB_F_C)) goto L57B4;
    /* 57E0  CF           rst 08h */
    c->pc = 0x57E0u;
    bb_push16(c, 0x57E1u);
    bb_call(c, 0x08u);
    /* 57E1  0B           dec bc */
    c->pc = 0x57E1u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 57E2  DC 1C 00     call c,001C */
    c->pc = 0x57E2u;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0x57E5u);
        bb_call(c, 0x001Cu);
    }
    /* 57E5  00           nop */
    c->pc = 0x57E5u;
    (void)0;
    /* 57E6  DD 04        inc b */
    c->pc = 0x57E6u;
    c->b = bb_inc8(c, c->b);
    /* 57E8  1C           inc e */
    c->pc = 0x57E8u;
    c->e = bb_inc8(c, c->e);
    /* 57E9  0C           inc c */
    c->pc = 0x57E9u;
    c->c = bb_inc8(c, c->c);
    /* 57EA  D4 0C D5     call nc,D50C */
    c->pc = 0x57EAu;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x57EDu);
        bb_call(c, 0xD50Cu);
    }
    /* 57ED  0C           inc c */
    c->pc = 0x57EDu;
    c->c = bb_inc8(c, c->c);
    /* 57EE  D7           rst 10h */
    c->pc = 0x57EEu;
    bb_push16(c, 0x57EFu);
    bb_call(c, 0x10u);
    /* 57EF  24           inc h */
    c->pc = 0x57EFu;
    c->h = bb_inc8(c, c->h);
    /* 57F0  E0           ret po */
    c->pc = 0x57F0u;
    if (!(c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 57F1  18 D7        jr 57CA */
    c->pc = 0x57F1u;
    goto L57CA;
L57FA:
    /* 57FA  D5           push de */
    c->pc = 0x57FAu;
    bb_push16(c, bb_get_de(c));
    /* 57FB  CF           rst 08h */
    c->pc = 0x57FBu;
    bb_push16(c, 0x57FCu);
    bb_call(c, 0x08u);
    /* 57FC  00           nop */
    c->pc = 0x57FCu;
    (void)0;
    /* 57FD  DC 1C 00     call c,001C */
    c->pc = 0x57FDu;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0x5800u);
        bb_call(c, 0x001Cu);
    }
    /* 5800  00           nop */
    c->pc = 0x5800u;
    (void)0;
    /* 5801  DD 04        inc b */
    c->pc = 0x5801u;
    c->b = bb_inc8(c, c->b);
    /* 5803  1C           inc e */
    c->pc = 0x5803u;
    c->e = bb_inc8(c, c->e);
    /* 5804  0C           inc c */
    c->pc = 0x5804u;
    c->c = bb_inc8(c, c->c);
    /* 5805  EE 0C        xor a,0C */
    c->pc = 0x5805u;
    c->a = bb_xor8(c, c->a, 0x0Cu);
    /* 5807  D5           push de */
    c->pc = 0x5807u;
    bb_push16(c, bb_get_de(c));
    /* 5808  18 D4        jr 57DE */
    c->pc = 0x5808u;
    goto L57DE;
L580C:
    /* 580C  24           inc h */
    c->pc = 0x580Cu;
    c->h = bb_inc8(c, c->h);
    /* 580D  D4 30 D4     call nc,D430 */
    c->pc = 0x580Du;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x5810u);
        bb_call(c, 0xD430u);
    }
    /* 5810  CF           rst 08h */
    c->pc = 0x5810u;
    bb_push16(c, 0x5811u);
    bb_call(c, 0x08u);
    /* 5811  0B           dec bc */
    c->pc = 0x5811u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 5812  DC 1C 00     call c,001C */
    c->pc = 0x5812u;
    if ((c->f & BB_F_C)) {
        bb_push16(c, 0x5815u);
        bb_call(c, 0x001Cu);
    }
    /* 5815  00           nop */
    c->pc = 0x5815u;
    (void)0;
    /* 5816  DD 04        inc b */
    c->pc = 0x5816u;
    c->b = bb_inc8(c, c->b);
    /* 5818  1C           inc e */
    c->pc = 0x5818u;
    c->e = bb_inc8(c, c->e);
    /* 5819  0C           inc c */
    c->pc = 0x5819u;
    c->c = bb_inc8(c, c->c);
    /* 581A  D4 0C D5     call nc,D50C */
    c->pc = 0x581Au;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0x581Du);
        bb_call(c, 0xD50Cu);
    }
    /* 581D  0C           inc c */
    c->pc = 0x581Du;
    c->c = bb_inc8(c, c->c);
    /* 581E  D7           rst 10h */
    c->pc = 0x581Eu;
    bb_push16(c, 0x581Fu);
    bb_call(c, 0x10u);
    /* 581F  24           inc h */
    c->pc = 0x581Fu;
    c->h = bb_inc8(c, c->h);
    /* 5820  E0           ret po */
    c->pc = 0x5820u;
    if (!(c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 5821  18 D7        jr 57FA */
    c->pc = 0x5821u;
    goto L57FA;
}


void snd_sub_0805(bb_cpu *c)
{
    /* 0805  0C           inc c */
    c->pc = 0x0805u;
    c->c = bb_inc8(c, c->c);
    /* 0806  58           ld e,b */
    c->pc = 0x0806u;
    c->e = c->b;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0805u, "control falls off the recovered function");
    return;
}


void snd_sub_0BC9(bb_cpu *c)
{
    /* 0BC9  CD FA 0B     call 0BFA */
    c->pc = 0x0BC9u;
    bb_push16(c, 0x0BCCu);
    bb_call(c, 0x0BFAu);
    /* 0BCC  16 00        ld d,00 */
    c->pc = 0x0BCCu;
    c->d = 0x00u;
    /* 0BCE  62           ld h,d */
    c->pc = 0x0BCEu;
    c->h = c->d;
    /* 0BCF  6B           ld l,e */
    c->pc = 0x0BCFu;
    c->l = c->e;
    /* 0BD0  29           add hl,hl */
    c->pc = 0x0BD0u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0BD1  29           add hl,hl */
    c->pc = 0x0BD1u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0BD2  19           add hl,de */
    c->pc = 0x0BD2u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0BD3  11 71 3A     ld de,3A71 */
    c->pc = 0x0BD3u;
    bb_set_de(c, 0x3A71u);
    /* 0BD6  19           add hl,de */
    c->pc = 0x0BD6u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0BD7  7E           ld a,(hl) */
    c->pc = 0x0BD7u;
    c->a = RD8(bb_get_hl(c));
    /* 0BD8  DD 77 39     ld (ix+39),a */
    c->pc = 0x0BD8u;
    WR8(bb_index16(c->ix, 57), c->a);
    /* 0BDB  23           inc hl */
    c->pc = 0x0BDBu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0BDC  7E           ld a,(hl) */
    c->pc = 0x0BDCu;
    c->a = RD8(bb_get_hl(c));
    /* 0BDD  DD 77 3D     ld (ix+3D),a */
    c->pc = 0x0BDDu;
    WR8(bb_index16(c->ix, 61), c->a);
    /* 0BE0  23           inc hl */
    c->pc = 0x0BE0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0BE1  7E           ld a,(hl) */
    c->pc = 0x0BE1u;
    c->a = RD8(bb_get_hl(c));
    /* 0BE2  DD 77 3E     ld (ix+3E),a */
    c->pc = 0x0BE2u;
    WR8(bb_index16(c->ix, 62), c->a);
    /* 0BE5  23           inc hl */
    c->pc = 0x0BE5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0BE6  5E           ld e,(hl) */
    c->pc = 0x0BE6u;
    c->e = RD8(bb_get_hl(c));
    /* 0BE7  DD 73 3A     ld (ix+3A),e */
    c->pc = 0x0BE7u;
    WR8(bb_index16(c->ix, 58), c->e);
    /* 0BEA  23           inc hl */
    c->pc = 0x0BEAu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0BEB  56           ld d,(hl) */
    c->pc = 0x0BEBu;
    c->d = RD8(bb_get_hl(c));
    /* 0BEC  DD 72 3B     ld (ix+3B),d */
    c->pc = 0x0BECu;
    WR8(bb_index16(c->ix, 59), c->d);
    /* 0BEF  97           sub a,a */
    c->pc = 0x0BEFu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 0BF0  DD 77 3C     ld (ix+3C),a */
    c->pc = 0x0BF0u;
    WR8(bb_index16(c->ix, 60), c->a);
    /* 0BF3  DD 77 42     ld (ix+42),a */
    c->pc = 0x0BF3u;
    WR8(bb_index16(c->ix, 66), c->a);
    /* 0BF6  EB           ex de,hl */
    c->pc = 0x0BF6u;
    bb_ex_de_hl(c);
    /* 0BF7  16 00        ld d,00 */
    c->pc = 0x0BF7u;
    c->d = 0x00u;
    /* 0BF9  C9           ret */
    c->pc = 0x0BF9u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0BFA(bb_cpu *c)
{
    /* 0BFA  7B           ld a,e */
    c->pc = 0x0BFAu;
    c->a = c->e;
    /* 0BFB  2A 92 8F     ld hl,(8F92) */
    c->pc = 0x0BFBu;
    bb_set_hl(c, bb_read16(c, 0x8F92u));
    /* 0BFE  11 45 00     ld de,0045 */
    c->pc = 0x0BFEu;
    bb_set_de(c, 0x0045u);
    /* 0C01  19           add hl,de */
    c->pc = 0x0C01u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0C02  5F           ld e,a */
    c->pc = 0x0C02u;
    c->e = c->a;
    /* 0C03  50           ld d,b */
    c->pc = 0x0C03u;
    c->d = c->b;
    /* 0C04  06 02        ld b,02 */
    c->pc = 0x0C04u;
    c->b = 0x02u;
    /* 0C06  97           sub a,a */
    c->pc = 0x0C06u;
    c->a = bb_sub8(c, c->a, c->a, 0u);
L0C07:
    /* 0C07  23           inc hl */
    c->pc = 0x0C07u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0C08  77           ld (hl),a */
    c->pc = 0x0C08u;
    WR8(bb_get_hl(c), c->a);
    /* 0C09  23           inc hl */
    c->pc = 0x0C09u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0C0A  77           ld (hl),a */
    c->pc = 0x0C0Au;
    WR8(bb_get_hl(c), c->a);
    /* 0C0B  23           inc hl */
    c->pc = 0x0C0Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0C0C  10 F9        djnz 0C07 */
    c->pc = 0x0C0Cu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L0C07;
    /* 0C0E  23           inc hl */
    c->pc = 0x0C0Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0C0F  77           ld (hl),a */
    c->pc = 0x0C0Fu;
    WR8(bb_get_hl(c), c->a);
    /* 0C10  23           inc hl */
    c->pc = 0x0C10u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0C11  77           ld (hl),a */
    c->pc = 0x0C11u;
    WR8(bb_get_hl(c), c->a);
    /* 0C12  23           inc hl */
    c->pc = 0x0C12u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0C13  77           ld (hl),a */
    c->pc = 0x0C13u;
    WR8(bb_get_hl(c), c->a);
    /* 0C14  42           ld b,d */
    c->pc = 0x0C14u;
    c->b = c->d;
    /* 0C15  C9           ret */
    c->pc = 0x0C15u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0C72(bb_cpu *c)
{
    /* 0C72  2E 00        ld l,00 */
    c->pc = 0x0C72u;
    c->l = 0x00u;
    /* 0C74  7C           ld a,h */
    c->pc = 0x0C74u;
    c->a = c->h;
    /* 0C75  A7           and a,a */
    c->pc = 0x0C75u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0C76  C8           ret z */
    c->pc = 0x0C76u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C77  55           ld d,l */
    c->pc = 0x0C77u;
    c->d = c->l;
    /* 0C78  E6 0F        and a,0F */
    c->pc = 0x0C78u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 0C7A  28 20        jr z,0C9C */
    c->pc = 0x0C7Au;
    if ((c->f & BB_F_Z)) goto L0C9C;
    /* 0C7C  29           add hl,hl */
    c->pc = 0x0C7Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0C7D  30 01        jr nc,0C80 */
    c->pc = 0x0C7Du;
    if (!(c->f & BB_F_C)) goto L0C80;
    /* 0C7F  6B           ld l,e */
    c->pc = 0x0C7Fu;
    c->l = c->e;
L0C80:
    /* 0C80  29           add hl,hl */
    c->pc = 0x0C80u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0C81  30 01        jr nc,0C84 */
    c->pc = 0x0C81u;
    if (!(c->f & BB_F_C)) goto L0C84;
    /* 0C83  19           add hl,de */
    c->pc = 0x0C83u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L0C84:
    /* 0C84  29           add hl,hl */
    c->pc = 0x0C84u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0C85  30 01        jr nc,0C88 */
    c->pc = 0x0C85u;
    if (!(c->f & BB_F_C)) goto L0C88;
    /* 0C87  19           add hl,de */
    c->pc = 0x0C87u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L0C88:
    /* 0C88  29           add hl,hl */
    c->pc = 0x0C88u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0C89  30 01        jr nc,0C8C */
    c->pc = 0x0C89u;
    if (!(c->f & BB_F_C)) goto L0C8C;
    /* 0C8B  19           add hl,de */
    c->pc = 0x0C8Bu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L0C8C:
    /* 0C8C  29           add hl,hl */
    c->pc = 0x0C8Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0C8D  30 01        jr nc,0C90 */
    c->pc = 0x0C8Du;
    if (!(c->f & BB_F_C)) goto L0C90;
    /* 0C8F  19           add hl,de */
    c->pc = 0x0C8Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L0C90:
    /* 0C90  29           add hl,hl */
    c->pc = 0x0C90u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0C91  30 01        jr nc,0C94 */
    c->pc = 0x0C91u;
    if (!(c->f & BB_F_C)) goto L0C94;
    /* 0C93  19           add hl,de */
    c->pc = 0x0C93u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L0C94:
    /* 0C94  29           add hl,hl */
    c->pc = 0x0C94u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0C95  30 01        jr nc,0C98 */
    c->pc = 0x0C95u;
    if (!(c->f & BB_F_C)) goto L0C98;
    /* 0C97  19           add hl,de */
    c->pc = 0x0C97u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L0C98:
    /* 0C98  29           add hl,hl */
    c->pc = 0x0C98u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0C99  D0           ret nc */
    c->pc = 0x0C99u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0C9A  19           add hl,de */
    c->pc = 0x0C9Au;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 0C9B  C9           ret */
    c->pc = 0x0C9Bu;
    c->pc = bb_pop16(c);
    return;
L0C9C:
    /* 0C9C  29           add hl,hl */
    c->pc = 0x0C9Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0C9D  30 01        jr nc,0CA0 */
    c->pc = 0x0C9Du;
    if (!(c->f & BB_F_C)) goto L0CA0;
    /* 0C9F  6B           ld l,e */
    c->pc = 0x0C9Fu;
    c->l = c->e;
L0CA0:
    /* 0CA0  29           add hl,hl */
    c->pc = 0x0CA0u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0CA1  30 01        jr nc,0CA4 */
    c->pc = 0x0CA1u;
    if (!(c->f & BB_F_C)) goto L0CA4;
    /* 0CA3  19           add hl,de */
    c->pc = 0x0CA3u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L0CA4:
    /* 0CA4  29           add hl,hl */
    c->pc = 0x0CA4u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0CA5  30 01        jr nc,0CA8 */
    c->pc = 0x0CA5u;
    if (!(c->f & BB_F_C)) goto L0CA8;
    /* 0CA7  19           add hl,de */
    c->pc = 0x0CA7u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L0CA8:
    /* 0CA8  29           add hl,hl */
    c->pc = 0x0CA8u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0CA9  30 01        jr nc,0CAC */
    c->pc = 0x0CA9u;
    if (!(c->f & BB_F_C)) goto L0CAC;
    /* 0CAB  19           add hl,de */
    c->pc = 0x0CABu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
L0CAC:
    /* 0CAC  29           add hl,hl */
    c->pc = 0x0CACu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0CAD  29           add hl,hl */
    c->pc = 0x0CADu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0CAE  29           add hl,hl */
    c->pc = 0x0CAEu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0CAF  29           add hl,hl */
    c->pc = 0x0CAFu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0CB0  C9           ret */
    c->pc = 0x0CB0u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0CED(bb_cpu *c)
{
    /* 0CED  DD CB 0F 7E  bit 7,(ix+0F) */
    c->pc = 0x0CEDu;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 0CF1  20 02        jr nz,0CF5 */
    c->pc = 0x0CF1u;
    if (!(c->f & BB_F_Z)) goto L0CF5;
    /* 0CF3  A7           and a,a */
    c->pc = 0x0CF3u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0CF4  C9           ret */
    c->pc = 0x0CF4u;
    c->pc = bb_pop16(c);
    return;
L0CF5:
    /* 0CF5  DD CB 0F 56  bit 2,(ix+0F) */
    c->pc = 0x0CF5u;
    bb_bit(c, 2u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 0CF9  7B           ld a,e */
    c->pc = 0x0CF9u;
    c->a = c->e;
    /* 0CFA  C4 4A 0E     call nz,0E4A */
    c->pc = 0x0CFAu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x0CFDu);
        bb_call(c, 0x0E4Au);
    }
    /* 0CFD  7B           ld a,e */
    c->pc = 0x0CFDu;
    c->a = c->e;
    /* 0CFE  CD 61 0E     call 0E61 */
    c->pc = 0x0CFEu;
    bb_push16(c, 0x0D01u);
    bb_call(c, 0x0E61u);
    /* 0D01  D5           push de */
    c->pc = 0x0D01u;
    bb_push16(c, bb_get_de(c));
    /* 0D02  7B           ld a,e */
    c->pc = 0x0D02u;
    c->a = c->e;
    /* 0D03  1E 00        ld e,00 */
    c->pc = 0x0D03u;
    c->e = 0x00u;
    /* 0D05  FE 03        cp a,03 */
    c->pc = 0x0D05u;
    bb_cp8(c, c->a, 0x03u);
    /* 0D07  38 08        jr c,0D11 */
    c->pc = 0x0D07u;
    if ((c->f & BB_F_C)) goto L0D11;
    /* 0D09  1E 05        ld e,05 */
    c->pc = 0x0D09u;
    c->e = 0x05u;
    /* 0D0B  FE 06        cp a,06 */
    c->pc = 0x0D0Bu;
    bb_cp8(c, c->a, 0x06u);
    /* 0D0D  38 02        jr c,0D11 */
    c->pc = 0x0D0Du;
    if ((c->f & BB_F_C)) goto L0D11;
    /* 0D0F  1E 0A        ld e,0A */
    c->pc = 0x0D0Fu;
    c->e = 0x0Au;
L0D11:
    /* 0D11  83           add a,e */
    c->pc = 0x0D11u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 0D12  5F           ld e,a */
    c->pc = 0x0D12u;
    c->e = c->a;
    /* 0D13  CD 6D 0E     call 0E6D */
    c->pc = 0x0D13u;
    bb_push16(c, 0x0D16u);
    bb_call(c, 0x0E6Du);
    /* 0D16  7B           ld a,e */
    c->pc = 0x0D16u;
    c->a = c->e;
    /* 0D17  CD 77 0E     call 0E77 */
    c->pc = 0x0D17u;
    bb_push16(c, 0x0D1Au);
    bb_call(c, 0x0E77u);
    /* 0D1A  7B           ld a,e */
    c->pc = 0x0D1Au;
    c->a = c->e;
    /* 0D1B  CD B7 0E     call 0EB7 */
    c->pc = 0x0D1Bu;
    bb_push16(c, 0x0D1Eu);
    bb_call(c, 0x0EB7u);
    /* 0D1E  7B           ld a,e */
    c->pc = 0x0D1Eu;
    c->a = c->e;
    /* 0D1F  CD C1 0E     call 0EC1 */
    c->pc = 0x0D1Fu;
    bb_push16(c, 0x0D22u);
    bb_call(c, 0x0EC1u);
    /* 0D22  01 05 00     ld bc,0005 */
    c->pc = 0x0D22u;
    bb_set_bc(c, 0x0005u);
    /* 0D25  FD 09        add iy,bc */
    c->pc = 0x0D25u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 0D27  3E 03        ld a,03 */
    c->pc = 0x0D27u;
    c->a = 0x03u;
    /* 0D29  83           add a,e */
    c->pc = 0x0D29u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 0D2A  5F           ld e,a */
    c->pc = 0x0D2Au;
    c->e = c->a;
    /* 0D2B  CD 6D 0E     call 0E6D */
    c->pc = 0x0D2Bu;
    bb_push16(c, 0x0D2Eu);
    bb_call(c, 0x0E6Du);
    /* 0D2E  7B           ld a,e */
    c->pc = 0x0D2Eu;
    c->a = c->e;
    /* 0D2F  CD 77 0E     call 0E77 */
    c->pc = 0x0D2Fu;
    bb_push16(c, 0x0D32u);
    bb_call(c, 0x0E77u);
    /* 0D32  7B           ld a,e */
    c->pc = 0x0D32u;
    c->a = c->e;
    /* 0D33  CD B7 0E     call 0EB7 */
    c->pc = 0x0D33u;
    bb_push16(c, 0x0D36u);
    bb_call(c, 0x0EB7u);
    /* 0D36  7B           ld a,e */
    c->pc = 0x0D36u;
    c->a = c->e;
    /* 0D37  CD C1 0E     call 0EC1 */
    c->pc = 0x0D37u;
    bb_push16(c, 0x0D3Au);
    bb_call(c, 0x0EC1u);
    /* 0D3A  D1           pop de */
    c->pc = 0x0D3Au;
    bb_set_de(c, bb_pop16(c));
    /* 0D3B  DD CB 10 4E  bit 1,(ix+10) */
    c->pc = 0x0D3Bu;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 16)), (uint8_t)(bb_index16(c->ix, 16) >> 8));
    /* 0D3F  28 1E        jr z,0D5F */
    c->pc = 0x0D3Fu;
    if ((c->f & BB_F_Z)) goto L0D5F;
    /* 0D41  7B           ld a,e */
    c->pc = 0x0D41u;
    c->a = c->e;
    /* 0D42  C6 B0        add a,B0 */
    c->pc = 0x0D42u;
    c->a = bb_add8(c, c->a, 0xB0u, 0u);
    /* 0D44  47           ld b,a */
    c->pc = 0x0D44u;
    c->b = c->a;
    /* 0D45  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0x0D45u;
    c->a = RD8(bb_index16(c->ix, 30));
    /* 0D48  CB AF        res 5,a */
    c->pc = 0x0D48u;
    c->a = (uint8_t)(c->a & (uint8_t)~(1u << 5));
    /* 0D4A  CD CB 0E     call 0ECB */
    c->pc = 0x0D4Au;
    bb_push16(c, 0x0D4Du);
    bb_call(c, 0x0ECBu);
    /* 0D4D  DD CB 10 46  bit 0,(ix+10) */
    c->pc = 0x0D4Du;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 16)), (uint8_t)(bb_index16(c->ix, 16) >> 8));
    /* 0D51  28 0C        jr z,0D5F */
    c->pc = 0x0D51u;
    if ((c->f & BB_F_Z)) goto L0D5F;
    /* 0D53  7B           ld a,e */
    c->pc = 0x0D53u;
    c->a = c->e;
    /* 0D54  C6 B0        add a,B0 */
    c->pc = 0x0D54u;
    c->a = bb_add8(c, c->a, 0xB0u, 0u);
    /* 0D56  47           ld b,a */
    c->pc = 0x0D56u;
    c->b = c->a;
    /* 0D57  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0x0D57u;
    c->a = RD8(bb_index16(c->ix, 30));
    /* 0D5A  CB EF        set 5,a */
    c->pc = 0x0D5Au;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 5));
    /* 0D5C  CD CB 0E     call 0ECB */
    c->pc = 0x0D5Cu;
    bb_push16(c, 0x0D5Fu);
    bb_call(c, 0x0ECBu);
L0D5F:
    /* 0D5F  97           sub a,a */
    c->pc = 0x0D5Fu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 0D60  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x0D60u;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 0D63  DD 77 10     ld (ix+10),a */
    c->pc = 0x0D63u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 0D66  DD 77 11     ld (ix+11),a */
    c->pc = 0x0D66u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 0D69  37           scf */
    c->pc = 0x0D69u;
    bb_scf(c);
    /* 0D6A  C9           ret */
    c->pc = 0x0D6Au;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0D6B(bb_cpu *c)
{
    /* 0D6B  97           sub a,a */
    c->pc = 0x0D6Bu;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 0D6C  DD BE 0F     cp a,(ix+0F) */
    c->pc = 0x0D6Cu;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 15)));
    /* 0D6F  20 09        jr nz,0D7A */
    c->pc = 0x0D6Fu;
    if (!(c->f & BB_F_Z)) goto L0D7A;
    /* 0D71  DD BE 10     cp a,(ix+10) */
    c->pc = 0x0D71u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 16)));
    /* 0D74  20 04        jr nz,0D7A */
    c->pc = 0x0D74u;
    if (!(c->f & BB_F_Z)) goto L0D7A;
    /* 0D76  DD BE 11     cp a,(ix+11) */
    c->pc = 0x0D76u;
    bb_cp8(c, c->a, RD8(bb_index16(c->ix, 17)));
    /* 0D79  C8           ret z */
    c->pc = 0x0D79u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L0D7A:
    /* 0D7A  FD 22 94 8F  ld (8F94),iy */
    c->pc = 0x0D7Au;
    bb_write16(c, 0x8F94u, c->iy);
    /* 0D7E  DD 56 0F     ld d,(ix+0F) */
    c->pc = 0x0D7Eu;
    c->d = RD8(bb_index16(c->ix, 15));
    /* 0D81  CB 52        bit 2,d */
    c->pc = 0x0D81u;
    bb_bit(c, 2u, c->d, c->d);
    /* 0D83  7B           ld a,e */
    c->pc = 0x0D83u;
    c->a = c->e;
    /* 0D84  C4 4A 0E     call nz,0E4A */
    c->pc = 0x0D84u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x0D87u);
        bb_call(c, 0x0E4Au);
    }
    /* 0D87  CB 6A        bit 5,d */
    c->pc = 0x0D87u;
    bb_bit(c, 5u, c->d, c->d);
    /* 0D89  7B           ld a,e */
    c->pc = 0x0D89u;
    c->a = c->e;
    /* 0D8A  C4 57 0E     call nz,0E57 */
    c->pc = 0x0D8Au;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x0D8Du);
        bb_call(c, 0x0E57u);
    }
    /* 0D8D  D5           push de */
    c->pc = 0x0D8Du;
    bb_push16(c, bb_get_de(c));
    /* 0D8E  7B           ld a,e */
    c->pc = 0x0D8Eu;
    c->a = c->e;
    /* 0D8F  1E 00        ld e,00 */
    c->pc = 0x0D8Fu;
    c->e = 0x00u;
    /* 0D91  FE 03        cp a,03 */
    c->pc = 0x0D91u;
    bb_cp8(c, c->a, 0x03u);
    /* 0D93  38 08        jr c,0D9D */
    c->pc = 0x0D93u;
    if ((c->f & BB_F_C)) goto L0D9D;
    /* 0D95  1E 05        ld e,05 */
    c->pc = 0x0D95u;
    c->e = 0x05u;
    /* 0D97  FE 06        cp a,06 */
    c->pc = 0x0D97u;
    bb_cp8(c, c->a, 0x06u);
    /* 0D99  38 02        jr c,0D9D */
    c->pc = 0x0D99u;
    if ((c->f & BB_F_C)) goto L0D9D;
    /* 0D9B  1E 0A        ld e,0A */
    c->pc = 0x0D9Bu;
    c->e = 0x0Au;
L0D9D:
    /* 0D9D  83           add a,e */
    c->pc = 0x0D9Du;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 0D9E  5F           ld e,a */
    c->pc = 0x0D9Eu;
    c->e = c->a;
    /* 0D9F  7A           ld a,d */
    c->pc = 0x0D9Fu;
    c->a = c->d;
    /* 0DA0  E6 03        and a,03 */
    c->pc = 0x0DA0u;
    c->a = bb_and8(c, c->a, 0x03u);
    /* 0DA2  28 0E        jr z,0DB2 */
    c->pc = 0x0DA2u;
    if ((c->f & BB_F_Z)) goto L0DB2;
    /* 0DA4  01 77 0E     ld bc,0E77 */
    c->pc = 0x0DA4u;
    bb_set_bc(c, 0x0E77u);
    /* 0DA7  CD 18 0E     call 0E18 */
    c->pc = 0x0DA7u;
    bb_push16(c, 0x0DAAu);
    bb_call(c, 0x0E18u);
    /* 0DAA  01 6D 0E     ld bc,0E6D */
    c->pc = 0x0DAAu;
    bb_set_bc(c, 0x0E6Du);
    /* 0DAD  CD 18 0E     call 0E18 */
    c->pc = 0x0DADu;
    bb_push16(c, 0x0DB0u);
    bb_call(c, 0x0E18u);
    /* 0DB0  18 17        jr 0DC9 */
    c->pc = 0x0DB0u;
    goto L0DC9;
L0DB2:
    /* 0DB2  DD 56 10     ld d,(ix+10) */
    c->pc = 0x0DB2u;
    c->d = RD8(bb_index16(c->ix, 16));
    /* 0DB5  CB 02        rlc d */
    c->pc = 0x0DB5u;
    c->d = bb_rlc(c, c->d);
    /* 0DB7  CB 02        rlc d */
    c->pc = 0x0DB7u;
    c->d = bb_rlc(c, c->d);
    /* 0DB9  01 77 0E     ld bc,0E77 */
    c->pc = 0x0DB9u;
    bb_set_bc(c, 0x0E77u);
    /* 0DBC  CD 18 0E     call 0E18 */
    c->pc = 0x0DBCu;
    bb_push16(c, 0x0DBFu);
    bb_call(c, 0x0E18u);
    /* 0DBF  CB 02        rlc d */
    c->pc = 0x0DBFu;
    c->d = bb_rlc(c, c->d);
    /* 0DC1  CB 02        rlc d */
    c->pc = 0x0DC1u;
    c->d = bb_rlc(c, c->d);
    /* 0DC3  01 6D 0E     ld bc,0E6D */
    c->pc = 0x0DC3u;
    bb_set_bc(c, 0x0E6Du);
    /* 0DC6  CD 18 0E     call 0E18 */
    c->pc = 0x0DC6u;
    bb_push16(c, 0x0DC9u);
    bb_call(c, 0x0E18u);
L0DC9:
    /* 0DC9  DD 56 11     ld d,(ix+11) */
    c->pc = 0x0DC9u;
    c->d = RD8(bb_index16(c->ix, 17));
    /* 0DCC  CB 0A        rrc d */
    c->pc = 0x0DCCu;
    c->d = bb_rrc(c, c->d);
    /* 0DCE  CB 0A        rrc d */
    c->pc = 0x0DCEu;
    c->d = bb_rrc(c, c->d);
    /* 0DD0  01 B7 0E     ld bc,0EB7 */
    c->pc = 0x0DD0u;
    bb_set_bc(c, 0x0EB7u);
    /* 0DD3  CD 18 0E     call 0E18 */
    c->pc = 0x0DD3u;
    bb_push16(c, 0x0DD6u);
    bb_call(c, 0x0E18u);
    /* 0DD6  CB 02        rlc d */
    c->pc = 0x0DD6u;
    c->d = bb_rlc(c, c->d);
    /* 0DD8  CB 02        rlc d */
    c->pc = 0x0DD8u;
    c->d = bb_rlc(c, c->d);
    /* 0DDA  01 C1 0E     ld bc,0EC1 */
    c->pc = 0x0DDAu;
    bb_set_bc(c, 0x0EC1u);
    /* 0DDD  CD 18 0E     call 0E18 */
    c->pc = 0x0DDDu;
    bb_push16(c, 0x0DE0u);
    bb_call(c, 0x0E18u);
    /* 0DE0  D1           pop de */
    c->pc = 0x0DE0u;
    bb_set_de(c, bb_pop16(c));
    /* 0DE1  DD CB 0F 5E  bit 3,(ix+0F) */
    c->pc = 0x0DE1u;
    bb_bit(c, 3u, RD8(bb_index16(c->ix, 15)), (uint8_t)(bb_index16(c->ix, 15) >> 8));
    /* 0DE5  7B           ld a,e */
    c->pc = 0x0DE5u;
    c->a = c->e;
    /* 0DE6  C4 61 0E     call nz,0E61 */
    c->pc = 0x0DE6u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0x0DE9u);
        bb_call(c, 0x0E61u);
    }
    /* 0DE9  DD CB 10 4E  bit 1,(ix+10) */
    c->pc = 0x0DE9u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 16)), (uint8_t)(bb_index16(c->ix, 16) >> 8));
    /* 0DED  28 1E        jr z,0E0D */
    c->pc = 0x0DEDu;
    if ((c->f & BB_F_Z)) goto L0E0D;
    /* 0DEF  7B           ld a,e */
    c->pc = 0x0DEFu;
    c->a = c->e;
    /* 0DF0  C6 B0        add a,B0 */
    c->pc = 0x0DF0u;
    c->a = bb_add8(c, c->a, 0xB0u, 0u);
    /* 0DF2  47           ld b,a */
    c->pc = 0x0DF2u;
    c->b = c->a;
    /* 0DF3  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0x0DF3u;
    c->a = RD8(bb_index16(c->ix, 30));
    /* 0DF6  CB AF        res 5,a */
    c->pc = 0x0DF6u;
    c->a = (uint8_t)(c->a & (uint8_t)~(1u << 5));
    /* 0DF8  CD CB 0E     call 0ECB */
    c->pc = 0x0DF8u;
    bb_push16(c, 0x0DFBu);
    bb_call(c, 0x0ECBu);
    /* 0DFB  DD CB 10 46  bit 0,(ix+10) */
    c->pc = 0x0DFBu;
    bb_bit(c, 0u, RD8(bb_index16(c->ix, 16)), (uint8_t)(bb_index16(c->ix, 16) >> 8));
    /* 0DFF  28 0C        jr z,0E0D */
    c->pc = 0x0DFFu;
    if ((c->f & BB_F_Z)) goto L0E0D;
    /* 0E01  7B           ld a,e */
    c->pc = 0x0E01u;
    c->a = c->e;
    /* 0E02  C6 B0        add a,B0 */
    c->pc = 0x0E02u;
    c->a = bb_add8(c, c->a, 0xB0u, 0u);
    /* 0E04  47           ld b,a */
    c->pc = 0x0E04u;
    c->b = c->a;
    /* 0E05  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0x0E05u;
    c->a = RD8(bb_index16(c->ix, 30));
    /* 0E08  CB EF        set 5,a */
    c->pc = 0x0E08u;
    c->a = (uint8_t)(c->a | (uint8_t)(1u << 5));
    /* 0E0A  CD CB 0E     call 0ECB */
    c->pc = 0x0E0Au;
    bb_push16(c, 0x0E0Du);
    bb_call(c, 0x0ECBu);
L0E0D:
    /* 0E0D  97           sub a,a */
    c->pc = 0x0E0Du;
    c->a = bb_sub8(c, c->a, c->a, 0u);
    /* 0E0E  DD 77 0F     ld (ix+0F),a */
    c->pc = 0x0E0Eu;
    WR8(bb_index16(c->ix, 15), c->a);
    /* 0E11  DD 77 10     ld (ix+10),a */
    c->pc = 0x0E11u;
    WR8(bb_index16(c->ix, 16), c->a);
    /* 0E14  DD 77 11     ld (ix+11),a */
    c->pc = 0x0E14u;
    WR8(bb_index16(c->ix, 17), c->a);
    /* 0E17  C9           ret */
    c->pc = 0x0E17u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0E18(bb_cpu *c)
{
    /* 0E18  3E 03        ld a,03 */
    c->pc = 0x0E18u;
    c->a = 0x03u;
    /* 0E1A  A2           and a,d */
    c->pc = 0x0E1Au;
    c->a = bb_and8(c, c->a, c->d);
    /* 0E1B  C8           ret z */
    c->pc = 0x0E1Bu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0E1C  ED 43 98 8F  ld (8F98),bc */
    c->pc = 0x0E1Cu;
    bb_write16(c, 0x8F98u, bb_get_bc(c));
    /* 0E20  CB 42        bit 0,d */
    c->pc = 0x0E20u;
    bb_bit(c, 0u, c->d, c->d);
    /* 0E22  28 0B        jr z,0E2F */
    c->pc = 0x0E22u;
    if ((c->f & BB_F_Z)) goto L0E2F;
    /* 0E24  01 2F 0E     ld bc,0E2F */
    c->pc = 0x0E24u;
    bb_set_bc(c, 0x0E2Fu);
    /* 0E27  C5           push bc */
    c->pc = 0x0E27u;
    bb_push16(c, bb_get_bc(c));
    /* 0E28  7B           ld a,e */
    c->pc = 0x0E28u;
    c->a = c->e;
    /* 0E29  ED 4B 98 8F  ld bc,(8F98) */
    c->pc = 0x0E29u;
    bb_set_bc(c, bb_read16(c, 0x8F98u));
    /* 0E2D  C5           push bc */
    c->pc = 0x0E2Du;
    bb_push16(c, bb_get_bc(c));
    /* 0E2E  C9           ret */
    c->pc = 0x0E2Eu;
    c->pc = bb_pop16(c);
    return;
L0E2F:
    /* 0E2F  01 05 00     ld bc,0005 */
    c->pc = 0x0E2Fu;
    bb_set_bc(c, 0x0005u);
    /* 0E32  FD 09        add iy,bc */
    c->pc = 0x0E32u;
    c->iy = bb_add16(c, c->iy, bb_get_bc(c));
    /* 0E34  CB 4A        bit 1,d */
    c->pc = 0x0E34u;
    bb_bit(c, 1u, c->d, c->d);
    /* 0E36  28 0D        jr z,0E45 */
    c->pc = 0x0E36u;
    if ((c->f & BB_F_Z)) goto L0E45;
    /* 0E38  01 45 0E     ld bc,0E45 */
    c->pc = 0x0E38u;
    bb_set_bc(c, 0x0E45u);
    /* 0E3B  C5           push bc */
    c->pc = 0x0E3Bu;
    bb_push16(c, bb_get_bc(c));
    /* 0E3C  7B           ld a,e */
    c->pc = 0x0E3Cu;
    c->a = c->e;
    /* 0E3D  C6 03        add a,03 */
    c->pc = 0x0E3Du;
    c->a = bb_add8(c, c->a, 0x03u, 0u);
    /* 0E3F  ED 4B 98 8F  ld bc,(8F98) */
    c->pc = 0x0E3Fu;
    bb_set_bc(c, bb_read16(c, 0x8F98u));
    /* 0E43  C5           push bc */
    c->pc = 0x0E43u;
    bb_push16(c, bb_get_bc(c));
    /* 0E44  C9           ret */
    c->pc = 0x0E44u;
    c->pc = bb_pop16(c);
    return;
L0E45:
    /* 0E45  FD 2A 94 8F  ld iy,(8F94) */
    c->pc = 0x0E45u;
    c->iy = bb_read16(c, 0x8F94u);
    /* 0E49  C9           ret */
    c->pc = 0x0E49u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0E4A(bb_cpu *c)
{
    /* 0E4A  4F           ld c,a */
    c->pc = 0x0E4Au;
    c->c = c->a;
    /* 0E4B  C6 B0        add a,B0 */
    c->pc = 0x0E4Bu;
    c->a = bb_add8(c, c->a, 0xB0u, 0u);
    /* 0E4D  47           ld b,a */
    c->pc = 0x0E4Du;
    c->b = c->a;
    /* 0E4E  DD 7E 1E     ld a,(ix+1E) */
    c->pc = 0x0E4Eu;
    c->a = RD8(bb_index16(c->ix, 30));
    /* 0E51  E6 1F        and a,1F */
    c->pc = 0x0E51u;
    c->a = bb_and8(c, c->a, 0x1Fu);
    /* 0E53  CD CB 0E     call 0ECB */
    c->pc = 0x0E53u;
    bb_push16(c, 0x0E56u);
    bb_call(c, 0x0ECBu);
    /* 0E56  79           ld a,c */
    c->pc = 0x0E56u;
    c->a = c->c;
    /* 0E57  C6 A0        add a,A0 */
    c->pc = 0x0E57u;
    c->a = bb_add8(c, c->a, 0xA0u, 0u);
    /* 0E59  47           ld b,a */
    c->pc = 0x0E59u;
    c->b = c->a;
    /* 0E5A  DD 7E 1B     ld a,(ix+1B) */
    c->pc = 0x0E5Au;
    c->a = RD8(bb_index16(c->ix, 27));
    /* 0E5D  CD CB 0E     call 0ECB */
    c->pc = 0x0E5Du;
    bb_push16(c, 0x0E60u);
    bb_call(c, 0x0ECBu);
    /* 0E60  C9           ret */
    c->pc = 0x0E60u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0E57(bb_cpu *c)
{
    /* 0E57  C6 A0        add a,A0 */
    c->pc = 0x0E57u;
    c->a = bb_add8(c, c->a, 0xA0u, 0u);
    /* 0E59  47           ld b,a */
    c->pc = 0x0E59u;
    c->b = c->a;
    /* 0E5A  DD 7E 1B     ld a,(ix+1B) */
    c->pc = 0x0E5Au;
    c->a = RD8(bb_index16(c->ix, 27));
    /* 0E5D  CD CB 0E     call 0ECB */
    c->pc = 0x0E5Du;
    bb_push16(c, 0x0E60u);
    bb_call(c, 0x0ECBu);
    /* 0E60  C9           ret */
    c->pc = 0x0E60u;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0E61(bb_cpu *c)
{
    /* 0E61  C6 C0        add a,C0 */
    c->pc = 0x0E61u;
    c->a = bb_add8(c, c->a, 0xC0u, 0u);
    /* 0E63  47           ld b,a */
    c->pc = 0x0E63u;
    c->b = c->a;
    /* 0E64  DD 7E 18     ld a,(ix+18) */
    c->pc = 0x0E64u;
    c->a = RD8(bb_index16(c->ix, 24));
    /* 0E67  E6 0F        and a,0F */
    c->pc = 0x0E67u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 0E69  CD CB 0E     call 0ECB */
    c->pc = 0x0E69u;
    bb_push16(c, 0x0E6Cu);
    bb_call(c, 0x0ECBu);
    /* 0E6C  C9           ret */
    c->pc = 0x0E6Cu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0E6D(bb_cpu *c)
{
    /* 0E6D  C6 20        add a,20 */
    c->pc = 0x0E6Du;
    c->a = bb_add8(c, c->a, 0x20u, 0u);
    /* 0E6F  47           ld b,a */
    c->pc = 0x0E6Fu;
    c->b = c->a;
    /* 0E70  FD 7E 02     ld a,(iy+02) */
    c->pc = 0x0E70u;
    c->a = RD8(bb_index16(c->iy, 2));
    /* 0E73  CD CB 0E     call 0ECB */
    c->pc = 0x0E73u;
    bb_push16(c, 0x0E76u);
    bb_call(c, 0x0ECBu);
    /* 0E76  C9           ret */
    c->pc = 0x0E76u;
    c->pc = bb_pop16(c);
    return;
}

