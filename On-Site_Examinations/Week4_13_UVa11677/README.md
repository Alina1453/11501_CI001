# UVa 11677 - Alarm Clock

## Problem Description
Given the current 24-hour time $H_1:M_1$ and an alarm time $H_2:M_2$ ($0 \le H_1, H_2 \le 23$, $0 \le M_1, M_2 \le 59$), calculate the number of minutes until the alarm rings. If the alarm time is earlier in the day than the current time, it rings on the following day. Input terminates when all four integers are `0`.

## Solution Strategy & Logic
1. **Sentinel-Controlled Input Loop**: Read four integers `h1`, `m1`, `h2`, `m2` using `while (cin >> h1 >> m1 >> h2 >> m2 && (h1 != 0 || m1 != 0 || h2 != 0 || m2 != 0))` so the program stops only when `0 0 0 0` is encountered.
2. **Unified Minute Conversion**:
   - Convert both timestamps into minutes elapsed since `00:00` (`currentMinutes = h1 * 60 + m1` and `alarmMinutes = h2 * 60 + m2`).
   - Compute `diff = alarmMinutes - currentMinutes`.
3. **Midnight Rollover Adjustment**:
   - If `diff < 0`, the alarm is set for the next calendar day; add $24 \times 60 = 1440$ minutes (`diff += 1440`) to obtain the exact positive duration.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case.
- **Space Complexity**: $O(1)$.
