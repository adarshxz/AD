#include <iostream>

// Calculate the minimum number of boxes needed.
int main() {
    // Enter the number of items and the capacity of each box.
    long long items, capacity;
    if (!(std::cin >> items >> capacity) || items < 0 || capacity <= 0) return 1;

    long long boxes = items / capacity;
    if (items % capacity != 0) ++boxes;
    std::cout << boxes << '\n';
}
