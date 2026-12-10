class Solution {
  public:
    // Helper function to check if cows can be placed with at least 'minDist' between them
    bool canPlaceCows(vector<int> &stalls, int k, int minDist) {
        int count = 1; // First cow placed at the first stall
        int lastPos = stalls[0];

        for (int i = 1; i < stalls.size(); i++) {
            if (stalls[i] - lastPos >= minDist) {
                count++;
                lastPos = stalls[i];
                if (count == k) return true;
            }
        }
        return false;
    }

    int aggressiveCows(vector<int> &stalls, int k) {
        sort(stalls.begin(), stalls.end()); // Sort stall positions

        int low = 1; // Minimum possible distance
        int high = stalls.back() - stalls.front(); // Maximum possible distance
        int ans = 0;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (canPlaceCows(stalls, k, mid)) {
                ans = mid;      // Try for a larger minimum distance
                low = mid + 1;
            } else {
                high = mid - 1; // Try for a smaller minimum distance
            }
        }
        return ans;
    }
};