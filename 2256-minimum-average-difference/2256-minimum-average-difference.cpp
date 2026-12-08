class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pre(n,0);
        pre[0]=nums[0];
        
        for(int i=1;i<n;i++){
           pre[i]=pre[i-1]+nums[i];  
        }
        long long  sum=INT_MAX;
        int ans=-1;
        for(int i=0;i<n;i++){

            long long  left=pre[i]/(i+1);
            long long  right=0;
            
            if(i!=n-1){
                right=(pre[n-1]-pre[i])/(n-i-1);
            }
            long long diff=abs(right-left);
            if(diff<sum){
                sum=diff;
                ans=i;   
            }

            }
            return ans;

    }
};