# LeetCode 1672 - Richest Customer Wealth

## Problem Description
You are given an $m \times n$ integer grid `accounts` ($1 \le m, n \le 50$, $1 \le \text{accounts}[i][j] \le 100$) where `accounts[i][j]` is the amount of money the $i$-th customer has in the $j$-th bank. A customer's wealth is the sum of money they hold across all their bank accounts. Return the wealth of the richest customer.

## Solution Strategy & Logic
1. **Row-by-Row Accumulation (`currentWealth`)**:
   - Iterate through each customer row in `accounts` using a range-based `for` loop (`const auto& customer`) to avoid unnecessary vector copying.
   - Sum all bank balances belonging to that customer into `currentWealth`.
2. **Running Maximum Tracking (`maxWealth`)**:
   - Initialize `maxWealth = 0` (safe since all balances are positive integers $\ge 1$) and update `maxWealth = max(maxWealth, currentWealth)` after each customer row is summed.

## Complexity Analysis
- **Time Complexity**: $O(m \times n)$, visiting every entry in the $m \times n$ grid exactly once.
- **Space Complexity**: $O(1)$, using only constant extra integer storage (`maxWealth` and `currentWealth`).
