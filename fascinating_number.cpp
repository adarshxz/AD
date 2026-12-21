#include <iostream>
#include <string>

// A fascinating number (with at least 3 digits) produces a 9-digit concatenation
// of n, 2*n, and 3*n containing every digit from 1 to 9 exactly once (e.g., 192, 219, 273).
bool isFascinatingNumber(long long n) {
    if (n < 100) {
        return false;
    }

    std::string combined = std::to_string(n) + std::to_string(n * 2) + std::to_string(n * 3);
    if (combined.length() != 9) {
        return false;
    }

    int seen[10] = {0};
    for (char ch : combined) {
        int digit = ch - '0';
        if (digit == 0 || seen[digit] > 0) {
            return false;
        }
        seen[digit]++;
    }

    return true;
}

int main() {
    long long num;
    std::cout << "--- Fascinating Number Checker ---\n";
    std::cout << "Enter a number with at least 3 digits (e.g., 192, 219, 273): ";
    if (!(std::cin >> num) || num < 0) {
        std::cerr << "Invalid input! Please enter a non-negative integer." << std::endl;
        return 1;
    }

    if (isFascinatingNumber(num)) {
        std::cout << num << " is a Fascinating number." << std::endl;
    } else {
        std::cout << num << " is NOT a Fascinating number." << std::endl;
    }

    return 0;
}
