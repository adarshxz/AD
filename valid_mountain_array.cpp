#include <cstddef>
#include <iostream>
#include <vector>

// Determine whether an array strictly increases to an interior peak and
// then strictly decreases. Both slopes must contain at least one step.
// Input: A nonnegative count n followed by n integers.
// Output: YES if the array forms a mountain, or NO otherwise.
// Example input: 5 1 3 7 4 2
// Example output: YES
// Complexity: O(n) time and O(1) extra space beyond the input array.
bool isMountain(const std::vector<int>& values) {
    if (values.size() < 3) {
        return false;
    }

    std::size_t index = 1;
    while (index < values.size() && values[index - 1] < values[index]) {
        ++index;
    }
    if (index == 1 || index == values.size()) {
        return false;
    }

    while (index < values.size() && values[index - 1] > values[index]) {
        ++index;
    }
    return index == values.size();
}

int main() {
    int count;
    if (!(std::cin >> count) || count < 0) {
        return 1;
    }

    std::vector<int> values(static_cast<std::size_t>(count));
    for (int& value : values) {
        if (!(std::cin >> value)) {
            return 1;
        }
    }

    std::cout << (isMountain(values) ? "YES\n" : "NO\n");
}
