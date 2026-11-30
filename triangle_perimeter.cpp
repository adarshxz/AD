#include <iostream>

int main() {
    double side1, side2, side3;

    std::cout << "Enter the lengths of the triangle's three sides: ";
    std::cin >> side1 >> side2 >> side3;

    const double perimeter = side1 + side2 + side3;
    std::cout << "Triangle perimeter: " << perimeter << std::endl;
    return 0;
}
