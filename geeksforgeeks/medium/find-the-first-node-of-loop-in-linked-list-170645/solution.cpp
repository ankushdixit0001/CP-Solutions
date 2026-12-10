// User function Template for C++

/*struct Node
{
    int data;
    struct Node *next;
    Node(int x) {
        data = x;
        next = NULL;
    }

*/
class Solution {
    private:
    bool isCycle(Node* head){
        Node* slow = head;
        Node* fast = head;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast){
                return true;
            }
        }
        return false;
    }
  public:
    Node* findFirstNode(Node* head) {
        if(isCycle(head)){
            Node* slow = head;
            Node* fast = head;
            while(fast != NULL && fast->next != NULL){
                slow = slow->next;
                fast = fast->next->next;
                if(slow == fast){
                    fast = head;
                    while(slow != fast){
                        slow = slow->next;
                        fast = fast->next;
                    }
                    return slow;
                }
            }
        }
        return NULL; // Return NULL if there is no cycle
    }
};
