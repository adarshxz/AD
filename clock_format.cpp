#include <iostream>

int main() {
    int hour, minute;
    std::cout << "Enter hour and minute (24-hour clock): ";
    if (!(std::cin >> hour >> minute) || hour < 0 || hour > 23 || minute < 0 || minute > 59) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    const int display_hour = hour % 12 == 0 ? 12 : hour % 12;
    std::cout << display_hour << ":" << (minute < 10 ? "0" : "") << minute
              << (hour < 12 ? " AM" : " PM");
    std::cout << '\n';
    return 0;
}
