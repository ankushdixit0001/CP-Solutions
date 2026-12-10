// User function template for C++
// User function template for C++
class Solution {
  public:
    int missingNumber(vector<int>& arr) {
        // code here
        sort(arr.begin(),arr.end());
        
        for(int i=0;i<arr.size();i++){
            if(arr[i]!=i+1) return i+1;
        }
        return arr.size()+1;
    }
};
