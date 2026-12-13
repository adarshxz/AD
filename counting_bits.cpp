#include <iostream>
#include <vector>

// Computes the number of 1-bits (Hamming weight) for every integer in [0, n]:
// Uses DP recurrence dp[i] = dp[i >> 1] + (i & 1) in O(n) time and O(n) space.
std::vector<int> countBits(int n) {
    std::vector<int> dp(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        dp[i] = dp[i >> 1] + (i & 1);
    }
    return dp;
}

int main() {
    int n;
    std::cout << "--- Counting Bits (Hamming Weight 0 to N) ---\n";
    std::cout << "Enter a non-negative integer N: ";
    if (!(std::cin >> n) || n < 0) {
        std::cerr << "Invalid input! N must be a non-negative integer." << std::endl;
        return 1;
    }

    std::vector<int> bitCounts = countBits(n);

    std::cout << "\nSet bit counts from 0 to " << n << ":\n";
    for (int i = 0; i <= n; ++i) {
        std::cout << i << " -> " << bitCounts[i] << " set bit(s)\n";
    }

    return 0;
}
