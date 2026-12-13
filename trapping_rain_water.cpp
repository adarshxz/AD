#include <algorithm>
#include <iostream>
#include <vector>

// Computes total units of trapped rain water using the two-pointer approach:
// O(n) time, O(1) extra space.
long long trapRainWater(const std::vector<int>& heights) {
    if (heights.size() < 3) {
        return 0;
    }

    int left = 0;
    int right = static_cast<int>(heights.size()) - 1;
    int leftMax = 0;
    int rightMax = 0;
    long long water = 0;

    while (left < right) {
        if (heights[left] <= heights[right]) {
            if (heights[left] >= leftMax) {
                leftMax = heights[left];
            } else {
                water += leftMax - heights[left];
            }
            left++;
        } else {
            if (heights[right] >= rightMax) {
                rightMax = heights[right];
            } else {
                water += rightMax - heights[right];
            }
            right--;
        }
    }

    return water;
}

int main() {
    int n;
    std::cout << "--- Trapping Rain Water (Two Pointers) ---\n";
    std::cout << "Enter number of elevation bars: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid input! Number of bars must be a positive integer." << std::endl;
        return 1;
    }

    std::vector<int> heights(n);
    std::cout << "Enter " << n << " non-negative bar heights: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> heights[i]) || heights[i] < 0) {
            std::cerr << "Invalid height! Must be a non-negative integer." << std::endl;
            return 1;
        }
    }

    long long trapped = trapRainWater(heights);
    std::cout << "\nTotal trapped rain water: " << trapped << " unit(s)." << std::endl;

    return 0;
}
