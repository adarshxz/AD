#include <iostream>

// Find the quadrant of a point.
int main() {
    double x, y;
    if (!(std::cin >> x >> y)) return 1;

    if (x == 0 && y == 0) std::cout << "Origin\n";
    else if (y == 0) std::cout << "X-axis\n";
    else if (x == 0) std::cout << "Y-axis\n";
    else if (x > 0 && y > 0) std::cout << "I\n";
    else if (x < 0 && y > 0) std::cout << "II\n";
    else if (x < 0 && y < 0) std::cout << "III\n";
    else std::cout << "IV\n";
}
