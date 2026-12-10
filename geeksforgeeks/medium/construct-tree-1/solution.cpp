// Class that contains the logic to build the binary tree
/*
Definition of the Node class
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int x) {
        data = x;
        left = NULL;
        right = NULL;
    }
};
*/
class Solution {
  public:
    // Function to build the tree from given inorder and preorder traversals
    unordered_map<int,int>mp;
    Node* solve(vector<int> &preorder, int start, int end, int &preIdx){
        if(start>end) return NULL;
        int val=preorder[preIdx];
        Node* root=new Node(preorder[preIdx++]);
        
        root->left=solve(preorder,start,mp[val]-1,preIdx);
        root->right=solve(preorder,mp[val]+1,end,preIdx);
        return root;
    }
    Node *buildTree(vector<int> &inorder, vector<int> &preorder) {
        // code here
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        int preIdx=0;
        return solve(preorder,0,inorder.size()-1,preIdx);
    }
};
