#include <ranges>
using Interval = std::vector<int>;

class Solution {
public:
    int eraseOverlapIntervals(vector<Interval> intervals) {
        const int n = intervals.size();
        int latest_ending_idx = 0;

        std::sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) {
            return a[0] < b[0]; // a ordered before b
        });

        int new_intervals = 0;
        int prev_end = intervals[0][1];
        // for (const auto& interval : intervals | std::views::drop(1)) {
        for (int i = 1; i < n; i++) {
            const auto& cur_itvl = intervals[i];
            // remove the one with the latest end time if no overlap
            if (cur_itvl[0] >= prev_end) {
                prev_end = cur_itvl[1];
            }
            else {
                new_intervals++;
                prev_end = std::min(prev_end, cur_itvl[1]);
            }
        }

        return new_intervals;
    }
};
