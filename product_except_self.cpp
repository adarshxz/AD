#include <iostream>
#include <vector>

// Computes product of all elements except nums[i] without division:
// O(n) time, O(1) extra space (excluding output vector).
std::vector<long long> productExceptSelf(const std::vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    std::vector<long long> result(n, 1);

    // Prefix products
    long long prefix = 1;
    for (int i = 0; i < n; ++i) {
        result[i] = prefix;
        prefix *= nums[i];
    }

    // Suffix products
    long long suffix = 1;
    for (int i = n - 1; i >= 0; --i) {
        result[i] *= suffix;
        suffix *= nums[i];
    }

    return result;
}

int main() {
    int n;
    std::cout << "--- Product of Array Except Self ---\n";
    std::cout << "Enter number of elements: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid array size! Must be a positive integer." << std::endl;
        return 1;
    }

    std::vector<int> nums(n);
    std::cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> nums[i])) {
            std::cerr << "Invalid integer input!" << std::endl;
            return 1;
        }
    }

    std::vector<long long> result = productExceptSelf(nums);

    std::cout << "\nOutput Array: ";
    for (size_t i = 0; i < result.size(); ++i) {
        std::cout << result[i] << (i + 1 < result.size() ? " " : "\n");
    }

    return 0;
}
