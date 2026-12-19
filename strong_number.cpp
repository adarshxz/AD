#include <iostream>

// Precomputes factorials for digits 0-9 and checks if n is a Strong number
// (sum of factorials of its digits equals n, e.g., 145 = 1! + 4! + 5!).
bool isStrongNumber(long long n) {
    if (n <= 0) {
        return false;
    }

    const int fact[10] = {1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880};
    long long temp = n;
    long long sum = 0;

    while (temp > 0) {
        sum += fact[temp % 10];
        temp /= 10;
    }

    return sum == n;
}

int main() {
    long long num;
    std::cout << "--- Strong Number Checker ---\n";
    std::cout << "Enter a positive integer (e.g., 145): ";
    if (!(std::cin >> num) || num <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    if (isStrongNumber(num)) {
        std::cout << num << " is a Strong number." << std::endl;
    } else {
        std::cout << num << " is NOT a Strong number." << std::endl;
    }

    return 0;
}
