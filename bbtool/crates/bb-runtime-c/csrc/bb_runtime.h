/*
 * bbtool C runtime for generated Z80 code.
 *
 * The generated files contain one C statement per Z80 instruction, labels and
 * `goto` for control flow, and call the helpers below for anything that would
 * otherwise be a multi-statement rewrite (flags, block operations, stack).
 *
 * Register file and flags mirror `bb-z80` exactly: one flag byte ordered
 * S Z 5 H 3 P/V N C.
 */
#ifndef BB_RUNTIME_H
#define BB_RUNTIME_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/* Flag bits, ordered like the real F register. */
enum {
    BB_F_S = 0x80,
    BB_F_Z = 0x40,
    BB_F_F5 = 0x20,
    BB_F_H = 0x10,
    BB_F_F3 = 0x08,
    BB_F_PV = 0x04,
    BB_F_N = 0x02,
    BB_F_C = 0x01
};

typedef struct bb_cpu bb_cpu;

/* Memory and I/O interface. Any function pointer may be NULL. */
typedef struct bb_bus {
    void *ctx;
    uint8_t (*read8)(void *ctx, uint16_t addr);
    void (*write8)(void *ctx, uint16_t addr, uint8_t value);
    uint8_t (*in8)(void *ctx, uint16_t port);
    void (*out8)(void *ctx, uint16_t port, uint8_t value);
} bb_bus;

struct bb_cpu {
    uint8_t a, f, b, c, d, e, h, l;
    uint16_t ix, iy, sp, pc;
    uint8_t i, r, iff1, iff2, im;
    uint8_t halted;
    uint8_t ei_pending;
    const bb_bus *bus;
    /* Alternate register set, needed by EXX / EX AF,AF'. */
    uint8_t a_alt, f_alt;
    uint16_t bc_alt, de_alt, hl_alt;
};

/* Power-on state: every field zero, no bus. */
void bb_cpu_reset(bb_cpu *c);

/* Sixteen-bit pair accessors. */
uint16_t bb_get_bc(const bb_cpu *c);
uint16_t bb_get_de(const bb_cpu *c);
uint16_t bb_get_hl(const bb_cpu *c);
uint16_t bb_get_af(const bb_cpu *c);
void bb_set_bc(bb_cpu *c, uint16_t value);
void bb_set_de(bb_cpu *c, uint16_t value);
void bb_set_hl(bb_cpu *c, uint16_t value);
void bb_set_af(bb_cpu *c, uint16_t value);

/* Memory and I/O through the bus. Unmapped reads return 0xFF. */
uint8_t bb_read8(const bb_cpu *c, uint16_t addr);
void bb_write8(bb_cpu *c, uint16_t addr, uint8_t value);
uint8_t bb_in8(const bb_cpu *c, uint16_t port);
void bb_out8(bb_cpu *c, uint16_t port, uint8_t value);
uint16_t bb_read16(const bb_cpu *c, uint16_t addr);
void bb_write16(bb_cpu *c, uint16_t addr, uint16_t value);

/* Effective address of an indexed operand, `(ix+d)` / `(iy+d)`. */
uint16_t bb_index16(uint16_t base, int8_t disp);

/* Stack, low byte first, SP decremented before each byte (Z80 order). */
void bb_push16(bb_cpu *c, uint16_t value);
uint16_t bb_pop16(bb_cpu *c);

/* Eight-bit arithmetic and logic. Each returns the result and sets F. */
uint8_t bb_add8(bb_cpu *c, uint8_t a, uint8_t b, uint8_t carry);
uint8_t bb_adc8(bb_cpu *c, uint8_t a, uint8_t b, uint8_t carry);
uint8_t bb_sub8(bb_cpu *c, uint8_t a, uint8_t b, uint8_t carry);
uint8_t bb_sbc8(bb_cpu *c, uint8_t a, uint8_t b, uint8_t carry);
uint8_t bb_and8(bb_cpu *c, uint8_t a, uint8_t b);
uint8_t bb_or8(bb_cpu *c, uint8_t a, uint8_t b);
uint8_t bb_xor8(bb_cpu *c, uint8_t a, uint8_t b);
uint8_t bb_cp8(bb_cpu *c, uint8_t a, uint8_t b);
uint8_t bb_inc8(bb_cpu *c, uint8_t value);
uint8_t bb_dec8(bb_cpu *c, uint8_t value);

/* Sixteen-bit arithmetic on HL / IX / IY. */
uint16_t bb_add16(bb_cpu *c, uint16_t a, uint16_t b);
uint16_t bb_adc16(bb_cpu *c, uint16_t a, uint16_t b, uint8_t carry);
uint16_t bb_sbc16(bb_cpu *c, uint16_t a, uint16_t b, uint8_t carry);

void bb_daa(bb_cpu *c);
void bb_cpl(bb_cpu *c);
void bb_neg(bb_cpu *c);
void bb_ccf(bb_cpu *c);
void bb_scf(bb_cpu *c);

/* CB-space rotates and shifts: return the result and set F. */
uint8_t bb_rlc(bb_cpu *c, uint8_t value);
uint8_t bb_rrc(bb_cpu *c, uint8_t value);
uint8_t bb_rl(bb_cpu *c, uint8_t value);
uint8_t bb_rr(bb_cpu *c, uint8_t value);
uint8_t bb_sla(bb_cpu *c, uint8_t value);
uint8_t bb_sra(bb_cpu *c, uint8_t value);
uint8_t bb_sll(bb_cpu *c, uint8_t value);
uint8_t bb_srl(bb_cpu *c, uint8_t value);

/* BIT b,value. `high` supplies the undocumented bits 5 and 3. */
void bb_bit(bb_cpu *c, uint8_t bit, uint8_t value, uint8_t high);

/* Accumulator rotates (RLCA, RRCA, RLA, RRA). */
void bb_rlca(bb_cpu *c);
void bb_rrca(bb_cpu *c);
void bb_rla(bb_cpu *c);
void bb_rra(bb_cpu *c);

/* Exchange and special-register instructions. */
void bb_ex_af(bb_cpu *c);
void bb_exx(bb_cpu *c);
void bb_ex_de_hl(bb_cpu *c);
void bb_ex_sp_hl(bb_cpu *c);
void bb_ex_sp_ix(bb_cpu *c);
void bb_ex_sp_iy(bb_cpu *c);
void bb_ld_ai(bb_cpu *c);
void bb_ld_ar(bb_cpu *c);
void bb_rrd(bb_cpu *c);
void bb_rld(bb_cpu *c);

/* Interrupt state. EI enables immediately; the one-instruction latency of
 * the real chip is documented but not relevant to straight-line execution. */
void bb_ei(bb_cpu *c);
void bb_di(bb_cpu *c);
void bb_im(bb_cpu *c, uint8_t mode);

/* Flags written by `in r,(c)` / the undocumented `in (c)`. */
void bb_in_flags(bb_cpu *c, uint8_t value);

/* Block operations. The repeating variants loop to completion. */
void bb_ldi(bb_cpu *c);
void bb_ldd(bb_cpu *c);
void bb_cpi(bb_cpu *c);
void bb_cpd(bb_cpu *c);
void bb_ini(bb_cpu *c);
void bb_ind(bb_cpu *c);
void bb_outi(bb_cpu *c);
void bb_outd(bb_cpu *c);
void bb_ldir(bb_cpu *c);
void bb_lddr(bb_cpu *c);
void bb_cpir(bb_cpu *c);
void bb_cpdr(bb_cpu *c);
void bb_inir(bb_cpu *c);
void bb_indr(bb_cpu *c);
void bb_otir(bb_cpu *c);
void bb_otdr(bb_cpu *c);

/* Report an instruction or edge the generator could not translate. */
void bb_unsupported(bb_cpu *c, uint16_t addr, const char *why);

/* Number of bb_unsupported calls so far. */
unsigned bb_unsupported_count(void);

/* Dispatch into the generated functions. Implemented in `<cpu>_dispatch.c`. */
int bb_call(bb_cpu *c, uint16_t addr);

/* `jp (hl)` / `jp (ix)` / `jp (iy)`: dispatch or report. */
void bb_jump_indirect(bb_cpu *c, uint16_t addr);

/* Test seam used by the Rust crate: returns F after `a + b + carry`. */
uint8_t bb_test_add8(uint8_t a, uint8_t b, uint8_t carry);

/* Generated code convenience macros; each assumes a local `c`. */
#define BB_CARRY(c) ((uint8_t)((((c)->f) & BB_F_C) != 0u))
#define RD8(addr) bb_read8(c, (addr))
#define WR8(addr, value) bb_write8(c, (addr), (value))
#define IN8(port) bb_in8(c, (port))
#define OUT8(port, value) bb_out8(c, (port), (value))

#endif /* BB_RUNTIME_H */
