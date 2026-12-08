#include <iostream>

int main() {
    double side_length;

    std::cout << "Enter the side length of the regular pentagon: ";
    std::cin >> side_length;

    if (side_length < 0) {
        std::cout << "Side length cannot be negative." << std::endl;
        return 1;
    }

    const double perimeter = 5 * side_length;
    std::cout << "Pentagon perimeter: " << perimeter << std::endl;
    return 0;
}
