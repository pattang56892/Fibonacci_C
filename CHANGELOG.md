# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]

### Planned
- Unit tests using Google Test or Catch2
- Arbitrary precision support (GMP/Boost.Multiprecision)
- Export results to CSV/JSON
- Performance profiling tools
- Additional methods (space-optimized, parallel computing)

---

## [1.0.0] - 2026-01-01

### Initial Release

#### Added
- **Method 0: Iterative**
  - Simple two-variable iteration approach
  - O(k) time, O(k) space
  - Most readable and practical implementation

- **Method 1: Recursive with Memoization**
  - Demonstrates recursion optimization
  - O(k) time with memoization (vs O(2^k) without)
  - Educational example of caching technique

- **Method 2: Matrix Exponentiation**
  - Advanced mathematical technique using [[1,1],[1,0]]^n
  - O(k*log k) time complexity
  - Fast calculation for large indices

- **Method 3: Dynamic Programming**
  - Bottom-up array building approach
  - O(k) time, O(k) space
  - Textbook DP example

- **Method 4: Binet's Formula**
  - Closed-form solution using golden ratio φ
  - O(1) time for single value
  - Mathematical elegance (accurate up to n ≈ 70-75)

- **Interactive Menu System**
  - ANSI color-coded terminal output
  - User-friendly interface with numbered options
  - Range setting functionality
  - Individual method execution
  - Benchmark all methods comparison

- **Performance Benchmarking**
  - Nanosecond-precision timing using `std::chrono`
  - Comparative analysis of all methods
  - Fastest method identification
  - Result verification across methods

- **Documentation**
  - Comprehensive README.md with emojis and tables
  - VISUAL_STUDIO_SETUP.md (step-by-step VS configuration)
  - GITHUB_SETUP.md (Git workflow and two-folder architecture)
  - CONTRIBUTING.md (contribution guidelines)
  - LICENSE (MIT)
  - Detailed code comments (English + Chinese)

- **Project Architecture**
  - Two-folder structure (Fibonacci/ source, FibonacciProject/ VS workspace)
  - Clean separation of source code and build artifacts
  - Professional industry-standard organization
  - Header/source file separation for all methods

#### Features
- Input validation (m <= n)
- Proper output formatting (no trailing space)
- Windows console UTF-8 and ANSI support
- Cross-platform considerations
- Educational comments explaining algorithms
- Complexity analysis for each method
- Mathematical formulas and explanations

#### Technical Details
- C++17 standard required
- Visual Studio 2022 compatible
- No external dependencies (uses STL only)
- Header guards for all .h files
- Consistent coding style throughout

---

## Version History Summary

| Version | Date | Description |
|---------|------|-------------|
| 1.0.0 | 2026-01-01 | Initial release with 5 methods, interactive menu, and comprehensive documentation |

---

## Upgrade Notes

### From no version to 1.0.0
- First release, no upgrade necessary

---

## Contributors

- Patrick Tang (pattang56892) - Project creator and maintainer

---

## Future Roadmap

### Version 1.1.0 (Planned)
- Add Method 5: Space-optimized iteration (O(1) space)
- Add Method 6: Tail recursion optimized
- Implement input/output file support
- Add more comprehensive test cases

### Version 1.2.0 (Planned)
- Arbitrary precision arithmetic support
- Export results to CSV/JSON/XML formats
- Performance profiling and analysis tools
- Graph visualization of results

### Version 2.0.0 (Future)
- GUI interface
- Web version (WebAssembly)
- Parallel computation methods
- GPU acceleration (CUDA)
- Mobile app version

---

## Links

- **GitHub Repository:** https://github.com/pattang56892/Fibonacci_C
- **Issue Tracker:** https://github.com/pattang56892/Fibonacci_C/issues
- **Author:** [@pattang56892](https://github.com/pattang56892)

---

**Note:** This project follows semantic versioning:
- **MAJOR** version for incompatible API changes
- **MINOR** version for backwards-compatible functionality additions
- **PATCH** version for backwards-compatible bug fixes

Last updated: 2026-01-01
