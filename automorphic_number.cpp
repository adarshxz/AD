#include <iostream>

// Check whether a number's square ends with the number itself.
int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 1;

    long long square = 1LL * n * n;
    long long modulus = 10;
    while (modulus <= n) modulus *= 10;
    std::cout << (square % modulus == n ? "Yes" : "No") << '\n';
}
