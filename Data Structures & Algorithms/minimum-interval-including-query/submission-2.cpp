#include <set>
#include <numeric>

using Interval = std::vector<int>;

class Solution {
public:
    vector<int> minInterval(vector<Interval> intervals, vector<int>& queries) {
        const int n = intervals.size();
        const int m = queries.size();
        // sort intervals
        std::sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) { return a[0] < b[0]; });

        // sort queries
        std::vector<std::size_t> sorted_queries_indices(m, -1);
        std::iota(sorted_queries_indices.begin(), sorted_queries_indices.end(), 0);
        std::sort(sorted_queries_indices.begin(), sorted_queries_indices.end(), [&](const std::size_t i0, const std::size_t i1) {
            return queries[i0] < queries[i1];
        });

        std::set<Interval, decltype([](const Interval& a, const Interval& b) {
            int len_a = a[1] - a[0] + 1;
            int len_b = b[1] - b[0] + 1;

            // if the lengths are equal, prefer the smaller end value
            if (len_a == len_b) return a[1] < b[1];
            return len_a < len_b;
        })> active_intervals;

        // for each query
        // 2. remove any now "invalid" intervals 
        // 3. grab the std::lower_bound (or just begin())
        std::size_t interval_idx = 0;
        for (std::size_t query_idx : sorted_queries_indices) {
            int query = queries[query_idx];
            // printf("query = %d\n", query);

            // 1. add all new intervals sorted by [len(interval), right]
            while (interval_idx < n && intervals[interval_idx][0] <= query) {
                const auto& itvl = intervals[interval_idx++];

                if (itvl[1] >= query) active_intervals.insert(itvl);
            }

            // 2. remove any invalid intervals
            while (!active_intervals.empty() &&
                (*active_intervals.begin())[1] < query) {
                active_intervals.erase(active_intervals.begin());
            }

            // 3. grab lower bound / begin
            auto shortest_it = active_intervals.begin();
            if (shortest_it != active_intervals.end()) queries[query_idx] = (*shortest_it)[1] - (*shortest_it)[0] + 1;
            else queries[query_idx] = -1;
        }

        return queries;
    }
};
