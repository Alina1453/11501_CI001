# UVa 11827 - Maximum GCD

## Problem Description
Given `N` test cases ($1 < N < 100$), each provided on a separate line containing $M$ positive integers ($1 < M < 100$), find the maximum greatest common divisor (GCD) among all possible distinct pairs of integers in that test case.

## Solution Strategy & Logic
1. **Line-Based Input Parsing (`getline` + `stringstream`)**:
   - Because each test case does not explicitly specify $M$ beforehand and can contain varying whitespace, consume the newline after `N`, read each test case line with `getline`, and extract all integers into a `std::vector<int>` using `std::stringstream`.
2. **Iterative Euclidean Algorithm (`gcd`)**:
   - Implement `gcd(a, b)` using the Euclidean algorithm, repeatedly replacing `(a, b)` with `(b, a % b)` until `b == 0`.
3. **All-Pairs Comparison**:
   - Iterate over all pairs `(i, j)` with `0 <= i < j < nums.size()` and track the maximum `gcd(nums[i], nums[j])` in `maxGcd`. With $M < 100$, there are at most $\binom{99}{2} = 4,851$ pairs per test case.

## Complexity Analysis
- **Time Complexity**: $O(M^2 \log(\max A_i))$ per test case, checking all $\frac{M(M-1)}{2}$ pairs with $O(\log(\max A_i))$ Euclidean steps per pair.
- **Space Complexity**: $O(M)$ to store the parsed integers of the current test case.
