# UVa 11388 - GCD LCM

## Problem Description
Given `T` test cases, each containing two positive integers $G$ and $L$ ($G, L < 2^{31}$), find two positive integers $a$ and $b$ ($a \le b$) such that $\gcd(a, b) = G$ and $\text{lcm}(a, b) = L$. If multiple pairs exist, output the pair with the smallest value of $a$; if no such pair exists, output `-1`.

## Solution Strategy & Logic
1. **Divisibility Necessary & Sufficient Condition (`L % G == 0`)**:
   - By definition, $G = \gcd(a, b)$ divides $a$, and $a$ divides $L = \text{lcm}(a, b)$. By transitivity, $G$ must divide $L$ evenly.
   - If `L % G != 0`, no valid pair $(a, b)$ can exist, so output `-1`.
2. **Constructing the Minimal Pair (`a = G, b = L`)**:
   - Since $a$ must be a positive multiple of $G$, the smallest possible value $a$ can take is $G$ itself.
   - Whenever $G \mid L$, choosing $a = G$ and $b = L$ satisfies $\gcd(G, L) = G$, $\text{lcm}(G, L) = L$, and $a \le b$ simultaneously.
3. **Data Range Check**:
   - Using `long long` safely handles inputs up to $2^{31}$ without risking 32-bit signed integer overflow.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, requiring only a single modulo operation.
- **Space Complexity**: $O(1)$.
