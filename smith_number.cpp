#include <iostream>

int sumOfDigits(long long n) {
    int sum = 0;
    while (n > 0) {
        sum += static_cast<int>(n % 10);
        n /= 10;
    }
    return sum;
}

// Checks if n is a Smith number: a composite number whose sum of digits equals
// the sum of the digits of all its prime factors (with multiplicity).
bool isSmithNumber(long long n) {
    if (n < 4) {
        return false;
    }

    long long temp = n;
    int factorDigitSum = 0;
    int factorCount = 0;

    while (temp % 2 == 0) {
        factorDigitSum += 2;
        factorCount++;
        temp /= 2;
    }

    for (long long d = 3; d * d <= temp; d += 2) {
        while (temp % d == 0) {
            factorDigitSum += sumOfDigits(d);
            factorCount++;
            temp /= d;
        }
    }

    if (temp > 1) {
        factorDigitSum += sumOfDigits(temp);
        factorCount++;
    }

    // Prime numbers have exactly 1 prime factor and are excluded.
    if (factorCount <= 1) {
        return false;
    }

    return sumOfDigits(n) == factorDigitSum;
}

int main() {
    long long num;
    std::cout << "--- Smith Number Checker ---\n";
    std::cout << "Enter a positive integer (e.g., 22, 27, 58, 378): ";
    if (!(std::cin >> num) || num <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    if (isSmithNumber(num)) {
        std::cout << num << " is a Smith number." << std::endl;
    } else {
        std::cout << num << " is NOT a Smith number." << std::endl;
    }

    return 0;
}
