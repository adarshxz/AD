#include <iostream>
#include <utility>
#include <vector>

// Sorts an array in-place using Gnome Sort.
void gnomeSort(std::vector<int>& arr) {
    size_t index = 0;
    size_t n = arr.size();

    while (index < n) {
        if (index == 0 || arr[index] >= arr[index - 1]) {
            index++;
        } else {
            std::swap(arr[index], arr[index - 1]);
            index--;
        }
    }
}

int main() {
    int n;
    std::cout << "--- Gnome Sort ---\n";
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

    gnomeSort(arr);

    std::cout << "\nSorted array: ";
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i] << (i + 1 < arr.size() ? " " : "\n");
    }

    return 0;
}
