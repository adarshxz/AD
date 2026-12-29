#include <iostream>
#include <numeric>

// Reduce a fraction to lowest terms.
int main() {
    // Enter a numerator and a nonzero denominator.
    int numerator, denominator;
    if (!(std::cin >> numerator >> denominator) || denominator == 0) return 1;

    long long top = numerator, bottom = denominator;
    if (bottom < 0) {
        top = -top;
        bottom = -bottom;
    }
    long long divisor = std::gcd(top, bottom);
    std::cout << top / divisor << '/' << bottom / divisor << '\n';
}
