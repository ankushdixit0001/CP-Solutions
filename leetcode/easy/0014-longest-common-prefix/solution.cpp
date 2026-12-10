class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        string start = strs[0], end = strs[strs.size() - 1];

        string result = "";
        for (int i = 0; i < min(start.size(), end.size()); i++) {
            if (start[i] != end[i]) {
                return result;
            }
            result += start[i];
        }
        return result;
    }
};