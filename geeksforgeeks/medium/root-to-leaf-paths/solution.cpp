
/*

Definition for Binary Tree Node
struct Node
{
    int data;
    struct Node* left;
    struct Node* right;

    Node(int x){
        data = x;
        left = right = NULL;
    }
};
*/

class Solution {
    private:
    void helper(Node* root, vector<vector<int>> &result ,vector<int> &ans){
        if(root==NULL){
            return ;
        }
        
        ans.push_back(root->data);
        
        if(root->left==NULL && root->right==NULL){
            result.push_back(ans);
        }
        
        helper(root->left,result,ans);
        helper(root->right,result,ans);
        
        ans.pop_back();
        
    }
  public:
    vector<vector<int>> Paths(Node* root) {
        // code here
        vector<vector<int>> result;
        vector<int> ans;
        helper(root,result,ans);
        return result;
    }
};


