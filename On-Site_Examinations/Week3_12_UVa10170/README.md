# UVa 10170 - The Hotel with Infinite Rooms

## Problem Description
A hotel hosts consecutive groups of guests where the first group has size $S$ and stays for $S$ days, the next group has size $S + 1$ and stays for $S + 1$ days, and so on. Given $S$ and a target day $D$ ($1 \le S \le 10,000$, $1 \le D < 10^{15}$) until End-Of-File (EOF), determine the size of the group staying at the hotel on day $D$.

## Solution Strategy & Logic
1. **Cumulative Day Simulation**:
   - Track the total elapsed days `days` before the current group checks in, starting from `days = 0` and group size `s`.
   - While `days + s < d`, the current group checks out strictly before day `d`; add `s` to `days` and increment `s` by `1` for the next group.
   - Once `days + s >= d`, day `d` falls within the current group's stay, so `s` is the answer.
2. **Preventing Integer Overflow**: Since $D$ can reach up to $10^{15}$, both `d` and the cumulative counter `days` exceed the 32-bit `int` limit and must use `long long`.

## Complexity Analysis
- **Time Complexity**: $O(\sqrt{D})$ per test case, since $\sum_{k=S}^{S+m} k \approx \frac{m^2}{2} \ge D$ requires roughly $\sqrt{2D}$ iterations (at most $\approx 4.5 \times 10^7$ steps).
- **Space Complexity**: $O(1)$.
