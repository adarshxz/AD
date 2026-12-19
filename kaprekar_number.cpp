#include <iostream>

// Checks if n is a Kaprekar number (e.g., 45^2 = 2025 -> 20 + 25 = 45).
bool isKaprekarNumber(long long n) {
    if (n <= 0) {
        return false;
    }
    if (n == 1) {
        return true;
    }

    long long square = n * n;
    long long divisor = 10;

    while (divisor <= square) {
        long long right = square % divisor;
        long long left = square / divisor;
        if (right > 0 && left + right == n) {
            return true;
        }
        divisor *= 10;
    }

    return false;
}

int main() {
    long long num;
    std::cout << "--- Kaprekar Number Checker ---\n";
    std::cout << "Enter a positive integer (e.g., 9, 45, 297): ";
    if (!(std::cin >> num) || num <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    if (isKaprekarNumber(num)) {
        std::cout << num << " is a Kaprekar number." << std::endl;
    } else {
        std::cout << num << " is NOT a Kaprekar number." << std::endl;
    }

    return 0;
}
