# UVa 10008 - What's Cryptanalysis?

## Problem Description
Given a positive integer `n` followed by `n` lines of text containing letters, digits, spaces, and punctuation, count the total occurrences of each English alphabet letter across all lines (case-insensitively, ignoring all non-alphabetic characters). Output each letter that appears at least once in uppercase alongside its count, sorted primarily by descending frequency and secondarily in ascending alphabetical order (`A` to `Z`).

## Solution Strategy & Logic
1. **Line-Based Input After Reading `n`**:
   - Read the integer `n` and immediately consume the trailing newline via `getline(cin, line)` so the subsequent `n` calls to `getline` read each text line accurately without skipping or misaligning lines.
2. **Case-Insensitive Frequency Counting (`freq[26]`)**:
   - Maintain a 26-element integer array `freq` initialized to `0`.
   - For every character `c` in each line, check `isalpha(static_cast<unsigned char>(c))`, normalize it to uppercase with `toupper`, and increment `freq[upper - 'A']`.
3. **Custom Multi-Key Sorting (`std::sort`)**:
   - Collect all `(letter, count)` pairs with `count > 0` into a `std::vector<std::pair<char, int>>`.
   - Sort using a comparator that orders higher counts first (`a.second > b.second`) and breaks ties alphabetically (`a.first < b.first`).

## Complexity Analysis
- **Time Complexity**: $O(M + \Sigma \log \Sigma)$, where $M$ is the total number of characters across all $n$ lines and $\Sigma \le 26$ is the fixed English alphabet size ($O(M)$ overall).
- **Space Complexity**: $O(L)$, where $L$ is the maximum length of a single input line, plus $O(1)$ space for the 26-letter frequency table.
