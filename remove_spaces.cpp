#include <iostream>
#include <string>

// Remove literal spaces from a line.
int main() {
    std::string line;
    if (!std::getline(std::cin, line)) return 1;

    for (char ch : line) {
        if (ch != ' ') std::cout << ch;
    }
    std::cout << '\n';
}
