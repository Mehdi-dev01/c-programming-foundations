# Optimized Prime Number Detector

## Objective

Determine whether an integer is prime while minimizing the number of unnecessary computations.

## Algorithm Evolution

The initial approach tested every potential divisor from 2 to n − 1. Through mathematical reasoning, the algorithm was progressively improved:

1. Restrict the search to divisors smaller than or equal to √n.
2. Eliminate even divisors after checking divisibility by 2.
3. Eliminate multiples of 3 using the property that every prime greater than 3 has the form 6k ± 1.

## Performance Comparison

For n = 1,000,003:

| Approach | Divisibility tests | Time complexity |
|---|---:|---|
| Brute force | 1,000,001 | O(n) |
| Square-root bound | 999 | O(√n) |
| Odd divisors | 500 | O(√n) |
| 6k ± 1 | 334 | O(√n) |

These counts are theoretical, not measured execution times.

Space complexity remains O(1).

## Importance of Optimization

This exercise demonstrates that producing a correct result is only one aspect of algorithm design. An efficient algorithm must also minimize unnecessary computations and use available resources effectively.

By exploiting mathematical properties, the final algorithm reduces the number of divisibility tests by approximately 99.97% compared with the initial approach.

The main lesson is that optimization is not always about executing operations faster, but about recognizing which operations are unnecessary in the first place.
