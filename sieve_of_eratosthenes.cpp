#include <iostream>
#include <vector>

// Finds all prime numbers up to n using the Sieve of Eratosthenes: O(n log log n) time, O(n) space.
std::vector<int> sieveOfEratosthenes(int n) {
    if (n < 2) {
        return {};
    }

    std::vector<bool> isPrime(n + 1, true);
    isPrime[0] = false;
    isPrime[1] = false;

    for (int p = 2; p * p <= n; ++p) {
        if (isPrime[p]) {
            for (int multiple = p * p; multiple <= n; multiple += p) {
                isPrime[multiple] = false;
            }
        }
    }

    std::vector<int> primes;
    for (int i = 2; i <= n; ++i) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }

    return primes;
}

int main() {
    int limit;
    std::cout << "--- Sieve of Eratosthenes (Prime Numbers up to N) ---\n";
    std::cout << "Enter upper limit (N): ";
    if (!(std::cin >> limit) || limit < 0) {
        std::cerr << "Invalid input! Please enter a non-negative integer." << std::endl;
        return 1;
    }

    std::vector<int> primes = sieveOfEratosthenes(limit);

    std::cout << "\nTotal primes up to " << limit << ": " << primes.size() << "\n";
    if (!primes.empty()) {
        std::cout << "Primes: ";
        for (size_t i = 0; i < primes.size(); ++i) {
            std::cout << primes[i] << (i + 1 < primes.size() ? " " : "\n");
        }
    }

    return 0;
}
