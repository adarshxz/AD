#include <iostream>

// Add the first and last digits of a nonnegative integer.
int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 1;

    // For a single digit, the first and last digits are the same.
    int last = n % 10;
    while (n >= 10) n /= 10;
    std::cout << n + last << '\n';
}
