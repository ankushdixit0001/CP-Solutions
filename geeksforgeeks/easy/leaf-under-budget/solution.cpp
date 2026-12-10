/* Binary Tree Node Structure
class Node {
  public:
    int data;
    Node *left;
    Node *right;

    Node(int x) {
        data = x;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    int getCount(Node *root, int k) {
        // code here
        if(!root) return 0;
        
        queue<pair<Node*,int>> q;
        q.push({root,1});
        
        int count=0;
        
        while(!q.empty()){
            Node* curr=q.front().first;
            int level=q.front().second;
            q.pop();
            
            if(!curr->left&&!curr->right){
                if(level<=k){
                    count++;
                    k-=level;
                }else{
                    break;
                }
            }
            
            if(curr->left) q.push({curr->left,level+1});
            if(curr->right) q.push({curr->right,level+1});
        }
        return count;
    }
};