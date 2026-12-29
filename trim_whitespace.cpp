#include <iostream>
#include <string>

// Trim whitespace from both ends of a line.
int main() {
    std::string line;
    if (!std::getline(std::cin, line)) return 1;

    const std::string whitespace = " \t\r\f\v";
    auto first = line.find_first_not_of(whitespace);
    if (first != std::string::npos) {
        auto last = line.find_last_not_of(whitespace);
        std::cout << line.substr(first, last - first + 1);
    }
    std::cout << '\n';
}
