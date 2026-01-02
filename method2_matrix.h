#ifndef METHOD2_MATRIX_H
#define METHOD2_MATRIX_H

#include "FibonacciTypes.h"

/**
 * METHOD 2: Matrix Exponentiation (The Mathematician)
 *
 * Description:
 *   Uses matrix exponentiation to calculate Fibonacci numbers.
 *   Based on the mathematical property:
 *   [[F(n+1), F(n)], [F(n), F(n-1)]] = [[1, 1], [1, 0]]^n
 *
 * Algorithm:
 *   - Define base matrix M = [[1, 1], [1, 0]]
 *   - To find F(n): Compute M^n using fast matrix exponentiation
 *   - Result: F(n) is in position [0][1] or [1][0] of M^n
 *   - Can calculate F(n) in O(log n) time using binary exponentiation
 *
 * Complexity: O(k) time where k = number of Fib numbers <= n, O(1) space
 * Pros: Demonstrates advanced mathematical technique, very efficient for single values
 * Cons: More complex to understand, overkill for this problem but educational
 */

FibonacciResult calculateMatrix(long long m, long long n);

#endif // METHOD2_MATRIX_H
