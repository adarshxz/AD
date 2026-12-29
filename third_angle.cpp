#include <iostream>

// Find the third angle of a triangle.
int main() {
    // Enter two interior angles in whole degrees.
    int a, b;
    if (!(std::cin >> a >> b) || a <= 0 || b <= 0 || a >= 180 || b >= 180 - a) return 1;

    std::cout << 180 - a - b << '\n';
}
