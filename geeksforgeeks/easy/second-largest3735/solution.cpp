class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int n=arr.size();
        if(n<=1) return -1;
        
        int first=INT_MIN;
        int second=INT_MIN;
        for(int i=0;i<n;i++){
            if(arr[i]>first){
                second=first;
                first=arr[i];
            } else if(arr[i]>second&&arr[i]!=first){
                second=arr[i];
            }
        }
        
        return (second==INT_MIN)?-1:second;
    }
};