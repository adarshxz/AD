#include <iostream>
#include <algorithm>
#include <sstream>
#include <string>
#include <vector>

// Sort whitespace-separated words alphabetically.
int main() {
    std::string line;
    if (!std::getline(std::cin, line)) return 1;

    std::istringstream input(line);
    std::vector<std::string> words;
    std::string word;
    while (input >> word) words.push_back(word);

    std::sort(words.begin(), words.end());
    for (std::size_t i = 0; i < words.size(); ++i) {
        if (i > 0) std::cout << ' ';
        std::cout << words[i];
    }
    std::cout << '\n';
}
