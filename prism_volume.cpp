#include <iostream>

int main() {
    double base_area, height;

    std::cout << "Enter the prism base area and height: ";
    std::cin >> base_area >> height;

    if (base_area < 0 || height < 0) {
        std::cout << "Area and height cannot be negative." << std::endl;
        return 1;
    }

    const double volume = base_area * height;
    std::cout << "Prism volume: " << volume << std::endl;
    return 0;
}
