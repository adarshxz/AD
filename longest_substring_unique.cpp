#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

// Finds the longest substring without repeating characters using a sliding window:
// O(n) time, O(1) space (fixed 256-entry ASCII table).
std::string longestUniqueSubstring(const std::string& s) {
    std::vector<int> lastSeen(256, -1);
    int left = 0;
    int bestStart = 0;
    int bestLen = 0;

    for (int right = 0; right < static_cast<int>(s.length()); ++right) {
        unsigned char ch = static_cast<unsigned char>(s[right]);
        if (lastSeen[ch] >= left) {
            left = lastSeen[ch] + 1;
        }
        lastSeen[ch] = right;

        int currentLen = right - left + 1;
        if (currentLen > bestLen) {
            bestLen = currentLen;
            bestStart = left;
        }
    }

    return s.substr(bestStart, bestLen);
}

int main() {
    std::string input;
    std::cout << "--- Longest Substring Without Repeating Characters ---\n";
    std::cout << "Enter a string: ";
    std::getline(std::cin, input);

    std::string result = longestUniqueSubstring(input);

    std::cout << "\nLongest Unique Substring: \"" << result << "\"\n";
    std::cout << "Length: " << result.length() << std::endl;

    return 0;
}
