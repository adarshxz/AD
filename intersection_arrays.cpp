#include <iostream>
#include <unordered_set>
#include <vector>

// Returns the distinct common elements of two arrays: O(n + m) average time.
std::vector<int> findIntersection(const std::vector<int>& arr1, const std::vector<int>& arr2) {
    std::unordered_set<int> set1(arr1.begin(), arr1.end());
    std::unordered_set<int> resultSet;
    std::vector<int> intersection;

    for (int num : arr2) {
        if (set1.count(num) && resultSet.insert(num).second) {
            intersection.push_back(num);
        }
    }

    return intersection;
}

int main() {
    int n, m;
    std::cout << "--- Intersection of Two Arrays ---\n";

    std::cout << "Enter size of first array: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid array size! Must be a positive integer." << std::endl;
        return 1;
    }
    std::vector<int> arr1(n);
    std::cout << "Enter " << n << " integers for first array: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> arr1[i])) {
            std::cerr << "Invalid integer input!" << std::endl;
            return 1;
        }
    }

    std::cout << "Enter size of second array: ";
    if (!(std::cin >> m) || m <= 0) {
        std::cerr << "Invalid array size! Must be a positive integer." << std::endl;
        return 1;
    }
    std::vector<int> arr2(m);
    std::cout << "Enter " << m << " integers for second array: ";
    for (int j = 0; j < m; ++j) {
        if (!(std::cin >> arr2[j])) {
            std::cerr << "Invalid integer input!" << std::endl;
            return 1;
        }
    }

    std::vector<int> common = findIntersection(arr1, arr2);

    if (common.empty()) {
        std::cout << "\nNo common elements found between the two arrays." << std::endl;
    } else {
        std::cout << "\nDistinct Common Elements: ";
        for (size_t i = 0; i < common.size(); ++i) {
            std::cout << common[i] << (i + 1 < common.size() ? " " : "\n");
        }
    }

    return 0;
}
