#include <iostream>

// Repeatedly sum the digits until only one digit remains.
int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 1;

    while (n >= 10) {
        int sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        n = sum;
    }
    std::cout << n << '\n';
}
