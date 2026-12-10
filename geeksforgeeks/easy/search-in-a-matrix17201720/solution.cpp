// User function template for C++
class Solution {
  public:
    bool matSearch(vector<vector<int>> &mat, int x) {
        // your code here
        int n=mat.size();
        int m=mat[0].size();
        
        int st=0;
        int end=m-1;
        
        while(st<n&&end>=0){
            if(mat[st][end]==x){
                return true;
            } else if(mat[st][end]>x){
                end--;
            } else {
                st++;
            }
        }
        return false;
    }
};
