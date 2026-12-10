class Solution {
public:
    bool rotateString(string s, string goal) {
        int n = s.length();
        int m = goal.length();
        if (n != m)
            return false;

        goal += goal;
        for (int i = 0; i < goal.size(); i++) {
            if (goal[i] == s[0]) {
                int j = i;
                int k = 0;
                while (k < n && goal[j] == s[k])
                    j++, k++;
                if (k == n)
                    return true;
            }
        }
        return false;
    }
};