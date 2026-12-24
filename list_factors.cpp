#include <iostream>

int main() {
    int number;
    std::cout << "Enter a positive integer: ";
    if (!(std::cin >> number) || number <= 0) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    for (int factor = 1; factor <= number / 2; ++factor) {
        if (number % factor == 0) {
            std::cout << factor << " ";
        }
    }
    std::cout << number;
    std::cout << '\n';
    return 0;
}
