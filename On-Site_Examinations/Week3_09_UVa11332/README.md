# UVa 11332 - Summing Digits

## Problem Description
Given a positive integer $n$ ($0 < n \le 2,000,000,000$), repeatedly sum its base-10 digits until a single-digit integer remains, and output that final digit. Input terminates when $n = 0$ (which should not be processed).

## Solution Strategy & Logic
1. **Sentinel-Controlled Input Loop**: Read integers using `while (cin >> n && n != 0)` so the program stops immediately when `0` is encountered.
2. **Nested Digit-Summing Loop**:
   - The outer loop (`while (n >= 10)`) continues as long as `n` has more than one digit.
   - The inner loop extracts each digit via `n % 10`, accumulates it into `sum`, and shifts digits right via `n /= 10`, then assigns `n = sum` for the next reduction round.
3. **Data Range Check**: Since $n \le 2,000,000,000$, using `long long` prevents any integer overflow, and at most 3 reduction rounds are needed to reach a single digit.

## Complexity Analysis
- **Time Complexity**: $O(\log_{10} n)$ per test case, as the first pass processes $\lfloor \log_{10} n \rfloor + 1$ digits and subsequent passes reduce a number at most $90$ to a single digit in constant steps.
- **Space Complexity**: $O(1)$.
