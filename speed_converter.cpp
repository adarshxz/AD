#include <iomanip>
#include <iostream>

// Convert kilometers per hour to meters per second.
int main() {
    double speed;
    if (!(std::cin >> speed) || speed < 0) return 1;

    std::cout << std::fixed << std::setprecision(2) << speed / 3.6 << '\n';
}
