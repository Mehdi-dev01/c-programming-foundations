# GCD and LCM Calculator

## Objective

Calculate the greatest common divisor (GCD) and least common multiple (LCM) of two positive integers efficiently.

## Approach

The program implements Euclid's algorithm, which repeatedly transforms the original problem into a smaller equivalent problem while preserving the GCD.

The LCM is calculated by dividing before multiplying to reduce the risk of integer overflow.

## Complexity

- Time complexity: O(log(min(a, b)))
- Space complexity: O(1)

## Key Learning

This exercise demonstrates how problem reduction can significantly improve algorithmic efficiency.

It also reveals an interesting connection between Euclid's algorithm and the Fibonacci sequence, since consecutive Fibonacci numbers represent worst-case inputs.

The main lesson is to reduce a complex problem into progressively simpler problems while preserving the desired result.
