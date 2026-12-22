class Solution {
public:
    int reverse(int x) {
        int res = 0;
        while (x != 0) {
            int digit = x % 10;
            if (res > 214748364 || res == 214748364 && digit > 7) return 0;
            if (res < -214748364 || res == -214748364 && digit < -8) return 0;
            
            res *= 10;
            res += digit;

            x /= 10;
        }

        return res;
    }
};
