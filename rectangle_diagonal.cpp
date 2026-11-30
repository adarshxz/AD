#include <cmath>
#include <iostream>

int main() {
    double length, width;

    std::cout << "Enter the rectangle's length and width: ";
    std::cin >> length >> width;

    const double diagonal = std::sqrt(length * length + width * width);
    std::cout << "Rectangle diagonal: " << diagonal << std::endl;
    return 0;
}
