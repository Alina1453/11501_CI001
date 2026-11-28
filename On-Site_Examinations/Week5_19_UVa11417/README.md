# UVa 11417 - GCD

## Problem Description
Given an integer $N$ ($1 < N < 501$), calculate $G = \sum_{i=1}^{N-1} \sum_{j=i+1}^{N} \gcd(i, j)$, the sum of the greatest common divisors of all pairs $(i, j)$ where $1 \le i < j \le N$. Input terminates when a line containing a single `0` is encountered (which should not be processed).

## Solution Strategy & Logic
1. **Sentinel-Controlled Input Loop**:
   - Read integers using `while (cin >> n && n != 0)` so the program stops immediately when `0` is encountered.
2. **Iterative Euclidean Algorithm (`gcd`)**:
   - Implement a helper function `gcd(a, b)` that repeatedly replaces `(a, b)` with `(b, a % b)` until `b == 0`, returning `a`.
3. **Pairwise Nested Summation**:
   - Iterate `i` from `1` to `n - 1` and `j` from `i + 1` to `n`, accumulating `gcd(i, j)` into `g`.
   - Since $N < 501$, there are at most $\binom{500}{2} = 124,750$ pairs per test case and the sum $G$ stays well below $10^6$, fitting safely inside a 32-bit signed `int`.

## Complexity Analysis
- **Time Complexity**: $O(N^2 \log N)$ per test case, evaluating $\frac{N(N-1)}{2}$ pairs with $O(\log N)$ Euclidean steps per pair.
- **Space Complexity**: $O(1)$.
