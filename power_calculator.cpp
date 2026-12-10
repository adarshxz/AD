#include <cmath>
#include <iostream>

int main() {
    double base, exponent;

    std::cout << "Enter the base and exponent: ";
    std::cin >> base >> exponent;

    if (base == 0 && exponent < 0) {
        std::cout << "Zero cannot be raised to a negative power." << std::endl;
        return 1;
    }

    std::cout << base << " raised to " << exponent << " = "
              << std::pow(base, exponent) << std::endl;
    return 0;
}
