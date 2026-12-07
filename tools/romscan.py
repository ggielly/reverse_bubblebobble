#!/usr/bin/env python3
"""Tiny ROM pattern scanner for the Bubble Bobble RE work.

Usage examples:
  python tools/romscan.py work/main_bank0.bin "21 bc 02" "11 bc 02"
  python tools/romscan.py work/main_bank0.bin --ascii "BUBBLE"
  python tools/romscan.py work/main_bank0.bin --ranges "0x8000-0xbfff"
"""
import re
import sys


def main(argv):
    path = argv[1]
    data = open(path, "rb").read()
    args = argv[2:]
    ranges = None
    ascii_mode = False
    patterns = []
    i = 0
    while i < len(args):
        a = args[i]
        if a == "--ascii":
            ascii_mode = True
        elif a == "--ranges":
            i += 1
            ranges = []
            for part in args[i].split(","):
                lo, hi = part.split("-")
                ranges.append((int(lo, 0), int(hi, 0)))
        else:
            patterns.append(a)
        i += 1
    for p in patterns:
        if ascii_mode:
            needle = p.encode("latin-1")
        else:
            needle = bytes.fromhex(p.replace(" ", ""))
        hits = [m.start() for m in re.finditer(re.escape(needle), data)]
        if ranges:
            hits = [h for h in hits if any(lo <= h < hi for lo, hi in ranges)]
        print(f"{p}: {len(hits)} hits -> " + " ".join(f"0x{h:05x}" for h in hits[:40]))


if __name__ == "__main__":
    main(sys.argv)
