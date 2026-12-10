class Solution {
public:
    double separateSquares(vector<vector<int>>& squares) {
        double low = 1e9, high = -1e9;
        double totalArea = 0.0;
        
        // Find vertical bounds and total area
        for (auto &sq : squares) {
            int x = sq[0], y = sq[1], l = sq[2];
            low = min(low, (double)y);
            high = max(high, (double)(y + l));
            totalArea += (double)l * l;
        }
        
        // Binary search
        for (int iter = 0; iter < 100; iter++) { // enough for 1e-5 precision
            double mid = (low + high) / 2.0;
            double above = 0.0;
            
            for (auto &sq : squares) {
                int y = sq[1], l = sq[2];
                double top = y + l;
                if (mid <= y) {
                    above += (double)l * l;
                } else if (mid >= top) {
                    // contributes nothing to above
                } else {
                    above += (top - mid) * l;
                }
            }
            
            if (above > totalArea / 2.0) {
                low = mid; // need to push line higher
            } else {
                high = mid; // need to push line lower
            }
        }
        
        return (low + high) / 2.0;
    }
};