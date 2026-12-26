#include <iostream>
#include <vector>

// Count the array elements above the average.
int main() {
    // Enter the number of elements, then the elements.
    int count;
    if (!(std::cin >> count) || count <= 0) return 1;

    std::vector<int> values(count);
    long long sum = 0;
    for (int& value : values) {
        if (!(std::cin >> value)) return 1;
        sum += value;
    }

    int above = 0;
    for (int value : values) {
        if (1LL * value * count > sum) ++above;
    }
    std::cout << above << '\n';
}
