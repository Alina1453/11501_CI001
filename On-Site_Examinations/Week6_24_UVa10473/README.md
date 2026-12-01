# UVa 10473 - Simple Base Conversion

## Problem Description
Given a sequence of lines each containing a non-negative integer less than $2^{31}$ written in either decimal or hexadecimal format (prefixed with `0x`), convert each decimal number to uppercase hexadecimal (prefixed with `0x`) and each hexadecimal number to decimal. Input terminates when a negative decimal number is encountered (which should not be converted).

## Solution Strategy & Logic
1. **String-Based Input & Negative Sentinel Detection**:
   - Read each token as a `std::string` using `while (cin >> s && s[0] != '-')` so the loop terminates immediately upon encountering any negative number while preserving prefix characters (`0x`) for base detection.
2. **Prefix-Driven Base Conversion (`stoll` & Stream Manipulators)**:
   - **Hexadecimal to Decimal**: If the string begins with `"0x"` or `"0X"`, parse it in base 16 via `stoll(s, nullptr, 16)` into a `long long` (preventing 32-bit signed overflow near $2^{31}$) and print the value in base 10 (`dec`).
   - **Decimal to Hexadecimal**: Otherwise, parse it in base 10 via `stoll(s, nullptr, 10)` and print `"0x"` followed by the value formatted with `uppercase << hex`, resetting the stream state back to `dec` afterward.

## Complexity Analysis
- **Time Complexity**: $O(L)$ per test case, where $L \le 10$ is the character length of the input number ($O(1)$ constant bound).
- **Space Complexity**: $O(L)$ to hold the input string ($O(1)$ constant bound).
