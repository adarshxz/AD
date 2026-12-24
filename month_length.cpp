#include <iostream>

int main() {
    int month, year;
    std::cout << "Enter month number and year: ";
    if (!(std::cin >> month >> year) || month < 1 || month > 12 || year < 1) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    const bool leap = year % 400 == 0 || (year % 4 == 0 && year % 100 != 0);
    const int days[] = {31, leap ? 29 : 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    std::cout << days[month - 1] << " days";
    std::cout << '\n';
    return 0;
}
