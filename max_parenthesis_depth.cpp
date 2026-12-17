#include <algorithm>
#include <iostream>
#include <string>

// Print the deepest nesting level, or -1 for unbalanced parentheses.
int main() {
    std::string line;
    if (!std::getline(std::cin, line)) return 1;

    int depth = 0, deepest = 0;
    for (char ch : line) {
        if (ch == '(') {
            ++depth;
            deepest = std::max(deepest, depth);
        } else if (ch == ')') {
            --depth;
            if (depth < 0) break;
        }
    }
    std::cout << (depth == 0 ? deepest : -1) << '\n';
}
