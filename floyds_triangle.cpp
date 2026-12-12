#include <iomanip>
#include <iostream>

// Prints Floyd's Triangle with 'rows' rows.
void printFloydsTriangle(int rows) {
    int current = 1;
    int maxNum = rows * (rows + 1) / 2;
    int width = 1;
    for (int temp = maxNum; temp >= 10; temp /= 10) {
        width++;
    }

    for (int i = 1; i <= rows; ++i) {
        for (int j = 1; j <= i; ++j) {
            std::cout << std::setw(width + 1) << current++;
        }
        std::cout << "\n";
    }
}

int main() {
    int rows;
    std::cout << "--- Floyd's Triangle Generator ---\n";
    std::cout << "Enter number of rows: ";
    if (!(std::cin >> rows) || rows <= 0) {
        std::cerr << "Invalid input! Number of rows must be a positive integer." << std::endl;
        return 1;
    }

    std::cout << "\nFloyd's Triangle (" << rows << " rows):\n\n";
    printFloydsTriangle(rows);

    return 0;
}
