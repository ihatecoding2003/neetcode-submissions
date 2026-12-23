/*
    right, down, left, up
    repeat with changing bounds

    after moving right to "right" finishes, your "top" goes down (increases) by one
    after moving down to "bottom", your "right" goes left (decrease) by one
    after moving left to "left", your "bottom" goes up (decrease) by one
    after moving up finishes, you move right, updating "left" ++

    repeat until no more movement possible
*/
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        const int rows = matrix.size();
        const int cols = matrix[0].size();
        std::vector<int> spiral(rows * cols, -101);


        int top = 0;
        int bottom = rows;
        int right = cols;
        int left = 0;

        int r{0}, c{0};
        int i = 0;

        while (i < rows * cols) {
            // right
            while (c < right && i < rows * cols) {
                spiral[i++] = matrix[r][c];
                c++;
            }
            r++;
            c--;
            top++;
            // down
            while (r < bottom && i < rows * cols) {
                spiral[i++] = matrix[r][c];
                r++;
            }
            c--;
            r--;
            right--;

            if (top > bottom || left > right) break;

            // left
            while (c >= left && i < rows * cols) {
                spiral[i++] = matrix[r][c];
                c--;
            }
            r--;
            c++;
            bottom--;
            // up
            while (r >= top && i < rows * cols) {
                spiral[i++] = matrix[r][c];
                r--;
            }
            c++;
            r++;
            left++;
        }

        return spiral;
    }
};
