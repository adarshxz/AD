#include <algorithm>
#include <iostream>
#include <vector>

// Sorts an array of integers using Pigeonhole Sort: O(n + range) time and space.
// Works best when the range (max - min + 1) is comparable to n.
bool pigeonholeSort(std::vector<int>& arr) {
    if (arr.size() <= 1) {
        return true;
    }

    auto [minIt, maxIt] = std::minmax_element(arr.begin(), arr.end());
    long long minVal = *minIt;
    long long maxVal = *maxIt;
    long long range = maxVal - minVal + 1;

    // Guard against huge memory allocation for sparse ranges
    if (range > 1000000) {
        return false;
    }

    std::vector<int> counts(static_cast<size_t>(range), 0);
    for (int num : arr) {
        counts[static_cast<size_t>(num - minVal)]++;
    }

    size_t idx = 0;
    for (size_t i = 0; i < counts.size(); ++i) {
        while (counts[i]-- > 0) {
            arr[idx++] = static_cast<int>(minVal + static_cast<long long>(i));
        }
    }

    return true;
}

int main() {
    int n;
    std::cout << "--- Pigeonhole Sort ---\n";
    std::cout << "Enter number of elements: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid array size! Must be a positive integer." << std::endl;
        return 1;
    }

    std::vector<int> arr(n);
    std::cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> arr[i])) {
            std::cerr << "Invalid integer input!" << std::endl;
            return 1;
        }
    }

    if (!pigeonholeSort(arr)) {
        std::cerr << "Value range exceeds limit (1,000,000) for Pigeonhole Sort." << std::endl;
        return 1;
    }

    std::cout << "\nSorted array: ";
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i] << (i + 1 < arr.size() ? " " : "\n");
    }

    return 0;
}
