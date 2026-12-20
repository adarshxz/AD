#include <iostream>

// Counts the number of 1-bits in the binary representation of n (Kernighan's algorithm).
int countSetBits(unsigned long long n) {
    int count = 0;
    while (n > 0) {
        n &= (n - 1);
        count++;
    }
    return count;
}

int main() {
    long long input;
    std::cout << "--- Evil / Odious Number Classifier ---\n";
    std::cout << "Enter a non-negative integer: ";
    if (!(std::cin >> input) || input < 0) {
        std::cerr << "Invalid input! Please enter a non-negative integer." << std::endl;
        return 1;
    }

    int ones = countSetBits(static_cast<unsigned long long>(input));
    std::cout << "Number of 1-bits in " << input << ": " << ones << "\n";

    if (ones % 2 == 0) {
        std::cout << input << " is an Evil number (even number of 1-bits)." << std::endl;
    } else {
        std::cout << input << " is an Odious number (odd number of 1-bits)." << std::endl;
    }

    return 0;
}
