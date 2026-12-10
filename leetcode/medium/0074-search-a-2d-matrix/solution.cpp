class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r = matrix.size();    // num of rows
        int c = matrix[0].size(); // num of columns

        int row = -1; // a flag like variable to check for last row
        for (int i = 0; i < r; i++) {
            if (matrix[i][0] > target) {
                row = i - 1;
                break;
            }
        }

        if (row == -1) {
            if (matrix[r - 1][c - 1] <
                target) // if the greatest ele of matrix is < targe
            {
                return false;
            } else {
                row = r - 1;
            }
        }

        vector<int> v1 = matrix[row]; // vector holding our possible row
        int lo = 0;
        int hi = c - 1;
        while (lo <= hi) {
            int mid = (lo + hi) / 2;

            if (v1[mid] == target) {
                return true;
            }

            if (v1[mid] > target) {
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }

        return false;
    }
};