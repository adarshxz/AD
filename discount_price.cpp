#include <iostream>
#include <iomanip>

// Calculate the price after a percentage discount.
int main() {
    // Enter the price and a discount percentage from 0 to 100.
    double price, discount;
    if (!(std::cin >> price >> discount) || price < 0 || discount < 0 || discount > 100) return 1;

    double total = price * ((100 - discount) / 100);
    std::cout << std::fixed << std::setprecision(2) << total << '\n';
}
