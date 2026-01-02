#ifndef FIBONACCI_TYPES_H
#define FIBONACCI_TYPES_H

#include <vector>

/**
 * Common data structure used by all Fibonacci calculation methods
 */
struct FibonacciResult {
    std::vector<long long> numbers;  // Fibonacci numbers in range
    int count;                        // Number of results found
    long long timeNanoseconds;        // Execution time in nanoseconds
};

#endif // FIBONACCI_TYPES_H
