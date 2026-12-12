#include <algorithm>
#include <iostream>
#include <vector>

// Computes the maximum sum of non-adjacent elements using space-optimized DP:
// O(n) time, O(1) space.
long long maxNonAdjacentSum(const std::vector<int>& values) {
    long long prev2 = 0; // Best total up to i - 2
    long long prev1 = 0; // Best total up to i - 1

    for (int val : values) {
        long long current = std::max(prev1, prev2 + val);
        prev2 = prev1;
        prev1 = current;
    }

    return prev1;
}

int main() {
    int n;
    std::cout << "--- House Robber (Max Sum of Non-Adjacent Elements) ---\n";
    std::cout << "Enter number of houses: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid input! Number of houses must be positive." << std::endl;
        return 1;
    }

    std::vector<int> values(n);
    std::cout << "Enter " << n << " non-negative house values: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> values[i]) || values[i] < 0) {
            std::cerr << "Invalid value! Must be a non-negative integer." << std::endl;
            return 1;
        }
    }

    long long maxTotal = maxNonAdjacentSum(values);
    std::cout << "\nMaximum amount that can be collected without robbing adjacent houses: "
              << maxTotal << std::endl;

    return 0;
}
