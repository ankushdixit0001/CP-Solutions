class Solution {
  public:
    int nth(int first, int last, int n, int count){
        if(count==n){
            return first;
        }
        int sum=first+last;
        return nth(sum,first,n,count+1);
    }
    int nthFibonacci(int n) {
        // code here
        if(n==0) return 0;
        if(n==1) return 1;
        
        return nth(1,0,n,1);
        
    }
};