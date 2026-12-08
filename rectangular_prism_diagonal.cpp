#include <cmath>
#include <iostream>

int main() {
    double length, width, height;

    std::cout << "Enter the prism's length, width, and height: ";
    std::cin >> length >> width >> height;

    if (length < 0 || width < 0 || height < 0) {
        std::cout << "Dimensions cannot be negative." << std::endl;
        return 1;
    }

    const double diagonal = std::sqrt(length * length + width * width + height * height);
    std::cout << "Rectangular prism space diagonal: " << diagonal << std::endl;
    return 0;
}
