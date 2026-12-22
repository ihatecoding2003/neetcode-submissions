class Solution {
public:
    int countOnes(int n) {
        int one_ct = 0;
        while (n != 0) {
            one_ct += (n & 1);
            n >>= 1;
        }

        return one_ct;
    }

    vector<int> countBits(int n) {
        vector<int> count(n + 1, 0);
        for (int i = 0; i <= n; i++) {
            count[i] = countOnes(i);
        }

        return count;
    }
};
