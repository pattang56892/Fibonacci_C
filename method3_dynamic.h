#ifndef METHOD3_DYNAMIC_H
#define METHOD3_DYNAMIC_H

#include "FibonacciTypes.h"

/**
 * METHOD 3: Dynamic Programming with Array (The Builder)
 *
 * Description:
 *   Uses dynamic programming to build up Fibonacci numbers
 *   from the bottom-up, storing all values in an array.
 *
 * Algorithm:
 *   - Create an array to store all Fibonacci numbers up to limit
 *   - Initialize: dp[0] = 0, dp[1] = 1
 *   - For i from 2 to limit: dp[i] = dp[i-1] + dp[i-2]
 *   - Filter results by range [m, n]
 *
 * Complexity: O(k) time, O(k) space where k = number of Fib numbers <= n
 * Pros: Clear demonstration of DP concept, all values available for reuse
 * Cons: Uses more memory than simple iteration (stores all intermediate values)
 */

FibonacciResult calculateDynamic(long long m, long long n);

#endif // METHOD3_DYNAMIC_H
