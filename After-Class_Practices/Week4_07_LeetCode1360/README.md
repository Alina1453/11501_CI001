# LeetCode 1360 - Number of Days Between Two Dates

## Problem Description
Given two valid Gregorian calendar dates `date1` and `date2` formatted as `YYYY-MM-DD` (between the years `1971` and `2100`), return the absolute number of days between the two dates.

## Solution Strategy & Logic
1. **Epoch Normalization Helper (`daysFrom1971`)**:
   - Instead of handling cross-month and cross-year borrowing directly between two arbitrary dates, convert each date string into the total number of days elapsed since `1971-01-01`.
2. **Parsing & Accumulating Elapsed Days**:
   - Extract `year`, `month`, and `day` using `substr` and `stoi`.
   - Sum `366` days for each Gregorian leap year (`year % 400 == 0` or `year % 4 == 0 && year % 100 != 0`) and `365` days for each common year from `1971` up to `year - 1`.
   - Sum the lengths of all completed months from `1` to `month - 1`, adding `1` extra day when passing February in a leap year, then add `day`.
3. **Absolute Difference**:
   - Return `abs(daysFrom1971(date1) - daysFrom1971(date2))` so the result is non-negative regardless of whether `date1` precedes or follows `date2`.

## Complexity Analysis
- **Time Complexity**: $O(Y)$, where $Y = \max(\text{year}_1, \text{year}_2) - 1971 \le 129$, executing a bounded loop of at most 129 iterations ($O(1)$ constant upper bound).
- **Space Complexity**: $O(1)$, using a fixed-size 12-integer lookup array.
