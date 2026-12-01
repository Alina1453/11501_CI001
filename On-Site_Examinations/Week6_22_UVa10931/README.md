# UVa 10931 - Parity

## Problem Description
Given a positive integer $I$ ($1 \le I \le 2,147,483,647$), determine its binary representation $B$ (without leading zeros) and its parity $P$, defined as the total number of `1` bits in $B$. For each test case, output `The parity of B is P (mod 2).`. Input terminates when `0` is encountered (which should not be processed).

## Solution Strategy & Logic
1. **Sentinel-Controlled Input Loop**:
   - Read positive integers using `while (cin >> n && n != 0)` so the program stops immediately when `0` is encountered.
2. **Repeated Modulo-2 Extraction & Bit Counting**:
   - Repeatedly extract the least significant bit via `bit = temp % 2`, increment `parity` whenever `bit == 1`, append `bit + '0'` to `binary`, and divide `temp` by `2` until `temp == 0`.
3. **Bit String Reversal & Formatted Output**:
   - Reverse `binary` using `std::reverse` to restore standard most-significant-bit-first order, then print the exact required output string including the trailing period.

## Complexity Analysis
- **Time Complexity**: $O(\log_2 I)$ per test case, extracting at most $31$ binary digits for $I \le 2^{31} - 1$.
- **Space Complexity**: $O(\log_2 I)$ to store the binary representation string.
