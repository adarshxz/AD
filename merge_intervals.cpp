#include <algorithm>
#include <iostream>
#include <vector>

struct Interval {
    int start;
    int end;
};

// Merges all overlapping intervals: O(n log n) time, O(n) space.
std::vector<Interval> mergeIntervals(std::vector<Interval> intervals) {
    if (intervals.empty()) {
        return {};
    }

    std::sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) {
        if (a.start != b.start) return a.start < b.start;
        return a.end < b.end;
    });

    std::vector<Interval> merged;
    merged.push_back(intervals[0]);

    for (size_t i = 1; i < intervals.size(); ++i) {
        if (intervals[i].start <= merged.back().end) {
            merged.back().end = std::max(merged.back().end, intervals[i].end);
        } else {
            merged.push_back(intervals[i]);
        }
    }

    return merged;
}

int main() {
    int n;
    std::cout << "--- Merge Overlapping Intervals ---\n";
    std::cout << "Enter number of intervals: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cerr << "Invalid input! Number of intervals must be positive." << std::endl;
        return 1;
    }

    std::vector<Interval> intervals(n);
    std::cout << "Enter " << n << " intervals as 'start end' pairs:\n";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> intervals[i].start >> intervals[i].end) ||
            intervals[i].start > intervals[i].end) {
            std::cerr << "Invalid interval! Ensure start <= end." << std::endl;
            return 1;
        }
    }

    std::vector<Interval> merged = mergeIntervals(intervals);

    std::cout << "\nMerged Intervals (" << merged.size() << "):\n";
    for (size_t i = 0; i < merged.size(); ++i) {
        std::cout << "[" << merged[i].start << ", " << merged[i].end << "]"
                  << (i + 1 < merged.size() ? ", " : "\n");
    }

    return 0;
}
