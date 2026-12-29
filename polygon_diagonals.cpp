#include <iostream>

// Count the diagonals of a polygon.
int main() {
    int sides;
    if (!(std::cin >> sides) || sides < 3) return 1;

    // Each vertex connects to sides - 3 other vertices by diagonals.
    // Each diagonal is counted from both ends.
    std::cout << 1LL * sides * (sides - 3) / 2 << '\n';
}
