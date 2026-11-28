# UVa 10300 - Ecological Premium

## Problem Description
Given `n` test cases, each containing `f` farmers with three positive integers per farmer—farmyard size (`area`), number of animals (`animals`), and environment-friendliness parameter (`eco`)—calculate the total ecological premium awarded across all farmers in each test case.

## Solution Strategy & Logic
1. **Algebraic Simplification**:
   - The problem defines a farmer's premium as:
     $$\text{Premium} = \left(\frac{\text{area}}{\text{animals}} \times \text{eco}\right) \times \text{animals}$$
   - The `animals` term cancels out completely, simplifying the calculation to $\text{area} \times \text{eco}$ and avoiding any floating-point precision issues.
2. **Preventing Integer Overflow**: Each input value can be up to $100,000$, so $\text{area} \times \text{eco}$ can reach $10^{10}$, exceeding the 32-bit signed `int` limit. Using `long long` ensures accurate summation.

## Complexity Analysis
- **Time Complexity**: $O(f)$ per test case, where $f$ is the number of farmers ($f < 20$).
- **Space Complexity**: $O(1)$.
