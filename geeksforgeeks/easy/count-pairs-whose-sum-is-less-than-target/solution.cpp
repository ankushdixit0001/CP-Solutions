// User function Template for C++
class Solution {
  public:
    int countPairs(vector<int> &arr, int target) {
        // Your code here
        sort(arr.begin(),arr.end());
        int count=0, start=0,end=arr.size()-1;
        while(start<end){
            if(arr[start]+arr[end]>=target){
                end--;
            }
            else{
                count+=end-start;
                start++;
            }
        }
        return count;
    }
};

