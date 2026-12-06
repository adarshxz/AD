#include <iostream>

int main() {
    double top_base, bottom_base, height;

    std::cout << "Enter the two parallel sides and the height: ";
    std::cin >> top_base >> bottom_base >> height;

    if (top_base < 0 || bottom_base < 0 || height < 0) {
        std::cout << "Measurements cannot be negative." << std::endl;
        return 1;
    }

    const double area = (top_base + bottom_base) * height / 2.0;
    std::cout << "Trapezoid area: " << area << std::endl;
    return 0;
}
