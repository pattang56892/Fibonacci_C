/**
 * FIBONACCI RANGE FINDER
 * ======================
 * Finds all Fibonacci numbers within a given range [m, n]
 *
 * Original Problem (Chinese):
 * 编写一个 C 语言程序，从键盘读取两个整数 m 和 n（用空格分隔），
 * 然后输出所有值在 m 和 n 之间（包括 m 和 n）的斐波那契数。
 * 数字之间用一个空格分隔，最后一个数字后面没有空格。
 *
 * This project demonstrates 5 different approaches to solving
 * the same problem, showcasing various C++ techniques.
 */

#include <iostream>
#include <iomanip>
#include <string>

// Include all method headers
#include "method0_iterative.h"
#include "method1_recursive.h"
#include "method2_matrix.h"
#include "method3_dynamic.h"
#include "method4_binet.h"

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

// ANSI color codes for better output formatting
const string RESET = "\033[0m";
const string BOLD = "\033[1m";
const string CYAN = "\033[36m";
const string GREEN = "\033[32m";
const string YELLOW = "\033[33m";
const string MAGENTA = "\033[35m";
const string RED = "\033[31m";
const string BLUE = "\033[34m";

// Global variables for input range
long long globalM = 0, globalN = 0;
bool rangeSet = false;

void printHeader() {
    cout << CYAN << BOLD;
    cout << "\n╔════════════════════════════════════════════════════════════╗\n";
    cout << "║      FIBONACCI RANGE FINDER - C++ Edition                 ║\n";
    cout << "║                                                            ║\n";
    cout << "║  Find all Fibonacci numbers in range [m, n]               ║\n";
    cout << "║                                                            ║\n";
    cout << "║  5 Different Methods Demonstrating C++ Techniques         ║\n";
    cout << "╚════════════════════════════════════════════════════════════╝\n";
    cout << RESET << "\n";
}

void printMenu() {
    cout << YELLOW << BOLD << "\n--- SELECT A METHOD ---\n" << RESET;
    cout << GREEN << "[0]" << RESET << " Iterative           (Original - Most Readable)\n";
    cout << GREEN << "[1]" << RESET << " Recursive+Memo      (The Optimizer - Memoization)\n";
    cout << GREEN << "[2]" << RESET << " Matrix Power        (The Mathematician - Advanced)\n";
    cout << GREEN << "[3]" << RESET << " Dynamic Programming (The Builder - Bottom-Up)\n";
    cout << GREEN << "[4]" << RESET << " Binet's Formula     (The Magician - Golden Ratio)\n";
    cout << GREEN << "[5]" << RESET << " Run ALL Methods     (Compare All & Benchmark)\n";
    cout << BLUE << "[6]" << RESET << " Set Range [m, n]    ";

    if (rangeSet) {
        cout << GREEN << "(Current: [" << globalM << ", " << globalN << "])" << RESET << "\n";
    } else {
        cout << YELLOW << "(Not Set)" << RESET << "\n";
    }

    cout << RED << "[7]" << RESET << " Exit\n";
    cout << MAGENTA << "\nEnter your choice: " << RESET;
}

void printMethodInfo(int methodNum) {
    cout << CYAN << "\n┌─────────────────────────────────────────┐\n" << RESET;

    switch (methodNum) {
    case 0:
        cout << BOLD << "  METHOD 0: Iterative\n" << RESET;
        cout << "  Uses: Simple two-variable iteration\n";
        cout << "  Complexity: O(k) time, O(k) space\n";
        cout << "  Best for: Readability & production code\n";
        break;
    case 1:
        cout << BOLD << "  METHOD 1: Recursive with Memoization\n" << RESET;
        cout << "  Uses: Recursion + caching (map)\n";
        cout << "  Complexity: O(k) time, O(k) space\n";
        cout << "  Best for: Learning recursion optimization\n";
        break;
    case 2:
        cout << BOLD << "  METHOD 2: Matrix Exponentiation\n" << RESET;
        cout << "  Uses: Fast matrix power [[1,1],[1,0]]^n\n";
        cout << "  Complexity: O(k*log k) time, O(1) space\n";
        cout << "  Best for: Large single indices\n";
        break;
    case 3:
        cout << BOLD << "  METHOD 3: Dynamic Programming\n" << RESET;
        cout << "  Uses: Bottom-up array building\n";
        cout << "  Complexity: O(k) time, O(k) space\n";
        cout << "  Best for: Teaching DP concepts\n";
        break;
    case 4:
        cout << BOLD << "  METHOD 4: Binet's Formula\n" << RESET;
        cout << "  Uses: Golden ratio φ = (1+√5)/2\n";
        cout << "  Formula: F(n) = (φ^n - ψ^n) / √5\n";
        cout << "  Best for: Mathematical elegance (n < 75)\n";
        break;
    }

    cout << CYAN << "└─────────────────────────────────────────┘\n" << RESET;
}

void displayResult(const FibonacciResult& result) {
    cout << "\n" << GREEN << BOLD << "RESULT: " << RESET;

    if (result.count == 0) {
        cout << YELLOW << "No Fibonacci numbers found in range [" << globalM << ", " << globalN << "]\n" << RESET;
        return;
    }

    // Display numbers with proper spacing (no space after last number)
    for (int i = 0; i < result.count; i++) {
        if (i > 0) cout << " ";
        cout << result.numbers[i];
    }
    cout << "\n";

    cout << YELLOW << "Count: " << RESET << result.count << " number(s)\n";
    cout << YELLOW << "Execution time: " << RESET << result.timeNanoseconds << " nanoseconds ";
    cout << "(" << fixed << setprecision(3) << result.timeNanoseconds / 1000.0 << " μs)\n";
}

void setRange() {
    cout << "\n" << CYAN << "Enter range [m, n] (two integers separated by space): " << RESET;
    cin >> globalM >> globalN;

    if (globalM > globalN) {
        cout << RED << "Error: m must be <= n. Please try again.\n" << RESET;
        rangeSet = false;
        return;
    }

    rangeSet = true;
    cout << GREEN << "✓ Range set to [" << globalM << ", " << globalN << "]\n" << RESET;
}

void executeMethod(int methodNum) {
    if (!rangeSet) {
        cout << RED << "\n⚠ Please set range [m, n] first (Option 6)!\n" << RESET;
        return;
    }

    printMethodInfo(methodNum);

    FibonacciResult result;

    // Execute the selected method
    switch (methodNum) {
    case 0:
        result = calculateIterative(globalM, globalN);
        break;
    case 1:
        result = calculateRecursive(globalM, globalN);
        break;
    case 2:
        result = calculateMatrix(globalM, globalN);
        break;
    case 3:
        result = calculateDynamic(globalM, globalN);
        break;
    case 4:
        result = calculateBinet(globalM, globalN);
        break;
    default:
        cout << RED << "Invalid method number!\n" << RESET;
        return;
    }

    displayResult(result);
}

void runAllMethods() {
    if (!rangeSet) {
        cout << RED << "\n⚠ Please set range [m, n] first (Option 6)!\n" << RESET;
        return;
    }

    cout << CYAN << BOLD << "\n╔════════════════════════════════════════════════════════════╗\n";
    cout << "║                  BENCHMARK ALL METHODS                     ║\n";
    cout << "╚════════════════════════════════════════════════════════════╝\n" << RESET;

    cout << "\nRange: [" << globalM << ", " << globalN << "]\n\n";

    struct MethodBenchmark {
        string name;
        FibonacciResult result;
    };

    MethodBenchmark results[5];

    // Run all methods
    results[0].name = "Iterative";
    results[0].result = calculateIterative(globalM, globalN);

    results[1].name = "Recursive+Memo";
    results[1].result = calculateRecursive(globalM, globalN);

    results[2].name = "Matrix Power";
    results[2].result = calculateMatrix(globalM, globalN);

    results[3].name = "Dynamic Programming";
    results[3].result = calculateDynamic(globalM, globalN);

    results[4].name = "Binet's Formula";
    results[4].result = calculateBinet(globalM, globalN);

    // Display results table
    cout << setw(22) << left << "Method"
         << setw(12) << "Count"
         << setw(20) << "Time (ns)"
         << setw(20) << "Time (μs)" << "\n";
    cout << string(74, '─') << "\n";

    for (int i = 0; i < 5; i++) {
        cout << setw(22) << left << results[i].name
             << setw(12) << results[i].result.count
             << setw(20) << results[i].result.timeNanoseconds
             << setw(20) << fixed << setprecision(3) << results[i].result.timeNanoseconds / 1000.0 << "\n";
    }

    cout << string(74, '─') << "\n";

    // Find fastest method
    int fastestIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (results[i].result.timeNanoseconds < results[fastestIndex].result.timeNanoseconds) {
            fastestIndex = i;
        }
    }

    cout << GREEN << "\n✓ Fastest method: " << BOLD << results[fastestIndex].name
         << RESET << GREEN << " (" << results[fastestIndex].result.timeNanoseconds << " ns)\n" << RESET;

    // Verify all methods produce same results
    bool allMatch = true;
    for (int i = 1; i < 5; i++) {
        if (results[i].result.count != results[0].result.count) {
            allMatch = false;
            break;
        }
        for (int j = 0; j < results[i].result.count; j++) {
            if (results[i].result.numbers[j] != results[0].result.numbers[j]) {
                allMatch = false;
                break;
            }
        }
    }

    if (allMatch) {
        cout << GREEN << "✓ All methods produce identical results!\n" << RESET;
    } else {
        cout << YELLOW << "⚠ Some methods show differences (possible precision issues in Binet's formula)\n" << RESET;
    }

    // Display the actual result
    cout << "\n" << CYAN << "Fibonacci numbers in range [" << globalM << ", " << globalN << "]:\n" << RESET;
    if (results[0].result.count > 0) {
        for (int i = 0; i < results[0].result.count; i++) {
            if (i > 0) cout << " ";
            cout << results[0].result.numbers[i];
        }
        cout << "\n";
    } else {
        cout << YELLOW << "No Fibonacci numbers found in this range.\n" << RESET;
    }
}

int main() {
    // Enable ANSI/VT100 terminal on Windows 10+
    #ifdef _WIN32
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD dwMode = 0;
    GetConsoleMode(hOut, &dwMode);
    dwMode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
    SetConsoleMode(hOut, dwMode);

    // Set console to UTF-8
    SetConsoleOutputCP(CP_UTF8);
    #endif

    printHeader();

    int choice;
    bool running = true;

    while (running) {
        printMenu();
        cin >> choice;

        // Clear input buffer
        cin.clear();
        cin.ignore(10000, '\n');

        switch (choice) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            executeMethod(choice);
            break;
        case 5:
            runAllMethods();
            break;
        case 6:
            setRange();
            break;
        case 7:
            cout << CYAN << "\nThank you for using Fibonacci Range Finder!\n";
            cout << "GitHub: https://github.com/pattang56892/Fibonacci_C\n" << RESET;
            running = false;
            break;
        default:
            cout << RED << "Invalid choice! Please enter 0-7.\n" << RESET;
        }

        if (running) {
            cout << "\nPress Enter to continue...";
            cin.get();
        }
    }

    return 0;
}
