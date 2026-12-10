class Solution {
    private:
    bool isVowel(char c){
        return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
    }
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        int n=words.size();
        vector<int> prefixSum(n+1,0);
        for(int i=0;i<n;++i){
            int start=words[i][0];
            int end=words[i].back();
            if(isVowel(start)&&isVowel(end)){
                prefixSum[i+1]=1+prefixSum[i];
            }
            else{
                prefixSum[i+1]=prefixSum[i];
            }
        }
        vector<int> ans;
        for(auto it:queries){
            int count=prefixSum[it[1]+1]-prefixSum[it[0]];
            ans.push_back(count);
        }
        return ans;
    }
};