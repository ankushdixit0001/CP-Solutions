class Solution {
  public:
    int kthElement(vector<int> &a, vector<int> &b, int k) {
        // code here
        int i=0, j=0;
        
        while(i<a.size()&&j<b.size()){
            if(--k == 0) return (a[i] < b[j]) ? a[i] : b[j];
            (a[i] < b[j]) ? i++ : j++;
        }
        
        if(i<a.size()) return a[i+k-1];
        return b[j+k-1];
    }
};
