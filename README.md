# Fibonacci Range Finder - C++

Find all Fibonacci numbers within a given range **[m, n]**

## 🎯 Project Overview

This project demonstrates **5 different approaches** to solving the same problem, showcasing various C++ programming techniques from beginner to advanced.

### Original Problem (Chinese)
编写一个 C 语言程序，从键盘读取两个整数 m 和 n（用空格分隔），然后输出所有值在 m 和 n 之间（包括 m 和 n）的斐波那契数。数字之间用一个空格分隔，最后一个数字后面没有空格。

### English Translation
Write a C program that reads two integers m and n from the keyboard (separated by a space), and then outputs all Fibonacci numbers whose values fall between m and n (including m and n). The numbers should be separated by a single space, and there should be no space after the last number.

### Example
**Input:** `5 50`
**Output:** `5 8 13 21 34`

## 🚀 Five Methods Implemented

| Method | Name | Description | Key Feature |
|--------|------|-------------|-------------|
| **0** | Iterative | Simple two-variable iteration | Most readable |
| **1** | Recursive+Memo | Recursion with memoization | Optimization demo |
| **2** | Matrix Power | Fast matrix exponentiation | Advanced math |
| **3** | Dynamic Programming | Bottom-up array building | DP fundamentals |
| **4** | Binet's Formula | Golden ratio φ closed-form | Mathematical elegance |

## 📁 Project Structure

```
Fibonacci/
├── main.cpp                    # Interactive menu system
├── method0_iterative.h/cpp     # Iterative approach
├── method1_recursive.h/cpp     # Recursive with memoization
├── method2_matrix.h/cpp        # Matrix exponentiation
├── method3_dynamic.h/cpp       # Dynamic programming
├── method4_binet.h/cpp         # Binet's formula (golden ratio)
├── README.md                   # This file
├── VISUAL_STUDIO_SETUP.md      # VS setup instructions
└── GITHUB_SETUP.md             # GitHub push guide
```

## 🛠️ How to Build & Run

### Requirements
- Visual Studio 2022 (or newer)
- C++17 or newer standard

### Quick Start
1. Clone this repository
2. Open Visual Studio
3. Create new Empty C++ Project named `Fibonacci`
4. Add all `.h` files to "Header Files" folder
5. Add all `.cpp` files to "Source Files" folder
6. Set C++ Language Standard to C++17 or newer
   - Project Properties → C/C++ → Language → C++ Language Standard
7. Build (F7)
8. Run (Ctrl+F5)

### Detailed Instructions
See **[VISUAL_STUDIO_SETUP.md](VISUAL_STUDIO_SETUP.md)** for step-by-step guide with screenshots.

## 💻 Usage

Run the program and select from the interactive menu:

```
╔════════════════════════════════════════════════════════════╗
║      FIBONACCI RANGE FINDER - C++ Edition                 ║
║                                                            ║
║  Find all Fibonacci numbers in range [m, n]               ║
║                                                            ║
║  5 Different Methods Demonstrating C++ Techniques         ║
╚════════════════════════════════════════════════════════════╝

--- SELECT A METHOD ---
[0] Iterative           (Original - Most Readable)
[1] Recursive+Memo      (The Optimizer - Memoization)
[2] Matrix Power        (The Mathematician - Advanced)
[3] Dynamic Programming (The Builder - Bottom-Up)
[4] Binet's Formula     (The Magician - Golden Ratio)
[5] Run ALL Methods     (Compare All & Benchmark)
[6] Set Range [m, n]    (Not Set)
[7] Exit
```

## 📊 Performance Comparison

Select option **[5]** to run all methods and display:
- Execution time (nanoseconds and microseconds)
- Result count
- Fastest method
- Verification that all methods produce identical results

### Sample Benchmark Results

```
Method                  Count       Time (ns)           Time (μs)
──────────────────────────────────────────────────────────────────────
Iterative               5           8234                8.234
Recursive+Memo          5           12456               12.456
Matrix Power            5           15789               15.789
Dynamic Programming     5           9012                9.012
Binet's Formula         5           7123                7.123  ← Fastest!

✓ Fastest method: Binet's Formula (7123 ns)
✓ All methods produce identical results!

Fibonacci numbers in range [5, 50]:
5 8 13 21 34
```

## 🎓 Educational Value

This project teaches:

### Beginner Level
- ✅ Basic iteration patterns
- ✅ Function organization
- ✅ Header/source file separation

### Intermediate Level
- ✅ Recursion and optimization
- ✅ Memoization techniques
- ✅ Dynamic programming
- ✅ STL containers (vector, map)

### Advanced Level
- ✅ Matrix exponentiation
- ✅ Fast exponentiation algorithms
- ✅ Mathematical formulas (Binet)
- ✅ Floating-point precision considerations
- ✅ Performance benchmarking

## 🏆 Method Highlights

### Method 0: Iterative (The Classic)
```cpp
long long a = 0, b = 1;
while (a <= n) {
    if (a >= m) result.push_back(a);
    long long c = a + b;
    a = b; b = c;
}
```
**Why it's good:** Simple, efficient, easy to understand. Production-ready code.

### Method 1: Recursive with Memoization
```cpp
map<int, long long> memo;
long long fib(int n) {
    if (memo.find(n) != memo.end()) return memo[n];
    memo[n] = fib(n-1) + fib(n-2);
    return memo[n];
}
```
**Why it's good:** Transforms O(2^n) exponential time to O(n) linear time! Classic optimization technique.

### Method 2: Matrix Exponentiation
```cpp
// [[F(n+1), F(n)], [F(n), F(n-1)]] = [[1, 1], [1, 0]]^n
Matrix result = matrixPower(base, n);  // O(log n)
```
**Why it's good:** Can calculate F(10^18) efficiently! Used in competitive programming.

### Method 3: Dynamic Programming
```cpp
vector<long long> dp;
dp[0] = 0; dp[1] = 1;
for (int i = 2; i <= n; i++)
    dp[i] = dp[i-1] + dp[i-2];
```
**Why it's good:** Textbook DP example. All values available for O(1) lookup.

### Method 4: Binet's Formula (Golden Ratio)
```cpp
const double phi = (1.0 + sqrt(5.0)) / 2.0;  // ≈ 1.618034
F(n) = round((pow(phi, n) - pow(psi, n)) / sqrt(5.0));
```
**Why it's good:** O(1) calculation! Mathematical beauty. Shows connection to golden ratio.

## 📖 Mathematical Concepts

### Fibonacci Sequence
- **Definition**: F(0) = 0, F(1) = 1, F(n) = F(n-1) + F(n-2)
- **Sequence**: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144, ...

### Golden Ratio (φ)
- **Value**: φ = (1 + √5) / 2 ≈ 1.618034
- **Property**: φ² = φ + 1
- **Fibonacci Connection**: lim(F(n+1)/F(n)) = φ as n → ∞
- **Nature**: Appears in spiral patterns, pine cones, sunflowers, nautilus shells

### Binet's Formula
- **Formula**: F(n) = (φⁿ - ψⁿ) / √5
- **where**: ψ = (1 - √5) / 2 ≈ -0.618034
- **Accuracy**: Precise up to n ≈ 70-75 with double precision

### Matrix Form
```
[F(n+1)]   [1 1]^n   [1]
[F(n)  ] = [1 0]   × [0]
```

## 🔧 Customization

Want to test different ranges? Just run the program and select option [6] to set [m, n].

### Example Test Cases
```
Input: 1 10      → Output: 1 1 2 3 5 8
Input: 10 100    → Output: 13 21 34 55 89
Input: 100 1000  → Output: 144 233 377 610 987
Input: 0 0       → Output: 0
Input: 1 1       → Output: 1 1
```

## 🐛 Known Limitations

1. **Binet's formula** loses precision for n > 70-75 (double precision limit)
2. **Recursive method** may hit stack limits for very deep recursion (theoretical)
3. **Matrix method** can overflow for very large Fibonacci numbers without big integer support
4. **All methods** use `long long` (max value ≈ 9 × 10^18), may overflow around F(93)

## 🤝 Contributing

Found a bug? Want to add a new method? Contributions welcome!

1. Fork the repository
2. Create a feature branch
3. Make your changes
4. Test thoroughly
5. Submit a pull request

### Ideas for New Methods
- Parallel computation (OpenMP, std::thread)
- GPU acceleration (CUDA)
- Arbitrary precision (using libraries like GMP or Boost.Multiprecision)
- SIMD vectorization (AVX2/AVX-512)
- Tail recursion optimization
- Generator pattern (C++20 coroutines)

## 👨‍💻 Author

**Patrick Tang** (pattang56892)
- GitHub: [@pattang56892](https://github.com/pattang56892)

## 📄 License

MIT License - free to use for educational purposes!

## 🔗 Links

- [GitHub Repository](https://github.com/pattang56892/Fibonacci_C)
- [Visual Studio Setup Guide](VISUAL_STUDIO_SETUP.md)
- [GitHub Push Guide](GITHUB_SETUP.md)

## ⭐ Star This Repository

If you found this project helpful or educational, please consider starring it on GitHub!

---

## 📚 References

1. **Fibonacci Sequence**: https://en.wikipedia.org/wiki/Fibonacci_number
2. **Golden Ratio**: https://en.wikipedia.org/wiki/Golden_ratio
3. **Binet's Formula**: https://en.wikipedia.org/wiki/Fibonacci_number#Binet%27s_formula
4. **Matrix Exponentiation**: https://cp-algorithms.com/algebra/fibonacci-numbers.html
5. **Dynamic Programming**: Cormen, et al. "Introduction to Algorithms" (CLRS)

---

**Created with educational intent to demonstrate multiple problem-solving approaches in C++**

Last updated: 2026
