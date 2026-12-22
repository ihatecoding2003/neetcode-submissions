class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int rolling_xor = nums[0];
        for (std::size_t i = 1; i < nums.size(); i++) {
            rolling_xor ^= nums[i];
        }

        return rolling_xor;
    }
};
