# Interval Intersection

## Objective
Determine the intersection, relationship and intersection
length of two closed intervals.

## Approach
My initial approach consisted of analyzing individual
configurations, which introduced redundant conditions
and logical errors.

A mathematical analysis led to a more general solution:

L = max(a, c)
R = min(b, d)

- L > R: Empty intersection.
- L = R: Single point.
- L < R: Non-degenerate interval.

Containment is determined by comparing the intersection
with the original intervals.

## Concepts
- Mathematical abstraction
- Problem decomposition
- Information reuse
- Input validation

## Complexity
- Time: O(1)
- Space: O(1)
