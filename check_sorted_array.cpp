#include <iostream>

// Check whether integers are in nondecreasing order.
// Enter the number of elements, followed by the elements.
int main() {
    int count;
    if (!(std::cin >> count) || count < 0) return 1;

    bool sorted = true;
    int previous = 0;
    for (int i = 0; i < count; ++i) {
        int value;
        if (!(std::cin >> value)) return 1;
        if (i > 0 && value < previous) sorted = false;
        previous = value;
    }
    std::cout << (sorted ? "Yes" : "No") << '\n';
}
