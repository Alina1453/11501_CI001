# LeetCode 976 - Largest Perimeter Triangle

## Problem Description
Given an integer array `nums`, return the largest perimeter of a triangle with a non-zero area formed from three of these lengths. If it is impossible to form any triangle of a non-zero area, return `0`.

## Solution Strategy & Logic
1. **Sorting Side Lengths**: Sort `nums` in non-decreasing order using `std::sort`. For any three sorted lengths $a \le b \le c$, they form a valid non-zero-area triangle if and only if the triangle inequality $a + b > c$ holds.
2. **Greedy Right-to-Left Scan**: Iterate backward from the largest element (`i = nums.size() - 1` down to `2`) and check the two immediately preceding elements (`nums[i - 2]` and `nums[i - 1]`):
   - Since `nums[i - 2]` and `nums[i - 1]` are the largest possible sides smaller than or equal to `nums[i]`, if they cannot satisfy `nums[i - 2] + nums[i - 1] > nums[i]`, no smaller pair can form a valid triangle with `nums[i]` either.
   - Conversely, the first triplet from the right that satisfies the condition is guaranteed to yield the maximum perimeter.
3. **Data Range Check**: Each side length is at most $10^6$, so the maximum sum of three sides is $3 \times 10^6$, fitting safely inside a 32-bit signed `int`.

## Complexity Analysis
- **Time Complexity**: $O(n \log n)$, dominated by sorting the array of length $n$, followed by an $O(n)$ linear scan.
- **Space Complexity**: $O(\log n)$ auxiliary stack space used by `std::sort`.
