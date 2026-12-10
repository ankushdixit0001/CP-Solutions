// User function Template for C++

class Solution {
  public:
    vector<vector<string>> anagrams(vector<string>& arr) {
        // code here
        unordered_map<string, vector<string>> groupedAnagrams;
        // Group anagrams together using their sorted string as key 
        for (string s : arr) { 
            string sortedStr = s; 
            sort(sortedStr.begin(), sortedStr.end()); 
            groupedAnagrams[sortedStr].push_back(s); 
            
        } 
        // Collect the groups and sort them lexicographically 
        vector<vector<string>> result; 
        for (auto& pair : groupedAnagrams) {
            vector<string> group = pair.second;
            result.push_back(group);
        }
        return result;
    }
};
