#include <iostream>

// Integer exponentiation to avoid floating-point rounding issues.
long long intPower(long long base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; ++i) {
        result *= base;
    }
    return result;
}

// Checks if n is a Disarium number (sum of digits raised to their 1-based positions equals n,
// e.g., 135 = 1^1 + 3^2 + 5^3).
bool isDisariumNumber(long long n) {
    if (n < 0) {
        return false;
    }
    if (n == 0) {
        return true;
    }

    int digits = 0;
    for (long long temp = n; temp > 0; temp /= 10) {
        digits++;
    }

    long long sum = 0;
    long long temp = n;
    for (int pos = digits; pos >= 1; --pos) {
        sum += intPower(temp % 10, pos);
        temp /= 10;
    }

    return sum == n;
}

int main() {
    long long num;
    std::cout << "--- Disarium Number Checker ---\n";
    std::cout << "Enter a non-negative integer (e.g., 89, 135, 175): ";
    if (!(std::cin >> num) || num < 0) {
        std::cerr << "Invalid input! Please enter a non-negative integer." << std::endl;
        return 1;
    }

    if (isDisariumNumber(num)) {
        std::cout << num << " is a Disarium number." << std::endl;
    } else {
        std::cout << num << " is NOT a Disarium number." << std::endl;
    }

    return 0;
}
