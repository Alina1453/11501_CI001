# UVa 10221 - Satellites

## Problem Description
Two satellites orbit the Earth (radius $R = 6440\text{ km}$) in the same circular plane at an altitude $s$ above the Earth's surface. Given $s$, the central angle $a$ between the two satellites, and the angular unit (`deg` for degrees or `min` for arcminutes) until End-Of-File (EOF), compute both the shortest arc distance and the straight-line chord distance between the satellites, formatted to 6 decimal places.

## Solution Strategy & Logic
1. **Angle Unit & Principal Range Normalization**:
   - If the input unit is `"min"`, convert arcminutes to degrees via `a /= 60.0` ($1^\circ = 60'$).
   - Wrap angles exceeding $360^\circ$ and reflect angles greater than $180^\circ$ (`a = 360.0 - a`) so that $a \in [0^\circ, 180^\circ]$ represents the smaller central angle between the two satellites.
2. **Orbital Radius & Radian Conversion**:
   - Compute total distance from Earth's center: $r = 6440.0 + s$.
   - Convert degrees to radians using high-precision $\pi = \arccos(-1.0)$: $\theta = a \times \frac{\pi}{180}$.
3. **Arc & Chord Geometry Formulas**:
   - **Arc Distance**: $L = r \cdot \theta$.
   - **Chord Distance**: $C = 2r \sin(\theta / 2)$ (chosen over the Law of Cosines for superior floating-point stability at small angles).

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case.
- **Space Complexity**: $O(1)$.
