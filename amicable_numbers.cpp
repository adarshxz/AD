#include <iostream>

// Computes the sum of proper positive divisors of n in O(sqrt(n)) time.
long long sumOfProperDivisors(long long n) {
    if (n <= 1) {
        return 0;
    }

    long long sum = 1;
    for (long long i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            sum += i;
            if (i * i != n) {
                sum += n / i;
            }
        }
    }

    return sum;
}

// Two distinct positive integers are amicable if each equals the sum of the other's proper divisors.
bool areAmicable(long long a, long long b) {
    if (a <= 0 || b <= 0 || a == b) {
        return false;
    }
    return sumOfProperDivisors(a) == b && sumOfProperDivisors(b) == a;
}

int main() {
    long long a, b;
    std::cout << "--- Amicable Numbers Checker ---\n";
    std::cout << "Enter two distinct positive integers (e.g., 220 284): ";
    if (!(std::cin >> a >> b) || a <= 0 || b <= 0) {
        std::cerr << "Invalid input! Please enter two positive integers." << std::endl;
        return 1;
    }

    if (areAmicable(a, b)) {
        std::cout << a << " and " << b << " are amicable numbers." << std::endl;
    } else {
        std::cout << a << " and " << b << " are NOT amicable numbers." << std::endl;
    }

    return 0;
}
