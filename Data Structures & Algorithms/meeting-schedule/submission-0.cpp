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

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        std::sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b){
            return a.start < b.start;
        });

        std::priority_queue<Interval, std::vector<Interval>, decltype([](const Interval& a, const Interval& b) {
            return a.end > b.end;
        })> pq;

        for (const Interval& itvl : intervals) {
            // remove all stale intervals
            while (!pq.empty() && pq.top().end <= itvl.start) pq.pop();

            pq.push(itvl);

            if (pq.size() > 1) return false;
        }

        return true;
    }
};
