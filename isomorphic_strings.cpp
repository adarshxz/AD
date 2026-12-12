#include <iostream>
#include <string>
#include <vector>

// Checks if two strings are isomorphic (bijective character mapping):
// O(n) time, O(1) space.
bool areIsomorphic(const std::string& s, const std::string& t) {
    if (s.length() != t.length()) {
        return false;
    }

    std::vector<int> mapS(256, -1);
    std::vector<int> mapT(256, -1);

    for (size_t i = 0; i < s.length(); ++i) {
        unsigned char c1 = static_cast<unsigned char>(s[i]);
        unsigned char c2 = static_cast<unsigned char>(t[i]);

        if (mapS[c1] == -1 && mapT[c2] == -1) {
            mapS[c1] = c2;
            mapT[c2] = c1;
        } else if (mapS[c1] != c2 || mapT[c2] != c1) {
            return false;
        }
    }

    return true;
}

int main() {
    std::string s, t;
    std::cout << "--- Isomorphic Strings Checker ---\n";
    std::cout << "Enter first string : ";
    std::getline(std::cin, s);
    std::cout << "Enter second string: ";
    std::getline(std::cin, t);

    if (areIsomorphic(s, t)) {
        std::cout << "\n\"" << s << "\" and \"" << t << "\" ARE isomorphic." << std::endl;
    } else {
        std::cout << "\n\"" << s << "\" and \"" << t << "\" are NOT isomorphic." << std::endl;
    }

    return 0;
}
