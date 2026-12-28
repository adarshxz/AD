#include <iostream>
#include <numeric>

// Check whether two positive integers are coprime.
int main() {
    long long a, b;
    if (!(std::cin >> a >> b) || a <= 0 || b <= 0) return 1;

    std::cout << (std::gcd(a, b) == 1 ? "Yes" : "No") << '\n';
}
