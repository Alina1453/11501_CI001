# LeetCode 2413 - Smallest Even Multiple

## Problem Description
Given a positive integer `n`, return the smallest positive integer that is a multiple of both `2` and `n`.

## Solution Strategy & Logic
1. **Parity Check (`n % 2 == 0`)**: Since we need the least common multiple (LCM) of `2` and `n`:
   - If `n` is already even, `n` itself is divisible by both `2` and `n`, so return `n`.
   - If `n` is odd, `2` and `n` share no common factors other than `1`, so their smallest common multiple is `2 * n`.
2. **Data Range Check**: With $1 \le n \le 150$, `2 * n` is at most $300$, fitting easily within a standard 32-bit `int`.

## Complexity Analysis
- **Time Complexity**: $O(1)$.
- **Space Complexity**: $O(1)$.

