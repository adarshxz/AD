#include <iostream>
#include <vector>

// Finds the unique element in an array where every other element appears twice:
// Uses Bitwise XOR (x ^ x = 0, x ^ 0 = x) in O(n) time and O(1) space.
int findSingleNumber(const std::vector<int>& nums) {
    int result = 0;
    for (int num : nums) {
        result ^= num;
    }
    return result;
}

int main() {
    int n;
    std::cout << "--- Single Number Finder (Bitwise XOR) ---\n";
    std::cout << "Enter odd number of elements (pairs + 1 unique): ";
    if (!(std::cin >> n) || n <= 0 || n % 2 == 0) {
        std::cerr << "Invalid size! Please enter a positive odd integer." << std::endl;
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

    int unique = findSingleNumber(nums);
    std::cout << "\nUnique element (appears once): " << unique << std::endl;

    return 0;
}
