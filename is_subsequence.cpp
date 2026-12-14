#include <cstddef>
#include <iostream>
#include <string>

// Check whether the characters of a candidate appear in a text in the
// same order. You may skip characters in the text.
// Input: The candidate on the first line and the text on the second line.
// Output: YES if the candidate is a subsequence, or NO otherwise.
// Example input: ace on the first line, abcde on the second line.
// Example output: YES
// The search takes O(n) time for a text of length n and O(1) extra space.
bool isSubsequence(const std::string& candidate, const std::string& text) {
    std::size_t matched = 0;
    for (char character : text) {
        if (matched == candidate.size()) {
            break;
        }
        if (character == candidate[matched]) {
            ++matched;
        }
    }
    return matched == candidate.size();
}

int main() {
    std::string candidate;
    std::string text;
    if (!std::getline(std::cin, candidate) || !std::getline(std::cin, text)) {
        return 1;
    }

    std::cout << (isSubsequence(candidate, text) ? "YES\n" : "NO\n");
}
