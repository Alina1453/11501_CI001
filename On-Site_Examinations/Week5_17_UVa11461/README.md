# UVa 11461 - Square Numbers

## Problem Description
Given two positive integers $a$ and $b$ ($0 < a \le b \le 100,000$), count how many square numbers (integers whose square root is also an integer) exist in the closed interval $[a, b]$. Input terminates when a line containing `0 0` is encountered (which should not be processed).

## Solution Strategy & Logic
1. **Sentinel-Controlled Input Loop**:
   - Read pairs `(a, b)` using `while (cin >> a >> b && (a != 0 || b != 0))` so the program stops immediately when `0 0` is encountered.
2. **Prefix Counting via Integer Square Roots ($O(1)$)**:
   - The number of positive perfect squares less than or equal to any non-negative integer $x$ is exactly $\lfloor \sqrt{x} \rfloor$.
   - Using the inclusion-exclusion principle over intervals, the number of perfect squares in $[a, b]$ equals $\lfloor \sqrt{b} \rfloor - \lfloor \sqrt{a - 1} \rfloor$.
   - Subtracting `1` from `a` ensures that if `a` itself is a perfect square, it is included in the final count.
3. **Precision Check**:
   - Since $b \le 100,000$ fits well within the 53-bit significand of IEEE 754 `double`, `static_cast<int>(sqrt(x))` yields exact integer square roots without floating-point rounding errors.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, computing the count directly with two square-root evaluations.
- **Space Complexity**: $O(1)$.
