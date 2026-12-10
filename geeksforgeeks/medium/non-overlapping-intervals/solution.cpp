class Solution {
  public:
    int minRemoval(vector<vector<int>> &intervals) {
        // Sort intervals by end time for greedy selection
        sort(intervals.begin(), intervals.end(), [](const vector<int> &a, const vector<int> &b) {
            return a[1] < b[1];
        });

        int count = 0;           // Count of non-overlapping intervals
        int lastEnd = INT_MIN;   // End time of last selected interval

        for (const auto &interval : intervals) {
            if (interval[0] >= lastEnd) {
                // Non-overlapping, keep it
                lastEnd = interval[1];
                count++;
            }
            // Else, overlapping — skip (i.e., remove)
        }

        // Total removals = total intervals - non-overlapping ones
        return intervals.size() - count;
    }
};