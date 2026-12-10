/* Structure of linked list Node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};*/

class myStack {

  public:
    myStack() {
        // Initialize your data members
    }

    bool isEmpty() {
        // check if the stack is empty
    }

    void push(int x) {
        // Adds an element x at the top of the stack
    }

    void pop() {
        // Removes the top element of the stack
    }

    int peek() {
        // Returns the top element of the stack
        // If stack is empty, return -1
    }

    int size() {
        // Returns the current size of the stack
    }
};