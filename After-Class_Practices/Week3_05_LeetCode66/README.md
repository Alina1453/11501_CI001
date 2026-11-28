# LeetCode 66 - Plus One

## Problem Description
Given a non-empty array of decimal digits `digits` representing a non-negative integer (ordered from most significant to least significant with no leading zeros), increment the integer by one and return the resulting array of digits.

## Solution Strategy & Logic
1. **Right-to-Left Carry Propagation**:
   - Traverse `digits` from the least significant digit (`i = digits.size() - 1`) down to `0`.
   - If `digits[i] < 9`, simply increment `digits[i]` by `1` and return `digits` immediately, since no further carry is produced.
   - If `digits[i] == 9`, set `digits[i] = 0` and continue propagating the carry to the next higher place value.
2. **All-Nines Overflow Handling**:
   - If the loop finishes without returning, every digit in the input was `9` (e.g., `[9, 9, 9]`). Insert `1` at the beginning (`digits.insert(digits.begin(), 1)`) to produce `[1, 0, 0, 0]`.

## Complexity Analysis
- **Time Complexity**: $O(n)$, where $n$ is the number of digits in `digits` (worst case when all digits are `9`).
- **Space Complexity**: $O(1)$ auxiliary space (in-place modification, or $O(n)$ if an extra leading digit triggers reallocation).
