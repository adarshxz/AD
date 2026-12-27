#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main() {
    vector<int> numbers = {64, 34, 25, 12, 22, 11, 90};
    for (size_t i = 0; i + 1 < numbers.size(); ++i) {
        bool swapped = false;
        for (size_t j = 0; j + 1 < numbers.size() - i; ++j) {
            if (numbers[j] > numbers[j + 1]) {
                swap(numbers[j], numbers[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;
    }
    cout << "Sorted array: ";
    for (int number : numbers) cout << number << ' ';
    cout << '\n';
    return 0;
}
