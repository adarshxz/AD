#include <iostream>

int main() {
    int exponent;

    std::cout << "Enter a nonnegative exponent: ";
    std::cin >> exponent;

    if (exponent < 0) {
        std::cout << "Exponent cannot be negative." << std::endl;
        return 1;
    }

    long long result = 1;
    for (int i = 0; i < exponent; ++i) {
        result *= 2;
    }

    std::cout << "2 to the power " << exponent << " = " << result << std::endl;
    return 0;
}
