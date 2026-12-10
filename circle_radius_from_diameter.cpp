#include <iostream>

int main() {
    double diameter;

    std::cout << "Enter the circle's diameter: ";
    std::cin >> diameter;

    if (diameter < 0) {
        std::cout << "Diameter cannot be negative." << std::endl;
        return 1;
    }

    const double radius = diameter / 2.0;
    std::cout << "Circle radius: " << radius << std::endl;
    return 0;
}
