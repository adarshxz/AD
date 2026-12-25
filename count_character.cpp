#include <iostream>
#include <string>

// Count exact matches of one character in a line.
// Enter the text on the first line and the target on the second.
int main() {
    std::string line, target;
    if (!std::getline(std::cin, line) ||
        !std::getline(std::cin, target) || target.size() != 1) return 1;

    std::size_t count = 0;
    for (char ch : line) {
        if (ch == target[0]) ++count;
    }
    std::cout << count << '\n';
}
