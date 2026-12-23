# Sorting Three Numbers

## 1. Problem Statement

The objective is to read three integers and display them in ascending order using only conditional statements, without loops or arrays.

## 2. Origin of the Algorithm

My initial approach consisted of analyzing the six possible permutations of three distinct numbers and constructing conditions for each situation.

However, during this analysis, I noticed that some comparisons were repeated and that the information obtained from previous comparisons was not fully exploited.

This observation led me to ask the following question:

**How can I exploit the information obtained from a comparison without repeating it?**

Instead of treating every permutation independently, I developed an algorithm that progressively establishes ordering relationships between the three variables.

## 3. Algorithm

The algorithm consists of three comparisons:

1. Compare the first and second elements and exchange them if necessary.
2. Compare the second and third elements and exchange them if necessary.
3. Compare the first and second elements again to restore their ordering if necessary.

## 4. Mathematical Justification

Initially, the three variables are assigned as follows:

- min = a
- mid = b
- max = c

After the first comparison, the following property is guaranteed:

    min <= mid

After the second comparison, we obtain:

    mid <= max
    min <= max

Therefore, max contains the largest of the three elements.

However, the second comparison may have disturbed the ordering between min and mid.

The third comparison restores this relationship without modifying max.

Consequently, the final ordering is:

    min <= mid <= max

Since the algorithm preserves all three original values, the resulting sequence is correctly sorted.

## 5. Complexity and Optimality

The algorithm performs exactly three sorting comparisons, regardless of the initial ordering.

- Time complexity: O(1)
- Space complexity: O(1)

For three distinct elements, there are 3! = 6 possible permutations.

Two binary comparisons can distinguish at most 2² = 4 possibilities, which is insufficient.

Three binary comparisons can distinguish up to 2³ = 8 possibilities.

Therefore, at least three comparisons are necessary in the worst case.

Since the proposed algorithm achieves this lower bound, it is optimal in terms of worst-case comparison count.

## 6. Example

Input:

    8 2 5

Output:

    2, 5, 8

## 7. Compilation and Execution

Compile using GCC:

    gcc -Wall -Wextra main.c -o sort

Execute:

    ./sort

## 8. Concepts Practiced

- Conditional statements
- Logical reasoning
- Comparison and exchange
- Mathematical proof of correctness
- Algorithm optimization
- Complexity analysis
- Manual software testing
