#include <cmath>
#include <iostream>

int main() {
    double side_a, side_b, angle_degrees;

    std::cout << "Enter the two side lengths and included angle in degrees: ";
    std::cin >> side_a >> side_b >> angle_degrees;

    if (side_a < 0 || side_b < 0 || angle_degrees < 0 || angle_degrees > 180) {
        std::cout << "Enter nonnegative side lengths and an angle from 0 to 180." << std::endl;
        return 1;
    }

    constexpr double pi = 3.141592653589793;
    const double angle_radians = angle_degrees * pi / 180.0;
    const double diagonal = std::sqrt(side_a * side_a + side_b * side_b +
                                      2 * side_a * side_b * std::cos(angle_radians));
    std::cout << "Diagonal length: " << diagonal << std::endl;
    return 0;
}
