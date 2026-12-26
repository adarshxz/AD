#include <iostream>

// Check whether two axis-aligned rectangles overlap.
int main() {
    // Enter xMin yMin xMax yMax for each rectangle.
    double ax1, ay1, ax2, ay2, bx1, by1, bx2, by2;
    if (!(std::cin >> ax1 >> ay1 >> ax2 >> ay2 >> bx1 >> by1 >> bx2 >> by2)) return 1;
    if (ax1 >= ax2 || ay1 >= ay2 || bx1 >= bx2 || by1 >= by2) return 1;

    bool overlap = ax1 < bx2 && bx1 < ax2 && ay1 < by2 && by1 < ay2;
    std::cout << (overlap ? "Yes" : "No") << '\n';
}
