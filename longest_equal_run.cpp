#include <iostream>
#include <string>

// Find the longest run of equal characters.
int main() {
    std::string line;
    if (!std::getline(std::cin, line)) return 1;

    std::size_t longest = 0, current = 0;
    char previous = '\0';
    for (char ch : line) {
        if (ch == previous) ++current;
        else current = 1;

        if (current > longest) longest = current;
        previous = ch;
    }
    std::cout << longest << '\n';
}
