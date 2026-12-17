#include <iostream>

// Check whether all decimal digits of a number are distinct.
int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 1;

    bool seen[10] = {};
    do {
        int digit = n % 10;
        if (seen[digit]) {
            std::cout << "No\n";
            return 0;
        }
        seen[digit] = true;
        n /= 10;
    } while (n > 0);
    std::cout << "Yes\n";
}
