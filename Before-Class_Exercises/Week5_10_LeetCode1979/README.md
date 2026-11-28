# LeetCode 1979 - Find Greatest Common Divisor of Array

## Problem Description
Given an integer array `nums` ($2 \le \text{nums.length} \le 1000$, $1 \le \text{nums}[i] \le 1000$), return the greatest common divisor (GCD) of the smallest number and the largest number in `nums`.

## Solution Strategy & Logic
1. **Single-Pass Minimum and Maximum Search**:
   - Initialize `minVal` and `maxVal` to `nums[0]`.
   - Iterate through every element `x` in `nums`, updating `minVal = min(minVal, x)` and `maxVal = max(maxVal, x)` in a single $O(n)$ pass without sorting the entire array.
2. **Euclidean Algorithm (`gcd`)**:
   - Compute $\gcd(\text{minVal}, \text{maxVal})$ iteratively using the Euclidean algorithm: repeatedly replace `(a, b)` with `(b, a % b)` until `b == 0`, at which point `a` holds the greatest common divisor.

## Complexity Analysis
- **Time Complexity**: $O(n + \log(\min(a, b)))$, where $n$ is the length of `nums` (dominated by the $O(n)$ linear scan to find the minimum and maximum values).
- **Space Complexity**: $O(1)$, using only constant extra integer storage.
