#include <iostream>

// Checks if n is an Ugly number (a positive integer whose only prime factors are 2, 3, and 5).
bool isUglyNumber(long long n) {
    if (n <= 0) {
        return false;
    }

    const int allowedFactors[] = {2, 3, 5};
    for (int factor : allowedFactors) {
        while (n % factor == 0) {
            n /= factor;
        }
    }

    return n == 1;
}

int main() {
    long long num;
    std::cout << "--- Ugly Number Checker ---\n";
    std::cout << "Enter a positive integer (e.g., 6, 8, 12, 14): ";
    if (!(std::cin >> num) || num <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    if (isUglyNumber(num)) {
        std::cout << num << " is an Ugly number." << std::endl;
    } else {
        std::cout << num << " is NOT an Ugly number." << std::endl;
    }

    return 0;
}
