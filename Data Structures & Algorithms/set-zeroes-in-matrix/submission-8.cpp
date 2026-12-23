/*
    when find a zero at matrix[r][c]

    set matrix[0][c] = 0
    set matrix[r][0] = 0

    then

    for each row r
        for each column c
            if matrix[r][0] == 0 || matrix[0][c] == 0:
                matrix[r][c] = 0
*/ 
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        std::size_t m = matrix.size();
        std::size_t n = matrix[0].size();
        
        auto print_vec = [&]() {
            // for (const auto& row : matrix) {
            //     for (const auto& v : row) {
            //         printf("%d ", v);
            //     }
            //     printf("\n");
            // }
        };

        bool set_top_row_zeroes = false;
        bool set_top_col_zeroes = false;
        for (std::size_t r = 0; r < m; r++) {
            for (std::size_t c = 0; c < n; c++) {
                if (matrix[r][c] == 0) {
                    if (r == 0) set_top_row_zeroes = true;
                    if (c == 0) set_top_col_zeroes = true;

                    matrix[0][c] = 0;
                    matrix[r][0] = 0;
                }
            }
        }
        print_vec();
        for (std::size_t r = 1; r < m; r++) {
            for (std::size_t c = 1; c < n; c++) {
                if (matrix[r][0] == 0 || matrix[0][c] == 0) {
                    matrix[r][c] = 0;
                }
            }
        }

        if (set_top_row_zeroes) {
            for (std::size_t c = 0; c < n; c++) matrix[0][c] = 0;
        }
        if (set_top_col_zeroes) {
            for (std::size_t r = 0; r < m; r++) matrix[r][0] = 0;
        }
        printf("---\n");
        print_vec();
    }
};
