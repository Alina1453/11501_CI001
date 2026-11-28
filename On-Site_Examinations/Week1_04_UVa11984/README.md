# UVa 11984 - A Change in Thermal Unit

## Problem Description
Given `T` test cases, each containing an initial temperature `C` in Celsius and a temperature increase `d` in Fahrenheit, calculate the final temperature in Celsius rounded to two decimal places and format the output as `Case X: Y.YY`.

## Solution Strategy & Logic
1. **Temperature Scale Conversion**:
   - The relationship between Celsius ($C$) and Fahrenheit ($F$) is $F = \frac{9}{5}C + 32$.
   - Adding an increase of $d$ degrees Fahrenheit gives $F_{\text{new}} = \frac{9}{5}C + 32 + d$.
   - Converting $F_{\text{new}}$ back to Celsius simplifies directly to:
     $$C_{\text{new}} = \frac{5}{9}(F_{\text{new}} - 32) = C + \frac{5}{9}d$$
2. **Floating-Point Precision**: Use `double` and `5.0 / 9.0` to avoid integer division truncation, and format the output using `fixed` and `setprecision(2)`.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case.
- **Space Complexity**: $O(1)$.
