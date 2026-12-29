#include <iostream>

// Locate a point relative to a circle centered at the origin.
int main() {
    // Enter integer coordinates x and y, then a positive integer radius.
    int x, y, radius;
    if (!(std::cin >> x >> y >> radius) || radius <= 0) return 1;

    unsigned long long distanceSquared = 1LL * x * x;
    distanceSquared += 1LL * y * y;
    unsigned long long radiusSquared = 1LL * radius * radius;
    if (distanceSquared < radiusSquared) std::cout << "Inside\n";
    else if (distanceSquared == radiusSquared) std::cout << "On circle\n";
    else std::cout << "Outside\n";
}
