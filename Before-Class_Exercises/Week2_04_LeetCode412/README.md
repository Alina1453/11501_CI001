# LeetCode 412 - Fizz Buzz

## Problem Description
Given an integer `n`, return a 1-indexed string array `answer` where:
- `answer[i] == "FizzBuzz"` if `i` is divisible by both `3` and `5`.
- `answer[i] == "Fizz"` if `i` is divisible by `3`.
- `answer[i] == "Buzz"` if `i` is divisible by `5`.
- `answer[i] == i` (as a string) if none of the above conditions are true.

## Solution Strategy & Logic
1. **Sequential Iteration**: Loop `i` from `1` to `n` and pre-allocate vector capacity with `ans.reserve(n)` to avoid reallocations.
2. **Divisibility Priority Check**:
   - Check `i % 15 == 0` (divisible by both `3` and `5`) first so multiples of `15` are not caught prematurely by the individual `3` or `5` branches.
   - Next, check `i % 3 == 0` for `"Fizz"` and `i % 5 == 0` for `"Buzz"`.
   - Otherwise, convert `i` to a string using `to_string(i)`.

## Complexity Analysis
- **Time Complexity**: $O(n)$, iterating once from `1` to `n`.
- **Space Complexity**: $O(1)$ auxiliary space (excluding the output vector of size $n$).
