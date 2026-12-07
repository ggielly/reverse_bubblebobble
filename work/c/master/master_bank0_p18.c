/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  18
 * FUNCTIONS: 2 (direct 1, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0xAFD8
 * PROBLEM:  call at 0xAFFC targets 0xCCC8, which is not a recovered function; call at 0xB011 targets 0xCCD0, which is not a recovered function; call at 0xB018 targets 0xDCD8, which is not a recovered function; call at 0xB01C targets 0xECE8, which is not a recovered function; call at 0xB021 targets 0xDCE0, which is not a recovered function; call at 0xB025 targets 0xECF0, which is not a recovered function; call at 0xB018 targets 0xDCD8, which is not a recovered function
 * EVIDENCE:
 *   - rule emission: 24 block(s), 269 instruction(s), 0 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   AFD8  34           inc (hl)
 *   AFD9  38 3C        jr c,B017
 *   AFDB  40           ld b,b
 *   AFDC  10 0C        djnz AFEA
 *   AFDE  08           ex af,af'
 *   AFDF  04           inc b
 *   AFE0  20 1C        jr nz,AFFE
 *   AFE2  18 14        jr AFF8
 *   AFEA  38 34        jr c,B020
 *   AFEC  84           add a,h
 *   AFED  88           adc a,b
 *   AFEE  8C           adc a,h
 *   AFEF  90           sub a,b
 *   AFF0  94           sub a,h
 *   AFF1  98           sbc a,b
 *   AFF2  9C           sbc a,h
 *   AFF3  A0           and a,b
 *   AFF4  A4           and a,h
 *   AFF5  A8           xor a,b
 *   AFF6  AC           xor a,h
 *   AFF7  B0           or a,b
 *   AFF8  B4           or a,h
 *   AFF9  B8           cp a,b
 *   AFFA  BC           cp a,h
 *   AFFB  C0           ret nz
 *   AFFC  C4 C8 CC     call nz,CCC8
 *   AFFE  CC D0 88     call z,88D0
 *   AFFF  D0           ret nc
 *   B000  88           adc a,b
 *   B001  84           add a,h
 *   B002  90           sub a,b
 *   B003  8C           adc a,h
 *   B004  98           sbc a,b
 *   B005  94           sub a,h
 *   B006  A0           and a,b
 *   B007  9C           sbc a,h
 *   B008  A8           xor a,b
 *   B009  A4           and a,h
 *   B00A  B0           or a,b
 *   B00B  AC           xor a,h
 *   B00C  B8           cp a,b
 *   B00D  B4           or a,h
 *   B00E  C0           ret nz
 *   B00F  BC           cp a,h
 *   B010  C8           ret z
 *   B011  C4 D0 CC     call nz,CCD0
 *   B014  00           nop
 *   B015  00           nop
 *   B016  00           nop
 *   B017  00           nop
 *   B018  D4 D8 DC     call nc,DCD8
 *   B01B  E0           ret po
 *   B01C  E4 E8 EC     call po,ECE8
 *   B01F  F0           ret p
 *   B020  D8           ret c
 *   B021  D4 E0 DC     call nc,DCE0
 *   B024  E8           ret pe
 *   B025  E4 F0 EC     call po,ECF0
 *   B028  64           ld h,h
 *   B029  68           ld l,b
 *   B02A  74           ld (hl),h
 *   B02B  78           ld a,b
 *   B02C  6C           ld l,h
 *   B02D  70           ld (hl),b
 *   B02E  7C           ld a,h
 *   B02F  80           add a,b
 *   B030  B0           or a,b
 *   B031  B0           or a,b
 *   B032  B0           or a,b
 *   B033  B0           or a,b
 *   B034  00           nop
 *   B035  00           nop
 *   B036  00           nop
 *   B037  00           nop
 *   B038  00           nop
 *   B039  00           nop
 *   B03A  00           nop
 *   B03B  00           nop
 *   B03C  00           nop
 *   B03D  00           nop
 *   B03E  00           nop
 *   B03F  00           nop
 *   B040  B4           or a,h
 *   B041  B4           or a,h
 *   B042  B4           or a,h
 *   B043  B4           or a,h
 *   B044  B0           or a,b
 *   B045  B0           or a,b
 *   B046  B0           or a,b
 *   B047  B0           or a,b
 *   B048  00           nop
 *   B049  00           nop
 *   B04A  00           nop
 *   B04B  00           nop
 *   B04C  00           nop
 *   B04D  00           nop
 *   B04E  00           nop
 *   B04F  00           nop
 *   B050  B8           cp a,b
 *   B051  B8           cp a,b
 *   B052  B8           cp a,b
 *   B053  B8           cp a,b
 *   B054  B4           or a,h
 *   B055  B4           or a,h
 *   B056  B4           or a,h
 *   B057  B4           or a,h
 *   B058  B0           or a,b
 *   B059  B0           or a,b
 *   B05A  B0           or a,b
 *   B05B  B0           or a,b
 *   B05C  00           nop
 *   B05D  00           nop
 *   B05E  00           nop
 *   B05F  00           nop
 *   B060  00           nop
 *   B061  00           nop
 *   B062  00           nop
 *   B063  00           nop
 *   B064  B8           cp a,b
 *   B065  B8           cp a,b
 *   B066  B8           cp a,b
 *   B067  B8           cp a,b
 *   B068  B4           or a,h
 *   B069  B4           or a,h
 *   B06A  B4           or a,h
 *   B06B  B4           or a,h
 *   B06C  B0           or a,b
 *   B06D  B0           or a,b
 *   B06E  B0           or a,b
 *   B06F  B0           or a,b
 *   B070  B0           or a,b
 *   B071  B0           or a,b
 *   B072  B0           or a,b
 *   B073  B0           or a,b
 *   B074  00           nop
 *   B075  00           nop
 *   B076  00           nop
 *   B077  00           nop
 *   B078  B8           cp a,b
 *   B079  B8           cp a,b
 *   B07A  B8           cp a,b
 *   B07B  B8           cp a,b
 *   B07C  B4           or a,h
 *   B07D  B4           or a,h
 *   B07E  B4           or a,h
 *   B07F  B4           or a,h
 *   B080  B4           or a,h
 *   B081  B4           or a,h
 *   B082  B4           or a,h
 *   B083  B4           or a,h
 *   B084  B0           or a,b
 *   B085  B0           or a,b
 *   B086  B0           or a,b
 *   B087  B0           or a,b
 *   B088  00           nop
 *   B089  00           nop
 *   B08A  00           nop
 *   B08B  00           nop
 *   B08C  B8           cp a,b
 *   B08D  B8           cp a,b
 *   B08E  B8           cp a,b
 *   B08F  B8           cp a,b
 *   B090  B8           cp a,b
 *   B091  B8           cp a,b
 *   B092  B8           cp a,b
 *   B093  B8           cp a,b
 *   B094  B4           or a,h
 *   B095  B4           or a,h
 *   B096  B4           or a,h
 *   B097  B4           or a,h
 *   B098  B0           or a,b
 *   B099  B0           or a,b
 *   B09A  B0           or a,b
 *   B09B  B0           or a,b
 *   B09C  00           nop
 *   B09D  00           nop
 *   B09E  00           nop
 *   B09F  00           nop
 *   B0A0  00           nop
 *   B0A1  00           nop
 *   B0A2  00           nop
 *   B0A3  00           nop
 *   B0A4  B8           cp a,b
 *   B0A5  B8           cp a,b
 *   B0A6  B8           cp a,b
 *   B0A7  B8           cp a,b
 *   B0A8  B4           or a,h
 *   B0A9  B4           or a,h
 *   B0AA  B4           or a,h
 *   B0AB  B4           or a,h
 *   B0AC  B0           or a,b
 *   B0AD  B0           or a,b
 *   B0AE  B0           or a,b
 *   B0AF  B0           or a,b
 *   B0B0  00           nop
 *   B0B1  00           nop
 *   B0B2  00           nop
 *   B0B3  00           nop
 *   B0B4  00           nop
 *   B0B5  00           nop
 *   B0B6  00           nop
 *   B0B7  00           nop
 *   B0B8  B8           cp a,b
 *   B0B9  B8           cp a,b
 *   B0BA  B8           cp a,b
 *   B0BB  B8           cp a,b
 *   B0BC  B4           or a,h
 *   B0BD  B4           or a,h
 *   B0BE  B4           or a,h
 *   B0BF  B4           or a,h
 *   B0C0  00           nop
 *   B0C1  00           nop
 *   B0C2  00           nop
 *   B0C3  00           nop
 *   B0C4  00           nop
 *   B0C5  00           nop
 *   B0C6  00           nop
 *   B0C7  00           nop
 *   B0C8  00           nop
 *   B0C9  00           nop
 *   B0CA  00           nop
 *   B0CB  00           nop
 *   B0CC  B8           cp a,b
 *   B0CD  B8           cp a,b
 *   B0CE  B8           cp a,b
 *   B0CF  B8           cp a,b
 *   B0D0  38 60        jr c,B132
 *   B0D2  48           ld c,b
 *   B0D3  78           ld a,b
 *   B0D4  30 90        jr nc,B066
 *   B0D6  18 80        jr B058
 *   B109  F5           push af
 *   B10A  87           add a,a
 *   B10B  2A 44 ED     ld hl,(ED44)
 *   B10E  DD 75 03     ld (ix+03),l
 *   B111  DD 74 04     ld (ix+04),h
 *   B114  E5           push hl
 *   B115  23           inc hl
 *   B116  23           inc hl
 *   B117  23           inc hl
 *   B118  23           inc hl
 *   B119  22 44 ED     ld (ED44),hl
 *   B11C  E1           pop hl
 *   B11D  23           inc hl
 *   B11E  7E           ld a,(hl)
 *   B11F  DD 77 0A     ld (ix+0A),a
 *   B122  23           inc hl
 *   B123  23           inc hl
 *   B124  36 12        ld (hl),12
 *   B126  3A 46 ED     ld a,(ED46)
 *   B129  DD 77 09     ld (ix+09),a
 *   B12C  3C           inc a
 *   B12D  32 46 ED     ld (ED46),a
 *   B130  DD 36 17 06  ld (ix+17),06
 *   B132  17           rla
 *   B133  06 3A        ld b,3A
 *   B134  3A A0 E5     ld a,(E5A0)
 *   B135  A0           and a,b
 *   B136  E5           push hl
 *   B137  C6 04        add a,04
 *   B139  DD 77 0C     ld (ix+0C),a
 *   B13C  11 19 00     ld de,0019
 *   B13F  DD 19        add ix,de
 *   B141  F1           pop af
 *   B142  3C           inc a
 *   B143  21 3E ED     ld hl,ED3E
 *   B146  BE           cp a,(hl)
 *   B147  20 C0        jr nz,B109
 *   B149  C9           ret
 */
void m_sub_AFD8(bb_cpu *c)
{
    /* AFD8  34           inc (hl) */
    c->pc = 0xAFD8u;
    WR8(bb_get_hl(c), bb_inc8(c, RD8(bb_get_hl(c))));
    /* AFD9  38 3C        jr c,B017 */
    c->pc = 0xAFD9u;
    if ((c->f & BB_F_C)) goto LB017;
    /* AFDB  40           ld b,b */
    c->pc = 0xAFDBu;
    c->b = c->b;
    /* AFDC  10 0C        djnz AFEA */
    c->pc = 0xAFDCu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto LAFEA;
    /* AFDE  08           ex af,af' */
    c->pc = 0xAFDEu;
    bb_ex_af(c);
    /* AFDF  04           inc b */
    c->pc = 0xAFDFu;
    c->b = bb_inc8(c, c->b);
    /* AFE0  20 1C        jr nz,AFFE */
    c->pc = 0xAFE0u;
    if (!(c->f & BB_F_Z)) goto LAFFE;
    /* AFE2  18 14        jr AFF8 */
    c->pc = 0xAFE2u;
    goto LAFF8;
LAFEA:
    /* AFEA  38 34        jr c,B020 */
    c->pc = 0xAFEAu;
    if ((c->f & BB_F_C)) goto LB020;
    /* AFEC  84           add a,h */
    c->pc = 0xAFECu;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* AFED  88           adc a,b */
    c->pc = 0xAFEDu;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* AFEE  8C           adc a,h */
    c->pc = 0xAFEEu;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* AFEF  90           sub a,b */
    c->pc = 0xAFEFu;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* AFF0  94           sub a,h */
    c->pc = 0xAFF0u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* AFF1  98           sbc a,b */
    c->pc = 0xAFF1u;
    c->a = bb_sbc8(c, c->a, c->b, BB_CARRY(c));
    /* AFF2  9C           sbc a,h */
    c->pc = 0xAFF2u;
    c->a = bb_sbc8(c, c->a, c->h, BB_CARRY(c));
    /* AFF3  A0           and a,b */
    c->pc = 0xAFF3u;
    c->a = bb_and8(c, c->a, c->b);
    /* AFF4  A4           and a,h */
    c->pc = 0xAFF4u;
    c->a = bb_and8(c, c->a, c->h);
    /* AFF5  A8           xor a,b */
    c->pc = 0xAFF5u;
    c->a = bb_xor8(c, c->a, c->b);
    /* AFF6  AC           xor a,h */
    c->pc = 0xAFF6u;
    c->a = bb_xor8(c, c->a, c->h);
    /* AFF7  B0           or a,b */
    c->pc = 0xAFF7u;
    c->a = bb_or8(c, c->a, c->b);
LAFF8:
    /* AFF8  B4           or a,h */
    c->pc = 0xAFF8u;
    c->a = bb_or8(c, c->a, c->h);
    /* AFF9  B8           cp a,b */
    c->pc = 0xAFF9u;
    bb_cp8(c, c->a, c->b);
    /* AFFA  BC           cp a,h */
    c->pc = 0xAFFAu;
    bb_cp8(c, c->a, c->h);
    /* AFFB  C0           ret nz */
    c->pc = 0xAFFBu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* AFFC  C4 C8 CC     call nz,CCC8 */
    c->pc = 0xAFFCu;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0xAFFFu);
        bb_call(c, 0xCCC8u);
    }
    /* gap after 0xAFFC: the previous block had no terminator */
    bb_unsupported(c, 0xAFFFu, "control left the recovered block");
    return;
LAFFE:
    /* AFFE  CC D0 88     call z,88D0 */
    c->pc = 0xAFFEu;
    if ((c->f & BB_F_Z)) {
        bb_push16(c, 0xB001u);
        bb_call(c, 0x88D0u);
    }
    /* gap after 0xAFFE: the previous block had no terminator */
    bb_unsupported(c, 0xB001u, "control left the recovered block");
    return;
    /* AFFF  D0           ret nc */
    c->pc = 0xAFFFu;
    if (!(c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B000  88           adc a,b */
    c->pc = 0xB000u;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* B001  84           add a,h */
    c->pc = 0xB001u;
    c->a = bb_add8(c, c->a, c->h, 0u);
    /* B002  90           sub a,b */
    c->pc = 0xB002u;
    c->a = bb_sub8(c, c->a, c->b, 0u);
    /* B003  8C           adc a,h */
    c->pc = 0xB003u;
    c->a = bb_adc8(c, c->a, c->h, BB_CARRY(c));
    /* B004  98           sbc a,b */
    c->pc = 0xB004u;
    c->a = bb_sbc8(c, c->a, c->b, BB_CARRY(c));
    /* B005  94           sub a,h */
    c->pc = 0xB005u;
    c->a = bb_sub8(c, c->a, c->h, 0u);
    /* B006  A0           and a,b */
    c->pc = 0xB006u;
    c->a = bb_and8(c, c->a, c->b);
    /* B007  9C           sbc a,h */
    c->pc = 0xB007u;
    c->a = bb_sbc8(c, c->a, c->h, BB_CARRY(c));
    /* B008  A8           xor a,b */
    c->pc = 0xB008u;
    c->a = bb_xor8(c, c->a, c->b);
    /* B009  A4           and a,h */
    c->pc = 0xB009u;
    c->a = bb_and8(c, c->a, c->h);
    /* B00A  B0           or a,b */
    c->pc = 0xB00Au;
    c->a = bb_or8(c, c->a, c->b);
    /* B00B  AC           xor a,h */
    c->pc = 0xB00Bu;
    c->a = bb_xor8(c, c->a, c->h);
    /* B00C  B8           cp a,b */
    c->pc = 0xB00Cu;
    bb_cp8(c, c->a, c->b);
    /* B00D  B4           or a,h */
    c->pc = 0xB00Du;
    c->a = bb_or8(c, c->a, c->h);
    /* B00E  C0           ret nz */
    c->pc = 0xB00Eu;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B00F  BC           cp a,h */
    c->pc = 0xB00Fu;
    bb_cp8(c, c->a, c->h);
    /* B010  C8           ret z */
    c->pc = 0xB010u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B011  C4 D0 CC     call nz,CCD0 */
    c->pc = 0xB011u;
    if (!(c->f & BB_F_Z)) {
        bb_push16(c, 0xB014u);
        bb_call(c, 0xCCD0u);
    }
    /* B014  00           nop */
    c->pc = 0xB014u;
    (void)0;
    /* B015  00           nop */
    c->pc = 0xB015u;
    (void)0;
    /* B016  00           nop */
    c->pc = 0xB016u;
    (void)0;
LB017:
    /* B017  00           nop */
    c->pc = 0xB017u;
    (void)0;
    /* B018  D4 D8 DC     call nc,DCD8 */
    c->pc = 0xB018u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0xB01Bu);
        bb_call(c, 0xDCD8u);
    }
    /* B01B  E0           ret po */
    c->pc = 0xB01Bu;
    if (!(c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B01C  E4 E8 EC     call po,ECE8 */
    c->pc = 0xB01Cu;
    if (!(c->f & BB_F_PV)) {
        bb_push16(c, 0xB01Fu);
        bb_call(c, 0xECE8u);
    }
    /* B01F  F0           ret p */
    c->pc = 0xB01Fu;
    if (!(c->f & BB_F_S)) {
        c->pc = bb_pop16(c);
        return;
    }
LB020:
    /* B020  D8           ret c */
    c->pc = 0xB020u;
    if ((c->f & BB_F_C)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B021  D4 E0 DC     call nc,DCE0 */
    c->pc = 0xB021u;
    if (!(c->f & BB_F_C)) {
        bb_push16(c, 0xB024u);
        bb_call(c, 0xDCE0u);
    }
    /* B024  E8           ret pe */
    c->pc = 0xB024u;
    if ((c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* B025  E4 F0 EC     call po,ECF0 */
    c->pc = 0xB025u;
    if (!(c->f & BB_F_PV)) {
        bb_push16(c, 0xB028u);
        bb_call(c, 0xECF0u);
    }
    /* B028  64           ld h,h */
    c->pc = 0xB028u;
    c->h = c->h;
    /* B029  68           ld l,b */
    c->pc = 0xB029u;
    c->l = c->b;
    /* B02A  74           ld (hl),h */
    c->pc = 0xB02Au;
    WR8(bb_get_hl(c), c->h);
    /* B02B  78           ld a,b */
    c->pc = 0xB02Bu;
    c->a = c->b;
    /* B02C  6C           ld l,h */
    c->pc = 0xB02Cu;
    c->l = c->h;
    /* B02D  70           ld (hl),b */
    c->pc = 0xB02Du;
    WR8(bb_get_hl(c), c->b);
    /* B02E  7C           ld a,h */
    c->pc = 0xB02Eu;
    c->a = c->h;
    /* B02F  80           add a,b */
    c->pc = 0xB02Fu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* B030  B0           or a,b */
    c->pc = 0xB030u;
    c->a = bb_or8(c, c->a, c->b);
    /* B031  B0           or a,b */
    c->pc = 0xB031u;
    c->a = bb_or8(c, c->a, c->b);
    /* B032  B0           or a,b */
    c->pc = 0xB032u;
    c->a = bb_or8(c, c->a, c->b);
    /* B033  B0           or a,b */
    c->pc = 0xB033u;
    c->a = bb_or8(c, c->a, c->b);
    /* B034  00           nop */
    c->pc = 0xB034u;
    (void)0;
    /* B035  00           nop */
    c->pc = 0xB035u;
    (void)0;
    /* B036  00           nop */
    c->pc = 0xB036u;
    (void)0;
    /* B037  00           nop */
    c->pc = 0xB037u;
    (void)0;
    /* B038  00           nop */
    c->pc = 0xB038u;
    (void)0;
    /* B039  00           nop */
    c->pc = 0xB039u;
    (void)0;
    /* B03A  00           nop */
    c->pc = 0xB03Au;
    (void)0;
    /* B03B  00           nop */
    c->pc = 0xB03Bu;
    (void)0;
    /* B03C  00           nop */
    c->pc = 0xB03Cu;
    (void)0;
    /* B03D  00           nop */
    c->pc = 0xB03Du;
    (void)0;
    /* B03E  00           nop */
    c->pc = 0xB03Eu;
    (void)0;
    /* B03F  00           nop */
    c->pc = 0xB03Fu;
    (void)0;
    /* B040  B4           or a,h */
    c->pc = 0xB040u;
    c->a = bb_or8(c, c->a, c->h);
    /* B041  B4           or a,h */
    c->pc = 0xB041u;
    c->a = bb_or8(c, c->a, c->h);
    /* B042  B4           or a,h */
    c->pc = 0xB042u;
    c->a = bb_or8(c, c->a, c->h);
    /* B043  B4           or a,h */
    c->pc = 0xB043u;
    c->a = bb_or8(c, c->a, c->h);
    /* B044  B0           or a,b */
    c->pc = 0xB044u;
    c->a = bb_or8(c, c->a, c->b);
    /* B045  B0           or a,b */
    c->pc = 0xB045u;
    c->a = bb_or8(c, c->a, c->b);
    /* B046  B0           or a,b */
    c->pc = 0xB046u;
    c->a = bb_or8(c, c->a, c->b);
    /* B047  B0           or a,b */
    c->pc = 0xB047u;
    c->a = bb_or8(c, c->a, c->b);
    /* B048  00           nop */
    c->pc = 0xB048u;
    (void)0;
    /* B049  00           nop */
    c->pc = 0xB049u;
    (void)0;
    /* B04A  00           nop */
    c->pc = 0xB04Au;
    (void)0;
    /* B04B  00           nop */
    c->pc = 0xB04Bu;
    (void)0;
    /* B04C  00           nop */
    c->pc = 0xB04Cu;
    (void)0;
    /* B04D  00           nop */
    c->pc = 0xB04Du;
    (void)0;
    /* B04E  00           nop */
    c->pc = 0xB04Eu;
    (void)0;
    /* B04F  00           nop */
    c->pc = 0xB04Fu;
    (void)0;
    /* B050  B8           cp a,b */
    c->pc = 0xB050u;
    bb_cp8(c, c->a, c->b);
    /* B051  B8           cp a,b */
    c->pc = 0xB051u;
    bb_cp8(c, c->a, c->b);
    /* B052  B8           cp a,b */
    c->pc = 0xB052u;
    bb_cp8(c, c->a, c->b);
    /* B053  B8           cp a,b */
    c->pc = 0xB053u;
    bb_cp8(c, c->a, c->b);
    /* B054  B4           or a,h */
    c->pc = 0xB054u;
    c->a = bb_or8(c, c->a, c->h);
    /* B055  B4           or a,h */
    c->pc = 0xB055u;
    c->a = bb_or8(c, c->a, c->h);
    /* B056  B4           or a,h */
    c->pc = 0xB056u;
    c->a = bb_or8(c, c->a, c->h);
    /* B057  B4           or a,h */
    c->pc = 0xB057u;
    c->a = bb_or8(c, c->a, c->h);
LB058:
    /* B058  B0           or a,b */
    c->pc = 0xB058u;
    c->a = bb_or8(c, c->a, c->b);
    /* B059  B0           or a,b */
    c->pc = 0xB059u;
    c->a = bb_or8(c, c->a, c->b);
    /* B05A  B0           or a,b */
    c->pc = 0xB05Au;
    c->a = bb_or8(c, c->a, c->b);
    /* B05B  B0           or a,b */
    c->pc = 0xB05Bu;
    c->a = bb_or8(c, c->a, c->b);
    /* B05C  00           nop */
    c->pc = 0xB05Cu;
    (void)0;
    /* B05D  00           nop */
    c->pc = 0xB05Du;
    (void)0;
    /* B05E  00           nop */
    c->pc = 0xB05Eu;
    (void)0;
    /* B05F  00           nop */
    c->pc = 0xB05Fu;
    (void)0;
    /* B060  00           nop */
    c->pc = 0xB060u;
    (void)0;
    /* B061  00           nop */
    c->pc = 0xB061u;
    (void)0;
    /* B062  00           nop */
    c->pc = 0xB062u;
    (void)0;
    /* B063  00           nop */
    c->pc = 0xB063u;
    (void)0;
    /* B064  B8           cp a,b */
    c->pc = 0xB064u;
    bb_cp8(c, c->a, c->b);
    /* B065  B8           cp a,b */
    c->pc = 0xB065u;
    bb_cp8(c, c->a, c->b);
LB066:
    /* B066  B8           cp a,b */
    c->pc = 0xB066u;
    bb_cp8(c, c->a, c->b);
    /* B067  B8           cp a,b */
    c->pc = 0xB067u;
    bb_cp8(c, c->a, c->b);
    /* B068  B4           or a,h */
    c->pc = 0xB068u;
    c->a = bb_or8(c, c->a, c->h);
    /* B069  B4           or a,h */
    c->pc = 0xB069u;
    c->a = bb_or8(c, c->a, c->h);
    /* B06A  B4           or a,h */
    c->pc = 0xB06Au;
    c->a = bb_or8(c, c->a, c->h);
    /* B06B  B4           or a,h */
    c->pc = 0xB06Bu;
    c->a = bb_or8(c, c->a, c->h);
    /* B06C  B0           or a,b */
    c->pc = 0xB06Cu;
    c->a = bb_or8(c, c->a, c->b);
    /* B06D  B0           or a,b */
    c->pc = 0xB06Du;
    c->a = bb_or8(c, c->a, c->b);
    /* B06E  B0           or a,b */
    c->pc = 0xB06Eu;
    c->a = bb_or8(c, c->a, c->b);
    /* B06F  B0           or a,b */
    c->pc = 0xB06Fu;
    c->a = bb_or8(c, c->a, c->b);
    /* B070  B0           or a,b */
    c->pc = 0xB070u;
    c->a = bb_or8(c, c->a, c->b);
    /* B071  B0           or a,b */
    c->pc = 0xB071u;
    c->a = bb_or8(c, c->a, c->b);
    /* B072  B0           or a,b */
    c->pc = 0xB072u;
    c->a = bb_or8(c, c->a, c->b);
    /* B073  B0           or a,b */
    c->pc = 0xB073u;
    c->a = bb_or8(c, c->a, c->b);
    /* B074  00           nop */
    c->pc = 0xB074u;
    (void)0;
    /* B075  00           nop */
    c->pc = 0xB075u;
    (void)0;
    /* B076  00           nop */
    c->pc = 0xB076u;
    (void)0;
    /* B077  00           nop */
    c->pc = 0xB077u;
    (void)0;
    /* B078  B8           cp a,b */
    c->pc = 0xB078u;
    bb_cp8(c, c->a, c->b);
    /* B079  B8           cp a,b */
    c->pc = 0xB079u;
    bb_cp8(c, c->a, c->b);
    /* B07A  B8           cp a,b */
    c->pc = 0xB07Au;
    bb_cp8(c, c->a, c->b);
    /* B07B  B8           cp a,b */
    c->pc = 0xB07Bu;
    bb_cp8(c, c->a, c->b);
    /* B07C  B4           or a,h */
    c->pc = 0xB07Cu;
    c->a = bb_or8(c, c->a, c->h);
    /* B07D  B4           or a,h */
    c->pc = 0xB07Du;
    c->a = bb_or8(c, c->a, c->h);
    /* B07E  B4           or a,h */
    c->pc = 0xB07Eu;
    c->a = bb_or8(c, c->a, c->h);
    /* B07F  B4           or a,h */
    c->pc = 0xB07Fu;
    c->a = bb_or8(c, c->a, c->h);
    /* B080  B4           or a,h */
    c->pc = 0xB080u;
    c->a = bb_or8(c, c->a, c->h);
    /* B081  B4           or a,h */
    c->pc = 0xB081u;
    c->a = bb_or8(c, c->a, c->h);
    /* B082  B4           or a,h */
    c->pc = 0xB082u;
    c->a = bb_or8(c, c->a, c->h);
    /* B083  B4           or a,h */
    c->pc = 0xB083u;
    c->a = bb_or8(c, c->a, c->h);
    /* B084  B0           or a,b */
    c->pc = 0xB084u;
    c->a = bb_or8(c, c->a, c->b);
    /* B085  B0           or a,b */
    c->pc = 0xB085u;
    c->a = bb_or8(c, c->a, c->b);
    /* B086  B0           or a,b */
    c->pc = 0xB086u;
    c->a = bb_or8(c, c->a, c->b);
    /* B087  B0           or a,b */
    c->pc = 0xB087u;
    c->a = bb_or8(c, c->a, c->b);
    /* B088  00           nop */
    c->pc = 0xB088u;
    (void)0;
    /* B089  00           nop */
    c->pc = 0xB089u;
    (void)0;
    /* B08A  00           nop */
    c->pc = 0xB08Au;
    (void)0;
    /* B08B  00           nop */
    c->pc = 0xB08Bu;
    (void)0;
    /* B08C  B8           cp a,b */
    c->pc = 0xB08Cu;
    bb_cp8(c, c->a, c->b);
    /* B08D  B8           cp a,b */
    c->pc = 0xB08Du;
    bb_cp8(c, c->a, c->b);
    /* B08E  B8           cp a,b */
    c->pc = 0xB08Eu;
    bb_cp8(c, c->a, c->b);
    /* B08F  B8           cp a,b */
    c->pc = 0xB08Fu;
    bb_cp8(c, c->a, c->b);
    /* B090  B8           cp a,b */
    c->pc = 0xB090u;
    bb_cp8(c, c->a, c->b);
    /* B091  B8           cp a,b */
    c->pc = 0xB091u;
    bb_cp8(c, c->a, c->b);
    /* B092  B8           cp a,b */
    c->pc = 0xB092u;
    bb_cp8(c, c->a, c->b);
    /* B093  B8           cp a,b */
    c->pc = 0xB093u;
    bb_cp8(c, c->a, c->b);
    /* B094  B4           or a,h */
    c->pc = 0xB094u;
    c->a = bb_or8(c, c->a, c->h);
    /* B095  B4           or a,h */
    c->pc = 0xB095u;
    c->a = bb_or8(c, c->a, c->h);
    /* B096  B4           or a,h */
    c->pc = 0xB096u;
    c->a = bb_or8(c, c->a, c->h);
    /* B097  B4           or a,h */
    c->pc = 0xB097u;
    c->a = bb_or8(c, c->a, c->h);
    /* B098  B0           or a,b */
    c->pc = 0xB098u;
    c->a = bb_or8(c, c->a, c->b);
    /* B099  B0           or a,b */
    c->pc = 0xB099u;
    c->a = bb_or8(c, c->a, c->b);
    /* B09A  B0           or a,b */
    c->pc = 0xB09Au;
    c->a = bb_or8(c, c->a, c->b);
    /* B09B  B0           or a,b */
    c->pc = 0xB09Bu;
    c->a = bb_or8(c, c->a, c->b);
    /* B09C  00           nop */
    c->pc = 0xB09Cu;
    (void)0;
    /* B09D  00           nop */
    c->pc = 0xB09Du;
    (void)0;
    /* B09E  00           nop */
    c->pc = 0xB09Eu;
    (void)0;
    /* B09F  00           nop */
    c->pc = 0xB09Fu;
    (void)0;
    /* B0A0  00           nop */
    c->pc = 0xB0A0u;
    (void)0;
    /* B0A1  00           nop */
    c->pc = 0xB0A1u;
    (void)0;
    /* B0A2  00           nop */
    c->pc = 0xB0A2u;
    (void)0;
    /* B0A3  00           nop */
    c->pc = 0xB0A3u;
    (void)0;
    /* B0A4  B8           cp a,b */
    c->pc = 0xB0A4u;
    bb_cp8(c, c->a, c->b);
    /* B0A5  B8           cp a,b */
    c->pc = 0xB0A5u;
    bb_cp8(c, c->a, c->b);
    /* B0A6  B8           cp a,b */
    c->pc = 0xB0A6u;
    bb_cp8(c, c->a, c->b);
    /* B0A7  B8           cp a,b */
    c->pc = 0xB0A7u;
    bb_cp8(c, c->a, c->b);
    /* B0A8  B4           or a,h */
    c->pc = 0xB0A8u;
    c->a = bb_or8(c, c->a, c->h);
    /* B0A9  B4           or a,h */
    c->pc = 0xB0A9u;
    c->a = bb_or8(c, c->a, c->h);
    /* B0AA  B4           or a,h */
    c->pc = 0xB0AAu;
    c->a = bb_or8(c, c->a, c->h);
    /* B0AB  B4           or a,h */
    c->pc = 0xB0ABu;
    c->a = bb_or8(c, c->a, c->h);
    /* B0AC  B0           or a,b */
    c->pc = 0xB0ACu;
    c->a = bb_or8(c, c->a, c->b);
    /* B0AD  B0           or a,b */
    c->pc = 0xB0ADu;
    c->a = bb_or8(c, c->a, c->b);
    /* B0AE  B0           or a,b */
    c->pc = 0xB0AEu;
    c->a = bb_or8(c, c->a, c->b);
    /* B0AF  B0           or a,b */
    c->pc = 0xB0AFu;
    c->a = bb_or8(c, c->a, c->b);
    /* B0B0  00           nop */
    c->pc = 0xB0B0u;
    (void)0;
    /* B0B1  00           nop */
    c->pc = 0xB0B1u;
    (void)0;
    /* B0B2  00           nop */
    c->pc = 0xB0B2u;
    (void)0;
    /* B0B3  00           nop */
    c->pc = 0xB0B3u;
    (void)0;
    /* B0B4  00           nop */
    c->pc = 0xB0B4u;
    (void)0;
    /* B0B5  00           nop */
    c->pc = 0xB0B5u;
    (void)0;
    /* B0B6  00           nop */
    c->pc = 0xB0B6u;
    (void)0;
    /* B0B7  00           nop */
    c->pc = 0xB0B7u;
    (void)0;
    /* B0B8  B8           cp a,b */
    c->pc = 0xB0B8u;
    bb_cp8(c, c->a, c->b);
    /* B0B9  B8           cp a,b */
    c->pc = 0xB0B9u;
    bb_cp8(c, c->a, c->b);
    /* B0BA  B8           cp a,b */
    c->pc = 0xB0BAu;
    bb_cp8(c, c->a, c->b);
    /* B0BB  B8           cp a,b */
    c->pc = 0xB0BBu;
    bb_cp8(c, c->a, c->b);
    /* B0BC  B4           or a,h */
    c->pc = 0xB0BCu;
    c->a = bb_or8(c, c->a, c->h);
    /* B0BD  B4           or a,h */
    c->pc = 0xB0BDu;
    c->a = bb_or8(c, c->a, c->h);
    /* B0BE  B4           or a,h */
    c->pc = 0xB0BEu;
    c->a = bb_or8(c, c->a, c->h);
    /* B0BF  B4           or a,h */
    c->pc = 0xB0BFu;
    c->a = bb_or8(c, c->a, c->h);
    /* B0C0  00           nop */
    c->pc = 0xB0C0u;
    (void)0;
    /* B0C1  00           nop */
    c->pc = 0xB0C1u;
    (void)0;
    /* B0C2  00           nop */
    c->pc = 0xB0C2u;
    (void)0;
    /* B0C3  00           nop */
    c->pc = 0xB0C3u;
    (void)0;
    /* B0C4  00           nop */
    c->pc = 0xB0C4u;
    (void)0;
    /* B0C5  00           nop */
    c->pc = 0xB0C5u;
    (void)0;
    /* B0C6  00           nop */
    c->pc = 0xB0C6u;
    (void)0;
    /* B0C7  00           nop */
    c->pc = 0xB0C7u;
    (void)0;
    /* B0C8  00           nop */
    c->pc = 0xB0C8u;
    (void)0;
    /* B0C9  00           nop */
    c->pc = 0xB0C9u;
    (void)0;
    /* B0CA  00           nop */
    c->pc = 0xB0CAu;
    (void)0;
    /* B0CB  00           nop */
    c->pc = 0xB0CBu;
    (void)0;
    /* B0CC  B8           cp a,b */
    c->pc = 0xB0CCu;
    bb_cp8(c, c->a, c->b);
    /* B0CD  B8           cp a,b */
    c->pc = 0xB0CDu;
    bb_cp8(c, c->a, c->b);
    /* B0CE  B8           cp a,b */
    c->pc = 0xB0CEu;
    bb_cp8(c, c->a, c->b);
    /* B0CF  B8           cp a,b */
    c->pc = 0xB0CFu;
    bb_cp8(c, c->a, c->b);
    /* B0D0  38 60        jr c,B132 */
    c->pc = 0xB0D0u;
    if ((c->f & BB_F_C)) goto LB132;
    /* B0D2  48           ld c,b */
    c->pc = 0xB0D2u;
    c->c = c->b;
    /* B0D3  78           ld a,b */
    c->pc = 0xB0D3u;
    c->a = c->b;
    /* B0D4  30 90        jr nc,B066 */
    c->pc = 0xB0D4u;
    if (!(c->f & BB_F_C)) goto LB066;
    /* B0D6  18 80        jr B058 */
    c->pc = 0xB0D6u;
    goto LB058;
LB109:
    /* B109  F5           push af */
    c->pc = 0xB109u;
    bb_push16(c, bb_get_af(c));
    /* B10A  87           add a,a */
    c->pc = 0xB10Au;
    c->a = bb_add8(c, c->a, c->a, 0u);
    /* B10B  2A 44 ED     ld hl,(ED44) */
    c->pc = 0xB10Bu;
    bb_set_hl(c, bb_read16(c, 0xED44u));
    /* B10E  DD 75 03     ld (ix+03),l */
    c->pc = 0xB10Eu;
    WR8(bb_index16(c->ix, 3), c->l);
    /* B111  DD 74 04     ld (ix+04),h */
    c->pc = 0xB111u;
    WR8(bb_index16(c->ix, 4), c->h);
    /* B114  E5           push hl */
    c->pc = 0xB114u;
    bb_push16(c, bb_get_hl(c));
    /* B115  23           inc hl */
    c->pc = 0xB115u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B116  23           inc hl */
    c->pc = 0xB116u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B117  23           inc hl */
    c->pc = 0xB117u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B118  23           inc hl */
    c->pc = 0xB118u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B119  22 44 ED     ld (ED44),hl */
    c->pc = 0xB119u;
    bb_write16(c, 0xED44u, bb_get_hl(c));
    /* B11C  E1           pop hl */
    c->pc = 0xB11Cu;
    bb_set_hl(c, bb_pop16(c));
    /* B11D  23           inc hl */
    c->pc = 0xB11Du;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B11E  7E           ld a,(hl) */
    c->pc = 0xB11Eu;
    c->a = RD8(bb_get_hl(c));
    /* B11F  DD 77 0A     ld (ix+0A),a */
    c->pc = 0xB11Fu;
    WR8(bb_index16(c->ix, 10), c->a);
    /* B122  23           inc hl */
    c->pc = 0xB122u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B123  23           inc hl */
    c->pc = 0xB123u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* B124  36 12        ld (hl),12 */
    c->pc = 0xB124u;
    WR8(bb_get_hl(c), 0x12u);
    /* B126  3A 46 ED     ld a,(ED46) */
    c->pc = 0xB126u;
    c->a = RD8(0xED46u);
    /* B129  DD 77 09     ld (ix+09),a */
    c->pc = 0xB129u;
    WR8(bb_index16(c->ix, 9), c->a);
    /* B12C  3C           inc a */
    c->pc = 0xB12Cu;
    c->a = bb_inc8(c, c->a);
    /* B12D  32 46 ED     ld (ED46),a */
    c->pc = 0xB12Du;
    WR8(0xED46u, c->a);
    /* B130  DD 36 17 06  ld (ix+17),06 */
    c->pc = 0xB130u;
    WR8(bb_index16(c->ix, 23), 0x06u);
    /* gap after 0xB130: the previous block had no terminator */
    bb_unsupported(c, 0xB134u, "control left the recovered block");
    return;
LB132:
    /* B132  17           rla */
    c->pc = 0xB132u;
    bb_rla(c);
    /* B133  06 3A        ld b,3A */
    c->pc = 0xB133u;
    c->b = 0x3Au;
    /* gap after 0xB133: the previous block had no terminator */
    bb_unsupported(c, 0xB135u, "control left the recovered block");
    return;
    /* B134  3A A0 E5     ld a,(E5A0) */
    c->pc = 0xB134u;
    c->a = RD8(0xE5A0u);
    /* gap after 0xB134: the previous block had no terminator */
    bb_unsupported(c, 0xB137u, "control left the recovered block");
    return;
    /* B135  A0           and a,b */
    c->pc = 0xB135u;
    c->a = bb_and8(c, c->a, c->b);
    /* B136  E5           push hl */
    c->pc = 0xB136u;
    bb_push16(c, bb_get_hl(c));
    /* B137  C6 04        add a,04 */
    c->pc = 0xB137u;
    c->a = bb_add8(c, c->a, 0x04u, 0u);
    /* B139  DD 77 0C     ld (ix+0C),a */
    c->pc = 0xB139u;
    WR8(bb_index16(c->ix, 12), c->a);
    /* B13C  11 19 00     ld de,0019 */
    c->pc = 0xB13Cu;
    bb_set_de(c, 0x0019u);
    /* B13F  DD 19        add ix,de */
    c->pc = 0xB13Fu;
    c->ix = bb_add16(c, c->ix, bb_get_de(c));
    /* B141  F1           pop af */
    c->pc = 0xB141u;
    bb_set_af(c, bb_pop16(c));
    /* B142  3C           inc a */
    c->pc = 0xB142u;
    c->a = bb_inc8(c, c->a);
    /* B143  21 3E ED     ld hl,ED3E */
    c->pc = 0xB143u;
    bb_set_hl(c, 0xED3Eu);
    /* B146  BE           cp a,(hl) */
    c->pc = 0xB146u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* B147  20 C0        jr nz,B109 */
    c->pc = 0xB147u;
    if (!(c->f & BB_F_Z)) goto LB109;
    /* B149  C9           ret */
    c->pc = 0xB149u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_B0AC(bb_cpu *c)
{
    /* B0AC  B0           or a,b */
    c->pc = 0xB0ACu;
    c->a = bb_or8(c, c->a, c->b);
    /* B0AD  B0           or a,b */
    c->pc = 0xB0ADu;
    c->a = bb_or8(c, c->a, c->b);
    /* B0AE  B0           or a,b */
    c->pc = 0xB0AEu;
    c->a = bb_or8(c, c->a, c->b);
    /* B0AF  B0           or a,b */
    c->pc = 0xB0AFu;
    c->a = bb_or8(c, c->a, c->b);
    /* B0B0  00           nop */
    c->pc = 0xB0B0u;
    (void)0;
    /* B0B1  00           nop */
    c->pc = 0xB0B1u;
    (void)0;
    /* B0B2  00           nop */
    c->pc = 0xB0B2u;
    (void)0;
    /* B0B3  00           nop */
    c->pc = 0xB0B3u;
    (void)0;
    /* B0B4  00           nop */
    c->pc = 0xB0B4u;
    (void)0;
    /* B0B5  00           nop */
    c->pc = 0xB0B5u;
    (void)0;
    /* B0B6  00           nop */
    c->pc = 0xB0B6u;
    (void)0;
    /* B0B7  00           nop */
    c->pc = 0xB0B7u;
    (void)0;
    /* B0B8  B8           cp a,b */
    c->pc = 0xB0B8u;
    bb_cp8(c, c->a, c->b);
    /* B0B9  B8           cp a,b */
    c->pc = 0xB0B9u;
    bb_cp8(c, c->a, c->b);
    /* B0BA  B8           cp a,b */
    c->pc = 0xB0BAu;
    bb_cp8(c, c->a, c->b);
    /* B0BB  B8           cp a,b */
    c->pc = 0xB0BBu;
    bb_cp8(c, c->a, c->b);
    /* B0BC  B4           or a,h */
    c->pc = 0xB0BCu;
    c->a = bb_or8(c, c->a, c->h);
    /* B0BD  B4           or a,h */
    c->pc = 0xB0BDu;
    c->a = bb_or8(c, c->a, c->h);
    /* B0BE  B4           or a,h */
    c->pc = 0xB0BEu;
    c->a = bb_or8(c, c->a, c->h);
    /* B0BF  B4           or a,h */
    c->pc = 0xB0BFu;
    c->a = bb_or8(c, c->a, c->h);
    /* B0C0  00           nop */
    c->pc = 0xB0C0u;
    (void)0;
    /* B0C1  00           nop */
    c->pc = 0xB0C1u;
    (void)0;
    /* B0C2  00           nop */
    c->pc = 0xB0C2u;
    (void)0;
    /* B0C3  00           nop */
    c->pc = 0xB0C3u;
    (void)0;
    /* B0C4  00           nop */
    c->pc = 0xB0C4u;
    (void)0;
    /* B0C5  00           nop */
    c->pc = 0xB0C5u;
    (void)0;
    /* B0C6  00           nop */
    c->pc = 0xB0C6u;
    (void)0;
    /* B0C7  00           nop */
    c->pc = 0xB0C7u;
    (void)0;
    /* B0C8  00           nop */
    c->pc = 0xB0C8u;
    (void)0;
    /* B0C9  00           nop */
    c->pc = 0xB0C9u;
    (void)0;
    /* B0CA  00           nop */
    c->pc = 0xB0CAu;
    (void)0;
    /* B0CB  00           nop */
    c->pc = 0xB0CBu;
    (void)0;
    /* B0CC  B8           cp a,b */
    c->pc = 0xB0CCu;
    bb_cp8(c, c->a, c->b);
    /* B0CD  B8           cp a,b */
    c->pc = 0xB0CDu;
    bb_cp8(c, c->a, c->b);
    /* B0CE  B8           cp a,b */
    c->pc = 0xB0CEu;
    bb_cp8(c, c->a, c->b);
    /* B0CF  B8           cp a,b */
    c->pc = 0xB0CFu;
    bb_cp8(c, c->a, c->b);
    /* B0D0  38 60        jr c,B132 */
    c->pc = 0xB0D0u;
    if ((c->f & BB_F_C)) {
        bb_call(c, 0xB132u);
        return;
    }
}

