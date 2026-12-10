class Solution {
public:
    vector<int> search(string &pat, string &txt) {
        int m = pat.size(), n = txt.size();
        vector<int> ans;
        if (m == 0 || n == 0 || m > n) return ans;

        // Build LPS array
        vector<int> lps(m, 0);
        int len = 0;
        for (int i = 1; i < m; ) {
            if (pat[i] == pat[len]) {
                lps[i++] = ++len;
            } else {
                if (len != 0) len = lps[len - 1];
                else lps[i++] = 0;
            }
        }

        // KMP search
        int i = 0, j = 0; // i -> txt, j -> pat
        while (i < n) {
            if (txt[i] == pat[j]) {
                i++; j++;
                if (j == m) {
                    ans.push_back(i - j);
                    j = lps[j - 1];
                }
            } else {
                if (j != 0) {
                    j = lps[j - 1]; // don't advance i here
                } else {
                    i++; // advance text pointer only when j == 0
                }
            }
        }

        return ans;
    }
};
