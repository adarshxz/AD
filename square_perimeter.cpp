#include <iostream>

int main() {
    double side;

    std::cout << "Enter the square's side length: ";
    std::cin >> side;

    const double perimeter = 4 * side;
    std::cout << "Square perimeter: " << perimeter << std::endl;
    return 0;
}
