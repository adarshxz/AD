#include <algorithm>
#include <iomanip>
#include <iostream>
#include <utility>
#include <vector>

// Rotates an N x N matrix 90 degrees clockwise in-place:
// Step 1: Transpose across main diagonal.
// Step 2: Reverse each row.
// Complexity: O(n^2) time, O(1) extra space.
void rotateMatrixClockwise(std::vector<std::vector<int>>& matrix) {
    int n = static_cast<int>(matrix.size());

    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            std::swap(matrix[i][j], matrix[j][i]);
        }
    }

    for (int i = 0; i < n; ++i) {
        std::reverse(matrix[i].begin(), matrix[i].end());
    }
}

void printMatrix(const std::vector<std::vector<int>>& matrix) {
    for (const auto& row : matrix) {
        for (int val : row) {
            std::cout << std::setw(5) << val;
        }
        std::cout << "\n";
    }
}

int main() {
    int n;
    std::cout << "--- Rotate Square Matrix 90 Degrees Clockwise ---\n";
    std::cout << "Enter matrix dimension N: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid dimension! N must be a positive integer." << std::endl;
        return 1;
    }

    std::vector<std::vector<int>> matrix(n, std::vector<int>(n));
    std::cout << "Enter elements of " << n << "x" << n << " matrix:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (!(std::cin >> matrix[i][j])) {
                std::cerr << "Invalid integer input!" << std::endl;
                return 1;
            }
        }
    }

    std::cout << "\nOriginal Matrix:\n";
    printMatrix(matrix);

    rotateMatrixClockwise(matrix);

    std::cout << "\nRotated Matrix (90 deg clockwise):\n";
    printMatrix(matrix);

    return 0;
}
