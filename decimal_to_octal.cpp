#include <iostream>

// Convert a nonnegative decimal integer to octal.
int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 1;

    std::cout << std::oct << n << '\n';
}
