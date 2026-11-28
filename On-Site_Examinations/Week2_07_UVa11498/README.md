# UVa 11498 - Division of Nlogonia

## Problem Description
Given a division point $(N, M)$ on a 2D plane and $K$ query residence coordinates $(X, Y)$ (terminating when $K = 0$), determine which quadrant each residence belongs to relative to $(N, M)$, or output `divisa` if it lies directly on either division border line.

## Solution Strategy & Logic
1. **Sentinel-Controlled Input Loop**: Read the number of queries `k` using `while (cin >> k && k != 0)` until the terminating input `0` is encountered.
2. **Border Check First**: If `x == n || y == m`, the residence lies on one of the two orthogonal border lines passing through $(N, M)$, so output `divisa`.
3. **Quadrant Classification**: Compare `(x, y)` against `(n, m)` using the problem's Portuguese/Spanish directional labels:
   - `x > n && y > m` (North-East) $\rightarrow$ `NE`
   - `x < n && y > m` (North-West / *Noroeste*) $\rightarrow$ `NO`
   - `x < n && y < m` (South-West / *Sudoeste*) $\rightarrow$ `SO`
   - `x > n && y < m` (South-East) $\rightarrow$ `SE`

## Complexity Analysis
- **Time Complexity**: $O(K)$ per test case, evaluating each query coordinate in $O(1)$ time.
- **Space Complexity**: $O(1)$.
