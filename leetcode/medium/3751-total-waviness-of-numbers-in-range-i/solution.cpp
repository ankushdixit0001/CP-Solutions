class Solution {
public:
    int findWavi(int num){
        string s=to_string(num);

        int l=s.size();
        if(l<3) return 0;

        int count=0;
        for(int i=1;i<=l-2;i++){
            if(s[i]>s[i-1]&&s[i]>s[i+1]) count++;
            if(s[i]<s[i-1]&&s[i]<s[i+1]) count++;
        }
        return count;
    }
    int totalWaviness(int num1, int num2) {
        int ans=0;
        for(int i=num1;i<=num2;i++){
            ans+=findWavi(i);
        }
        return ans;
    }
};