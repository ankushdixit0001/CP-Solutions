class Solution {
  public:
    vector<int> nextLargerElement(vector<int>& arr) {
        // code here
        int n=arr.size();
        vector<int> ans(n);
        stack<int> st;
        
        // Traverse from right to left
        for(int i=n-1;i>=0;i--){
            // Pop elements that are smaller or equal to current
            while(!st.empty()&&st.top()<=arr[i]){
                st.pop();
            }
            
            // If stack is empty, no greater element exists
            ans[i]=st.empty()?-1:st.top();
            
            // Push current element to stack
            st.push(arr[i]);
        }
        
        return ans;
    }
};