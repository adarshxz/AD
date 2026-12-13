#include <algorithm>
#include <array>
#include <iostream>
#include <vector>

// Finds all unique triplets (a, b, c) such that a + b + c == 0:
// O(n^2) time, O(1) extra space (excluding output).
std::vector<std::array<int, 3>> threeSum(std::vector<int> nums) {
    std::vector<std::array<int, 3>> triplets;
    std::sort(nums.begin(), nums.end());
    int n = static_cast<int>(nums.size());

    for (int i = 0; i < n - 2; ++i) {
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue; // Skip duplicate first elements
        }
        if (nums[i] > 0) {
            break; // Sorted array: remaining elements are all positive
        }

        int left = i + 1;
        int right = n - 1;
        while (left < right) {
            long long sum = static_cast<long long>(nums[i]) + nums[left] + nums[right];
            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                triplets.push_back({nums[i], nums[left], nums[right]});
                while (left < right && nums[left] == nums[left + 1]) {
                    left++;
                }
                while (left < right && nums[right] == nums[right - 1]) {
                    right--;
                }
                left++;
                right--;
            }
        }
    }

    return triplets;
}

int main() {
    int n;
    std::cout << "--- Three Sum (Unique Triplets Summing to 0) ---\n";
    std::cout << "Enter number of elements: ";
    if (!(std::cin >> n) || n < 3) {
        std::cerr << "Invalid input! At least 3 elements are required." << std::endl;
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

    std::vector<std::array<int, 3>> result = threeSum(nums);

    if (result.empty()) {
        std::cout << "\nNo triplets found that sum to 0." << std::endl;
    } else {
        std::cout << "\nUnique Triplets Summing to 0 (" << result.size() << "):\n";
        for (const auto& t : result) {
            std::cout << "[" << t[0] << ", " << t[1] << ", " << t[2] << "]\n";
        }
    }

    return 0;
}
