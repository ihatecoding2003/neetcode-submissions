/*
    a=5 b=3

    0011
    0101
    ----
    1000

    a&b = 0001
    a|b = 0111
    a^b = 0110

    carry = a&b << 1 which makes sense, if you slide where they are equal to the left you know
    and a^b represents where new ones should be put

    so basically we want to get the sum of the carry and the a^b repeatedly until one decreases sufficiently

    so getSum(a&b<<1, a^b) and in this case our b can be the carry because eventually there are none left
*/

class Solution {
public:
    int getSum(int a, int b) {
        if (b == 0) return a;

        int carry = (a & b) << 1;
        return getSum(a ^ b, carry);
    }
};
