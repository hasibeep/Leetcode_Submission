class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            int idx=mp[operations[i][0]];
            mp[operations[i][1]]=idx;
            mp.erase(operations[i][0]);
        }
        vector<int>ans(n);
        for(auto x:mp){
            ans[x.second]=x.first;
        }
        return ans;
    }
};