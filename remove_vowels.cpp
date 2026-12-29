#include <iostream>
#include <string>

// Remove English vowels from a line of text.
int main() {
    std::string line;
    if (!std::getline(std::cin, line)) return 1;

    const std::string vowels = "aeiouAEIOU";
    for (char ch : line) {
        if (vowels.find(ch) == std::string::npos) std::cout << ch;
    }
    std::cout << '\n';
}
