#include <iostream>
#include <string>
#include <utility>
#include <vector>

// Converts an integer in [1, 3999] to its standard Roman numeral representation.
std::string intToRoman(int num) {
    const std::vector<std::pair<int, std::string>> values = {
        {1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"},
        {100, "C"},  {90, "XC"},  {50, "L"},  {40, "XL"},
        {10, "X"},   {9, "IX"},   {5, "V"},   {4, "IV"},
        {1, "I"}
    };

    std::string roman;
    for (const auto& entry : values) {
        while (num >= entry.first) {
            roman += entry.second;
            num -= entry.first;
        }
    }

    return roman;
}

int main() {
    int num;
    std::cout << "--- Integer to Roman Numeral Converter ---\n";
    std::cout << "Enter an integer between 1 and 3999: ";
    if (!(std::cin >> num) || num < 1 || num > 3999) {
        std::cerr << "Invalid input! Please enter an integer in the range 1..3999." << std::endl;
        return 1;
    }

    std::cout << num << " in Roman numerals is " << intToRoman(num) << std::endl;
    return 0;
}
