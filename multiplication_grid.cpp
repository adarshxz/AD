#include <iostream>

// Print an n-by-n multiplication grid for n from 1 to 20.
int main() {
    int n;
    if (!(std::cin >> n) || n < 1 || n > 20) return 1;

    for (int row = 1; row <= n; ++row) {
        for (int col = 1; col <= n; ++col) {
            if (col > 1) std::cout << ' ';
            std::cout << row * col;
        }
        std::cout << '\n';
    }
}
