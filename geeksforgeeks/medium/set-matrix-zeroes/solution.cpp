class Solution {
  public:
    void setMatrixZeroes(vector<vector<int>> &mat) {
        // code here
        vector<int> rows;
        vector<int> cols;
        
        for(int i=0;i<mat.size();i++){
            for(int j=0;j<mat[i].size();j++){
                if(mat[i][j]==0){
                    rows.push_back(i);
                    cols.push_back(j);
                }
            }
        }
        
        for(int i=0;i<rows.size();i++){
            for(int j=0;j<mat[0].size();j++){
                mat[rows[i]][j]=0;
            }
        }
        for(int i=0;i<cols.size();i++){
            for(int j=0;j<mat.size();j++){
                mat[j][cols[i]]=0;
            }
        }
    }
};