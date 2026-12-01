# LeetCode 1470 - Shuffle the Array

## Problem Description
Given an integer array `nums` consisting of `2n` elements in the form $[x_1, x_2, \dots, x_n, y_1, y_2, \dots, y_n]$ ($1 \le n \le 500$, $\text{nums.length} == 2n$, $1 \le \text{nums}[i] \le 10^3$), return the rearranged array in the interleaved form $[x_1, y_1, x_2, y_2, \dots, x_n, y_n]$.

## Solution Strategy & Logic
1. **Pre-allocating Result Capacity (`result.reserve(2 * n)`)**:
   - Reserve exact capacity for `2 * n` elements upfront in `result` to avoid dynamic reallocation overhead during insertion.
2. **Paired Index Interleaving (`i` and `i + n`)**:
   - The first half of `nums` occupies indices `0` through `n - 1` ($x_1 \dots x_n$), while the second half occupies indices `n` through `2n - 1` ($y_1 \dots y_n$).
   - Iterate `i` from `0` to `n - 1`, appending `nums[i]` followed immediately by `nums[i + n]` in each step to interleave both halves in a single pass.

## Complexity Analysis
- **Time Complexity**: $O(n)$, iterating through `n` pairs and appending `2n` elements in linear time.
- **Space Complexity**: $O(n)$ to store the returned output vector of size `2n` (or $O(1)$ auxiliary space excluding the output).
