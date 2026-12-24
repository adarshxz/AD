#include <iostream>

int main() {
    long long seconds;
    std::cout << "Enter a duration in seconds: ";
    if (!(std::cin >> seconds) || seconds < 0) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    std::cout << seconds / 3600 << " h " << seconds / 60 % 60 << " min "
              << seconds % 60 << " s";
    std::cout << '\n';
    return 0;
}
