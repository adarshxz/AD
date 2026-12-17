#include <iostream>
#include <string>

// Check whether the first line can be built from characters in the second.
int main() {
    std::string note, source;
    if (!std::getline(std::cin, note) || !std::getline(std::cin, source)) return 1;

    std::size_t available[256] = {};
    for (unsigned char ch : source) ++available[ch];
    for (unsigned char ch : note) {
        if (available[ch] == 0) {
            std::cout << "No\n";
            return 0;
        }
        --available[ch];
    }
    std::cout << "Yes\n";
}
