#include <iostream>
#include <set>
#include <sstream>
#include <string>

// Count distinct whitespace-separated words in a line.
int main() {
    std::string line, word;
    if (!std::getline(std::cin, line)) return 1;

    std::istringstream input(line);
    std::set<std::string> words;
    while (input >> word) words.insert(word);
    std::cout << words.size() << '\n';
}
