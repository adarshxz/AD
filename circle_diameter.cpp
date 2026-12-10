#include <iostream>

int main() {
    double radius;

    std::cout << "Enter the circle's radius: ";
    std::cin >> radius;

    if (radius < 0) {
        std::cout << "Radius cannot be negative." << std::endl;
        return 1;
    }

    const double diameter = 2.0 * radius;
    std::cout << "Circle diameter: " << diameter << std::endl;
    return 0;
}
