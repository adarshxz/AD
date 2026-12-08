#include <iostream>

int main() {
    double length, width, height;

    std::cout << "Enter the prism's length, width, and height: ";
    std::cin >> length >> width >> height;

    if (length < 0 || width < 0 || height < 0) {
        std::cout << "Dimensions cannot be negative." << std::endl;
        return 1;
    }

    const double surface_area = 2 * (length * width + length * height + width * height);
    std::cout << "Rectangular prism surface area: " << surface_area << std::endl;
    return 0;
}
