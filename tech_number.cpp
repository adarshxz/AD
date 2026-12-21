#include <iostream>

// Checks if n is a Tech number: has an even number of digits, and splitting it into
// two equal halves yields (firstHalf + secondHalf)^2 == n (e.g., 2025, 3025, 9801).
bool isTechNumber(long long n) {
    if (n < 10) {
        return false;
    }

    int digits = 0;
    for (long long temp = n; temp > 0; temp /= 10) {
        digits++;
    }

    if (digits % 2 != 0) {
        return false;
    }

    long long divisor = 1;
    for (int i = 0; i < digits / 2; ++i) {
        divisor *= 10;
    }

    long long firstHalf = n / divisor;
    long long secondHalf = n % divisor;
    long long sum = firstHalf + secondHalf;

    return sum * sum == n;
}

int main() {
    long long num;
    std::cout << "--- Tech Number Checker ---\n";
    std::cout << "Enter a positive integer (e.g., 2025, 3025, 9801): ";
    if (!(std::cin >> num) || num <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    if (isTechNumber(num)) {
        std::cout << num << " is a Tech number." << std::endl;
    } else {
        std::cout << num << " is NOT a Tech number." << std::endl;
    }

    return 0;
}
