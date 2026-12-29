#include <iostream>
#include <vector>

// Count array elements greater than both neighbors.
int main() {
    // Enter the array length followed by the elements.
    int n;
    if (!(std::cin >> n) || n < 0) return 1;

    std::vector<int> values(n);
    for (int& value : values) {
        if (!(std::cin >> value)) return 1;
    }

    int peaks = 0;
    for (int i = 1; i < n - 1; ++i) {
        if (values[i] > values[i - 1] && values[i] > values[i + 1]) ++peaks;
    }
    std::cout << peaks << '\n';
}
