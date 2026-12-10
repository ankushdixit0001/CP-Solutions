class Solution {
public:
    int maximizeSquareArea(int m, int n, vector<int>& hFences, vector<int>& vFences) {
        const int MOD = 1e9 + 7;
        
        // Step 1: Add boundary fences
        hFences.push_back(1);
        hFences.push_back(m);
        vFences.push_back(1);
        vFences.push_back(n);
        
        sort(hFences.begin(), hFences.end());
        sort(vFences.begin(), vFences.end());
        
        // Step 2: Compute all possible segment lengths
        unordered_set<int> hDiffs;
        for(int i = 0; i < (int)hFences.size(); i++) {
            for(int j = i+1; j < (int)hFences.size(); j++) {
                hDiffs.insert(hFences[j] - hFences[i]);
            }
        }
        
        int maxSide = -1;
        for(int i = 0; i < (int)vFences.size(); i++) {
            for(int j = i+1; j < (int)vFences.size(); j++) {
                int len = vFences[j] - vFences[i];
                if(hDiffs.count(len)) {
                    maxSide = max(maxSide, len);
                }
            }
        }
        
        if(maxSide == -1) return -1;
        long long area = 1LL * maxSide * maxSide % MOD;
        return (int)area;
    }
};