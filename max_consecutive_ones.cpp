#include <algorithm>
#include <iostream>

// Given a sequence of 0s and 1s, find the length of its longest run of 1s.
// Input: A nonnegative count n followed by n binary integers.
// Output: The longest run length, or 0 if the sequence has no 1s.
// Example input: 6 1 1 0 1 1 1
// Example output: 3
// Complexity: O(n) time and O(1) extra space.
int main() {
    int count;
    if (!(std::cin >> count) || count < 0) {
        std::cerr << "Expected a nonnegative sequence length.\n";
        return 1;
    }

    int currentRun = 0;
    int longestRun = 0;
    for (int i = 0; i < count; ++i) {
        int bit;
        if (!(std::cin >> bit) || (bit != 0 && bit != 1)) {
            std::cerr << "Expected a 0 or 1 for each element.\n";
            return 1;
        }

        if (bit == 0) {
            currentRun = 0;
        } else {
            ++currentRun;
            longestRun = std::max(longestRun, currentRun);
        }
    }

    std::cout << longestRun << '\n';
}
