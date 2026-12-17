#include <iostream>

// Print FizzBuzz from 1 through n.
int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 1;

    for (long long i = 1; i <= n; ++i) {
        if (i % 15 == 0) std::cout << "FizzBuzz";
        else if (i % 3 == 0) std::cout << "Fizz";
        else if (i % 5 == 0) std::cout << "Buzz";
        else std::cout << i;
        std::cout << '\n';
    }
}
