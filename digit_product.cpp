#include <iostream>

int main() {
    int number;
    std::cout << "Enter a nonnegative integer: ";
    if (!(std::cin >> number) || number < 0) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    int product = 1;
    do {
        product *= number % 10;
        number /= 10;
    } while (number > 0);
    std::cout << "Digit product = " << product;
    std::cout << '\n';
    return 0;
}
