#include <cctype>
#include <iostream>
#include <string>

// Checks if a numeric string represents a Duck number:
// contains at least one '0' and does not start with '0'.
bool isDuckNumber(const std::string& numStr) {
    if (numStr.empty() || numStr[0] == '0') {
        return false;
    }

    bool hasZero = false;
    for (char ch : numStr) {
        if (!std::isdigit(static_cast<unsigned char>(ch))) {
            return false;
        }
        if (ch == '0') {
            hasZero = true;
        }
    }

    return hasZero;
}

int main() {
    std::string input;
    std::cout << "--- Duck Number Checker ---\n";
    std::cout << "Enter a non-negative integer (e.g., 305, 045): ";
    if (!(std::cin >> input)) {
        std::cerr << "Invalid input!" << std::endl;
        return 1;
    }

    for (char ch : input) {
        if (!std::isdigit(static_cast<unsigned char>(ch))) {
            std::cerr << "Invalid input! Please enter digits only." << std::endl;
            return 1;
        }
    }

    if (isDuckNumber(input)) {
        std::cout << input << " is a Duck number." << std::endl;
    } else {
        std::cout << input << " is NOT a Duck number." << std::endl;
    }

    return 0;
}
