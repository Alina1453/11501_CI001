# UVa 10035 - Primary Arithmetic

## Problem Description
Given pairs of unsigned integers (each with fewer than 10 digits), count the total number of carry operations generated when adding the two numbers digit by digit from right to left. Input terminates when both numbers are `0`.

## Solution Strategy & Logic
1. **Sentinel-Controlled Input Loop**: Read pairs `(a, b)` using `while (cin >> a >> b && (a != 0 || b != 0))` so the program stops only when both integers are `0`.
2. **Digit-by-Digit Addition Simulation**:
   - Maintain a `carry` flag (initially `0`) and a carry counter `count`.
   - While `a > 0 || b > 0`, sum the rightmost digits `(a % 10) + (b % 10) + carry`.
   - If the sum is at least `10`, set `carry = 1` and increment `count`; otherwise reset `carry = 0`. Divide both `a` and `b` by `10` to advance to the next place value.
3. **Pluralization Formatting**: Output `"No carry operation."` when `count == 0`, `"1 carry operation."` (singular) when `count == 1`, and `"<count> carry operations."` (plural) when `count > 1`.

## Complexity Analysis
- **Time Complexity**: $O(\log_{10}(\max(a, b)))$ per test case, processing each digit position once (at most 10 iterations).
- **Space Complexity**: $O(1)$.
