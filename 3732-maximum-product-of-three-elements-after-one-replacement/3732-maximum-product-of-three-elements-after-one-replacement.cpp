class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int a=INT_MIN;
        int b=INT_MIN;
        for(int i=0;i<n;i++){
            if(abs(nums[i])>a){
                b=a;
                a=abs(nums[i]);
            }
            else if(abs(nums[i])>b){
                b=abs(nums[i]);
            }
        }
        return 1LL*a*b*(1e5);

    }
};