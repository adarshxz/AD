#include <iostream>
#include <vector>
using namespace std;

int binarySearch(const vector<int>& numbers, int target) {
    int left = 0;
    int right = static_cast<int>(numbers.size()) - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (numbers[mid] == target) return mid;
        if (numbers[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    const vector<int> numbers = {10, 20, 30, 40, 50, 60, 70};
    int target;
    cout << "Enter a number to search: ";
    if (!(cin >> target)) {
        cout << "Invalid input.\n";
        return 1;
    }
    int index = binarySearch(numbers, target);
    if (index == -1) cout << "Number not found.\n";
    else cout << "Number found at index " << index << ".\n";
    return 0;
}
