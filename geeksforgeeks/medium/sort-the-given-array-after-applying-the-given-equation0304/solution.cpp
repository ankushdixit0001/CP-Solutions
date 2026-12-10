
class Solution {
  public:
    vector<int> sortArray(vector<int> &arr, int A, int B, int C) {
        // code here
        for(int i=0;i<arr.size();i++){
            int x=arr[i];
            int val=A*x*x+B*x+C;
            arr[i]=val;
        }
        sort(arr.begin(),arr.end());
        return arr;
    }
};

