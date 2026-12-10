class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char> st;
        int first=0, second =0 , count=0;
        while(second<s.length()){
            if(st.find(s[second])==st.end()){
                st.insert(s[second]);
                second++;
                count=max(count,(int)st.size());
            }else{
                st.erase(s[first]);
                first++;
            }
        }
        return count;
    }
};