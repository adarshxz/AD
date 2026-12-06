#include <iostream>

int main() {
    double base, height;

    std::cout << "Enter the parallelogram's base and perpendicular height: ";
    std::cin >> base >> height;

    if (base < 0 || height < 0) {
        std::cout << "Base and height cannot be negative." << std::endl;
        return 1;
    }

    const double area = base * height;
    std::cout << "Parallelogram area: " << area << std::endl;
    return 0;
}
