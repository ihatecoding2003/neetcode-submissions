class Solution {
public:
    int hammingWeight(uint32_t n) {
        int one_ct = 0;
        while (n != 0) {
            one_ct += (n & 1);
            n >>= 1;
        }

        return one_ct;
    }
};
