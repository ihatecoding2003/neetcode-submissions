class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = static_cast<int>(matrix.size());

        // i, j -> (j, n - 1 - i)
        auto print_mat = [&]() {
            for (const auto& row : matrix) {
                for (auto v : row) {
                    printf("%d ", v);
                }
                printf("\n");
            }
        };

        int left = 0;
        int right = n - 1;
        int top = 0;
        int bottom = n - 1;
        while (left < right) {
            for (int i = 0; i < right - left; i++) {
                int& tl = matrix[top][left + i];
                int& tr = matrix[top + i][right];
                int& bl = matrix[bottom - i][left];
                int& br = matrix[bottom][right - i];

                int tmp = tl;
                tl = bl;
                bl = br;
                br = tr;
                tr = tmp;
            }

            left++;
            right--;
            top++;
            bottom--;
        }

        // print_mat();
    }
};
