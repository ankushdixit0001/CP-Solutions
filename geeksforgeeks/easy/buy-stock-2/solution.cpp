class Solution {
  public:
    int maximumProfit(vector<int> &prices) {
        // code here
        int minPrice=prices[0];
        int res=0;
        
        for(int i=1;i<prices.size();i++){
            minPrice=min(minPrice,prices[i]);
            
            res=max(res,prices[i]-minPrice);
        }
        return res;
    }
};
