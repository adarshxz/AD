#include <iostream>
#include <string>

// Add one to a nonnegative integer given as a string of decimal digits.
// Work directly with the digits so the integer can be arbitrarily long.
// Input: One decimal integer with no leading zeros, except for 0 itself.
// Output: The incremented integer.
// Example input: 1299
// Example output: 1300
// Complexity: O(n) time for n digits.
void addOne(std::string& digits) {
    for (auto digit = digits.rbegin(); digit != digits.rend(); ++digit) {
        if (*digit != '9') {
            ++(*digit);
            return;
        }
        *digit = '0';
    }

    digits.insert(digits.begin(), '1');
}

int main() {
    std::string digits;
    if (!(std::cin >> digits) || digits.find_first_not_of("0123456789") != std::string::npos ||
        (digits.size() > 1 && digits.front() == '0')) {
        return 1;
    }

    addOne(digits);
    std::cout << digits << '\n';
}
