#include <iostream>

int main() {
    double side;

    std::cout << "Enter the cube's side length: ";
    std::cin >> side;

    const double surface_area = 6 * side * side;
    std::cout << "Cube surface area: " << surface_area << std::endl;
    return 0;
}
