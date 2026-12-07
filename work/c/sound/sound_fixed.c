/*
 * bbtool generated file - do not edit by hand.
 * CPU:   sound
 * SPACE: fixed
 * PART:  1
 * FUNCTIONS: 15 (direct 14, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void snd_sub_0000(bb_cpu *c)
{
    /* 0000  00           nop */
    c->pc = 0x0000u;
    (void)0;
    /* 0001  00           nop */
    c->pc = 0x0001u;
    (void)0;
    /* 0002  00           nop */
    c->pc = 0x0002u;
    (void)0;
    /* 0003  C3 DC 00     jp 00DC */
    c->pc = 0x0003u;
    goto L00DC;
L00DC:
    /* 00DC  32 02 B0     ld (B002),a */
    c->pc = 0x00DCu;
    WR8(0xB002u, c->a);
    /* 00DF  3A 00 B0     ld a,(B000) */
    c->pc = 0x00DFu;
    c->a = RD8(0xB000u);
    /* 00E2  F3           di */
    c->pc = 0x00E2u;
    bb_di(c);
    /* 00E3  ED 56        im 1 */
    c->pc = 0x00E3u;
    bb_im(c, 1u);
    /* 00E5  31 00 90     ld sp,9000 */
    c->pc = 0x00E5u;
    c->sp = 0x9000u;
    /* 00E8  21 00 80     ld hl,8000 */
    c->pc = 0x00E8u;
    bb_set_hl(c, 0x8000u);
    /* 00EB  3E 90        ld a,90 */
    c->pc = 0x00EBu;
    c->a = 0x90u;
    /* 00ED  06 00        ld b,00 */
    c->pc = 0x00EDu;
    c->b = 0x00u;
L00EF:
    /* 00EF  70           ld (hl),b */
    c->pc = 0x00EFu;
    WR8(bb_get_hl(c), c->b);
    /* 00F0  23           inc hl */
    c->pc = 0x00F0u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 00F1  BC           cp a,h */
    c->pc = 0x00F1u;
    bb_cp8(c, c->a, c->h);
    /* 00F2  20 FB        jr nz,00EF */
    c->pc = 0x00F2u;
    if (!(c->f & BB_F_Z)) goto L00EF;
    /* 00F4  3E 00        ld a,00 */
    c->pc = 0x00F4u;
    c->a = 0x00u;
    /* 00F6  32 AA 8F     ld (8FAA),a */
    c->pc = 0x00F6u;
    WR8(0x8FAAu, c->a);
    /* 00F9  3E FF        ld a,FF */
    c->pc = 0x00F9u;
    c->a = 0xFFu;
    /* 00FB  32 11 80     ld (8011),a */
    c->pc = 0x00FBu;
    WR8(0x8011u, c->a);
    /* 00FE  32 12 80     ld (8012),a */
    c->pc = 0x00FEu;
    WR8(0x8012u, c->a);
    /* 0101  32 1B 80     ld (801B),a */
    c->pc = 0x0101u;
    WR8(0x801Bu, c->a);
    /* 0104  32 8B 80     ld (808B),a */
    c->pc = 0x0104u;
    WR8(0x808Bu, c->a);
    /* 0107  3E 01        ld a,01 */
    c->pc = 0x0107u;
    c->a = 0x01u;
    /* 0109  32 13 80     ld (8013),a */
    c->pc = 0x0109u;
    WR8(0x8013u, c->a);
    /* 010C  32 83 80     ld (8083),a */
    c->pc = 0x010Cu;
    WR8(0x8083u, c->a);
    /* 010F  3E 2D        ld a,2D */
    c->pc = 0x010Fu;
    c->a = 0x2Du;
    /* 0111  32 00 90     ld (9000),a */
    c->pc = 0x0111u;
    WR8(0x9000u, c->a);
    /* 0114  21 00 90     ld hl,9000 */
    c->pc = 0x0114u;
    bb_set_hl(c, 0x9000u);
    /* 0117  11 50 01     ld de,0150 */
    c->pc = 0x0117u;
    bb_set_de(c, 0x0150u);
    /* 011A  4B           ld c,e */
    c->pc = 0x011Au;
    c->c = c->e;
    /* 011B  06 06        ld b,06 */
    c->pc = 0x011Bu;
    c->b = 0x06u;
L011D:
    /* 011D  CB 23        sla e */
    c->pc = 0x011Du;
    c->e = bb_sla(c, c->e);
    /* 011F  CB 12        rl d */
    c->pc = 0x011Fu;
    c->d = bb_rl(c, c->d);
    /* 0121  10 FA        djnz 011D */
    c->pc = 0x0121u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L011D;
    /* 0123  06 24        ld b,24 */
    c->pc = 0x0123u;
    c->b = 0x24u;
    /* 0125  7A           ld a,d */
    c->pc = 0x0125u;
    c->a = c->d;
    /* 0126  CD D6 1D     call 1DD6 */
    c->pc = 0x0126u;
    bb_push16(c, 0x0129u);
    bb_call(c, 0x1DD6u);
    /* 0129  06 25        ld b,25 */
    c->pc = 0x0129u;
    c->b = 0x25u;
    /* 012B  79           ld a,c */
    c->pc = 0x012Bu;
    c->a = c->c;
    /* 012C  E6 03        and a,03 */
    c->pc = 0x012Cu;
    c->a = bb_and8(c, c->a, 0x03u);
    /* 012E  CD D6 1D     call 1DD6 */
    c->pc = 0x012Eu;
    bb_push16(c, 0x0131u);
    bb_call(c, 0x1DD6u);
    /* 0131  06 26        ld b,26 */
    c->pc = 0x0131u;
    c->b = 0x26u;
    /* 0133  3E D5        ld a,D5 */
    c->pc = 0x0133u;
    c->a = 0xD5u;
    /* 0135  CD D6 1D     call 1DD6 */
    c->pc = 0x0135u;
    bb_push16(c, 0x0138u);
    bb_call(c, 0x1DD6u);
    /* 0138  06 27        ld b,27 */
    c->pc = 0x0138u;
    c->b = 0x27u;
    /* 013A  3E 3F        ld a,3F */
    c->pc = 0x013Au;
    c->a = 0x3Fu;
    /* 013C  CD D6 1D     call 1DD6 */
    c->pc = 0x013Cu;
    bb_push16(c, 0x013Fu);
    bb_call(c, 0x1DD6u);
    /* 013F  E6 0F        and a,0F */
    c->pc = 0x013Fu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 0141  32 9E 8F     ld (8F9E),a */
    c->pc = 0x0141u;
    WR8(0x8F9Eu, c->a);
    /* 0144  CD 7A 01     call 017A */
    c->pc = 0x0144u;
    bb_push16(c, 0x0147u);
    bb_call(c, 0x017Au);
    /* 0147  21 00 A0     ld hl,A000 */
    c->pc = 0x0147u;
    bb_set_hl(c, 0xA000u);
    /* 014A  06 02        ld b,02 */
    c->pc = 0x014Au;
    c->b = 0x02u;
    /* 014C  3E 54        ld a,54 */
    c->pc = 0x014Cu;
    c->a = 0x54u;
    /* 014E  CD CB 0E     call 0ECB */
    c->pc = 0x014Eu;
    bb_push16(c, 0x0151u);
    bb_call(c, 0x0ECBu);
    /* 0151  06 03        ld b,03 */
    c->pc = 0x0151u;
    c->b = 0x03u;
    /* 0153  3E D5        ld a,D5 */
    c->pc = 0x0153u;
    c->a = 0xD5u;
    /* 0155  CD CB 0E     call 0ECB */
    c->pc = 0x0155u;
    bb_push16(c, 0x0158u);
    bb_call(c, 0x0ECBu);
    /* 0158  06 04        ld b,04 */
    c->pc = 0x0158u;
    c->b = 0x04u;
    /* 015A  3E 80        ld a,80 */
    c->pc = 0x015Au;
    c->a = 0x80u;
    /* 015C  CD CB 0E     call 0ECB */
    c->pc = 0x015Cu;
    bb_push16(c, 0x015Fu);
    bb_call(c, 0x0ECBu);
    /* 015F  3E 01        ld a,01 */
    c->pc = 0x015Fu;
    c->a = 0x01u;
    /* 0161  CD CB 0E     call 0ECB */
    c->pc = 0x0161u;
    bb_push16(c, 0x0164u);
    bb_call(c, 0x0ECBu);
    /* 0164  3E E0        ld a,E0 */
    c->pc = 0x0164u;
    c->a = 0xE0u;
    /* 0166  32 00 B0     ld (B000),a */
    c->pc = 0x0166u;
    WR8(0xB000u, c->a);
    /* 0169  32 01 B0     ld (B001),a */
    c->pc = 0x0169u;
    WR8(0xB001u, c->a);
    /* 016C  FB           ei */
    c->pc = 0x016Cu;
    bb_ei(c);
L016D:
    /* 016D  F3           di */
    c->pc = 0x016Du;
    bb_di(c);
    /* 016E  CD A3 02     call 02A3 */
    c->pc = 0x016Eu;
    bb_push16(c, 0x0171u);
    bb_call(c, 0x02A3u);
    /* 0171  FB           ei */
    c->pc = 0x0171u;
    bb_ei(c);
    /* 0172  CD 4D 02     call 024D */
    c->pc = 0x0172u;
    bb_push16(c, 0x0175u);
    bb_call(c, 0x024Du);
    /* 0175  CD 68 02     call 0268 */
    c->pc = 0x0175u;
    bb_push16(c, 0x0178u);
    bb_call(c, 0x0268u);
    /* 0178  18 F3        jr 016D */
    c->pc = 0x0178u;
    goto L016D;
}


void snd_sub_0008(bb_cpu *c)
{
    /* 0008  00           nop */
    c->pc = 0x0008u;
    (void)0;
    /* 0009  00           nop */
    c->pc = 0x0009u;
    (void)0;
    /* 000A  00           nop */
    c->pc = 0x000Au;
    (void)0;
    /* 000B  00           nop */
    c->pc = 0x000Bu;
    (void)0;
    /* 000C  00           nop */
    c->pc = 0x000Cu;
    (void)0;
    /* 000D  00           nop */
    c->pc = 0x000Du;
    (void)0;
    /* 000E  00           nop */
    c->pc = 0x000Eu;
    (void)0;
    /* 000F  00           nop */
    c->pc = 0x000Fu;
    (void)0;
    /* 0010  00           nop */
    c->pc = 0x0010u;
    (void)0;
    /* 0011  00           nop */
    c->pc = 0x0011u;
    (void)0;
    /* 0012  00           nop */
    c->pc = 0x0012u;
    (void)0;
    /* 0013  00           nop */
    c->pc = 0x0013u;
    (void)0;
    /* 0014  00           nop */
    c->pc = 0x0014u;
    (void)0;
    /* 0015  00           nop */
    c->pc = 0x0015u;
    (void)0;
    /* 0016  00           nop */
    c->pc = 0x0016u;
    (void)0;
    /* 0017  00           nop */
    c->pc = 0x0017u;
    (void)0;
    /* 0018  00           nop */
    c->pc = 0x0018u;
    (void)0;
    /* 0019  00           nop */
    c->pc = 0x0019u;
    (void)0;
    /* 001A  00           nop */
    c->pc = 0x001Au;
    (void)0;
    /* 001B  00           nop */
    c->pc = 0x001Bu;
    (void)0;
    /* 001C  00           nop */
    c->pc = 0x001Cu;
    (void)0;
    /* 001D  00           nop */
    c->pc = 0x001Du;
    (void)0;
    /* 001E  00           nop */
    c->pc = 0x001Eu;
    (void)0;
    /* 001F  00           nop */
    c->pc = 0x001Fu;
    (void)0;
    /* 0020  00           nop */
    c->pc = 0x0020u;
    (void)0;
    /* 0021  00           nop */
    c->pc = 0x0021u;
    (void)0;
    /* 0022  00           nop */
    c->pc = 0x0022u;
    (void)0;
    /* 0023  00           nop */
    c->pc = 0x0023u;
    (void)0;
    /* 0024  00           nop */
    c->pc = 0x0024u;
    (void)0;
    /* 0025  00           nop */
    c->pc = 0x0025u;
    (void)0;
    /* 0026  00           nop */
    c->pc = 0x0026u;
    (void)0;
    /* 0027  00           nop */
    c->pc = 0x0027u;
    (void)0;
    /* 0028  00           nop */
    c->pc = 0x0028u;
    (void)0;
    /* 0029  00           nop */
    c->pc = 0x0029u;
    (void)0;
    /* 002A  00           nop */
    c->pc = 0x002Au;
    (void)0;
    /* 002B  00           nop */
    c->pc = 0x002Bu;
    (void)0;
    /* 002C  00           nop */
    c->pc = 0x002Cu;
    (void)0;
    /* 002D  00           nop */
    c->pc = 0x002Du;
    (void)0;
    /* 002E  00           nop */
    c->pc = 0x002Eu;
    (void)0;
    /* 002F  00           nop */
    c->pc = 0x002Fu;
    (void)0;
    /* 0030  00           nop */
    c->pc = 0x0030u;
    (void)0;
    /* 0031  00           nop */
    c->pc = 0x0031u;
    (void)0;
    /* 0032  00           nop */
    c->pc = 0x0032u;
    (void)0;
    /* 0033  00           nop */
    c->pc = 0x0033u;
    (void)0;
    /* 0034  00           nop */
    c->pc = 0x0034u;
    (void)0;
    /* 0035  00           nop */
    c->pc = 0x0035u;
    (void)0;
    /* 0036  00           nop */
    c->pc = 0x0036u;
    (void)0;
    /* 0037  00           nop */
    c->pc = 0x0037u;
    (void)0;
    /* 0038  C3 95 01     jp 0195 */
    c->pc = 0x0038u;
    goto L0195;
L0195:
    /* 0195  F5           push af */
    c->pc = 0x0195u;
    bb_push16(c, bb_get_af(c));
    /* 0196  C5           push bc */
    c->pc = 0x0196u;
    bb_push16(c, bb_get_bc(c));
    /* 0197  D5           push de */
    c->pc = 0x0197u;
    bb_push16(c, bb_get_de(c));
    /* 0198  E5           push hl */
    c->pc = 0x0198u;
    bb_push16(c, bb_get_hl(c));
    /* 0199  DD E5        push ix */
    c->pc = 0x0199u;
    bb_push16(c, c->ix);
    /* 019B  FD E5        push iy */
    c->pc = 0x019Bu;
    bb_push16(c, c->iy);
    /* 019D  CD 2B 02     call 022B */
    c->pc = 0x019Du;
    bb_push16(c, 0x01A0u);
    bb_call(c, 0x022Bu);
L01A0:
    /* 01A0  3A 00 90     ld a,(9000) */
    c->pc = 0x01A0u;
    c->a = RD8(0x9000u);
    /* 01A3  E6 03        and a,03 */
    c->pc = 0x01A3u;
    c->a = bb_and8(c, c->a, 0x03u);
    /* 01A5  28 F9        jr z,01A0 */
    c->pc = 0x01A5u;
    if ((c->f & BB_F_Z)) goto L01A0;
    /* 01A7  CB 47        bit 0,a */
    c->pc = 0x01A7u;
    bb_bit(c, 0u, c->a, c->a);
    /* 01A9  28 1B        jr z,01C6 */
    c->pc = 0x01A9u;
    if ((c->f & BB_F_Z)) goto L01C6;
    /* 01AB  F5           push af */
    c->pc = 0x01ABu;
    bb_push16(c, bb_get_af(c));
    /* 01AC  21 00 90     ld hl,9000 */
    c->pc = 0x01ACu;
    bb_set_hl(c, 0x9000u);
    /* 01AF  06 27        ld b,27 */
    c->pc = 0x01AFu;
    c->b = 0x27u;
    /* 01B1  3A 9F 8F     ld a,(8F9F) */
    c->pc = 0x01B1u;
    c->a = RD8(0x8F9Fu);
    /* 01B4  CB 47        bit 0,a */
    c->pc = 0x01B4u;
    bb_bit(c, 0u, c->a, c->a);
    /* 01B6  3E 1F        ld a,1F */
    c->pc = 0x01B6u;
    c->a = 0x1Fu;
    /* 01B8  28 02        jr z,01BC */
    c->pc = 0x01B8u;
    if ((c->f & BB_F_Z)) goto L01BC;
    /* 01BA  3E 5F        ld a,5F */
    c->pc = 0x01BAu;
    c->a = 0x5Fu;
L01BC:
    /* 01BC  CD D6 1D     call 1DD6 */
    c->pc = 0x01BCu;
    bb_push16(c, 0x01BFu);
    bb_call(c, 0x1DD6u);
    /* 01BF  CD D8 04     call 04D8 */
    c->pc = 0x01BFu;
    bb_push16(c, 0x01C2u);
    bb_call(c, 0x04D8u);
    /* 01C2  CD 35 05     call 0535 */
    c->pc = 0x01C2u;
    bb_push16(c, 0x01C5u);
    bb_call(c, 0x0535u);
    /* 01C5  F1           pop af */
    c->pc = 0x01C5u;
    bb_set_af(c, bb_pop16(c));
L01C6:
    /* 01C6  CB 4F        bit 1,a */
    c->pc = 0x01C6u;
    bb_bit(c, 1u, c->a, c->a);
    /* 01C8  28 1B        jr z,01E5 */
    c->pc = 0x01C8u;
    if ((c->f & BB_F_Z)) goto L01E5;
    /* 01CA  F5           push af */
    c->pc = 0x01CAu;
    bb_push16(c, bb_get_af(c));
    /* 01CB  21 00 90     ld hl,9000 */
    c->pc = 0x01CBu;
    bb_set_hl(c, 0x9000u);
    /* 01CE  06 27        ld b,27 */
    c->pc = 0x01CEu;
    c->b = 0x27u;
    /* 01D0  3A 9F 8F     ld a,(8F9F) */
    c->pc = 0x01D0u;
    c->a = RD8(0x8F9Fu);
    /* 01D3  CB 47        bit 0,a */
    c->pc = 0x01D3u;
    bb_bit(c, 0u, c->a, c->a);
    /* 01D5  3E 2F        ld a,2F */
    c->pc = 0x01D5u;
    c->a = 0x2Fu;
    /* 01D7  28 02        jr z,01DB */
    c->pc = 0x01D7u;
    if ((c->f & BB_F_Z)) goto L01DB;
    /* 01D9  3E 6F        ld a,6F */
    c->pc = 0x01D9u;
    c->a = 0x6Fu;
L01DB:
    /* 01DB  CD D6 1D     call 1DD6 */
    c->pc = 0x01DBu;
    bb_push16(c, 0x01DEu);
    bb_call(c, 0x1DD6u);
    /* 01DE  CD 5E 12     call 125E */
    c->pc = 0x01DEu;
    bb_push16(c, 0x01E1u);
    bb_call(c, 0x125Eu);
    /* 01E1  CD 5B 22     call 225B */
    c->pc = 0x01E1u;
    bb_push16(c, 0x01E4u);
    bb_call(c, 0x225Bu);
    /* 01E4  F1           pop af */
    c->pc = 0x01E4u;
    bb_set_af(c, bb_pop16(c));
L01E5:
    /* 01E5  21 00 90     ld hl,9000 */
    c->pc = 0x01E5u;
    bb_set_hl(c, 0x9000u);
    /* 01E8  3A A8 8F     ld a,(8FA8) */
    c->pc = 0x01E8u;
    c->a = RD8(0x8FA8u);
    /* 01EB  CB 47        bit 0,a */
    c->pc = 0x01EBu;
    bb_bit(c, 0u, c->a, c->a);
    /* 01ED  28 30        jr z,021F */
    c->pc = 0x01EDu;
    if ((c->f & BB_F_Z)) goto L021F;
    /* 01EF  CB 87        res 0,a */
    c->pc = 0x01EFu;
    c->a = (uint8_t)(c->a & (uint8_t)~(1u << 0));
    /* 01F1  32 A8 8F     ld (8FA8),a */
    c->pc = 0x01F1u;
    WR8(0x8FA8u, c->a);
    /* 01F4  ED 5B A3 8F  ld de,(8FA3) */
    c->pc = 0x01F4u;
    bb_set_de(c, bb_read16(c, 0x8FA3u));
    /* 01F8  4B           ld c,e */
    c->pc = 0x01F8u;
    c->c = c->e;
    /* 01F9  06 06        ld b,06 */
    c->pc = 0x01F9u;
    c->b = 0x06u;
L01FB:
    /* 01FB  CB 23        sla e */
    c->pc = 0x01FBu;
    c->e = bb_sla(c, c->e);
    /* 01FD  CB 12        rl d */
    c->pc = 0x01FDu;
    c->d = bb_rl(c, c->d);
    /* 01FF  10 FA        djnz 01FB */
    c->pc = 0x01FFu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L01FB;
    /* 0201  06 24        ld b,24 */
    c->pc = 0x0201u;
    c->b = 0x24u;
    /* 0203  7A           ld a,d */
    c->pc = 0x0203u;
    c->a = c->d;
    /* 0204  CD D6 1D     call 1DD6 */
    c->pc = 0x0204u;
    bb_push16(c, 0x0207u);
    bb_call(c, 0x1DD6u);
    /* 0207  06 25        ld b,25 */
    c->pc = 0x0207u;
    c->b = 0x25u;
    /* 0209  79           ld a,c */
    c->pc = 0x0209u;
    c->a = c->c;
    /* 020A  E6 03        and a,03 */
    c->pc = 0x020Au;
    c->a = bb_and8(c, c->a, 0x03u);
    /* 020C  CD D6 1D     call 1DD6 */
    c->pc = 0x020Cu;
    bb_push16(c, 0x020Fu);
    bb_call(c, 0x1DD6u);
    /* 020F  06 27        ld b,27 */
    c->pc = 0x020Fu;
    c->b = 0x27u;
    /* 0211  3A 9F 8F     ld a,(8F9F) */
    c->pc = 0x0211u;
    c->a = RD8(0x8F9Fu);
    /* 0214  CB 47        bit 0,a */
    c->pc = 0x0214u;
    bb_bit(c, 0u, c->a, c->a);
    /* 0216  3E 1F        ld a,1F */
    c->pc = 0x0216u;
    c->a = 0x1Fu;
    /* 0218  28 02        jr z,021C */
    c->pc = 0x0218u;
    if ((c->f & BB_F_Z)) goto L021C;
    /* 021A  3E 5F        ld a,5F */
    c->pc = 0x021Au;
    c->a = 0x5Fu;
L021C:
    /* 021C  CD D6 1D     call 1DD6 */
    c->pc = 0x021Cu;
    bb_push16(c, 0x021Fu);
    bb_call(c, 0x1DD6u);
L021F:
    /* 021F  CD 79 02     call 0279 */
    c->pc = 0x021Fu;
    bb_push16(c, 0x0222u);
    bb_call(c, 0x0279u);
    /* 0222  FD E1        pop iy */
    c->pc = 0x0222u;
    c->iy = bb_pop16(c);
    /* 0224  DD E1        pop ix */
    c->pc = 0x0224u;
    c->ix = bb_pop16(c);
    /* 0226  E1           pop hl */
    c->pc = 0x0226u;
    bb_set_hl(c, bb_pop16(c));
    /* 0227  D1           pop de */
    c->pc = 0x0227u;
    bb_set_de(c, bb_pop16(c));
    /* 0228  C1           pop bc */
    c->pc = 0x0228u;
    bb_set_bc(c, bb_pop16(c));
    /* 0229  F1           pop af */
    c->pc = 0x0229u;
    bb_set_af(c, bb_pop16(c));
    /* 022A  C9           ret */
    c->pc = 0x022Au;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_0010(bb_cpu *c)
{
    /* 0010  00           nop */
    c->pc = 0x0010u;
    (void)0;
    /* 0011  00           nop */
    c->pc = 0x0011u;
    (void)0;
    /* 0012  00           nop */
    c->pc = 0x0012u;
    (void)0;
    /* 0013  00           nop */
    c->pc = 0x0013u;
    (void)0;
    /* 0014  00           nop */
    c->pc = 0x0014u;
    (void)0;
    /* 0015  00           nop */
    c->pc = 0x0015u;
    (void)0;
    /* 0016  00           nop */
    c->pc = 0x0016u;
    (void)0;
    /* 0017  00           nop */
    c->pc = 0x0017u;
    (void)0;
    /* 0018  00           nop */
    c->pc = 0x0018u;
    (void)0;
    /* 0019  00           nop */
    c->pc = 0x0019u;
    (void)0;
    /* 001A  00           nop */
    c->pc = 0x001Au;
    (void)0;
    /* 001B  00           nop */
    c->pc = 0x001Bu;
    (void)0;
    /* 001C  00           nop */
    c->pc = 0x001Cu;
    (void)0;
    /* 001D  00           nop */
    c->pc = 0x001Du;
    (void)0;
    /* 001E  00           nop */
    c->pc = 0x001Eu;
    (void)0;
    /* 001F  00           nop */
    c->pc = 0x001Fu;
    (void)0;
    /* 0020  00           nop */
    c->pc = 0x0020u;
    (void)0;
    /* 0021  00           nop */
    c->pc = 0x0021u;
    (void)0;
    /* 0022  00           nop */
    c->pc = 0x0022u;
    (void)0;
    /* 0023  00           nop */
    c->pc = 0x0023u;
    (void)0;
    /* 0024  00           nop */
    c->pc = 0x0024u;
    (void)0;
    /* 0025  00           nop */
    c->pc = 0x0025u;
    (void)0;
    /* 0026  00           nop */
    c->pc = 0x0026u;
    (void)0;
    /* 0027  00           nop */
    c->pc = 0x0027u;
    (void)0;
    /* 0028  00           nop */
    c->pc = 0x0028u;
    (void)0;
    /* 0029  00           nop */
    c->pc = 0x0029u;
    (void)0;
    /* 002A  00           nop */
    c->pc = 0x002Au;
    (void)0;
    /* 002B  00           nop */
    c->pc = 0x002Bu;
    (void)0;
    /* 002C  00           nop */
    c->pc = 0x002Cu;
    (void)0;
    /* 002D  00           nop */
    c->pc = 0x002Du;
    (void)0;
    /* 002E  00           nop */
    c->pc = 0x002Eu;
    (void)0;
    /* 002F  00           nop */
    c->pc = 0x002Fu;
    (void)0;
    /* 0030  00           nop */
    c->pc = 0x0030u;
    (void)0;
    /* 0031  00           nop */
    c->pc = 0x0031u;
    (void)0;
    /* 0032  00           nop */
    c->pc = 0x0032u;
    (void)0;
    /* 0033  00           nop */
    c->pc = 0x0033u;
    (void)0;
    /* 0034  00           nop */
    c->pc = 0x0034u;
    (void)0;
    /* 0035  00           nop */
    c->pc = 0x0035u;
    (void)0;
    /* 0036  00           nop */
    c->pc = 0x0036u;
    (void)0;
    /* 0037  00           nop */
    c->pc = 0x0037u;
    (void)0;
    /* 0038  C3 95 01     jp 0195 */
    c->pc = 0x0038u;
    bb_call(c, 0x0195u);
    return;
}


void snd_sub_0018(bb_cpu *c)
{
    /* 0018  00           nop */
    c->pc = 0x0018u;
    (void)0;
    /* 0019  00           nop */
    c->pc = 0x0019u;
    (void)0;
    /* 001A  00           nop */
    c->pc = 0x001Au;
    (void)0;
    /* 001B  00           nop */
    c->pc = 0x001Bu;
    (void)0;
    /* 001C  00           nop */
    c->pc = 0x001Cu;
    (void)0;
    /* 001D  00           nop */
    c->pc = 0x001Du;
    (void)0;
    /* 001E  00           nop */
    c->pc = 0x001Eu;
    (void)0;
    /* 001F  00           nop */
    c->pc = 0x001Fu;
    (void)0;
    /* 0020  00           nop */
    c->pc = 0x0020u;
    (void)0;
    /* 0021  00           nop */
    c->pc = 0x0021u;
    (void)0;
    /* 0022  00           nop */
    c->pc = 0x0022u;
    (void)0;
    /* 0023  00           nop */
    c->pc = 0x0023u;
    (void)0;
    /* 0024  00           nop */
    c->pc = 0x0024u;
    (void)0;
    /* 0025  00           nop */
    c->pc = 0x0025u;
    (void)0;
    /* 0026  00           nop */
    c->pc = 0x0026u;
    (void)0;
    /* 0027  00           nop */
    c->pc = 0x0027u;
    (void)0;
    /* 0028  00           nop */
    c->pc = 0x0028u;
    (void)0;
    /* 0029  00           nop */
    c->pc = 0x0029u;
    (void)0;
    /* 002A  00           nop */
    c->pc = 0x002Au;
    (void)0;
    /* 002B  00           nop */
    c->pc = 0x002Bu;
    (void)0;
    /* 002C  00           nop */
    c->pc = 0x002Cu;
    (void)0;
    /* 002D  00           nop */
    c->pc = 0x002Du;
    (void)0;
    /* 002E  00           nop */
    c->pc = 0x002Eu;
    (void)0;
    /* 002F  00           nop */
    c->pc = 0x002Fu;
    (void)0;
    /* 0030  00           nop */
    c->pc = 0x0030u;
    (void)0;
    /* 0031  00           nop */
    c->pc = 0x0031u;
    (void)0;
    /* 0032  00           nop */
    c->pc = 0x0032u;
    (void)0;
    /* 0033  00           nop */
    c->pc = 0x0033u;
    (void)0;
    /* 0034  00           nop */
    c->pc = 0x0034u;
    (void)0;
    /* 0035  00           nop */
    c->pc = 0x0035u;
    (void)0;
    /* 0036  00           nop */
    c->pc = 0x0036u;
    (void)0;
    /* 0037  00           nop */
    c->pc = 0x0037u;
    (void)0;
    /* 0038  C3 95 01     jp 0195 */
    c->pc = 0x0038u;
    bb_call(c, 0x0195u);
    return;
}


void snd_sub_001C(bb_cpu *c)
{
    /* 001C  00           nop */
    c->pc = 0x001Cu;
    (void)0;
    /* 001D  00           nop */
    c->pc = 0x001Du;
    (void)0;
    /* 001E  00           nop */
    c->pc = 0x001Eu;
    (void)0;
    /* 001F  00           nop */
    c->pc = 0x001Fu;
    (void)0;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x001Cu, "control falls off the recovered function");
    return;
}


void snd_sub_0020(bb_cpu *c)
{
    /* 0020  00           nop */
    c->pc = 0x0020u;
    (void)0;
    /* 0021  00           nop */
    c->pc = 0x0021u;
    (void)0;
    /* 0022  00           nop */
    c->pc = 0x0022u;
    (void)0;
    /* 0023  00           nop */
    c->pc = 0x0023u;
    (void)0;
    /* 0024  00           nop */
    c->pc = 0x0024u;
    (void)0;
    /* 0025  00           nop */
    c->pc = 0x0025u;
    (void)0;
    /* 0026  00           nop */
    c->pc = 0x0026u;
    (void)0;
    /* 0027  00           nop */
    c->pc = 0x0027u;
    (void)0;
    /* 0028  00           nop */
    c->pc = 0x0028u;
    (void)0;
    /* 0029  00           nop */
    c->pc = 0x0029u;
    (void)0;
    /* 002A  00           nop */
    c->pc = 0x002Au;
    (void)0;
    /* 002B  00           nop */
    c->pc = 0x002Bu;
    (void)0;
    /* 002C  00           nop */
    c->pc = 0x002Cu;
    (void)0;
    /* 002D  00           nop */
    c->pc = 0x002Du;
    (void)0;
    /* 002E  00           nop */
    c->pc = 0x002Eu;
    (void)0;
    /* 002F  00           nop */
    c->pc = 0x002Fu;
    (void)0;
    /* 0030  00           nop */
    c->pc = 0x0030u;
    (void)0;
    /* 0031  00           nop */
    c->pc = 0x0031u;
    (void)0;
    /* 0032  00           nop */
    c->pc = 0x0032u;
    (void)0;
    /* 0033  00           nop */
    c->pc = 0x0033u;
    (void)0;
    /* 0034  00           nop */
    c->pc = 0x0034u;
    (void)0;
    /* 0035  00           nop */
    c->pc = 0x0035u;
    (void)0;
    /* 0036  00           nop */
    c->pc = 0x0036u;
    (void)0;
    /* 0037  00           nop */
    c->pc = 0x0037u;
    (void)0;
    /* 0038  C3 95 01     jp 0195 */
    c->pc = 0x0038u;
    bb_call(c, 0x0195u);
    return;
}


void snd_sub_0028(bb_cpu *c)
{
    /* 0028  00           nop */
    c->pc = 0x0028u;
    (void)0;
    /* 0029  00           nop */
    c->pc = 0x0029u;
    (void)0;
    /* 002A  00           nop */
    c->pc = 0x002Au;
    (void)0;
    /* 002B  00           nop */
    c->pc = 0x002Bu;
    (void)0;
    /* 002C  00           nop */
    c->pc = 0x002Cu;
    (void)0;
    /* 002D  00           nop */
    c->pc = 0x002Du;
    (void)0;
    /* 002E  00           nop */
    c->pc = 0x002Eu;
    (void)0;
    /* 002F  00           nop */
    c->pc = 0x002Fu;
    (void)0;
    /* 0030  00           nop */
    c->pc = 0x0030u;
    (void)0;
    /* 0031  00           nop */
    c->pc = 0x0031u;
    (void)0;
    /* 0032  00           nop */
    c->pc = 0x0032u;
    (void)0;
    /* 0033  00           nop */
    c->pc = 0x0033u;
    (void)0;
    /* 0034  00           nop */
    c->pc = 0x0034u;
    (void)0;
    /* 0035  00           nop */
    c->pc = 0x0035u;
    (void)0;
    /* 0036  00           nop */
    c->pc = 0x0036u;
    (void)0;
    /* 0037  00           nop */
    c->pc = 0x0037u;
    (void)0;
    /* 0038  C3 95 01     jp 0195 */
    c->pc = 0x0038u;
    bb_call(c, 0x0195u);
    return;
}


void snd_sub_0030(bb_cpu *c)
{
    /* 0030  00           nop */
    c->pc = 0x0030u;
    (void)0;
    /* 0031  00           nop */
    c->pc = 0x0031u;
    (void)0;
    /* 0032  00           nop */
    c->pc = 0x0032u;
    (void)0;
    /* 0033  00           nop */
    c->pc = 0x0033u;
    (void)0;
    /* 0034  00           nop */
    c->pc = 0x0034u;
    (void)0;
    /* 0035  00           nop */
    c->pc = 0x0035u;
    (void)0;
    /* 0036  00           nop */
    c->pc = 0x0036u;
    (void)0;
    /* 0037  00           nop */
    c->pc = 0x0037u;
    (void)0;
    /* 0038  C3 95 01     jp 0195 */
    c->pc = 0x0038u;
    bb_call(c, 0x0195u);
    return;
}


void snd_sub_0038(bb_cpu *c)
{
    /* 0038  C3 95 01     jp 0195 */
    c->pc = 0x0038u;
    bb_call(c, 0x0195u);
    return;
}


void snd_sub_0040(bb_cpu *c)
{
    /* 0040  00           nop */
    c->pc = 0x0040u;
    (void)0;
    /* 0041  00           nop */
    c->pc = 0x0041u;
    (void)0;
    /* 0042  00           nop */
    c->pc = 0x0042u;
    (void)0;
    /* 0043  00           nop */
    c->pc = 0x0043u;
    (void)0;
    /* 0044  00           nop */
    c->pc = 0x0044u;
    (void)0;
    /* 0045  00           nop */
    c->pc = 0x0045u;
    (void)0;
    /* 0046  00           nop */
    c->pc = 0x0046u;
    (void)0;
    /* 0047  00           nop */
    c->pc = 0x0047u;
    (void)0;
    /* 0048  00           nop */
    c->pc = 0x0048u;
    (void)0;
    /* 0049  00           nop */
    c->pc = 0x0049u;
    (void)0;
    /* 004A  00           nop */
    c->pc = 0x004Au;
    (void)0;
    /* 004B  00           nop */
    c->pc = 0x004Bu;
    (void)0;
    /* 004C  00           nop */
    c->pc = 0x004Cu;
    (void)0;
    /* 004D  00           nop */
    c->pc = 0x004Du;
    (void)0;
    /* 004E  00           nop */
    c->pc = 0x004Eu;
    (void)0;
    /* 004F  00           nop */
    c->pc = 0x004Fu;
    (void)0;
    /* 0050  00           nop */
    c->pc = 0x0050u;
    (void)0;
    /* 0051  00           nop */
    c->pc = 0x0051u;
    (void)0;
    /* 0052  00           nop */
    c->pc = 0x0052u;
    (void)0;
    /* 0053  00           nop */
    c->pc = 0x0053u;
    (void)0;
    /* 0054  00           nop */
    c->pc = 0x0054u;
    (void)0;
    /* 0055  00           nop */
    c->pc = 0x0055u;
    (void)0;
    /* 0056  00           nop */
    c->pc = 0x0056u;
    (void)0;
    /* 0057  00           nop */
    c->pc = 0x0057u;
    (void)0;
    /* 0058  00           nop */
    c->pc = 0x0058u;
    (void)0;
    /* 0059  00           nop */
    c->pc = 0x0059u;
    (void)0;
    /* 005A  00           nop */
    c->pc = 0x005Au;
    (void)0;
    /* 005B  00           nop */
    c->pc = 0x005Bu;
    (void)0;
    /* 005C  00           nop */
    c->pc = 0x005Cu;
    (void)0;
    /* 005D  00           nop */
    c->pc = 0x005Du;
    (void)0;
    /* 005E  00           nop */
    c->pc = 0x005Eu;
    (void)0;
    /* 005F  00           nop */
    c->pc = 0x005Fu;
    (void)0;
    /* 0060  00           nop */
    c->pc = 0x0060u;
    (void)0;
    /* 0061  00           nop */
    c->pc = 0x0061u;
    (void)0;
    /* 0062  00           nop */
    c->pc = 0x0062u;
    (void)0;
    /* 0063  00           nop */
    c->pc = 0x0063u;
    (void)0;
    /* 0064  00           nop */
    c->pc = 0x0064u;
    (void)0;
    /* 0065  00           nop */
    c->pc = 0x0065u;
    (void)0;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0040u, "control falls off the recovered function");
    return;
}


void snd_sub_0066(bb_cpu *c)
{
    /* 0066  32 02 B0     ld (B002),a */
    c->pc = 0x0066u;
    WR8(0xB002u, c->a);
    /* 0069  F5           push af */
    c->pc = 0x0069u;
    bb_push16(c, bb_get_af(c));
    /* 006A  3A 00 B0     ld a,(B000) */
    c->pc = 0x006Au;
    c->a = RD8(0xB000u);
    /* 006D  C5           push bc */
    c->pc = 0x006Du;
    bb_push16(c, bb_get_bc(c));
    /* 006E  E5           push hl */
    c->pc = 0x006Eu;
    bb_push16(c, bb_get_hl(c));
    /* 006F  47           ld b,a */
    c->pc = 0x006Fu;
    c->b = c->a;
    /* 0070  3A 00 E0     ld a,(E000) */
    c->pc = 0x0070u;
    c->a = RD8(0xE000u);
    /* 0073  FE C3        cp a,C3 */
    c->pc = 0x0073u;
    bb_cp8(c, c->a, 0xC3u);
    /* 0075  20 09        jr nz,0080 */
    c->pc = 0x0075u;
    if (!(c->f & BB_F_Z)) goto L0080;
    /* 0077  78           ld a,b */
    c->pc = 0x0077u;
    c->a = c->b;
    /* 0078  CD 2D E0     call E02D */
    c->pc = 0x0078u;
    bb_push16(c, 0x007Bu);
    bb_call(c, 0xE02Du);
    /* 007B  0E 20        ld c,20 */
    c->pc = 0x007Bu;
    c->c = 0x20u;
    /* 007D  CD 0C E0     call E00C */
    c->pc = 0x007Du;
    bb_push16(c, 0x0080u);
    bb_call(c, 0xE00Cu);
L0080:
    /* 0080  78           ld a,b */
    c->pc = 0x0080u;
    c->a = c->b;
    /* 0081  CD B3 00     call 00B3 */
    c->pc = 0x0081u;
    bb_push16(c, 0x0084u);
    bb_call(c, 0x00B3u);
    /* 0084  30 25        jr nc,00AB */
    c->pc = 0x0084u;
    if (!(c->f & BB_F_C)) goto L00AB;
    /* 0086  FE FF        cp a,FF */
    c->pc = 0x0086u;
    bb_cp8(c, c->a, 0xFFu);
    /* 0088  30 21        jr nc,00AB */
    c->pc = 0x0088u;
    if (!(c->f & BB_F_C)) goto L00AB;
    /* 008A  47           ld b,a */
    c->pc = 0x008Au;
    c->b = c->a;
    /* 008B  3A 81 8F     ld a,(8F81) */
    c->pc = 0x008Bu;
    c->a = RD8(0x8F81u);
    /* 008E  4F           ld c,a */
    c->pc = 0x008Eu;
    c->c = c->a;
    /* 008F  3A 80 8F     ld a,(8F80) */
    c->pc = 0x008Fu;
    c->a = RD8(0x8F80u);
    /* 0092  3C           inc a */
    c->pc = 0x0092u;
    c->a = bb_inc8(c, c->a);
    /* 0093  E6 0F        and a,0F */
    c->pc = 0x0093u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 0095  B9           cp a,c */
    c->pc = 0x0095u;
    bb_cp8(c, c->a, c->c);
    /* 0096  20 01        jr nz,0099 */
    c->pc = 0x0096u;
    if (!(c->f & BB_F_Z)) goto L0099;
    /* 0098  0C           inc c */
    c->pc = 0x0098u;
    c->c = bb_inc8(c, c->c);
L0099:
    /* 0099  6F           ld l,a */
    c->pc = 0x0099u;
    c->l = c->a;
    /* 009A  26 00        ld h,00 */
    c->pc = 0x009Au;
    c->h = 0x00u;
    /* 009C  32 80 8F     ld (8F80),a */
    c->pc = 0x009Cu;
    WR8(0x8F80u, c->a);
    /* 009F  79           ld a,c */
    c->pc = 0x009Fu;
    c->a = c->c;
    /* 00A0  E6 0F        and a,0F */
    c->pc = 0x00A0u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 00A2  32 81 8F     ld (8F81),a */
    c->pc = 0x00A2u;
    WR8(0x8F81u, c->a);
    /* 00A5  78           ld a,b */
    c->pc = 0x00A5u;
    c->a = c->b;
    /* 00A6  01 82 8F     ld bc,8F82 */
    c->pc = 0x00A6u;
    bb_set_bc(c, 0x8F82u);
    /* 00A9  09           add hl,bc */
    c->pc = 0x00A9u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 00AA  77           ld (hl),a */
    c->pc = 0x00AAu;
    WR8(bb_get_hl(c), c->a);
L00AB:
    /* 00AB  E1           pop hl */
    c->pc = 0x00ABu;
    bb_set_hl(c, bb_pop16(c));
    /* 00AC  C1           pop bc */
    c->pc = 0x00ACu;
    bb_set_bc(c, bb_pop16(c));
    /* 00AD  F1           pop af */
    c->pc = 0x00ADu;
    bb_set_af(c, bb_pop16(c));
    /* 00AE  32 01 B0     ld (B001),a */
    c->pc = 0x00AEu;
    WR8(0xB001u, c->a);
    /* 00B1  ED 45        retn */
    c->pc = 0x00B1u;
    c->pc = bb_pop16(c);
    c->iff1 = c->iff2;
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   sound:fixed:0x0080
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void snd_sub_0080(bb_cpu *c)
{
    c->pc = 0x0080u;
    bb_unsupported(c, 0x0080u, "no instruction recovered");
    return;
}


void snd_sub_00B3(bb_cpu *c)
{
    /* 00B3  FE F0        cp a,F0 */
    c->pc = 0x00B3u;
    bb_cp8(c, c->a, 0xF0u);
    /* 00B5  30 23        jr nc,00DA */
    c->pc = 0x00B5u;
    if (!(c->f & BB_F_C)) goto L00DA;
    /* 00B7  47           ld b,a */
    c->pc = 0x00B7u;
    c->b = c->a;
    /* 00B8  3A 81 8F     ld a,(8F81) */
    c->pc = 0x00B8u;
    c->a = RD8(0x8F81u);
    /* 00BB  4F           ld c,a */
    c->pc = 0x00BBu;
    c->c = c->a;
    /* 00BC  3A 80 8F     ld a,(8F80) */
    c->pc = 0x00BCu;
    c->a = RD8(0x8F80u);
    /* 00BF  3C           inc a */
    c->pc = 0x00BFu;
    c->a = bb_inc8(c, c->a);
    /* 00C0  E6 0F        and a,0F */
    c->pc = 0x00C0u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 00C2  B9           cp a,c */
    c->pc = 0x00C2u;
    bb_cp8(c, c->a, c->c);
    /* 00C3  20 01        jr nz,00C6 */
    c->pc = 0x00C3u;
    if (!(c->f & BB_F_Z)) goto L00C6;
    /* 00C5  0C           inc c */
    c->pc = 0x00C5u;
    c->c = bb_inc8(c, c->c);
L00C6:
    /* 00C6  6F           ld l,a */
    c->pc = 0x00C6u;
    c->l = c->a;
    /* 00C7  26 00        ld h,00 */
    c->pc = 0x00C7u;
    c->h = 0x00u;
    /* 00C9  32 80 8F     ld (8F80),a */
    c->pc = 0x00C9u;
    WR8(0x8F80u, c->a);
    /* 00CC  79           ld a,c */
    c->pc = 0x00CCu;
    c->a = c->c;
    /* 00CD  E6 0F        and a,0F */
    c->pc = 0x00CDu;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 00CF  32 81 8F     ld (8F81),a */
    c->pc = 0x00CFu;
    WR8(0x8F81u, c->a);
    /* 00D2  78           ld a,b */
    c->pc = 0x00D2u;
    c->a = c->b;
    /* 00D3  01 82 8F     ld bc,8F82 */
    c->pc = 0x00D3u;
    bb_set_bc(c, 0x8F82u);
    /* 00D6  09           add hl,bc */
    c->pc = 0x00D6u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 00D7  77           ld (hl),a */
    c->pc = 0x00D7u;
    WR8(bb_get_hl(c), c->a);
    /* 00D8  A7           and a,a */
    c->pc = 0x00D8u;
    c->a = bb_and8(c, c->a, c->a);
    /* 00D9  C9           ret */
    c->pc = 0x00D9u;
    c->pc = bb_pop16(c);
    return;
L00DA:
    /* 00DA  37           scf */
    c->pc = 0x00DAu;
    bb_scf(c);
    /* 00DB  C9           ret */
    c->pc = 0x00DBu;
    c->pc = bb_pop16(c);
    return;
}


void snd_sub_00C0(bb_cpu *c)
{
    /* 00C0  E6 0F        and a,0F */
    c->pc = 0x00C0u;
    c->a = bb_and8(c, c->a, 0x0Fu);
    /* 00C2  B9           cp a,c */
    c->pc = 0x00C2u;
    bb_cp8(c, c->a, c->c);
    /* 00C3  20 01        jr nz,00C6 */
    c->pc = 0x00C3u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x00C6u);
        return;
    }
}


void snd_sub_0100(bb_cpu *c)
{
    /* 0100  80           add a,b */
    c->pc = 0x0100u;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 0101  32 1B 80     ld (801B),a */
    c->pc = 0x0101u;
    WR8(0x801Bu, c->a);
    /* 0104  32 8B 80     ld (808B),a */
    c->pc = 0x0104u;
    WR8(0x808Bu, c->a);
    /* 0107  3E 01        ld a,01 */
    c->pc = 0x0107u;
    c->a = 0x01u;
    /* 0109  32 13 80     ld (8013),a */
    c->pc = 0x0109u;
    WR8(0x8013u, c->a);
    /* 010C  32 83 80     ld (8083),a */
    c->pc = 0x010Cu;
    WR8(0x8083u, c->a);
    /* 010F  3E 2D        ld a,2D */
    c->pc = 0x010Fu;
    c->a = 0x2Du;
    /* 0111  32 00 90     ld (9000),a */
    c->pc = 0x0111u;
    WR8(0x9000u, c->a);
    /* 0114  21 00 90     ld hl,9000 */
    c->pc = 0x0114u;
    bb_set_hl(c, 0x9000u);
    /* 0117  11 50 01     ld de,0150 */
    c->pc = 0x0117u;
    bb_set_de(c, 0x0150u);
    /* 011A  4B           ld c,e */
    c->pc = 0x011Au;
    c->c = c->e;
    /* 011B  06 06        ld b,06 */
    c->pc = 0x011Bu;
    c->b = 0x06u;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0100u, "control falls off the recovered function");
    return;
}

