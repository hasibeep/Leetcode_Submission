class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        int n=edges.size();

        for(int i=0;i<n;i++){
            for(int j=0;j<2;j++){
                mp[edges[i][j]]++;
            }
        }
        
        int ans=0;
        for(auto x:mp){
            if(x.second==n) {
                ans=x.first;
            }
        }
        return ans;
    }
};