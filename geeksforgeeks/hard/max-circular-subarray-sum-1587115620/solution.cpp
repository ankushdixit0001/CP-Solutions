class Solution {
  public:
    int maxCircularSum(vector<int> &arr) {
        int minSum = INT_MAX;
        int maxSum = INT_MIN;
        int s1 = 0, s2 = 0, totalSum = 0;

        for (int i = 0; i < arr.size(); i++) {
            totalSum += arr[i];
            s1 += arr[i];
            s2 += arr[i];

            if (s1 < 0) s1 = 0;
            if (s2 > 0) s2 = 0;

            maxSum = max(maxSum, s1);
            minSum = min(minSum, s2);
        }

        // fix: max_element returns iterator, so dereference it
        if (maxSum == 0) return *max_element(arr.begin(), arr.end());

        return max(maxSum, totalSum - minSum);
    }
};
