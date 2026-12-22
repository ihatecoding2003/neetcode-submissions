class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        std::uint32_t reversed = 0;
        int i = 31;
        while (n != 0) {
            reversed += (n & 1) << i--;
            n >>= 1;
        }

        return reversed;
    }
};
