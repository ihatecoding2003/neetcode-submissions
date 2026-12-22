/*
    for two points that are along the same diagonal, the difference in x == the difference in y

    is_diag(qx, qy, x, y) -> return abs(qx - x) - abs(qy - y) == 0
    
    now once we have a diagonal, we need to look for the existence of two points on the opposite diagonal

    those two points live at (qx, y), (x, qy)
        - store these in a hashmap for fast search, frequency count them because two identical points mean two squares.
        - freq[pt1] * freq[pt2] would give you the right number
*/
#include <unordered_map>
#include <utility>

using Point = std::pair<int, int>;
struct PointHash {
    std::size_t operator()(const Point& pt) const {
        // quantize
        return pt.first * 1001 + pt.second;
    }
};

class CountSquares {
public:
    CountSquares() {}
    
    void add(std::vector<int> point) {
        // x, y
        points_[{point[0], point[1]}]++;
    }
    
    int count(std::vector<int> point) {
        int count = 0;
        int qx = point[0];
        int qy = point[1];

        for (const auto& [pt, freq] : points_) {
            const auto& [x, y] = pt;
            if (std::abs(qx - x) == std::abs(qy - y) && qx != x) {
                // search for opposite diag points
                Point pt1 = {qx, y};
                Point pt2 = {x, qy};

                if (points_.contains(pt1) && points_.contains(pt2)) {
                    count += freq * points_[pt1] * points_[pt2];
                }
            }
        }

        return count;
    }

private:
    std::unordered_map<Point, int, PointHash> points_;
};
