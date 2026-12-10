/* Link list Node
struct Node
{
    int data;
    struct Node* next;

    Node(int x){
        data = x;
        next = NULL;
    }
};
*/
class Solution {
  public:
    /* Function to delete a node from a linked list */
    Node* deleteNode(Node* head, int x) {
        // code here
        if(x==1){
            Node* temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        Node* temp=head;
        Node* prev=nullptr;
        for(int i=1;i<x&&temp;i++){
            prev=temp;
            temp=temp->next;
        }
        if(prev&&temp){
            prev->next=temp->next;
            delete temp;
        }
        return head;
    }
};