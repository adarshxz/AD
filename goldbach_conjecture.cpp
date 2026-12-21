#include <iostream>
#include <utility>
#include <vector>

// Returns all prime pairs (p, q) with p <= q such that p + q == n (Goldbach's conjecture).
std::vector<std::pair<int, int>> goldbachPairs(int n) {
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

    std::vector<std::pair<int, int>> pairs;
    for (int p = 2; p <= n / 2; ++p) {
        int q = n - p;
        if (isPrime[p] && isPrime[q]) {
            pairs.emplace_back(p, q);
        }
    }

    return pairs;
}

int main() {
    int num;
    std::cout << "--- Goldbach's Conjecture ---\n";
    std::cout << "Enter an even integer greater than 2: ";
    if (!(std::cin >> num) || num <= 2 || num % 2 != 0) {
        std::cerr << "Invalid input! Please enter an even integer > 2." << std::endl;
        return 1;
    }

    std::vector<std::pair<int, int>> pairs = goldbachPairs(num);
    std::cout << "\nPrime sum pairs for " << num << " (" << pairs.size() << "):\n";
    for (const auto& pair : pairs) {
        std::cout << num << " = " << pair.first << " + " << pair.second << "\n";
    }

    return 0;
}
