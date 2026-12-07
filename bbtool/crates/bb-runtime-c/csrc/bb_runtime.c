/*
 * bbtool C runtime for generated Z80 code.
 *
 * Every helper reproduces `crates/bb-z80/src/interp.rs` bit for bit,
 * including the undocumented F5/F3 flag bits.
 */
#include "bb_runtime.h"

#include <stdio.h>

static unsigned bb_unsupported_total = 0u;

/* ---------------------------------------------------------------- CPU --- */

void bb_cpu_reset(bb_cpu *c) {
    c->a = 0u;
    c->f = 0u;
    c->b = 0u;
    c->c = 0u;
    c->d = 0u;
    c->e = 0u;
    c->h = 0u;
    c->l = 0u;
    c->ix = 0u;
    c->iy = 0u;
    c->sp = 0u;
    c->pc = 0u;
    c->i = 0u;
    c->r = 0u;
    c->iff1 = 0u;
    c->iff2 = 0u;
    c->im = 0u;
    c->halted = 0u;
    c->ei_pending = 0u;
    c->bus = NULL;
    c->a_alt = 0u;
    c->f_alt = 0u;
    c->bc_alt = 0u;
    c->de_alt = 0u;
    c->hl_alt = 0u;
}

uint16_t bb_get_bc(const bb_cpu *c) {
    return (uint16_t)(((uint16_t)c->b << 8) | (uint16_t)c->c);
}

uint16_t bb_get_de(const bb_cpu *c) {
    return (uint16_t)(((uint16_t)c->d << 8) | (uint16_t)c->e);
}

uint16_t bb_get_hl(const bb_cpu *c) {
    return (uint16_t)(((uint16_t)c->h << 8) | (uint16_t)c->l);
}

uint16_t bb_get_af(const bb_cpu *c) {
    return (uint16_t)(((uint16_t)c->a << 8) | (uint16_t)c->f);
}

void bb_set_bc(bb_cpu *c, uint16_t value) {
    c->b = (uint8_t)(value >> 8);
    c->c = (uint8_t)(value & 0x00FFu);
}

void bb_set_de(bb_cpu *c, uint16_t value) {
    c->d = (uint8_t)(value >> 8);
    c->e = (uint8_t)(value & 0x00FFu);
}

void bb_set_hl(bb_cpu *c, uint16_t value) {
    c->h = (uint8_t)(value >> 8);
    c->l = (uint8_t)(value & 0x00FFu);
}

void bb_set_af(bb_cpu *c, uint16_t value) {
    c->a = (uint8_t)(value >> 8);
    c->f = (uint8_t)(value & 0x00FFu);
}

uint8_t bb_read8(const bb_cpu *c, uint16_t addr) {
    if (c->bus != NULL && c->bus->read8 != NULL) {
        return c->bus->read8(c->bus->ctx, addr);
    }
    return 0xFFu;
}

void bb_write8(bb_cpu *c, uint16_t addr, uint8_t value) {
    if (c->bus != NULL && c->bus->write8 != NULL) {
        c->bus->write8(c->bus->ctx, addr, value);
    }
}

uint8_t bb_in8(const bb_cpu *c, uint16_t port) {
    if (c->bus != NULL && c->bus->in8 != NULL) {
        return c->bus->in8(c->bus->ctx, port);
    }
    return 0xFFu;
}

void bb_out8(bb_cpu *c, uint16_t port, uint8_t value) {
    if (c->bus != NULL && c->bus->out8 != NULL) {
        c->bus->out8(c->bus->ctx, port, value);
    }
}

uint16_t bb_read16(const bb_cpu *c, uint16_t addr) {
    uint16_t low = (uint16_t)bb_read8(c, addr);
    uint16_t high = (uint16_t)bb_read8(c, (uint16_t)(addr + 1u));
    return (uint16_t)(low | (uint16_t)(high << 8));
}

void bb_write16(bb_cpu *c, uint16_t addr, uint16_t value) {
    bb_write8(c, addr, (uint8_t)(value & 0x00FFu));
    bb_write8(c, (uint16_t)(addr + 1u), (uint8_t)(value >> 8));
}

uint16_t bb_index16(uint16_t base, int8_t disp) {
    return (uint16_t)(base + (uint16_t)(int16_t)disp);
}

void bb_push16(bb_cpu *c, uint16_t value) {
    c->sp = (uint16_t)(c->sp - 1u);
    bb_write8(c, c->sp, (uint8_t)(value >> 8));
    c->sp = (uint16_t)(c->sp - 1u);
    bb_write8(c, c->sp, (uint8_t)(value & 0x00FFu));
}

uint16_t bb_pop16(bb_cpu *c) {
    uint16_t low = (uint16_t)bb_read8(c, c->sp);
    c->sp = (uint16_t)(c->sp + 1u);
    uint16_t high = (uint16_t)bb_read8(c, c->sp);
    c->sp = (uint16_t)(c->sp + 1u);
    return (uint16_t)(low | (uint16_t)(high << 8));
}

/* -------------------------------------------------------------- flags --- */

static uint8_t bb_parity(uint8_t value) {
    uint8_t folded = value;
    folded ^= (uint8_t)(folded >> 4);
    folded ^= (uint8_t)(folded >> 2);
    folded ^= (uint8_t)(folded >> 1);
    return (uint8_t)((folded & 1u) ^ 1u);
}

static uint8_t bb_sz53(uint8_t value) {
    uint8_t flags = (uint8_t)(value & 0x28u);
    if ((value & 0x80u) != 0u) {
        flags |= BB_F_S;
    }
    if (value == 0u) {
        flags |= BB_F_Z;
    }
    return flags;
}

static uint8_t bb_sz53p(uint8_t value) {
    uint8_t flags = bb_sz53(value);
    if (bb_parity(value) != 0u) {
        flags |= BB_F_PV;
    }
    return flags;
}

static int bb_signed8(uint8_t value) {
    return (value < 0x80u) ? (int)value : (int)value - 256;
}

static int bb_signed16(uint16_t value) {
    return (value < 0x8000u) ? (int)value : (int)value - 65536;
}

uint8_t bb_add8(bb_cpu *c, uint8_t a, uint8_t b, uint8_t carry) {
    unsigned cin = (carry != 0u) ? 1u : 0u;
    unsigned sum = (unsigned)a + (unsigned)b + cin;
    uint8_t result = (uint8_t)sum;
    uint8_t flags = bb_sz53(result);
    if (sum > 0xFFu) {
        flags |= BB_F_C;
    }
    int signed_sum = bb_signed8(a) + bb_signed8(b) + (int)cin;
    if (signed_sum < -128 || signed_sum > 127) {
        flags |= BB_F_PV;
    }
    if (((unsigned)(a & 0x0Fu) + (unsigned)(b & 0x0Fu) + cin) > 0x0Fu) {
        flags |= BB_F_H;
    }
    c->a = result;
    c->f = flags;
    return result;
}

uint8_t bb_adc8(bb_cpu *c, uint8_t a, uint8_t b, uint8_t carry) {
    return bb_add8(c, a, b, carry);
}

static uint8_t bb_sub_common(bb_cpu *c, uint8_t a, uint8_t b, uint8_t carry, int store,
                             int cp_flags) {
    unsigned cin = (carry != 0u) ? 1u : 0u;
    int difference = (int)a - (int)b - (int)cin;
    uint8_t result = (uint8_t)difference;
    uint8_t flags = bb_sz53(result);
    if (difference < 0) {
        flags |= BB_F_C;
    }
    int signed_difference = bb_signed8(a) - bb_signed8(b) - (int)cin;
    if (signed_difference < -128 || signed_difference > 127) {
        flags |= BB_F_PV;
    }
    if ((unsigned)(a & 0x0Fu) < ((unsigned)(b & 0x0Fu) + cin)) {
        flags |= BB_F_H;
    }
    flags |= BB_F_N;
    if (cp_flags != 0) {
        flags = (uint8_t)(flags & (uint8_t)~(BB_F_F5 | BB_F_F3));
        flags |= (uint8_t)(b & 0x28u);
    }
    if (store != 0) {
        c->a = result;
    }
    c->f = flags;
    return result;
}

uint8_t bb_sub8(bb_cpu *c, uint8_t a, uint8_t b, uint8_t carry) {
    return bb_sub_common(c, a, b, carry, 1, 0);
}

uint8_t bb_sbc8(bb_cpu *c, uint8_t a, uint8_t b, uint8_t carry) {
    return bb_sub_common(c, a, b, carry, 1, 0);
}

uint8_t bb_cp8(bb_cpu *c, uint8_t a, uint8_t b) {
    return bb_sub_common(c, a, b, 0u, 0, 1);
}

uint8_t bb_and8(bb_cpu *c, uint8_t a, uint8_t b) {
    c->a = (uint8_t)(a & b);
    c->f = (uint8_t)(bb_sz53p(c->a) | BB_F_H);
    return c->a;
}

uint8_t bb_or8(bb_cpu *c, uint8_t a, uint8_t b) {
    c->a = (uint8_t)(a | b);
    c->f = bb_sz53p(c->a);
    return c->a;
}

uint8_t bb_xor8(bb_cpu *c, uint8_t a, uint8_t b) {
    c->a = (uint8_t)(a ^ b);
    c->f = bb_sz53p(c->a);
    return c->a;
}

uint8_t bb_inc8(bb_cpu *c, uint8_t value) {
    uint8_t result = (uint8_t)(value + 1u);
    uint8_t flags = (uint8_t)(c->f & (uint8_t)~(BB_F_S | BB_F_Z | BB_F_F5 | BB_F_H | BB_F_F3 |
                                                BB_F_PV | BB_F_N));
    flags |= bb_sz53p(result);
    if ((value & 0x0Fu) == 0x0Fu) {
        flags |= BB_F_H;
    }
    if (value == 0x7Fu) {
        flags |= BB_F_PV;
    }
    c->f = flags;
    return result;
}

uint8_t bb_dec8(bb_cpu *c, uint8_t value) {
    uint8_t result = (uint8_t)(value - 1u);
    uint8_t flags = (uint8_t)(c->f & (uint8_t)~(BB_F_S | BB_F_Z | BB_F_F5 | BB_F_H | BB_F_F3 |
                                                BB_F_PV | BB_F_N));
    flags |= bb_sz53p(result);
    if ((value & 0x0Fu) == 0u) {
        flags |= BB_F_H;
    }
    if (value == 0x80u) {
        flags |= BB_F_PV;
    }
    flags |= BB_F_N;
    c->f = flags;
    return result;
}

uint16_t bb_add16(bb_cpu *c, uint16_t a, uint16_t b) {
    uint32_t sum = (uint32_t)a + (uint32_t)b;
    uint16_t result = (uint16_t)sum;
    uint8_t flags =
        (uint8_t)(c->f & (uint8_t)~(BB_F_H | BB_F_N | BB_F_C | BB_F_F5 | BB_F_F3));
    if (((unsigned)(a & 0x0FFFu) + (unsigned)(b & 0x0FFFu)) > 0x0FFFu) {
        flags |= BB_F_H;
    }
    if (sum > 0xFFFFu) {
        flags |= BB_F_C;
    }
    flags |= (uint8_t)((result >> 8) & 0x28u);
    c->f = flags;
    return result;
}

uint16_t bb_adc16(bb_cpu *c, uint16_t a, uint16_t b, uint8_t carry) {
    uint32_t cin = (carry != 0u) ? 1u : 0u;
    uint32_t sum = (uint32_t)a + (uint32_t)b + cin;
    uint16_t result = (uint16_t)sum;
    uint8_t flags = bb_sz53((uint8_t)(result >> 8));
    if (((unsigned)(a & 0x0FFFu) + (unsigned)(b & 0x0FFFu) + (unsigned)cin) > 0x0FFFu) {
        flags |= BB_F_H;
    }
    if (sum > 0xFFFFu) {
        flags |= BB_F_C;
    }
    int signed_sum = bb_signed16(a) + bb_signed16(b) + (int)cin;
    if (signed_sum < -32768 || signed_sum > 32767) {
        flags |= BB_F_PV;
    }
    c->f = flags;
    return result;
}

uint16_t bb_sbc16(bb_cpu *c, uint16_t a, uint16_t b, uint8_t carry) {
    int cin = (carry != 0u) ? 1 : 0;
    int difference = (int)a - (int)b - cin;
    uint16_t result = (uint16_t)difference;
    uint8_t flags = bb_sz53((uint8_t)(result >> 8));
    if ((unsigned)(a & 0x0FFFu) < ((unsigned)(b & 0x0FFFu) + (unsigned)cin)) {
        flags |= BB_F_H;
    }
    if (difference < 0) {
        flags |= BB_F_C;
    }
    int signed_difference = bb_signed16(a) - bb_signed16(b) - cin;
    if (signed_difference < -32768 || signed_difference > 32767) {
        flags |= BB_F_PV;
    }
    flags |= BB_F_N;
    c->f = flags;
    return result;
}

void bb_daa(bb_cpu *c) {
    uint8_t old_a = c->a;
    int subtract = ((c->f & BB_F_N) != 0u);
    int half = ((c->f & BB_F_H) != 0u);
    int carry_in = ((c->f & BB_F_C) != 0u);
    uint8_t correction = 0u;
    if (half != 0 || (old_a & 0x0Fu) > 9u) {
        correction |= 0x06u;
    }
    if (carry_in != 0 || old_a > 0x99u) {
        correction |= 0x60u;
    }
    uint8_t result = (subtract != 0) ? (uint8_t)(old_a - correction)
                                     : (uint8_t)(old_a + correction);
    uint8_t flags = bb_sz53p(result);
    if (subtract != 0) {
        flags |= BB_F_N;
    }
    if (((old_a ^ result) & 0x10u) != 0u) {
        flags |= BB_F_H;
    }
    if (carry_in != 0 || old_a > 0x99u) {
        flags |= BB_F_C;
    }
    c->a = result;
    c->f = flags;
}

void bb_cpl(bb_cpu *c) {
    c->a = (uint8_t)(~c->a);
    uint8_t flags =
        (uint8_t)(c->f & (uint8_t)~(BB_F_H | BB_F_N | BB_F_F5 | BB_F_F3));
    flags |= (uint8_t)(BB_F_H | BB_F_N);
    flags |= (uint8_t)(c->a & 0x28u);
    c->f = flags;
}

void bb_neg(bb_cpu *c) {
    uint8_t value = c->a;
    (void)bb_sub_common(c, 0u, value, 0u, 1, 0);
}

void bb_scf(bb_cpu *c) {
    uint8_t flags = (uint8_t)(c->f & (uint8_t)~(BB_F_H | BB_F_N | BB_F_C | BB_F_F5 | BB_F_F3));
    flags |= BB_F_C;
    flags |= (uint8_t)(c->a & 0x28u);
    c->f = flags;
}

void bb_ccf(bb_cpu *c) {
    int old_carry = ((c->f & BB_F_C) != 0u);
    uint8_t flags = (uint8_t)(c->f & (uint8_t)~(BB_F_H | BB_F_N | BB_F_C | BB_F_F5 | BB_F_F3));
    if (old_carry != 0) {
        flags |= BB_F_H;
    } else {
        flags |= BB_F_C;
    }
    flags |= (uint8_t)(c->a & 0x28u);
    c->f = flags;
}

/* ------------------------------------------------------------ rotates --- */

static uint8_t bb_rot_finish(bb_cpu *c, uint8_t result, int carry) {
    uint8_t flags = bb_sz53p(result);
    if (carry != 0) {
        flags |= BB_F_C;
    }
    c->f = flags;
    return result;
}

uint8_t bb_rlc(bb_cpu *c, uint8_t value) {
    return bb_rot_finish(c, (uint8_t)((value << 1) | (value >> 7)), (value & 0x80u) != 0u);
}

uint8_t bb_rrc(bb_cpu *c, uint8_t value) {
    return bb_rot_finish(c, (uint8_t)((value >> 1) | (value << 7)), (value & 0x01u) != 0u);
}

uint8_t bb_rl(bb_cpu *c, uint8_t value) {
    uint8_t carry_in = BB_CARRY(c);
    return bb_rot_finish(c, (uint8_t)((value << 1) | carry_in), (value & 0x80u) != 0u);
}

uint8_t bb_rr(bb_cpu *c, uint8_t value) {
    uint8_t carry_in = BB_CARRY(c);
    return bb_rot_finish(c, (uint8_t)((value >> 1) | (uint8_t)(carry_in << 7)),
                         (value & 0x01u) != 0u);
}

uint8_t bb_sla(bb_cpu *c, uint8_t value) {
    return bb_rot_finish(c, (uint8_t)(value << 1), (value & 0x80u) != 0u);
}

uint8_t bb_sra(bb_cpu *c, uint8_t value) {
    return bb_rot_finish(c, (uint8_t)((value >> 1) | (value & 0x80u)), (value & 0x01u) != 0u);
}

uint8_t bb_sll(bb_cpu *c, uint8_t value) {
    return bb_rot_finish(c, (uint8_t)((value << 1) | 1u), (value & 0x80u) != 0u);
}

uint8_t bb_srl(bb_cpu *c, uint8_t value) {
    return bb_rot_finish(c, (uint8_t)(value >> 1), (value & 0x01u) != 0u);
}

void bb_bit(bb_cpu *c, uint8_t bit, uint8_t value, uint8_t high) {
    int zero = ((value & (uint8_t)(1u << bit)) == 0u);
    uint8_t flags = (uint8_t)(c->f & (uint8_t)~(BB_F_S | BB_F_Z | BB_F_F5 | BB_F_H | BB_F_F3 |
                                                BB_F_PV | BB_F_N));
    if (zero != 0) {
        flags |= (uint8_t)(BB_F_Z | BB_F_PV);
    }
    if (bit == 7u && (value & 0x80u) != 0u) {
        flags |= BB_F_S;
    }
    flags |= BB_F_H;
    flags |= (uint8_t)(high & 0x28u);
    c->f = flags;
}

static void bb_rotate_a(bb_cpu *c, uint8_t kind) {
    uint8_t old = c->a;
    uint8_t carry_in = BB_CARRY(c);
    uint8_t result;
    int carry;
    switch (kind) {
    case 0u:
        result = (uint8_t)((old << 1) | (old >> 7));
        carry = (old & 0x80u) != 0u;
        break;
    case 1u:
        result = (uint8_t)((old >> 1) | (old << 7));
        carry = (old & 0x01u) != 0u;
        break;
    case 2u:
        result = (uint8_t)((old << 1) | carry_in);
        carry = (old & 0x80u) != 0u;
        break;
    default:
        result = (uint8_t)((old >> 1) | (uint8_t)(carry_in << 7));
        carry = (old & 0x01u) != 0u;
        break;
    }
    c->a = result;
    uint8_t flags = (uint8_t)(c->f & (uint8_t)~(BB_F_H | BB_F_N | BB_F_C | BB_F_F5 | BB_F_F3));
    if (carry != 0) {
        flags |= BB_F_C;
    }
    flags |= (uint8_t)(result & 0x28u);
    c->f = flags;
}

void bb_rlca(bb_cpu *c) {
    bb_rotate_a(c, 0u);
}

void bb_rrca(bb_cpu *c) {
    bb_rotate_a(c, 1u);
}

void bb_rla(bb_cpu *c) {
    bb_rotate_a(c, 2u);
}

void bb_rra(bb_cpu *c) {
    bb_rotate_a(c, 3u);
}

/* ---------------------------------------------------------- exchanges --- */

void bb_ex_af(bb_cpu *c) {
    uint8_t a = c->a;
    uint8_t f = c->f;
    c->a = c->a_alt;
    c->f = c->f_alt;
    c->a_alt = a;
    c->f_alt = f;
}

void bb_exx(bb_cpu *c) {
    uint16_t bc = bb_get_bc(c);
    uint16_t de = bb_get_de(c);
    uint16_t hl = bb_get_hl(c);
    bb_set_bc(c, c->bc_alt);
    bb_set_de(c, c->de_alt);
    bb_set_hl(c, c->hl_alt);
    c->bc_alt = bc;
    c->de_alt = de;
    c->hl_alt = hl;
}

void bb_ex_de_hl(bb_cpu *c) {
    uint16_t de = bb_get_de(c);
    uint16_t hl = bb_get_hl(c);
    bb_set_de(c, hl);
    bb_set_hl(c, de);
}

void bb_ex_sp_hl(bb_cpu *c) {
    uint16_t value = bb_get_hl(c);
    uint16_t memory = bb_read16(c, c->sp);
    bb_write16(c, c->sp, value);
    bb_set_hl(c, memory);
}

void bb_ex_sp_ix(bb_cpu *c) {
    uint16_t value = c->ix;
    uint16_t memory = bb_read16(c, c->sp);
    bb_write16(c, c->sp, value);
    c->ix = memory;
}

void bb_ex_sp_iy(bb_cpu *c) {
    uint16_t value = c->iy;
    uint16_t memory = bb_read16(c, c->sp);
    bb_write16(c, c->sp, value);
    c->iy = memory;
}

static void bb_ld_a_ir_flags(bb_cpu *c, uint8_t value) {
    uint8_t flags = (uint8_t)(c->f & (uint8_t)~(BB_F_S | BB_F_Z | BB_F_F5 | BB_F_H | BB_F_F3 |
                                                BB_F_PV | BB_F_N));
    flags |= bb_sz53(value);
    if (c->iff2 != 0u) {
        flags |= BB_F_PV;
    }
    c->f = flags;
}

void bb_ld_ai(bb_cpu *c) {
    c->a = c->i;
    bb_ld_a_ir_flags(c, c->a);
}

void bb_ld_ar(bb_cpu *c) {
    c->a = c->r;
    bb_ld_a_ir_flags(c, c->a);
}

static void bb_rrd_flags(bb_cpu *c) {
    uint8_t flags = (uint8_t)(bb_sz53p(c->a) | (uint8_t)(c->f & BB_F_C));
    c->f = flags;
}

void bb_rrd(bb_cpu *c) {
    uint16_t hl = bb_get_hl(c);
    uint8_t memory = bb_read8(c, hl);
    uint8_t new_memory = (uint8_t)((c->a << 4) | (memory >> 4));
    c->a = (uint8_t)((c->a & 0xF0u) | (memory & 0x0Fu));
    bb_write8(c, hl, new_memory);
    bb_rrd_flags(c);
}

void bb_rld(bb_cpu *c) {
    uint16_t hl = bb_get_hl(c);
    uint8_t memory = bb_read8(c, hl);
    uint8_t new_memory = (uint8_t)((memory << 4) | (c->a & 0x0Fu));
    c->a = (uint8_t)((c->a & 0xF0u) | (memory >> 4));
    bb_write8(c, hl, new_memory);
    bb_rrd_flags(c);
}

/* --------------------------------------------------------- interrupts --- */

void bb_ei(bb_cpu *c) {
    c->iff1 = 1u;
    c->iff2 = 1u;
    c->ei_pending = 1u;
}

void bb_di(bb_cpu *c) {
    c->iff1 = 0u;
    c->iff2 = 0u;
    c->ei_pending = 0u;
}

void bb_im(bb_cpu *c, uint8_t mode) {
    c->im = mode;
}

void bb_in_flags(bb_cpu *c, uint8_t value) {
    uint8_t flags = (uint8_t)(c->f & (uint8_t)~(BB_F_S | BB_F_Z | BB_F_F5 | BB_F_H | BB_F_F3 |
                                                BB_F_PV | BB_F_N));
    flags |= bb_sz53p(value);
    c->f = flags;
}

/* ------------------------------------------------------ block operations --- */

static void bb_ldi_step(bb_cpu *c, uint16_t delta) {
    uint16_t hl = bb_get_hl(c);
    uint16_t de = bb_get_de(c);
    uint16_t bc = bb_get_bc(c);
    uint8_t value = bb_read8(c, hl);
    bb_write8(c, de, value);
    hl = (uint16_t)(hl + delta);
    de = (uint16_t)(de + delta);
    bc = (uint16_t)(bc - 1u);
    bb_set_hl(c, hl);
    bb_set_de(c, de);
    bb_set_bc(c, bc);
    uint8_t flags =
        (uint8_t)(c->f & (uint8_t)~(BB_F_H | BB_F_N | BB_F_PV | BB_F_F5 | BB_F_F3));
    if (bc != 0u) {
        flags |= BB_F_PV;
    }
    unsigned sum = (unsigned)value + (unsigned)c->a;
    if ((sum & 0x02u) != 0u) {
        flags |= BB_F_F5;
    }
    if ((sum & 0x08u) != 0u) {
        flags |= BB_F_F3;
    }
    c->f = flags;
}

static uint8_t bb_cpi_step(bb_cpu *c, uint16_t delta) {
    uint16_t hl = bb_get_hl(c);
    uint16_t bc = bb_get_bc(c);
    uint8_t value = bb_read8(c, hl);
    uint8_t result = (uint8_t)(c->a - value);
    int half = ((c->a & 0x0Fu) < (value & 0x0Fu));
    hl = (uint16_t)(hl + delta);
    bc = (uint16_t)(bc - 1u);
    bb_set_hl(c, hl);
    bb_set_bc(c, bc);
    uint8_t flags = bb_sz53(result);
    if (half != 0) {
        flags |= BB_F_H;
    }
    if (bc != 0u) {
        flags |= BB_F_PV;
    }
    flags |= BB_F_N;
    uint8_t corrected =
        (uint8_t)((uint8_t)(c->a - value) - (uint8_t)((half != 0) ? 1u : 0u));
    if ((corrected & 0x02u) != 0u) {
        flags |= BB_F_F5;
    }
    if ((corrected & 0x08u) != 0u) {
        flags |= BB_F_F3;
    }
    flags |= (uint8_t)(c->f & BB_F_C);
    c->f = flags;
    return result;
}

static void bb_decrement_b(bb_cpu *c) {
    uint8_t old = c->b;
    c->b = (uint8_t)(c->b - 1u);
    uint8_t flags = (uint8_t)(c->f & (uint8_t)~(BB_F_S | BB_F_Z | BB_F_F5 | BB_F_H | BB_F_F3 |
                                                BB_F_PV | BB_F_N));
    flags |= bb_sz53p(c->b);
    if ((old & 0x0Fu) == 0u) {
        flags |= BB_F_H;
    }
    if (old == 0x80u) {
        flags |= BB_F_PV;
    }
    flags |= BB_F_N;
    c->f = flags;
}

static void bb_ini_step(bb_cpu *c, uint16_t delta) {
    uint8_t value = bb_in8(c, bb_get_bc(c));
    bb_write8(c, bb_get_hl(c), value);
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + delta));
    bb_decrement_b(c);
}

static void bb_outi_step(bb_cpu *c, uint16_t delta) {
    uint8_t value = bb_read8(c, bb_get_hl(c));
    bb_out8(c, bb_get_bc(c), value);
    bb_set_hl(c, (uint16_t)(bb_get_hl(c) + delta));
    bb_decrement_b(c);
}

void bb_ldi(bb_cpu *c) {
    bb_ldi_step(c, 1u);
}

void bb_ldd(bb_cpu *c) {
    bb_ldi_step(c, (uint16_t)0xFFFFu);
}

void bb_cpi(bb_cpu *c) {
    (void)bb_cpi_step(c, 1u);
}

void bb_cpd(bb_cpu *c) {
    (void)bb_cpi_step(c, (uint16_t)0xFFFFu);
}

void bb_ini(bb_cpu *c) {
    bb_ini_step(c, 1u);
}

void bb_ind(bb_cpu *c) {
    bb_ini_step(c, (uint16_t)0xFFFFu);
}

void bb_outi(bb_cpu *c) {
    bb_outi_step(c, 1u);
}

void bb_outd(bb_cpu *c) {
    bb_outi_step(c, (uint16_t)0xFFFFu);
}

void bb_ldir(bb_cpu *c) {
    do {
        bb_ldi_step(c, 1u);
    } while (bb_get_bc(c) != 0u);
}

void bb_lddr(bb_cpu *c) {
    do {
        bb_ldi_step(c, (uint16_t)0xFFFFu);
    } while (bb_get_bc(c) != 0u);
}

void bb_cpir(bb_cpu *c) {
    uint8_t result;
    do {
        result = bb_cpi_step(c, 1u);
    } while (bb_get_bc(c) != 0u && result != 0u);
}

void bb_cpdr(bb_cpu *c) {
    uint8_t result;
    do {
        result = bb_cpi_step(c, (uint16_t)0xFFFFu);
    } while (bb_get_bc(c) != 0u && result != 0u);
}

void bb_inir(bb_cpu *c) {
    do {
        bb_ini_step(c, 1u);
    } while (c->b != 0u);
}

void bb_indr(bb_cpu *c) {
    do {
        bb_ini_step(c, (uint16_t)0xFFFFu);
    } while (c->b != 0u);
}

void bb_otir(bb_cpu *c) {
    do {
        bb_outi_step(c, 1u);
    } while (c->b != 0u);
}

void bb_otdr(bb_cpu *c) {
    do {
        bb_outi_step(c, (uint16_t)0xFFFFu);
    } while (c->b != 0u);
}

/* ------------------------------------------------------------- support --- */

void bb_unsupported(bb_cpu *c, uint16_t addr, const char *why) {
    (void)c;
    bb_unsupported_total += 1u;
    (void)fprintf(stderr, "bbtool: unsupported at 0x%04X: %s\n", (unsigned)addr,
                  (why != NULL) ? why : "(no reason)");
}

unsigned bb_unsupported_count(void) {
    return bb_unsupported_total;
}

void bb_jump_indirect(bb_cpu *c, uint16_t addr) {
    if (bb_call(c, addr) == 0) {
        bb_unsupported(c, addr, "indirect jump target is not a generated function");
    }
}

uint8_t bb_test_add8(uint8_t a, uint8_t b, uint8_t carry) {
    bb_cpu cpu;
    bb_cpu_reset(&cpu);
    (void)bb_add8(&cpu, a, b, carry);
    return cpu.f;
}
