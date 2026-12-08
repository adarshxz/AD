#include <cmath>
#include <iostream>

int main() {
    double length, width;

    std::cout << "Enter rectangle length and width: ";
    std::cin >> length >> width;

    if (length < 0 || width < 0) {
        std::cout << "Length and width cannot be negative." << std::endl;
        return 1;
    }

    const double diagonal = std::sqrt(length * length + width * width);
    std::cout << "Rectangle diagonal: " << diagonal << std::endl;
    return 0;
}
