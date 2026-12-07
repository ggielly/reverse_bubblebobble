/*
 * bbtool generated file - do not edit by hand.
 * CPU:   slave
 * SPACE: fixed
 * PART:  1
 * FUNCTIONS: 17 (direct 17, reconstructed 0, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void s_sub_0000(bb_cpu *c)
{
    /* 0000  F3           di */
    c->pc = 0x0000u;
    bb_di(c);
    /* 0001  ED 56        im 1 */
    c->pc = 0x0001u;
    bb_im(c, 1u);
    /* 0003  31 CE F7     ld sp,F7CE */
    c->pc = 0x0003u;
    c->sp = 0xF7CEu;
    /* 0006  CD 7B 01     call 017B */
    c->pc = 0x0006u;
    bb_push16(c, 0x0009u);
    bb_call(c, 0x017Bu);
    /* 0009  FB           ei */
    c->pc = 0x0009u;
    bb_ei(c);
L000A:
    /* 000A  C3 0A 00     jp 000A */
    c->pc = 0x000Au;
    goto L000A;
}


void s_sub_0008(bb_cpu *c)
{
    /* 0008  01 FB C3     ld bc,C3FB */
    c->pc = 0x0008u;
    bb_set_bc(c, 0xC3FBu);
    /* 000B  0A           ld a,(bc) */
    c->pc = 0x000Bu;
    c->a = RD8(bb_get_bc(c));
    /* 000C  00           nop */
    c->pc = 0x000Cu;
    (void)0;
    /* 000D  FF           rst 38h */
    c->pc = 0x000Du;
    bb_push16(c, 0x000Eu);
    bb_call(c, 0x38u);
    /* 000E  FF           rst 38h */
    c->pc = 0x000Eu;
    bb_push16(c, 0x000Fu);
    bb_call(c, 0x38u);
    /* 000F  FF           rst 38h */
    c->pc = 0x000Fu;
    bb_push16(c, 0x0010u);
    bb_call(c, 0x38u);
    /* 0010  FF           rst 38h */
    c->pc = 0x0010u;
    bb_push16(c, 0x0011u);
    bb_call(c, 0x38u);
    /* 0011  FF           rst 38h */
    c->pc = 0x0011u;
    bb_push16(c, 0x0012u);
    bb_call(c, 0x38u);
    /* 0012  FF           rst 38h */
    c->pc = 0x0012u;
    bb_push16(c, 0x0013u);
    bb_call(c, 0x38u);
    /* 0013  FF           rst 38h */
    c->pc = 0x0013u;
    bb_push16(c, 0x0014u);
    bb_call(c, 0x38u);
    /* 0014  FF           rst 38h */
    c->pc = 0x0014u;
    bb_push16(c, 0x0015u);
    bb_call(c, 0x38u);
    /* 0015  FF           rst 38h */
    c->pc = 0x0015u;
    bb_push16(c, 0x0016u);
    bb_call(c, 0x38u);
    /* 0016  FF           rst 38h */
    c->pc = 0x0016u;
    bb_push16(c, 0x0017u);
    bb_call(c, 0x38u);
    /* 0017  FF           rst 38h */
    c->pc = 0x0017u;
    bb_push16(c, 0x0018u);
    bb_call(c, 0x38u);
    /* 0018  FF           rst 38h */
    c->pc = 0x0018u;
    bb_push16(c, 0x0019u);
    bb_call(c, 0x38u);
    /* 0019  FF           rst 38h */
    c->pc = 0x0019u;
    bb_push16(c, 0x001Au);
    bb_call(c, 0x38u);
    /* 001A  FF           rst 38h */
    c->pc = 0x001Au;
    bb_push16(c, 0x001Bu);
    bb_call(c, 0x38u);
    /* 001B  FF           rst 38h */
    c->pc = 0x001Bu;
    bb_push16(c, 0x001Cu);
    bb_call(c, 0x38u);
    /* 001C  FF           rst 38h */
    c->pc = 0x001Cu;
    bb_push16(c, 0x001Du);
    bb_call(c, 0x38u);
    /* 001D  FF           rst 38h */
    c->pc = 0x001Du;
    bb_push16(c, 0x001Eu);
    bb_call(c, 0x38u);
    /* 001E  FF           rst 38h */
    c->pc = 0x001Eu;
    bb_push16(c, 0x001Fu);
    bb_call(c, 0x38u);
    /* 001F  FF           rst 38h */
    c->pc = 0x001Fu;
    bb_push16(c, 0x0020u);
    bb_call(c, 0x38u);
    /* 0020  FF           rst 38h */
    c->pc = 0x0020u;
    bb_push16(c, 0x0021u);
    bb_call(c, 0x38u);
    /* 0021  FF           rst 38h */
    c->pc = 0x0021u;
    bb_push16(c, 0x0022u);
    bb_call(c, 0x38u);
    /* 0022  FF           rst 38h */
    c->pc = 0x0022u;
    bb_push16(c, 0x0023u);
    bb_call(c, 0x38u);
    /* 0023  FF           rst 38h */
    c->pc = 0x0023u;
    bb_push16(c, 0x0024u);
    bb_call(c, 0x38u);
    /* 0024  FF           rst 38h */
    c->pc = 0x0024u;
    bb_push16(c, 0x0025u);
    bb_call(c, 0x38u);
    /* 0025  FF           rst 38h */
    c->pc = 0x0025u;
    bb_push16(c, 0x0026u);
    bb_call(c, 0x38u);
    /* 0026  FF           rst 38h */
    c->pc = 0x0026u;
    bb_push16(c, 0x0027u);
    bb_call(c, 0x38u);
    /* 0027  FF           rst 38h */
    c->pc = 0x0027u;
    bb_push16(c, 0x0028u);
    bb_call(c, 0x38u);
    /* 0028  FF           rst 38h */
    c->pc = 0x0028u;
    bb_push16(c, 0x0029u);
    bb_call(c, 0x38u);
    /* 0029  FF           rst 38h */
    c->pc = 0x0029u;
    bb_push16(c, 0x002Au);
    bb_call(c, 0x38u);
    /* 002A  FF           rst 38h */
    c->pc = 0x002Au;
    bb_push16(c, 0x002Bu);
    bb_call(c, 0x38u);
    /* 002B  FF           rst 38h */
    c->pc = 0x002Bu;
    bb_push16(c, 0x002Cu);
    bb_call(c, 0x38u);
    /* 002C  FF           rst 38h */
    c->pc = 0x002Cu;
    bb_push16(c, 0x002Du);
    bb_call(c, 0x38u);
    /* 002D  FF           rst 38h */
    c->pc = 0x002Du;
    bb_push16(c, 0x002Eu);
    bb_call(c, 0x38u);
    /* 002E  FF           rst 38h */
    c->pc = 0x002Eu;
    bb_push16(c, 0x002Fu);
    bb_call(c, 0x38u);
    /* 002F  FF           rst 38h */
    c->pc = 0x002Fu;
    bb_push16(c, 0x0030u);
    bb_call(c, 0x38u);
}


void s_sub_0010(bb_cpu *c)
{
    /* 0010  FF           rst 38h */
    c->pc = 0x0010u;
    bb_push16(c, 0x0011u);
    bb_call(c, 0x38u);
    /* 0011  FF           rst 38h */
    c->pc = 0x0011u;
    bb_push16(c, 0x0012u);
    bb_call(c, 0x38u);
    /* 0012  FF           rst 38h */
    c->pc = 0x0012u;
    bb_push16(c, 0x0013u);
    bb_call(c, 0x38u);
    /* 0013  FF           rst 38h */
    c->pc = 0x0013u;
    bb_push16(c, 0x0014u);
    bb_call(c, 0x38u);
    /* 0014  FF           rst 38h */
    c->pc = 0x0014u;
    bb_push16(c, 0x0015u);
    bb_call(c, 0x38u);
    /* 0015  FF           rst 38h */
    c->pc = 0x0015u;
    bb_push16(c, 0x0016u);
    bb_call(c, 0x38u);
    /* 0016  FF           rst 38h */
    c->pc = 0x0016u;
    bb_push16(c, 0x0017u);
    bb_call(c, 0x38u);
    /* 0017  FF           rst 38h */
    c->pc = 0x0017u;
    bb_push16(c, 0x0018u);
    bb_call(c, 0x38u);
    /* 0018  FF           rst 38h */
    c->pc = 0x0018u;
    bb_push16(c, 0x0019u);
    bb_call(c, 0x38u);
    /* 0019  FF           rst 38h */
    c->pc = 0x0019u;
    bb_push16(c, 0x001Au);
    bb_call(c, 0x38u);
    /* 001A  FF           rst 38h */
    c->pc = 0x001Au;
    bb_push16(c, 0x001Bu);
    bb_call(c, 0x38u);
    /* 001B  FF           rst 38h */
    c->pc = 0x001Bu;
    bb_push16(c, 0x001Cu);
    bb_call(c, 0x38u);
    /* 001C  FF           rst 38h */
    c->pc = 0x001Cu;
    bb_push16(c, 0x001Du);
    bb_call(c, 0x38u);
    /* 001D  FF           rst 38h */
    c->pc = 0x001Du;
    bb_push16(c, 0x001Eu);
    bb_call(c, 0x38u);
    /* 001E  FF           rst 38h */
    c->pc = 0x001Eu;
    bb_push16(c, 0x001Fu);
    bb_call(c, 0x38u);
    /* 001F  FF           rst 38h */
    c->pc = 0x001Fu;
    bb_push16(c, 0x0020u);
    bb_call(c, 0x38u);
    /* 0020  FF           rst 38h */
    c->pc = 0x0020u;
    bb_push16(c, 0x0021u);
    bb_call(c, 0x38u);
    /* 0021  FF           rst 38h */
    c->pc = 0x0021u;
    bb_push16(c, 0x0022u);
    bb_call(c, 0x38u);
    /* 0022  FF           rst 38h */
    c->pc = 0x0022u;
    bb_push16(c, 0x0023u);
    bb_call(c, 0x38u);
    /* 0023  FF           rst 38h */
    c->pc = 0x0023u;
    bb_push16(c, 0x0024u);
    bb_call(c, 0x38u);
    /* 0024  FF           rst 38h */
    c->pc = 0x0024u;
    bb_push16(c, 0x0025u);
    bb_call(c, 0x38u);
    /* 0025  FF           rst 38h */
    c->pc = 0x0025u;
    bb_push16(c, 0x0026u);
    bb_call(c, 0x38u);
    /* 0026  FF           rst 38h */
    c->pc = 0x0026u;
    bb_push16(c, 0x0027u);
    bb_call(c, 0x38u);
    /* 0027  FF           rst 38h */
    c->pc = 0x0027u;
    bb_push16(c, 0x0028u);
    bb_call(c, 0x38u);
    /* 0028  FF           rst 38h */
    c->pc = 0x0028u;
    bb_push16(c, 0x0029u);
    bb_call(c, 0x38u);
    /* 0029  FF           rst 38h */
    c->pc = 0x0029u;
    bb_push16(c, 0x002Au);
    bb_call(c, 0x38u);
    /* 002A  FF           rst 38h */
    c->pc = 0x002Au;
    bb_push16(c, 0x002Bu);
    bb_call(c, 0x38u);
    /* 002B  FF           rst 38h */
    c->pc = 0x002Bu;
    bb_push16(c, 0x002Cu);
    bb_call(c, 0x38u);
    /* 002C  FF           rst 38h */
    c->pc = 0x002Cu;
    bb_push16(c, 0x002Du);
    bb_call(c, 0x38u);
    /* 002D  FF           rst 38h */
    c->pc = 0x002Du;
    bb_push16(c, 0x002Eu);
    bb_call(c, 0x38u);
    /* 002E  FF           rst 38h */
    c->pc = 0x002Eu;
    bb_push16(c, 0x002Fu);
    bb_call(c, 0x38u);
    /* 002F  FF           rst 38h */
    c->pc = 0x002Fu;
    bb_push16(c, 0x0030u);
    bb_call(c, 0x38u);
}


void s_sub_0018(bb_cpu *c)
{
    /* 0018  FF           rst 38h */
    c->pc = 0x0018u;
    bb_push16(c, 0x0019u);
    bb_call(c, 0x38u);
    /* 0019  FF           rst 38h */
    c->pc = 0x0019u;
    bb_push16(c, 0x001Au);
    bb_call(c, 0x38u);
    /* 001A  FF           rst 38h */
    c->pc = 0x001Au;
    bb_push16(c, 0x001Bu);
    bb_call(c, 0x38u);
    /* 001B  FF           rst 38h */
    c->pc = 0x001Bu;
    bb_push16(c, 0x001Cu);
    bb_call(c, 0x38u);
    /* 001C  FF           rst 38h */
    c->pc = 0x001Cu;
    bb_push16(c, 0x001Du);
    bb_call(c, 0x38u);
    /* 001D  FF           rst 38h */
    c->pc = 0x001Du;
    bb_push16(c, 0x001Eu);
    bb_call(c, 0x38u);
    /* 001E  FF           rst 38h */
    c->pc = 0x001Eu;
    bb_push16(c, 0x001Fu);
    bb_call(c, 0x38u);
    /* 001F  FF           rst 38h */
    c->pc = 0x001Fu;
    bb_push16(c, 0x0020u);
    bb_call(c, 0x38u);
    /* 0020  FF           rst 38h */
    c->pc = 0x0020u;
    bb_push16(c, 0x0021u);
    bb_call(c, 0x38u);
    /* 0021  FF           rst 38h */
    c->pc = 0x0021u;
    bb_push16(c, 0x0022u);
    bb_call(c, 0x38u);
    /* 0022  FF           rst 38h */
    c->pc = 0x0022u;
    bb_push16(c, 0x0023u);
    bb_call(c, 0x38u);
    /* 0023  FF           rst 38h */
    c->pc = 0x0023u;
    bb_push16(c, 0x0024u);
    bb_call(c, 0x38u);
    /* 0024  FF           rst 38h */
    c->pc = 0x0024u;
    bb_push16(c, 0x0025u);
    bb_call(c, 0x38u);
    /* 0025  FF           rst 38h */
    c->pc = 0x0025u;
    bb_push16(c, 0x0026u);
    bb_call(c, 0x38u);
    /* 0026  FF           rst 38h */
    c->pc = 0x0026u;
    bb_push16(c, 0x0027u);
    bb_call(c, 0x38u);
    /* 0027  FF           rst 38h */
    c->pc = 0x0027u;
    bb_push16(c, 0x0028u);
    bb_call(c, 0x38u);
    /* 0028  FF           rst 38h */
    c->pc = 0x0028u;
    bb_push16(c, 0x0029u);
    bb_call(c, 0x38u);
    /* 0029  FF           rst 38h */
    c->pc = 0x0029u;
    bb_push16(c, 0x002Au);
    bb_call(c, 0x38u);
    /* 002A  FF           rst 38h */
    c->pc = 0x002Au;
    bb_push16(c, 0x002Bu);
    bb_call(c, 0x38u);
    /* 002B  FF           rst 38h */
    c->pc = 0x002Bu;
    bb_push16(c, 0x002Cu);
    bb_call(c, 0x38u);
    /* 002C  FF           rst 38h */
    c->pc = 0x002Cu;
    bb_push16(c, 0x002Du);
    bb_call(c, 0x38u);
    /* 002D  FF           rst 38h */
    c->pc = 0x002Du;
    bb_push16(c, 0x002Eu);
    bb_call(c, 0x38u);
    /* 002E  FF           rst 38h */
    c->pc = 0x002Eu;
    bb_push16(c, 0x002Fu);
    bb_call(c, 0x38u);
    /* 002F  FF           rst 38h */
    c->pc = 0x002Fu;
    bb_push16(c, 0x0030u);
    bb_call(c, 0x38u);
}


void s_sub_0020(bb_cpu *c)
{
    /* 0020  FF           rst 38h */
    c->pc = 0x0020u;
    bb_push16(c, 0x0021u);
    bb_call(c, 0x38u);
    /* 0021  FF           rst 38h */
    c->pc = 0x0021u;
    bb_push16(c, 0x0022u);
    bb_call(c, 0x38u);
    /* 0022  FF           rst 38h */
    c->pc = 0x0022u;
    bb_push16(c, 0x0023u);
    bb_call(c, 0x38u);
    /* 0023  FF           rst 38h */
    c->pc = 0x0023u;
    bb_push16(c, 0x0024u);
    bb_call(c, 0x38u);
    /* 0024  FF           rst 38h */
    c->pc = 0x0024u;
    bb_push16(c, 0x0025u);
    bb_call(c, 0x38u);
    /* 0025  FF           rst 38h */
    c->pc = 0x0025u;
    bb_push16(c, 0x0026u);
    bb_call(c, 0x38u);
    /* 0026  FF           rst 38h */
    c->pc = 0x0026u;
    bb_push16(c, 0x0027u);
    bb_call(c, 0x38u);
    /* 0027  FF           rst 38h */
    c->pc = 0x0027u;
    bb_push16(c, 0x0028u);
    bb_call(c, 0x38u);
    /* 0028  FF           rst 38h */
    c->pc = 0x0028u;
    bb_push16(c, 0x0029u);
    bb_call(c, 0x38u);
    /* 0029  FF           rst 38h */
    c->pc = 0x0029u;
    bb_push16(c, 0x002Au);
    bb_call(c, 0x38u);
    /* 002A  FF           rst 38h */
    c->pc = 0x002Au;
    bb_push16(c, 0x002Bu);
    bb_call(c, 0x38u);
    /* 002B  FF           rst 38h */
    c->pc = 0x002Bu;
    bb_push16(c, 0x002Cu);
    bb_call(c, 0x38u);
    /* 002C  FF           rst 38h */
    c->pc = 0x002Cu;
    bb_push16(c, 0x002Du);
    bb_call(c, 0x38u);
    /* 002D  FF           rst 38h */
    c->pc = 0x002Du;
    bb_push16(c, 0x002Eu);
    bb_call(c, 0x38u);
    /* 002E  FF           rst 38h */
    c->pc = 0x002Eu;
    bb_push16(c, 0x002Fu);
    bb_call(c, 0x38u);
    /* 002F  FF           rst 38h */
    c->pc = 0x002Fu;
    bb_push16(c, 0x0030u);
    bb_call(c, 0x38u);
}


void s_sub_0028(bb_cpu *c)
{
    /* 0028  FF           rst 38h */
    c->pc = 0x0028u;
    bb_push16(c, 0x0029u);
    bb_call(c, 0x38u);
    /* 0029  FF           rst 38h */
    c->pc = 0x0029u;
    bb_push16(c, 0x002Au);
    bb_call(c, 0x38u);
    /* 002A  FF           rst 38h */
    c->pc = 0x002Au;
    bb_push16(c, 0x002Bu);
    bb_call(c, 0x38u);
    /* 002B  FF           rst 38h */
    c->pc = 0x002Bu;
    bb_push16(c, 0x002Cu);
    bb_call(c, 0x38u);
    /* 002C  FF           rst 38h */
    c->pc = 0x002Cu;
    bb_push16(c, 0x002Du);
    bb_call(c, 0x38u);
    /* 002D  FF           rst 38h */
    c->pc = 0x002Du;
    bb_push16(c, 0x002Eu);
    bb_call(c, 0x38u);
    /* 002E  FF           rst 38h */
    c->pc = 0x002Eu;
    bb_push16(c, 0x002Fu);
    bb_call(c, 0x38u);
    /* 002F  FF           rst 38h */
    c->pc = 0x002Fu;
    bb_push16(c, 0x0030u);
    bb_call(c, 0x38u);
}


void s_sub_0030(bb_cpu *c)
{
    /* 0030  FF           rst 38h */
    c->pc = 0x0030u;
    bb_push16(c, 0x0031u);
    bb_call(c, 0x38u);
    /* 0031  FF           rst 38h */
    c->pc = 0x0031u;
    bb_push16(c, 0x0032u);
    bb_call(c, 0x38u);
    /* 0032  FF           rst 38h */
    c->pc = 0x0032u;
    bb_push16(c, 0x0033u);
    bb_call(c, 0x38u);
    /* 0033  FF           rst 38h */
    c->pc = 0x0033u;
    bb_push16(c, 0x0034u);
    bb_call(c, 0x38u);
    /* 0034  FF           rst 38h */
    c->pc = 0x0034u;
    bb_push16(c, 0x0035u);
    bb_call(c, 0x38u);
    /* 0035  FF           rst 38h */
    c->pc = 0x0035u;
    bb_push16(c, 0x0036u);
    bb_call(c, 0x38u);
    /* 0036  FF           rst 38h */
    c->pc = 0x0036u;
    bb_push16(c, 0x0037u);
    bb_call(c, 0x38u);
    /* 0037  FF           rst 38h */
    c->pc = 0x0037u;
    bb_push16(c, 0x0038u);
    bb_call(c, 0x38u);
    /* 0038  C3 68 00     jp 0068 */
    c->pc = 0x0038u;
    goto L0068;
L0068:
    /* 0068  21 6E F6     ld hl,F66E */
    c->pc = 0x0068u;
    bb_set_hl(c, 0xF66Eu);
    /* 006B  34           inc (hl) */
    c->pc = 0x006Bu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 006C  CD A9 00     call 00A9 */
    c->pc = 0x006Cu;
    bb_push16(c, 0x006Fu);
    bb_call(c, 0x00A9u);
    /* 006F  CD E0 02     call 02E0 */
    c->pc = 0x006Fu;
    bb_push16(c, 0x0072u);
    bb_call(c, 0x02E0u);
    /* 0072  3A 6B F6     ld a,(F66B) */
    c->pc = 0x0072u;
    c->a = RD8(0xF66Bu);
    /* 0075  FE 49        cp a,49 */
    c->pc = 0x0075u;
    bb_cp8(c, c->a, 0x49u);
    /* 0077  C2 A7 00     jp nz,00A7 */
    c->pc = 0x0077u;
    if (!(c->f & BB_F_Z)) goto L00A7;
    /* 007A  CD B9 01     call 01B9 */
    c->pc = 0x007Au;
    bb_push16(c, 0x007Du);
    bb_call(c, 0x01B9u);
    /* 007D  CD 66 02     call 0266 */
    c->pc = 0x007Du;
    bb_push16(c, 0x0080u);
    bb_call(c, 0x0266u);
    /* 0080  CD BB 03     call 03BB */
    c->pc = 0x0080u;
    bb_push16(c, 0x0083u);
    bb_call(c, 0x03BBu);
    /* 0083  CD F0 08     call 08F0 */
    c->pc = 0x0083u;
    bb_push16(c, 0x0086u);
    bb_call(c, 0x08F0u);
    /* 0086  CD 30 0A     call 0A30 */
    c->pc = 0x0086u;
    bb_push16(c, 0x0089u);
    bb_call(c, 0x0A30u);
    /* 0089  CD 67 0A     call 0A67 */
    c->pc = 0x0089u;
    bb_push16(c, 0x008Cu);
    bb_call(c, 0x0A67u);
    /* 008C  CD 46 0C     call 0C46 */
    c->pc = 0x008Cu;
    bb_push16(c, 0x008Fu);
    bb_call(c, 0x0C46u);
    /* 008F  CD CF 0B     call 0BCF */
    c->pc = 0x008Fu;
    bb_push16(c, 0x0092u);
    bb_call(c, 0x0BCFu);
    /* 0092  CD 9E 0A     call 0A9E */
    c->pc = 0x0092u;
    bb_push16(c, 0x0095u);
    bb_call(c, 0x0A9Eu);
    /* 0095  CD 4C 0B     call 0B4C */
    c->pc = 0x0095u;
    bb_push16(c, 0x0098u);
    bb_call(c, 0x0B4Cu);
    /* 0098  CD 79 0C     call 0C79 */
    c->pc = 0x0098u;
    bb_push16(c, 0x009Bu);
    bb_call(c, 0x0C79u);
    /* 009B  CD A6 0C     call 0CA6 */
    c->pc = 0x009Bu;
    bb_push16(c, 0x009Eu);
    bb_call(c, 0x0CA6u);
    /* 009E  CD CE 0C     call 0CCE */
    c->pc = 0x009Eu;
    bb_push16(c, 0x00A1u);
    bb_call(c, 0x0CCEu);
    /* 00A1  CD 98 0B     call 0B98 */
    c->pc = 0x00A1u;
    bb_push16(c, 0x00A4u);
    bb_call(c, 0x0B98u);
    /* 00A4  CD 90 01     call 0190 */
    c->pc = 0x00A4u;
    bb_push16(c, 0x00A7u);
    bb_call(c, 0x0190u);
L00A7:
    /* 00A7  FB           ei */
    c->pc = 0x00A7u;
    bb_ei(c);
    /* 00A8  C9           ret */
    c->pc = 0x00A8u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0038(bb_cpu *c)
{
    /* 0038  C3 68 00     jp 0068 */
    c->pc = 0x0038u;
    bb_call(c, 0x0068u);
    return;
}


void s_sub_0066(bb_cpu *c)
{
    /* 0066  ED 4D        reti */
    c->pc = 0x0066u;
    c->pc = bb_pop16(c);
    c->iff1 = c->iff2;
    return;
}


void s_sub_00A9(bb_cpu *c)
{
    /* 00A9  3A 97 E3     ld a,(E397) */
    c->pc = 0x00A9u;
    c->a = RD8(0xE397u);
    /* 00AC  A7           and a,a */
    c->pc = 0x00ACu;
    c->a = bb_and8(c, c->a, c->a);
    /* 00AD  C8           ret z */
    c->pc = 0x00ADu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 00AE  F8           ret m */
    c->pc = 0x00AEu;
    if ((c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 00AF  3A 4B E6     ld a,(E64B) */
    c->pc = 0x00AFu;
    c->a = RD8(0xE64Bu);
    /* 00B2  5F           ld e,a */
    c->pc = 0x00B2u;
    c->e = c->a;
    /* 00B3  16 00        ld d,00 */
    c->pc = 0x00B3u;
    c->d = 0x00u;
    /* 00B5  01 20 01     ld bc,0120 */
    c->pc = 0x00B5u;
    bb_set_bc(c, 0x0120u);
    /* 00B8  CD 30 01     call 0130 */
    c->pc = 0x00B8u;
    bb_push16(c, 0x00BBu);
    bb_call(c, 0x0130u);
    /* 00BB  11 FC 0C     ld de,0CFC */
    c->pc = 0x00BBu;
    bb_set_de(c, 0x0CFCu);
    /* 00BE  19           add hl,de */
    c->pc = 0x00BEu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 00BF  11 E8 E3     ld de,E3E8 */
    c->pc = 0x00BFu;
    bb_set_de(c, 0xE3E8u);
    /* 00C2  EB           ex de,hl */
    c->pc = 0x00C2u;
    bb_ex_de_hl(c);
    /* 00C3  1A           ld a,(de) */
    c->pc = 0x00C3u;
    c->a = RD8(bb_get_de(c));
    /* 00C4  DD 21 80 01  ld ix,0180 */
    c->pc = 0x00C4u;
    c->ix = 0x0180u;
    /* 00C8  06 08        ld b,08 */
    c->pc = 0x00C8u;
    c->b = 0x08u;
L00CA:
    /* 00CA  36 00        ld (hl),00 */
    c->pc = 0x00CAu;
    WR8(bb_get_hl(c), 0x00u);
    /* 00CC  CB 27        sla a */
    c->pc = 0x00CCu;
    c->a = bb_sla(c, c->a);
    /* 00CE  30 02        jr nc,00D2 */
    c->pc = 0x00CEu;
    if (!(c->f & BB_F_C)) goto L00D2;
    /* 00D0  CB F6        set 6,(hl) */
    c->pc = 0x00D0u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 6)));
L00D2:
    /* 00D2  05           dec b */
    c->pc = 0x00D2u;
    c->b = bb_dec8(c, c->b);
    /* 00D3  20 04        jr nz,00D9 */
    c->pc = 0x00D3u;
    if (!(c->f & BB_F_Z)) goto L00D9;
    /* 00D5  06 08        ld b,08 */
    c->pc = 0x00D5u;
    c->b = 0x08u;
    /* 00D7  13           inc de */
    c->pc = 0x00D7u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 00D8  1A           ld a,(de) */
    c->pc = 0x00D8u;
    c->a = RD8(bb_get_de(c));
L00D9:
    /* 00D9  CB 27        sla a */
    c->pc = 0x00D9u;
    c->a = bb_sla(c, c->a);
    /* 00DB  30 02        jr nc,00DF */
    c->pc = 0x00DBu;
    if (!(c->f & BB_F_C)) goto L00DF;
    /* 00DD  CB EE        set 5,(hl) */
    c->pc = 0x00DDu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 5)));
L00DF:
    /* 00DF  05           dec b */
    c->pc = 0x00DFu;
    c->b = bb_dec8(c, c->b);
    /* 00E0  20 04        jr nz,00E6 */
    c->pc = 0x00E0u;
    if (!(c->f & BB_F_Z)) goto L00E6;
    /* 00E2  06 08        ld b,08 */
    c->pc = 0x00E2u;
    c->b = 0x08u;
    /* 00E4  13           inc de */
    c->pc = 0x00E4u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 00E5  1A           ld a,(de) */
    c->pc = 0x00E5u;
    c->a = RD8(bb_get_de(c));
L00E6:
    /* 00E6  CB 27        sla a */
    c->pc = 0x00E6u;
    c->a = bb_sla(c, c->a);
    /* 00E8  30 02        jr nc,00EC */
    c->pc = 0x00E8u;
    if (!(c->f & BB_F_C)) goto L00EC;
    /* 00EA  CB E6        set 4,(hl) */
    c->pc = 0x00EAu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 4)));
L00EC:
    /* 00EC  05           dec b */
    c->pc = 0x00ECu;
    c->b = bb_dec8(c, c->b);
    /* 00ED  20 04        jr nz,00F3 */
    c->pc = 0x00EDu;
    if (!(c->f & BB_F_Z)) goto L00F3;
    /* 00EF  06 08        ld b,08 */
    c->pc = 0x00EFu;
    c->b = 0x08u;
    /* 00F1  13           inc de */
    c->pc = 0x00F1u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 00F2  1A           ld a,(de) */
    c->pc = 0x00F2u;
    c->a = RD8(bb_get_de(c));
L00F3:
    /* 00F3  CB 27        sla a */
    c->pc = 0x00F3u;
    c->a = bb_sla(c, c->a);
    /* 00F5  30 02        jr nc,00F9 */
    c->pc = 0x00F5u;
    if (!(c->f & BB_F_C)) goto L00F9;
    /* 00F7  CB D6        set 2,(hl) */
    c->pc = 0x00F7u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 2)));
L00F9:
    /* 00F9  05           dec b */
    c->pc = 0x00F9u;
    c->b = bb_dec8(c, c->b);
    /* 00FA  20 04        jr nz,0100 */
    c->pc = 0x00FAu;
    if (!(c->f & BB_F_Z)) goto L0100;
    /* 00FC  06 08        ld b,08 */
    c->pc = 0x00FCu;
    c->b = 0x08u;
    /* 00FE  13           inc de */
    c->pc = 0x00FEu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 00FF  1A           ld a,(de) */
    c->pc = 0x00FFu;
    c->a = RD8(bb_get_de(c));
L0100:
    /* 0100  CB 27        sla a */
    c->pc = 0x0100u;
    c->a = bb_sla(c, c->a);
    /* 0102  30 02        jr nc,0106 */
    c->pc = 0x0102u;
    if (!(c->f & BB_F_C)) goto L0106;
    /* 0104  CB CE        set 1,(hl) */
    c->pc = 0x0104u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 1)));
L0106:
    /* 0106  05           dec b */
    c->pc = 0x0106u;
    c->b = bb_dec8(c, c->b);
    /* 0107  20 04        jr nz,010D */
    c->pc = 0x0107u;
    if (!(c->f & BB_F_Z)) goto L010D;
    /* 0109  06 08        ld b,08 */
    c->pc = 0x0109u;
    c->b = 0x08u;
    /* 010B  13           inc de */
    c->pc = 0x010Bu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 010C  1A           ld a,(de) */
    c->pc = 0x010Cu;
    c->a = RD8(bb_get_de(c));
L010D:
    /* 010D  CB 27        sla a */
    c->pc = 0x010Du;
    c->a = bb_sla(c, c->a);
    /* 010F  30 02        jr nc,0113 */
    c->pc = 0x010Fu;
    if (!(c->f & BB_F_C)) goto L0113;
    /* 0111  CB C6        set 0,(hl) */
    c->pc = 0x0111u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
L0113:
    /* 0113  05           dec b */
    c->pc = 0x0113u;
    c->b = bb_dec8(c, c->b);
    /* 0114  20 04        jr nz,011A */
    c->pc = 0x0114u;
    if (!(c->f & BB_F_Z)) goto L011A;
    /* 0116  06 08        ld b,08 */
    c->pc = 0x0116u;
    c->b = 0x08u;
    /* 0118  13           inc de */
    c->pc = 0x0118u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0119  1A           ld a,(de) */
    c->pc = 0x0119u;
    c->a = RD8(bb_get_de(c));
L011A:
    /* 011A  23           inc hl */
    c->pc = 0x011Au;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 011B  08           ex af,af' */
    c->pc = 0x011Bu;
    bb_ex_af(c);
    /* 011C  D9           exx */
    c->pc = 0x011Cu;
    bb_exx(c);
    /* 011D  DD 2B        dec ix */
    c->pc = 0x011Du;
    c->ix = (uint16_t)(c->ix - 1u);
    /* 011F  DD E5        push ix */
    c->pc = 0x011Fu;
    bb_push16(c, c->ix);
    /* 0121  D1           pop de */
    c->pc = 0x0121u;
    bb_set_de(c, bb_pop16(c));
    /* 0122  7B           ld a,e */
    c->pc = 0x0122u;
    c->a = c->e;
    /* 0123  B2           or a,d */
    c->pc = 0x0123u;
    c->a = bb_or8(c, c->a, c->d);
    /* 0124  28 04        jr z,012A */
    c->pc = 0x0124u;
    if ((c->f & BB_F_Z)) goto L012A;
    /* 0126  08           ex af,af' */
    c->pc = 0x0126u;
    bb_ex_af(c);
    /* 0127  D9           exx */
    c->pc = 0x0127u;
    bb_exx(c);
    /* 0128  18 A0        jr 00CA */
    c->pc = 0x0128u;
    goto L00CA;
L012A:
    /* 012A  21 97 E3     ld hl,E397 */
    c->pc = 0x012Au;
    bb_set_hl(c, 0xE397u);
    /* 012D  36 FF        ld (hl),FF */
    c->pc = 0x012Du;
    WR8(bb_get_hl(c), 0xFFu);
    /* 012F  C9           ret */
    c->pc = 0x012Fu;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0130(bb_cpu *c)
{
    /* 0130  7B           ld a,e */
    c->pc = 0x0130u;
    c->a = c->e;
    /* 0131  CD 48 01     call 0148 */
    c->pc = 0x0131u;
    bb_push16(c, 0x0134u);
    bb_call(c, 0x0148u);
    /* 0134  08           ex af,af' */
    c->pc = 0x0134u;
    bb_ex_af(c);
    /* 0135  E5           push hl */
    c->pc = 0x0135u;
    bb_push16(c, bb_get_hl(c));
    /* 0136  7A           ld a,d */
    c->pc = 0x0136u;
    c->a = c->d;
    /* 0137  CD 4A 01     call 014A */
    c->pc = 0x0137u;
    bb_push16(c, 0x013Au);
    bb_call(c, 0x014Au);
    /* 013A  57           ld d,a */
    c->pc = 0x013Au;
    c->d = c->a;
    /* 013B  08           ex af,af' */
    c->pc = 0x013Bu;
    bb_ex_af(c);
    /* 013C  84           add a,h */
    c->pc = 0x013Cu;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* 013D  65           ld h,l */
    c->pc = 0x013Du;
    c->h = c->l;
    /* 013E  6B           ld l,e */
    c->pc = 0x013Eu;
    c->l = c->e;
    /* 013F  5F           ld e,a */
    c->pc = 0x013Fu;
    c->e = c->a;
    /* 0140  30 01        jr nc,0143 */
    c->pc = 0x0140u;
    if (!(c->f & BB_F_C)) goto L0143;
    /* 0142  14           inc d */
    c->pc = 0x0142u;
    c->d = bb_inc8(c, c->d);
L0143:
    /* 0143  C1           pop bc */
    c->pc = 0x0143u;
    bb_set_bc(c, bb_pop16(c));
    /* 0144  09           add hl,bc */
    c->pc = 0x0144u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0145  D0           ret nc */
    c->pc = 0x0145u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0146  13           inc de */
    c->pc = 0x0146u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 0147  C9           ret */
    c->pc = 0x0147u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_0148(bb_cpu *c)
{
    /* 0148  1E 00        ld e,00 */
    c->pc = 0x0148u;
    c->e = 0x00u;
    /* 014A  63           ld h,e */
    c->pc = 0x014Au;
    c->h = c->e;
    /* 014B  6B           ld l,e */
    c->pc = 0x014Bu;
    c->l = c->e;
    /* 014C  87           add a,a */
    c->pc = 0x014Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 014D  30 02        jr nc,0151 */
    c->pc = 0x014Du;
    if (!(c->f & BB_F_C)) goto L0151;
    /* 014F  09           add hl,bc */
    c->pc = 0x014Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0150  8B           adc a,e */
    c->pc = 0x0150u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0151:
    /* 0151  29           add hl,hl */
    c->pc = 0x0151u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0152  8F           adc a,a */
    c->pc = 0x0152u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0153  30 02        jr nc,0157 */
    c->pc = 0x0153u;
    if (!(c->f & BB_F_C)) goto L0157;
    /* 0155  09           add hl,bc */
    c->pc = 0x0155u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0156  8B           adc a,e */
    c->pc = 0x0156u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0157:
    /* 0157  29           add hl,hl */
    c->pc = 0x0157u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0158  8F           adc a,a */
    c->pc = 0x0158u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0159  30 02        jr nc,015D */
    c->pc = 0x0159u;
    if (!(c->f & BB_F_C)) goto L015D;
    /* 015B  09           add hl,bc */
    c->pc = 0x015Bu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 015C  8B           adc a,e */
    c->pc = 0x015Cu;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L015D:
    /* 015D  29           add hl,hl */
    c->pc = 0x015Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 015E  8F           adc a,a */
    c->pc = 0x015Eu;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 015F  30 02        jr nc,0163 */
    c->pc = 0x015Fu;
    if (!(c->f & BB_F_C)) goto L0163;
    /* 0161  09           add hl,bc */
    c->pc = 0x0161u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0162  8B           adc a,e */
    c->pc = 0x0162u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0163:
    /* 0163  29           add hl,hl */
    c->pc = 0x0163u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0164  8F           adc a,a */
    c->pc = 0x0164u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0165  30 02        jr nc,0169 */
    c->pc = 0x0165u;
    if (!(c->f & BB_F_C)) goto L0169;
    /* 0167  09           add hl,bc */
    c->pc = 0x0167u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0168  8B           adc a,e */
    c->pc = 0x0168u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0169:
    /* 0169  29           add hl,hl */
    c->pc = 0x0169u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 016A  8F           adc a,a */
    c->pc = 0x016Au;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 016B  30 02        jr nc,016F */
    c->pc = 0x016Bu;
    if (!(c->f & BB_F_C)) goto L016F;
    /* 016D  09           add hl,bc */
    c->pc = 0x016Du;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 016E  8B           adc a,e */
    c->pc = 0x016Eu;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L016F:
    /* 016F  29           add hl,hl */
    c->pc = 0x016Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0170  8F           adc a,a */
    c->pc = 0x0170u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0171  30 02        jr nc,0175 */
    c->pc = 0x0171u;
    if (!(c->f & BB_F_C)) goto L0175;
    /* 0173  09           add hl,bc */
    c->pc = 0x0173u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0174  8B           adc a,e */
    c->pc = 0x0174u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
L0175:
    /* 0175  29           add hl,hl */
    c->pc = 0x0175u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_hl(c)));
    /* 0176  8F           adc a,a */
    c->pc = 0x0176u;
    c->a = bb_adc8(c, c->a, c->a, BB_CARRY(c));
    /* 0177  D0           ret nc */
    c->pc = 0x0177u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0178  09           add hl,bc */
    c->pc = 0x0178u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0179  8B           adc a,e */
    c->pc = 0x0179u;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
    /* 017A  C9           ret */
    c->pc = 0x017Au;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_014A(bb_cpu *c)
{
    /* 014A  63           ld h,e */
    c->pc = 0x014Au;
    c->h = c->e;
    /* 014B  6B           ld l,e */
    c->pc = 0x014Bu;
    c->l = c->e;
    /* 014C  87           add a,a */
    c->pc = 0x014Cu;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* 014D  30 02        jr nc,0151 */
    c->pc = 0x014Du;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0x0151u);
        return;
    }
}


void s_sub_017B(bb_cpu *c)
{
    /* 017B  21 00 00     ld hl,0000 */
    c->pc = 0x017Bu;
    bb_set_hl(c, 0x0000u);
    /* 017E  01 00 80     ld bc,8000 */
    c->pc = 0x017Eu;
    bb_set_bc(c, 0x8000u);
    /* 0181  AF           xor a,a */
    c->pc = 0x0181u;
    c->a = bb_xor8(c, c->a, c->a);
L0182:
    /* 0182  86           add a,(hl) */
    c->pc = 0x0182u;
    c->a = bb_add8(c, c->a, RD8(bb_get_hl(c)), 0u);
    /* 0183  5F           ld e,a */
    c->pc = 0x0183u;
    c->e = c->a;
    /* 0184  23           inc hl */
    c->pc = 0x0184u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0185  0B           dec bc */
    c->pc = 0x0185u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 0186  78           ld a,b */
    c->pc = 0x0186u;
    c->a = c->b;
    /* 0187  B1           or a,c */
    c->pc = 0x0187u;
    c->a = bb_or8(c, c->a, c->c);
    /* 0188  7B           ld a,e */
    c->pc = 0x0188u;
    c->a = c->e;
    /* 0189  20 F7        jr nz,0182 */
    c->pc = 0x0189u;
    if (!(c->f & BB_F_Z)) goto L0182;
    /* 018B  A7           and a,a */
    c->pc = 0x018Bu;
    c->a = bb_and8(c, c->a, c->a);
    /* 018C  C8           ret z */
    c->pc = 0x018Cu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
L018D:
    /* 018D  18 FE        jr 018D */
    c->pc = 0x018Du;
    goto L018D;
}


void s_sub_0190(bb_cpu *c)
{
    /* 0190  3A 38 E3     ld a,(E338) */
    c->pc = 0x0190u;
    c->a = RD8(0xE338u);
    /* 0193  21 6C F6     ld hl,F66C */
    c->pc = 0x0193u;
    bb_set_hl(c, 0xF66Cu);
    /* 0196  BE           cp a,(hl) */
    c->pc = 0x0196u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0197  77           ld (hl),a */
    c->pc = 0x0197u;
    WR8(bb_get_hl(c), c->a);
    /* 0198  23           inc hl */
    c->pc = 0x0198u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0199  20 1B        jr nz,01B6 */
    c->pc = 0x0199u;
    if (!(c->f & BB_F_Z)) goto L01B6;
    /* 019B  34           inc (hl) */
    c->pc = 0x019Bu;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* 019C  7E           ld a,(hl) */
    c->pc = 0x019Cu;
    c->a = RD8(bb_get_hl(c));
    /* 019D  FE 3C        cp a,3C */
    c->pc = 0x019Du;
    bb_cp8(c, c->a, 0x3Cu);
    /* 019F  D8           ret c */
    c->pc = 0x019Fu;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 01A0  21 00 E8     ld hl,E800 */
    c->pc = 0x01A0u;
    bb_set_hl(c, 0xE800u);
    /* 01A3  11 00 E0     ld de,E000 */
    c->pc = 0x01A3u;
    bb_set_de(c, 0xE000u);
    /* 01A6  01 00 08     ld bc,0800 */
    c->pc = 0x01A6u;
    bb_set_bc(c, 0x0800u);
L01A9:
    /* 01A9  7E           ld a,(hl) */
    c->pc = 0x01A9u;
    c->a = RD8(bb_get_hl(c));
    /* 01AA  2F           cpl */
    c->pc = 0x01AAu;
    bb_cpl(c);
    /* 01AB  12           ld (de),a */
    c->pc = 0x01ABu;
    WR8(bb_get_de(c), c->a);
    /* 01AC  23           inc hl */
    c->pc = 0x01ACu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 01AD  13           inc de */
    c->pc = 0x01ADu;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 01AE  0B           dec bc */
    c->pc = 0x01AEu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 01AF  79           ld a,c */
    c->pc = 0x01AFu;
    c->a = c->c;
    /* 01B0  B0           or a,b */
    c->pc = 0x01B0u;
    c->a = bb_or8(c, c->a, c->b);
    /* 01B1  20 F6        jr nz,01A9 */
    c->pc = 0x01B1u;
    if (!(c->f & BB_F_Z)) goto L01A9;
L01B3:
    /* 01B3  C3 B3 01     jp 01B3 */
    c->pc = 0x01B3u;
    goto L01B3;
L01B6:
    /* 01B6  36 00        ld (hl),00 */
    c->pc = 0x01B6u;
    WR8(bb_get_hl(c), 0x00u);
    /* 01B8  C9           ret */
    c->pc = 0x01B8u;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_01B9(bb_cpu *c)
{
    /* 01B9  3A 37 E7     ld a,(E737) */
    c->pc = 0x01B9u;
    c->a = RD8(0xE737u);
    /* 01BC  A7           and a,a */
    c->pc = 0x01BCu;
    c->a = bb_and8(c, c->a, c->a);
    /* 01BD  C0           ret nz */
    c->pc = 0x01BDu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 01BE  21 91 E6     ld hl,E691 */
    c->pc = 0x01BEu;
    bb_set_hl(c, 0xE691u);
    /* 01C1  CB 46        bit 0,(hl) */
    c->pc = 0x01C1u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 01C3  28 21        jr z,01E6 */
    c->pc = 0x01C3u;
    if ((c->f & BB_F_Z)) goto L01E6;
    /* 01C5  23           inc hl */
    c->pc = 0x01C5u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 01C6  5E           ld e,(hl) */
    c->pc = 0x01C6u;
    c->e = RD8(bb_get_hl(c));
    /* 01C7  23           inc hl */
    c->pc = 0x01C7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 01C8  56           ld d,(hl) */
    c->pc = 0x01C8u;
    c->d = RD8(bb_get_hl(c));
    /* 01C9  0E 0A        ld c,0A */
    c->pc = 0x01C9u;
    c->c = 0x0Au;
    /* 01CB  CD B4 02     call 02B4 */
    c->pc = 0x01CBu;
    bb_push16(c, 0x01CEu);
    bb_call(c, 0x02B4u);
    /* 01CE  30 16        jr nc,01E6 */
    c->pc = 0x01CEu;
    if (!(c->f & BB_F_C)) goto L01E6;
    /* 01D0  E5           push hl */
    c->pc = 0x01D0u;
    bb_push16(c, bb_get_hl(c));
    /* 01D1  CD 0C 02     call 020C */
    c->pc = 0x01D1u;
    bb_push16(c, 0x01D4u);
    bb_call(c, 0x020Cu);
    /* 01D4  E1           pop hl */
    c->pc = 0x01D4u;
    bb_set_hl(c, bb_pop16(c));
    /* 01D5  EB           ex de,hl */
    c->pc = 0x01D5u;
    bb_ex_de_hl(c);
    /* 01D6  21 A4 E6     ld hl,E6A4 */
    c->pc = 0x01D6u;
    bb_set_hl(c, 0xE6A4u);
    /* 01D9  CB 46        bit 0,(hl) */
    c->pc = 0x01D9u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 01DB  C8           ret z */
    c->pc = 0x01DBu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 01DC  CB CE        set 1,(hl) */
    c->pc = 0x01DCu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 1)));
    /* 01DE  EB           ex de,hl */
    c->pc = 0x01DEu;
    bb_ex_de_hl(c);
    /* 01DF  36 02        ld (hl),02 */
    c->pc = 0x01DFu;
    WR8(bb_get_hl(c), 0x02u);
    /* 01E1  21 3D ED     ld hl,ED3D */
    c->pc = 0x01E1u;
    bb_set_hl(c, 0xED3Du);
    /* 01E4  35           dec (hl) */
    c->pc = 0x01E4u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 01E5  C9           ret */
    c->pc = 0x01E5u;
    c->pc = bb_pop16(c);
    return;
L01E6:
    /* 01E6  21 C3 E6     ld hl,E6C3 */
    c->pc = 0x01E6u;
    bb_set_hl(c, 0xE6C3u);
    /* 01E9  CB 46        bit 0,(hl) */
    c->pc = 0x01E9u;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 01EB  C8           ret z */
    c->pc = 0x01EBu;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 01EC  23           inc hl */
    c->pc = 0x01ECu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 01ED  5E           ld e,(hl) */
    c->pc = 0x01EDu;
    c->e = RD8(bb_get_hl(c));
    /* 01EE  23           inc hl */
    c->pc = 0x01EEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 01EF  56           ld d,(hl) */
    c->pc = 0x01EFu;
    c->d = RD8(bb_get_hl(c));
    /* 01F0  0E 0A        ld c,0A */
    c->pc = 0x01F0u;
    c->c = 0x0Au;
    /* 01F2  CD B4 02     call 02B4 */
    c->pc = 0x01F2u;
    bb_push16(c, 0x01F5u);
    bb_call(c, 0x02B4u);
    /* 01F5  D0           ret nc */
    c->pc = 0x01F5u;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 01F6  E5           push hl */
    c->pc = 0x01F6u;
    bb_push16(c, bb_get_hl(c));
    /* 01F7  CD 39 02     call 0239 */
    c->pc = 0x01F7u;
    bb_push16(c, 0x01FAu);
    bb_call(c, 0x0239u);
    /* 01FA  E1           pop hl */
    c->pc = 0x01FAu;
    bb_set_hl(c, bb_pop16(c));
    /* 01FB  EB           ex de,hl */
    c->pc = 0x01FBu;
    bb_ex_de_hl(c);
    /* 01FC  21 D6 E6     ld hl,E6D6 */
    c->pc = 0x01FCu;
    bb_set_hl(c, 0xE6D6u);
    /* 01FF  CB 46        bit 0,(hl) */
    c->pc = 0x01FFu;
    bb_bit(c, 0u, RD8(bb_get_hl(c)), RD8(bb_get_hl(c)));
    /* 0201  C8           ret z */
    c->pc = 0x0201u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 0202  CB CE        set 1,(hl) */
    c->pc = 0x0202u;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 1)));
    /* 0204  EB           ex de,hl */
    c->pc = 0x0204u;
    bb_ex_de_hl(c);
    /* 0205  36 02        ld (hl),02 */
    c->pc = 0x0205u;
    WR8(bb_get_hl(c), 0x02u);
    /* 0207  21 3D ED     ld hl,ED3D */
    c->pc = 0x0207u;
    bb_set_hl(c, 0xED3Du);
    /* 020A  35           dec (hl) */
    c->pc = 0x020Au;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 020B  C9           ret */
    c->pc = 0x020Bu;
    c->pc = bb_pop16(c);
    return;
}


void s_sub_01C0(bb_cpu *c)
{
    /* 01C0  E6 CB        and a,CB */
    c->pc = 0x01C0u;
    c->a = bb_and8(c, c->a, 0xCBu);
    /* 01C2  46           ld b,(hl) */
    c->pc = 0x01C2u;
    c->b = RD8(bb_get_hl(c));
    /* 01C3  28 21        jr z,01E6 */
    c->pc = 0x01C3u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x01E6u);
        return;
    }
}

