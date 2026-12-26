#include <iostream>

// Print the first n terms of an arithmetic sequence.
int main() {
    // Enter the first term, common difference, and number of terms.
    int first, difference, count;
    if (!(std::cin >> first >> difference >> count) || count < 0) return 1;

    long long term = first;
    for (int i = 0; i < count; ++i) {
        if (i > 0) std::cout << ' ';
        std::cout << term;
        term += difference;
    }
    std::cout << '\n';
}
