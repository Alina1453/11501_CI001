# UVa 11727 - Cost Cutting

## Problem Description
Given `T` test cases, each containing the salaries of three employees, determine which salary remains after eliminating the highest and lowest salaries (i.e., find the median of the three numbers) and print the result formatted as `Case X: Y`.

## Solution Strategy & Logic
1. **Sorting to Find the Median**: Store the three salaries in a fixed-size array `s[3]` and sort them in ascending order using `std::sort(s, s + 3)`. After sorting, `s[0]` is the minimum, `s[2]` is the maximum, and `s[1]` is guaranteed to be the surviving middle salary.
2. **Formatted Case Output**: Track the 1-based test case index `caseNum` from `1` to `T` and output `"Case " << caseNum << ": " << s[1]`.
3. **Data Range Check**: Each salary is between $1,000$ and $10,000$, fitting comfortably within a standard 32-bit `int`.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, since sorting a fixed array of 3 elements takes constant time.
- **Space Complexity**: $O(1)$.
