# UVa 11185 - Ternary

## Problem Description
Given a sequence of non-negative decimal integers $N$ ($0 \le N \le 1,000,000,000$), convert each integer into its base-3 (ternary) representation. Input terminates when a negative integer ($N < 0$) is encountered (which should not be processed).

## Solution Strategy & Logic
1. **Sentinel-Controlled Input Loop**:
   - Read integers using `while (cin >> n && n >= 0)` so the program terminates immediately upon encountering any negative number.
2. **Zero Edge Case (`n == 0`)**:
   - Handle `0` explicitly by printing `0` and continuing to the next test case, preventing an empty string output from the division loop.
3. **Repeated Modulo-3 Division & Reversal**:
   - Repeatedly append `(n % 3) + '0'` to `ternary` and divide `n` by `3` until `n == 0`, extracting base-3 digits from least significant to most significant.
   - Reverse `ternary` with `std::reverse` to restore standard most-significant-digit-first order.

## Complexity Analysis
- **Time Complexity**: $O(\log_3 N)$ per test case, extracting at most $\lfloor \log_3(10^9) \rfloor + 1 = 19$ ternary digits.
- **Space Complexity**: $O(\log_3 N)$ to store the base-3 digit string.
