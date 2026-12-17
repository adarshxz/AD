#include <iostream>
#include <string>

// Check whether the second line is a cyclic rotation of the first.
int main() {
    std::string a, b;
    if (!std::getline(std::cin, a) || !std::getline(std::cin, b)) return 1;

    bool rotation = a.size() == b.size() &&
                    (a + a).find(b) != std::string::npos;
    std::cout << (rotation ? "Yes" : "No") << '\n';
}
