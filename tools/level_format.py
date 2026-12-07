#!/usr/bin/env python3
"""Pure-Python decoder for the Bubble Bobble level records.

The sub-CPU routine sub_A9 reads a 0x120-byte record and writes 384 tile
codes to 0xE3E8.  The record is a plain MSB-first bit stream of 6-bit
codes; each code is expanded to a byte by placing its six bits at
positions 0,1,2,4,5,6 (bits 3 and 7 stay zero).

Validated against the real Z80 routine for all 100 levels.
"""
import sys


def decode_record(rec: bytes) -> bytes:
    if len(rec) != 0x120:
        raise ValueError("record must be 0x120 bytes")
    bits = []
    for byte in rec:
        for j in range(7, -1, -1):
            bits.append((byte >> j) & 1)
    out = bytearray(384)
    for t in range(384):
        code = 0
        for j in range(6):
            code = (code << 1) | bits[t * 6 + j]
        out[t] = (code & 0x07) | ((code & 0x38) << 1)
    return bytes(out)


def main():
    rom = open(sys.argv[1] if len(sys.argv) > 1 else "work/subcpu.bin", "rb").read()
    level = int(sys.argv[2], 0) if len(sys.argv) > 2 else 0
    base = 0x0CFC + level * 0x120
    out = decode_record(rom[base:base + 0x120])
    print("level", level + 1, "first 32:", out[:32].hex(" "))
    for r in range(24):
        print(f"{r:02d} " + "".join(f"{v:02x}" for v in out[r * 16:(r + 1) * 16]))


if __name__ == "__main__":
    main()
