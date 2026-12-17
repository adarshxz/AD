#include <iostream>

// A Harshad number is divisible by the sum of its digits.
int main() {
    long long n;
    if (!(std::cin >> n) || n <= 0) return 1;

    int sum = 0;
    for (long long value = n; value > 0; value /= 10) {
        sum += value % 10;
    }
    std::cout << (n % sum == 0 ? "Yes" : "No") << '\n';
}
