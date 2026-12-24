#include <iostream>

int main() {
    int days;
    std::cout << "Enter a number of days: ";
    if (!(std::cin >> days) || days < 0) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    std::cout << days / 7 << " weeks and " << days % 7 << " days";
    std::cout << '\n';
    return 0;
}
