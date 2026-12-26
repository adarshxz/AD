#include <iostream>
#include <string>

// Count English consonants in a line.
int main() {
    std::string line;
    if (!std::getline(std::cin, line)) return 1;

    const std::string consonants = "bcdfghjklmnpqrstvwxyzBCDFGHJKLMNPQRSTVWXYZ";
    std::size_t count = 0;
    for (char ch : line) {
        if (consonants.find(ch) != std::string::npos) ++count;
    }
    std::cout << count << '\n';
}
