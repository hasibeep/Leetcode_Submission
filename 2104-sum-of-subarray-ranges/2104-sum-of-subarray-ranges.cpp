class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();

        for(int i=0;i<n;i++){
            int a=INT_MAX;
            int b=INT_MIN;

            for(int j=i;j<n;j++){
                b=max(b,nums[j]);
                a=min(a,nums[j]);

                ans += (long long)b-a;
            }

            
        }

        return ans;
    }
};