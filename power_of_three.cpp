#include <iostream>

// Check whether an integer is a power of three.
int main() {
    long long n;
    if (!(std::cin >> n)) return 1;

    while (n > 1 && n % 3 == 0) n /= 3;
    std::cout << (n == 1 ? "Yes" : "No") << '\n';
}
