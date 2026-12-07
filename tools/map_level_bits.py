#!/usr/bin/env python3
"""Find the exact bit mapping of the Bubble Bobble level decoder (sub_A9).

For each bit of the 0x120-byte level record, decode with only that bit set
and compare the 288-byte output to the all-zero baseline.
"""
import sys

import z80

SRC = 0x0CFC
SRC_LEN = 0x120
DST = 0xE3E8
DST_LEN = 288


def decode_bit(rom, src_index, bit):
    m = z80.Z80Machine()
    m.set_memory_block(0, rom)
    # zero the level record area so only one bit is set
    for i in range(SRC_LEN):
        m.memory[SRC + i] = 0
    if src_index is not None:
        m.memory[SRC + src_index] = 1 << bit
    m.memory[0xE397] = 1
    m.memory[0xE64B] = 0
    m.pc = 0x00A9
    m.sp = 0xF7CE
    m.set_breakpoint(0x012F)
    for _ in range(2_000_000):
        m.run()
        if m.pc == 0x012F:
            break
    return bytes(m.memory[DST:DST + DST_LEN])


def main():
    rom = open("work/subcpu.bin", "rb").read()
    base = decode_bit(rom, None, 0)
    print("baseline nonzero bytes:", sum(1 for b in base if b))
    for i in range(SRC_LEN):
        outs = {}
        for bit in range(8):
            out = decode_bit(rom, i, bit)
            changed = [j for j in range(DST_LEN) if out[j] != base[j]]
            if changed:
                outs[bit] = changed
        if outs:
            # compress: output index -> list of source bits
            by_out = {}
            for bit, changed in outs.items():
                for j in changed:
                    by_out.setdefault(j, []).append(bit)
            desc = ", ".join(f"dst[{j}]<-bit{b}" for j, bs in sorted(by_out.items()) for b in bs)
            print(f"src[{i:3d}] (0x{SRC+i:04X}): {desc}")


if __name__ == "__main__":
    main()
