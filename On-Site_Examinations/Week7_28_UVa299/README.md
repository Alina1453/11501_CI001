# UVa 299 - Train Swapping

## Problem Description
Given `N` test cases, each consisting of the length of a train $L$ ($0 \le L \le 50$) followed by a permutation of the integers $1$ through $L$ representing the current order of the carriages, determine the minimum number of adjacent carriage swaps required to arrange the train in ascending order ($1, 2, \dots, L$). For each test case, output `Optimal train swapping takes S swaps.`.

## Solution Strategy & Logic
1. **Equivalence Between Minimum Adjacent Swaps and Inversion Count**:
   - Every swap of two adjacent out-of-order carriages decreases the total number of inversions (pairs $(i, j)$ with $i < j$ and $\text{train}[i] > \text{train}[j]$) by exactly $1$, and a sorted array has $0$ inversions.
   - Therefore, the minimum number of adjacent swaps needed to sort the permutation (identical to the swap count of Bubble Sort) equals the exact number of inversions in the sequence.
2. **Pairwise Inversion Counting ($O(L^2)$)**:
   - Store the $L$ carriage numbers in a `std::vector<int>` and iterate over all index pairs $(i, j)$ with $0 \le i < j < L$, incrementing `swaps` whenever `train[i] > train[j]`.
   - When $L = 0$, the loops execute zero times and naturally output `0 swaps.`.

## Complexity Analysis
- **Time Complexity**: $O(L^2)$ per test case, checking all $\frac{L(L-1)}{2}$ pairs (at most $1,225$ comparisons for $L \le 50$).
- **Space Complexity**: $O(L)$ to store the carriage permutation.
