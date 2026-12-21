# Sorting Three Numbers

## Objective
Sort three integers in ascending order without loops or arrays.

## Approach
While analyzing the six possible permutations, I noticed
that information from previous comparisons could be reused
instead of repeating unnecessary conditions.

The algorithm uses three comparison-and-exchange operations:
- Order a and b.
- Order b and c, placing the maximum in c.
- Order a and b again.

This guarantees a <= b <= c.

## Complexity
- Time: O(1)
- Space: O(1)
- Sorting comparisons: 3 (worst-case optimal).
