#include "method2_matrix.h"
#include <chrono>

// 2x2 Matrix structure
struct Matrix {
    long long m[2][2];
};

// Multiply two 2x2 matrices
Matrix multiply(const Matrix& a, const Matrix& b) {
    Matrix result;
    result.m[0][0] = a.m[0][0] * b.m[0][0] + a.m[0][1] * b.m[1][0];
    result.m[0][1] = a.m[0][0] * b.m[0][1] + a.m[0][1] * b.m[1][1];
    result.m[1][0] = a.m[1][0] * b.m[0][0] + a.m[1][1] * b.m[1][0];
    result.m[1][1] = a.m[1][0] * b.m[0][1] + a.m[1][1] * b.m[1][1];
    return result;
}

// Calculate matrix^n using fast exponentiation
Matrix matrixPower(Matrix base, int n) {
    // Identity matrix
    Matrix result = {{{1, 0}, {0, 1}}};

    while (n > 0) {
        if (n % 2 == 1) {
            result = multiply(result, base);
        }
        base = multiply(base, base);
        n /= 2;
    }

    return result;
}

// Calculate nth Fibonacci number using matrix method
long long fibMatrix(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    // Base matrix [[1, 1], [1, 0]]
    Matrix base = {{{1, 1}, {1, 0}}};

    Matrix result = matrixPower(base, n);

    return result.m[0][1];
}

FibonacciResult calculateMatrix(long long m, long long n) {
    auto start = std::chrono::high_resolution_clock::now();

    FibonacciResult result;
    result.numbers.clear();
    result.count = 0;

    // Generate Fibonacci numbers using matrix method
    int index = 0;
    long long fibNum;

    while (true) {
        fibNum = fibMatrix(index);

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
     * METHOD 2: Matrix Exponentiation
     *
     * Mathematical Foundation:
     * The Fibonacci recurrence can be expressed as matrix multiplication:
     *
     * [F(n+1)]   [1 1]^n   [1]
     * [F(n)  ] = [1 0]   * [0]
     *
     * Or equivalently: [[F(n+1), F(n)], [F(n), F(n-1)]] = [[1, 1], [1, 0]]^n
     *
     * Algorithm: Fast matrix exponentiation (binary exponentiation)
     * - Reduces O(n) multiplications to O(log n)
     * - Same principle as fast exponentiation for integers
     *
     * Time Complexity: O(k * log k) where k is number of Fib numbers <= n
     * - Each Fibonacci calculation: O(log n)
     * - Total: O(k * log k) for k numbers
     *
     * Space Complexity: O(1) - only uses fixed-size matrices
     *
     * Real-world Applications:
     * - Calculating very large Fibonacci indices (e.g., F(10^18))
     * - Used in competitive programming
     * - General linear recurrence relations
     *
     * Best for: Demonstrating advanced techniques, very large single indices
     * Trade-off: Overkill for sequential generation, but elegant and educational
     */

    /*
     * 方法 2：矩阵快速幂
     *
     * 数学基础：
     * 斐波那契递推关系可以表示为矩阵乘法：
     *
     * [F(n+1)]   [1 1]^n   [1]
     * [F(n)  ] = [1 0]   * [0]
     *
     * 或等价于：[[F(n+1), F(n)], [F(n), F(n-1)]] = [[1, 1], [1, 0]]^n
     *
     * 算法：快速矩阵幂（二进制幂）
     * - 将 O(n) 次乘法减少到 O(log n)
     * - 与整数快速幂相同的原理
     *
     * 时间复杂度：O(k * log k)，其中 k 是 <= n 的斐波那契数的数量
     * - 每个斐波那契计算：O(log n)
     * - 总计：k 个数的 O(k * log k)
     *
     * 空间复杂度：O(1) - 仅使用固定大小的矩阵
     *
     * 实际应用：
     * - 计算非常大的斐波那契索引（例如 F(10^18)）
     * - 用于竞赛编程
     * - 一般线性递推关系
     *
     * 适用场景：演示高级技术，非常大的单个索引
     * 权衡：对于顺序生成来说过度，但优雅且具有教育意义
     */
}
