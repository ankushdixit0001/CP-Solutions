class Solution {
  public:
    vector<vector<int>> mergeOverlap(vector<vector<int>>& arr) {
        if (arr.empty()) return {};

        // Step 1: Sort intervals by start time
        sort(arr.begin(), arr.end());

        vector<vector<int>> merged;
        merged.push_back(arr[0]);

        // Step 2: Merge overlapping intervals
        for (int i = 1; i < arr.size(); ++i) {
            if (arr[i][0] <= merged.back()[1]) {
                // Overlap: merge with last interval
                merged.back()[1] = max(merged.back()[1], arr[i][1]);
            } else {
                // No overlap: add new interval
                merged.push_back(arr[i]);
            }
        }

        return merged;
    }
};