#include <cmath>
#include <iostream>

int main() {
    double side_length;

    std::cout << "Enter the square's side length: ";
    std::cin >> side_length;

    if (side_length < 0) {
        std::cout << "Side length cannot be negative." << std::endl;
        return 1;
    }

    const double diagonal = side_length * std::sqrt(2.0);
    std::cout << "Square diagonal: " << diagonal << std::endl;
    return 0;
}
