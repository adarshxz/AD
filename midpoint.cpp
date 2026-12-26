#include <iostream>

// Find the midpoint between two points.
int main() {
    // Enter x1 y1 x2 y2.
    double x1, y1, x2, y2;
    if (!(std::cin >> x1 >> y1 >> x2 >> y2)) return 1;

    std::cout << x1 / 2 + x2 / 2 << ' ' << y1 / 2 + y2 / 2 << '\n';
}
