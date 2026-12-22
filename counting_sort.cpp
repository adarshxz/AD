#include <algorithm>
#include <iostream>
#include <vector>

// Stable Counting Sort supporting negative integers via offset: O(n + k) time and space.
bool countingSort(std::vector<int>& arr) {
    if (arr.size() <= 1) {
        return true;
    }

    auto [minIt, maxIt] = std::minmax_element(arr.begin(), arr.end());
    long long minVal = *minIt;
    long long maxVal = *maxIt;
    long long range = maxVal - minVal + 1;

    if (range > 1000000) {
        return false;
    }

    std::vector<int> count(static_cast<size_t>(range), 0);
    for (int num : arr) {
        count[static_cast<size_t>(num - minVal)]++;
    }

    for (size_t i = 1; i < count.size(); ++i) {
        count[i] += count[i - 1];
    }

    std::vector<int> output(arr.size());
    for (size_t i = arr.size(); i-- > 0;) {
        size_t idx = static_cast<size_t>(arr[i] - minVal);
        output[--count[idx]] = arr[i];
    }

    arr = std::move(output);
    return true;
}

int main() {
    int n;
    std::cout << "--- Counting Sort (Stable) ---\n";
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

    if (!countingSort(arr)) {
        std::cerr << "Value range exceeds limit (1,000,000) for Counting Sort." << std::endl;
        return 1;
    }

    std::cout << "\nSorted array: ";
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i] << (i + 1 < arr.size() ? " " : "\n");
    }

    return 0;
}
