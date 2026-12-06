#include <iostream>

int main() {
    double diagonal_one, diagonal_two;

    std::cout << "Enter the lengths of the rhombus's diagonals: ";
    std::cin >> diagonal_one >> diagonal_two;

    if (diagonal_one < 0 || diagonal_two < 0) {
        std::cout << "Diagonal lengths cannot be negative." << std::endl;
        return 1;
    }

    const double area = diagonal_one * diagonal_two / 2.0;
    std::cout << "Rhombus area: " << area << std::endl;
    return 0;
}
