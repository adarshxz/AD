#include <algorithm>
#include <iostream>
#include <vector>

void countingSortByDigit(std::vector<int>& arr, long long exp) {
    size_t n = arr.size();
    std::vector<int> output(n);
    int count[10] = {0};

    for (int num : arr) {
        count[(num / exp) % 10]++;
    }

    for (int i = 1; i < 10; ++i) {
        count[i] += count[i - 1];
    }

    for (size_t i = n; i-- > 0;) {
        int digit = static_cast<int>((arr[i] / exp) % 10);
        output[--count[digit]] = arr[i];
    }

    arr = std::move(output);
}

// Sorts non-negative integers using LSD Radix Sort (base 10): O(d * (n + 10)).
void radixSort(std::vector<int>& arr) {
    if (arr.size() <= 1) {
        return;
    }

    int maxVal = *std::max_element(arr.begin(), arr.end());
    for (long long exp = 1; maxVal / exp > 0; exp *= 10) {
        countingSortByDigit(arr, exp);
    }
}

int main() {
    int n;
    std::cout << "--- Radix Sort (LSD, Non-Negative Integers) ---\n";
    std::cout << "Enter number of elements: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid array size! Must be a positive integer." << std::endl;
        return 1;
    }

    std::vector<int> arr(n);
    std::cout << "Enter " << n << " non-negative integers: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> arr[i]) || arr[i] < 0) {
            std::cerr << "Invalid input! Only non-negative integers are allowed." << std::endl;
            return 1;
        }
    }

    radixSort(arr);

    std::cout << "\nSorted array: ";
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i] << (i + 1 < arr.size() ? " " : "\n");
    }

    return 0;
}
