// User function template for C++
class Solution {
  public:
    string addBinary(string& s1, string& s2) {
        // your code here
        int i=s1.length()-1;
        int j=s2.length()-1;
        
        string ans="";
        int carry=0;
        
        while(i>=0||j>=0||carry){
            int first=(i>=0&&s1[i]=='1')?1:0;
            int second=(j>=0&&s2[j]=='1')?1:0;
            
            int total=first+second+carry;
            ans+=(total%2)+'0';
            carry=total/2;
            
            i--;
            j--;
        }
        
        reverse(ans.begin(),ans.end());
        
        //remove lead zeros
        int k=0;
        while(k<ans.length()&&ans[k]=='0'){
            k++;
        }
        
        return (k==ans.length())?"0":ans.substr(k);
    }
};