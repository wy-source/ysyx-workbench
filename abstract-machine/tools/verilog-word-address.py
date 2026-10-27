#!/usr/bin/env python3
"""Convert byte-addressed objcopy Verilog @ markers to 32-bit word indices.

Data tokens are unchanged: the NPC Icarus memory loader handles byte swapping.
Input must have byte-addressed markers; do not run on an already converted dump.
"""

import re
import sys


def convert(text):
    def word_address(match):
        address = int(match.group(1), 16)
        if address % 4:
            raise ValueError(f"unaligned byte address: 0x{address:x}")
        return f"@{address // 4:08X}"

    return re.sub(r"@([0-9a-fA-F]+)", word_address, text)


if __name__ == "__main__":
    try:
        result = convert(sys.stdin.read())
    except ValueError as error:
        sys.exit(str(error))
    sys.stdout.write(result)