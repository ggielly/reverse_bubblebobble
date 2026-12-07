/*
 * bbtool generated file - do not edit by hand.
 * CPU:   master
 * SPACE: bank0
 * PART:  1
 * FUNCTIONS: 4 (direct 3, reconstructed 1, unknown 0)
 * Every non-direct function carries a FIDELITY/PROBLEM header and its
 * original disassembly as comments.
 */
#include "bb_runtime.h"

/*
 * FIDELITY: reconstructed
 * ORIGIN:   master:bank0:0x8078
 * PROBLEM:  unresolved edge at 0xFD80: branch target is not executable memory
 * EVIDENCE:
 *   - rule emission: 18 block(s), 264 instruction(s), 1 unresolved edge(s)
 * ORIGINAL DISASSEMBLY:
 *   8052  FF           rst 38h
 *   8053  FF           rst 38h
 *   8054  F3           di
 *   8055  3F           ccf
 *   8056  B3           or a,e
 *   8057  3B           dec sp
 *   8058  BB           cp a,e
 *   8059  BB           cp a,e
 *   805A  BB           cp a,e
 *   805B  8B           adc a,e
 *   805C  B8           cp a,b
 *   805D  B8           cp a,b
 *   805E  B8           cp a,b
 *   805F  B8           cp a,b
 *   8060  88           adc a,b
 *   8061  B8           cp a,b
 *   8062  88           adc a,b
 *   8063  00           nop
 *   8064  02           ld (bc),a
 *   8065  01 03 02     ld bc,0203
 *   8068  05           dec b
 *   8069  02           ld (bc),a
 *   806A  08           ex af,af'
 *   806B  06 0B        ld b,0B
 *   806D  02           ld (bc),a
 *   806E  10 05        djnz 8075
 *   8070  13           inc de
 *   8071  01 18 08     ld bc,0818
 *   8074  1B           dec de
 *   8075  01 1E 01     ld bc,011E
 *   8078  1F           rra
 *   8079  01 02 01     ld bc,0102
 *   807C  03           inc bc
 *   807D  02           ld (bc),a
 *   807E  05           dec b
 *   807F  02           ld (bc),a
 *   8080  08           ex af,af'
 *   8081  06 0B        ld b,0B
 *   8083  02           ld (bc),a
 *   8084  0D           dec c
 *   8085  02           ld (bc),a
 *   8086  0E 01        ld c,01
 *   8088  0F           rrca
 *   8089  02           ld (bc),a
 *   808A  10 01        djnz 808D
 *   808C  99           sbc a,c
 *   808D  02           ld (bc),a
 *   808E  01 03 03     ld bc,0303
 *   8091  05           dec b
 *   8092  03           inc bc
 *   8093  08           ex af,af'
 *   8094  0B           dec bc
 *   8095  0B           dec bc
 *   8096  03           inc bc
 *   8097  10 07        djnz 80A0
 *   8099  13           inc de
 *   809A  01 18 0D     ld bc,0D18
 *   809D  1B           dec de
 *   809E  01 1E 01     ld bc,011E
 *   80A0  01 1F 01     ld bc,011F
 *   80A1  1F           rra
 *   80A2  01 02 01     ld bc,0102
 *   80A3  02           ld (bc),a
 *   80A4  01 03 03     ld bc,0303
 *   80A5  03           inc bc
 *   80A6  03           inc bc
 *   80A7  05           dec b
 *   80A8  03           inc bc
 *   80A9  08           ex af,af'
 *   80AA  0B           dec bc
 *   80AB  0B           dec bc
 *   80AC  03           inc bc
 *   80AD  0D           dec c
 *   80AE  02           ld (bc),a
 *   80AF  0E 01        ld c,01
 *   80B1  0F           rrca
 *   80B2  02           ld (bc),a
 *   80B3  10 01        djnz 80B6
 *   80B5  99           sbc a,c
 *   80B6  02           ld (bc),a
 *   80B7  03           inc bc
 *   80B8  03           inc bc
 *   80B9  07           rlca
 *   80BA  05           dec b
 *   80BB  07           rlca
 *   80BC  08           ex af,af'
 *   80BD  17           rla
 *   80BE  0B           dec bc
 *   80BF  07           rlca
 *   80C0  0D           dec c
 *   80C1  07           rlca
 *   80C2  0E 03        ld c,03
 *   80C4  0F           rrca
 *   80C5  07           rlca
 *   80C6  10 04        djnz 80CC
 *   80C8  99           sbc a,c
 *   80C9  D7           rst 10h
 *   80CA  80           add a,b
 *   80CB  EA 80 FD     jp pe,FD80
 *   80CC  80           add a,b
 *   80CD  FD 80        add a,b
 *   80CE  80           add a,b
 *   80CF  10 81        djnz 8052
 *   80D1  27           daa
 *   80D2  81           add a,c
 *   80D3  3A 81 4D     ld a,(4D81)
 *   80D6  81           add a,c
 *   80D7  01 02 02     ld bc,0202
 *   80DA  01 03 01     ld bc,0103
 *   80DD  05           dec b
 *   80DE  01 08 02     ld bc,0208
 *   80E1  0B           dec bc
 *   80E2  01 0D 01     ld bc,010D
 *   80E5  0E 01        ld c,01
 *   80E7  0F           rrca
 *   80E8  02           ld (bc),a
 *   80E9  99           sbc a,c
 *   80EA  02           ld (bc),a
 *   80EB  01 03 02     ld bc,0203
 *   80EE  05           dec b
 *   80EF  02           ld (bc),a
 *   80F0  08           ex af,af'
 *   80F1  06 0B        ld b,0B
 *   80F3  02           ld (bc),a
 *   80F4  0D           dec c
 *   80F5  02           ld (bc),a
 *   80F6  0E 01        ld c,01
 *   80F8  0F           rrca
 *   80F9  02           ld (bc),a
 *   80FA  10 01        djnz 80FD
 *   80FC  99           sbc a,c
 *   80FD  03           inc bc
 *   80FE  02           ld (bc),a
 *   80FF  05           dec b
 *   8100  01 06 01     ld bc,0106
 *   8103  07           rlca
 *   8104  01 08 06     ld bc,0608
 *   8107  09           add hl,bc
 *   8108  01 0A 01     ld bc,010A
 *   810B  0B           dec bc
 *   810C  01 0D 02     ld bc,020D
 *   810F  99           sbc a,c
 *   8110  02           ld (bc),a
 *   8111  01 03 02     ld bc,0203
 *   8114  05           dec b
 *   8115  02           ld (bc),a
 *   8116  06 01        ld b,01
 *   8118  07           rlca
 *   8119  01 08 03     ld bc,0308
 *   811C  09           add hl,bc
 *   811D  01 0A 01     ld bc,010A
 *   8120  0B           dec bc
 *   8121  02           ld (bc),a
 *   8122  0D           dec c
 *   8123  02           ld (bc),a
 *   8124  0E 01        ld c,01
 *   8126  99           sbc a,c
 *   8127  01 02 02     ld bc,0202
 *   812A  01 03 01     ld bc,0103
 *   812D  05           dec b
 *   812E  01 08 02     ld bc,0208
 *   8131  0B           dec bc
 *   8132  01 0D 01     ld bc,010D
 *   8135  0E 01        ld c,01
 *   8137  0F           rrca
 *   8138  02           ld (bc),a
 *   8139  99           sbc a,c
 *   813A  02           ld (bc),a
 *   813B  01 03 02     ld bc,0203
 *   813E  05           dec b
 *   813F  02           ld (bc),a
 *   8140  08           ex af,af'
 *   8141  06 0B        ld b,0B
 *   8143  02           ld (bc),a
 *   8144  0D           dec c
 *   8145  02           ld (bc),a
 *   8146  0E 01        ld c,01
 *   8148  0F           rrca
 *   8149  02           ld (bc),a
 *   814A  10 01        djnz 814D
 *   814C  99           sbc a,c
 *   814D  03           inc bc
 *   814E  02           ld (bc),a
 *   814F  05           dec b
 *   8150  01 06 01     ld bc,0106
 *   8153  07           rlca
 *   8154  01 08 06     ld bc,0608
 *   8157  09           add hl,bc
 *   8158  01 0A 01     ld bc,010A
 *   815B  0B           dec bc
 *   815C  01 0D 02     ld bc,020D
 *   815F  99           sbc a,c
 *   8160  6E           ld l,(hl)
 *   8161  81           add a,c
 *   8162  71           ld (hl),c
 *   8163  81           add a,c
 *   8164  78           ld a,b
 *   8165  81           add a,c
 *   8166  83           add a,e
 *   8167  81           add a,c
 *   8168  8E           adc a,(hl)
 *   8169  81           add a,c
 *   816A  9B           sbc a,e
 *   816B  81           add a,c
 *   816C  A8           xor a,b
 *   816D  81           add a,c
 *   816E  0E 01        ld c,01
 *   8170  99           sbc a,c
 *   8171  0B           dec bc
 *   8172  02           ld (bc),a
 *   8173  0D           dec c
 *   8174  02           ld (bc),a
 *   8175  0E 01        ld c,01
 *   8177  99           sbc a,c
 *   8178  08           ex af,af'
 *   8179  06 09        ld b,09
 *   817B  02           ld (bc),a
 *   817C  0B           dec bc
 *   817D  02           ld (bc),a
 *   817E  0D           dec c
 *   817F  02           ld (bc),a
 *   8180  0E 01        ld c,01
 *   8182  99           sbc a,c
 *   8183  08           ex af,af'
 *   8184  08           ex af,af'
 *   8185  09           add hl,bc
 *   8186  03           inc bc
 *   8187  0B           dec bc
 *   8188  03           inc bc
 *   8189  0D           dec c
 *   818A  03           inc bc
 *   818B  0E 01        ld c,01
 *   818D  99           sbc a,c
 *   818E  09           add hl,bc
 *   818F  01 08 04     ld bc,0408
 *   8192  09           add hl,bc
 *   8193  04           inc b
 *   8194  0B           dec bc
 *   8195  04           inc b
 *   8196  0D           dec c
 *   8197  04           inc b
 *   8198  0E 01        ld c,01
 *   819A  99           sbc a,c
 *   819B  09           add hl,bc
 *   819C  02           ld (bc),a
 *   819D  08           ex af,af'
 *   819E  04           inc b
 *   819F  09           add hl,bc
 *   81A0  05           dec b
 *   81A1  0B           dec bc
 *   81A2  05           dec b
 *   81A3  0D           dec c
 *   81A4  05           dec b
 *   81A5  0E 01        ld c,01
 *   81A7  99           sbc a,c
 *   81A8  08           ex af,af'
 *   81A9  06 09        ld b,09
 *   81AB  02           ld (bc),a
 *   81AC  0B           dec bc
 *   81AD  02           ld (bc),a
 *   81AE  0D           dec c
 *   81AF  02           ld (bc),a
 *   81B0  0E 01        ld c,01
 *   81B2  99           sbc a,c
 */
void m_sub_8078(bb_cpu *c)
{
L8052:
    /* 8052  FF           rst 38h */
    c->pc = 0x8052u;
    bb_push16(c, 0x8053u);
    bb_call(c, 0x38u);
    /* 8053  FF           rst 38h */
    c->pc = 0x8053u;
    bb_push16(c, 0x8054u);
    bb_call(c, 0x38u);
    /* 8054  F3           di */
    c->pc = 0x8054u;
    bb_di(c);
    /* 8055  3F           ccf */
    c->pc = 0x8055u;
    bb_ccf(c);
    /* 8056  B3           or a,e */
    c->pc = 0x8056u;
    c->a = bb_or8(c, c->a, c->e);
    /* 8057  3B           dec sp */
    c->pc = 0x8057u;
    c->sp = (uint16_t)(c->sp - 1u);
    /* 8058  BB           cp a,e */
    c->pc = 0x8058u;
    bb_cp8(c, c->a, c->e);
    /* 8059  BB           cp a,e */
    c->pc = 0x8059u;
    bb_cp8(c, c->a, c->e);
    /* 805A  BB           cp a,e */
    c->pc = 0x805Au;
    bb_cp8(c, c->a, c->e);
    /* 805B  8B           adc a,e */
    c->pc = 0x805Bu;
    c->a = bb_adc8(c, c->a, c->e, BB_CARRY(c));
    /* 805C  B8           cp a,b */
    c->pc = 0x805Cu;
    bb_cp8(c, c->a, c->b);
    /* 805D  B8           cp a,b */
    c->pc = 0x805Du;
    bb_cp8(c, c->a, c->b);
    /* 805E  B8           cp a,b */
    c->pc = 0x805Eu;
    bb_cp8(c, c->a, c->b);
    /* 805F  B8           cp a,b */
    c->pc = 0x805Fu;
    bb_cp8(c, c->a, c->b);
    /* 8060  88           adc a,b */
    c->pc = 0x8060u;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 8061  B8           cp a,b */
    c->pc = 0x8061u;
    bb_cp8(c, c->a, c->b);
    /* 8062  88           adc a,b */
    c->pc = 0x8062u;
    c->a = bb_adc8(c, c->a, c->b, BB_CARRY(c));
    /* 8063  00           nop */
    c->pc = 0x8063u;
    (void)0;
    /* 8064  02           ld (bc),a */
    c->pc = 0x8064u;
    WR8(bb_get_bc(c), c->a);
    /* 8065  01 03 02     ld bc,0203 */
    c->pc = 0x8065u;
    bb_set_bc(c, 0x0203u);
    /* 8068  05           dec b */
    c->pc = 0x8068u;
    c->b = bb_dec8(c, c->b);
    /* 8069  02           ld (bc),a */
    c->pc = 0x8069u;
    WR8(bb_get_bc(c), c->a);
    /* 806A  08           ex af,af' */
    c->pc = 0x806Au;
    bb_ex_af(c);
    /* 806B  06 0B        ld b,0B */
    c->pc = 0x806Bu;
    c->b = 0x0Bu;
    /* 806D  02           ld (bc),a */
    c->pc = 0x806Du;
    WR8(bb_get_bc(c), c->a);
    /* 806E  10 05        djnz 8075 */
    c->pc = 0x806Eu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L8075;
    /* 8070  13           inc de */
    c->pc = 0x8070u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 8071  01 18 08     ld bc,0818 */
    c->pc = 0x8071u;
    bb_set_bc(c, 0x0818u);
    /* 8074  1B           dec de */
    c->pc = 0x8074u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
L8075:
    /* 8075  01 1E 01     ld bc,011E */
    c->pc = 0x8075u;
    bb_set_bc(c, 0x011Eu);
    /* 8078  1F           rra */
    c->pc = 0x8078u;
    bb_rra(c);
    /* 8079  01 02 01     ld bc,0102 */
    c->pc = 0x8079u;
    bb_set_bc(c, 0x0102u);
    /* 807C  03           inc bc */
    c->pc = 0x807Cu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 807D  02           ld (bc),a */
    c->pc = 0x807Du;
    WR8(bb_get_bc(c), c->a);
    /* 807E  05           dec b */
    c->pc = 0x807Eu;
    c->b = bb_dec8(c, c->b);
    /* 807F  02           ld (bc),a */
    c->pc = 0x807Fu;
    WR8(bb_get_bc(c), c->a);
    /* 8080  08           ex af,af' */
    c->pc = 0x8080u;
    bb_ex_af(c);
    /* 8081  06 0B        ld b,0B */
    c->pc = 0x8081u;
    c->b = 0x0Bu;
    /* 8083  02           ld (bc),a */
    c->pc = 0x8083u;
    WR8(bb_get_bc(c), c->a);
    /* 8084  0D           dec c */
    c->pc = 0x8084u;
    c->c = bb_dec8(c, c->c);
    /* 8085  02           ld (bc),a */
    c->pc = 0x8085u;
    WR8(bb_get_bc(c), c->a);
    /* 8086  0E 01        ld c,01 */
    c->pc = 0x8086u;
    c->c = 0x01u;
    /* 8088  0F           rrca */
    c->pc = 0x8088u;
    bb_rrca(c);
    /* 8089  02           ld (bc),a */
    c->pc = 0x8089u;
    WR8(bb_get_bc(c), c->a);
    /* 808A  10 01        djnz 808D */
    c->pc = 0x808Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L808D;
    /* 808C  99           sbc a,c */
    c->pc = 0x808Cu;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
L808D:
    /* 808D  02           ld (bc),a */
    c->pc = 0x808Du;
    WR8(bb_get_bc(c), c->a);
    /* 808E  01 03 03     ld bc,0303 */
    c->pc = 0x808Eu;
    bb_set_bc(c, 0x0303u);
    /* 8091  05           dec b */
    c->pc = 0x8091u;
    c->b = bb_dec8(c, c->b);
    /* 8092  03           inc bc */
    c->pc = 0x8092u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 8093  08           ex af,af' */
    c->pc = 0x8093u;
    bb_ex_af(c);
    /* 8094  0B           dec bc */
    c->pc = 0x8094u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 8095  0B           dec bc */
    c->pc = 0x8095u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 8096  03           inc bc */
    c->pc = 0x8096u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 8097  10 07        djnz 80A0 */
    c->pc = 0x8097u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L80A0;
    /* 8099  13           inc de */
    c->pc = 0x8099u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 809A  01 18 0D     ld bc,0D18 */
    c->pc = 0x809Au;
    bb_set_bc(c, 0x0D18u);
    /* 809D  1B           dec de */
    c->pc = 0x809Du;
    bb_set_de(c, (uint16_t)(bb_get_de(c) - 1u));
    /* 809E  01 1E 01     ld bc,011E */
    c->pc = 0x809Eu;
    bb_set_bc(c, 0x011Eu);
    /* gap after 0x809E: the previous block had no terminator */
    bb_unsupported(c, 0x80A1u, "control left the recovered block");
    return;
L80A0:
    /* 80A0  01 1F 01     ld bc,011F */
    c->pc = 0x80A0u;
    bb_set_bc(c, 0x011Fu);
    /* gap after 0x80A0: the previous block had no terminator */
    bb_unsupported(c, 0x80A3u, "control left the recovered block");
    return;
    /* 80A1  1F           rra */
    c->pc = 0x80A1u;
    bb_rra(c);
    /* 80A2  01 02 01     ld bc,0102 */
    c->pc = 0x80A2u;
    bb_set_bc(c, 0x0102u);
    /* gap after 0x80A2: the previous block had no terminator */
    bb_unsupported(c, 0x80A5u, "control left the recovered block");
    return;
    /* 80A3  02           ld (bc),a */
    c->pc = 0x80A3u;
    WR8(bb_get_bc(c), c->a);
    /* 80A4  01 03 03     ld bc,0303 */
    c->pc = 0x80A4u;
    bb_set_bc(c, 0x0303u);
    /* gap after 0x80A4: the previous block had no terminator */
    bb_unsupported(c, 0x80A7u, "control left the recovered block");
    return;
    /* 80A5  03           inc bc */
    c->pc = 0x80A5u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 80A6  03           inc bc */
    c->pc = 0x80A6u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 80A7  05           dec b */
    c->pc = 0x80A7u;
    c->b = bb_dec8(c, c->b);
    /* 80A8  03           inc bc */
    c->pc = 0x80A8u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 80A9  08           ex af,af' */
    c->pc = 0x80A9u;
    bb_ex_af(c);
    /* 80AA  0B           dec bc */
    c->pc = 0x80AAu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 80AB  0B           dec bc */
    c->pc = 0x80ABu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 80AC  03           inc bc */
    c->pc = 0x80ACu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 80AD  0D           dec c */
    c->pc = 0x80ADu;
    c->c = bb_dec8(c, c->c);
    /* 80AE  02           ld (bc),a */
    c->pc = 0x80AEu;
    WR8(bb_get_bc(c), c->a);
    /* 80AF  0E 01        ld c,01 */
    c->pc = 0x80AFu;
    c->c = 0x01u;
    /* 80B1  0F           rrca */
    c->pc = 0x80B1u;
    bb_rrca(c);
    /* 80B2  02           ld (bc),a */
    c->pc = 0x80B2u;
    WR8(bb_get_bc(c), c->a);
    /* 80B3  10 01        djnz 80B6 */
    c->pc = 0x80B3u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L80B6;
    /* 80B5  99           sbc a,c */
    c->pc = 0x80B5u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
L80B6:
    /* 80B6  02           ld (bc),a */
    c->pc = 0x80B6u;
    WR8(bb_get_bc(c), c->a);
    /* 80B7  03           inc bc */
    c->pc = 0x80B7u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 80B8  03           inc bc */
    c->pc = 0x80B8u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 80B9  07           rlca */
    c->pc = 0x80B9u;
    bb_rlca(c);
    /* 80BA  05           dec b */
    c->pc = 0x80BAu;
    c->b = bb_dec8(c, c->b);
    /* 80BB  07           rlca */
    c->pc = 0x80BBu;
    bb_rlca(c);
    /* 80BC  08           ex af,af' */
    c->pc = 0x80BCu;
    bb_ex_af(c);
    /* 80BD  17           rla */
    c->pc = 0x80BDu;
    bb_rla(c);
    /* 80BE  0B           dec bc */
    c->pc = 0x80BEu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 80BF  07           rlca */
    c->pc = 0x80BFu;
    bb_rlca(c);
    /* 80C0  0D           dec c */
    c->pc = 0x80C0u;
    c->c = bb_dec8(c, c->c);
    /* 80C1  07           rlca */
    c->pc = 0x80C1u;
    bb_rlca(c);
    /* 80C2  0E 03        ld c,03 */
    c->pc = 0x80C2u;
    c->c = 0x03u;
    /* 80C4  0F           rrca */
    c->pc = 0x80C4u;
    bb_rrca(c);
    /* 80C5  07           rlca */
    c->pc = 0x80C5u;
    bb_rlca(c);
    /* 80C6  10 04        djnz 80CC */
    c->pc = 0x80C6u;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L80CC;
    /* 80C8  99           sbc a,c */
    c->pc = 0x80C8u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 80C9  D7           rst 10h */
    c->pc = 0x80C9u;
    bb_push16(c, 0x80CAu);
    bb_call(c, 0x10u);
    /* 80CA  80           add a,b */
    c->pc = 0x80CAu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 80CB  EA 80 FD     jp pe,FD80 */
    c->pc = 0x80CBu;
    if ((c->f & BB_F_PV)) {
        bb_unsupported(c, 0xFD80u, "jump target was not recovered");
        return;
    }
L80CC:
    /* 80CC  80           add a,b */
    c->pc = 0x80CCu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 80CD  FD 80        add a,b */
    c->pc = 0x80CDu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* gap after 0x80CD: the previous block had no terminator */
    bb_unsupported(c, 0x80CFu, "control left the recovered block");
    return;
    /* 80CE  80           add a,b */
    c->pc = 0x80CEu;
    c->a = bb_add8(c, c->a, c->b, 0u);
    /* 80CF  10 81        djnz 8052 */
    c->pc = 0x80CFu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L8052;
    /* 80D1  27           daa */
    c->pc = 0x80D1u;
    bb_daa(c);
    /* 80D2  81           add a,c */
    c->pc = 0x80D2u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 80D3  3A 81 4D     ld a,(4D81) */
    c->pc = 0x80D3u;
    c->a = RD8(0x4D81u);
    /* 80D6  81           add a,c */
    c->pc = 0x80D6u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 80D7  01 02 02     ld bc,0202 */
    c->pc = 0x80D7u;
    bb_set_bc(c, 0x0202u);
    /* 80DA  01 03 01     ld bc,0103 */
    c->pc = 0x80DAu;
    bb_set_bc(c, 0x0103u);
    /* 80DD  05           dec b */
    c->pc = 0x80DDu;
    c->b = bb_dec8(c, c->b);
    /* 80DE  01 08 02     ld bc,0208 */
    c->pc = 0x80DEu;
    bb_set_bc(c, 0x0208u);
    /* 80E1  0B           dec bc */
    c->pc = 0x80E1u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 80E2  01 0D 01     ld bc,010D */
    c->pc = 0x80E2u;
    bb_set_bc(c, 0x010Du);
    /* 80E5  0E 01        ld c,01 */
    c->pc = 0x80E5u;
    c->c = 0x01u;
    /* 80E7  0F           rrca */
    c->pc = 0x80E7u;
    bb_rrca(c);
    /* 80E8  02           ld (bc),a */
    c->pc = 0x80E8u;
    WR8(bb_get_bc(c), c->a);
    /* 80E9  99           sbc a,c */
    c->pc = 0x80E9u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 80EA  02           ld (bc),a */
    c->pc = 0x80EAu;
    WR8(bb_get_bc(c), c->a);
    /* 80EB  01 03 02     ld bc,0203 */
    c->pc = 0x80EBu;
    bb_set_bc(c, 0x0203u);
    /* 80EE  05           dec b */
    c->pc = 0x80EEu;
    c->b = bb_dec8(c, c->b);
    /* 80EF  02           ld (bc),a */
    c->pc = 0x80EFu;
    WR8(bb_get_bc(c), c->a);
    /* 80F0  08           ex af,af' */
    c->pc = 0x80F0u;
    bb_ex_af(c);
    /* 80F1  06 0B        ld b,0B */
    c->pc = 0x80F1u;
    c->b = 0x0Bu;
    /* 80F3  02           ld (bc),a */
    c->pc = 0x80F3u;
    WR8(bb_get_bc(c), c->a);
    /* 80F4  0D           dec c */
    c->pc = 0x80F4u;
    c->c = bb_dec8(c, c->c);
    /* 80F5  02           ld (bc),a */
    c->pc = 0x80F5u;
    WR8(bb_get_bc(c), c->a);
    /* 80F6  0E 01        ld c,01 */
    c->pc = 0x80F6u;
    c->c = 0x01u;
    /* 80F8  0F           rrca */
    c->pc = 0x80F8u;
    bb_rrca(c);
    /* 80F9  02           ld (bc),a */
    c->pc = 0x80F9u;
    WR8(bb_get_bc(c), c->a);
    /* 80FA  10 01        djnz 80FD */
    c->pc = 0x80FAu;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L80FD;
    /* 80FC  99           sbc a,c */
    c->pc = 0x80FCu;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
L80FD:
    /* 80FD  03           inc bc */
    c->pc = 0x80FDu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 80FE  02           ld (bc),a */
    c->pc = 0x80FEu;
    WR8(bb_get_bc(c), c->a);
    /* 80FF  05           dec b */
    c->pc = 0x80FFu;
    c->b = bb_dec8(c, c->b);
    /* 8100  01 06 01     ld bc,0106 */
    c->pc = 0x8100u;
    bb_set_bc(c, 0x0106u);
    /* 8103  07           rlca */
    c->pc = 0x8103u;
    bb_rlca(c);
    /* 8104  01 08 06     ld bc,0608 */
    c->pc = 0x8104u;
    bb_set_bc(c, 0x0608u);
    /* 8107  09           add hl,bc */
    c->pc = 0x8107u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 8108  01 0A 01     ld bc,010A */
    c->pc = 0x8108u;
    bb_set_bc(c, 0x010Au);
    /* 810B  0B           dec bc */
    c->pc = 0x810Bu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 810C  01 0D 02     ld bc,020D */
    c->pc = 0x810Cu;
    bb_set_bc(c, 0x020Du);
    /* 810F  99           sbc a,c */
    c->pc = 0x810Fu;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 8110  02           ld (bc),a */
    c->pc = 0x8110u;
    WR8(bb_get_bc(c), c->a);
    /* 8111  01 03 02     ld bc,0203 */
    c->pc = 0x8111u;
    bb_set_bc(c, 0x0203u);
    /* 8114  05           dec b */
    c->pc = 0x8114u;
    c->b = bb_dec8(c, c->b);
    /* 8115  02           ld (bc),a */
    c->pc = 0x8115u;
    WR8(bb_get_bc(c), c->a);
    /* 8116  06 01        ld b,01 */
    c->pc = 0x8116u;
    c->b = 0x01u;
    /* 8118  07           rlca */
    c->pc = 0x8118u;
    bb_rlca(c);
    /* 8119  01 08 03     ld bc,0308 */
    c->pc = 0x8119u;
    bb_set_bc(c, 0x0308u);
    /* 811C  09           add hl,bc */
    c->pc = 0x811Cu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 811D  01 0A 01     ld bc,010A */
    c->pc = 0x811Du;
    bb_set_bc(c, 0x010Au);
    /* 8120  0B           dec bc */
    c->pc = 0x8120u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 8121  02           ld (bc),a */
    c->pc = 0x8121u;
    WR8(bb_get_bc(c), c->a);
    /* 8122  0D           dec c */
    c->pc = 0x8122u;
    c->c = bb_dec8(c, c->c);
    /* 8123  02           ld (bc),a */
    c->pc = 0x8123u;
    WR8(bb_get_bc(c), c->a);
    /* 8124  0E 01        ld c,01 */
    c->pc = 0x8124u;
    c->c = 0x01u;
    /* 8126  99           sbc a,c */
    c->pc = 0x8126u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 8127  01 02 02     ld bc,0202 */
    c->pc = 0x8127u;
    bb_set_bc(c, 0x0202u);
    /* 812A  01 03 01     ld bc,0103 */
    c->pc = 0x812Au;
    bb_set_bc(c, 0x0103u);
    /* 812D  05           dec b */
    c->pc = 0x812Du;
    c->b = bb_dec8(c, c->b);
    /* 812E  01 08 02     ld bc,0208 */
    c->pc = 0x812Eu;
    bb_set_bc(c, 0x0208u);
    /* 8131  0B           dec bc */
    c->pc = 0x8131u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 8132  01 0D 01     ld bc,010D */
    c->pc = 0x8132u;
    bb_set_bc(c, 0x010Du);
    /* 8135  0E 01        ld c,01 */
    c->pc = 0x8135u;
    c->c = 0x01u;
    /* 8137  0F           rrca */
    c->pc = 0x8137u;
    bb_rrca(c);
    /* 8138  02           ld (bc),a */
    c->pc = 0x8138u;
    WR8(bb_get_bc(c), c->a);
    /* 8139  99           sbc a,c */
    c->pc = 0x8139u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 813A  02           ld (bc),a */
    c->pc = 0x813Au;
    WR8(bb_get_bc(c), c->a);
    /* 813B  01 03 02     ld bc,0203 */
    c->pc = 0x813Bu;
    bb_set_bc(c, 0x0203u);
    /* 813E  05           dec b */
    c->pc = 0x813Eu;
    c->b = bb_dec8(c, c->b);
    /* 813F  02           ld (bc),a */
    c->pc = 0x813Fu;
    WR8(bb_get_bc(c), c->a);
    /* 8140  08           ex af,af' */
    c->pc = 0x8140u;
    bb_ex_af(c);
    /* 8141  06 0B        ld b,0B */
    c->pc = 0x8141u;
    c->b = 0x0Bu;
    /* 8143  02           ld (bc),a */
    c->pc = 0x8143u;
    WR8(bb_get_bc(c), c->a);
    /* 8144  0D           dec c */
    c->pc = 0x8144u;
    c->c = bb_dec8(c, c->c);
    /* 8145  02           ld (bc),a */
    c->pc = 0x8145u;
    WR8(bb_get_bc(c), c->a);
    /* 8146  0E 01        ld c,01 */
    c->pc = 0x8146u;
    c->c = 0x01u;
    /* 8148  0F           rrca */
    c->pc = 0x8148u;
    bb_rrca(c);
    /* 8149  02           ld (bc),a */
    c->pc = 0x8149u;
    WR8(bb_get_bc(c), c->a);
    /* 814A  10 01        djnz 814D */
    c->pc = 0x814Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) goto L814D;
    /* 814C  99           sbc a,c */
    c->pc = 0x814Cu;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
L814D:
    /* 814D  03           inc bc */
    c->pc = 0x814Du;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 814E  02           ld (bc),a */
    c->pc = 0x814Eu;
    WR8(bb_get_bc(c), c->a);
    /* 814F  05           dec b */
    c->pc = 0x814Fu;
    c->b = bb_dec8(c, c->b);
    /* 8150  01 06 01     ld bc,0106 */
    c->pc = 0x8150u;
    bb_set_bc(c, 0x0106u);
    /* 8153  07           rlca */
    c->pc = 0x8153u;
    bb_rlca(c);
    /* 8154  01 08 06     ld bc,0608 */
    c->pc = 0x8154u;
    bb_set_bc(c, 0x0608u);
    /* 8157  09           add hl,bc */
    c->pc = 0x8157u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 8158  01 0A 01     ld bc,010A */
    c->pc = 0x8158u;
    bb_set_bc(c, 0x010Au);
    /* 815B  0B           dec bc */
    c->pc = 0x815Bu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 815C  01 0D 02     ld bc,020D */
    c->pc = 0x815Cu;
    bb_set_bc(c, 0x020Du);
    /* 815F  99           sbc a,c */
    c->pc = 0x815Fu;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 8160  6E           ld l,(hl) */
    c->pc = 0x8160u;
    c->l = RD8(bb_get_hl(c));
    /* 8161  81           add a,c */
    c->pc = 0x8161u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 8162  71           ld (hl),c */
    c->pc = 0x8162u;
    WR8(bb_get_hl(c), c->c);
    /* 8163  81           add a,c */
    c->pc = 0x8163u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 8164  78           ld a,b */
    c->pc = 0x8164u;
    c->a = c->b;
    /* 8165  81           add a,c */
    c->pc = 0x8165u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 8166  83           add a,e */
    c->pc = 0x8166u;
    c->a = bb_add8(c, c->a, c->e, 0u);
    /* 8167  81           add a,c */
    c->pc = 0x8167u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 8168  8E           adc a,(hl) */
    c->pc = 0x8168u;
    c->a = bb_adc8(c, c->a, RD8(bb_get_hl(c)), BB_CARRY(c));
    /* 8169  81           add a,c */
    c->pc = 0x8169u;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 816A  9B           sbc a,e */
    c->pc = 0x816Au;
    c->a = bb_sbc8(c, c->a, c->e, BB_CARRY(c));
    /* 816B  81           add a,c */
    c->pc = 0x816Bu;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 816C  A8           xor a,b */
    c->pc = 0x816Cu;
    c->a = bb_xor8(c, c->a, c->b);
    /* 816D  81           add a,c */
    c->pc = 0x816Du;
    c->a = bb_add8(c, c->a, c->c, 0u);
    /* 816E  0E 01        ld c,01 */
    c->pc = 0x816Eu;
    c->c = 0x01u;
    /* 8170  99           sbc a,c */
    c->pc = 0x8170u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 8171  0B           dec bc */
    c->pc = 0x8171u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 8172  02           ld (bc),a */
    c->pc = 0x8172u;
    WR8(bb_get_bc(c), c->a);
    /* 8173  0D           dec c */
    c->pc = 0x8173u;
    c->c = bb_dec8(c, c->c);
    /* 8174  02           ld (bc),a */
    c->pc = 0x8174u;
    WR8(bb_get_bc(c), c->a);
    /* 8175  0E 01        ld c,01 */
    c->pc = 0x8175u;
    c->c = 0x01u;
    /* 8177  99           sbc a,c */
    c->pc = 0x8177u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 8178  08           ex af,af' */
    c->pc = 0x8178u;
    bb_ex_af(c);
    /* 8179  06 09        ld b,09 */
    c->pc = 0x8179u;
    c->b = 0x09u;
    /* 817B  02           ld (bc),a */
    c->pc = 0x817Bu;
    WR8(bb_get_bc(c), c->a);
    /* 817C  0B           dec bc */
    c->pc = 0x817Cu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 817D  02           ld (bc),a */
    c->pc = 0x817Du;
    WR8(bb_get_bc(c), c->a);
    /* 817E  0D           dec c */
    c->pc = 0x817Eu;
    c->c = bb_dec8(c, c->c);
    /* 817F  02           ld (bc),a */
    c->pc = 0x817Fu;
    WR8(bb_get_bc(c), c->a);
    /* 8180  0E 01        ld c,01 */
    c->pc = 0x8180u;
    c->c = 0x01u;
    /* 8182  99           sbc a,c */
    c->pc = 0x8182u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 8183  08           ex af,af' */
    c->pc = 0x8183u;
    bb_ex_af(c);
    /* 8184  08           ex af,af' */
    c->pc = 0x8184u;
    bb_ex_af(c);
    /* 8185  09           add hl,bc */
    c->pc = 0x8185u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 8186  03           inc bc */
    c->pc = 0x8186u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 8187  0B           dec bc */
    c->pc = 0x8187u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 8188  03           inc bc */
    c->pc = 0x8188u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 8189  0D           dec c */
    c->pc = 0x8189u;
    c->c = bb_dec8(c, c->c);
    /* 818A  03           inc bc */
    c->pc = 0x818Au;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) + 1u));
    /* 818B  0E 01        ld c,01 */
    c->pc = 0x818Bu;
    c->c = 0x01u;
    /* 818D  99           sbc a,c */
    c->pc = 0x818Du;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 818E  09           add hl,bc */
    c->pc = 0x818Eu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 818F  01 08 04     ld bc,0408 */
    c->pc = 0x818Fu;
    bb_set_bc(c, 0x0408u);
    /* 8192  09           add hl,bc */
    c->pc = 0x8192u;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 8193  04           inc b */
    c->pc = 0x8193u;
    c->b = bb_inc8(c, c->b);
    /* 8194  0B           dec bc */
    c->pc = 0x8194u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 8195  04           inc b */
    c->pc = 0x8195u;
    c->b = bb_inc8(c, c->b);
    /* 8196  0D           dec c */
    c->pc = 0x8196u;
    c->c = bb_dec8(c, c->c);
    /* 8197  04           inc b */
    c->pc = 0x8197u;
    c->b = bb_inc8(c, c->b);
    /* 8198  0E 01        ld c,01 */
    c->pc = 0x8198u;
    c->c = 0x01u;
    /* 819A  99           sbc a,c */
    c->pc = 0x819Au;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 819B  09           add hl,bc */
    c->pc = 0x819Bu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 819C  02           ld (bc),a */
    c->pc = 0x819Cu;
    WR8(bb_get_bc(c), c->a);
    /* 819D  08           ex af,af' */
    c->pc = 0x819Du;
    bb_ex_af(c);
    /* 819E  04           inc b */
    c->pc = 0x819Eu;
    c->b = bb_inc8(c, c->b);
    /* 819F  09           add hl,bc */
    c->pc = 0x819Fu;
    bb_set_hl(c, bb_add16(c, bb_get_hl(c), bb_get_bc(c)));
    /* 81A0  05           dec b */
    c->pc = 0x81A0u;
    c->b = bb_dec8(c, c->b);
    /* 81A1  0B           dec bc */
    c->pc = 0x81A1u;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 81A2  05           dec b */
    c->pc = 0x81A2u;
    c->b = bb_dec8(c, c->b);
    /* 81A3  0D           dec c */
    c->pc = 0x81A3u;
    c->c = bb_dec8(c, c->c);
    /* 81A4  05           dec b */
    c->pc = 0x81A4u;
    c->b = bb_dec8(c, c->b);
    /* 81A5  0E 01        ld c,01 */
    c->pc = 0x81A5u;
    c->c = 0x01u;
    /* 81A7  99           sbc a,c */
    c->pc = 0x81A7u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* 81A8  08           ex af,af' */
    c->pc = 0x81A8u;
    bb_ex_af(c);
    /* 81A9  06 09        ld b,09 */
    c->pc = 0x81A9u;
    c->b = 0x09u;
    /* 81AB  02           ld (bc),a */
    c->pc = 0x81ABu;
    WR8(bb_get_bc(c), c->a);
    /* 81AC  0B           dec bc */
    c->pc = 0x81ACu;
    bb_set_bc(c, (uint16_t)(bb_get_bc(c) - 1u));
    /* 81AD  02           ld (bc),a */
    c->pc = 0x81ADu;
    WR8(bb_get_bc(c), c->a);
    /* 81AE  0D           dec c */
    c->pc = 0x81AEu;
    c->c = bb_dec8(c, c->c);
    /* 81AF  02           ld (bc),a */
    c->pc = 0x81AFu;
    WR8(bb_get_bc(c), c->a);
    /* 81B0  0E 01        ld c,01 */
    c->pc = 0x81B0u;
    c->c = 0x01u;
    /* 81B2  99           sbc a,c */
    c->pc = 0x81B2u;
    c->a = bb_sbc8(c, c->a, c->c, BB_CARRY(c));
    /* control leaves the recovered range without a terminator */
    bb_unsupported(c, 0x8078u, "control falls off the recovered function");
    return;
}


void m_sub_8088(bb_cpu *c)
{
    /* 8088  0F           rrca */
    c->pc = 0x8088u;
    bb_rrca(c);
    /* 8089  02           ld (bc),a */
    c->pc = 0x8089u;
    WR8(bb_get_bc(c), c->a);
    /* 808A  10 01        djnz 808D */
    c->pc = 0x808Au;
    c->b = (uint8_t)(c->b - 1u);
    if (c->b != 0u) {
        bb_call(c, 0x808Du);
        return;
    }
}


void m_sub_81B3(bb_cpu *c)
{
    /* 81B3  21 29 EC     ld hl,EC29 */
    c->pc = 0x81B3u;
    bb_set_hl(c, 0xEC29u);
    /* 81B6  01 81 00     ld bc,0081 */
    c->pc = 0x81B6u;
    bb_set_bc(c, 0x0081u);
    /* 81B9  C3 50 0D     jp 0D50 */
    c->pc = 0x81B9u;
    bb_call(c, 0x0D50u);
    return;
}


void m_sub_81BC(bb_cpu *c)
{
    /* 81BC  3A 7A FC     ld a,(FC7A) */
    c->pc = 0x81BCu;
    c->a = RD8(0xFC7Au);
    /* 81BF  A7           and a,a */
    c->pc = 0x81BFu;
    c->a = bb_and8(c, c->a, c->a);
    /* 81C0  C0           ret nz */
    c->pc = 0x81C0u;
    if (!(c->f & BB_F_Z)) {
        c->pc = bb_pop16(c);
        return;
    }
    /* 81C1  CD 30 15     call 1530 */
    c->pc = 0x81C1u;
    bb_push16(c, 0x81C4u);
    bb_call(c, 0x1530u);
    /* 81C4  7C           ld a,h */
    c->pc = 0x81C4u;
    c->a = c->h;
    /* 81C5  C6 1C        add a,1C */
    c->pc = 0x81C5u;
    c->a = bb_add8(c, c->a, 0x1Cu, 0u);
    /* 81C7  67           ld h,a */
    c->pc = 0x81C7u;
    c->h = c->a;
    /* 81C8  CD 4B 17     call 174B */
    c->pc = 0x81C8u;
    bb_push16(c, 0x81CBu);
    bb_call(c, 0x174Bu);
    /* 81CB  28 27        jr z,81F4 */
    c->pc = 0x81CBu;
    if ((c->f & BB_F_Z)) goto L81F4;
    /* 81CD  CD 30 15     call 1530 */
    c->pc = 0x81CDu;
    bb_push16(c, 0x81D0u);
    bb_call(c, 0x1530u);
    /* 81D0  7C           ld a,h */
    c->pc = 0x81D0u;
    c->a = c->h;
    /* 81D1  D6 1C        sub a,1C */
    c->pc = 0x81D1u;
    c->a = bb_sub8(c, c->a, 0x1Cu, 0u);
    /* 81D3  67           ld h,a */
    c->pc = 0x81D3u;
    c->h = c->a;
    /* 81D4  CD 4B 17     call 174B */
    c->pc = 0x81D4u;
    bb_push16(c, 0x81D7u);
    bb_call(c, 0x174Bu);
    /* 81D7  28 1B        jr z,81F4 */
    c->pc = 0x81D7u;
    if ((c->f & BB_F_Z)) goto L81F4;
    /* 81D9  3A 4E F4     ld a,(F44E) */
    c->pc = 0x81D9u;
    c->a = RD8(0xF44Eu);
    /* 81DC  A7           and a,a */
    c->pc = 0x81DCu;
    c->a = bb_and8(c, c->a, c->a);
    /* 81DD  28 1A        jr z,81F9 */
    c->pc = 0x81DDu;
    if ((c->f & BB_F_Z)) goto L81F9;
    /* 81DF  DD 6E 1E     ld l,(ix+1E) */
    c->pc = 0x81DFu;
    c->l = RD8(bb_index16(c->ix, 30));
    /* 81E2  DD 66 1F     ld h,(ix+1F) */
    c->pc = 0x81E2u;
    c->h = RD8(bb_index16(c->ix, 31));
    /* 81E5  36 00        ld (hl),00 */
    c->pc = 0x81E5u;
    WR8(bb_get_hl(c), 0x00u);
    /* 81E7  23           inc hl */
    c->pc = 0x81E7u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 81E8  23           inc hl */
    c->pc = 0x81E8u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 81E9  36 00        ld (hl),00 */
    c->pc = 0x81E9u;
    WR8(bb_get_hl(c), 0x00u);
    /* 81EB  CD 56 15     call 1556 */
    c->pc = 0x81EBu;
    bb_push16(c, 0x81EEu);
    bb_call(c, 0x1556u);
    /* 81EE  DD 77 1D     ld (ix+1D),a */
    c->pc = 0x81EEu;
    WR8(bb_index16(c->ix, 29), c->a);
    /* 81F1  DD 77 1C     ld (ix+1C),a */
    c->pc = 0x81F1u;
    WR8(bb_index16(c->ix, 28), c->a);
L81F4:
    /* 81F4  DD CB 19 8E  res 1,(ix+19) */
    c->pc = 0x81F4u;
    WR8(bb_index16(c->ix, 25), (uint8_t)(RD8(bb_index16(c->ix, 25)) & (uint8_t)~(1u << 1)));
    /* 81F8  C9           ret */
    c->pc = 0x81F8u;
    c->pc = bb_pop16(c);
    return;
L81F9:
    /* 81F9  11 05 06     ld de,0605 */
    c->pc = 0x81F9u;
    bb_set_de(c, 0x0605u);
    /* 81FC  CD CA 15     call 15CA */
    c->pc = 0x81FCu;
    bb_push16(c, 0x81FFu);
    bb_call(c, 0x15CAu);
    /* 81FF  20 12        jr nz,8213 */
    c->pc = 0x81FFu;
    if (!(c->f & BB_F_Z)) goto L8213;
    /* 8201  DD CB 19 E6  set 4,(ix+19) */
    c->pc = 0x8201u;
    WR8(bb_index16(c->ix, 25), (uint8_t)(RD8(bb_index16(c->ix, 25)) | (uint8_t)(1u << 4)));
    /* 8205  DD CB 19 8E  res 1,(ix+19) */
    c->pc = 0x8205u;
    WR8(bb_index16(c->ix, 25), (uint8_t)(RD8(bb_index16(c->ix, 25)) & (uint8_t)~(1u << 1)));
    /* 8209  CD 56 15     call 1556 */
    c->pc = 0x8209u;
    bb_push16(c, 0x820Cu);
    bb_call(c, 0x1556u);
    /* 820C  DD 77 1D     ld (ix+1D),a */
    c->pc = 0x820Cu;
    WR8(bb_index16(c->ix, 29), c->a);
    /* 820F  DD 77 1C     ld (ix+1C),a */
    c->pc = 0x820Fu;
    WR8(bb_index16(c->ix, 28), c->a);
    /* 8212  C9           ret */
    c->pc = 0x8212u;
    c->pc = bb_pop16(c);
    return;
L8213:
    /* 8213  CD 6D 0D     call 0D6D */
    c->pc = 0x8213u;
    bb_push16(c, 0x8216u);
    bb_call(c, 0x0D6Du);
    /* 8216  F5           push af */
    c->pc = 0x8216u;
    bb_push16(c, bb_get_af(c));
    /* 8217  47           ld b,a */
    c->pc = 0x8217u;
    c->b = c->a;
    /* 8218  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x8218u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 821C  20 0B        jr nz,8229 */
    c->pc = 0x821Cu;
    if (!(c->f & BB_F_Z)) goto L8229;
    /* 821E  3A 49 E3     ld a,(E349) */
    c->pc = 0x821Eu;
    c->a = RD8(0xE349u);
    /* 8221  A7           and a,a */
    c->pc = 0x8221u;
    c->a = bb_and8(c, c->a, c->a);
    /* 8222  78           ld a,b */
    c->pc = 0x8222u;
    c->a = c->b;
    /* 8223  20 04        jr nz,8229 */
    c->pc = 0x8223u;
    if (!(c->f & BB_F_Z)) goto L8229;
    /* 8225  C6 54        add a,54 */
    c->pc = 0x8225u;
    c->a = bb_add8(c, c->a, 0x54u, 0u);
    /* 8227  18 02        jr 822B */
    c->pc = 0x8227u;
    goto L822B;
L8229:
    /* 8229  C6 5C        add a,5C */
    c->pc = 0x8229u;
    c->a = bb_add8(c, c->a, 0x5Cu, 0u);
L822B:
    /* 822B  47           ld b,a */
    c->pc = 0x822Bu;
    c->b = c->a;
    /* 822C  0E 1C        ld c,1C */
    c->pc = 0x822Cu;
    c->c = 0x1Cu;
    /* 822E  DD 7E 22     ld a,(ix+22) */
    c->pc = 0x822Eu;
    c->a = RD8(bb_index16(c->ix, 34));
    /* 8231  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0x8231u;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 8235  28 05        jr z,823C */
    c->pc = 0x8235u;
    if ((c->f & BB_F_Z)) goto L823C;
    /* 8237  CD 7D 14     call 147D */
    c->pc = 0x8237u;
    bb_push16(c, 0x823Au);
    bb_call(c, 0x147Du);
    /* 823A  18 03        jr 823F */
    c->pc = 0x823Au;
    goto L823F;
L823C:
    /* 823C  CD 9C 14     call 149C */
    c->pc = 0x823Cu;
    bb_push16(c, 0x823Fu);
    bb_call(c, 0x149Cu);
L823F:
    /* 823F  F1           pop af */
    c->pc = 0x823Fu;
    bb_set_af(c, bb_pop16(c));
    /* 8240  47           ld b,a */
    c->pc = 0x8240u;
    c->b = c->a;
    /* 8241  DD CB 00 7E  bit 7,(ix+00) */
    c->pc = 0x8241u;
    bb_bit(c, 7u, RD8(bb_index16(c->ix, 0)), (uint8_t)(bb_index16(c->ix, 0) >> 8));
    /* 8245  20 0B        jr nz,8252 */
    c->pc = 0x8245u;
    if (!(c->f & BB_F_Z)) goto L8252;
    /* 8247  3A 49 E3     ld a,(E349) */
    c->pc = 0x8247u;
    c->a = RD8(0xE349u);
    /* 824A  A7           and a,a */
    c->pc = 0x824Au;
    c->a = bb_and8(c, c->a, c->a);
    /* 824B  78           ld a,b */
    c->pc = 0x824Bu;
    c->a = c->b;
    /* 824C  20 04        jr nz,8252 */
    c->pc = 0x824Cu;
    if (!(c->f & BB_F_Z)) goto L8252;
    /* 824E  C6 58        add a,58 */
    c->pc = 0x824Eu;
    c->a = bb_add8(c, c->a, 0x58u, 0u);
    /* 8250  18 02        jr 8254 */
    c->pc = 0x8250u;
    goto L8254;
L8252:
    /* 8252  C6 60        add a,60 */
    c->pc = 0x8252u;
    c->a = bb_add8(c, c->a, 0x60u, 0u);
L8254:
    /* 8254  47           ld b,a */
    c->pc = 0x8254u;
    c->b = c->a;
    /* 8255  0E 1C        ld c,1C */
    c->pc = 0x8255u;
    c->c = 0x1Cu;
    /* 8257  DD 7E 0A     ld a,(ix+0A) */
    c->pc = 0x8257u;
    c->a = RD8(bb_index16(c->ix, 10));
    /* 825A  DD CB 08 4E  bit 1,(ix+08) */
    c->pc = 0x825Au;
    bb_bit(c, 1u, RD8(bb_index16(c->ix, 8)), (uint8_t)(bb_index16(c->ix, 8) >> 8));
    /* 825E  28 05        jr z,8265 */
    c->pc = 0x825Eu;
    if ((c->f & BB_F_Z)) goto L8265;
    /* 8260  CD 7D 14     call 147D */
    c->pc = 0x8260u;
    bb_push16(c, 0x8263u);
    bb_call(c, 0x147Du);
    /* 8263  18 03        jr 8268 */
    c->pc = 0x8263u;
    goto L8268;
L8265:
    /* 8265  CD 9C 14     call 149C */
    c->pc = 0x8265u;
    bb_push16(c, 0x8268u);
    bb_call(c, 0x149Cu);
L8268:
    /* 8268  CD 29 15     call 1529 */
    c->pc = 0x8268u;
    bb_push16(c, 0x826Bu);
    bb_call(c, 0x1529u);
    /* 826B  DD 5E 1E     ld e,(ix+1E) */
    c->pc = 0x826Bu;
    c->e = RD8(bb_index16(c->ix, 30));
    /* 826E  DD 56 1F     ld d,(ix+1F) */
    c->pc = 0x826Eu;
    c->d = RD8(bb_index16(c->ix, 31));
    /* 8271  7E           ld a,(hl) */
    c->pc = 0x8271u;
    c->a = RD8(bb_get_hl(c));
    /* 8272  12           ld (de),a */
    c->pc = 0x8272u;
    WR8(bb_get_de(c), c->a);
    /* 8273  23           inc hl */
    c->pc = 0x8273u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8274  23           inc hl */
    c->pc = 0x8274u;
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + 1u));
    /* 8275  13           inc de */
    c->pc = 0x8275u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 8276  13           inc de */
    c->pc = 0x8276u;
    bb_set_de(c, (uint16_t)(bb_get_de(c) + 1u));
    /* 8277  DD 7E 08     ld a,(ix+08) */
    c->pc = 0x8277u;
    c->a = RD8(bb_index16(c->ix, 8));
    /* 827A  FE 03        cp a,03 */
    c->pc = 0x827Au;
    bb_cp8(c, c->a, 0x03u);
    /* 827C  7E           ld a,(hl) */
    c->pc = 0x827Cu;
    c->a = RD8(bb_get_hl(c));
    /* 827D  28 04        jr z,8283 */
    c->pc = 0x827Du;
    if ((c->f & BB_F_Z)) goto L8283;
    /* 827F  C6 10        add a,10 */
    c->pc = 0x827Fu;
    c->a = bb_add8(c, c->a, 0x10u, 0u);
    /* 8281  18 02        jr 8285 */
    c->pc = 0x8281u;
    goto L8285;
L8283:
    /* 8283  D6 10        sub a,10 */
    c->pc = 0x8283u;
    c->a = bb_sub8(c, c->a, 0x10u, 0u);
L8285:
    /* 8285  12           ld (de),a */
    c->pc = 0x8285u;
    WR8(bb_get_de(c), c->a);
    /* 8286  C9           ret */
    c->pc = 0x8286u;
    c->pc = bb_pop16(c);
    return;
}

