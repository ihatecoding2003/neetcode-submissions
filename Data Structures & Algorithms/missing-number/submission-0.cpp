class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // a ^ a = 0
        // a ^ b ^ a = b
        // a ^ 0 = a
        // (i)^(i+1)^(...)^(n) is of form a^(a+1) = a^a + 1 = 0 + 1
        // so this would sum to the total size of nums i think?

        // xor the (index+1) and nums[i] and eventually it'll work out
        int rolling_xor = 0;
        for (std::size_t i = 0; i < nums.size(); i++) {
            rolling_xor ^= i + 1;
            rolling_xor ^= nums[i];
        }

        return rolling_xor;
    }
};
