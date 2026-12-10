// struct StackNode {
//     int data;
//     StackNode* next;
//     StackNode(int a) : data(a), next(NULL) {}
// };
class MyStack {
  private:
    StackNode *top;

  public:
    void push(int x) {
        // code here
        StackNode* newNode=new StackNode(x);
        newNode->next=top;
        top=newNode;
    }

    int pop() {
        // code here
        if(!top){
            return -1; //underflow
        }
        int value=top->data;
        StackNode* temp=top;
        top=top->next;
        delete temp;
        return value;
    }

    MyStack() { top = NULL; }
};