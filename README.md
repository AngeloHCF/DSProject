# Fibonacci Sequence — Algorithm Analysis

A C++ project for **MAC281 – Discrete Structures** at LaGuardia Community College. This project explores the Fibonacci sequence through recursion, iteration, memoization, algorithm analysis, and prime number testing.

## Overview

The Fibonacci sequence begins with 0 and 1, where each subsequent term is the sum of the two preceding terms.

$$F(0)=0,\quad F(1)=1$$

$$F(n)=F(n-1)+F(n-2),\quad n\geq2$$

The primary objective of this project is to compare the computational efficiency of three different implementations and investigate how algorithm design affects execution time and memory usage.

## Features

- Iterative Fibonacci algorithm.
- Recursive Fibonacci algorithm.
- Recursive Fibonacci algorithm with memoization.
- Hash map implementation using `std::unordered_map`.
- Execution-time measurements using `std::chrono`.
- Mathematical operation-count analysis.
- Time and space complexity comparison.
- Prime Fibonacci number detection using trial division.
- Input validation and integer overflow prevention.

## Algorithm Comparison

| Algorithm | Time Complexity | Space Complexity |
|---|---|---|
| Iterative | O(n) | O(1) |
| Ordinary Recursion | O(2ⁿ) upper bound | O(n) |
| Recursion with Memoization | O(n) average | O(n) |

Ordinary recursion repeatedly calculates overlapping subproblems. Memoization addresses this problem by storing previously calculated results in a hash map.

The iterative implementation maintains linear time complexity while requiring constant auxiliary space.

### Number of Operations

| Input (n) | Iterative | Memoized Recursion | Ordinary Recursion |
|---:|---:|---:|---:|
| 10 | 65 | 151 | 937 |
| 20 | 125 | 321 | 116,217 |
| 30 | 185 | 491 | 14,294,722 |
| 40 | 245 | 661 | 1,758,135,557 |
| 50 | 305 | 831 | 216,236,379,757 |

These theoretical operation counts are based on the counting model established in the project report, assuming an initially empty cache and constant-cost hash map operations.

## Computational Results

| Objective | Fibonacci Number | Position |
|---|---:|---|
| Smallest Fibonacci number greater than 1 million | 1,346,269 | F(31) |
| Smallest Fibonacci number greater than 1 billion | 1,134,903,170 | F(45) |
| Largest safely computed term using the iterative implementation | 4,660,046,610,375,530,309 | F(91) |
| Largest prime Fibonacci number found | 99,194,853,094,755,497 | F(83) |

## Prime Fibonacci Numbers

The program identifies 12 prime Fibonacci numbers within the storage limitations of a 64-bit signed `long long` data type.

```text
2, 3, 5, 13, 89, 233, 1597, 28657, 514229,
433494437, 2971215073, 99194853094755497
```

### Experimental Results

| Number of Primes Found | Execution Time (seconds) |
|---:|---:|
| 2 | 0.0000783 |
| 4 | 0.0004274 |
| 6 | 0.0007245 |
| 8 | 0.0010074 |
| 10 | 0.0014739 |
| 12 | 2.79871 |

The execution time increases significantly as Fibonacci numbers grow larger. This is because the trial division algorithm has a worst-case time complexity of O(√n), where n is the number being tested for primality.

Execution times may vary depending on hardware specifications, compiler optimizations, and system activity. The cumulative prime-search measurements also include previous console output.

## Getting Started

### Prerequisites

- C++ compiler supporting C++20
- Git
- No external libraries required

### Installation

Clone the repository:

```bash
git clone https://github.com/AngeloHCF/DSProject.git
cd DSProject
```

Compile the program:

```bash
g++ -std=c++20 main.cpp -o fibonacci
```

### Running the Program

**Windows:**

```powershell
g++ -std=c++20 main.cpp -o fibonacci.exe
.\fibonacci.exe
```

**Linux/macOS:**

```bash
./fibonacci
```

Enter an integer between 0 and 91 when prompted.

### Example Output

```text
Enter a number to get the nth Fibonacci term: 91

Smallest Fibonacci number greater than 1,000,000: 1346269
Smallest Fibonacci number greater than 1,000,000,000: 1134903170

Ordinary recursion skipped due to excessive execution time.
Iterative: 4660046610375530309
Recursion Memoization: 4660046610375530309
```

The program also displays execution times and prime Fibonacci numbers.

## Technical Limitations

- The program uses the `long long` data type to store Fibonacci numbers.
- Although F(92) can be represented using a signed 64-bit integer, the current iterative implementation safely calculates terms only up to F(91).
- Ordinary recursion is skipped for inputs greater than 45 due to its exponential time complexity.
- The prime Fibonacci experiment generates terms up to F(92).
- With the professor's approval, the original large-number experiments were replaced with calculations within the supported integer range.

## Future Improvements

- Implement arbitrary-precision arithmetic.
- Explore more efficient primality testing algorithms.
- Implement the fast doubling Fibonacci algorithm.
- Improve benchmarking accuracy through multiple experimental runs.

## Author

**Angelo Sarante**

Computer Science Student  
LaGuardia Community College  
MAC281 – Discrete Structures

[GitHub Profile](https://github.com/AngeloHCF)
