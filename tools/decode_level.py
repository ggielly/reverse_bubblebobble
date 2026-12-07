#!/usr/bin/env python3
"""Decode Bubble Bobble levels (a78-08.37) and render them as ASCII.

Two decoders are provided:
  * decode_emulated(): runs the original Z80 routine sub_A9 with the `z80`
    package (reference, bit-exact);
  * decode_record(): pure-Python equivalent (fast, validated on all 100
    levels against the emulated one).

Level records: 0x120 bytes at 0x0CFC + level*0x120, 100 levels.
Output: 384 tile codes = 16 x 24 grid.  Each code is 6 bits packed
MSB-first; the byte form places the 6 bits at positions 0,1,2,4,5,6.

Usage:
  python tools/decode_level.py [rom] [level]     # 0-based level
  python tools/decode_level.py --all             # write work/levels.txt
"""
import sys

import z80

from level_format import decode_record

SYM = {
    0x00: "#",   # solid / border
    0x11: " ",   # empty
    0x22: "=",   # floor/wall variant A
    0x33: "-",   # floor/wall variant B
    0x44: "+",   # floor/wall variant C
    0x01: "[",   # platform left edge
    0x10: "]",   # platform right edge
}


def decode_emulated(rom: bytes, level: int) -> bytes:
    m = z80.Z80Machine()
    m.set_memory_block(0x0000, rom)
    m.memory[0xE397] = 1
    m.memory[0xE64B] = level & 0xFF
    m.pc = 0x00A9
    m.sp = 0xF7CE
    m.set_breakpoint(0x012F)
    for _ in range(2_000_000):
        m.run()
        if m.pc == 0x012F:
            break
    else:
        raise RuntimeError("sub_A9 did not return")
    return bytes(m.memory[0xE3E8:0xE3E8 + 384])


def render(data: bytes) -> str:
    lines = []
    for r in range(24):
        row = data[r * 16:(r + 1) * 16]
        lines.append(f"{r:02d} " + "".join(SYM.get(v, "?") for v in row))
    return "\n".join(lines)


def main():
    args = sys.argv[1:]
    rom_path = "work/subcpu.bin"
    if args and not args[0].startswith("-"):
        rom_path = args.pop(0)
    rom = open(rom_path, "rb").read()

    if "--all" in args:
        out = []
        for lvl in range(100):
            rec = rom[0x0CFC + lvl * 0x120:0x0CFC + (lvl + 1) * 0x120]
            data = decode_record(rec)
            out.append(f"===== LEVEL {lvl + 1} =====")
            out.append(render(data))
            out.append("")
        open("work/levels.txt", "w", encoding="utf-8").write("\n".join(out))
        print("wrote work/levels.txt (100 levels)")
        return

    level = int(args[0], 0) if args else 0
    rec = rom[0x0CFC + level * 0x120:0x0CFC + (level + 1) * 0x120]
    data = decode_record(rec)
    print(f"level {level + 1}: 384 bytes")
    print("first 32:", data[:32].hex(" "))
    print(render(data))


if __name__ == "__main__":
    main()
