#!/usr/bin/env python3
"""Parse the 54-entry special-item table of Bubble Bobble (bublbobl).

The table lives in the banked main ROM a78-05-1.52 (CPU bank 2), at
CPU address 0xB4F2 == file offset 0xB4F2, and is ordered from item 0x35
down to item 0x00.

Entry format (7 bytes):
    counter address (lo, hi), threshold AA, BB, CC, DD, bell flag

Difficulty mapping (see ROM 0x8667):
    0x00-0x04 -> CC, 0x05-0x07 -> DD, 0x08-0x0B -> BB, 0x0C-0x1E -> AA
"""
import sys

TABLE = 0xB4F2
COUNT = 0x36  # 54


def main(path):
    rom = open(path, "rb").read()
    print(f"{'item':>4}  {'counter':>6}  {'AA':>2} {'BB':>2} {'CC':>2} {'DD':>2}  bell")
    for i in range(COUNT):
        off = TABLE + i * 7
        e = rom[off:off + 7]
        counter = e[0] | (e[1] << 8)
        item = COUNT - 1 - i
        print(f"0x{item:02X}  0x{counter:04X}   "
              f"{e[2]:02X} {e[3]:02X} {e[4]:02X} {e[5]:02X}   {e[6]}")


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else "work/maincpu_banked.bin")
