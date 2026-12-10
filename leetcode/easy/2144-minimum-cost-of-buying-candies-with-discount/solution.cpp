class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.begin(),cost.end());
        int ans=0;
        int n=cost.size();

        for(int i=n-1;i>=0;i--){
            if((n-1-i)%3!=2){
                ans+=cost[i];
            }
        }
        return ans;
    }
};