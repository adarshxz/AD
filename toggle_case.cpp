#include <iostream>
#include <string>
#include <cctype>

int main() {
    std::string line;
    std::cout << "Enter a line of text: ";
    if (!(std::getline(std::cin, line))) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    for (unsigned char ch : line) {
        const int flipped = std::islower(ch) ? std::toupper(ch) : std::tolower(ch);
        std::cout << static_cast<char>(flipped);
    }
    std::cout << '\n';
    return 0;
}
