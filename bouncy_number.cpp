#include <iostream>
#include <string>

// Classifies a positive integer as Increasing, Decreasing, or Bouncy.
// A bouncy number has digits that are neither non-decreasing nor non-increasing (e.g., 132, 155349).
std::string classifyNumber(long long n) {
    if (n < 10) {
        return "Both increasing and decreasing (single digit)";
    }

    bool hasIncrease = false;
    bool hasDecrease = false;

    int prevDigit = static_cast<int>(n % 10);
    n /= 10;

    while (n > 0) {
        int currDigit = static_cast<int>(n % 10);
        if (currDigit < prevDigit) {
            hasIncrease = true;
        } else if (currDigit > prevDigit) {
            hasDecrease = true;
        }
        prevDigit = currDigit;
        n /= 10;
    }

    if (hasIncrease && hasDecrease) {
        return "Bouncy number";
    } else if (hasIncrease) {
        return "Increasing number";
    } else if (hasDecrease) {
        return "Decreasing number";
    }
    return "Constant digits (neither strictly increasing nor decreasing)";
}

int main() {
    long long num;
    std::cout << "--- Bouncy Number Classifier ---\n";
    std::cout << "Enter a positive integer (e.g., 123, 321, 132): ";
    if (!(std::cin >> num) || num <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    std::cout << num << " -> " << classifyNumber(num) << std::endl;
    return 0;
}
