#include "method1_recursive.h"
#include <chrono>

// Memoization map to cache Fibonacci values
static std::map<int, long long> memo;

// Recursive function with memoization
long long fibMemo(int n) {
    // Base cases
    if (n == 0) return 0;
    if (n == 1) return 1;

    // Check if already calculated
    if (memo.find(n) != memo.end()) {
        return memo[n];
    }

    // Calculate and store in memo
    memo[n] = fibMemo(n - 1) + fibMemo(n - 2);
    return memo[n];
}

FibonacciResult calculateRecursive(long long m, long long n) {
    auto start = std::chrono::high_resolution_clock::now();

    FibonacciResult result;
    result.numbers.clear();
    result.count = 0;

    // Clear memo for fresh calculation
    memo.clear();

    // Find all Fibonacci numbers in range by generating them
    int index = 0;
    long long fibNum;

    while (true) {
        fibNum = fibMemo(index);

        // Stop if we've exceeded the upper bound
        if (fibNum > n) break;

        // Add to result if within range
        if (fibNum >= m) {
            result.numbers.push_back(fibNum);
            result.count++;
        }

        index++;
    }

    auto end = std::chrono::high_resolution_clock::now();
    result.timeNanoseconds = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count();

    return result;

    /*
     * METHOD 1: Recursive with Memoization
     *
     * Algorithm: Recursive function fib(n) = fib(n-1) + fib(n-2) with caching
     * Time Complexity: O(k) with memoization (without: O(2^k) - exponential!)
     * Space Complexity: O(k) for both recursion stack and memoization map
     *
     * Optimization: Memoization reduces exponential time to linear
     * - Without memo: Recalculates same values millions of times
     * - With memo: Each value calculated only once
     *
     * Example Performance:
     * - fib(40) without memo: ~1-2 seconds
     * - fib(40) with memo: <1 millisecond
     *
     * Best for: Educational purposes, demonstrating recursion optimization
     * Trade-off: More memory usage, call stack overhead vs simple iteration
     */

    /*
     * 方法 1：带记忆化的递归
     *
     * 算法：递归函数 fib(n) = fib(n-1) + fib(n-2) 带缓存
     * 时间复杂度：带记忆化 O(k)（不带：O(2^k) - 指数级！）
     * 空间复杂度：O(k) 用于递归栈和记忆化映射
     *
     * 优化：记忆化将指数时间降为线性时间
     * - 不带记忆化：重新计算相同值数百万次
     * - 带记忆化：每个值仅计算一次
     *
     * 示例性能：
     * - fib(40) 不带记忆化：约 1-2 秒
     * - fib(40) 带记忆化：<1 毫秒
     *
     * 适用场景：教育目的，演示递归优化
     * 权衡：相比简单迭代，更多内存使用，调用栈开销
     */
}
