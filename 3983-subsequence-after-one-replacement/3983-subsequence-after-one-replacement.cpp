class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;
        
        vector<int>prev(n,1e5+1);
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m && s[i]!=t[j]){
                j++;
            }
            if(j==m) break;
            prev[i]=j+1;
            j++;
        }
        j=m-1;
        vector<int>front(n,-1);
        for(int i=n-1;i>=0;i--){
            while(j>=0 && s[i]!=t[j]){
                j--;
            }
            if(j<0) break;
            front[i]=j-1;
            j--;
        }
        for(int i=0;i<n;i++){
            int left=(i-1>=0)?prev[i-1]:0;
            int right=(i+1<n)?front[i+1]:m-1;

            if(left<=right) return true;
        }
        return false;
    }
};