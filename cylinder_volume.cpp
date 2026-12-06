#include <iostream>

int main() {
    double radius, height;

    std::cout << "Enter the cylinder's radius and height: ";
    std::cin >> radius >> height;

    constexpr double pi = 3.141592653589793;
    const double volume = pi * radius * radius * height;
    std::cout << "Cylinder volume: " << volume << std::endl;
    return 0;
}
