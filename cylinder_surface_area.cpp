#include <iostream>

int main() {
    double radius, height;

    std::cout << "Enter the cylinder's radius and height: ";
    std::cin >> radius >> height;

    constexpr double pi = 3.141592653589793;
    const double surface_area = 2 * pi * radius * (radius + height);
    std::cout << "Cylinder surface area: " << surface_area << std::endl;
    return 0;
}
