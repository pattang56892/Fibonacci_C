# Contributing to Fibonacci Range Finder

Thank you for your interest in contributing to this project! This document provides guidelines for contributing.

## 🎯 Project Goals

This project aims to:
- Demonstrate multiple approaches to solving the Fibonacci range problem
- Showcase various C++ programming techniques (beginner to advanced)
- Provide educational value through clear code and documentation
- Maintain clean, readable, and well-documented code

## 🤝 How to Contribute

### Reporting Bugs

If you find a bug, please create an issue with:
- **Clear title**: Describe the bug concisely
- **Steps to reproduce**: List exact steps to reproduce the issue
- **Expected behavior**: What should happen
- **Actual behavior**: What actually happens
- **Environment**: OS, Visual Studio version, C++ standard used
- **Screenshots**: If applicable

### Suggesting Enhancements

We welcome enhancement suggestions! Please create an issue with:
- **Clear description**: What feature you'd like to see
- **Use case**: Why this feature would be valuable
- **Proposed implementation**: If you have ideas on how to implement it

### Pull Requests

1. **Fork the repository**
2. **Create a feature branch**:
   ```bash
   git checkout -b feature/your-feature-name
   ```
3. **Make your changes**:
   - Follow the coding style (see below)
   - Add comments explaining your code
   - Update documentation if needed
4. **Test thoroughly**:
   - Compile and run with no errors
   - Test with various input ranges
   - Verify all methods still work
5. **Commit your changes**:
   ```bash
   git add .
   git commit -m "Add feature: brief description"
   ```
6. **Push to your fork**:
   ```bash
   git push origin feature/your-feature-name
   ```
7. **Create a Pull Request** on GitHub

## 📝 Coding Style

### General Guidelines

- **C++ Standard**: Use C++17 or newer
- **Formatting**: 4 spaces for indentation (no tabs)
- **Naming Conventions**:
  - Functions: `camelCase` (e.g., `calculateIterative`)
  - Variables: `camelCase` (e.g., `fibNum`, `globalM`)
  - Constants: `UPPER_SNAKE_CASE` (e.g., `RESET`, `CYAN`)
  - Structs: `PascalCase` (e.g., `FibonacciResult`, `Matrix`)

### File Organization

- **Header files** (.h): Function declarations, struct definitions, includes guards
- **Source files** (.cpp): Function implementations, detailed comments
- **Naming**: `methodN_descriptiveName.h` and `.cpp` (e.g., `method0_iterative.cpp`)

### Comments

- Add header comments explaining:
  - Algorithm description
  - Time and space complexity
  - Pros and cons
  - Best use cases
- Use inline comments for non-obvious code
- Bilingual comments (English + Chinese) are appreciated but not required

### Example:

```cpp
/**
 * METHOD N: Your Method Name (The Nickname)
 *
 * Description:
 *   Brief explanation of the approach
 *
 * Algorithm:
 *   - Step 1
 *   - Step 2
 *
 * Complexity: O(?) time, O(?) space
 * Pros: What's good about it
 * Cons: What are the limitations
 */
```

## 🚀 Adding a New Method

If you want to add a new Fibonacci calculation method:

1. **Create header file**: `methodN_yourMethod.h`
   - Define `FibonacciResult` struct (already defined in method0)
   - Declare function: `FibonacciResult calculateYourMethod(long long m, long long n);`

2. **Create source file**: `methodN_yourMethod.cpp`
   - Implement the algorithm
   - Measure execution time using `std::chrono`
   - Return `FibonacciResult` with numbers, count, and time

3. **Update main.cpp**:
   - Add `#include "methodN_yourMethod.h"` at top
   - Add menu option in `printMenu()`
   - Add method info in `printMethodInfo()`
   - Add case in `executeMethod()` switch
   - Add to `runAllMethods()` benchmark

4. **Update README.md**:
   - Add row to methods table
   - Add highlights section explaining your method
   - Update method count (5 → 6 methods)

5. **Test thoroughly**: Ensure it produces correct results for various ranges

## 🎨 Ideas for Contributions

### New Methods
- Space-optimized iteration (O(1) space)
- Tail recursion with compiler optimization
- C++20 coroutines / generators
- Parallel computation (OpenMP)
- SIMD vectorization (AVX2/AVX-512)

### Features
- Arbitrary precision arithmetic (GMP, Boost.Multiprecision)
- Export results to CSV/JSON/XML
- Input/output file support
- Graphical visualization
- Web interface (Emscripten to WebAssembly)

### Documentation
- Add more example test cases
- Create video tutorial
- Add algorithm visualizations
- Translate README to other languages
- Add complexity analysis comparison chart

### Testing
- Unit tests (Google Test, Catch2)
- Edge case testing
- Performance regression tests
- CI/CD pipeline (GitHub Actions)

## ✅ Code Review Process

Pull requests will be reviewed for:
- **Correctness**: Does it work? Produce correct results?
- **Code quality**: Clean, readable, well-commented?
- **Performance**: Efficient implementation?
- **Documentation**: Clear explanations?
- **Compatibility**: Works with C++17+, Visual Studio 2022?
- **Style**: Follows project conventions?

## 📜 License

By contributing, you agree that your contributions will be licensed under the MIT License.

## 🙋 Questions?

If you have questions about contributing:
- Create an issue with the "question" label
- Email: [Your contact if you want to provide it]
- Check existing issues and pull requests

## 🎓 Learning Resources

If you're new to C++ or algorithms:
- [C++ Reference](https://en.cppreference.com/)
- [Fibonacci Numbers](https://en.wikipedia.org/wiki/Fibonacci_number)
- [Introduction to Algorithms (CLRS)](https://mitpress.mit.edu/9780262046305/)
- [Competitive Programming](https://cp-algorithms.com/)

## 🌟 Recognition

Contributors will be:
- Listed in CHANGELOG.md
- Mentioned in commit messages
- Credited in relevant code comments
- Appreciated by the community!

---

**Thank you for contributing! Every contribution helps make this project better! 🎉**

**Project:** Fibonacci Range Finder
**GitHub:** https://github.com/pattang56892/Fibonacci_C
**Maintainer:** Patrick Tang (pattang56892)
