#include <cctype>
#include <iostream>
#include <sstream>
#include <string>

struct TextStats {
    size_t words = 0;
    size_t characters = 0;
    size_t letters = 0;
    size_t digits = 0;
};

// Computes word, character, letter, and digit counts for a line of text.
TextStats analyzeText(const std::string& text) {
    TextStats stats;
    stats.characters = text.length();

    for (char ch : text) {
        unsigned char uch = static_cast<unsigned char>(ch);
        if (std::isalpha(uch)) {
            stats.letters++;
        } else if (std::isdigit(uch)) {
            stats.digits++;
        }
    }

    std::istringstream stream(text);
    std::string word;
    while (stream >> word) {
        stats.words++;
    }

    return stats;
}

int main() {
    std::string input;
    std::cout << "--- Word & Character Counter ---\n";
    std::cout << "Enter a sentence: ";
    std::getline(std::cin, input);

    TextStats stats = analyzeText(input);

    std::cout << "\n--- Statistics ---\n";
    std::cout << "Words     : " << stats.words << "\n";
    std::cout << "Characters: " << stats.characters << "\n";
    std::cout << "Letters   : " << stats.letters << "\n";
    std::cout << "Digits    : " << stats.digits << "\n";

    return 0;
}
