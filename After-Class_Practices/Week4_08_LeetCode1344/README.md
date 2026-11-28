# LeetCode 1344 - Angle Between Hands of a Clock

## Problem Description
Given two integers `hour` ($1 \le \text{hour} \le 12$) and `minutes` ($0 \le \text{minutes} \le 59$), return the smaller angle (in degrees) formed between the hour hand and the minute hand on an analog clock. Answers within $10^{-5}$ of the actual value are accepted.

## Solution Strategy & Logic
1. **Clock Hand Angular Positions (Measured Clockwise from 12:00)**:
   - **Minute Hand**: Sweeps $360^\circ$ in $60$ minutes ($6^\circ$ per minute), so `minuteAngle = minutes * 6.0`.
   - **Hour Hand**: Sweeps $360^\circ$ in $12$ hours ($30^\circ$ per hour) and advances continuously by $30^\circ / 60 = 0.5^\circ$ per minute. Applying `hour % 12` normalizes `12` to `0`, giving `hourAngle = (hour % 12) * 30.0 + minutes * 0.5`.
2. **Smaller Interior Angle**:
   - Compute the absolute difference `diff = abs(hourAngle - minuteAngle)`.
   - Since two hands divide the $360^\circ$ circle into two complementary angles `diff` and `360.0 - diff`, return `min(diff, 360.0 - diff)` to obtain the smaller angle ($0^\circ \le \theta \le 180^\circ$).

## Complexity Analysis
- **Time Complexity**: $O(1)$, computing the angle directly using constant floating-point arithmetic.
- **Space Complexity**: $O(1)$, using only constant extra memory.
