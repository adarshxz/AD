#include <cmath>
#include <iostream>

// Checks if n is a Sunny number (n + 1 is a perfect square, e.g., 3, 8, 15, 24).
bool isSunnyNumber(long long n) {
    if (n < 0) {
        return false;
    }

    long long nextVal = n + 1;
    long long root = static_cast<long long>(std::sqrt(static_cast<double>(nextVal)));
    while ((root + 1) * (root + 1) <= nextVal) {
        root++;
    }
    while (root * root > nextVal) {
        root--;
    }

    return root * root == nextVal;
}

int main() {
    long long num;
    std::cout << "--- Sunny Number Checker ---\n";
    std::cout << "Enter a non-negative integer (e.g., 3, 8, 15, 24): ";
    if (!(std::cin >> num) || num < 0) {
        std::cerr << "Invalid input! Please enter a non-negative integer." << std::endl;
        return 1;
    }

    if (isSunnyNumber(num)) {
        std::cout << num << " is a Sunny number (" << (num + 1) << " is a perfect square)." << std::endl;
    } else {
        std::cout << num << " is NOT a Sunny number." << std::endl;
    }

    return 0;
}
