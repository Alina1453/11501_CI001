# LeetCode 405 - Convert a Number to Hexadecimal

## Problem Description
Given a 32-bit signed integer `num` ($-2^{31} \le \text{num} \le 2^{31} - 1$), return a string representing its hexadecimal representation using lowercase letters (`0`-`9`, `a`-`f`) without leading zeros (except for `"0"` itself). Negative integers must be represented using two's complement, and built-in base-conversion library methods are not allowed.

## Solution Strategy & Logic
1. **Zero Edge Case (`num == 0`)**:
   - Return `"0"` immediately when `num` is `0` so the main extraction loop does not produce an empty string.
2. **Unsigned Cast for Logical Right Shifts**:
   - Cast `num` to `unsigned int n = static_cast<unsigned int>(num)`. Because signed integers already store negative values in two's complement in memory, casting to `unsigned int` preserves the exact 32-bit pattern while ensuring `n >>= 4` performs a logical shift (filling vacated high bits with `0` rather than sign-extending `1`s).
3. **4-Bit Nibble Extraction & Reversal**:
   - Repeatedly extract the lowest 4 bits via `n & 0xf`, map the value (`0`–`15`) through the lookup table `"0123456789abcdef"`, and shift right by 4 bits (`n >>= 4`) until `n == 0`.
   - Reverse `result` with `std::reverse` to restore standard most-significant-digit-first order without any leading zeros.

## Complexity Analysis
- **Time Complexity**: $O(1)$, processing at most $8$ hexadecimal nibbles ($32 \div 4 = 8$ iterations) for any 32-bit integer.
- **Space Complexity**: $O(1)$, using a fixed 16-character lookup string and at most $8$ output characters.
