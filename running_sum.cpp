#include <iostream>

// Given a list of integers, print the sum of the list up to each position.
// Input: A count n (0 to 100,000), followed by n integers from -10^9 to 10^9.
// Output: The running sums, separated by spaces.
// Example input: 4 3 -2 5 1
// Example output: 3 1 6 7
// Complexity: O(n) time and O(1) extra space.
int main() {
    int count;
    if (!(std::cin >> count) || count < 0 || count > 100000) {
        return 1;
    }

    long long sum = 0;
    for (int i = 0; i < count; ++i) {
        int value;
        if (!(std::cin >> value) || value < -1000000000 || value > 1000000000) {
            return 1;
        }

        sum += value;
        if (i > 0) {
            std::cout << ' ';
        }
        std::cout << sum;
    }
    std::cout << '\n';
}
