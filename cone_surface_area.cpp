#include <cmath>
#include <iostream>

int main() {
    double radius, height;

    std::cout << "Enter the cone's radius and height: ";
    std::cin >> radius >> height;

    constexpr double pi = 3.141592653589793;
    const double slant_height = std::sqrt(radius * radius + height * height);
    const double surface_area = pi * radius * (radius + slant_height);
    std::cout << "Cone total surface area: " << surface_area << std::endl;
    return 0;
}
