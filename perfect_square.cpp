#include <iostream>

// Check whether an integer is a perfect square.
int main() {
    int n;
    if (!(std::cin >> n)) return 1;

    long long low = 0, high = n;
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (mid * mid == n) {
            std::cout << "Yes\n";
            return 0;
        }
        if (mid * mid < n) low = mid + 1;
        else high = mid - 1;
    }
    std::cout << "No\n";
}
