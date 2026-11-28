# LeetCode 258 - Add Digits

## Problem Description
Given a non-negative integer `num`, repeatedly add all its digits until the result has only one digit, and return it.

## Solution Strategy & Logic
1. **Digital Root Formula ($O(1)$ Congruence Modulo 9)**:
   - Because $10^k \equiv 1 \pmod{9}$ for any non-negative integer $k$, a number in base 10 has the same remainder modulo $9$ as the sum of its digits.
   - Repeatedly summing digits preserves this remainder until a single digit in $[1, 9]$ remains (except when `num == 0`).
2. **Zero and Multiples of 9 Handling**:
   - If `num == 0`, return `0` directly.
   - For all positive integers (`num >= 1`), `1 + (num - 1) % 9` maps multiples of `9` to `9` instead of `0`, while mapping all other numbers to `num % 9`.

## Complexity Analysis
- **Time Complexity**: $O(1)$, computing the digital root directly with constant arithmetic operations.
- **Space Complexity**: $O(1)$, using no extra memory.
