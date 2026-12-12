#include <algorithm>
#include <iostream>
#include <vector>

// Determines whether the last index is reachable from index 0:
// Greedy approach in O(n) time and O(1) space.
bool canJump(const std::vector<int>& nums) {
    int maxReach = 0;
    int lastIndex = static_cast<int>(nums.size()) - 1;

    for (int i = 0; i <= maxReach && i <= lastIndex; ++i) {
        maxReach = std::max(maxReach, i + nums[i]);
        if (maxReach >= lastIndex) {
            return true;
        }
    }

    return false;
}

int main() {
    int n;
    std::cout << "--- Jump Game (Greedy Reachability) ---\n";
    std::cout << "Enter number of positions: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid input! Size must be a positive integer." << std::endl;
        return 1;
    }

    std::vector<int> nums(n);
    std::cout << "Enter " << n << " non-negative jump lengths: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> nums[i]) || nums[i] < 0) {
            std::cerr << "Invalid jump length! Must be a non-negative integer." << std::endl;
            return 1;
        }
    }

    if (canJump(nums)) {
        std::cout << "\nReachable: You can reach the last index (" << (n - 1) << ")." << std::endl;
    } else {
        std::cout << "\nNot reachable: Cannot reach the last index (" << (n - 1) << ")." << std::endl;
    }

    return 0;
}
