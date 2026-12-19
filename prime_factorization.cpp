#include <iostream>
#include <vector>

// Returns the prime factors of n (with multiplicity) in non-decreasing order.
std::vector<long long> primeFactorize(long long n) {
    std::vector<long long> factors;

    while (n % 2 == 0) {
        factors.push_back(2);
        n /= 2;
    }

    for (long long d = 3; d * d <= n; d += 2) {
        while (n % d == 0) {
            factors.push_back(d);
            n /= d;
        }
    }

    if (n > 1) {
        factors.push_back(n);
    }

    return factors;
}

int main() {
    long long num;
    std::cout << "--- Prime Factorization ---\n";
    std::cout << "Enter an integer >= 2: ";
    if (!(std::cin >> num) || num < 2) {
        std::cerr << "Invalid input! Please enter an integer >= 2." << std::endl;
        return 1;
    }

    std::vector<long long> factors = primeFactorize(num);

    std::cout << num << " = ";
    for (size_t i = 0; i < factors.size(); ++i) {
        std::cout << factors[i] << (i + 1 < factors.size() ? " * " : "\n");
    }

    return 0;
}
