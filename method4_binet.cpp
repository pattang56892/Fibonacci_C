#include "method4_binet.h"
#include <chrono>
#include <cmath>

// Calculate nth Fibonacci number using Binet's formula
long long fibBinet(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    // Golden ratio and its conjugate
    const double phi = (1.0 + sqrt(5.0)) / 2.0;      // ≈ 1.618034
    const double psi = (1.0 - sqrt(5.0)) / 2.0;      // ≈ -0.618034
    const double sqrt5 = sqrt(5.0);

    // Binet's formula: F(n) = (φ^n - ψ^n) / √5
    double result = (pow(phi, n) - pow(psi, n)) / sqrt5;

    // Round to nearest integer to handle floating-point precision
    return static_cast<long long>(round(result));
}

FibonacciResult calculateBinet(long long m, long long n) {
    auto start = std::chrono::high_resolution_clock::now();

    FibonacciResult result;
    result.numbers.clear();
    result.count = 0;

    // Generate Fibonacci numbers using Binet's formula
    int index = 0;
    long long fibNum;

    while (true) {
        fibNum = fibBinet(index);

        // Stop if we've exceeded the upper bound
        if (fibNum > n) break;

        // Add to result if within range
        if (fibNum >= m) {
            result.numbers.push_back(fibNum);
            result.count++;
        }

        index++;

        // Safety check: Binet's formula loses precision for large n
        // Typically accurate up to n ≈ 70-75
        if (index > 90) break;
    }

    auto end = std::chrono::high_resolution_clock::now();
    result.timeNanoseconds = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count();

    return result;

    /*
     * METHOD 4: Binet's Formula (Golden Ratio)
     *
     * Mathematical Beauty:
     * F(n) = (φ^n - ψ^n) / √5
     *
     * where:
     * - φ (phi) = (1 + √5) / 2 ≈ 1.618034 (golden ratio)
     * - ψ (psi) = (1 - √5) / 2 ≈ -0.618034 (conjugate of golden ratio)
     * - √5 ≈ 2.236068
     *
     * Why It Works:
     * The Fibonacci recurrence F(n) = F(n-1) + F(n-2) is a linear recurrence.
     * Its characteristic equation is x² = x + 1, which has roots φ and ψ.
     * The closed-form solution is a linear combination of these roots.
     *
     * Golden Ratio Properties:
     * - φ² = φ + 1 (defining property)
     * - φ ≈ 1.618034 appears everywhere in nature
     * - Ratio of consecutive Fibonacci numbers approaches φ
     * - lim(F(n+1)/F(n)) = φ as n → ∞
     *
     * Time Complexity: O(1) for single value, O(k) for k values
     * Space Complexity: O(1) (excluding output)
     *
     * Advantages:
     * - Direct calculation, no iteration needed
     * - Constant time for any single index
     * - Beautiful mathematical connection to golden ratio
     *
     * Limitations:
     * - Floating-point precision errors accumulate
     * - Accurate only up to n ≈ 70-75 with double precision
     * - Requires rounding (not exact for very large n)
     * - Need to use long double or arbitrary precision for larger values
     *
     * Real-world Applications:
     * - Computer graphics and design (golden ratio aesthetics)
     * - Algorithm analysis (Fibonacci heap complexity)
     * - Nature modeling (spiral patterns, phyllotaxis)
     *
     * Best for: Demonstrating mathematical elegance, small to medium n
     * Trade-off: Precision issues vs elegant closed-form solution
     */

    /*
     * 方法 4：比奈公式（黄金比例）
     *
     * 数学之美：
     * F(n) = (φ^n - ψ^n) / √5
     *
     * 其中：
     * - φ (phi) = (1 + √5) / 2 ≈ 1.618034（黄金比例）
     * - ψ (psi) = (1 - √5) / 2 ≈ -0.618034（黄金比例的共轭）
     * - √5 ≈ 2.236068
     *
     * 为什么有效：
     * 斐波那契递推 F(n) = F(n-1) + F(n-2) 是线性递推。
     * 其特征方程为 x² = x + 1，其根为 φ 和 ψ。
     * 闭式解是这些根的线性组合。
     *
     * 黄金比例属性：
     * - φ² = φ + 1（定义属性）
     * - φ ≈ 1.618034 在自然界中无处不在
     * - 连续斐波那契数的比率接近 φ
     * - lim(F(n+1)/F(n)) = φ 当 n → ∞
     *
     * 时间复杂度：单个值 O(1)，k 个值 O(k)
     * 空间复杂度：O(1)（不包括输出）
     *
     * 优点：
     * - 直接计算，无需迭代
     * - 任何单个索引的常数时间
     * - 与黄金比例的美丽数学联系
     *
     * 限制：
     * - 浮点精度误差累积
     * - 双精度仅在 n ≈ 70-75 时准确
     * - 需要四舍五入（对于非常大的 n 不精确）
     * - 需要使用 long double 或任意精度来处理更大的值
     *
     * 实际应用：
     * - 计算机图形和设计（黄金比例美学）
     * - 算法分析（斐波那契堆复杂度）
     * - 自然建模（螺旋模式，叶序）
     *
     * 适用场景：展示数学优雅，小到中等 n
     * 权衡：精度问题 vs 优雅的闭式解
     */
}
