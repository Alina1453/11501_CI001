# UVa 11799 - Horror Dash

## Problem Description
Given `T` test cases ($T \le 50$), each consisting of an integer $N$ ($1 \le N \le 100$) followed by $N$ positive integers $c_1, c_2, \dots, c_N$ ($1 \le c_i \le 10,000$) representing the running speeds of $N$ scary creatures, determine the minimum constant speed required for the clown to stay ahead of every creature. For each test case, output `Case X: Y`, where `X` is the 1-based test case number and `Y` is the required speed.

## Solution Strategy & Logic
1. **Separating Count `N` from Creature Speeds**:
   - Each test case begins with the count `N` followed by `N` creature speeds. Read `n` first so it is not mistakenly included in the maximum speed calculation.
2. **Single-Pass Linear Maximum Scan (`maxSpeed`)**:
   - Initialize `maxSpeed = 0` (valid since every speed $c_i \ge 1$) and iterate `n` times, reading each `speed` and updating `maxSpeed = max(maxSpeed, speed)` without storing the entire sequence in an array.
3. **1-Indexed Case Formatting**:
   - Loop `tc` from `1` to `t` and print `"Case " << tc << ": " << maxSpeed << "\n"` to match the required output format.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, performing a single linear pass over the $N$ speeds.
- **Space Complexity**: $O(1)$, using only constant extra integer storage.
