/*
    Given a positive integer, replace it with the sum of the squares of its digits.

    Repeat until equals 1, or loops infinitely in a cycle which does not include 1.
*/

class Solution {
public:
    int sum_of_squares(int n) {
        int sum = 0;
        while (n > 0) {
            int digit = n % 10;
            sum += digit * digit;

            n /= 10;
        }

        return sum;
    }

    bool isHappy(int n) {
        std::unordered_set<int> seen;
        while (n != 1) {
            n = sum_of_squares(n);
            
            if (seen.contains(n)) return false;
            seen.insert(n);
        }

        return true;
    }
};
