#include <iostream>

int main() {
    double radius;

    std::cout << "Enter the circle's radius: ";
    std::cin >> radius;

    constexpr double pi = 3.141592653589793;
    const double area = pi * radius * radius;
    std::cout << "Area: " << area << std::endl;
    return 0;
}
