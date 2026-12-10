class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int bestbuy[100000];
        bestbuy[0]=INT_MAX;
        for(int i=1;i<n;i++){
            bestbuy[i]=min(bestbuy[i-1],prices[i-1]);
        }
        int maxpro=0;
        for(int i=0;i<n;i++){
            int curpro=prices[i]-bestbuy[i];
            maxpro=max(maxpro,curpro);
        }
        return maxpro;
    }
};