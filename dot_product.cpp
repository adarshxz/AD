#include <iostream>
#include <vector>

// Calculate the dot product of two vectors.
int main() {
    // Enter the vector length, then the coordinates of each vector.
    int count;
    if (!(std::cin >> count) || count < 0) return 1;

    std::vector<double> first(count);
    for (double& value : first) {
        if (!(std::cin >> value)) return 1;
    }

    double result = 0;
    for (double value : first) {
        double other;
        if (!(std::cin >> other)) return 1;
        result += value * other;
    }
    std::cout << result << '\n';
}
