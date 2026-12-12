#include <algorithm>
#include <iostream>
#include <vector>

struct WaterResult {
    long long maxArea;
    int leftIndex;
    int rightIndex;
};

// Finds two lines that together with the x-axis form a container holding the most water:
// Two-pointer approach in O(n) time and O(1) space.
WaterResult maxWaterContainer(const std::vector<int>& heights) {
    int left = 0;
    int right = static_cast<int>(heights.size()) - 1;
    WaterResult best{0, -1, -1};

    while (left < right) {
        long long width = right - left;
        long long height = std::min(heights[left], heights[right]);
        long long area = width * height;

        if (area > best.maxArea) {
            best = {area, left, right};
        }

        if (heights[left] < heights[right]) {
            left++;
        } else {
            right--;
        }
    }

    return best;
}

int main() {
    int n;
    std::cout << "--- Container With Most Water (Two Pointers) ---\n";
    std::cout << "Enter number of vertical lines: ";
    if (!(std::cin >> n) || n < 2) {
        std::cerr << "Invalid input! At least 2 lines are required." << std::endl;
        return 1;
    }

    std::vector<int> heights(n);
    std::cout << "Enter " << n << " non-negative heights: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> heights[i]) || heights[i] < 0) {
            std::cerr << "Invalid height! Must be a non-negative integer." << std::endl;
            return 1;
        }
    }

    WaterResult result = maxWaterContainer(heights);

    std::cout << "\nMaximum Water Area: " << result.maxArea << "\n";
    if (result.leftIndex != -1) {
        std::cout << "Between indices " << result.leftIndex << " (height " << heights[result.leftIndex]
                  << ") and " << result.rightIndex << " (height " << heights[result.rightIndex] << ")\n";
    }

    return 0;
}
