#include <iostream>
#include <iomanip>

// Convert Celsius to Kelvin.
int main() {
    double celsius;
    if (!(std::cin >> celsius) || celsius < -273.15) return 1;
    std::cout << std::fixed << std::setprecision(2) << celsius + 273.15 << '\n';
}
