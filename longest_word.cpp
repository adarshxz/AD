#include <iostream>
#include <sstream>
#include <string>

// Print the first longest whitespace-separated word in a line.
int main() {
    std::string line, word, longest;
    if (!std::getline(std::cin, line)) return 1;

    std::istringstream input(line);
    while (input >> word) {
        if (word.size() > longest.size()) longest = word;
    }
    std::cout << longest << '\n';
}
