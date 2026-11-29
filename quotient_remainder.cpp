#include <iostream>

int main() {
    int dividend, divisor;

    std::cout << "Enter dividend and divisor: ";
    std::cin >> dividend >> divisor;

    if (divisor == 0) {
        std::cout << "Division by zero is undefined." << std::endl;
        return 1;
    }

    std::cout << "Quotient: " << dividend / divisor << std::endl;
    std::cout << "Remainder: " << dividend % divisor << std::endl;
    return 0;
}
