#include <iostream>

// Checks if n is a Neon number (sum of digits of n*n equals n, e.g., 9^2 = 81, 8 + 1 = 9).
bool isNeonNumber(int n) {
    if (n < 0) {
        return false;
    }

    long long square = static_cast<long long>(n) * n;
    long long digitSum = 0;

    while (square > 0) {
        digitSum += square % 10;
        square /= 10;
    }

    return digitSum == n;
}

int main() {
    int num;
    std::cout << "--- Neon Number Checker ---\n";
    std::cout << "Enter a non-negative integer (e.g., 9): ";
    if (!(std::cin >> num) || num < 0) {
        std::cerr << "Invalid input! Please enter a non-negative integer." << std::endl;
        return 1;
    }

    if (isNeonNumber(num)) {
        std::cout << num << " is a Neon number." << std::endl;
    } else {
        std::cout << num << " is NOT a Neon number." << std::endl;
    }

    return 0;
}
