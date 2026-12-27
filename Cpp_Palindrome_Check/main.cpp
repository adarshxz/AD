#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(const string& word) {
    for (size_t i = 0; i < word.size() / 2; ++i) {
        if (word[i] != word[word.size() - 1 - i]) return false;
    }
    return true;
}

int main() {
    string word;
    cout << "Enter a word: ";
    if (!(cin >> word)) {
        cout << "Invalid input.\n";
        return 1;
    }
    if (isPalindrome(word)) cout << "Palindrome\n";
    else cout << "Not a palindrome\n";
    return 0;
}
