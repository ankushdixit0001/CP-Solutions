class Solution {
  public:
    void printN(int i, int n){
        if(i>n){
            return;
        }
        cout<<i<<" ";
        printN(i+1,n);
    }
    void printTillN(int n) {
        // code here
        printN(1,n);
    }
};