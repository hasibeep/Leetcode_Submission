class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<int>v(n);
        for(int i=0;i<n;i++){
            v[i]=abs(nums[i]);
        }
        sort(v.begin(),v.end());
        long long max=1LL*v[n-1]*v[n-2];
        return 1LL*(1e5)*max;

    }
};