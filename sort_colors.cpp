#include <iostream>
#include <utility>
#include <vector>

// Sorts an array containing only 0s, 1s, and 2s in-place using the
// Dutch National Flag algorithm: O(n) time, O(1) space.
void sortColors(std::vector<int>& nums) {
    int low = 0;
    int mid = 0;
    int high = static_cast<int>(nums.size()) - 1;

    while (mid <= high) {
        if (nums[mid] == 0) {
            std::swap(nums[low], nums[mid]);
            low++;
            mid++;
        } else if (nums[mid] == 1) {
            mid++;
        } else {
            std::swap(nums[mid], nums[high]);
            high--;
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
    std::cout << "--- Sort 0s, 1s, and 2s (Dutch National Flag) ---\n";
    std::cout << "Enter number of elements: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid array size! Must be a positive integer." << std::endl;
        return 1;
    }

    std::vector<int> nums(n);
    std::cout << "Enter " << n << " values (only 0, 1, or 2): ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> nums[i]) || nums[i] < 0 || nums[i] > 2) {
            std::cerr << "Invalid element! Only 0, 1, and 2 are allowed." << std::endl;
            return 1;
        }
    }

    std::cout << "\nOriginal Array: ";
    printArray(nums);

    sortColors(nums);

    std::cout << "Sorted Array:   ";
    printArray(nums);

    return 0;
}
