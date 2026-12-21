#include <iostream>
#include <vector>

// Generates the first 'count' terms of the Tribonacci sequence:
// T(0) = 0, T(1) = 1, T(2) = 1, T(n) = T(n-1) + T(n-2) + T(n-3).
std::vector<unsigned long long> generateTribonacci(int count) {
    std::vector<unsigned long long> seq;
    if (count <= 0) {
        return seq;
    }

    seq.reserve(count);
    for (int i = 0; i < count; ++i) {
        if (i == 0) {
            seq.push_back(0);
        } else if (i == 1 || i == 2) {
            seq.push_back(1);
        } else {
            seq.push_back(seq[i - 1] + seq[i - 2] + seq[i - 3]);
        }
    }

    return seq;
}

int main() {
    int n;
    std::cout << "--- Tribonacci Sequence Generator ---\n";
    std::cout << "Enter number of terms (1 to 73): ";
    if (!(std::cin >> n) || n <= 0 || n > 73) {
        std::cerr << "Invalid input! Please enter an integer between 1 and 73." << std::endl;
        return 1;
    }

    std::vector<unsigned long long> terms = generateTribonacci(n);
    std::cout << "\nFirst " << n << " Tribonacci terms:\n";
    for (size_t i = 0; i < terms.size(); ++i) {
        std::cout << terms[i] << (i + 1 < terms.size() ? " " : "\n");
    }

    return 0;
}
