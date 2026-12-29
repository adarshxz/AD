#include <iostream>

// Check whether a square matrix is an identity matrix.
int main() {
    // Enter the size, then the matrix entries row by row.
    int n;
    if (!(std::cin >> n) || n <= 0) return 1;

    bool identity = true;
    for (int row = 0; row < n; ++row) {
        for (int col = 0; col < n; ++col) {
            int value;
            if (!(std::cin >> value)) return 1;
            int expected = (row == col) ? 1 : 0;
            if (value != expected) identity = false;
        }
    }
    std::cout << (identity ? "Yes" : "No") << '\n';
}
