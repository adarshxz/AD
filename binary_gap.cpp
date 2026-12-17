#include <iostream>

// Find the longest run of zeros between two set bits.
int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 1;

    int gap = -1, longest = 0;
    while (n > 0) {
        if (n % 2 == 1) {
            if (gap > longest) longest = gap;
            gap = 0;
        } else if (gap >= 0) {
            ++gap;
        }
        n /= 2;
    }
    std::cout << longest << '\n';
}
