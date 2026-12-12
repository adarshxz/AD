#include <algorithm>
#include <iostream>
#include <vector>

// Computes the length of the Longest Strictly Increasing Subsequence:
// Uses binary search (patience sorting) in O(n log n) time and O(n) space.
int lengthOfLIS(const std::vector<int>& nums) {
    std::vector<int> tails;

    for (int num : nums) {
        auto it = std::lower_bound(tails.begin(), tails.end(), num);
        if (it == tails.end()) {
            tails.push_back(num);
        } else {
            *it = num;
        }
    }

    return static_cast<int>(tails.size());
}

int main() {
    int n;
    std::cout << "--- Longest Increasing Subsequence (LIS) ---\n";
    std::cout << "Enter number of elements: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid input! Array size must be a positive integer." << std::endl;
        return 1;
    }

    std::vector<int> nums(n);
    std::cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> nums[i])) {
            std::cerr << "Invalid integer input!" << std::endl;
            return 1;
        }
    }

    int lisLength = lengthOfLIS(nums);
    std::cout << "\nLength of Longest Increasing Subsequence: " << lisLength << std::endl;

    return 0;
}
