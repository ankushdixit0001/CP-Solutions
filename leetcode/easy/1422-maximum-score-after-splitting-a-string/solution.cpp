class Solution {
private:
int helper(string s,int left,int right, int &output){
    int leftC=0, rightC=0;
    for(int i=0;i<s.size();i++){
        if(i<=left&& s[i]=='0'){
            leftC++;
        }
        if(i>=right&& s[i]=='1'){
            rightC++;
        }
    }
    output=max(output,leftC+rightC);
    if(right<s.size()-1){
        return helper(s,left+1,right+1,output);
    }
    return output;
}
public:
    int maxScore(string s) {
        if(s.empty()) return 0;
        int left=0 , right = left+1;
        int output=0;
        return helper(s,left,right,output);
    }
};