#include <iostream>
#include <vector>

// Generates the Collatz (3n + 1) sequence starting from n until it reaches 1.
std::vector<unsigned long long> generateCollatzSequence(unsigned long long n) {
    std::vector<unsigned long long> sequence;
    sequence.push_back(n);

    while (n > 1) {
        if (n % 2 == 0) {
            n /= 2;
        } else {
            n = 3 * n + 1;
        }
        sequence.push_back(n);
    }

    return sequence;
}

int main() {
    long long start;
    std::cout << "--- Collatz Conjecture (3n + 1) Sequence ---\n";
    std::cout << "Enter a positive integer: ";
    if (!(std::cin >> start) || start <= 0) {
        std::cerr << "Invalid input! Please enter a positive integer." << std::endl;
        return 1;
    }

    std::vector<unsigned long long> sequence =
        generateCollatzSequence(static_cast<unsigned long long>(start));

    std::cout << "\nSequence (" << (sequence.size() - 1) << " steps):\n";
    for (size_t i = 0; i < sequence.size(); ++i) {
        std::cout << sequence[i] << (i + 1 < sequence.size() ? " -> " : "\n");
    }

    return 0;
}
