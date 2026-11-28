# LeetCode 1154 - Day of the Year

## Problem Description
Given a string `date` representing a Gregorian calendar date formatted as `YYYY-MM-DD`, return the day number of the year (1-indexed, where January 1st is day `1`).

## Solution Strategy & Logic
1. **String Parsing (`substr` & `stoi`)**:
   - Extract `year` from indices `0..3` (`date.substr(0, 4)`), `month` from indices `5..6` (`date.substr(5, 2)`), and `day` from indices `8..9` (`date.substr(8, 2)`).
2. **Gregorian Leap Year Adjustment**:
   - Initialize a 12-element lookup array `daysInMonth` with standard non-leap month lengths (`31, 28, 31, ...`).
   - A year is a leap year if it is divisible by `400`, or divisible by `4` and not divisible by `100` (`(year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)`). When true, update February (`daysInMonth[1]`) to `29`.
3. **Prefix Month Summation**:
   - Sum the lengths of all completed months prior to `month` (`i = 0` to `month - 2`) and add `day` to obtain the exact ordinal day of the year.

## Complexity Analysis
- **Time Complexity**: $O(1)$, since parsing a fixed 10-character string and summing at most 11 month values take constant time.
- **Space Complexity**: $O(1)$, using a fixed-size 12-integer array.
