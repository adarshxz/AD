#include <iostream>

int main() {
    char ch;
    std::cout << "Enter a character: ";
    if (!(std::cin >> ch)) {
        std::cerr << "Invalid input!" << std::endl;
        return 1;
    }

    std::cout << "ASCII value of '" << ch << "' is " << static_cast<int>(static_cast<unsigned char>(ch))
              << std::endl;
    return 0;
}
