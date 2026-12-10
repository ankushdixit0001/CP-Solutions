class Solution {
public:
    int minTimeToVisitAllPoints(vector<vector<int>>& points) {
        int n = points.size() ;
        int steps = 0 ;
        for(int i = 0 ; i < n-1 ;i++){
            auto curr = points[i] , next = points[i+1] ;
            int x1 = curr[0] , y1 = curr[1] , x2 = next[0] , y2 = next[1];
            steps+= max(abs(x2-x1), abs(y2-y1)) ;
        }
        return steps;
    }
};