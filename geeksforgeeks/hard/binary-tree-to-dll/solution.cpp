/* Structure for tree and linked list
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node()
        : data(0)
        , left(NULL)
        , right(NULL) {}

    Node(int x)
        : data(x)
        , left(NULL)
        , right(NULL) {}
};
 */

// This function should return head to the DLL
class Solution {
  public:
    void inorder(Node* root,Node* &head,Node* &prev){
        if(root==NULL){
            return;
        }
        
        inorder(root->left,head,prev);
        if(prev==NULL){
            head=root;
        } else {
            prev->right=root;
            root->left=prev;
        }
        prev=root;
        inorder(root->right,head,prev);
    }
    
    Node* bToDLL(Node* root) {
        // code here
        Node* head=NULL;
        Node* prev=NULL;
        
        inorder(root,head,prev);
        return head;
        
    }    
};