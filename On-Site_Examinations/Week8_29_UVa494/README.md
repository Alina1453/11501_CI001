# UVa 494 - Kindergarten Counting Game

## Problem Description
Given a sequence of input lines ending at EOF, count and print the number of words on each line. A "word" is strictly defined as a maximal consecutive sequence of English letters (uppercase `'A'`–`'Z'` or lowercase `'a'`–`'z'`). Spaces, digits, and punctuation marks act as delimiters and are not part of any word.

## Solution Strategy & Logic
1. **Line-by-Line EOF Reading (`std::getline`)**:
   - Read the entire input stream line by line using `while (getline(cin, line))` so whitespace, punctuation, and empty lines are preserved accurately (an empty line or a line without letters outputs `0`).
2. **Two-State Character Scan (`inWord` Flag)**:
   - Maintain a boolean state `inWord = false` while scanning each character `c` of the current line from left to right.
   - Whenever `isalpha(static_cast<unsigned char>(c))` is true, check whether `inWord` is currently `false`; if so, a new word has started—increment `wordCount` and set `inWord = true`.
   - Whenever any non-alphabetic character (such as a space, digit, or punctuation mark) is encountered, reset `inWord = false` so the next letter begins a new word.

## Complexity Analysis
- **Time Complexity**: $O(L)$ per line, where $L$ is the number of characters in the line, inspecting each character once.
- **Space Complexity**: $O(L)$ to store the current line buffer (or $O(1)$ auxiliary state beyond the input line).
