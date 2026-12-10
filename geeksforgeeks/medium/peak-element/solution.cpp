class Solution {
  public:
    int peakElement(vector<int> &arr) {
        // code here
        int maxIdx=0;
        for(int i=1;i<arr.size();i++){
            if(arr[i]>arr[maxIdx]){
                maxIdx=i;
            }
        }
        return maxIdx;
    }
};