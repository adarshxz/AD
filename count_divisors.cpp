#include <iostream>

// Count positive divisors in pairs, counting a square root once.
int main() {
    int n;
    if (!(std::cin >> n) || n <= 0) return 1;

    int count = 0;
    for (int i = 1; i <= n / i; ++i) {
        if (n % i == 0) count += (i == n / i) ? 1 : 2;
    }
    std::cout << count << '\n';
}
