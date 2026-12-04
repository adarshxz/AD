#include <algorithm>
#include <iostream>
#include <string>

// Converts a non-negative integer to any base (e.g., 2, 8, 16).
std::string convertToBase(unsigned long long num, int base) {
    if (num == 0) {
        return "0";
    }

    const char digits[] = "0123456789ABCDEF";
    std::string result;

    while (num > 0) {
        result.push_back(digits[num % base]);
        num /= base;
    }

    std::reverse(result.begin(), result.end());
    return result;
}

int main() {
    long long input;
    std::cout << "--- Decimal to Binary / Octal / Hexadecimal Converter ---\n";
    std::cout << "Enter a non-negative integer: ";
    if (!(std::cin >> input) || input < 0) {
        std::cerr << "Invalid input! Please enter a non-negative integer." << std::endl;
        return 1;
    }

    unsigned long long value = static_cast<unsigned long long>(input);

    std::cout << "\nDecimal    : " << value << "\n";
    std::cout << "Binary     : 0b" << convertToBase(value, 2) << "\n";
    std::cout << "Octal      : 0" << convertToBase(value, 8) << "\n";
    std::cout << "Hexadecimal: 0x" << convertToBase(value, 16) << "\n";

    return 0;
}
