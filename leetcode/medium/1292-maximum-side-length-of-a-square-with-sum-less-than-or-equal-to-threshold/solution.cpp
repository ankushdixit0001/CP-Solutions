#define ll long long int
#define vi vector<int>
#define vvi vector<vi>
#define vl vector<ll>
#define vvl vector<vl>

class Solution {
public:
    int maxSideLength(vector<vector<int>>& mat, int threshold) {
        int n = mat.size(), m = mat[0].size();
        
        // Step 1: Create prefix sum matrix
        vvl preSum(n, vl(m, 0));
        
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                // Start with current cell value
                preSum[i][j] = 1ll * mat[i][j];
                
                // Add prefix sum from above row
                if (i > 0)
                    preSum[i][j] += preSum[i - 1][j];
                
                // Add prefix sum from left column
                if (j > 0)
                    preSum[i][j] += preSum[i][j - 1];
                
                // Subtract the diagonal element (added twice)
                if (i > 0 and j > 0)
                    preSum[i][j] -= preSum[i - 1][j - 1];
            }
        } // Prefix sum calculation complete
        
        // Step 2: Search for maximum square size
        int mine = min(n, m); // Maximum possible square side length
        
        // Search from largest to smallest square
        for (int k = mine - 1; k >= 0; --k) {
            // k represents sideLength-1 (0-indexed offset)
            
            // Check all possible squares of size (k+1) in the matrix
            for (int i = n - 1; i >= 0; --i) {
                for (int j = m - 1; j >= 0; --j) {
                    // Check if square fits within matrix bounds
                    if (i - k >= 0 and j - k >= 0) {
                        
                        // Calculate sum of square using prefix sums
                        ll sum = preSum[i][j];
                        
                        // Remove area above the square
                        if (i - k - 1 >= 0)
                            sum -= preSum[i - k - 1][j];
                        
                        // Remove area left of the square
                        if (j - k - 1 >= 0)
                            sum -= preSum[i][j - k - 1];
                        
                        // Add back the doubly subtracted top-left corner
                        if (i - k - 1 >= 0 and j - k - 1 >= 0)
                            sum += preSum[i - k - 1][j - k - 1];
                        
                        // Check if this square meets the threshold condition
                        if (sum <= 1ll * threshold) {
                            // k is sideLength-1, so return sideLength
                            return k + 1;
                        }
                    }
                }
            }
        }
        
        // No valid square found
        return 0;
    }
};