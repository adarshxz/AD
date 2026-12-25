#include <iostream>

// Sum a given number of whole integers.
// Enter the number of elements, followed by the elements.
int main() {
    int count;
    if (!(std::cin >> count) || count < 0) return 1;

    long long sum = 0;
    for (int i = 0; i < count; ++i) {
        int value;
        if (!(std::cin >> value)) return 1;
        sum += value;
    }
    std::cout << sum << '\n';
}
