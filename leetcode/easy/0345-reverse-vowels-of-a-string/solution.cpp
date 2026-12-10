class Solution {
private:
    bool isVowel(char c) {
        return c == 'A' || c == 'a' || c == 'E' || c == 'e' || c == 'I' ||
               c == 'i' || c == 'O' || c == 'o' || c == 'U' || c == 'u';
    }

public:
    string reverseVowels(string s) {
        int start=0;
        int end=s.size()-1;

        while(start<end){
            while(start<end&&!isVowel(s[start])){
                start++;
            }
            while(start<end&&!isVowel(s[end])){
                end--;
            }
            swap(s[start],s[end]);
            start++;
            end--;
        }
        return s;
    }
};