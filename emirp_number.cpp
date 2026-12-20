#include <iostream>

bool isPrime(long long n) {
    if (n < 2) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

long long reverseNumber(long long n) {
    long long reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    return reversed;
}

// An Emirp is a prime number that yields a different prime when its digits are reversed.
bool isEmirp(long long n, long long& reversedOut) {
    if (!isPrime(n)) {
        return false;
    }
    reversedOut = reverseNumber(n);
    return reversedOut != n && isPrime(reversedOut);
}

int main() {
    long long num;
    std::cout << "--- Emirp Number Checker ---\n";
    std::cout << "Enter a positive integer (e.g., 13, 17, 31, 37): ";
    if (!(std::cin >> num) || num <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    long long reversed = 0;
    if (isEmirp(num, reversed)) {
        std::cout << num << " is an Emirp (its reverse " << reversed << " is also prime)." << std::endl;
    } else {
        std::cout << num << " is NOT an Emirp." << std::endl;
    }

    return 0;
}
