#include <algorithm>
#include <iostream>
#include <vector>

// Computes the minimum number of coins required to make 'amount' using DP:
// O(amount * numCoins) time, O(amount) space. Returns -1 if impossible.
int minCoins(const std::vector<int>& coins, int amount) {
    const int INF = amount + 1;
    std::vector<int> dp(amount + 1, INF);
    dp[0] = 0;

    for (int i = 1; i <= amount; ++i) {
        for (int coin : coins) {
            if (coin > 0 && i >= coin) {
                dp[i] = std::min(dp[i], dp[i - coin] + 1);
            }
        }
    }

    return dp[amount] > amount ? -1 : dp[amount];
}

int main() {
    int n, amount;
    std::cout << "--- Minimum Coin Change (Dynamic Programming) ---\n";
    std::cout << "Enter number of coin denominations: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid input! Number of denominations must be positive." << std::endl;
        return 1;
    }

    std::vector<int> coins(n);
    std::cout << "Enter " << n << " coin denominations: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> coins[i]) || coins[i] <= 0) {
            std::cerr << "Invalid coin value! Must be a positive integer." << std::endl;
            return 1;
        }
    }

    std::cout << "Enter target amount: ";
    if (!(std::cin >> amount) || amount < 0) {
        std::cerr << "Invalid amount! Must be a non-negative integer." << std::endl;
        return 1;
    }

    int result = minCoins(coins, amount);
    if (result != -1) {
        std::cout << "\nMinimum coins needed to make " << amount << ": " << result << std::endl;
    } else {
        std::cout << "\nCannot make amount " << amount << " with the given denominations." << std::endl;
    }

    return 0;
}
