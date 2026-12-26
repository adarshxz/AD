#include <iostream>
#include <string>

// Replace every occurrence of a character.
int main() {
    // Enter the text, old character, and new character on separate lines.
    std::string line, from, to;
    if (!std::getline(std::cin, line) ||
        !std::getline(std::cin, from) || from.size() != 1 ||
        !std::getline(std::cin, to) || to.size() != 1) return 1;

    for (char& ch : line) {
        if (ch == from[0]) ch = to[0];
    }
    std::cout << line << '\n';
}
