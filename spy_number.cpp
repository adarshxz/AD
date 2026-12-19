#include <iostream>

// Checks if n is a Spy number (sum of its digits equals product of its digits, e.g., 1124).
bool isSpyNumber(long long n) {
    if (n < 0) {
        return false;
    }
    if (n == 0) {
        return true;
    }

    long long sum = 0;
    long long product = 1;
    long long temp = n;

    while (temp > 0) {
        int digit = static_cast<int>(temp % 10);
        sum += digit;
        product *= digit;
        temp /= 10;
    }

    return sum == product;
}

int main() {
    long long num;
    std::cout << "--- Spy Number Checker ---\n";
    std::cout << "Enter a non-negative integer (e.g., 1124): ";
    if (!(std::cin >> num) || num < 0) {
        std::cerr << "Invalid input! Please enter a non-negative integer." << std::endl;
        return 1;
    }

    if (isSpyNumber(num)) {
        std::cout << num << " is a Spy number." << std::endl;
    } else {
        std::cout << num << " is NOT a Spy number." << std::endl;
    }

    return 0;
}
