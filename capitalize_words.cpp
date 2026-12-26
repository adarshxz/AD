#include <iostream>
#include <cctype>
#include <string>

// Capitalize the first character of each word.
int main() {
    std::string line;
    if (!std::getline(std::cin, line)) return 1;

    bool start = true;
    for (char& ch : line) {
        unsigned char byte = static_cast<unsigned char>(ch);
        if (std::isspace(byte)) {
            start = true;
        } else if (start) {
            ch = static_cast<char>(std::toupper(byte));
            start = false;
        }
    }
    std::cout << line << '\n';
}
