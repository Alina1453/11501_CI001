# UVa 11455 - Behold my quadrangle

## Problem Description
Given `T` test cases, each containing four side lengths, classify the shape into the first matching category in order of specificity: `square`, `rectangle`, `quadrangle` (a general quadrilateral), or `banana` if no valid non-degenerate quadrilateral can be formed.

## Solution Strategy & Logic
1. **Sorting Side Lengths**: Store the four lengths in an array `s[4]` and sort them in ascending order ($s_0 \le s_1 \le s_2 \le s_3$) using `std::sort` to simplify equality and polygon inequality checks.
2. **Hierarchical Classification**:
   - **Square**: If $s_0 == s_3$, all four sorted sides are equal, so output `square`.
   - **Rectangle**: Otherwise, if $s_0 == s_1$ and $s_2 == s_3$, there are two pairs of equal opposite sides, so output `rectangle`.
   - **Quadrangle**: Otherwise, by the generalized polygon inequality, four sides can form a non-degenerate quadrilateral if and only if the sum of the three shorter sides strictly exceeds the longest side ($s_0 + s_1 + s_2 > s_3$).
   - **Banana**: If none of the above hold, the sides cannot close into a valid quadrilateral, so output `banana`.
3. **Preventing Integer Overflow**: Individual side lengths can be up to $2^{30}$, so summing three sides (`s[0] + s[1] + s[2]`) can exceed the 32-bit signed `int` limit. Using `long long` prevents overflow.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as sorting a fixed array of 4 elements takes constant time.
- **Space Complexity**: $O(1)$.
