class Solution {
public:
    int consecutiveHbars(vector<int>& hBars) {
        int maxBars = 1, currBars = 1;
        for (int i = 1; i < hBars.size(); i++) {
            if (hBars[i] - hBars[i - 1] == 1) {
                currBars++;
            } else {
                currBars = 1;
            }
            maxBars = max(maxBars, currBars);
        }
        return maxBars;
    }

    int consecutiveVbars(vector<int>& vBars) {
        int maxBars = 1, currBars = 1;
        for (int i = 1; i < vBars.size(); i++) {
            if (vBars[i] - vBars[i - 1] == 1) {
                currBars++;
            } else {
                currBars = 1;
            }
            maxBars = max(maxBars, currBars);
        }
        return maxBars;
    }

    int maximizeSquareHoleArea(int n, int m, vector<int>& hBars, vector<int>& vBars) {
        sort(hBars.begin(), hBars.end());
        sort(vBars.begin(), vBars.end());

        int side = min(consecutiveHbars(hBars), consecutiveVbars(vBars)) + 1;
        return side * side;
    }
};