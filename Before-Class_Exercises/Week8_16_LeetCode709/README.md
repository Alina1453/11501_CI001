# LeetCode 709 - To Lower Case

## Problem Description
Given a string `s` ($1 \le \text{s.length} \le 100$, consisting of printable ASCII characters), return the string after replacing every uppercase English letter with the same lowercase English letter.

## Solution Strategy & Logic
1. **In-Place Range-Based Character Traversal (`char& c`)**:
   - Iterate directly over the characters of `s` by reference (`for (char& c : s)`) to modify the string in place without allocating an extra copy.
2. **ASCII Uppercase Detection & Offset Conversion**:
   - In standard ASCII, uppercase letters `'A'`–`'Z'` (`65`–`90`) and lowercase letters `'a'`–`'z'` (`97`–`122`) each form a contiguous block separated by an offset of `32` (`'a' - 'A'`).
   - Check whether `'A' <= c && c <= 'Z'`; if so, shift it to lowercase via `c - 'A' + 'a'`, leaving all existing lowercase letters, digits, and punctuation unchanged.

## Complexity Analysis
- **Time Complexity**: $O(n)$, where $n$ is the length of `s`, inspecting and converting each character in a single pass.
- **Space Complexity**: $O(1)$ auxiliary space, modifying the input string in place.
