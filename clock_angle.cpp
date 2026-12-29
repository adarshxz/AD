#include <algorithm>
#include <cmath>
#include <iostream>

// Find the smaller angle between the hands of a clock.
int main() {
    // Enter the hour (1 to 12) and minute (0 to 59).
    int hour, minute;
    if (!(std::cin >> hour >> minute) || hour < 1 || hour > 12 || minute < 0 || minute > 59) return 1;

    double hourAngle = (hour % 12) * 30 + minute * 0.5;
    double minuteAngle = minute * 6;
    double difference = std::abs(hourAngle - minuteAngle);
    std::cout << std::min(difference, 360 - difference) << '\n';
}
