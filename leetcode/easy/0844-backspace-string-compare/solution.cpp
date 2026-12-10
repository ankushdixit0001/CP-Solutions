class Solution {
public:
    bool backspaceCompare(string s, string t) {
        string st1="";
        string st2="";
        for(int i=0;i<s.length();i++){
            if(s[i]=='#'){
                if(!st1.empty()) st1.pop_back();
            } else {
                st1.push_back(s[i]);
            }
        }
        for(int i=0;i<t.length();i++){
            if(t[i]=='#'){
                if(!st2.empty()) st2.pop_back();
            } else {
                st2.push_back(t[i]);
            }
        }
        return st1==st2;
    }
};