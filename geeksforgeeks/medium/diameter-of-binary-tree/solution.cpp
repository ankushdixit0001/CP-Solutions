/*
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* newNode(int val) {
    return new Node(val);
}
*/

class Solution {
    private:
    pair<int,int> helper(Node* root){
        if(root==NULL){
            return {0,0};
        }
        pair<int,int> left=helper(root->left);
        pair<int,int> right=helper(root->right);
        
        int height=max(left.first,right.first)+1;
        
        int diameter=max(left.second,max(right.second,left.first+right.first));
        return {height,diameter};
    }
  public:
    int diameter(Node* root) {
        // Your code here
        return helper(root).second;
    }
};
