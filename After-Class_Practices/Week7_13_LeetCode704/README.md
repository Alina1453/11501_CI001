# LeetCode 704 - Binary Search

## Problem Description
Given an array of integers `nums` sorted in ascending order ($1 \le \text{nums.length} \le 10^4$, $-10^4 < \text{nums}[i], \text{target} < 10^4$, with all elements unique) and an integer `target`, write a function to search for `target` in `nums`. If `target` exists, return its 0-based index; otherwise, return `-1`. Your algorithm must run in $O(\log n)$ time complexity.

## Solution Strategy & Logic
1. **Closed Search Interval (`[left, right]`)**:
   - Initialize `left = 0` and `right = nums.size() - 1` to represent an inclusive search range `[left, right]`.
   - Use the loop condition `left <= right` so that when the range narrows down to a single element (`left == right`), that final candidate is still checked before terminating.
2. **Overflow-Safe Midpoint Calculation**:
   - Compute `mid = left + (right - left) / 2` rather than `(left + right) / 2` to prevent potential signed 32-bit integer overflow when `left` and `right` are large.
3. **Half-Interval Elimination**:
   - Compare `nums[mid]` with `target`: if equal, return `mid`; if `nums[mid] < target`, discard the left half by setting `left = mid + 1`; otherwise discard the right half by setting `right = mid - 1`. If the loop exits without a match, return `-1`.

## Complexity Analysis
- **Time Complexity**: $O(\log n)$, halving the remaining search space on every iteration.
- **Space Complexity**: $O(1)$, using only constant extra index variables.
