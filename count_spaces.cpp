#include <iostream>
#include <string>

int main() {
    std::string line;
    std::cout << "Enter a line of text: ";
    if (!(std::getline(std::cin, line))) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    std::size_t spaces = 0;
    for (char ch : line) {
        if (ch == ' ') {
            ++spaces;
        }
    }
    std::cout << "Spaces = " << spaces;
    std::cout << '\n';
    return 0;
}
