#include <cctype>
#include <iostream>
#include <string>

// Shifts alphabetical characters by 'shift' positions while preserving case and non-letters.
std::string caesarTransform(const std::string& text, int shift) {
    int normalizedShift = ((shift % 26) + 26) % 26;
    std::string result = text;

    for (char& ch : result) {
        unsigned char uch = static_cast<unsigned char>(ch);
        if (std::isupper(uch)) {
            ch = static_cast<char>('A' + (ch - 'A' + normalizedShift) % 26);
        } else if (std::islower(uch)) {
            ch = static_cast<char>('a' + (ch - 'a' + normalizedShift) % 26);
        }
    }

    return result;
}

int main() {
    std::string message;
    int shift;

    std::cout << "--- Caesar Cipher (Encrypt & Decrypt) ---\n";
    std::cout << "Enter message: ";
    std::getline(std::cin, message);

    std::cout << "Enter shift key (integer): ";
    if (!(std::cin >> shift)) {
        std::cerr << "Invalid shift key! Please enter an integer." << std::endl;
        return 1;
    }

    std::string encrypted = caesarTransform(message, shift);
    std::string decrypted = caesarTransform(encrypted, -shift);

    std::cout << "\nOriginal : " << message << "\n";
    std::cout << "Encrypted: " << encrypted << "\n";
    std::cout << "Decrypted: " << decrypted << "\n";

    return 0;
}
