#include <iostream>

// Convert a percentage score to a letter grade.
int main() {
    int score;
    if (!(std::cin >> score) || score < 0 || score > 100) return 1;

    char grade;
    if (score >= 90) grade = 'A';
    else if (score >= 80) grade = 'B';
    else if (score >= 70) grade = 'C';
    else if (score >= 60) grade = 'D';
    else grade = 'F';

    std::cout << grade << '\n';
}
