#include <chrono>
#include <cmath>
#include <iostream>
#include <unordered_map>

using namespace std;
using namespace std::chrono;

unordered_map<long long, long long> myMap;

long long recursiveF(int);
long long iterativeF(int);
long long recursiveFMemoization(int n);
long long minBillion();
long long minMillion();
void findMilAndBil();
void primeFibonacci();
bool isPrime(long long n);

int main() {
  // Ask the user for a number
  int n;
  cout << "Enter a number to get the nth Fibonacci term: ";

  if (!(cin >> n) || n < 0 || n > 91) {
    cout << "Please enter a nonnegative integer.\n";
    return 1;
  }

  // Output first greatest number than one million and one billion
  findMilAndBil();

  // Recursion without memoization
  if (n <= 45) {

    steady_clock::time_point recursiveT1 = steady_clock::now();
    long long recursiveResult = recursiveF(n);
    steady_clock::time_point recursiveT2 = steady_clock::now();

    cout << "Recursive: " << recursiveResult << "\n";

    duration<double> recursionTimeSpan =
        duration_cast<duration<double>>(recursiveT2 - recursiveT1);
    cout << "The amount of time it took for recursion: "
         << recursionTimeSpan.count() << "\n";
  } else {
    cout << "Ordinary recursion skipped due to excessive execution time.\n";
  }
  // Recursion without memoization

  // Iterative
  steady_clock::time_point iterativeT1 = steady_clock::now();
  long long iterativeResult = iterativeF(n);
  steady_clock::time_point iterativeT2 = steady_clock::now();

  cout << "Iterative: " << iterativeResult << "\n";
  // Iterative

  // Recursion Memoization
  steady_clock::time_point recursionFMemT1 = steady_clock::now();
  long long recursiveMemResult = recursiveFMemoization(n);
  steady_clock::time_point recursionFMemT2 = steady_clock::now();

  cout << "Recursion Memoization: " << recursiveMemResult << "\n";
  // Recursion Memoization

  // Output fibonacci time results

  duration<double> iterativeTimeSpan =
      duration_cast<duration<double>>(iterativeT2 - iterativeT1);
  cout << "The amount of time it took for iteration: "
       << iterativeTimeSpan.count() << "\n";

  duration<double> recursionFMemSpan =
      duration_cast<duration<double>>(recursionFMemT2 - recursionFMemT1);
  cout << "The amount of time it took for recursion with memoization is: "
       << recursionFMemSpan.count() << "\n";
  // Output fibonacci time results

  // Output all prime fibonacci numbers
  primeFibonacci();
}

void findMilAndBil() {
  cout << "Smallest Fibonnaci number greater than 1,000,000: " << minMillion()
       << "\n";
  cout << "Smallest Fibonnaci number greater than 1,000,000,000: "
       << minBillion() << "\n";
}

long long recursiveF(int n) {
  if (n == 0)
    return 0;
  if (n == 1)
    return 1;

  return recursiveF(n - 1) + recursiveF(n - 2);
}

long long recursiveFMemoization(int n) {
  if (n == 0)
    return 0;
  if (n == 1)
    return 1;

  if (myMap.count(n))
    return myMap[n];

  long long num = recursiveFMemoization(n - 1) + recursiveFMemoization(n - 2);
  myMap[n] = num;
  return myMap[n];
}

long long iterativeF(int n) {
  long long first_num = 0;
  long long last_num = 1;
  for (int i = 0; i < n; i++) {
    long long sum = last_num + first_num;
    first_num = last_num;
    last_num = sum;
  }
  return first_num;
}

// Find the smallest fibonacci number greater than 1,000,000
long long minMillion() {
  long long first_num = 0;
  long long last_num = 1;
  while (true) {
    long long sum = last_num + first_num;
    first_num = last_num;
    last_num = sum;
    if (sum > 1000000)
      return sum;
  }
}

// Find the smallest fibonacci number greater than 1,000,000,000
long long minBillion() {
  long long first_num = 0;
  long long last_num = 1;
  while (true) {
    long long sum = last_num + first_num;
    first_num = last_num;
    last_num = sum;
    if (sum > 1000000000)
      return sum;
  }
}

// Find prime fibonnaci numbers
void primeFibonacci() {
  int n = 91;
  int i = 0;

  long long first_num = 0;
  long long last_num = 1;

  auto start = steady_clock::now();

  int prime_count = 0;

  while (i < n) {
    long long sum = last_num + first_num;
    first_num = last_num;
    last_num = sum;

    if (isPrime(sum)) {
      prime_count++;
      if (prime_count % 2 == 0) {
        auto end = steady_clock::now();
        duration<double> time = duration_cast<duration<double>>(end - start);
        cout << "Time to find the first " << prime_count << " prime numbers is "
             << time.count() << "\n";
      }

      cout << sum << " is prime\n";
    }
    i++;
  }
}

// Checks whether a number is prime or not
bool isPrime(long long n) {
  if (n <= 1)
    return false;
  if (n == 2)
    return true;
  long long upperbound = sqrt(n);

  for (long long i = 2; i <= upperbound; i++) {
    if (n % i == 0)
      return false;
  }
  return true;
}
