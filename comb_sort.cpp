#include <iostream>
#include <utility>
#include <vector>

// Sorts an array in-place using Comb Sort (shrink factor 1.3).
void combSort(std::vector<int>& arr) {
    size_t n = arr.size();
    if (n <= 1) {
        return;
    }

    size_t gap = n;
    bool swapped = true;

    while (gap != 1 || swapped) {
        gap = (gap * 10) / 13;
        if (gap < 1) {
            gap = 1;
        }

        swapped = false;
        for (size_t i = 0; i + gap < n; ++i) {
            if (arr[i] > arr[i + gap]) {
                std::swap(arr[i], arr[i + gap]);
                swapped = true;
            }
        }
    }
}

int main() {
    int n;
    std::cout << "--- Comb Sort ---\n";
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

    combSort(arr);

    std::cout << "\nSorted array: ";
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i] << (i + 1 < arr.size() ? " " : "\n");
    }

    return 0;
}
