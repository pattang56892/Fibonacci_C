#include "method3_dynamic.h"
#include <chrono>

FibonacciResult calculateDynamic(long long m, long long n) {
    auto start = std::chrono::high_resolution_clock::now();

    FibonacciResult result;
    result.numbers.clear();
    result.count = 0;

    // Build dynamic programming array
    std::vector<long long> dp;
    dp.push_back(0);  // F(0) = 0
    dp.push_back(1);  // F(1) = 1

    // Generate Fibonacci numbers until we exceed n
    int index = 2;
    while (true) {
        long long nextFib = dp[index - 1] + dp[index - 2];

        // Check for potential overflow or if we've exceeded n
        if (nextFib > n) break;

        dp.push_back(nextFib);
        index++;
    }

    // Filter by range [m, n]
    for (long long fibNum : dp) {
        if (fibNum >= m && fibNum <= n) {
            result.numbers.push_back(fibNum);
            result.count++;
        }
    }

    auto end = std::chrono::high_resolution_clock::now();
    result.timeNanoseconds = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count();

    return result;

    /*
     * METHOD 3: Dynamic Programming (Bottom-Up Approach)
     *
     * Algorithm: Build array from smallest subproblems to larger ones
     * - Bottom-up: Start with base cases, build up to solution
     * - vs Top-down (memoization): Start with problem, recurse down
     *
     * Time Complexity: O(k) where k is number of Fibonacci numbers <= n
     * Space Complexity: O(k) - stores all Fibonacci numbers in array
     *
     * DP Characteristics:
     * 1. Optimal Substructure: F(n) depends on F(n-1) and F(n-2)
     * 2. Overlapping Subproblems: F(n-1) and F(n-2) share subproblems
     * 3. Memoization: Store results to avoid recalculation
     *
     * Advantages:
     * - No recursion overhead (no call stack)
     * - All values available for O(1) access after building
     * - Clear demonstration of DP concept
     *
     * Use Cases:
     * - When you need multiple Fibonacci values
     * - Teaching dynamic programming fundamentals
     * - Problems requiring all intermediate values
     *
     * Best for: Educational DP demonstration, needing multiple values
     * Trade-off: Extra memory for storing all values vs space-optimized iteration
     */

    /*
     * 方法 3：动态规划（自底向上方法）
     *
     * 算法：从最小子问题构建数组到更大的问题
     * - 自底向上：从基本情况开始，构建到解决方案
     * - vs 自顶向下（记忆化）：从问题开始，递归向下
     *
     * 时间复杂度：O(k)，其中 k 是 <= n 的斐波那契数的数量
     * 空间复杂度：O(k) - 在数组中存储所有斐波那契数
     *
     * DP 特征：
     * 1. 最优子结构：F(n) 依赖于 F(n-1) 和 F(n-2)
     * 2. 重叠子问题：F(n-1) 和 F(n-2) 共享子问题
     * 3. 记忆化：存储结果以避免重新计算
     *
     * 优点：
     * - 无递归开销（无调用栈）
     * - 构建后所有值都可以 O(1) 访问
     * - 清晰展示 DP 概念
     *
     * 使用场景：
     * - 需要多个斐波那契值时
     * - 教授动态规划基础
     * - 需要所有中间值的问题
     *
     * 适用场景：DP 教育演示，需要多个值
     * 权衡：存储所有值的额外内存 vs 空间优化的迭代
     */
}
