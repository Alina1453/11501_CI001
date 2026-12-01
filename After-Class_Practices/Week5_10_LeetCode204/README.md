# LeetCode 204 - Count Primes

## Problem Description
Given an integer `n` ($0 \le n \le 5 \times 10^6$), return the number of prime numbers that are strictly less than `n`.

## Solution Strategy & Logic
1. **Base Case Filtering (`n <= 2`)**:
   - Since `2` is the smallest prime number and the problem counts primes strictly less than `n`, return `0` immediately whenever `n <= 2`.
2. **Sieve of Eratosthenes**:
   - Allocate a boolean array `isPrime` of size `n` initialized to `true`, marking `0` and `1` as non-prime (`false`).
   - Iterate `i` from `2` while `i * i < n`. Whenever `isPrime[i]` is `true`, mark all multiples of `i` starting from `j = i * i` up to `n - 1` as `false` (any smaller composite multiple $k \cdot i$ with $k < i$ has already been eliminated by a smaller prime factor).
3. **Counting Remaining Primes**:
   - Scan `isPrime` from `2` to `n - 1` and count all indices that remain `true`. Since $n \le 5 \times 10^6$, $i^2$ stays well within the 32-bit signed `int` range.

## Complexity Analysis
- **Time Complexity**: $O(n \log \log n)$, the classic harmonic prime-reciprocal bound of the Sieve of Eratosthenes.
- **Space Complexity**: $O(n)$, using a bit-packed `std::vector<bool>` of length `n`.
