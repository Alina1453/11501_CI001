# UVa 10055 - Hashmat the Brave Warrior

## Problem Description
Given the number of soldiers in Hashmat's army and his opponent's army, calculate the absolute difference between the two numbers for each pair of inputs until End-Of-File (EOF).

## Solution Strategy & Logic
1. **Continuous Input Reading**: Use `while (cin >> a >> b)` to read pairs of integers until EOF is reached.
2. **Absolute Difference**: The input does not guarantee which army is larger in each pair, so use `abs(a - b)` to ensure a non-negative difference.
3. **Preventing Integer Overflow**: The input numbers can be up to $2^{32}$, which exceeds the maximum value of a 32-bit signed `int` ($2^{31} - 1$). Using `long long` prevents integer overflow.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case.
- **Space Complexity**: $O(1)$.
