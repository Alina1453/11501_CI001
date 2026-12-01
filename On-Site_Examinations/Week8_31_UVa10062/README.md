# UVa 10062 - Tell me the frequencies!

## Problem Description
Given multiple lines of text until EOF (each line up to $1,000$ characters containing printable ASCII characters with codes $32$ through $127$), count the frequency of each ASCII character present on each line (ignoring `\r` and `\n`). For each line, output `<ASCII_value> <frequency>` sorted primarily in ascending order of frequency and secondarily in descending order of ASCII value, separating consecutive test case outputs with a single blank line.

## Solution Strategy & Logic
1. **Line-by-Line EOF Reading & Output Separation (`firstCase` Flag)**:
   - Read each input line with `while (getline(cin, line))` so spaces are preserved accurately.
   - Use a boolean `firstCase` flag to print a blank line (`\n`) strictly *before* every test case after the first, avoiding a trailing blank line at EOF.
2. **Printable ASCII Frequency Table (`freq[128]`)**:
   - Count occurrences in a 128-element integer array `freq`, filtering `32 <= uc && uc <= 127` so any trailing carriage return (`\r`) from CRLF line endings is excluded.
3. **Multi-Key Sorting (`std::sort`)**:
   - Collect all `(ascii, count)` pairs with `count > 0` into a `std::vector<std::pair<int, int>>`.
   - Sort with a custom comparator that orders smaller frequencies first (`a.second < b.second`) and breaks ties with larger ASCII codes first (`a.first > b.first`).

## Complexity Analysis
- **Time Complexity**: $O(L + \Sigma \log \Sigma)$ per line, where $L \le 1,000$ is the line length and $\Sigma \le 96$ is the number of printable ASCII characters ($O(L)$ overall).
- **Space Complexity**: $O(L)$ to store the current input line, plus $O(1)$ space for the fixed 128-entry frequency array.
