#include <algorithm>
#include <iostream>

// Find the largest digit of a nonnegative integer.
int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 1;

    int largest = 0;
    while (n > 0) {
        int digit = n % 10;
        largest = std::max(largest, digit);
        n /= 10;
    }
    std::cout << largest << '\n';
}
