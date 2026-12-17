#include <iostream>

// Count differing bit positions in two nonnegative integers.
int main() {
    long long a, b;
    if (!(std::cin >> a >> b) || a < 0 || b < 0) return 1;

    long long differences = a ^ b;
    int count = 0;
    while (differences != 0) {
        differences &= differences - 1;  // Clear the lowest set bit.
        ++count;
    }
    std::cout << count << '\n';
}
