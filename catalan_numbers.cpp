#include <iostream>
#include <vector>

// Computes Catalan numbers C(0) .. C(n) using DP:
// C(0) = 1, C(k) = sum_{i=0}^{k-1} C(i) * C(k - 1 - i).
std::vector<unsigned long long> computeCatalanNumbers(int n) {
    std::vector<unsigned long long> catalan(n + 1, 0);
    catalan[0] = 1;

    for (int k = 1; k <= n; ++k) {
        for (int i = 0; i < k; ++i) {
            catalan[k] += catalan[i] * catalan[k - 1 - i];
        }
    }

    return catalan;
}

int main() {
    int n;
    std::cout << "--- Catalan Numbers Generator (DP) ---\n";
    std::cout << "Enter N (0 to 35): ";
    if (!(std::cin >> n) || n < 0 || n > 35) {
        std::cerr << "Invalid input! Please enter an integer between 0 and 35." << std::endl;
        return 1;
    }

    std::vector<unsigned long long> catalan = computeCatalanNumbers(n);
    std::cout << "\nCatalan numbers C(0) to C(" << n << "):\n";
    for (int i = 0; i <= n; ++i) {
        std::cout << "C(" << i << ") = " << catalan[i] << "\n";
    }

    return 0;
}
