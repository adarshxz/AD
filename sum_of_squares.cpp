#include <iostream>

// Sum the squares of the first n positive integers.
int main() {
    // Accept n up to 1,000,000 so the sum fits in a long long.
    int n;
    if (!(std::cin >> n) || n < 0 || n > 1000000) return 1;

    long long sum = 0;
    for (long long i = 1; i <= n; ++i) {
        sum += i * i;
    }
    std::cout << sum << '\n';
}
