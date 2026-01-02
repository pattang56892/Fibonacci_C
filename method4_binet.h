#ifndef METHOD4_BINET_H
#define METHOD4_BINET_H

#include "FibonacciTypes.h"

/**
 * METHOD 4: Binet's Formula - Golden Ratio (The Mathematician's Magic)
 *
 * Description:
 *   Uses Binet's formula to calculate Fibonacci numbers directly
 *   using the golden ratio φ (phi). This is a closed-form expression!
 *
 * Mathematical Formula:
 *   F(n) = (φ^n - ψ^n) / √5
 *   where φ = (1 + √5) / 2 ≈ 1.618034 (golden ratio)
 *   and ψ = (1 - √5) / 2 ≈ -0.618034 (conjugate)
 *
 * Algorithm:
 *   - Calculate φ and ψ once
 *   - For each n, compute F(n) = round((φ^n - ψ^n) / √5)
 *   - No iteration needed - direct calculation!
 *
 * Complexity: O(k) time, O(1) space (excluding result storage)
 * Pros: Elegant mathematical beauty, O(1) for single value, demonstrates golden ratio connection
 * Cons: Floating-point precision issues for large n (n > ~70), requires rounding
 */

FibonacciResult calculateBinet(long long m, long long n);

#endif // METHOD4_BINET_H
