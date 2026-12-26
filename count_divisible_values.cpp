#include <iostream>

// Count how many integers are divisible by a given divisor.
int main() {
    // Enter the count and a nonzero divisor, then the integers.
    int count, divisor;
    if (!(std::cin >> count >> divisor) || count < 0 || divisor == 0) return 1;

    int matches = 0;
    for (int i = 0; i < count; ++i) {
        int value;
        if (!(std::cin >> value)) return 1;
        if (static_cast<long long>(value) % divisor == 0) ++matches;
    }
    std::cout << matches << '\n';
}
