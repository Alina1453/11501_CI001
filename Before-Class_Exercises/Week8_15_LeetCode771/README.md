# LeetCode 771 - Jewels and Stones

## Problem Description
You are given strings `jewels` representing the types of stones that are jewels, and `stones` representing the stones you have ($1 \le \text{jewels.length}, \text{stones.length} \le 50$, consisting only of English letters with all characters in `jewels` unique). Letters are case-sensitive (`"a"` is considered a different type of stone from `"A"`). Return how many of the stones you have are also jewels.

## Solution Strategy & Logic
1. **ASCII Direct-Address Lookup Table (`bool isJewel[128]`)**:
   - Because all characters in `jewels` and `stones` are standard ASCII English letters (`'A'`–`'Z'` and `'a'`–`'z'`, codes `65`–`122`), allocate a fixed 128-element boolean array `isJewel` initialized to `false`.
   - Iterate through `jewels` and mark `isJewel[c] = true` for each jewel character, preserving case sensitivity automatically since uppercase and lowercase letters have distinct ASCII values.
2. **Single-Pass Stone Counting**:
   - Iterate through each character `c` in `stones` and increment `count` whenever `isJewel[c]` is `true`, avoiding nested $O(J \times S)$ character comparisons.

## Complexity Analysis
- **Time Complexity**: $O(J + S)$, where $J$ is the length of `jewels` and $S$ is the length of `stones`, scanning each string once with $O(1)$ table lookups.
- **Space Complexity**: $O(1)$, using a fixed-size 128-element boolean array regardless of input length.
