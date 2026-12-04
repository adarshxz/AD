#include <iostream>
#include <unordered_set>
#include <vector>

// Checks if the array contains any duplicate elements: O(n) average time, O(n) space.
// If found, stores the first duplicate value encountered in 'firstDuplicate'.
bool containsDuplicate(const std::vector<int>& nums, int& firstDuplicate) {
    std::unordered_set<int> seen;
    seen.reserve(nums.size());

    for (int num : nums) {
        if (!seen.insert(num).second) {
            firstDuplicate = num;
            return true;
        }
    }

    return false;
}

int main() {
    int n;
    std::cout << "--- Contains Duplicate Checker ---\n";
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

    int duplicate = 0;
    if (containsDuplicate(nums, duplicate)) {
        std::cout << "\nDuplicate found! First repeated element: " << duplicate << std::endl;
    } else {
        std::cout << "\nAll elements are distinct (no duplicates)." << std::endl;
    }

    return 0;
}
