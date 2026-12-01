#include <iostream>

int main() {
    double radius;

    std::cout << "Enter the sphere's radius: ";
    std::cin >> radius;

    constexpr double pi = 3.141592653589793;
    const double volume = (4.0 / 3.0) * pi * radius * radius * radius;
    std::cout << "Sphere volume: " << volume << std::endl;
    return 0;
}
