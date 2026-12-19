#include <iostream>
#include <vector>

// Finds the first index where the sum of elements to the left equals the sum to the right.
// Runs in O(n) time and O(1) extra space. Returns -1 if no equilibrium index exists.
int findEquilibriumIndex(const std::vector<int>& nums) {
    long long totalSum = 0;
    for (int num : nums) {
        totalSum += num;
    }

    long long leftSum = 0;
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        long long rightSum = totalSum - leftSum - nums[i];
        if (leftSum == rightSum) {
            return i;
        }
        leftSum += nums[i];
    }

    return -1;
}

int main() {
    int n;
    std::cout << "--- Equilibrium Index Finder ---\n";
    std::cout << "Enter number of elements: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid array size! Must be a positive integer." << std::endl;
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

    int index = findEquilibriumIndex(nums);
    if (index != -1) {
        std::cout << "\nEquilibrium index found at index " << index
                  << " (value: " << nums[index] << ")." << std::endl;
    } else {
        std::cout << "\nNo equilibrium index found." << std::endl;
    }

    return 0;
}
