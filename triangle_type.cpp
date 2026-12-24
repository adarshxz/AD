#include <iostream>

int main() {
    int a, b, c;
    std::cout << "Enter three integer side lengths: ";
    if (!(std::cin >> a >> b >> c) || a <= 0 || b <= 0 || c <= 0) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    if (a <= c - b || b <= a - c || c <= b - a) {
        std::cout << "Invalid triangle";
    } else if (a == b && b == c) {
        std::cout << "Equilateral";
    } else if (a == b || b == c || a == c) {
        std::cout << "Isosceles";
    } else {
        std::cout << "Scalene";
    }
    std::cout << '\n';
    return 0;
}
