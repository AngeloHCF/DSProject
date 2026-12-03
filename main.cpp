#include <iostream>
#include <unordered_map>
#include <cmath>

using namespace std;

unordered_map<long long, long long> myMap;

long long recursiveF(int);
long long iterativeF(int);
long long minBillion();
long long minMillion();
void primeFibonacci();
bool isPrime(long long n);

int main() {
    // Recursive Fibonacci Sequence
    int n;
    cin >> n;
    cout << "Smallest Fibonnaci number greater than 1,000,000: " << minMillion() << "\n";
    cout << "Smallest Fibonnaci number greater than 1,000,000,000: " << minBillion() << "\n";
    cout << "Recursive: " << recursiveF(n) << "\n";
    cout << "Iterative: " << iterativeF(n) << "\n";
    primeFibonacci();
}

long long recursiveF(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    if(myMap.count(n))
        return myMap[n];

    long long num = recursiveF(n - 1) + recursiveF(n - 2);
    myMap[n] = num;
    return myMap[n];
}

long long iterativeF(int n) {
    long long first_num = 0;
    long long last_num = 1;
    for(int i = 0; i < n; i++) {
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
    while(true) {
        int sum = last_num + first_num;
        first_num = last_num;
        last_num = sum;
        if(sum > 1000000) return sum;
    }
    return -1;
}

// Find the smallest fibonacci number greater than 1,000,000,000
long long minBillion() {
    long long first_num = 0;
    long long last_num = 1;
    while(true) {
        int sum = last_num + first_num;
        first_num = last_num;
        last_num = sum;
        if(sum > 1000000000) return sum;
    }
    return -1;
}

// Find prime fibonnaci numbers
void primeFibonacci() {
    int n = 200;
    int i = 0;
    
    long long first_num = 0;
    long long last_num = 1;
    while(i < n) {
        long long sum = last_num + first_num;
        first_num = last_num;
        last_num = sum;
        if(isPrime(sum))
            cout << sum << " is prime\n";
        i++;
    }
}

// Checks whether a number is prime or not
bool isPrime(long long n) {
    if(n <= 1) return false;
    if(n == 2) return true;
    int upperbound = sqrt(n);

    for(int i = 2; i < upperbound; i++) {
       if(n % i == 0) return false;
    }
    return true;
}

