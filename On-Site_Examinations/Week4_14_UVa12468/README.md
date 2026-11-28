# UVa 12468 - Zapping

## Problem Description
A television has 100 cyclic channels numbered from `0` to `99` (pressing Up from `99` wraps around to `0`, and pressing Down from `0` wraps around to `99`). Given the current channel `a` and target channel `b` ($0 \le a, b \le 99$), output the minimum number of Up or Down button presses needed to switch from `a` to `b`. Input terminates when both integers are `-1`.

## Solution Strategy & Logic
1. **Sentinel-Controlled Input Loop**: Read pairs `(a, b)` using `while (cin >> a >> b && (a != -1 || b != -1))` so the program stops immediately when `-1 -1` is encountered.
2. **Cyclic Distance Calculation**:
   - Compute the direct linear distance between the two channels: `diff = abs(a - b)`.
   - Because the 100 channels form a closed loop, wrapping around across the `99`–`0` boundary takes `100 - diff` presses.
   - Output `min(diff, 100 - diff)` to select the shorter direction.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case.
- **Space Complexity**: $O(1)$.
