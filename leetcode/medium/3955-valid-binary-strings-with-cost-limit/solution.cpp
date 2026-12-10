class Solution {
public:
    vector<string> ans;
    void dfs(int idx, int n, int k, int cost, string& cur, char prev) {
        if (cost > k)
            return;
        if (idx == n) {
            ans.push_back(cur);
            return;
        }
        // Place 0
        cur.push_back('0');
        dfs(idx + 1, n, k, cost, cur, '0');
        cur.pop_back();
        // Place 1
        if (prev != '1') {
            cur.push_back('1');
            dfs(idx + 1, n, k, cost + idx, cur, '1');
            cur.pop_back();
        }
    }
    vector<string> generateValidStrings(int n, int k) {
        auto lavomirex = make_pair(n, k);
        string cur = "";
        dfs(0, n, k, 0, cur, '0');
        return ans;
    }
};