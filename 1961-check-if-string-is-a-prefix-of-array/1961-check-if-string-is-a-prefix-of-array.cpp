class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t;
        int n=words.size();
        t=words[0];
        for(int i=1;i<n;i++){
            if(t==s) return true;
            t=t+words[i];
        }
        if(t==s) return true;

        return false;
    }
};