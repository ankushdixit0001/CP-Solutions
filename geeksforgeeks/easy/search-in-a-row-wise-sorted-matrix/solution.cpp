

class Solution {
  public:
    // Function to search a given number in row-column sorted matrix.
    bool searchRowMatrix(vector<vector<int>> &mat, int x) {
        // code here
        int rows=mat.size();
        int cols=mat[0].size();
        
        for(int i=0;i<rows;i++){
            int low=0, high=cols-1;
            
            while(low<=high){
                int mid=low+(high-low)/2;
                
                if(mat[i][mid]==x){
                    return true;
                } else if(mat[i][mid]<x){
                    low=mid+1;
                } else {
                    high=mid-1;
                }
            }
        }
        return false;
    }
};
