#include <cmath>
#include <iostream>

int main() {
    double side_length;

    std::cout << "Enter the side length of the regular pentagon: ";
    std::cin >> side_length;

    if (side_length < 0) {
        std::cout << "Side length cannot be negative." << std::endl;
        return 1;
    }

    constexpr double pi = 3.141592653589793;
    const double area = (5.0 * side_length * side_length) /
                        (4.0 * std::tan(pi / 5.0));
    std::cout << "Pentagon area: " << area << std::endl;
    return 0;
}
