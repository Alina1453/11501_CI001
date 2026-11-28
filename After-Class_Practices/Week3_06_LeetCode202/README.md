# LeetCode 202 - Happy Number

## Problem Description
Given a positive integer `n`, determine if it is a "happy" number. Starting with `n`, repeatedly replace the number by the sum of the squares of its digits until the number equals `1` (where it stays), or it loops endlessly in a cycle that does not include `1`. Return `true` if `n` reaches `1`, and `false` otherwise.

## Solution Strategy & Logic
1. **Digit-Square Sum Helper (`getNext`)**: Extract each base-10 digit via `n % 10`, add `d * d` to `totalSum`, and divide `n` by `10` until all digits are processed.
2. **Floyd's Cycle-Finding Algorithm (Slow & Fast Pointers)**:
   - Any starting number either converges to `1` or enters a finite cycle (since the next value for any 32-bit integer is strictly bounded).
   - Initialize `slow = n` (advancing 1 step per iteration) and `fast = getNext(n)` (advancing 2 steps per iteration).
   - If `n` is happy, `fast` reaches `1` first; if `n` enters a cycle, `fast` eventually catches up to `slow` (`slow == fast`), terminating the loop without requiring a hash set.

## Complexity Analysis
- **Time Complexity**: $O(\log n)$, as computing the next number takes $O(\log_{10} n)$ digit operations and the sequence quickly drops below $243$ ($9^2 \times 3$), entering a constant-length cycle or reaching `1`.
- **Space Complexity**: $O(1)$, using only two integer pointers instead of auxiliary hash storage.
