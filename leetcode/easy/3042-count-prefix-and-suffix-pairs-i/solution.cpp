class Solution {
private:
    bool isPrefix(const string& s1, const string& s2) {
        int n = s1.size();
        int m = s2.size();
        if (n > m) {
            return false;
        }
        for (int i = 0; i < n; i++) {
            if (s1[i] != s2[i]) {
                return false;
            }
        }
        return true;
    }
    bool isSuffix(const string& s1, const string& s2) {
        int n = s1.size();
        int m = s2.size();
        if (n > m) {
            return false;
        }
        for (int i = 0; i < n; i++) {
            if (s1[n - 1 - i] != s2[m - 1 - i]) {
                return false;
            }
        }
        return true;
    }

public:
    int countPrefixSuffixPairs(vector<string>& words) {
        int count = 0;
        for (int i = 0; i < words.size() - 1; i++) {
            for (int j = i + 1; j < words.size(); j++) {
                if (isPrefix(words[i], words[j]) &&
                    isSuffix(words[i], words[j])) {
                    count++;
                }
            }
        }
        return count;
    }
};