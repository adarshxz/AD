#include <iostream>

// Count positive, negative, and zero values.
int main() {
    // Enter the number of values, then the values.
    int count;
    if (!(std::cin >> count) || count < 0) return 1;

    int positive = 0, negative = 0, zeros = 0;
    for (int i = 0; i < count; ++i) {
        int value;
        if (!(std::cin >> value)) return 1;
        if (value > 0) ++positive;
        else if (value < 0) ++negative;
        else ++zeros;
    }
    std::cout << positive << ' ' << negative << ' ' << zeros << '\n';
}
