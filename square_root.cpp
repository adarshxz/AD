#include <cmath>
#include <iostream>

int main() {
    double number;

    std::cout << "Enter a nonnegative number: ";
    std::cin >> number;

    if (number < 0) {
        std::cout << "Square root is not a real number for negative input." << std::endl;
        return 1;
    }

    std::cout << "Square root: " << std::sqrt(number) << std::endl;
    return 0;
}
