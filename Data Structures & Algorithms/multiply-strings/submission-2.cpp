class Solution {
public:
    string multiply(string num1, string num2) {
        int m = static_cast<int>(num1.size());
        int n = static_cast<int>(num2.size());

        if (num1 == "0" || num2 == "0") return "0";
        
        std::vector<int> res(m + n, 0);

        for (int i = n - 1; i >= 0; i--) {
            int vi = num2[i] - '0';
            
            for (int j = m - 1; j >= 0; j--) {
                int vj = num1[j] - '0';

                int product = vi * vj;

                res[i + j + 1] += product;
                res[i + j] += res[i + j + 1] / 10;
                res[i + j + 1] %= 10;
            }
        }

        std::string str_res;
        int i = 0;
        while (res[i] == 0) i++;
        while (i < m + n) str_res += res[i++] + '0'; 

        return str_res;
    }
};
