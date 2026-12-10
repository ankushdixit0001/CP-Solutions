/* Link list Node
struct Node {
    int data;
    Node* next;

    Node(int x){
        data = x;
        next = NULL;
    }

}; */
class Solution {
  public:
  int countNode(Node* head,int count){
      Node* start=head;
      while(start!=NULL){
          start=start->next;
          count++;
      }
      return count;
  }
    /* Should return data of middle node. If linked list is empty, then -1 */
    int getMiddle(Node* head) {
        // code here
        int count=countNode(head,0);
        int nodeIndex=(count/2)+1;
        Node* realNode=head;
        while(nodeIndex!=1){
            realNode=realNode->next;
            nodeIndex--;
        }
        return realNode->data;
    }
};

