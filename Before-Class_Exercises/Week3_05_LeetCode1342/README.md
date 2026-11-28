# LeetCode 1342 - Number of Steps to Reduce a Number to Zero

## Problem Description
Given an integer `num`, return the number of steps to reduce it to zero. In one step, if the current number is even, divide it by `2`; otherwise, subtract `1` from it.

## Solution Strategy & Logic
1. **Iterative Simulation (`while` loop)**: Repeat the reduction process while `num > 0`, incrementing a `steps` counter on each iteration.
2. **Parity Check (`num % 2 == 0`)**:
   - If `num` is even, divide it by `2` (`num /= 2`).
   - If `num` is odd, subtract `1` (`num -= 1`) so it becomes even on the next step.
3. **Termination**: Since every step strictly decreases a positive integer, `num` is guaranteed to reach `0`.

## Complexity Analysis
- **Time Complexity**: $O(\log n)$, because `num` is halved at least once every two steps.
- **Space Complexity**: $O(1)$, using only a constant number of integer variables.
