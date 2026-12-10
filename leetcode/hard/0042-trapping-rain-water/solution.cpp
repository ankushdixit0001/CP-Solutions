class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int leftmax[20000];
        int rightmax[20000];
        leftmax[0] = INT8_MIN;
        rightmax[n - 1] = INT8_MIN;
        for (int i = 1; i < n; i++) {
            leftmax[i] = max(height[i - 1], leftmax[i - 1]);
        }
        for (int i = n - 2; i >= 0; i--) {
            rightmax[i] = max(height[i + 1], rightmax[i + 1]);
        }
        int trapwater = 0;
        int currtrapwat[20000];
        for (int i = 0; i < n; i++) {
            currtrapwat[i] = min(rightmax[i], leftmax[i]) - height[i];
            if (currtrapwat[i] < 0) {
                currtrapwat[i] = 0;
            }
            trapwater = trapwater + currtrapwat[i];
        }
        return trapwater;
    }
};