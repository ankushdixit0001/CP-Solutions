class Solution {
  public:
    bool areAnagrams(string& s1, string& s2) {
        // code here
        
        if(s1.size()!=s2.size()){
            return false;
        }
        
        unordered_map<char,int> count;
        for(char ch:s1){
            count[ch]++;
        }
        
        for(char ch:s2){
            count[ch]--;
        }
        
        for(auto &pair:count){
            if(pair.second!=0){
                return false;
            }
        }
        
        return true;
    }
};