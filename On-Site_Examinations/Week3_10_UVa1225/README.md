# UVa 1225 - Digit Counting

## Problem Description
Given `T` test cases, each containing an integer $N$ ($1 < N < 10,000$), write all integers from $1$ to $N$ sequentially and count how many times each digit (`0` through `9`) appears. Print the 10 counts separated by single spaces on one line per test case.

## Solution Strategy & Logic
1. **Frequency Array Initialization**: Declare an integer array `count[10] = {0}` for each test case to store the occurrences of digits `0` through `9`.
2. **Digit Extraction Loop**: Iterate `i` from `1` to `N`. For each integer `i`, copy it into `temp` and repeatedly extract its rightmost digit via `temp % 10`, incrementing `count[temp % 10]`, then divide `temp` by `10` until `temp == 0`.
3. **Formatted Output**: Print `count[0]` through `count[9]` separated by a single space (`d == 9 ? "" : " "`) to avoid trailing whitespace.

## Complexity Analysis
- **Time Complexity**: $O(N \log_{10} N)$ per test case, as each number up to $N$ has $\lfloor \log_{10} N \rfloor + 1$ digits ($N < 10,000$).
- **Space Complexity**: $O(1)$, using a fixed-size array of 10 integers.
