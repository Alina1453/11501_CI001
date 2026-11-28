# UVa 579 - Clock Hands

## Problem Description
Given a time in `H:MM` 12-hour format ($1 \le H \le 12$, $00 \le M \le 59$), calculate the smaller positive angle in degrees between the hour hand and the minute hand, printed to three decimal places. Input terminates when the time is `0:00`.

## Solution Strategy & Logic
1. **Formatted Input Parsing**: Read the hour, colon delimiter, and minute using `while (cin >> h >> colon >> m && (h != 0 || m != 0))` until the sentinel `0:00` is reached.
2. **Hand Angle Calculation (Measured Clockwise from 12:00)**:
   - **Minute Hand**: Moves $360^\circ / 60 = 6^\circ$ per minute, giving `minuteAngle = m * 6.0`.
   - **Hour Hand**: Moves $360^\circ / 12 = 30^\circ$ per hour plus $30^\circ / 60 = 0.5^\circ$ per minute. Using `(h % 12)` normalizes `12:xx` to `0:xx`, giving `hourAngle = (h % 12) * 30.0 + m * 0.5`.
3. **Minimal Interior Angle**:
   - Compute the absolute angular difference `diff = abs(hourAngle - minuteAngle)`.
   - Since the problem asks for the smaller angle between the hands ($0^\circ \le \theta \le 180^\circ$), subtract `diff` from `360.0` whenever `diff > 180.0`, and format the output with `fixed` and `setprecision(3)`.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case.
- **Space Complexity**: $O(1)$.
