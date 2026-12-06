#include <iostream>

int main() {
    double a, b, c;

    std::cout << "Enter three side lengths: ";
    std::cin >> a >> b >> c;

    if (a <= 0 || b <= 0 || c <= 0) {
        std::cout << "Side lengths must be positive." << std::endl;
    } else if (a + b > c && a + c > b && b + c > a) {
        std::cout << "Valid triangle. Perimeter: " << a + b + c << std::endl;
    } else {
        std::cout << "These sides cannot form a triangle." << std::endl;
    }

    return 0;
}
