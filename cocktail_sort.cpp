#include <iostream>
#include <utility>
#include <vector>

// Sorts an array in-place using Cocktail Shaker Sort (bidirectional Bubble Sort).
void cocktailSort(std::vector<int>& arr) {
    if (arr.size() <= 1) {
        return;
    }

    size_t start = 0;
    size_t end = arr.size() - 1;
    bool swapped = true;

    while (swapped) {
        swapped = false;

        for (size_t i = start; i < end; ++i) {
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }

        swapped = false;
        end--;

        for (size_t i = end; i > start; --i) {
            if (arr[i - 1] > arr[i]) {
                std::swap(arr[i - 1], arr[i]);
                swapped = true;
            }
        }

        start++;
    }
}

int main() {
    int n;
    std::cout << "--- Cocktail Shaker Sort ---\n";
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

    cocktailSort(arr);

    std::cout << "\nSorted array: ";
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i] << (i + 1 < arr.size() ? " " : "\n");
    }

    return 0;
}
