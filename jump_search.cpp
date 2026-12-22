#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

// Searches for target in a sorted vector using Jump Search: O(sqrt(n)) time, O(1) space.
int jumpSearch(const std::vector<int>& arr, int target) {
    int n = static_cast<int>(arr.size());
    if (n == 0) {
        return -1;
    }

    int step = std::max(1, static_cast<int>(std::sqrt(n)));
    int prev = 0;

    while (prev < n && arr[std::min(step, n) - 1] < target) {
        prev = step;
        step += std::max(1, static_cast<int>(std::sqrt(n)));
        if (prev >= n) {
            return -1;
        }
    }

    int end = std::min(step, n);
    for (int i = prev; i < end; ++i) {
        if (arr[i] == target) {
            return i;
        }
        if (arr[i] > target) {
            break;
        }
    }

    return -1;
}

int main() {
    int n, target;
    std::cout << "--- Jump Search ---\n";
    std::cout << "Enter number of sorted elements: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid array size! Must be a positive integer." << std::endl;
        return 1;
    }

    std::vector<int> arr(n);
    std::cout << "Enter " << n << " sorted integers: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> arr[i])) {
            std::cerr << "Invalid integer input!" << std::endl;
            return 1;
        }
    }

    if (!std::is_sorted(arr.begin(), arr.end())) {
        std::cerr << "Input array must be sorted in non-decreasing order." << std::endl;
        return 1;
    }

    std::cout << "Enter target value to search: ";
    if (!(std::cin >> target)) {
        std::cerr << "Invalid target input!" << std::endl;
        return 1;
    }

    int index = jumpSearch(arr, target);
    if (index != -1) {
        std::cout << "\nFound " << target << " at index " << index << "." << std::endl;
    } else {
        std::cout << "\n" << target << " not found in the array." << std::endl;
    }

    return 0;
}
