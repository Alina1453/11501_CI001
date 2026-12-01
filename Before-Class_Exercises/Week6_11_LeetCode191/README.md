# LeetCode 191 - Number of 1 Bits

## Problem Description
Given a positive integer `n` ($1 \le n \le 2^{31} - 1$), write a function that returns the number of set bits (`1`s) in its binary representation (also known as the Hamming weight).

## Solution Strategy & Logic
1. **Brian Kernighan's Bit-Clearing Trick (`n &= (n - 1)`)**:
   - Subtracting `1` from a positive integer `n` flips its rightmost set bit (`1`) to `0` and turns all trailing `0` bits to the right of it into `1`s.
   - Performing a bitwise AND `n &= (n - 1)` leaves all higher bits unchanged while clearing that lowest set bit to `0`.
2. **Counting Set Bits**:
   - Repeat `n &= (n - 1)` and increment `count` until `n` becomes `0`.
   - Unlike checking all 32 bit positions one by one, the loop runs strictly once per `1` bit present in `n`.

## Complexity Analysis
- **Time Complexity**: $O(k)$, where $k$ is the number of `1` bits in `n` (at most $31$ iterations for a 32-bit positive integer, i.e., $O(1)$).
- **Space Complexity**: $O(1)$, using only a single integer counter.
