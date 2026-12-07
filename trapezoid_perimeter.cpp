#include <iostream>

int main() {
    double side_one, side_two, side_three, side_four;

    std::cout << "Enter the lengths of the trapezoid's four sides: ";
    std::cin >> side_one >> side_two >> side_three >> side_four;

    if (side_one < 0 || side_two < 0 || side_three < 0 || side_four < 0) {
        std::cout << "Side lengths cannot be negative." << std::endl;
        return 1;
    }

    const double perimeter = side_one + side_two + side_three + side_four;
    std::cout << "Trapezoid perimeter: " << perimeter << std::endl;
    return 0;
}
