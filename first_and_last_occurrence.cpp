#include <iostream>

// Find the first and last positions of a target in an unsorted list.
// Input: A nonnegative count n and a target, followed by n integers.
// Output: The two zero-based positions, or -1 -1 if the target is absent.
// Example input: 6 4 2 4 7 4 4 1
// Example output: 1 4
// Complexity: O(n) time and O(1) extra space.
int main() {
    int count;
    int target;
    if (!(std::cin >> count >> target) || count < 0) {
        return 1;
    }

    int first = -1;
    int last = -1;
    for (int index = 0; index < count; ++index) {
        int value;
        if (!(std::cin >> value)) {
            return 1;
        }

        if (value == target) {
            if (first == -1) {
                first = index;
            }
            last = index;
        }
    }

    std::cout << first << ' ' << last << '\n';
}
