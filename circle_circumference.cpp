#include <iostream>

int main() {
    double radius;

    std::cout << "Enter the circle's radius: ";
    std::cin >> radius;

    if (radius < 0) {
        std::cout << "Radius cannot be negative." << std::endl;
        return 1;
    }

    constexpr double pi = 3.141592653589793;
    const double circumference = 2.0 * pi * radius;
    std::cout << "Circle circumference: " << circumference << std::endl;
    return 0;
}
