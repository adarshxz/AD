#include <iostream>
#include <sstream>
#include <string>

// Find the length of the last whitespace-separated word in a line.
int main() {
    std::string line, word;
    if (!std::getline(std::cin, line)) return 1;

    std::istringstream words(line);
    std::size_t length = 0;
    while (words >> word) length = word.size();
    std::cout << length << '\n';
}
