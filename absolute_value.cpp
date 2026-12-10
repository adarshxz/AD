#include <iostream>

int main() {
    double number;

    std::cout << "Enter a number: ";
    std::cin >> number;

    const double absolute = number < 0 ? -number : number;
    std::cout << "Absolute value: " << absolute << std::endl;
    return 0;
}
