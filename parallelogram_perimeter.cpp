#include <iostream>

int main() {
    double base, side;

    std::cout << "Enter the parallelogram's base and side length: ";
    std::cin >> base >> side;

    if (base < 0 || side < 0) {
        std::cout << "Lengths cannot be negative." << std::endl;
        return 1;
    }

    const double perimeter = 2.0 * (base + side);
    std::cout << "Parallelogram perimeter: " << perimeter << std::endl;
    return 0;
}
