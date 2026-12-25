#include <iostream>

// Sum the even digits of a nonnegative integer.
int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 1;

    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        if (digit % 2 == 0) sum += digit;
        n /= 10;
    }
    std::cout << sum << '\n';
}
