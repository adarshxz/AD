#include <cmath>
#include <iostream>

int main() {
    double short_diagonal, long_diagonal;

    std::cout << "Enter the kite's shorter and longer diagonals: ";
    std::cin >> short_diagonal >> long_diagonal;

    if (short_diagonal < 0 || long_diagonal < 0) {
        std::cout << "Diagonal lengths cannot be negative." << std::endl;
        return 1;
    }

    const double half_short = short_diagonal / 2.0;
    const double half_long = long_diagonal / 2.0;
    const double side = std::sqrt(half_short * half_short + half_long * half_long);
    const double perimeter = 4.0 * side;
    std::cout << "Kite perimeter (for a kite with perpendicular diagonals): "
              << perimeter << std::endl;
    return 0;
}
