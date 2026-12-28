#include <iostream>

// Print the sum of each row of a matrix.
int main() {
    // Enter the row count, column count, then the values row by row.
    int rows, cols;
    if (!(std::cin >> rows >> cols) || rows <= 0 || cols <= 0) return 1;

    for (int row = 0; row < rows; ++row) {
        long long sum = 0;
        for (int col = 0; col < cols; ++col) {
            int value;
            if (!(std::cin >> value)) return 1;
            sum += value;
        }
        std::cout << sum << '\n';
    }
}
