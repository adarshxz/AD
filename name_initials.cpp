#include <cctype>
#include <iostream>
#include <sstream>
#include <string>

// Print the uppercase initials of a name.
int main() {
    std::string name, part;
    if (!std::getline(std::cin, name)) return 1;

    std::istringstream input(name);
    while (input >> part) {
        unsigned char first = part.front();
        std::cout << static_cast<char>(std::toupper(first));
    }
    std::cout << '\n';
}
