#include <algorithm>
#include <iostream>
#include <vector>

// Checks if n is a Keith (repfigit) number (e.g., 14, 19, 28, 197):
// starting from its d digits, each subsequent term is the sum of the previous d terms.
bool isKeithNumber(long long n) {
    if (n < 10) {
        return false;
    }

    std::vector<long long> terms;
    long long temp = n;
    while (temp > 0) {
        terms.push_back(temp % 10);
        temp /= 10;
    }
    std::reverse(terms.begin(), terms.end());

    size_t d = terms.size();
    long long nextTerm = 0;

    while (nextTerm < n) {
        nextTerm = 0;
        for (size_t i = terms.size() - d; i < terms.size(); ++i) {
            nextTerm += terms[i];
        }
        terms.push_back(nextTerm);
    }

    return nextTerm == n;
}

int main() {
    long long num;
    std::cout << "--- Keith Number Checker ---\n";
    std::cout << "Enter a positive integer (e.g., 14, 19, 28, 197): ";
    if (!(std::cin >> num) || num <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    if (isKeithNumber(num)) {
        std::cout << num << " is a Keith number." << std::endl;
    } else {
        std::cout << num << " is NOT a Keith number." << std::endl;
    }

    return 0;
}
