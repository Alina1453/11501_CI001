# UVa 10019 - Funny Encryption Method

## Problem Description
Given `N` test cases ($0 < N \le 1000$), each containing a positive integer $M$ ($0 < M < 10000$), compute two values:
1. $b_1$: the number of `1`s in the binary representation when $M$ is interpreted as a **decimal** number.
2. $b_2$: the number of `1`s in the binary representation when the digits of $M$ are interpreted as a **hexadecimal** number.

Output `b1 b2` for each test case.

## Solution Strategy & Logic
1. **Binary Popcount Helper (`countOnes`)**:
   - Write a helper function `countOnes(int x)` that repeatedly extracts the least significant bit via `x % 2`, increments `count` whenever the remainder is `1`, and divides `x` by `2` until `x == 0`.
2. **Decimal Interpretation ($b_1$)**:
   - Pass the input integer `m` directly to `countOnes(m)` to obtain $b_1$.
3. **Hexadecimal Re-interpretation ($b_2$)**:
   - Extract each decimal digit of `m` from right to left (`temp % 10`) and accumulate it weighted by powers of $16$ (`base = 1, 16, 256, ...`) into `hexVal`.
   - Call `countOnes(hexVal)` to obtain $b_2$ (equivalently, each individual decimal digit contributes its own 4-bit binary popcount).

## Complexity Analysis
- **Time Complexity**: $O(\log M)$ per test case, extracting at most $4$ decimal digits and $16$ binary bits for $M < 10000$.
- **Space Complexity**: $O(1)$.
