# UVa 10222 - Decode the Mad man

## Problem Description
Given multiple lines of encoded text until EOF—produced by typing each intended character two keys to the right on a standard US QWERTY keyboard—decode and print the original message with all decoded letters in lowercase while preserving spaces and line breaks.

## Solution Strategy & Logic
1. **Row-Separated QWERTY Keyboard Lookup String**:
   - Store the four rows of a standard US QWERTY keyboard in a constant string (`"`1234567890-=  qwertyuiop[]\\  asdfghjkl;'  zxcvbnm,./"`), separating consecutive rows with double spaces so that shifting two indices to the left (`pos - 2`) never wraps across keyboard rows.
2. **Case Normalization & Two-Key Left Shift**:
   - Read the input line by line with `while (getline(cin, line))` to preserve whitespace.
   - Pass spaces through unchanged; for every other character, convert it to lowercase via `tolower(static_cast<unsigned char>(c))`, locate its index `pos` in `keyboard`, and output `keyboard[pos - 2]`.

## Complexity Analysis
- **Time Complexity**: $O(L)$ per line, where $L$ is the line length, performing a constant-time lookup against the fixed 53-character keyboard string for each character.
- **Space Complexity**: $O(L)$ to store the current input line, plus $O(1)$ space for the constant keyboard mapping string.
