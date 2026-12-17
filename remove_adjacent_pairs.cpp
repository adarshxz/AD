#include <iostream>
#include <string>

// Repeatedly cancel adjacent equal characters, e.g. abbaca becomes ca.
int main() {
    std::string line, result;
    if (!std::getline(std::cin, line)) return 1;

    for (char ch : line) {
        if (!result.empty() && result.back() == ch) {
            result.pop_back();
        } else {
            result.push_back(ch);
        }
    }
    std::cout << result << '\n';
}
