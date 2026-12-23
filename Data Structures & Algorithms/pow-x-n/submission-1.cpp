class Solution {
public:
    double pow_helper(double x, long long n) {
        if (n == 0) return 1.0;
        if (n == 1) return x;

        // at this point we have x^n, we know x^n = x^(n/2) * x^(n/2)
        double xn_half = pow_helper(x, n / 2);

        // if n is odd, x^n = x * x^(n/2) * x^(n/2)
        if (n % 2 == 1) return x * xn_half * xn_half;
        
        // if even, x^n = x^(n/2) * x^(n/2)
        return xn_half * xn_half;
    }


    double myPow(double x, int n) {
        double answer = pow_helper(x, std::abs(n));
        if (n < 0) answer = 1.0 / answer;
        
        return answer;
    }
};
