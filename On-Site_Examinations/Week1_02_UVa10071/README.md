# UVa 10071 - Back to High School Physics

## Problem Description
Given the velocity $v$ of a particle with constant acceleration after time $t$, calculate its displacement after twice that time ($2t$) for each pair of inputs until End-Of-File (EOF).

## Solution Strategy & Logic
1. **Kinematics Formula Derivation**:
   - Let initial velocity be $v_0$ and constant acceleration be $a$. At time $t$, the velocity is $v = v_0 + at$.
   - The displacement at time $2t$ is:
     $$s(2t) = v_0(2t) + \frac{1}{2}a(2t)^2 = 2v_0t + 2at^2 = 2t(v_0 + at) = 2vt$$
   - Thus, the displacement after $2t$ simplifies directly to $2 \times v \times t$, regardless of the initial velocity $v_0$.
2. **Continuous Input Reading**: Use `while (cin >> v >> t)` to process all test cases until EOF.
3. **Data Range Check**: With $-100 \le v \le 100$ and $0 \le t \le 200$, the maximum magnitude of $2vt$ is $40,000$, which fits safely within a 32-bit signed `int`.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case.
- **Space Complexity**: $O(1)$.
