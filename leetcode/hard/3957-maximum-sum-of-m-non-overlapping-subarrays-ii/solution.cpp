class Solution {
    // Helper function to find the max sum and min subarrays used for a given penalty C
    pair<long long, int> solve(long long C, const vector<int>& nums, int l, int r, const vector<long long>& pref) {
        int n = nums.size();
        // dp[i] = {max sum, min subarrays used}
        vector<pair<long long, int>> dp(n + 1, {0, 0});
        deque<int> dq;
        
        for (int i = 1; i <= n; i++) {
            dp[i] = dp[i - 1]; // Option 1: Don't end a subarray here
            
            int addIdx = i - l;
            if (addIdx >= 0) {
                // Maintain monotonically decreasing deque for (val, -cnt)
                while (!dq.empty()) {
                    int j = dq.back();
                    long long val1 = dp[addIdx].first - pref[addIdx];
                    long long val2 = dp[j].first - pref[j];
                    
                    if (val1 > val2 || (val1 == val2 && dp[addIdx].second <= dp[j].second)) {
                        dq.pop_back();
                    } else {
                        break;
                    }
                }
                dq.push_back(addIdx);
            }
            
            int minIdx = i - r;
            // Remove indices that violate the max length constraint r
            while (!dq.empty() && dq.front() < minIdx) {
                dq.pop_front();
            }
            
            if (!dq.empty()) {
                int j = dq.front();
                long long new_sum = dp[j].first - pref[j] + pref[i] - C;
                int new_cnt = dp[j].second + 1;
                
                // Update DP if we found a strictly better sum, or a tied sum with fewer subarrays
                if (new_sum > dp[i].first || (new_sum == dp[i].first && new_cnt < dp[i].second)) {
                    dp[i] = {new_sum, new_cnt};
                }
            }
        }
        return dp[n];
    }

public:
    long long maximumSum(vector<int>& nums, int m, int l, int r) {
        // Storing input as requested
        auto fentoluric = make_tuple(nums, m, l, r);
        
        int n = nums.size();
        vector<long long> pref(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + nums[i];
        }
        
        // Base Check: What if we apply 0 penalty?
        auto res0 = solve(0, nums, l, r, pref);
        if (res0.second <= m) {
            // If all elements are negative, 0 penalty uses 0 subarrays. 
            // We MUST pick at least 1, so we find the maximum single valid subarray.
            if (res0.second == 0) {
                long long max_single = -2e18;
                deque<int> dq_single;
                for (int i = l; i <= n; i++) {
                    int addIdx = i - l;
                    while (!dq_single.empty() && -pref[addIdx] >= -pref[dq_single.back()]) {
                        dq_single.pop_back();
                    }
                    dq_single.push_back(addIdx);
                    
                    int minIdx = i - r;
                    while (!dq_single.empty() && dq_single.front() < minIdx) {
                        dq_single.pop_front();
                    }
                    
                    if (!dq_single.empty()) {
                        max_single = max(max_single, pref[i] - pref[dq_single.front()]);
                    }
                }
                return max_single;
            }
            return res0.first;
        }
        
        // WQS Binary Search over the penalty
        long long low = 0, high = 2e10; // 2e10 is safe since max sum is 10^10
        long long best_C = 0;
        
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            auto res = solve(mid, nums, l, r, pref);
            
            if (res.second <= m) {
                best_C = mid;
                high = mid - 1; // Try to use less penalty to allow more subarrays
            } else {
                low = mid + 1; // Too many subarrays, we need a harsher penalty
            }
        }
        
        // Revert the penalty from our final answer
        auto final_res = solve(best_C, nums, l, r, pref);
        return final_res.first + best_C * m;
    }
};