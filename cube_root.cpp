#include <cmath>
#include <iostream>

int main() {
    double number;

    std::cout << "Enter a number: ";
    std::cin >> number;

    const double result = std::cbrt(number);
    std::cout << "Cube root: " << result << std::endl;
    return 0;
}
