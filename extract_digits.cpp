#include <iostream>
#include <string>

// Extract decimal digits from a line.
int main() {
    std::string line;
    if (!std::getline(std::cin, line)) return 1;

    for (char ch : line) {
        if (ch >= '0' && ch <= '9') std::cout << ch;
    }
    std::cout << '\n';
}
