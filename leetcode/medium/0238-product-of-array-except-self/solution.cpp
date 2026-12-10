class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        
        vector<int> left(n);
        int leftpro = 1;
        for(int i = 0; i < n; i++){
            left[i] = leftpro;      
            leftpro *= nums[i];       
        }
        
        vector<int> right(n);
        int rightpro = 1;
        for(int i = n - 1; i >= 0; i--){
            right[i] = rightpro;       
            rightpro *= nums[i];
        }
        
        vector<int> ans;
        for(int i = 0; i < n; i++){
            ans.push_back(left[i] * right[i]);
        }
        
        return ans;
    }
};
