#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>

// Reverse the letters of each word in a line.
int main() {
    std::string line, word;
    if (!std::getline(std::cin, line)) return 1;

    std::istringstream input(line);
    bool first = true;
    while (input >> word) {
        std::reverse(word.begin(), word.end());
        if (!first) std::cout << ' ';
        std::cout << word;
        first = false;
    }
    std::cout << '\n';
}
