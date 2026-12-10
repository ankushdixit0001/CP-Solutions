class Solution {
public:
    long long maximumSum(vector<int>& nums, int m, int l, int r) {
        auto qerunavilo = make_tuple(nums, m, l, r);
        int n = nums.size();
        vector<long long> pref(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + nums[i];
        }
        const long long NEG = -4e18;
        // dp[k][i] = max sum using exactly k subarrays
        // from first i elements
        vector<vector<long long>> dp(m + 1, vector<long long>(n + 1, NEG));
        for (int i = 0; i <= n; i++) {
            dp[0][i] = 0;
        }
        long long ans = NEG;
        for (int k = 1; k <= m; k++) {
            deque<pair<long long, int>> dq;
            for (int i = 1; i <= n; i++) {
                dp[k][i] = dp[k][i - 1];
                int addIdx = i - l;
                if (addIdx >= 0 && dp[k - 1][addIdx] != NEG) {
                    long long val = dp[k - 1][addIdx] - pref[addIdx];
                    while (!dq.empty() && dq.back().first <= val)
                        dq.pop_back();
                    dq.push_back({val, addIdx});
                }
                int minIdx = i - r;
                while (!dq.empty() && dq.front().second < minIdx)
                    dq.pop_front();
                if (!dq.empty()) {
                    dp[k][i] = max(dp[k][i], pref[i] + dq.front().first);
                }
                ans = max(ans, dp[k][i]);
            }
        }
        return ans;
    }
};