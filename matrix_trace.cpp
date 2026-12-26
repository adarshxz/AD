#include <iostream>

// Sum the main diagonal of a square matrix.
int main() {
    // Enter the side length, then the matrix values row by row.
    int size;
    if (!(std::cin >> size) || size < 0) return 1;

    long long trace = 0;
    for (int row = 0; row < size; ++row) {
        for (int col = 0; col < size; ++col) {
            int value;
            if (!(std::cin >> value)) return 1;
            if (row == col) trace += value;
        }
    }
    std::cout << trace << '\n';
}
