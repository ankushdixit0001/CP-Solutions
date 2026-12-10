class Solution {
  public:
    int sumDiffPairs(vector<int>& arr, int k) {
        // Step 1: Sort in descending order
        sort(arr.begin(), arr.end(), greater<int>());
        
        int n = arr.size();
        int sum = 0;
        
        // Step 2: Greedy pairing
        for (int i = 0; i < n - 1; ) {
            if (abs(arr[i] - arr[i+1]) < k) {
                // Valid disjoint pair → add both
                sum += arr[i] + arr[i+1];
                i += 2; // skip both
            } else {
                i++; // try next element
            }
        }
        
        return sum;
    }
};
