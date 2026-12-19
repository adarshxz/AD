#include <iostream>

// Computes the sum of proper positive divisors of n in O(sqrt(n)) time.
long long sumOfProperDivisors(long long n) {
    if (n <= 1) {
        return 0;
    }

    long long sum = 1;
    for (long long i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            sum += i;
            if (i * i != n) {
                sum += n / i;
            }
        }
    }

    return sum;
}

int main() {
    long long num;
    std::cout << "--- Abundant / Deficient / Perfect Number Classifier ---\n";
    std::cout << "Enter a positive integer: ";
    if (!(std::cin >> num) || num <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    long long divisorSum = sumOfProperDivisors(num);
    std::cout << "Sum of proper divisors of " << num << ": " << divisorSum << "\n";

    if (divisorSum > num) {
        std::cout << num << " is an Abundant number." << std::endl;
    } else if (divisorSum < num) {
        std::cout << num << " is a Deficient number." << std::endl;
    } else {
        std::cout << num << " is a Perfect number." << std::endl;
    }

    return 0;
}
