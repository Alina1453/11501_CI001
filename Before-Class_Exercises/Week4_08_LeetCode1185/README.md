# LeetCode 1185 - Day of the Week

## Problem Description
Given a valid Gregorian calendar date consisting of three integers `day`, `month`, and `year` (between `1971` and `2100`), return the corresponding day of the week as one of `{"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"}`.

## Solution Strategy & Logic
1. **Epoch Day Counting (Anchored at 1971-01-01)**:
   - Since all valid inputs fall between `1971` and `2100`, count the total elapsed days starting from January 1, 1971 (which was a Friday).
2. **Accumulating Full Years, Months, and Days**:
   - **Years (`1971` to `year - 1`)**: Add `366` days for each Gregorian leap year (`year % 400 == 0` or `year % 4 == 0 && year % 100 != 0`) and `365` days otherwise.
   - **Months (`1` to `month - 1`)**: Sum the lengths of all completed months in the target `year`, adding `1` extra day if February (`m == 2`) is passed in a leap year.
   - **Days**: Add `day` to `totalDays`.
3. **Modulo-7 Offset Alignment**:
   - For `1971-01-01`, `totalDays == 1`. Adding an offset of `4` maps `1` to `(1 + 4) % 7 = 5` (`"Friday"`), aligning every subsequent date with its exact weekday index.

## Complexity Analysis
- **Time Complexity**: $O(Y)$, where $Y = \text{year} - 1971 \le 129$, executing a bounded loop of at most 129 iterations ($O(1)$ constant upper bound).
- **Space Complexity**: $O(1)$, using fixed-size lookup arrays for weekday names and month lengths.
