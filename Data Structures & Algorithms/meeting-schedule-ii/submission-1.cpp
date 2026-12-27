/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

/*
    if all intervals are disjoint, 1 room is required
    if intervals i and j overlap, 2 rooms are required at minimum
    if intervals i and j overlap, and j and k overlap, but i and k do not, 2 rooms are required still
    if i,j,k overlap, 3 are required

    basically for each timestamp, there are n intervals belonging to that slice
        we want to know the max(intervals[t] for t in range(0, 1,000,000))

    but thats not feasible because for 100,000 intervals * 1,000,000 values incrementing a counter would take
    pretty long

    we could instead add intervals into a window and we kinda can keep the max size window
        - sort intervals by starting
        - for all intervals
            - pop all intervals with an end time that i s <= start time because it is non overlapping now
            - add to the window (priority queue by most recent end time)
            - update max

*/

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int n = intervals.size();
        int max_window_sz = 0;

        // we want the lowest end time, so a minheap, which is std::greater - if a > b, a has more priority and goes first
        std::priority_queue<Interval, std::vector<Interval>, decltype([](const Interval& a, const Interval& b) {
            // equal doesnt matter i dont think?
            return a.end > b.end;
        })> pq;

        // sort intervals
        std::sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) {
            return a.start < b.start;
        });

        for (const auto& itvl : intervals) {
            // pop all intervals with an end time that i s <= start time because it is non overlapping now
            while (!pq.empty() && pq.top().end <= itvl.start) {
                pq.pop();
            }

            // add to the window (priority queue by most recent end time)
            pq.push(itvl);
            
            max_window_sz = std::max<int>(max_window_sz, pq.size());
        }

        return max_window_sz;
    }
};
