#include <iostream>

int main() {
    double radius;

    std::cout << "Enter the sphere's radius: ";
    std::cin >> radius;

    constexpr double pi = 3.141592653589793;
    const double surface_area = 4 * pi * radius * radius;
    std::cout << "Sphere surface area: " << surface_area << std::endl;
    return 0;
}
