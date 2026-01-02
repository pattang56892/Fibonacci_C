#ifndef METHOD1_RECURSIVE_H
#define METHOD1_RECURSIVE_H

#include "FibonacciTypes.h"
#include <map>

/**
 * METHOD 1: Recursive with Memoization (The Optimizer)
 *
 * Description:
 *   Uses recursive function calls with memoization (caching)
 *   to avoid redundant calculations of the same Fibonacci numbers.
 *
 * Algorithm:
 *   - Recursive function: fib(n) = fib(n-1) + fib(n-2)
 *   - Base cases: fib(0) = 0, fib(1) = 1
 *   - Memoization: Store calculated values in a map to avoid recalculation
 *   - Generate Fibonacci numbers until they exceed n, filter by range [m, n]
 *
 * Complexity: O(k) time with memoization, O(k) space for recursion stack and memo
 * Pros: Elegant, demonstrates recursion with optimization, educational
 * Cons: Call stack overhead, more complex than iteration
 */

FibonacciResult calculateRecursive(long long m, long long n);

#endif // METHOD1_RECURSIVE_H
