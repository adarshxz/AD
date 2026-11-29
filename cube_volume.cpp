#include <iostream>

int main() {
    double side;

    std::cout << "Enter the cube's side length: ";
    std::cin >> side;

    const double volume = side * side * side;
    std::cout << "Cube volume: " << volume << std::endl;
    return 0;
}
