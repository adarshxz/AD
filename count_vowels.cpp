#include <iostream>
#include <string>

// Count the English vowels in a line.
int main() {
    std::string line;
    if (!std::getline(std::cin, line)) return 1;

    const std::string vowels = "aeiouAEIOU";
    std::size_t count = 0;
    for (char ch : line) {
        if (vowels.find(ch) != std::string::npos) ++count;
    }
    std::cout << count << '\n';
}
