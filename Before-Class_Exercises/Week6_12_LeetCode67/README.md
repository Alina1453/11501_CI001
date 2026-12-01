# LeetCode 67 - Add Binary

## Problem Description
Given two binary strings `a` and `b` ($1 \le \text{a.length}, \text{b.length} \le 10^4$, consisting only of `'0'` and `'1'` characters with no leading zeros except for `"0"` itself), return their sum as a binary string.

## Solution Strategy & Logic
1. **Two-Pointer Right-to-Left Traversal**:
   - Initialize pointers `i = a.size() - 1` and `j = b.size() - 1` at the least significant bits of `a` and `b`, along with `carry = 0`.
   - Because input lengths can reach $10^4$ bits (far exceeding 64-bit integer limits), simulate binary addition directly character by character rather than converting to built-in integer types.
2. **Bitwise Sum & Carry Propagation**:
   - Continue looping while `i >= 0 || j >= 0 || carry > 0`.
   - Accumulate `sum = carry + (a[i] - '0') + (b[j] - '0')` (for valid indices), append `(sum % 2) + '0'` to `result`, and update `carry = sum / 2`.
3. **Result Reversal**:
   - Since bits are appended from least significant to most significant, call `reverse(result.begin(), result.end())` at the end to restore standard MSB-to-LSB order.

## Complexity Analysis
- **Time Complexity**: $O(\max(m, n))$, where $m$ and $n$ are the lengths of `a` and `b`, processing each character once plus a single linear reversal.
- **Space Complexity**: $O(\max(m, n))$ to construct the output string (or $O(1)$ auxiliary space excluding the output).
