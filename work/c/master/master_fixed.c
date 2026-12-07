/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: fixed
 * PART:  1
 * FUNCTIONS: 29 (direct 28, reconstructed 0, unknown 1)
 * WARNING: unknown-fidelity functions stop at bb_unsupported(); they are
 * not equivalent C and must be reviewed.
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

void m_sub_0000(bb_cpu *c)
{
    /* 0000  F3           di */
    c->pc = 0x0000u;
    bb_di(c);
    /* 0001  ED 5E        im 2 */
    c->pc = 0x0001u;
    bb_im(c, 2u);
    /* 0003  C3 B9 00     jp 00B9 */
    c->pc = 0x0003u;
    goto L00B9;
L00B9:
    /* 00B9  3E 04        ld a,04 */
    c->pc = 0x00B9u;
    c->a = 0x04u;
    /* 00BB  32 40 FB     ld (FB40),a */
    c->pc = 0x00BBu;
    WR8(0xFB40u, c->a);
    /* 00BE  32 80 FA     ld (FA80),a */
    c->pc = 0x00BEu;
    WR8(0xFA80u, c->a);
    /* 00C1  21 00 E0     ld hl,E000 */
    c->pc = 0x00C1u;
    bb_set_hl(c, 0xE000u);
    /* 00C4  11 FE 17     ld de,17FE */
    c->pc = 0x00C4u;
    bb_set_de(c, 0x17FEu);
L00C7:
    /* 00C7  3E FF        ld a,FF */
    c->pc = 0x00C7u;
    c->a = 0xFFu;
    /* 00C9  77           ld (hl),a */
    c->pc = 0x00C9u;
    WR8(bb_get_hl(c), c->a);
    /* 00CA  BE           cp a,(hl) */
    c->pc = 0x00CAu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 00CB  C2 EF 01     jp nz,01EF */
    c->pc = 0x00CBu;
    if (!(c->f & BB_F_Z)) goto L01EF;
    /* 00CE  3E AA        ld a,AA */
    c->pc = 0x00CEu;
    c->a = 0xAAu;
    /* 00D0  77           ld (hl),a */
    c->pc = 0x00D0u;
    WR8(bb_get_hl(c), c->a);
    /* 00D1  BE           cp a,(hl) */
    c->pc = 0x00D1u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 00D2  C2 EF 01     jp nz,01EF */
    c->pc = 0x00D2u;
    if (!(c->f & BB_F_Z)) goto L01EF;
    /* 00D5  3E 55        ld a,55 */
    c->pc = 0x00D5u;
    c->a = 0x55u;
    /* 00D7  77           ld (hl),a */
    c->pc = 0x00D7u;
    WR8(bb_get_hl(c), c->a);
    /* 00D8  BE           cp a,(hl) */
    c->pc = 0x00D8u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 00D9  C2 EF 01     jp nz,01EF */
    c->pc = 0x00D9u;
    if (!(c->f & BB_F_Z)) goto L01EF;
    /* 00DC  AF           xor a,a */
    c->pc = 0x00DCu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 00DD  77           ld (hl),a */
    c->pc = 0x00DDu;
    WR8(bb_get_hl(c), c->a);
    /* 00DE  BE           cp a,(hl) */
    c->pc = 0x00DEu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 00DF  C2 EF 01     jp nz,01EF */
    c->pc = 0x00DFu;
    if (!(c->f & BB_F_Z)) goto L01EF;
    /* 00E2  23           inc hl */
    c->pc = 0x00E2u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 00E3  1B           dec de */
    c->pc = 0x00E3u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 00E4  7B           ld a,e */
    c->pc = 0x00E4u;
    c->a = c->e;
    /* 00E5  B2           or a,d */
    c->pc = 0x00E5u;
    c->a = bb_or8(c, c->a, c->d);
    /* 00E6  20 DF        jr nz,00C7 */
    c->pc = 0x00E6u;
    if (!(c->f & BB_F_Z)) goto L00C7;
    /* 00E8  32 80 FA     ld (FA80),a */
    c->pc = 0x00E8u;
    WR8(0xFA80u, c->a);
    /* 00EB  31 FE F7     ld sp,F7FE */
    c->pc = 0x00EBu;
    c->sp = 0xF7FEu;
    /* 00EE  CD 30 0B     call 0B30 */
    c->pc = 0x00EEu;
    bb_push16(c, 0x00F1u);
    bb_call(c, 0x0B30u);
    /* 00F1  21 01 FC     ld hl,FC01 */
    c->pc = 0x00F1u;
    bb_set_hl(c, 0xFC01u);
    /* 00F4  11 FF 03     ld de,03FF */
    c->pc = 0x00F4u;
    bb_set_de(c, 0x03FFu);
L00F7:
    /* 00F7  3E FF        ld a,FF */
    c->pc = 0x00F7u;
    c->a = 0xFFu;
    /* 00F9  77           ld (hl),a */
    c->pc = 0x00F9u;
    WR8(bb_get_hl(c), c->a);
    /* 00FA  BE           cp a,(hl) */
    c->pc = 0x00FAu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 00FB  C2 18 02     jp nz,0218 */
    c->pc = 0x00FBu;
    if (!(c->f & BB_F_Z)) goto L0218;
    /* 00FE  3E AA        ld a,AA */
    c->pc = 0x00FEu;
    c->a = 0xAAu;
    /* 0100  77           ld (hl),a */
    c->pc = 0x0100u;
    WR8(bb_get_hl(c), c->a);
    /* 0101  BE           cp a,(hl) */
    c->pc = 0x0101u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0102  C2 18 02     jp nz,0218 */
    c->pc = 0x0102u;
    if (!(c->f & BB_F_Z)) goto L0218;
    /* 0105  3E 55        ld a,55 */
    c->pc = 0x0105u;
    c->a = 0x55u;
    /* 0107  77           ld (hl),a */
    c->pc = 0x0107u;
    WR8(bb_get_hl(c), c->a);
    /* 0108  BE           cp a,(hl) */
    c->pc = 0x0108u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0109  C2 18 02     jp nz,0218 */
    c->pc = 0x0109u;
    if (!(c->f & BB_F_Z)) goto L0218;
    /* 010C  AF           xor a,a */
    c->pc = 0x010Cu;
    c->a = bb_xor8(c, c->a, c->a);
    /* 010D  77           ld (hl),a */
    c->pc = 0x010Du;
    WR8(bb_get_hl(c), c->a);
    /* 010E  BE           cp a,(hl) */
    c->pc = 0x010Eu;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 010F  C2 18 02     jp nz,0218 */
    c->pc = 0x010Fu;
    if (!(c->f & BB_F_Z)) goto L0218;
    /* 0112  23           inc hl */
    c->pc = 0x0112u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0113  1B           dec de */
    c->pc = 0x0113u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 0114  7B           ld a,e */
    c->pc = 0x0114u;
    c->a = c->e;
    /* 0115  B2           or a,d */
    c->pc = 0x0115u;
    c->a = bb_or8(c, c->a, c->d);
    /* 0116  20 DF        jr nz,00F7 */
    c->pc = 0x0116u;
    if (!(c->f & BB_F_Z)) goto L00F7;
    /* 0118  21 00 C0     ld hl,C000 */
    c->pc = 0x0118u;
    bb_set_hl(c, 0xC000u);
    /* 011B  01 00 20     ld bc,2000 */
    c->pc = 0x011Bu;
    bb_set_bc(c, 0x2000u);
    /* 011E  CD 50 0D     call 0D50 */
    c->pc = 0x011Eu;
    bb_push16(c, 0x0121u);
    bb_call(c, 0x0D50u);
    /* 0121  32 80 FA     ld (FA80),a */
    c->pc = 0x0121u;
    WR8(0xFA80u, c->a);
    /* 0124  21 94 FF     ld hl,FF94 */
    c->pc = 0x0124u;
    bb_set_hl(c, 0xFF94u);
    /* 0127  36 01        ld (hl),01 */
    c->pc = 0x0127u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0129  21 2E 0B     ld hl,0B2E */
    c->pc = 0x0129u;
    bb_set_hl(c, 0x0B2Eu);
    /* 012C  7C           ld a,h */
    c->pc = 0x012Cu;
    c->a = c->h;
    /* 012D  ED 47        ld i,a */
    c->pc = 0x012Du;
    c->i = c->a;
    /* 012F  7D           ld a,l */
    c->pc = 0x012Fu;
    c->a = c->l;
    /* 0130  32 00 FC     ld (FC00),a */
    c->pc = 0x0130u;
    WR8(0xFC00u, c->a);
    /* 0133  3E 44        ld a,44 */
    c->pc = 0x0133u;
    c->a = 0x44u;
    /* 0135  32 40 FB     ld (FB40),a */
    c->pc = 0x0135u;
    WR8(0xFB40u, c->a);
    /* 0138  21 00 40     ld hl,4000 */
    c->pc = 0x0138u;
    bb_set_hl(c, 0x4000u);
L013B:
    /* 013B  32 80 FA     ld (FA80),a */
    c->pc = 0x013Bu;
    WR8(0xFA80u, c->a);
    /* 013E  2B           dec hl */
    c->pc = 0x013Eu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) - 1u));
    /* 013F  7D           ld a,l */
    c->pc = 0x013Fu;
    c->a = c->l;
    /* 0140  B4           or a,h */
    c->pc = 0x0140u;
    c->a = bb_or8(c, c->a, c->h);
    /* 0141  20 F8        jr nz,013B */
    c->pc = 0x0141u;
    if (!(c->f & BB_F_Z)) goto L013B;
    /* 0143  3E 74        ld a,74 */
    c->pc = 0x0143u;
    c->a = 0x74u;
    /* 0145  32 40 FB     ld (FB40),a */
    c->pc = 0x0145u;
    WR8(0xFB40u, c->a);
    /* 0148  32 CB E1     ld (E1CB),a */
    c->pc = 0x0148u;
    WR8(0xE1CBu, c->a);
    /* 014B  21 03 FA     ld hl,FA03 */
    c->pc = 0x014Bu;
    bb_set_hl(c, 0xFA03u);
    /* 014E  36 FF        ld (hl),FF */
    c->pc = 0x014Eu;
    WR8(bb_get_hl(c), 0xFFu);
    /* 0150  21 03 FA     ld hl,FA03 */
    c->pc = 0x0150u;
    bb_set_hl(c, 0xFA03u);
    /* 0153  36 00        ld (hl),00 */
    c->pc = 0x0153u;
    WR8(bb_get_hl(c), 0x00u);
    /* 0155  32 80 FA     ld (FA80),a */
    c->pc = 0x0155u;
    WR8(0xFA80u, c->a);
L0158:
    /* 0158  3A 85 FC     ld a,(FC85) */
    c->pc = 0x0158u;
    c->a = RD8(0xFC85u);
    /* 015B  FE 37        cp a,37 */
    c->pc = 0x015Bu;
    bb_cp8(c, c->a, 0x37u);
    /* 015D  20 F9        jr nz,0158 */
    c->pc = 0x015Du;
    if (!(c->f & BB_F_Z)) goto L0158;
    /* 015F  CD 38 04     call 0438 */
    c->pc = 0x015Fu;
    bb_push16(c, 0x0162u);
    bb_call(c, 0x0438u);
    /* 0162  3A 20 FC     ld a,(FC20) */
    c->pc = 0x0162u;
    c->a = RD8(0xFC20u);
    /* 0165  CB 57        bit 2,a */
    c->pc = 0x0165u;
    bb_bit(c, 2u, c->a, c->a);
    /* 0167  20 08        jr nz,0171 */
    c->pc = 0x0167u;
    if (!(c->f & BB_F_Z)) goto L0171;
    /* 0169  3E 02        ld a,02 */
    c->pc = 0x0169u;
    c->a = 0x02u;
    /* 016B  CD 6C 02     call 026C */
    c->pc = 0x016Bu;
    bb_push16(c, 0x016Eu);
    bb_call(c, 0x026Cu);
    /* 016E  C3 00 80     jp 8000 */
    c->pc = 0x016Eu;
    goto L8000;
L0171:
    /* 0171  CD C8 0B     call 0BC8 */
    c->pc = 0x0171u;
    bb_push16(c, 0x0174u);
    bb_call(c, 0x0BC8u);
    /* 0174  3E EF        ld a,EF */
    c->pc = 0x0174u;
    c->a = 0xEFu;
    /* 0176  32 00 FA     ld (FA00),a */
    c->pc = 0x0176u;
    WR8(0xFA00u, c->a);
    /* 0179  CD 31 04     call 0431 */
    c->pc = 0x0179u;
    bb_push16(c, 0x017Cu);
    bb_call(c, 0x0431u);
    /* 017C  CD 49 34     call 3449 */
    c->pc = 0x017Cu;
    bb_push16(c, 0x017Fu);
    bb_call(c, 0x3449u);
    /* 017F  CD E1 31     call 31E1 */
    c->pc = 0x017Fu;
    bb_push16(c, 0x0182u);
    bb_call(c, 0x31E1u);
    /* 0182  CD 1C 03     call 031C */
    c->pc = 0x0182u;
    bb_push16(c, 0x0185u);
    bb_call(c, 0x031Cu);
    /* 0185  CD 72 03     call 0372 */
    c->pc = 0x0185u;
    bb_push16(c, 0x0188u);
    bb_call(c, 0x0372u);
    /* 0188  3E 03        ld a,03 */
    c->pc = 0x0188u;
    c->a = 0x03u;
    /* 018A  CD 6C 02     call 026C */
    c->pc = 0x018Au;
    bb_push16(c, 0x018Du);
    bb_call(c, 0x026Cu);
    /* 018D  CD ED 24     call 24ED */
    c->pc = 0x018Du;
    bb_push16(c, 0x0190u);
    bb_call(c, 0x24EDu);
    /* 0190  CD 9B 02     call 029B */
    c->pc = 0x0190u;
    bb_push16(c, 0x0193u);
    bb_call(c, 0x029Bu);
    /* 0193  3E 00        ld a,00 */
    c->pc = 0x0193u;
    c->a = 0x00u;
    /* 0195  32 00 FA     ld (FA00),a */
    c->pc = 0x0195u;
    WR8(0xFA00u, c->a);
    /* 0198  21 CD E1     ld hl,E1CD */
    c->pc = 0x0198u;
    bb_set_hl(c, 0xE1CDu);
    /* 019B  11 00 DD     ld de,DD00 */
    c->pc = 0x019Bu;
    bb_set_de(c, 0xDD00u);
    /* 019E  01 68 01     ld bc,0168 */
    c->pc = 0x019Eu;
    bb_set_bc(c, 0x0168u);
    /* 01A1  ED B0        ldir */
    c->pc = 0x01A1u;
    bb_ldir(c);
    /* 01A3  21 94 E1     ld hl,E194 */
    c->pc = 0x01A3u;
    bb_set_hl(c, 0xE194u);
    /* 01A6  36 01        ld (hl),01 */
    c->pc = 0x01A6u;
    WR8(bb_get_hl(c), 0x01u);
    /* 01A8  3E 2D        ld a,2D */
    c->pc = 0x01A8u;
    c->a = 0x2Du;
    /* 01AA  32 00 FA     ld (FA00),a */
    c->pc = 0x01AAu;
    WR8(0xFA00u, c->a);
    /* 01AD  CD 27 04     call 0427 */
    c->pc = 0x01ADu;
    bb_push16(c, 0x01B0u);
    bb_call(c, 0x0427u);
    /* 01B0  2A 82 FC     ld hl,(FC82) */
    c->pc = 0x01B0u;
    bb_set_hl(c, bb_read16(c, 0xFC82u));
    /* 01B3  7C           ld a,h */
    c->pc = 0x01B3u;
    c->a = c->h;
    /* 01B4  B5           or a,l */
    c->pc = 0x01B4u;
    c->a = bb_or8(c, c->a, c->l);
    /* 01B5  28 0D        jr z,01C4 */
    c->pc = 0x01B5u;
    if ((c->f & BB_F_Z)) goto L01C4;
    /* 01B7  21 54 02     ld hl,0254 */
    c->pc = 0x01B7u;
    bb_set_hl(c, 0x0254u);
    /* 01BA  11 A0 D7     ld de,D7A0 */
    c->pc = 0x01BAu;
    bb_set_de(c, 0xD7A0u);
    /* 01BD  0E 00        ld c,00 */
    c->pc = 0x01BDu;
    c->c = 0x00u;
    /* 01BF  CD 9A 0E     call 0E9A */
    c->pc = 0x01BFu;
    bb_push16(c, 0x01C2u);
    bb_call(c, 0x0E9Au);
    /* 01C2  18 48        jr 020C */
    c->pc = 0x01C2u;
    goto L020C;
L01C4:
    /* 01C4  3A 7D FC     ld a,(FC7D) */
    c->pc = 0x01C4u;
    c->a = RD8(0xFC7Du);
    /* 01C7  A7           and a,a */
    c->pc = 0x01C7u;
    c->a = bb_and8(c, c->a, c->a);
    /* 01C8  28 0D        jr z,01D7 */
    c->pc = 0x01C8u;
    if ((c->f & BB_F_Z)) goto L01D7;
    /* 01CA  21 62 02     ld hl,0262 */
    c->pc = 0x01CAu;
    bb_set_hl(c, 0x0262u);
    /* 01CD  11 20 D8     ld de,D820 */
    c->pc = 0x01CDu;
    bb_set_de(c, 0xD820u);
    /* 01D0  0E 00        ld c,00 */
    c->pc = 0x01D0u;
    c->c = 0x00u;
    /* 01D2  CD 9A 0E     call 0E9A */
    c->pc = 0x01D2u;
    bb_push16(c, 0x01D5u);
    bb_call(c, 0x0E9Au);
    /* 01D5  18 35        jr 020C */
    c->pc = 0x01D5u;
    goto L020C;
L01D7:
    /* 01D7  3E 00        ld a,00 */
    c->pc = 0x01D7u;
    c->a = 0x00u;
    /* 01D9  F7           rst 30h */
    c->pc = 0x01D9u;
    bb_push16(c, 0x01DAu);
    bb_call(c, 0x30u);
    /* 01DA  21 98 FF     ld hl,FF98 */
    c->pc = 0x01DAu;
    bb_set_hl(c, 0xFF98u);
    /* 01DD  36 47        ld (hl),47 */
    c->pc = 0x01DDu;
    WR8(bb_get_hl(c), 0x47u);
    /* 01DF  3E AA        ld a,AA */
    c->pc = 0x01DFu;
    c->a = 0xAAu;
    /* 01E1  CD E0 0E     call 0EE0 */
    c->pc = 0x01E1u;
    bb_push16(c, 0x01E4u);
    bb_call(c, 0x0EE0u);
    /* 01E4  32 80 FA     ld (FA80),a */
    c->pc = 0x01E4u;
    WR8(0xFA80u, c->a);
    /* 01E7  21 1F FC     ld hl,FC1F */
    c->pc = 0x01E7u;
    bb_set_hl(c, 0xFC1Fu);
    /* 01EA  CB C6        set 0,(hl) */
    c->pc = 0x01EAu;
    WR8(bb_get_hl(c), (uint8_t)(RD8(bb_get_hl(c)) | (uint8_t)(1u << 0)));
    /* 01EC  FB           ei */
    c->pc = 0x01ECu;
    bb_ei(c);
L01ED:
    /* 01ED  18 FE        jr 01ED */
    c->pc = 0x01EDu;
    goto L01ED;
L01EF:
    /* 01EF  31 FE F7     ld sp,F7FE */
    c->pc = 0x01EFu;
    c->sp = 0xF7FEu;
    /* 01F2  3A 20 FC     ld a,(FC20) */
    c->pc = 0x01F2u;
    c->a = RD8(0xFC20u);
    /* 01F5  FE 05        cp a,05 */
    c->pc = 0x01F5u;
    bb_cp8(c, c->a, 0x05u);
    /* 01F7  20 08        jr nz,0201 */
    c->pc = 0x01F7u;
    if (!(c->f & BB_F_Z)) goto L0201;
    /* 01F9  CD 31 04     call 0431 */
    c->pc = 0x01F9u;
    bb_push16(c, 0x01FCu);
    bb_call(c, 0x0431u);
    /* 01FC  21 00 F8     ld hl,F800 */
    c->pc = 0x01FCu;
    bb_set_hl(c, 0xF800u);
    /* 01FF  36 FE        ld (hl),FE */
    c->pc = 0x01FFu;
    WR8(bb_get_hl(c), 0xFEu);
L0201:
    /* 0201  21 34 02     ld hl,0234 */
    c->pc = 0x0201u;
    bb_set_hl(c, 0x0234u);
    /* 0204  11 60 D7     ld de,D760 */
    c->pc = 0x0204u;
    bb_set_de(c, 0xD760u);
    /* 0207  0E 00        ld c,00 */
    c->pc = 0x0207u;
    c->c = 0x00u;
    /* 0209  CD 9A 0E     call 0E9A */
    c->pc = 0x0209u;
    bb_push16(c, 0x020Cu);
    bb_call(c, 0x0E9Au);
L020C:
    /* 020C  3E 40        ld a,40 */
    c->pc = 0x020Cu;
    c->a = 0x40u;
    /* 020E  32 40 FB     ld (FB40),a */
    c->pc = 0x020Eu;
    WR8(0xFB40u, c->a);
    /* 0211  21 98 FF     ld hl,FF98 */
    c->pc = 0x0211u;
    bb_set_hl(c, 0xFF98u);
    /* 0214  36 00        ld (hl),00 */
    c->pc = 0x0214u;
    WR8(bb_get_hl(c), 0x00u);
L0216:
    /* 0216  18 FE        jr 0216 */
    c->pc = 0x0216u;
    goto L0216;
L0218:
    /* 0218  3A 20 FC     ld a,(FC20) */
    c->pc = 0x0218u;
    c->a = RD8(0xFC20u);
    /* 021B  FE 05        cp a,05 */
    c->pc = 0x021Bu;
    bb_cp8(c, c->a, 0x05u);
    /* 021D  20 08        jr nz,0227 */
    c->pc = 0x021Du;
    if (!(c->f & BB_F_Z)) goto L0227;
    /* 021F  CD 31 04     call 0431 */
    c->pc = 0x021Fu;
    bb_push16(c, 0x0222u);
    bb_call(c, 0x0431u);
    /* 0222  21 00 F8     ld hl,F800 */
    c->pc = 0x0222u;
    bb_set_hl(c, 0xF800u);
    /* 0225  36 FD        ld (hl),FD */
    c->pc = 0x0225u;
    WR8(bb_get_hl(c), 0xFDu);
L0227:
    /* 0227  21 43 02     ld hl,0243 */
    c->pc = 0x0227u;
    bb_set_hl(c, 0x0243u);
    /* 022A  11 20 D7     ld de,D720 */
    c->pc = 0x022Au;
    bb_set_de(c, 0xD720u);
    /* 022D  0E 00        ld c,00 */
    c->pc = 0x022Du;
    c->c = 0x00u;
    /* 022F  CD 9A 0E     call 0E9A */
    c->pc = 0x022Fu;
    bb_push16(c, 0x0232u);
    bb_call(c, 0x0E9Au);
    /* 0232  18 D8        jr 020C */
    c->pc = 0x0232u;
    goto L020C;
L8000:
    /* 8000  07           rlca */
    c->pc = 0x8000u;
    bb_rlca(c);
    /* 8001  C8           ret z */
    c->pc = 0x8001u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8002  DD CB 00 66  bit 4,(ix+00) */
    c->pc = 0x8002u;
    bb_bit(c, 4u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8006  C8           ret z */
    c->pc = 0x8006u;
    if ((c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 8007  35           dec (hl) */
    c->pc = 0x8007u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 8008  C9           ret */
    c->pc = 0x8008u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0004(bb_cpu *c)
{
    /* 0004  B9           cp a,c */
    c->pc = 0x0004u;
    bb_cp8(c, c->a, c->c);
    /* 0005  00           nop */
    c->pc = 0x0005u;
    (void)0;
    /* 0006  00           nop */
    c->pc = 0x0006u;
    (void)0;
    /* 0007  00           nop */
    c->pc = 0x0007u;
    (void)0;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0004u, "control falls off the recovered function");
    return;
}


void m_sub_0008(bb_cpu *c)
{
    /* 0008  E5           push hl */
    c->pc = 0x0008u;
    bb_push16(c, bb_get_hl(c));
    /* 0009  26 E0        ld h,E0 */
    c->pc = 0x0009u;
    c->h = 0xE0u;
    /* 000B  6F           ld l,a */
    c->pc = 0x000Bu;
    c->l = c->a;
    /* 000C  36 00        ld (hl),00 */
    c->pc = 0x000Cu;
    WR8(bb_get_hl(c), 0x00u);
    /* 000E  E1           pop hl */
    c->pc = 0x000Eu;
    bb_set_hl(c, bb_pop16(c));
    /* 000F  C9           ret */
    c->pc = 0x000Fu;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0010(bb_cpu *c)
{
    /* 0010  E5           push hl */
    c->pc = 0x0010u;
    bb_push16(c, bb_get_hl(c));
    /* 0011  26 E0        ld h,E0 */
    c->pc = 0x0011u;
    c->h = 0xE0u;
    /* 0013  6F           ld l,a */
    c->pc = 0x0013u;
    c->l = c->a;
    /* 0014  36 01        ld (hl),01 */
    c->pc = 0x0014u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0016  E1           pop hl */
    c->pc = 0x0016u;
    bb_set_hl(c, bb_pop16(c));
    /* 0017  C9           ret */
    c->pc = 0x0017u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0018(bb_cpu *c)
{
    /* 0018  C5           push bc */
    c->pc = 0x0018u;
    bb_push16(c, bb_get_bc(c));
    /* 0019  D5           push de */
    c->pc = 0x0019u;
    bb_push16(c, bb_get_de(c));
    /* 001A  E5           push hl */
    c->pc = 0x001Au;
    bb_push16(c, bb_get_hl(c));
    /* 001B  C3 93 00     jp 0093 */
    c->pc = 0x001Bu;
    goto L0093;
L0061:
    /* 0061  7E           ld a,(hl) */
    c->pc = 0x0061u;
    c->a = RD8(bb_get_hl(c));
    /* 0062  A7           and a,a */
    c->pc = 0x0062u;
    c->a = bb_and8(c, c->a, c->a);
    /* 0063  28 21        jr z,0086 */
    c->pc = 0x0063u;
    if ((c->f & BB_F_Z)) goto L0086;
    /* 0065  35           dec (hl) */
    c->pc = 0x0065u;
    WR8(bb_get_hl(c), bb_dec8(c, RD8(bb_get_hl(c))));
    /* 0066  20 1E        jr nz,0086 */
    c->pc = 0x0066u;
    if (!(c->f & BB_F_Z)) goto L0086;
    /* 0068  22 92 E1     ld (E192),hl */
    c->pc = 0x0068u;
    bb_write16(c, 0xE192u, bb_get_hl(c));
    /* 006B  CB 25        sla l */
    c->pc = 0x006Bu;
    c->l = bb_sla(c, c->l);
    /* 006D  3E 06        ld a,06 */
    c->pc = 0x006Du;
    c->a = 0x06u;
    /* 006F  85           add a,l */
    c->pc = 0x006Fu;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 0070  6F           ld l,a */
    c->pc = 0x0070u;
    c->l = c->a;
    /* 0071  ED 73 C5 E1  ld (E1C5),sp */
    c->pc = 0x0071u;
    bb_write16(c, 0xE1C5u, c->sp);
    /* 0075  5E           ld e,(hl) */
    c->pc = 0x0075u;
    c->e = RD8(bb_get_hl(c));
    /* 0076  23           inc hl */
    c->pc = 0x0076u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0077  56           ld d,(hl) */
    c->pc = 0x0077u;
    c->d = RD8(bb_get_hl(c));
    /* 0078  EB           ex de,hl */
    c->pc = 0x0078u;
    bb_ex_de_hl(c);
    /* 0079  F9           ld sp,hl */
    c->pc = 0x0079u;
    c->sp = bb_get_hl(c);
    /* 007A  FD E1        pop iy */
    c->pc = 0x007Au;
    c->iy = bb_pop16(c);
    /* 007C  DD E1        pop ix */
    c->pc = 0x007Cu;
    c->ix = bb_pop16(c);
    /* 007E  E1           pop hl */
    c->pc = 0x007Eu;
    bb_set_hl(c, bb_pop16(c));
    /* 007F  D1           pop de */
    c->pc = 0x007Fu;
    bb_set_de(c, bb_pop16(c));
    /* 0080  C1           pop bc */
    c->pc = 0x0080u;
    bb_set_bc(c, bb_pop16(c));
    /* 0081  D9           exx */
    c->pc = 0x0081u;
    bb_exx(c);
    /* 0082  E1           pop hl */
    c->pc = 0x0082u;
    bb_set_hl(c, bb_pop16(c));
    /* 0083  D1           pop de */
    c->pc = 0x0083u;
    bb_set_de(c, bb_pop16(c));
    /* 0084  C1           pop bc */
    c->pc = 0x0084u;
    bb_set_bc(c, bb_pop16(c));
    /* 0085  C9           ret */
    c->pc = 0x0085u;
    c->pc = bb_pop16(c);
    return;
L0086:
    /* 0086  2C           inc l */
    c->pc = 0x0086u;
    c->l = bb_inc8(c, c->l);
    /* 0087  7D           ld a,l */
    c->pc = 0x0087u;
    c->a = c->l;
    /* 0088  FE 06        cp a,06 */
    c->pc = 0x0088u;
    bb_cp8(c, c->a, 0x06u);
    /* 008A  20 D5        jr nz,0061 */
    c->pc = 0x008Au;
    if (!(c->f & BB_F_Z)) goto L0061;
    /* 008C  C9           ret */
    c->pc = 0x008Cu;
    c->pc = bb_pop16(c);
    return;
L0093:
    /* 0093  D9           exx */
    c->pc = 0x0093u;
    bb_exx(c);
    /* 0094  C5           push bc */
    c->pc = 0x0094u;
    bb_push16(c, bb_get_bc(c));
    /* 0095  D5           push de */
    c->pc = 0x0095u;
    bb_push16(c, bb_get_de(c));
    /* 0096  E5           push hl */
    c->pc = 0x0096u;
    bb_push16(c, bb_get_hl(c));
    /* 0097  DD E5        push ix */
    c->pc = 0x0097u;
    bb_push16(c, c->ix);
    /* 0099  FD E5        push iy */
    c->pc = 0x0099u;
    bb_push16(c, c->iy);
    /* 009B  2A 92 E1     ld hl,(E192) */
    c->pc = 0x009Bu;
    bb_set_hl(c, bb_read16(c, 0xE192u));
    /* 009E  77           ld (hl),a */
    c->pc = 0x009Eu;
    WR8(bb_get_hl(c), c->a);
    /* 009F  CB 25        sla l */
    c->pc = 0x009Fu;
    c->l = bb_sla(c, c->l);
    /* 00A1  3E 06        ld a,06 */
    c->pc = 0x00A1u;
    c->a = 0x06u;
    /* 00A3  85           add a,l */
    c->pc = 0x00A3u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 00A4  6F           ld l,a */
    c->pc = 0x00A4u;
    c->l = c->a;
    /* 00A5  ED 73 C9 E1  ld (E1C9),sp */
    c->pc = 0x00A5u;
    bb_write16(c, 0xE1C9u, c->sp);
    /* 00A9  ED 5B C9 E1  ld de,(E1C9) */
    c->pc = 0x00A9u;
    bb_set_de(c, bb_read16(c, 0xE1C9u));
    /* 00AD  73           ld (hl),e */
    c->pc = 0x00ADu;
    WR8(bb_get_hl(c), c->e);
    /* 00AE  23           inc hl */
    c->pc = 0x00AEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 00AF  72           ld (hl),d */
    c->pc = 0x00AFu;
    WR8(bb_get_hl(c), c->d);
    /* 00B0  ED 7B C5 E1  ld sp,(E1C5) */
    c->pc = 0x00B0u;
    c->sp = bb_read16(c, 0xE1C5u);
    /* 00B4  2A 92 E1     ld hl,(E192) */
    c->pc = 0x00B4u;
    bb_set_hl(c, bb_read16(c, 0xE192u));
    /* 00B7  18 CD        jr 0086 */
    c->pc = 0x00B7u;
    goto L0086;
}


void m_sub_0020(bb_cpu *c)
{
    /* 0020  C5           push bc */
    c->pc = 0x0020u;
    bb_push16(c, bb_get_bc(c));
    /* 0021  D5           push de */
    c->pc = 0x0021u;
    bb_push16(c, bb_get_de(c));
    /* 0022  E5           push hl */
    c->pc = 0x0022u;
    bb_push16(c, bb_get_hl(c));
    /* 0023  3E 01        ld a,01 */
    c->pc = 0x0023u;
    c->a = 0x01u;
    /* 0025  C3 93 00     jp 0093 */
    c->pc = 0x0025u;
    bb_call(c, 0x0093u);
    return;
}


void m_sub_0028(bb_cpu *c)
{
    /* 0028  21 00 E0     ld hl,E000 */
    c->pc = 0x0028u;
    bb_set_hl(c, 0xE000u);
    /* 002B  06 06        ld b,06 */
    c->pc = 0x002Bu;
    c->b = 0x06u;
    /* 002D  C3 8D 00     jp 008D */
    c->pc = 0x002Du;
    goto L008D;
L008D:
    /* 008D  36 00        ld (hl),00 */
    c->pc = 0x008Du;
    WR8(bb_get_hl(c), 0x00u);
    /* 008F  23           inc hl */
    c->pc = 0x008Fu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0090  10 FB        djnz 008D */
    c->pc = 0x0090u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L008D;
    /* 0092  C9           ret */
    c->pc = 0x0092u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0030(bb_cpu *c)
{
    /* 0030  6F           ld l,a */
    c->pc = 0x0030u;
    c->l = c->a;
    /* 0031  26 E0        ld h,E0 */
    c->pc = 0x0031u;
    c->h = 0xE0u;
    /* 0033  36 01        ld (hl),01 */
    c->pc = 0x0033u;
    WR8(bb_get_hl(c), 0x01u);
    /* 0035  E5           push hl */
    c->pc = 0x0035u;
    bb_push16(c, bb_get_hl(c));
    /* 0036  CD 8E 0D     call 0D8E */
    c->pc = 0x0036u;
    bb_push16(c, 0x0039u);
    bb_call(c, 0x0D8Eu);
    /* 0039  21 20 E0     ld hl,E020 */
    c->pc = 0x0039u;
    bb_set_hl(c, 0xE020u);
    /* 003C  19           add hl,de */
    c->pc = 0x003Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 003D  EB           ex de,hl */
    c->pc = 0x003Du;
    bb_ex_de_hl(c);
    /* 003E  E1           pop hl */
    c->pc = 0x003Eu;
    bb_set_hl(c, bb_pop16(c));
    /* 003F  CB 25        sla l */
    c->pc = 0x003Fu;
    c->l = bb_sla(c, c->l);
    /* 0041  4D           ld c,l */
    c->pc = 0x0041u;
    c->c = c->l;
    /* 0042  3E 06        ld a,06 */
    c->pc = 0x0042u;
    c->a = 0x06u;
    /* 0044  85           add a,l */
    c->pc = 0x0044u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 0045  6F           ld l,a */
    c->pc = 0x0045u;
    c->l = c->a;
    /* 0046  73           ld (hl),e */
    c->pc = 0x0046u;
    WR8(bb_get_hl(c), c->e);
    /* 0047  23           inc hl */
    c->pc = 0x0047u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0048  72           ld (hl),d */
    c->pc = 0x0048u;
    WR8(bb_get_hl(c), c->d);
    /* 0049  3E 10        ld a,10 */
    c->pc = 0x0049u;
    c->a = 0x10u;
    /* 004B  83           add a,e */
    c->pc = 0x004Bu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 004C  5F           ld e,a */
    c->pc = 0x004Cu;
    c->e = c->a;
    /* 004D  30 01        jr nc,0050 */
    c->pc = 0x004Du;
    if (!(c->f & BB_F_C)) goto L0050;
    /* 004F  14           inc d */
    c->pc = 0x004Fu;
    c->d = bb_inc8(c, c->d);
L0050:
    /* 0050  21 22 0B     ld hl,0B22 */
    c->pc = 0x0050u;
    bb_set_hl(c, 0x0B22u);
    /* 0053  06 00        ld b,00 */
    c->pc = 0x0053u;
    c->b = 0x00u;
    /* 0055  09           add hl,bc */
    c->pc = 0x0055u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 0056  4E           ld c,(hl) */
    c->pc = 0x0056u;
    c->c = RD8(bb_get_hl(c));
    /* 0057  23           inc hl */
    c->pc = 0x0057u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0058  46           ld b,(hl) */
    c->pc = 0x0058u;
    c->b = RD8(bb_get_hl(c));
    /* 0059  EB           ex de,hl */
    c->pc = 0x0059u;
    bb_ex_de_hl(c);
    /* 005A  71           ld (hl),c */
    c->pc = 0x005Au;
    WR8(bb_get_hl(c), c->c);
    /* 005B  23           inc hl */
    c->pc = 0x005Bu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 005C  70           ld (hl),b */
    c->pc = 0x005Cu;
    WR8(bb_get_hl(c), c->b);
    /* 005D  C9           ret */
    c->pc = 0x005Du;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0038(bb_cpu *c)
{
    /* 0038  0D           dec c */
    c->pc = 0x0038u;
    c->c = bb_dec8(c, c->c);
    /* 0039  21 20 E0     ld hl,E020 */
    c->pc = 0x0039u;
    bb_set_hl(c, 0xE020u);
    /* 003C  19           add hl,de */
    c->pc = 0x003Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_de(c)));
    /* 003D  EB           ex de,hl */
    c->pc = 0x003Du;
    bb_ex_de_hl(c);
    /* 003E  E1           pop hl */
    c->pc = 0x003Eu;
    bb_set_hl(c, bb_pop16(c));
    /* 003F  CB 25        sla l */
    c->pc = 0x003Fu;
    c->l = bb_sla(c, c->l);
    /* 0041  4D           ld c,l */
    c->pc = 0x0041u;
    c->c = c->l;
    /* 0042  3E 06        ld a,06 */
    c->pc = 0x0042u;
    c->a = 0x06u;
    /* 0044  85           add a,l */
    c->pc = 0x0044u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 0045  6F           ld l,a */
    c->pc = 0x0045u;
    c->l = c->a;
    /* 0046  73           ld (hl),e */
    c->pc = 0x0046u;
    WR8(bb_get_hl(c), c->e);
    /* 0047  23           inc hl */
    c->pc = 0x0047u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0048  72           ld (hl),d */
    c->pc = 0x0048u;
    WR8(bb_get_hl(c), c->d);
    /* 0049  3E 10        ld a,10 */
    c->pc = 0x0049u;
    c->a = 0x10u;
    /* 004B  83           add a,e */
    c->pc = 0x004Bu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 004C  5F           ld e,a */
    c->pc = 0x004Cu;
    c->e = c->a;
    /* 004D  30 01        jr nc,0050 */
    c->pc = 0x004Du;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0x0050u);
        return;
    }
}


void m_sub_0040(bb_cpu *c)
{
    /* 0040  25           dec h */
    c->pc = 0x0040u;
    c->h = bb_dec8(c, c->h);
    /* 0041  4D           ld c,l */
    c->pc = 0x0041u;
    c->c = c->l;
    /* 0042  3E 06        ld a,06 */
    c->pc = 0x0042u;
    c->a = 0x06u;
    /* 0044  85           add a,l */
    c->pc = 0x0044u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 0045  6F           ld l,a */
    c->pc = 0x0045u;
    c->l = c->a;
    /* 0046  73           ld (hl),e */
    c->pc = 0x0046u;
    WR8(bb_get_hl(c), c->e);
    /* 0047  23           inc hl */
    c->pc = 0x0047u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 0048  72           ld (hl),d */
    c->pc = 0x0048u;
    WR8(bb_get_hl(c), c->d);
    /* 0049  3E 10        ld a,10 */
    c->pc = 0x0049u;
    c->a = 0x10u;
    /* 004B  83           add a,e */
    c->pc = 0x004Bu;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 004C  5F           ld e,a */
    c->pc = 0x004Cu;
    c->e = c->a;
    /* 004D  30 01        jr nc,0050 */
    c->pc = 0x004Du;
    if (!(c->f & BB_F_C)) {
        bb_call(c, 0x0050u);
        return;
    }
}


void m_sub_005E(bb_cpu *c)
{
    /* 005E  21 00 E0     ld hl,E000 */
    c->pc = 0x005Eu;
    bb_set_hl(c, 0xE000u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x005Eu, "control falls off the recovered function");
    return;
}


void m_sub_0066(bb_cpu *c)
{
    /* 0066  20 1E        jr nz,0086 */
    c->pc = 0x0066u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0086u);
        return;
    }
}


void m_sub_0077(bb_cpu *c)
{
    /* 0077  56           ld d,(hl) */
    c->pc = 0x0077u;
    c->d = RD8(bb_get_hl(c));
    /* 0078  EB           ex de,hl */
    c->pc = 0x0078u;
    bb_ex_de_hl(c);
    /* 0079  F9           ld sp,hl */
    c->pc = 0x0079u;
    c->sp = bb_get_hl(c);
    /* 007A  FD E1        pop iy */
    c->pc = 0x007Au;
    c->iy = bb_pop16(c);
    /* 007C  DD E1        pop ix */
    c->pc = 0x007Cu;
    c->ix = bb_pop16(c);
    /* 007E  E1           pop hl */
    c->pc = 0x007Eu;
    bb_set_hl(c, bb_pop16(c));
    /* 007F  D1           pop de */
    c->pc = 0x007Fu;
    bb_set_de(c, bb_pop16(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0077u, "control falls off the recovered function");
    return;
}


void m_sub_0080(bb_cpu *c)
{
    /* 0080  C1           pop bc */
    c->pc = 0x0080u;
    bb_set_bc(c, bb_pop16(c));
    /* 0081  D9           exx */
    c->pc = 0x0081u;
    bb_exx(c);
    /* 0082  E1           pop hl */
    c->pc = 0x0082u;
    bb_set_hl(c, bb_pop16(c));
    /* 0083  D1           pop de */
    c->pc = 0x0083u;
    bb_set_de(c, bb_pop16(c));
    /* 0084  C1           pop bc */
    c->pc = 0x0084u;
    bb_set_bc(c, bb_pop16(c));
    /* 0085  C9           ret */
    c->pc = 0x0085u;
    c->pc = bb_pop16(c);
    return;
}


void m_sub_0088(bb_cpu *c)
{
    /* 0088  FE 06        cp a,06 */
    c->pc = 0x0088u;
    bb_cp8(c, c->a, 0x06u);
    /* 008A  20 D5        jr nz,0061 */
    c->pc = 0x008Au;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0061u);
        return;
    }
}


void m_sub_0099(bb_cpu *c)
{
    /* 0099  FD E5        push iy */
    c->pc = 0x0099u;
    bb_push16(c, c->iy);
    /* 009B  2A 92 E1     ld hl,(E192) */
    c->pc = 0x009Bu;
    bb_set_hl(c, bb_read16(c, 0xE192u));
    /* 009E  77           ld (hl),a */
    c->pc = 0x009Eu;
    WR8(bb_get_hl(c), c->a);
    /* 009F  CB 25        sla l */
    c->pc = 0x009Fu;
    c->l = bb_sla(c, c->l);
    /* 00A1  3E 06        ld a,06 */
    c->pc = 0x00A1u;
    c->a = 0x06u;
    /* 00A3  85           add a,l */
    c->pc = 0x00A3u;
    c->a = bb_add8(c, c->a, c->l, 0u);
    /* 00A4  6F           ld l,a */
    c->pc = 0x00A4u;
    c->l = c->a;
    /* 00A5  ED 73 C9 E1  ld (E1C9),sp */
    c->pc = 0x00A5u;
    bb_write16(c, 0xE1C9u, c->sp);
    /* 00A9  ED 5B C9 E1  ld de,(E1C9) */
    c->pc = 0x00A9u;
    bb_set_de(c, bb_read16(c, 0xE1C9u));
    /* 00AD  73           ld (hl),e */
    c->pc = 0x00ADu;
    WR8(bb_get_hl(c), c->e);
    /* 00AE  23           inc hl */
    c->pc = 0x00AEu;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x0099u, "control falls off the recovered function");
    return;
}


void m_sub_00AF(bb_cpu *c)
{
    /* 00AF  72           ld (hl),d */
    c->pc = 0x00AFu;
    WR8(bb_get_hl(c), c->d);
    /* 00B0  ED 7B C5 E1  ld sp,(E1C5) */
    c->pc = 0x00B0u;
    c->sp = bb_read16(c, 0xE1C5u);
    /* 00B4  2A 92 E1     ld hl,(E192) */
    c->pc = 0x00B4u;
    bb_set_hl(c, bb_read16(c, 0xE192u));
    /* 00B7  18 CD        jr 0086 */
    c->pc = 0x00B7u;
    bb_call(c, 0x0086u);
    return;
}


void m_sub_00BE(bb_cpu *c)
{
    /* 00BE  32 80 FA     ld (FA80),a */
    c->pc = 0x00BEu;
    WR8(0xFA80u, c->a);
    /* 00C1  21 00 E0     ld hl,E000 */
    c->pc = 0x00C1u;
    bb_set_hl(c, 0xE000u);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x00BEu, "control falls off the recovered function");
    return;
}


void m_sub_00C0(bb_cpu *c)
{
L0021:
    /* 0021  D5           push de */
    c->pc = 0x0021u;
    bb_push16(c, bb_get_de(c));
    /* 0022  E5           push hl */
    c->pc = 0x0022u;
    bb_push16(c, bb_get_hl(c));
    /* 0023  3E 01        ld a,01 */
    c->pc = 0x0023u;
    c->a = 0x01u;
    /* 0025  C3 93 00     jp 0093 */
    c->pc = 0x0025u;
    bb_call(c, 0x0093u);
    return;
    /* 00C0  FA 21 00     jp m,0021 */
    c->pc = 0x00C0u;
    if ((c->f & BB_F_S)) goto L0021;
    /* 00C3  E0           ret po */
    c->pc = 0x00C3u;
    if (!(c->f & BB_F_PV)) {
        c->pc = bb_pop16(c);
        return;
    }
}


void m_sub_00C4(bb_cpu *c)
{
    /* 00C4  11 FE 17     ld de,17FE */
    c->pc = 0x00C4u;
    bb_set_de(c, 0x17FEu);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x00C4u, "control falls off the recovered function");
    return;
}


void m_sub_0100(bb_cpu *c)
{
    /* 0100  77           ld (hl),a */
    c->pc = 0x0100u;
    WR8(bb_get_hl(c), c->a);
    /* 0101  BE           cp a,(hl) */
    c->pc = 0x0101u;
    bb_cp8(c, c->a, RD8(bb_get_hl(c)));
    /* 0102  C2 18 02     jp nz,0218 */
    c->pc = 0x0102u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0218u);
        return;
    }
}


void m_sub_0102(bb_cpu *c)
{
    /* 0102  C2 18 02     jp nz,0218 */
    c->pc = 0x0102u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0218u);
        return;
    }
}


void m_sub_0109(bb_cpu *c)
{
    /* 0109  C2 18 02     jp nz,0218 */
    c->pc = 0x0109u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x0218u);
        return;
    }
}


void m_sub_0140(bb_cpu *c)
{
    /* 0140  B4           or a,h */
    c->pc = 0x0140u;
    c->a = bb_or8(c, c->a, c->h);
    /* 0141  20 F8        jr nz,013B */
    c->pc = 0x0141u;
    if (!(c->f & BB_F_Z)) {
        bb_call(c, 0x013Bu);
        return;
    }
}


void m_sub_0180(bb_cpu *c)
{
    /* 0180  E1           pop hl */
    c->pc = 0x0180u;
    bb_set_hl(c, bb_pop16(c));
    /* 0181  31 CD 1C     ld sp,1CCD */
    c->pc = 0x0181u;
    c->sp = 0x1CCDu;
    /* 0184  03           inc bc */
    c->pc = 0x0184u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 0185  CD 72 03     call 0372 */
    c->pc = 0x0185u;
    bb_push16(c, 0x0188u);
    bb_call(c, 0x0372u);
    /* 0188  3E 03        ld a,03 */
    c->pc = 0x0188u;
    c->a = 0x03u;
    /* 018A  CD 6C 02     call 026C */
    c->pc = 0x018Au;
    bb_push16(c, 0x018Du);
    bb_call(c, 0x026Cu);
    /* 018D  CD ED 24     call 24ED */
    c->pc = 0x018Du;
    bb_push16(c, 0x0190u);
    bb_call(c, 0x24EDu);
    /* 0190  CD 9B 02     call 029B */
    c->pc = 0x0190u;
    bb_push16(c, 0x0193u);
    bb_call(c, 0x029Bu);
    /* 0193  3E 00        ld a,00 */
    c->pc = 0x0193u;
    c->a = 0x00u;
    /* 0195  32 00 FA     ld (FA00),a */
    c->pc = 0x0195u;
    WR8(0xFA00u, c->a);
    /* 0198  21 CD E1     ld hl,E1CD */
    c->pc = 0x0198u;
    bb_set_hl(c, 0xE1CDu);
    /* 019B  11 00 DD     ld de,DD00 */
    c->pc = 0x019Bu;
    bb_set_de(c, 0xDD00u);
    /* 019E  01 68 01     ld bc,0168 */
    c->pc = 0x019Eu;
    bb_set_bc(c, 0x0168u);
    /* 01A1  ED B0        ldir */
    c->pc = 0x01A1u;
    bb_ldir(c);
    /* 01A3  21 94 E1     ld hl,E194 */
    c->pc = 0x01A3u;
    bb_set_hl(c, 0xE194u);
    /* 01A6  36 01        ld (hl),01 */
    c->pc = 0x01A6u;
    WR8(bb_get_hl(c), 0x01u);
    /* 01A8  3E 2D        ld a,2D */
    c->pc = 0x01A8u;
    c->a = 0x2Du;
    /* 01AA  32 00 FA     ld (FA00),a */
    c->pc = 0x01AAu;
    WR8(0xFA00u, c->a);
    /* 01AD  CD 27 04     call 0427 */
    c->pc = 0x01ADu;
    bb_push16(c, 0x01B0u);
    bb_call(c, 0x0427u);
    /* 01B0  2A 82 FC     ld hl,(FC82) */
    c->pc = 0x01B0u;
    bb_set_hl(c, bb_read16(c, 0xFC82u));
    /* 01B3  7C           ld a,h */
    c->pc = 0x01B3u;
    c->a = c->h;
    /* 01B4  B5           or a,l */
    c->pc = 0x01B4u;
    c->a = bb_or8(c, c->a, c->l);
    /* 01B5  28 0D        jr z,01C4 */
    c->pc = 0x01B5u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x01C4u);
        return;
    }
}


void m_sub_0199(bb_cpu *c)
{
    /* 0199  CD E1 11     call 11E1 */
    c->pc = 0x0199u;
    bb_push16(c, 0x019Cu);
    bb_call(c, 0x11E1u);
    /* 019C  00           nop */
    c->pc = 0x019Cu;
    (void)0;
    /* 019D  DD 01 68 01  ld bc,0168 */
    c->pc = 0x019Du;
    bb_set_bc(c, 0x0168u);
    /* 01A1  ED B0        ldir */
    c->pc = 0x01A1u;
    bb_ldir(c);
    /* 01A3  21 94 E1     ld hl,E194 */
    c->pc = 0x01A3u;
    bb_set_hl(c, 0xE194u);
    /* 01A6  36 01        ld (hl),01 */
    c->pc = 0x01A6u;
    WR8(bb_get_hl(c), 0x01u);
    /* 01A8  3E 2D        ld a,2D */
    c->pc = 0x01A8u;
    c->a = 0x2Du;
    /* 01AA  32 00 FA     ld (FA00),a */
    c->pc = 0x01AAu;
    WR8(0xFA00u, c->a);
    /* 01AD  CD 27 04     call 0427 */
    c->pc = 0x01ADu;
    bb_push16(c, 0x01B0u);
    bb_call(c, 0x0427u);
    /* 01B0  2A 82 FC     ld hl,(FC82) */
    c->pc = 0x01B0u;
    bb_set_hl(c, bb_read16(c, 0xFC82u));
    /* 01B3  7C           ld a,h */
    c->pc = 0x01B3u;
    c->a = c->h;
    /* 01B4  B5           or a,l */
    c->pc = 0x01B4u;
    c->a = bb_or8(c, c->a, c->l);
    /* 01B5  28 0D        jr z,01C4 */
    c->pc = 0x01B5u;
    if ((c->f & BB_F_Z)) {
        bb_call(c, 0x01C4u);
        return;
    }
}


void m_sub_01C0(bb_cpu *c)
{
    /* 01C0  9A           sbc a,d */
    c->pc = 0x01C0u;
    c->a = bb_sbc8(c, c->a, c->d, BB_CARRY(c));
    /* 01C1  0E 18        ld c,18 */
    c->pc = 0x01C1u;
    c->c = 0x18u;
    /* 01C3  48           ld c,b */
    c->pc = 0x01C3u;
    c->c = c->b;
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x01C0u, "control falls off the recovered function");
    return;
}


void m_sub_01EC(bb_cpu *c)
{
    /* 01EC  FB           ei */
    c->pc = 0x01ECu;
    bb_ei(c);
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x01ECu, "control falls off the recovered function");
    return;
}


/*
 * FIDELITY: unknown
 * ORIGIN:   master:fixed:0x01EF
 * PROBLEM:  no instruction could be recovered at this entry point
 * EVIDENCE:
 *   - rule emission: entry point produced no instructions
 * ORIGINAL DISASSEMBLY:
 *   (not available)
 */
void m_sub_01EF(bb_cpu *c)
{
    c->pc = 0x01EFu;
    bb_unsupported(c, 0x01EFu, "no instruction recovered");
    return;
}

