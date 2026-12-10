class Solution {
  public:
    int countDigits(int n) {
        // Code here
        if(n<10)  return 1;
        
        n/=10;
        
        return countDigits(n)+1;
    }
};