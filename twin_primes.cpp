#include <iostream>
#include <utility>
#include <vector>

// Finds all twin prime pairs (p, p + 2) such that p + 2 <= limit using the Sieve of Eratosthenes.
std::vector<std::pair<int, int>> findTwinPrimes(int limit) {
    if (limit < 5) {
        return {};
    }

    std::vector<bool> isPrime(limit + 1, true);
    isPrime[0] = false;
    isPrime[1] = false;

    for (int p = 2; p * p <= limit; ++p) {
        if (isPrime[p]) {
            for (int multiple = p * p; multiple <= limit; multiple += p) {
                isPrime[multiple] = false;
            }
        }
    }

    std::vector<std::pair<int, int>> pairs;
    for (int p = 3; p + 2 <= limit; p += 2) {
        if (isPrime[p] && isPrime[p + 2]) {
            pairs.emplace_back(p, p + 2);
        }
    }

    return pairs;
}

int main() {
    int limit;
    std::cout << "--- Twin Prime Pairs Finder ---\n";
    std::cout << "Enter upper limit N: ";
    if (!(std::cin >> limit) || limit < 0) {
        std::cerr << "Invalid input! Please enter a non-negative integer." << std::endl;
        return 1;
    }

    std::vector<std::pair<int, int>> pairs = findTwinPrimes(limit);

    std::cout << "\nTwin prime pairs up to " << limit << " (" << pairs.size() << "):\n";
    for (size_t i = 0; i < pairs.size(); ++i) {
        std::cout << "(" << pairs[i].first << ", " << pairs[i].second << ")"
                  << (i + 1 < pairs.size() ? " " : "\n");
    }

    return 0;
}
