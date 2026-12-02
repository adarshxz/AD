#include <iostream>
#include <utility>
#include <vector>

// Moves all zeroes to the end of the array in-place while preserving
// the relative order of non-zero elements: O(n) time, O(1) space.
void moveZeroes(std::vector<int>& nums) {
    size_t insertPos = 0;

    for (size_t i = 0; i < nums.size(); ++i) {
        if (nums[i] != 0) {
            if (i != insertPos) {
                std::swap(nums[insertPos], nums[i]);
            }
            insertPos++;
        }
    }
}

void printArray(const std::vector<int>& nums) {
    for (size_t i = 0; i < nums.size(); ++i) {
        std::cout << nums[i] << (i + 1 < nums.size() ? " " : "\n");
    }
}

int main() {
    int n;
    std::cout << "--- Move Zeroes to End ---\n";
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

    std::cout << "\nOriginal Array: ";
    printArray(nums);

    moveZeroes(nums);

    std::cout << "Modified Array: ";
    printArray(nums);

    return 0;
}
