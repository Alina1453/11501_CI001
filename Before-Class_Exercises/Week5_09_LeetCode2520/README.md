# LeetCode 2520 - Count the Digits That Divide a Number

## Problem Description
Given an integer `num` ($1 \le \text{num} \le 10^9$, containing no `0` digits), return the number of digits in `num` that divide `num` evenly (`num % val == 0`). Duplicate digits that divide `num` are each counted separately.

## Solution Strategy & Logic
1. **Preserving Original Value (`temp = num`)**:
   - Store a copy of `num` in `temp` so the original number remains intact for divisibility checks while extracting individual digits.
2. **Digit-by-Digit Extraction & Divisibility Check**:
   - Repeatedly extract the rightmost base-10 digit via `digit = temp % 10` and divide `temp` by `10` until `temp == 0`.
   - Guard against zero division (`digit != 0`) and increment `count` whenever `num % digit == 0`.

## Complexity Analysis
- **Time Complexity**: $O(\log_{10} n)$, processing each digit of `num` once (at most 10 iterations for $n \le 10^9$).
- **Space Complexity**: $O(1)$, using only constant extra integer storage.
