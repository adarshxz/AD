#include <iostream>
#include <vector>

// Print a list of integers in reverse order.
// Enter the number of elements, followed by the elements.
int main() {
    int count;
    if (!(std::cin >> count) || count < 0) return 1;

    std::vector<int> values(count);
    for (int& value : values) {
        if (!(std::cin >> value)) return 1;
    }
    for (int i = count; i > 0; --i) {
        if (i < count) std::cout << ' ';
        std::cout << values[i - 1];
    }
    std::cout << '\n';
}
