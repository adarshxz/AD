#include <iostream>
#include <sstream>
#include <string>
#include <vector>

// Reverse the order of words in one line, using single spaces.
int main() {
    std::string line, word;
    if (!std::getline(std::cin, line)) return 1;

    std::istringstream input(line);
    std::vector<std::string> words;
    while (input >> word) words.push_back(word);

    while (!words.empty()) {
        std::cout << words.back();
        words.pop_back();
        if (!words.empty()) std::cout << ' ';
    }
    std::cout << '\n';
}
