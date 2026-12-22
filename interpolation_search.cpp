#include <algorithm>
#include <iostream>
#include <vector>

// Searches for target in a sorted vector using Interpolation Search.
// Average O(log log n) for uniformly distributed values; worst-case O(n).
int interpolationSearch(const std::vector<int>& arr, int target) {
    int low = 0;
    int high = static_cast<int>(arr.size()) - 1;

    while (low <= high && target >= arr[low] && target <= arr[high]) {
        if (arr[low] == arr[high]) {
            return arr[low] == target ? low : -1;
        }

        long long numerator = (static_cast<long long>(target) - arr[low]) * (high - low);
        long long denominator = static_cast<long long>(arr[high]) - arr[low];
        int pos = low + static_cast<int>(numerator / denominator);

        if (arr[pos] == target) {
            return pos;
        } else if (arr[pos] < target) {
            low = pos + 1;
        } else {
            high = pos - 1;
        }
    }

    return -1;
}

int main() {
    int n, target;
    std::cout << "--- Interpolation Search ---\n";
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

    int index = interpolationSearch(arr, target);
    if (index != -1) {
        std::cout << "\nFound " << target << " at index " << index << "." << std::endl;
    } else {
        std::cout << "\n" << target << " not found in the array." << std::endl;
    }

    return 0;
}
