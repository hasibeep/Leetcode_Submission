class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i=i+2){
            char c=s[i-1];
            s[i]=(s[i]-'0')+c;
        }
        return s;
    }
};