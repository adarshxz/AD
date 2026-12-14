#include <cmath>
#include <iomanip>
#include <iostream>

// Computes total amount using compound interest: A = P * (1 + r / n)^(n * t)
double calculateCompoundAmount(double principal, double annualRatePercent, int compoundsPerYear, double years) {
    double rate = annualRatePercent / 100.0;
    return principal * std::pow(1.0 + rate / compoundsPerYear, compoundsPerYear * years);
}

int main() {
    double principal, rate, years;
    int compoundsPerYear;

    std::cout << "--- Compound Interest Calculator ---\n";
    std::cout << "Enter principal amount: ";
    if (!(std::cin >> principal) || principal < 0) {
        std::cerr << "Invalid principal! Must be non-negative." << std::endl;
        return 1;
    }

    std::cout << "Enter annual interest rate (%): ";
    if (!(std::cin >> rate) || rate < 0) {
        std::cerr << "Invalid rate! Must be non-negative." << std::endl;
        return 1;
    }

    std::cout << "Enter compounding frequency per year (e.g., 1, 4, 12): ";
    if (!(std::cin >> compoundsPerYear) || compoundsPerYear <= 0) {
        std::cerr << "Invalid frequency! Must be a positive integer." << std::endl;
        return 1;
    }

    std::cout << "Enter time period (years): ";
    if (!(std::cin >> years) || years < 0) {
        std::cerr << "Invalid time! Must be non-negative." << std::endl;
        return 1;
    }

    double totalAmount = calculateCompoundAmount(principal, rate, compoundsPerYear, years);
    double interestEarned = totalAmount - principal;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\n--- Results ---\n";
    std::cout << "Compound Interest: " << interestEarned << "\n";
    std::cout << "Total Amount     : " << totalAmount << std::endl;

    return 0;
}
