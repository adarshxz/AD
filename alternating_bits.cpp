#include <iostream>

// Check whether adjacent binary digits of a positive integer alternate.
int main() {
    long long n;
    if (!(std::cin >> n) || n <= 0) return 1;

    while (n > 1) {
        if ((n & 1) == ((n >> 1) & 1)) {
            std::cout << "No\n";
            return 0;
        }
        n >>= 1;
    }
    std::cout << "Yes\n";
}
