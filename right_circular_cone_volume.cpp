#include <iostream>

int main() {
    double radius, height;

    std::cout << "Enter the cone's radius and height: ";
    std::cin >> radius >> height;

    if (radius < 0 || height < 0) {
        std::cout << "Radius and height cannot be negative." << std::endl;
        return 1;
    }

    constexpr double pi = 3.141592653589793;
    const double volume = pi * radius * radius * height / 3.0;
    std::cout << "Cone volume: " << volume << std::endl;
    return 0;
}
