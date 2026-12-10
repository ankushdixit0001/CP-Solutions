/* struct Node {
  int data;
  struct Node *next;
  Node(int x) {
    data = x;
    next = NULL;
  }
};*/

// Function to find the data of kth node from the end of a linked list.
class Solution {
  public:
    int count(Node* head,int count){
        Node*start=head;
        while(start!=NULL){
            start=start->next;
            count++;
        }
        return count;
    }
    int getKthFromLast(Node *head, int k) {
        // Your code here
        int size=count(head,0);
        if(k>size) return -1;
        int realNode=size-k+1;
        int start=1;
        Node* front=head;
        while(start<realNode){
            front=front->next;
            start++;
        }
        return front->data;
        
    }
};

