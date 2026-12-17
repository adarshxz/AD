#include <iostream>

// Count factors of 5 in n! without computing the factorial.
int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 1;

    long long zeros = 0;
    while (n >= 5) {
        n /= 5;
        zeros += n;
    }
    std::cout << zeros << '\n';
}
