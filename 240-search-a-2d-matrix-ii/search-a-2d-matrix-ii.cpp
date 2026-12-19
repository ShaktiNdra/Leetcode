class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if (matrix.empty() || matrix[0].empty())
            return false;

        int m = matrix.size();
        int n = matrix[0].size();

        for (int i = 0; i < m; i++) {
            int colStart = 0;
            int colEnd = n - 1;

            while (colStart <= colEnd) {
                int colMid = colStart + (colEnd - colStart) / 2;

                if (matrix[i][colMid] == target)
                    return true;

                if (matrix[i][colMid] > target)
                    colEnd = colMid - 1;
                else
                    colStart = colMid + 1;
            }
        }

        return false;
    }
};