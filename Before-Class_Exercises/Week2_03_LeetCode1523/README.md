# LeetCode 1523 - Count Odd Numbers in an Interval Range

## Problem Description
Given two non-negative integers `low` and `high`, return the count of odd numbers between `low` and `high` (inclusive).

## Solution Strategy & Logic
1. **Prefix Count Formula**:
   - The number of odd integers in the range $[1, x]$ is $\lfloor \frac{x + 1}{2} \rfloor$, which equals `(x + 1) / 2` in integer division.
   - Subtracting the count of odd numbers strictly before `low` (`low / 2`) from the count up to `high` (`(high + 1) / 2`) yields `(high + 1) / 2 - low / 2`.
2. **Data Range Check**: Since $0 \le \text{low} \le \text{high} \le 10^9$, `high + 1` is at most $10^9 + 1$, fitting safely inside a 32-bit signed `int` without overflow.

## Complexity Analysis
- **Time Complexity**: $O(1)$.
- **Space Complexity**: $O(1)$.
