#include <iostream>

int main() {
    double side;

    std::cout << "Enter the square's side length: ";
    std::cin >> side;

    const double area = side * side;
    std::cout << "Square area: " << area << std::endl;
    return 0;
}
