#include <iostream>
#include <utility>

int main() {
    int a, b, c;
    std::cout << "Enter three integers: ";
    if (!(std::cin >> a >> b >> c)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    if (a > b) std::swap(a, b);
    if (b > c) std::swap(b, c);
    if (a > b) std::swap(a, b);
    std::cout << "Median = " << b;
    std::cout << '\n';
    return 0;
}
