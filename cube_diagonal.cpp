#include <cmath>
#include <iostream>

int main() {
    double side;

    std::cout << "Enter the cube's side length: ";
    std::cin >> side;

    if (side < 0) {
        std::cout << "Side length cannot be negative." << std::endl;
        return 1;
    }

    const double diagonal = side * std::sqrt(3.0);
    std::cout << "Cube space diagonal: " << diagonal << std::endl;
    return 0;
}
