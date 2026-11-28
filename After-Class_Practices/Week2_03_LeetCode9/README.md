# LeetCode 9 - Palindrome Number

## Problem Description
Given an integer `x`, return `true` if `x` is a palindrome (reads the same forward and backward), and `false` otherwise.

## Solution Strategy & Logic
1. **Early Edge-Case Filtering**:
   - Any negative integer (`x < 0`) cannot be a palindrome due to the leading `-` sign.
   - Any non-zero integer ending in `0` (`x % 10 == 0 && x != 0`) cannot be a palindrome because a valid integer does not start with a leading zero.
2. **Half-Number Reversal (Preventing Overflow)**:
   - Instead of reversing the entire integer (which risks 32-bit `int` overflow), repeatedly extract the last digit (`x % 10`) into `revertedHalf` and divide `x` by `10` until `x <= revertedHalf`.
   - At this point, half of the digits have been reversed.
3. **Even and Odd Length Comparison**:
   - If the original number had an even number of digits, the two halves must match directly (`x == revertedHalf`).
   - If it had an odd number of digits, the middle digit sits at the end of `revertedHalf` and can be discarded via integer division (`x == revertedHalf / 10`).

## Complexity Analysis
- **Time Complexity**: $O(\log_{10} n)$, as we divide the input by $10$ in each iteration for half of its digits.
- **Space Complexity**: $O(1)$, using only constant extra integer storage without string conversion.
