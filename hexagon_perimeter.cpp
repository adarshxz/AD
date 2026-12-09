#include <iostream>

int main() {
    double side_length;

    std::cout << "Enter the side length of the regular hexagon: ";
    std::cin >> side_length;

    if (side_length < 0) {
        std::cout << "Side length cannot be negative." << std::endl;
        return 1;
    }

    const double perimeter = 6 * side_length;
    std::cout << "Hexagon perimeter: " << perimeter << std::endl;
    return 0;
}
