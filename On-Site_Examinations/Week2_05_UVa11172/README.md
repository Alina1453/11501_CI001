# UVa 11172 - Relational Operators

## Problem Description
Given `t` test cases, each containing two integers `a` and `b`, determine the relational operator (`<`, `>`, or `=`) that accurately describes the relationship between `a` and `b`.

## Solution Strategy & Logic
1. **Test Case Loop**: Read the number of test cases `t` and iterate `t` times using `while (t--)`.
2. **Conditional Comparison**: Use an `if / else if / else` structure to compare `a` and `b`:
   - Print `<` if `a < b`.
   - Print `>` if `a > b`.
   - Print `=` otherwise (`a == b`).
3. **Data Range Check**: With $|a|, |b| < 1,000,000,001$, using `long long` safely accommodates the values without overflow.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case.
- **Space Complexity**: $O(1)$.
