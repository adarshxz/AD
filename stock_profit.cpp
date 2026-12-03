#include <iostream>
#include <vector>

struct TradeResult {
    int maxProfit;
    int buyDay;
    int sellDay;
};

// Finds the maximum profit from one buy and one sell: O(n) time, O(1) space.
TradeResult maxProfitSingleTransaction(const std::vector<int>& prices) {
    if (prices.size() < 2) {
        return {0, -1, -1};
    }

    int minPrice = prices[0];
    int minDay = 0;
    int bestProfit = 0;
    int bestBuyDay = -1;
    int bestSellDay = -1;

    for (int i = 1; i < static_cast<int>(prices.size()); ++i) {
        int profit = prices[i] - minPrice;
        if (profit > bestProfit) {
            bestProfit = profit;
            bestBuyDay = minDay;
            bestSellDay = i;
        }
        if (prices[i] < minPrice) {
            minPrice = prices[i];
            minDay = i;
        }
    }

    return {bestProfit, bestBuyDay, bestSellDay};
}

int main() {
    int n;
    std::cout << "--- Best Time to Buy and Sell Stock ---\n";
    std::cout << "Enter number of days: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid input! Number of days must be positive." << std::endl;
        return 1;
    }

    std::vector<int> prices(n);
    std::cout << "Enter stock prices for " << n << " days: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> prices[i]) || prices[i] < 0) {
            std::cerr << "Invalid price! Must be a non-negative integer." << std::endl;
            return 1;
        }
    }

    TradeResult result = maxProfitSingleTransaction(prices);

    if (result.maxProfit > 0) {
        std::cout << "\nMaximum Profit: " << result.maxProfit << "\n";
        std::cout << "Buy on day " << (result.buyDay + 1) << " (price: " << prices[result.buyDay] << ")\n";
        std::cout << "Sell on day " << (result.sellDay + 1) << " (price: " << prices[result.sellDay] << ")\n";
    } else {
        std::cout << "\nNo profitable trade possible (Max Profit: 0).\n";
    }

    return 0;
}
