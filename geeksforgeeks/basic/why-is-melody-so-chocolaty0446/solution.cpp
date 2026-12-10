class Solution {
  public:
    int maxHappiness(vector<int> &arr) {
        // Your code goes here.
        int maxh=INT_MIN;
        for(int i=0;i<arr.size()-1;i++){
            maxh=max(maxh,arr[i]+arr[i+1]);
        }
        return maxh;
    }
};
