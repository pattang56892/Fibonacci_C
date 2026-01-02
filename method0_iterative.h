#ifndef METHOD0_ITERATIVE_H
#define METHOD0_ITERATIVE_H

#include "FibonacciTypes.h"

/**
 * METHOD 0: Iterative Approach (Original - Most Readable)
 *
 * Description:
 *   Uses a simple iterative loop to generate Fibonacci numbers
 *   one by one, checking if each falls within the range [m, n].
 *
 * Algorithm:
 *   - Initialize a = 0, b = 1 (first two Fibonacci numbers)
 *   - While a <= n:
 *       If a >= m, add to result
 *       Calculate next: c = a + b, shift: a = b, b = c
 *
 * Complexity: O(k) time where k is the index of largest Fib <= n, O(k) space for storing results
 * Pros: Very clear, beginner-friendly, handles large numbers well
 * Cons: Uses extra space to store results (though minimal)
 */

FibonacciResult calculateIterative(long long m, long long n);

#endif // METHOD0_ITERATIVE_H
