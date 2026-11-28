# LeetCode 2469 - Convert the Temperature

## Problem Description
Given a non-negative floating-point number `celsius` rounded to two decimal places, convert it into Kelvin and Fahrenheit and return the results as an array `[kelvin, fahrenheit]`.

## Solution Strategy & Logic
1. **Temperature Conversion Formulas**:
   - **Kelvin**: $\text{Kelvin} = \text{Celsius} + 273.15$
   - **Fahrenheit**: $\text{Fahrenheit} = \text{Celsius} \times 1.80 + 32.00$
2. **Direct Vector Return**: Use `double` arithmetic to maintain precision within the required $10^{-5}$ tolerance, and return `{celsius + 273.15, celsius * 1.80 + 32.00}` directly via list initialization.

## Complexity Analysis
- **Time Complexity**: $O(1)$.
- **Space Complexity**: $O(1)$.
