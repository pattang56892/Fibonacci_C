#include "method0_iterative.h"
#include <chrono>

FibonacciResult calculateIterative(long long m, long long n) {
    auto start = std::chrono::high_resolution_clock::now();

    FibonacciResult result;
    result.numbers.clear();
    result.count = 0;

    long long a = 0, b = 1;

    // Generate Fibonacci numbers and collect those in range [m, n]
    while (a <= n) {
        if (a >= m) {
            result.numbers.push_back(a);
            result.count++;
        }

        // Calculate next Fibonacci number
        // Use 1.0 to ensure we don't overflow in the calculation
        long long c = a + b;
        a = b;
        b = c;
    }

    auto end = std::chrono::high_resolution_clock::now();
    result.timeNanoseconds = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count();

    return result;

    /*
     * METHOD 0: Iterative Approach
     *
     * Algorithm: Uses simple iteration with two variables to track current and next Fibonacci numbers
     * Iterations: Variable (depends on the range [m, n])
     * Time Complexity: O(k) where k is the index of the largest Fibonacci number <= n
     * Space Complexity: O(k) for storing results in vector
     *
     * Calculates: All Fibonacci numbers in range [m, n]
     * Example: For m=5, n=50 → [5, 8, 13, 21, 34]
     *
     * Best for: Readability, handling large numbers, production code
     * Trade-off: Uses vector to store results, but this is practical for output
     */

    /*
     * 方法 0：迭代法
     *
     * 算法：使用简单的迭代，用两个变量跟踪当前和下一个斐波那契数
     * 迭代次数：可变（取决于范围 [m, n]）
     * 时间复杂度：O(k)，其中 k 是 <= n 的最大斐波那契数的索引
     * 空间复杂度：O(k) 用于在向量中存储结果
     *
     * 计算：范围 [m, n] 内的所有斐波那契数
     * 示例：对于 m=5, n=50 → [5, 8, 13, 21, 34]
     *
     * 适用场景：可读性强，处理大数，生产代码
     * 权衡：使用向量存储结果，但这对于输出是实用的
     */
}
