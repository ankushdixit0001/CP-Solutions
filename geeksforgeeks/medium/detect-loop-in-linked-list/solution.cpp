// User function template for C++

/*

struct Node
{
    int data;
    struct Node *next;
    Node(int x) {
        data = x;
        next = NULL;
    }

*/
class Solution {
  public:
    // Function to check if the linked list has a loop.
    bool detectLoop(Node* head) {
        // your code here
        Node* slow=head;
        Node* fast=head;
        while(fast!=NULL&&fast->next!=NULL){
            slow=slow->next;//+1
            fast=fast->next->next;//+2
            if(slow == fast){
                // cout<<"cycle exist.";
                return true;
            }
        }
        // cout<<"cycle doesn't exist.";
        return false;
    }
};

