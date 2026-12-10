#include <iostream>

int main() {
    double side_length;

    std::cout << "Enter the cube's side length: ";
    std::cin >> side_length;

    if (side_length < 0) {
        std::cout << "Side length cannot be negative." << std::endl;
        return 1;
    }

    const double surface_area = 6.0 * side_length * side_length;
    std::cout << "Cube surface area: " << surface_area << std::endl;
    return 0;
}
