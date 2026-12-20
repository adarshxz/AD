#include <cmath>
#include <iostream>

// Checks if n is a Pronic (oblong) number: n = k * (k + 1) for some integer k >= 0.
bool isPronicNumber(long long n, long long& kOut) {
    if (n < 0) {
        return false;
    }

    long long k = static_cast<long long>(std::sqrt(static_cast<double>(n)));
    while (k * (k + 1) < n) {
        k++;
    }
    while (k > 0 && k * (k + 1) > n) {
        k--;
    }

    if (k * (k + 1) == n) {
        kOut = k;
        return true;
    }
    return false;
}

int main() {
    long long num;
    std::cout << "--- Pronic (Oblong) Number Checker ---\n";
    std::cout << "Enter a non-negative integer (e.g., 6, 12, 20, 42): ";
    if (!(std::cin >> num) || num < 0) {
        std::cerr << "Invalid input! Please enter a non-negative integer." << std::endl;
        return 1;
    }

    long long k = 0;
    if (isPronicNumber(num, k)) {
        std::cout << num << " is a Pronic number (" << k << " * " << (k + 1) << ")." << std::endl;
    } else {
        std::cout << num << " is NOT a Pronic number." << std::endl;
    }

    return 0;
}
