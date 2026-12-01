# UVa 10474 - Where is the Marble?

## Problem Description
Given `N` marbles (each labeled with a non-negative integer up to $10,000$) and `Q` queries ($N, Q \le 10,000$), sort the marbles in ascending order of their numbers and answer each query by reporting the 1-based position of the first occurrence of the queried number (or indicating that it is not present). Input terminates when a line containing `0 0` is encountered (which should not be processed).

## Solution Strategy & Logic
1. **Sentinel-Controlled Input Loop**:
   - Read pairs `(n, q)` using `while (cin >> n >> q && (n != 0 || q != 0))` so the program stops immediately when `0 0` is encountered.
2. **Ascending Sort (`std::sort`)**:
   - Store all `n` marble numbers in a `std::vector<int>` and sort them in ascending order using `sort(marbles.begin(), marbles.end())`.
3. **First-Occurrence Binary Search (`std::lower_bound`)**:
   - For each query value, use `lower_bound` to locate the first iterator `it` whose element is greater than or equal to `query` in $O(\log N)$ time.
   - Verify that `it != marbles.end() && *it == query` to confirm an exact match; because `lower_bound` always returns the leftmost matching position even when duplicate numbers exist, `(it - marbles.begin()) + 1` directly yields the required 1-based index.

## Complexity Analysis
- **Time Complexity**: $O((N + Q) \log N)$ per test case, spending $O(N \log N)$ to sort the marbles and $O(Q \log N)$ across all binary-search queries.
- **Space Complexity**: $O(N)$ to store the array of marble numbers.
