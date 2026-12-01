# LeetCode 35 - Search Insert Position

## Problem Description
Given a sorted array of distinct integers `nums` ($1 \le \text{nums.length} \le 10^4$, $-10^4 \le \text{nums}[i], \text{target} \le 10^4$) and a `target` value, return the 0-based index if `target` is found. If not, return the index where it would be if it were inserted in ascending order. Your algorithm must run in $O(\log n)$ runtime complexity.

## Solution Strategy & Logic
1. **Closed-Interval Binary Search (`[left, right]`)**:
   - Initialize `left = 0` and `right = nums.size() - 1` to maintain an inclusive search range `[left, right]` with the termination condition `left <= right`.
   - Compute the midpoint using `mid = left + (right - left) / 2` to prevent potential signed 32-bit integer overflow.
2. **Exact Match vs. Lower-Bound Insertion Index (`return left`)**:
   - If `nums[mid] == target`, return `mid` immediately.
   - Otherwise, narrow the search window via `left = mid + 1` when `nums[mid] < target` or `right = mid - 1` when `nums[mid] > target`.
   - When `target` is not present in `nums`, the loop exits with `left == right + 1`. At that point, all indices strictly less than `left` hold values smaller than `target`, and all indices from `left` onward hold values greater than `target`—so `left` is the exact insertion index (matching `std::lower_bound`).

## Complexity Analysis
- **Time Complexity**: $O(\log n)$, halving the candidate search range on each iteration.
- **Space Complexity**: $O(1)$, using only constant extra index variables.
