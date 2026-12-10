// User function template for C++
class Solution {
  public:
    vector<int> sumClosest(vector<int>& arr, int target) {
        // code here
        sort(arr.begin(),arr.end());
        int s=0,e=arr.size()-1;
        int diff=INT_MAX;
        vector<int> ans;
        while(s<e){
            int pairSum=arr[s]+arr[e];
            if(abs(target-pairSum)<diff){
                diff=min(abs(target-pairSum),diff);
                ans={arr[s],arr[e]};
            }
                if(pairSum<target)s++;
                else if(pairSum>target) e--;
                else return ans;
        }
        return ans;
    }
};
