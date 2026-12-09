#include <cmath>
#include <iostream>

int main() {
    double side_length;

    std::cout << "Enter the side length of the regular octagon: ";
    std::cin >> side_length;

    if (side_length < 0) {
        std::cout << "Side length cannot be negative." << std::endl;
        return 1;
    }

    const double area = 2.0 * (1.0 + std::sqrt(2.0)) * side_length * side_length;
    std::cout << "Octagon area: " << area << std::endl;
    return 0;
}
