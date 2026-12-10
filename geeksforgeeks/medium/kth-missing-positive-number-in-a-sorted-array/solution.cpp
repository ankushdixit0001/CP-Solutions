class Solution {
  public:
    int kthMissing(vector<int> &arr, int k) {
        int low = 0, high = arr.size() - 1;

        // Binary search for the first index where missing >= k
        while (low <= high) {
            int mid = low + (high - low) / 2;
            int missing = arr[mid] - (mid + 1);

            if (missing < k)
                low = mid + 1;
            else
                high = mid - 1;
        }

        // After loop, low is the number of elements in arr before kth missing
        return low + k;
    }
};