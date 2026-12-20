#include <cstdlib>
#include <iostream>

// Checks if n is a Buzz number (either divisible by 7 or ends with the digit 7).
bool isBuzzNumber(long long n) {
    long long absVal = std::llabs(n);
    return (absVal % 7 == 0) || (absVal % 10 == 7);
}

int main() {
    long long num;
    std::cout << "--- Buzz Number Checker ---\n";
    std::cout << "Enter an integer (e.g., 14, 27, 49): ";
    if (!(std::cin >> num)) {
        std::cerr << "Invalid input! Please enter a valid integer." << std::endl;
        return 1;
    }

    if (isBuzzNumber(num)) {
        std::cout << num << " is a Buzz number." << std::endl;
    } else {
        std::cout << num << " is NOT a Buzz number." << std::endl;
    }

    return 0;
}
