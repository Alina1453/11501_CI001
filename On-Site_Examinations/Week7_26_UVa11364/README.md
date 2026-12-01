# UVa 11364 - Optimal Parking

## Problem Description
Given `t` test cases ($1 \le t \le 100$), each consisting of the number of stores $n$ ($1 \le n \le 20$) followed by $n$ integer positions $x_1, x_2, \dots, x_n$ ($0 \le x_i \le 99$) along a straight street, determine the minimal total walking distance required to park the car at some position $p$, visit all $n$ stores, and return to the car.

## Solution Strategy & Logic
1. **Optimal Parking Interval ($[\min x_i, \max x_i]$)**:
   - To visit every store and return to the starting car position $p$, the round trip must cover both the leftmost store ($\min x_i$) and the rightmost store ($\max x_i$).
   - Choosing any parking spot $p$ within the closed interval $[\min x_i, \max x_i]$ eliminates any redundant detour outside the store span, making the total round-trip walking distance exactly $2 \times (\max x_i - \min x_i)$.
2. **Single-Pass Extremum Tracking**:
   - Initialize `minPos = 100` and `maxPos = -1` (since $0 \le x_i \le 99$) and scan the $n$ positions in a single pass, updating `minPos` and `maxPos` without needing to sort the array.
   - When $n = 1$, `maxPos == minPos` and the formula naturally outputs `0`.

## Complexity Analysis
- **Time Complexity**: $O(n)$ per test case, finding the minimum and maximum positions in a single linear scan.
- **Space Complexity**: $O(1)$, using only constant extra integer storage.
