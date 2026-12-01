# LeetCode 168 - Excel Sheet Column Title

## Problem Description
Given a positive integer `columnNumber` ($1 \le \text{columnNumber} \le 2^{31} - 1$), return its corresponding column title as it appears in an Excel spreadsheet (`1 -> "A"`, `26 -> "Z"`, `27 -> "AA"`, `28 -> "AB"`, etc.).

## Solution Strategy & Logic
1. **1-Indexed Bijective Base-26 Adjustment (`--columnNumber`)**:
   - Unlike standard base-26 notation (which uses digits `0`–`25`), Excel column titles form a bijective base-26 system with no zero symbol, mapping `1`–`26` to `'A'`–`'Z'`.
   - Decrementing `columnNumber` by `1` at the start of each iteration shifts the current range from `1`–`26` down to `0`–`25`, allowing direct modulo-26 indexing onto `'A'`–`'Z'`.
2. **Repeated Extraction & Reversal**:
   - Append `static_cast<char>('A' + (columnNumber % 26))` to `result` and update `columnNumber /= 26` until `columnNumber == 0`.
   - Reverse `result` with `std::reverse` to restore standard left-to-right order.

## Complexity Analysis
- **Time Complexity**: $O(\log_{26} n)$, extracting at most $7$ characters for $\text{columnNumber} \le 2^{31} - 1$.
- **Space Complexity**: $O(1)$ auxiliary space (or $O(\log_{26} n)$ to store the returned title string).
