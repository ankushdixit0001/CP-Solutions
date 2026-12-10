class Solution {
public:
    static bool compare(const vector<int>& a, const vector<int>& b) {
        return a[0] < b[0];
    }

    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), compare);

        int n = intervals.size();
        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            int first = intervals[i][0];
            int second = intervals[i][1];
            while (i + 1 < n && intervals[i + 1][0] <= second) {
                second = max(second, intervals[i + 1][1]);
                i++;
            }
            ans.push_back({first, second});
        }
        return ans;
    }
};