#include <iostream>

// Computes the sum of the squares of the digits of n.
int sumOfSquaredDigits(int n) {
    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += digit * digit;
        n /= 10;
    }
    return sum;
}

// Checks if n is a Happy Number using Floyd's Cycle Detection (O(1) space).
// A happy number eventually reaches 1; otherwise it enters a cycle not including 1.
bool isHappyNumber(int n) {
    if (n <= 0) {
        return false;
    }

    int slow = n;
    int fast = sumOfSquaredDigits(n);

    while (fast != 1 && slow != fast) {
        slow = sumOfSquaredDigits(slow);
        fast = sumOfSquaredDigits(sumOfSquaredDigits(fast));
    }

    return fast == 1;
}

int main() {
    int n;
    std::cout << "--- Happy Number Checker ---\n";
    std::cout << "Enter a positive integer (e.g., 19): ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    if (isHappyNumber(n)) {
        std::cout << n << " is a Happy Number!" << std::endl;
    } else {
        std::cout << n << " is NOT a Happy Number." << std::endl;
    }

    return 0;
}
